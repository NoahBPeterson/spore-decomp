// src/game/cmn/_at_01140000.cpp -- migrated from slice(s) s0114da70, s0114cb60, s0113fc50 by tools/migrate/rewrite.py
// Object file: cmn/_at_01140000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
void (__cdecl* gpFree)(void*);   // 0x016f16f4, the allocator's free function
extern "C" char g_14cafa0[];
extern "C" void* g_voices;   // 0x016e7c78, the voice table; retail loads this pointer (add reg, [g]) and then indexes it

#include "game/types.h"
#include <string.h>
#include <xmmintrin.h>
#include <math.h>
#include "sse_helpers.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/StackAllocator.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
void GrowScratch(void **, int *, int, int);
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw { namespace audio { namespace core {
 } } }

// unnamed retail callees and globals (address in the comment)
extern unsigned char g_16e7c1c;   // 0x16e7c1c
extern "C" __declspec(dllimport) double __cdecl ldexp(double, int);   // msvcr90

// ---- items of slice s0113fc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define A8(a)  (*(unsigned char*)(a))
#define A32(a) (*(unsigned int*)(a))
#define Ad(a)  (*(double*)(a))
extern unsigned char g_16e7c1c;   // 0x16e7c1c
extern "C" __declspec(dllimport) double __cdecl ldexp(double, int);   // msvcr90
extern "C" void  __cdecl F_0113fec0(int) throw(...);                          // 0x113fec0 (slice 16)
extern "C" int   __cdecl FUN_01141150(int) throw(...);                         // 0x1141150
int   __cdecl Sub_1156660(int, int*);                   // 0x1156660
void  __cdecl Sub_1142a20(int, int, float);             // 0x1142a20
void  __cdecl Sub_1156310(int, int);                    // 0x1156310
extern "C" void  __cdecl MIX_filteradd(int, int, int) throw(...);               // 0x1156b40 (MIX_filteradd)
extern "C" void  __cdecl FUN_01142730(int) throw(...);                         // 0x1142730
int   __cdecl Sub_1156800(void);                        // 0x1156800
#define D  (A32(0x16e7c78))
void FUN_01140930(int a, int val);
void SNDPLATFORM_highpass(int a, int val);
int  F_01140b20(int a, int val);
double F_01140190(unsigned char* p);
struct SndDecoder {
    char         pad0[0x04];
    unsigned char* src;    // +0x04
    short*       dst;      // +0x08
    int          count;    // +0x0c
    int          field10;  // +0x10
    short        chans;    // +0x14

    void SetState(short* p);            // 0x1140380
    int  DecodeS16(int srcs, int n);    // 0x11402f0
    int  DecodeRaw(int srcs, int n);    // 0x11403b0
    int  DecodeSwap(int srcs, int n);   // 0x1140460
    int  DecodeMul(int srcs, int n);    // 0x1140560
    int  Setup(void* buf, int a, int n);// 0x1140530
    void* Dtor(unsigned char flags);    // 0x11404f0
};
// 0x16e7bf4 is the live renderer state and 0x16e7c0c its saved copy; both are four dwords, and the
// dword at +8 doubles as four flag/count bytes (0x16e7bfc state active, 0x16e7bfd channel count,
// 0x16e7bfe stream count), so the block is a union.
struct MixState {
    unsigned int a;          // +0  0x16e7bf4
    unsigned int b;          // +4  0x16e7bf8
    union {
        unsigned int c;              // +8  0x16e7bfc
        struct {
            unsigned char flag;      // +8  0x16e7bfc
            unsigned char chans;     // +9  0x16e7bfd
            unsigned char nstr;      // +10 0x16e7bfe
            unsigned char pad;       // +11 0x16e7bff
        };
    };
    unsigned int d;          // +12 0x16e7c00
};
MixState gMixState;        // 0x16e7bf4
MixState gSavedMixState;   // 0x16e7c0c
extern unsigned char g_16e7c23;   // 0x16e7c23
// ---- items of slice s0113fc50 end

// ---- items of slice s0114cb60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma function(memcpy)
typedef float f32;
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
namespace rw {
namespace audio {
namespace core {
struct AudioChannelBuffer {
    char  pad0[4];
    f32*  mpSamples;   // +0x04 channel-0 sample base
    char  pad8[0x0E - 0x08];
    u16   muStride;    // +0x0E inter-channel stride in samples
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct ChannelPointers {
    f32* mpStart;   // +0x00
    f32* mpEnd;     // +0x04
    f32* mpLoopEnd; // +0x08
    f32* mpCursor;  // +0x0C
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct TapContext {
    f32* mpBase;      // +0x00
    f32* mpTap;       // +0x04
    f32* mpTap2;      // +0x08
    f32* mpRamp;      // +0x0C
    f32* mpLoadedEnd; // +0x10
    f32* mpOut;       // +0x14
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct TapRecord {
    s32  miLength;  // +0x00
    s32  miLength2; // +0x04
    s32  miSelect;  // +0x08
    f32* mpOut;     // +0x0C
};
}
}
}
namespace rw {
namespace audio {
namespace core {
typedef void* (*IFilterFunc)(void* self, s32 count, s32 src, s32 channel, TapContext* ctx);
}
}
}
namespace rw {
namespace audio {
namespace core {
class DelayLine {
public:
    f32* mpBuffer;             // +0x00
    void* mpFilter;            // +0x04
    f32* mpLocalBuffer;        // +0x08
    s32  miMaxDelaySamples;    // +0x0C
    s32  miReadLength;         // +0x10
    s32  miCapacity;           // +0x14
    s32  miGuardSamples;       // +0x18
    s32  miLocalBufferSamples; // +0x1C
    s32  miAvailableSamples;   // +0x20
    s32  miCleanCursor;        // +0x24
    s32  miReadPosition;       // +0x28
    s32  miFilterReadPosition; // +0x2C
    s32  miChannelCount;       // +0x30
    s32  miWritePhase;         // +0x34
    u8   mbFilterChanged;      // +0x38

    DelayLine();                                            // 0x0114d730
    void Release();                                         // 0x0114d770
    bool Init(s32 channels, s32 maxDelaySamples, s32 readLength); // 0x0114d7b0
    bool Resize(s32 maxDelaySamples);                       // 0x0114d840
    void Reset(s32 readPosition);                           // 0x0114d9d0
    void CalcChannelPointers(ChannelPointers* pOut, s32 channel, s32 offset) const { // 0x0114d9f0
        f32* const pStart = mpBuffer + (u32)channel * (u32)miCapacity;
        pOut->mpStart = pStart;
        pOut->mpEnd = pStart + miCapacity;
        pOut->mpLoopEnd = pOut->mpEnd - miGuardSamples;
        pOut->mpCursor = pStart + ((miWritePhase + offset) % miCapacity + miGuardSamples);
    }
    f32* WrapCursor(const ChannelPointers* pPtrs, s32 backOffset) const; // 0x0114da40

    // helpers used by ReverbModel1::Process (reference DelayLine.cpp)
    __declspec(noinline) void SetFilter(void* pFilter) { mpFilter = pFilter; }
    __declspec(noinline) void SetLocalBuffer(f32* p, s32 n) { mpLocalBuffer = p; miLocalBufferSamples = n; }
    s32  ReadData(const ChannelPointers* p, f32* dst, s32 backOffset, s32 count) const;
    void WriteData(const ChannelPointers* p, const f32* src, s32 backOffset, s32 count) const;
    f32* LoadTaps(const ChannelPointers* p, TapRecord* taps, s32 tapCount) const;
    void IncrementalClean(s32 count, s32 offset, TapContext* c) const;
    s32  MarshalDelayData(s32 channel, s32 count, s32 offset, TapContext* c);
    void UnmarshalDelayData(s32 channel, s32 count, TapContext* c);
    __declspec(noinline) void ApplyFilter(s32 count, const AudioChannelBuffer* in, const AudioChannelBuffer* out, s32 src);
};
}
}
}
namespace rw {
namespace audio {
namespace core {
inline s32 DelayLine::ReadData(const ChannelPointers* p, f32* dst, s32 backOffset, s32 count) const
{
    if (count == 0)
        return 0;
    s32 produced = count;
    if (count >= backOffset)
        produced = backOffset;
    const f32* src = p->mpCursor - backOffset;
    if (src < p->mpStart || p->mpEnd <= src)
        src += (miCapacity - miGuardSamples);
    s32 first = (s32)(p->mpEnd - src);
    if (produced < first)
        first = produced;
    memcpy(dst, src, (size_t)(4 * first));
    memcpy(dst + first, p->mpStart, (size_t)(4 * (produced - first)));
    return produced;
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline void DelayLine::WriteData(const ChannelPointers* p, const f32* src, s32 backOffset, s32 count) const
{
    f32* dst = p->mpCursor - backOffset;
    if (dst < p->mpStart || p->mpEnd <= dst)
        dst += (miCapacity - miGuardSamples);
    if (count < (s32)(p->mpEnd - p->mpStart)) {
        s32 first = (s32)(p->mpEnd - dst);
        if (count < first)
            first = count;
        memcpy(dst, src, (size_t)(4 * first));
        memcpy(p->mpStart, src + first, (size_t)(4 * (count - first)));
    }
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline f32* DelayLine::LoadTaps(const ChannelPointers* p, TapRecord* taps, s32 tapCount) const
{
    taps[0].miSelect = 0;
    if (tapCount == 2) {
        const bool firstLonger = taps[0].miLength >= taps[1].miLength;
        taps[0].miSelect = firstLonger ? 0 : 1;
        taps[1].miSelect = firstLonger ? 1 : 0;
    }
    f32* dst = mpLocalBuffer;
    s32 avail = (taps[taps[0].miSelect].miLength + 31) & ~31;
    for (s32 tap = 0; tap < tapCount; ++tap) {
        TapRecord* rec = &taps[taps[tap].miSelect];
        const s32 lenRounded = (rec->miLength + 31) & ~31;
        const s32 pad = lenRounded - rec->miLength;
        const s32 len2Rounded = (rec->miLength2 + pad + 31) & ~31;
        s32 read;
        if (lenRounded > avail) {
            s32 span = avail - (lenRounded - len2Rounded);
            rec->mpOut = dst + (pad - lenRounded + avail);
            if (span < 0)
                span = 0;
            read = ReadData(p, dst, avail, span);
            avail += read;
        } else {
            rec->mpOut = dst + pad;
            read = ReadData(p, dst, lenRounded, len2Rounded);
            avail = lenRounded - read;
        }
        dst += read;
    }
    return dst;
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline void DelayLine::IncrementalClean(s32 count, s32 offset, TapContext* c) const
{
    if (miCleanCursor >= miCapacity)
        return;
    s32 n = miReadPosition - miCleanCursor - offset;
    const s32 limit = count + miReadLength - 1;
    if (n >= limit)
        n = limit;
    if (n < 0)
        n = 0;
    for (s32 k = 0; k < n; ++k)
        c->mpTap[k] = 0.0f;
    if (c->mpTap2) {
        const s32 base = miReadLength;
        s32 m = miFilterReadPosition - offset - miCleanCursor;
        if (m >= base + 127)
            m = base + 127;
        const s32 cap2 = base + count - 1;
        if (m >= cap2)
            m = cap2;
        if (m < 0)
            m = 0;
        for (s32 k = 0; k < m; ++k)
            c->mpTap2[k] = 0.0f;
    }
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline s32 DelayLine::MarshalDelayData(s32 channel, s32 count, s32 offset, TapContext* c)
{
    ChannelPointers ptrs;
    TapRecord taps[2];
    CalcChannelPointers(&ptrs, channel, offset);
    s32 tapCount = 1;
    taps[0].miLength = miReadPosition;
    taps[0].miLength2 = miReadLength + count - 1;
    taps[0].mpOut = 0;
    if (mbFilterChanged) {
        s32 window = count;
        if (count >= 128)
            window = 128;
        taps[1].miLength = miFilterReadPosition;
        taps[1].miLength2 = miReadLength + window - 1;
        taps[1].mpOut = 0;
        tapCount = 2;
    }
    f32* loadedEnd = LoadTaps(&ptrs, taps, tapCount);
    c->mpTap = taps[0].mpOut;
    c->mpLoadedEnd = loadedEnd;
    c->mpTap2 = mbFilterChanged ? taps[1].mpOut : 0;
    IncrementalClean(count, offset, c);
    return count;
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline void DelayLine::UnmarshalDelayData(s32 channel, s32 count, TapContext* c)
{
    ChannelPointers ptrs;
    CalcChannelPointers(&ptrs, channel, 0);
    WriteData(&ptrs, c->mpLoadedEnd - count, 0, count);
}
}
}
}
namespace rw {
namespace audio {
namespace core {
inline void DelayLine::ApplyFilter(s32 count, const AudioChannelBuffer* in, const AudioChannelBuffer* out, s32 src)
{
    f32 ramp[128];
    if (mbFilterChanged) {
        f32 coeff = 0.9921875f;
        for (s32 k = 0; k < 128; ++k) {
            ramp[k] = coeff;
            coeff -= 0.0078125f;
        }
    }

    for (s32 channel = 0; channel < miChannelCount; ++channel) {
        s32 rampRemaining = 0;
        TapContext ctx;
        ctx.mpBase = in->mpSamples + (u32)in->muStride * channel;
        ctx.mpOut = out->mpSamples + (u32)out->muStride * channel;
        ctx.mpTap2 = 0;
        ctx.mpRamp = 0;
        if (mbFilterChanged) {
            rampRemaining = 128;
            ctx.mpRamp = ramp;
        }
        for (s32 i = 0; i < count; UnmarshalDelayData(channel, i, &ctx)) {
            const s32 total = MarshalDelayData(channel, count, i, &ctx);
            s32 remainder = total;
            if (rampRemaining) {
                s32 chunk = rampRemaining < total ? rampRemaining : total;
                ctx.mpRamp = ramp + (128 - rampRemaining);
                ((IFilterFunc)((void**)mpFilter)[0])(mpFilter, chunk, src, channel, &ctx);
                i += chunk;
                rampRemaining -= chunk;
                ctx.mpBase += chunk; ctx.mpTap += chunk; ctx.mpTap2 += chunk;
                ctx.mpRamp += chunk; ctx.mpLoadedEnd += chunk; ctx.mpOut += chunk;
                remainder = total - chunk;
            }
            if (remainder) {
                ctx.mpTap2 = 0;
                ctx.mpRamp = 0;
                ((IFilterFunc)((void**)mpFilter)[0])(mpFilter, remainder, src, channel, &ctx);
                i += remainder;
                ctx.mpBase += remainder; ctx.mpTap += remainder; ctx.mpTap2 += remainder;
                ctx.mpRamp += remainder; ctx.mpLoadedEnd += remainder; ctx.mpOut += remainder;
            }
        }
    }

    const s32 capacity = miCapacity;
    s32 writePhase = (count + miWritePhase) % capacity;
    if (writePhase <= miGuardSamples)
        writePhase = miGuardSamples;
    miWritePhase = writePhase;
    s32 clean = count + miCleanCursor;
    if (clean >= capacity)
        clean = capacity;
    miCleanCursor = clean;
    s32 avail = miAvailableSamples + count;
    if (avail >= capacity)
        avail = capacity;
    miAvailableSamples = avail;
    mbFilterChanged = 0;
}
}
}
}
// ---- items of slice s0114cb60 end

// ---- items of slice s0114da70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma function(memset)
typedef short s16;
namespace rw {
namespace audio {
namespace core {
class CombFilter { public:
    void* mpApplyFunc;  // +0x00
    void* mpResetFunc;  // +0x04
    s32   miReadLength; // +0x08
    s32   miChannels;   // +0x0C
    f32   mfGain1;      // +0x10
    f32   mfGain2;      // +0x14
    f32   mfGain3;      // +0x18
    f32   mfGain4;      // +0x1C
    f32   mfState;      // +0x20

    CombFilter();                                  // 0x0114dce0
    void SetGains(f32, f32, f32, f32);             // 0x0114dcb0
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" CombFilter* CombFilterReset(CombFilter* self) throw(...);     // 0x0114dca0
}
}
}
namespace rw {
namespace audio {
namespace core {
class AllPassFilter { public:
    void* mpApplyFunc;  // +0x00
    void* mpResetFunc;  // +0x04
    s32   miReadLength; // +0x08
    s32   miChannels;   // +0x0C
    f32   mfGain1;      // +0x10
    f32   mfGain2;      // +0x14

    AllPassFilter();                                // 0x0114e230
};
}
}
}
namespace rw {
namespace audio {
namespace core {
f32 CombFilterFunc(s32 count, f32 g1, f32 g2, f32 g3, f32 g4, f32 state, f32* base, f32* work,
                   f32* accum, f32* feedforward, s32 lowPass); // 0x0114da70
}
}
}
namespace rw {
namespace audio {
namespace core {
void AllPassFilterFunc(s32 count, f32 g1, f32 g2, f32* base, f32* work, f32* feedforwardA,
                       f32* feedforwardB, s32 lowPass); // 0x0114dd20
}
}
}
namespace rw {
namespace audio {
namespace core {
void* CombFilterApply(CombFilter* self, s32 count, s32 src, s32 /*channel*/, TapContext* ctx); // 0x0114dc20
}
}
}
namespace rw {
namespace audio {
namespace core {
void AllPassFilterApply(AllPassFilter* self, s32 count, s32 src, s32 /*channel*/, TapContext* ctx); // 0x0114e1b0
}
}
}
namespace rw {
namespace audio {
namespace core {
struct AudioProcessContext {
    char pad0[0x30000];
    char pad30000[0x0C];
    AudioChannelBuffer* mpSrcBuffer; // +0x3000C
    AudioChannelBuffer* mpDstBuffer; // +0x30010
    char  pad14[4];
    char* mpFormat;                  // +0x30018
    char  pad1c[4];
    s32   mNumSamples;               // +0x30020
    f32   mfField24;                 // +0x30024
    f32   mfResampleGain;            // +0x30028
    s32   mChannelCount;             // +0x3002C

    void SwapBuffers()
    {
        AudioChannelBuffer* pOld = mpDstBuffer;
        mpDstBuffer = mpSrcBuffer;
        mpSrcBuffer = pOld;
    }
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0114_da70 { public:
    char pad0[0x14];
    void* Alloc(u32 size, const char* tag, int flags, int align);  // 0x0112c820 (rw::audio::core::System::Alloc)
};
}
}
}
namespace rw {
namespace audio {
namespace core {
class System; extern System* gSystem;   // 0x016e61a8
}
}
}
namespace rw {
namespace audio {
namespace core {
class FastFirEngine;
}
}
}
namespace rw {
namespace audio {
namespace core {
class FastFirEngine { public:
    void* mpBuffer;    // +0x00
    f32*  mpInput[2];  // +0x04 / +0x08
    f32*  mpFreq;      // +0x0C
    void* mpImpulse;   // +0x10
    f32*  mpConv;      // +0x14
    f32*  mpOutput[2]; // +0x18 / +0x1C
    s32   miConvBytes; // +0x20
    s32   miBlockFftLen; // +0x24
    s32   miField28;   // +0x28
    s32   miNumBlocks; // +0x2C
    s32   miWriteBlock;// +0x30
    s32   miField34;   // +0x34
    s32   miFrameLen;  // +0x38
    s32   miBlockLen;  // +0x3C
    s32   miFftClearLen; // +0x40
    s32   miField44;   // +0x44
    s32   miBlockStride; // +0x48
    s32   miField4C;   // +0x4C
    s32   miField50;   // +0x50
    s32   miNumPasses; // +0x54
    s32   miField58;   // +0x58
    s32   miCurPass;   // +0x5C
    f32   mfField60;   // +0x60
    s32   miPingA;     // +0x64
    s32   miPingB;     // +0x68
    void* mpFft;       // +0x6C
    s32   miField70;   // +0x70
    s32   miInputChannels; // +0x74
    s32   miOutputChannels;// +0x78
    void* mpDist;      // +0x7C
    s32   miFftDone;   // +0x80
    s32   miMacDone;   // +0x84
    s32   miIfftDone;  // +0x88
    s32   miField8C;   // +0x8C
    u8    mbField90;   // +0x90

    FastFirEngine();                                        // 0x0114e300
    ~FastFirEngine();                                       // 0x0114e340
    int  SetChannels(s32 inputChannels, s32 outputChannels);// 0x0114e370
    void* Filter(AudioChannelBuffer* in, void* out, s32 a4, s32 a5); // 0x0115de20
    void Reset();                                           // 0x0114e580
    int  Configure(s32 channels, s32 blockSize, s32 a4, s32 a5, s32 a6, s32 impulseSamples,
                   s16* pImpulse);                          // 0x0114e5e0
    void LoadDistributionCalc(s32 sizeLog2, s32 numBlocks); // 0x0114e400
    f32  EstimateLoad(s32 a2, s32 a3, s32 a4, s32 a5);      // 0x0114e390
};
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void* FFT_Free(void** handle) throw(...); // 0x0115e3c0
}
}
}
namespace rw {
namespace audio {
namespace core {
class ReverbIR1 { public:
    char pad0[4];
    s32  miField04;        // +0x04
    char pad8[0x21 - 0x08];
    u8   mbChannelCount;   // +0x21
    char pad22[0x50 - 0x22];
    FastFirEngine mEngine; // +0x50 (sizeof == 0x94)
    s32  miFieldE4;        // +0xE4
    s32  miState;          // +0xE8

    static int Process(ReverbIR1* self, AudioProcessContext* ctx);
};
}
}
}
// ---- items of slice s0114da70 end

// @ 0x01140030
int F_01140030(int a, int val)
{
    if (*(unsigned char*)&g_16e7c1c == 0) return -10;
    int handle = FUN_01141150(a);
    if (handle >= 0) {
        int local = -1;
        int r = Sub_1156660(handle, &local);
        while (r != 0) {
            FUN_01140930(local, val);
            r = Sub_1156660(handle, &local);
        }
    }
    return handle;
}

// @ 0x011400a0
int F_011400a0(int a, int val)
{
    if (*(unsigned char*)&g_16e7c1c == 0) return -10;
    int handle = FUN_01141150(a);
    if (handle >= 0) {
        int local = -1;
        int r = Sub_1156660(handle, &local);
        while (r != 0) {
            SNDPLATFORM_highpass(local, val);
            r = Sub_1156660(handle, &local);
        }
    }
    return handle;
}

// @ 0x01140110
char* F_01140110(char* p, unsigned tag, int n)
{
    int i = n;
    char c1 = (char)(tag >> 24);
    char c2 = (char)(tag >> 16);
    char c3 = (char)(tag >> 8);
    char c4 = (char)tag;
    for (; i > 0; i--, p++) {
        if (p[0] == c1 && p[1] == c2 && p[2] == c3 && p[3] == c4) {
            if (!(c1 == 'd' && c2 == 'a' && c3 == 't' && c4 == 'a') || *(unsigned*)(p + 4) > 0)
                return p;
        }
    }
    return 0;
}

extern "C" double g_15bfe78;   // 0x015bfe78, +infinity
// The SANE 80-bit extended format read as a double (Apple's ConvertFromIeeeExtended).
#define UnsignedToFloat(u) (((double)((long)(u - 2147483647L - 1))) + 2147483648.0)

// @ 0x01140190
double F_01140190(unsigned char* p)
{
    const char* bytes = (const char*)p;
    double f;
    int expon = ((bytes[0] & 0x7f) << 8) | (bytes[1] & 0xff);
    unsigned long hiMant = ((unsigned long)(bytes[2] & 0xff) << 24) | ((unsigned long)(bytes[3] & 0xff) << 16)
                         | ((unsigned long)(bytes[4] & 0xff) << 8) | ((unsigned long)(bytes[5] & 0xff));
    unsigned long loMant = ((unsigned long)(bytes[6] & 0xff) << 24) | ((unsigned long)(bytes[7] & 0xff) << 16)
                         | ((unsigned long)(bytes[8] & 0xff) << 8) | ((unsigned long)(bytes[9] & 0xff));

    do {
        if (expon == 0) {
            if (hiMant == 0 && loMant == 0) {
                f = 0;
                break;
            }
        } else if (expon == 0x7fff) {
            f = g_15bfe78;
            break;
        }
        expon -= 16383;
        f = ldexp(UnsignedToFloat(hiMant), expon -= 31);
        f += ldexp(UnsignedToFloat(loMant), expon -= 32);
    } while (false);
    if (bytes[0] & 0x80)
        return -f;
    return f;
}

// @ 0x01140290
float F_01140290(void* p)
{
    unsigned char buf[12];
    *(unsigned*)&buf[0] = *(unsigned*)p;
    *(unsigned*)&buf[4] = *(unsigned*)((char*)p + 4);
    *(unsigned short*)&buf[8] = *(unsigned short*)((char*)p + 8);
    return F_01140190(buf);
}

// @ 0x011402f0
int SndDecoder::DecodeS16(int srcs, int n)
{
    if (count == 0)
        return 0;
    const int samples = n < count ? n : count;
    short** const outputs = (short**)srcs;
    for (int i = 0; i < samples; ++i) {
        for (short s = 0; s < chans; ++s) {
            dst = outputs[s] + i;
            *dst = (short)((short)(*src - 0x80) * 0x100);
            ++src;
        }
    }
    count -= samples;
    return samples;
}

// @ 0x01140380
void SndDecoder::SetState(short* p)
{
    *(short*)((char*)this + 0x14) = *p;
}

// @ 0x011403b0
int SndDecoder::DecodeRaw(int srcs, int n)
{
    if (count == 0)
        return 0;
    const int samples = n < count ? n : count;
    short** const outputs = (short**)srcs;
    for (int i = 0; i < samples; ++i) {
        for (short s = 0; s < chans; ++s) {
            dst = outputs[s] + i;
            *dst = (short)(((unsigned short)src[0] << 8) | (unsigned short)src[1]);
            src += 3;
        }
    }
    count -= samples;
    return samples;
}

// @ 0x01140460
int SndDecoder::DecodeSwap(int srcs, int n)
{
    if (count == 0)
        return 0;
    const int samples = n < count ? n : count;
    short** const outputs = (short**)srcs;
    for (int i = 0; i < samples; ++i) {
        for (short s = 0; s < chans; ++s) {
            dst = outputs[s] + i;
            const unsigned short sample = *(unsigned short*)src;
            *dst = (short)((unsigned short)(sample >> 8) | (unsigned short)(sample << 8));
            src += 2;
        }
    }
    count -= samples;
    return samples;
}

// @ 0x011404f0
void* SndDecoder::Dtor(unsigned char flags)
{
    *(void**)this = (void*)g_14cafa0;
    if ((flags & 1) != 0) {
        gpFree(this);
    }
    return this;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x01140530
int SndDecoder::Setup(void* buf, int a, int n)
{
    int t1001;
    if ((int)buf == 0) {
        t1001 = (-1);
        return t1001;
    }
    if ((int)count != 0) {
        t1001 = (-1);
        return t1001;
    }
    count = (int)n;
    _ReadWriteBarrier();
    field10 = (int)a;
    *(int*)&src = (int)buf;
    return 0;
}

// @ 0x01140560
int SndDecoder::DecodeMul(int srcs, int n)
{
    if (count == 0)
        return 0;
    const int samples = n < count ? n : count;
    short** const outputs = (short**)srcs;
    for (int i = 0; i < samples; ++i) {
        for (short s = 0; s < chans; ++s) {
            dst = outputs[s] + i;
            *dst = (short)((unsigned short)*src * 0x100);
            ++src;
        }
    }
    count -= samples;
    return samples;
}

// @ 0x011405e0
extern "C" int F_011405e0(int a, int val) throw(...)
{
    if (*(unsigned char*)&g_16e7c1c == 0) return -10;
    int handle = FUN_01141150(a);
    if (handle >= 0) {
        int local = -1;
        int r = Sub_1156660(handle, &local);
        while (r != 0) {
            F_01140b20(local, val);
            r = Sub_1156660(handle, &local);
        }
    }
    return handle;
}

struct Voice_01140650 {
    short mnField00;
    short mnField02;
    short mLinks[8];                 // +0x04
    char mPad14[8];
    unsigned short mnSpeaker;        // +0x1c
    char mPad1e;
    bool mbDirect;                   // +0x1f
    char mPad20[3];
    unsigned char mnLinkCount;       // +0x23
    char mPad24[0x24];
    float mfVolume;                  // +0x48
    char mPad4c[0x17];
    signed char mnLevel;             // +0x63
    float* mpSends;                  // +0x64
    char mPad68[0x1c];
};
struct Mix_01140650 {
    float mLevels[6];
};
extern Mix_01140650* gMixes_01140650;                   // 0x016e804c
extern unsigned char gChannelCount_01140650;     // 0x016e7be4
// @ 0x01140650
extern "C" void FUN_01140650(int a) throw(...)
{
    const Voice_01140650& voice = ((const Voice_01140650*)g_voices)[a];
    const Mix_01140650& mix = gMixes_01140650[a];
    const float level = (float)voice.mnLevel * voice.mfVolume * 0.007874016f;
    for (int i = 0; i < gChannelCount_01140650; ++i)
        Sub_1142a20(a, i, mix.mLevels[i] * level);
}

struct Voice_011406e0 {
    short mnField00;
    short mnField02;
    short mLinks[8];                 // +0x04
    char mPad14[8];
    unsigned short mnSpeaker;        // +0x1c
    char mPad1e;
    bool mbDirect;                   // +0x1f
    char mPad20[3];
    unsigned char mnLinkCount;       // +0x23
    char mPad24[0x24];
    float mfVolume;                  // +0x48
    char mPad4c[0x17];
    signed char mnLevel;             // +0x63
    float* mpSends;                  // +0x64
    char mPad68[0x1c];
};
struct Mix_011406e0 {
    float mLevels[6];
};
extern Mix_01140650* gMixes_01140650;                   // 0x016e804c
// @ 0x011406e0
void FUN_011406e0(int a)
{
    const Voice_011406e0& voice = ((const Voice_011406e0*)g_voices)[a];
    Mix_011406e0& mix = ((Mix_011406e0*)gMixes_01140650)[a];
    if (voice.mbDirect) {
        for (int i = 0; i < gChannelCount_01140650; ++i)
            mix.mLevels[i] = 0.0f;
        mix.mLevels[5] = 1.0f;
    } else {
        Sub_1156310(voice.mnSpeaker, (int)&mix);
    }
    F_0113fec0(a);
}

// @ 0x01140760
int F_01140760(void)
{
    gMixState.flag = 1;
    A8((int)&g_16e7c23) = (unsigned char)Sub_1156800();
    return 0;
}

// @ 0x01140780
int F_01140780(void)
{
    FUN_01142730(gMixState.chans);
    if (g_16e7c1c != 0) {
        int v = gMixState.chans;
        gMixState.a = gSavedMixState.a;
        gMixState.b = gSavedMixState.b;
        gMixState.c = gSavedMixState.c;
        gMixState.chans = (unsigned char)v;
        gMixState.d = gSavedMixState.d;
        return 0;
    }
    if (gMixState.flag != 0) {
        if ((Sub_1156800() & 2) != 0) {
            g_16e7c23 |= 2;
            return 0;
        }
    }
    g_16e7c23 &= 0xfd;
    gMixState.flag = 0;
    return 0;
}

// @ 0x01140b20
int F_01140b20(int a, int val)
{
    int o = a * 0x84 + (int)g_voices;
    int i = 0;
    if (*(unsigned char*)(o + 0x23) > 0) {
        short* ps = (short*)(o + 4);
        do {
            MIX_filteradd(*ps, i, val);
            i++;
            ps++;
        } while (i < (int)*(unsigned char*)(o + 0x23));
    }
    return 0;
}

extern "C" void _ReadWriteBarrier(void); // 0x01148d60 / 0x01148cf0
#pragma intrinsic(_ReadWriteBarrier)
// ---- items of slice s01149f70 begin
extern float g_floatConst1_s01149f70;  // 0x1485720
extern "C" const float g_1485548;    // 0x1485548  1.5
extern "C" const float g_1485544;    // 0x1485544  0.75
extern float g_floatSmall_s01149f70;   // 0x13eb1bc
extern int InitCoeffs_s01149f70(int n); // 0x1146d20
extern int CMpegBase_AllocateSynth_s01149f70(void*, int); // 0x1148cd0
struct EALayer3Core_s01149f70 {
    void** mpVtbl; union { char mData[0x37c]; struct { char pad04[0x3c]; int mnMode; float mfRate; float mf48; int mnBufferLength; char pad50[0x2c]; unsigned char mnCurrentBuffer; }; };
    int i32(int off) const { return *(const int*)((const char*)this + off); }
    int& i32(int off) { return *(int*)((char*)this + off); }
    float f32(int off) const { return *(const float*)((const char*)this + off); }
    float& f32(int off) { return *(float*)((char*)this + off); }
    unsigned char u8(int off) const { return *(const unsigned char*)((const char*)this + off); }
    unsigned char& u8(int off) { return *(unsigned char*)((char*)this + off); }
    void SetMode();
    void AnalyzeStatistics(int a2, int a3);
    void ResetSlot(int idx);
    void Interpolate(int a2, int a3, float* a4, int a5);
    int AdjustOffset(float* a2);
    void AppendSamples(int a2, int a3, int a4, int a5, int a6);
    void AddToOutput(float** buffers, float** mixBuffers, int firstCount, int secondCount, int offset, const float* source, char replaceMix);
    void ResetSlots();
    static int SelectPath(EALayer3Core_s01149f70* self, int a2, int a3, int a4);
};

// @ 0x01149fd0
void EALayer3Core_s01149f70::SetMode()
{
    unsigned char c = u8(0x21);
    if (c == 1) {
        f32(0xa8)=f32(0x130); f32(0x78)=f32(0x118); f32(0x48)=f32(0xe8); return;
    }
    float u = f32(0x130); f32(0xa0) = u;
    float v = f32(0x134);
    if (c == 2) {
        f32(0xb0)=v; f32(0x70)=f32(0x118); f32(0x80)=f32(0x11c); f32(0x40)=f32(0xe8); f32(0x50)=f32(0xec); return;
    }
    if (c == 4) {
        f32(0xb0)=v; f32(0xb8)=f32(0x138); f32(0xc0)=f32(0x13c); f32(0x70)=f32(0x118);
        f32(0x80)=f32(0x11c); f32(0x88)=f32(0x120); f32(0x90)=f32(0x124); f32(0x40)=f32(0xe8);
        f32(0x50)=f32(0xec); f32(0x58)=f32(0xf0); f32(0x60)=f32(0xf4); return;
    }
    f32(0xa8)=v; f32(0xb0)=f32(0x138); f32(0xb8)=f32(0x13c); f32(0xc0)=f32(0x140); f32(0xc8)=f32(0x144);
    f32(0x70)=f32(0x118); f32(0x78)=f32(0x11c); f32(0x80)=f32(0x120); f32(0x88)=f32(0x124);
    f32(0x90)=f32(0x128); f32(0x98)=f32(0x12c); f32(0x40)=f32(0xe8); f32(0x48)=f32(0xec);
    f32(0x50)=f32(0xf0); f32(0x58)=f32(0xf4); f32(0x60)=f32(0xf8); f32(0x68)=f32(0xfc);
}

// @ 0x0114a160
void EALayer3Core_s01149f70::AnalyzeStatistics(int a2, int a3)
{
    unsigned char nch = u8(0x21);
    if (nch == 0) { *(unsigned short*)((char*)this + 0x14a) = 0; return; }
    float* stat = (float*)((char*)this + 0x100);
    unsigned int ch = 0, cnt = 0;
    do {
        cnt = *(unsigned short*)((char*)this + 0x14a);
        float* p = (float*)(*(int*)(a2 + 4) + (unsigned)*(unsigned short*)(a2 + 0xe) * ch * 4);
        float* end = p + a3;
        float* last = p;
        while (p < end) {
            unsigned int avail = (unsigned int)(end - p);
            unsigned int lim = (unsigned)*(unsigned short*)((char*)this + 0x148) - cnt;
            if (avail < lim) lim = avail;
            lim &= 0xfffffffc;
            if (lim == 0) {
                float x = *p;
                if (!(x > 0.0f)) x = x * -1.0f;
                if (*stat <= x && x != *stat) *stat = x;
                if (stat[0xc] <= x && x != stat[0xc]) stat[0xc] = x;
                float v = *p;
                ++p; ++cnt;
                stat[-0xc] = v * v + stat[-0xc];
                last = p;
            } else if (((unsigned int)p & 0xf) == 0) {
                float* q = p + lim;
                p = last;
                do {
                    float s0=p[0]*p[0], s1=p[1]*p[1], s2=p[2]*p[2], s3=p[3]*p[3];
                    float mx = s0>s1?s0:s1, my = s2>s3?s2:s3;
                    if (my>mx) mx=my;
                    float m = sqrtf(mx);
                    *stat = *stat > m ? *stat : m;
                    stat[0xc] = stat[0xc] > m ? stat[0xc] : m;
                    stat[-0xc] = ((s0+s1)+(s2+s3)) + stat[-0xc];
                    cnt += 4; p += 4; last = p;
                } while (p != q);
            } else if (lim != 0) {
                int it = ((lim - 1) >> 2) + 1;
                do {
                    float x0=p[0],x1=p[1],x2=p[2],x3=p[3];
                    if (!(x0>0.0f)) x0=x0*-1.0f;
                    if (!(x1>0.0f)) x1=x1*-1.0f;
                    if (!(x2>0.0f)) x2=x2*-1.0f;
                    if (!(x3>0.0f)) x3=x3*-1.0f;
                    if (*stat<=x0&&x0!=*stat) *stat=x0;
                    if (*stat<=x1&&x1!=*stat) *stat=x1;
                    if (*stat<=x2&&x2!=*stat) *stat=x2;
                    if (*stat<=x3&&x3!=*stat) *stat=x3;
                    float t = *stat;
                    if (stat[0xc]<=t&&t!=stat[0xc]) stat[0xc]=t;
                    float a = stat[-0xc];
                    a = x0*x0 + a; a = x1*x1 + a; a = x2*x2 + a; a = x3*x3 + a;
                    stat[-0xc] = a;
                    cnt+=4; p+=4; last=p; --it;
                } while (it != 0);
            }
            if (*(unsigned short*)((char*)this + 0x148) <= cnt) {
                stat[6] = *stat;
                float m = stat[-0xc] / (float)*(unsigned short*)((char*)this + 0x148);
                stat[-0xc] = m;
                stat[-6] = sqrtf(m);
                ResetSlot((int)ch);
                cnt = 0; p = last;
            }
        }
        ++ch; ++stat;
    } while (ch < nch);
    *(unsigned short*)((char*)this + 0x14a) = (unsigned short)cnt;
}

// @ 0x0114a470 (lifted byte-exact)
struct C_01149fd0_s01149f70 { void FUN_01149fd0(); };
struct C_0114a160_s0114a70 { void FUN_0114a160(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0114a470(int a4, int a8)
{
    int t1000 = a8;
    int t1001 = (int)(*(int*)((char*)(t1000) + 196620));
    int t1003 = a4;
    int t1004 = t1003;
    ((C_0114a160_s0114a70*)(t1004))->FUN_0114a160(t1001, (unsigned int)((int)256));
    int t1008 = t1003;
    ((C_01149fd0_s01149f70*)(t1008))->FUN_01149fd0();
    int t1012 = (int)((int)1);
    *(unsigned char*)((char*)(t1003) + 332) = (unsigned char)((unsigned char)(t1012));
    return t1012;
}

// @ 0x0114a4a0
void EALayer3Core_s01149f70::ResetSlot(int idx)
{
    *(float*)((char*)this + 0xd0 + idx * 4) = 0.0f;
    *(float*)((char*)this + 0x100 + idx * 4) = 0.0f;
}

// @ 0x0114a4c0
void EALayer3Core_s01149f70::Interpolate(int a2, int a3, float* a4, int a5)
{
    const float* cur = (const float*)a2;
    const float* prev = (const float*)a3;
    float w, step;
    if (a5 > 0) {
        w = 1.0f;
        step = -1.0f / (float)i32(0x4c);
    } else {
        w = 0.0f;
        step = 1.0f / (float)i32(0x4c);
        a5 = -a5;
    }
    for (int i = a5; i < i32(0x4c); ++i) {
        a4[i - a5] = (1.0f - w) * cur[i - a5] + cur[i] * w;
        w += step;
    }
    for (int i = 0; i < a5; ++i) {
        a4[i32(0x4c) - a5 + i] = (1.0f - w) * cur[i32(0x4c) - a5 + i] + prev[i] * w;
        w += step;
    }
}

inline double Abs_0114a680(double v) { return fabs(v); }

// @ 0x0114a680
int EALayer3Core_s01149f70::AdjustOffset(float* a2)
{
    const float& rate = mfRate;
    if (mfRate < 1.0f) {
        int iv = *(int*)((char*)a2 + 0x10);
        float z = (float)(mnBufferLength * 2) * (1.0f - rate) + a2[0];
        float y = z;
        z -= (float)iv;
        if (Abs_0114a680(y) < Abs_0114a680(z)) {
            a2[0] = y;
            return 0;
        }
        a2[0] = z;
        return -iv;
    } else {
        int iv = *(int*)((char*)a2 + 0x10);
        float t = a2[0];
        float x = (1.0f - rate) * (float)mnBufferLength;
        float y = x + t;
        float z = ((float)iv + x) + t;
        if (Abs_0114a680(y) < Abs_0114a680(z)) {
            a2[0] = y;
            return 0;
        }
        a2[0] = z;
        return iv;
    }
}

struct PendingSamples_s01149f70 { char m_pad00[0x14]; int mCount; int mStart; };
// @ 0x0114a750
void EALayer3Core_s01149f70::AppendSamples(int a2, int a3, int a4, int a5, int a6)
{
    const float* const decoded=(const float*)a2;
    const float* const previous=(const float*)a3;
    float* const buffer=(float*)a4;
    PendingSamples_s01149f70* const pending=(PendingSamples_s01149f70*)a5;
    if (pending->mCount > 0) {
        memmove(buffer, buffer + pending->mStart, pending->mCount * sizeof(float));
        pending->mStart = 0;
    }
    if (f32(0x44) >= 1.0f) {
        if (a6 == 0) {
            memcpy(buffer+pending->mCount, decoded, i32(0x4c)*sizeof(float));
            pending->mCount += i32(0x4c);
        } else {
            memcpy(buffer+pending->mCount, decoded, a6*sizeof(float));
            Interpolate(a2, a3, buffer+(pending->mCount+a6), a6);
            pending->mCount += i32(0x4c) + a6;
        }
    } else {
        if (a6 == 0) {
            memcpy(buffer+pending->mCount, decoded, i32(0x4c)*sizeof(float));
            memcpy(buffer+(pending->mCount+i32(0x4c)), previous, i32(0x4c)*sizeof(float));
            pending->mCount += i32(0x4c)*2;
        } else {
            Interpolate(a2, a3, buffer+pending->mCount, a6);
            memcpy(buffer+(pending->mCount+i32(0x4c)), previous-a6, (i32(0x4c)+a6)*sizeof(float));
            pending->mCount += i32(0x4c)*2 + a6;
        }
    }
}

// Writes one decoded block to the output buffers: the first part goes into the current buffer, the rest into the other
// one, one buffer length earlier. With a second set of buffers the block is copied or mixed into that one too.
// @ 0x0114aa40
void EALayer3Core_s01149f70::AddToOutput(float** buffers, float** mixBuffers, int firstCount, int secondCount, int offset,
                                         const float* source, char replaceMix)
{
    const int other = mnCurrentBuffer ^ 1;
    if (firstCount > 0) {
        memcpy(buffers[mnCurrentBuffer] + offset, source, firstCount * sizeof(float));
        if (mnMode == 1 && mixBuffers) {
            if (replaceMix) {
                memcpy(mixBuffers[mnCurrentBuffer] + offset, source, firstCount * sizeof(float));
            } else {
                for (int i = 0; i < firstCount; ++i)
                    mixBuffers[mnCurrentBuffer][offset + i] += source[i];
            }
        }
        offset += firstCount;
    }
    if (secondCount > 0) {
        source += firstCount;
        memcpy(buffers[other] + (offset - mnBufferLength), source, secondCount * sizeof(float));
        if (mnMode == 1 && mixBuffers) {
            if (replaceMix) {
                memcpy(mixBuffers[other] + (offset - mnBufferLength), source, secondCount * sizeof(float));
            } else {
                for (int i = 0; i < secondCount; ++i)
                    mixBuffers[other][i - mnBufferLength + offset] += source[i];
            }
        }
    }
}

// @ 0x0114ad10
void EALayer3Core_s01149f70::ResetSlots()
{
    char* const slots = (char*)this + *(unsigned short*)((char*)this + 0x7e);
    i32(0x5c) = 0;
    u8(0x7c) = 0;
    for (unsigned int i = 0; i < (unsigned int)i32(0x58); i++) {
        *(float*)(slots + i*0x1c) = 0.0f;
        *(int*)(slots + i*0x1c + 0x14) = 0;
        *(int*)(slots + i*0x1c + 0x18) = 0;
    }
}
// @ 0x0114ad50
int EALayer3Core_s01149f70::SelectPath(EALayer3Core_s01149f70* self, int param_2, int param_3, int param_4)
{
    const char* const entries = (const char*)self + *(unsigned short*)((char*)self + 0x7e);
    const float wanted = self->f32(0x38);
    const float current = self->f32(0x44);
    if (wanted != current)
    {
        if (wanted == 1.0f)
            self->i32(0x6c) = 2;
        else if (current == 1.0f)
        {
            self->ResetSlots();
            self->i32(0x6c) = 1;
        }
        if ((unsigned)self->i32(0x58) > 1 && self->i32(0x40) == 0)
        {
            if (self->f32(0x38) > g_1485548)
                self->f32(0x38) = g_1485548;
            else if (self->f32(0x38) < g_1485544)
                self->f32(0x38) = g_1485544;
        }
        self->f32(0x44) = self->f32(0x38);
    }

    const int mode = self->i32(0x6c);
    if (mode == 0)
        return param_4;

    int lowest = 0;
    for (unsigned i = 0; i < (unsigned)self->i32(0x58); i++)
    {
        if (i == 0)
            lowest = *(const int*)(entries + 0x14);
        else if (*(const int*)(entries + i * 0x1c + 0x14) < lowest)
            lowest = *(const int*)(entries + i * 0x1c + 0x14);
    }
    self->i32(0x68) = lowest;

    int skipped;
    if (mode == 1)
        skipped = self->i32(0x4c) * 2 - self->i32(0x5c);
    else
    {
        const int ready = self->i32(0x5c) + lowest;
        skipped = ready < param_4 ? param_4 - ready : 0;
    }
    self->i32(0x60) = param_4;
    self->i32(0x64) = skipped;
    return skipped;
}
// ---- items of slice s01149f70 end

// ---- items of slice s01148d60 begin
extern void* vtbl_014ce514; // 0x14ce514
#include <new>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
struct CMpegBase_s01148d60 {
    void** mpVtbl; char mPad04[0x48 - 4]; void* mpPolySynthHistory;
    void* FUN_01148d60(unsigned int flags);
};
// @ 0x01148d60
void* CMpegBase_s01148d60::FUN_01148d60(unsigned int flags)
{
    void* history = mpPolySynthHistory;
    _ReadWriteBarrier();
    mpVtbl = &vtbl_014ce514;
    if (history) rw::audio::core::gSystem->Free(history, 0);
    if (flags & 1) operator delete[](this);
    return this;
}
// ---- items of slice s01148d60 end

// ---- items of slice s01148050 begin
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
extern const short g_bitRateTable_s01148050[];          // 0x14ce430
extern const unsigned short g_sampFreqTable_014ce43c[];// 0x14ce43c
extern float g_16e8280_s01148050[32];                   // 0x16e8280
extern const float g_15c2f00_s01148050[512];            // 0x15c2f00
extern const float gMpegSynthWindow[];                  // 0x14cc1b0
extern const float g_mw0_s01148050[];                    // 0x14cc1f0
extern const float g_mw1_s01148050[];                    // 0x14cca74
extern const float g_mw2_s01148050[];                    // 0x14cd308
extern const float g_mw3_s01148050[];                    // 0x14cdb9c
extern const float g_mb0_s01148050[];                    // 0x14cc970
extern const float g_mb1_s01148050[];                    // 0x14ce31c
extern const float g_mb2_s01148050[];                    // 0x14cda88
extern const float g_mb3_s01148050[];                    // 0x14cd1f4

struct CMpegBase_s01148050 {
    void** mpVtbl;              // +0x00
    int Real_mSampFreq;         // +0x04
    int mSampFreq;              // +0x08
    int mBitRate;               // +0x0c
    int cFrameSize;             // +0x10
    unsigned short mFrameSamples; // +0x14
    unsigned char mLayer;       // +0x16
    unsigned char mOpened;      // +0x17
    unsigned char mChannels;    // +0x18
    char pad19[3];
    unsigned int mHeader;       // +0x1c
    unsigned char* mBufPtr;     // +0x20
    unsigned char* mBufPtrBase; // +0x24
    unsigned char* mBufPtrNext; // +0x28
    unsigned int mShiftReg;     // +0x2c
    int mShiftRegBits;          // +0x30
    int mResetSynthRequired;    // +0x34
    unsigned char mBandOffset[2];// +0x38
    unsigned char mMPEG25;      // +0x3a
    unsigned char mLSF;         // +0x3b
    unsigned char sfreq;        // +0x3c
    unsigned char max_gr;       // +0x3d
    unsigned char mVersion;     // +0x3e
    unsigned char mErrorProt;   // +0x3f
    unsigned char mBitRateIdx;  // +0x40
    unsigned char mSampFreqIdx; // +0x41
    unsigned char mPadding;     // +0x42
    unsigned char mMode;        // +0x43
    unsigned char mModeExt;     // +0x44
    unsigned char mCopyright;   // +0x45
    unsigned char mOriginal;    // +0x46
    char pad47;
    void* mpPolySynthHistory;   // +0x48
    void* mpLoadedPolySynthHistory; // +0x4c
    void SetBuffer(unsigned char* p);
    void ResetLoadedHistory();
    int ParseHeaderImpl(unsigned int header);
    int ParseHeader(unsigned int header);
    int ReadHeader();
    int PeekHeader();
    void ResetBits();
    int Close();
    int AllocateSynth(int numChannels);
    void PolySynth(int iChannel, float* pOutSamples, float* pInSamples);
    void PolySynth2(int iChannel, float* pOutSamples, float* pInSamples);
};
void SynthesisMatrix_s01148050(int dst, float* out2, const float* in);
static __declspec(noinline) void Dct32(float* outB, float* outA, const float* in);

// @ 0x01148050
void CMpegBase_s01148050::PolySynth(int iChannel, float* pOutSamples, float* pInSamples)
{
    unsigned char n = (unsigned char)((mBandOffset[iChannel] - 1) & 0xf);
    mBandOffset[iChannel] = n;
    int even = n & 1;
    int odd  = even ^ 1;
    int off  = n + odd;

    float* hist = static_cast<float*>(mpLoadedPolySynthHistory) + iChannel * 576;
    float* base = hist + odd * 0x120;
    float* src  = base;

    Dct32(hist + (((n + even) & 0xf) + even * 0x120), base + off, pInSamples);   // fills the 16 coefficient windows

    float* dst = pOutSamples;
    const float* coef = gMpegSynthWindow + 16 - off;
    int k = 16;
    do {
        float acc = coef[0] * src[0];
        acc -= coef[1] * src[1];
        acc += coef[2] * src[2];
        acc -= coef[3] * src[3];
        acc += coef[4] * src[4];
        acc -= coef[5] * src[5];
        acc += coef[6] * src[6];
        acc -= coef[7] * src[7];
        acc += coef[8] * src[8];
        acc -= coef[9] * src[9];
        acc += coef[10] * src[10];
        acc -= coef[11] * src[11];
        acc += coef[12] * src[12];
        acc -= coef[13] * src[13];
        acc += coef[14] * src[14];
        acc -= coef[15] * src[15];
        *dst = acc;
        --k;
        src += 16;
        coef += 32;
        ++dst;
    } while (k);

    {   // The centre sample uses only the even taps.
        float acc = coef[2] * src[2] + coef[0] * src[0];
        acc += coef[4] * src[4];
        acc += coef[6] * src[6];
        acc += coef[8] * src[8];
        acc += coef[10] * src[10];
        acc += coef[12] * src[12];
        acc += coef[14] * src[14];
        *dst = acc;
        src -= 16;
        coef += off * 2 - 32;
        dst++;
    }

    k = 15;
    do {
        float acc = -(coef[-1] * src[0]);
        acc -= coef[-2]  * src[1];
        acc -= coef[-3]  * src[2];
        acc -= coef[-4]  * src[3];
        acc -= coef[-5]  * src[4];
        acc -= coef[-6]  * src[5];
        acc -= coef[-7]  * src[6];
        acc -= coef[-8]  * src[7];
        acc -= coef[-9]  * src[8];
        acc -= coef[-10] * src[9];
        acc -= coef[-11] * src[10];
        acc -= coef[-12] * src[11];
        acc -= coef[-13] * src[12];
        acc -= coef[-14] * src[13];
        acc -= coef[-15] * src[14];
        acc -= src[15] * coef[0];
        *dst = acc;
        --k;
        src -= 16;
        coef -= 32;
        ++dst;
    } while (k);
}

static __forceinline float DotRow_s01148050(const __m128* v, const float* row)
{
    __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(v[0], _mm_load_ps(row)),
                                     _mm_mul_ps(v[1], _mm_load_ps(row + 4))),
                          _mm_add_ps(_mm_mul_ps(v[2], _mm_load_ps(row + 8)),
                                     _mm_mul_ps(v[3], _mm_load_ps(row + 12))));
    p = _mm_add_ps(p, _mm_shuffle_ps(p, p, 0xb1));
    p = _mm_add_ps(p, _mm_shuffle_ps(p, p, 3));
    float r; _mm_store_ss(&r, p); return r;
}

// @ 0x01148340
void SynthesisMatrix_s01148050(int dst, float* out2, const float* in)
{
    float* S = g_16e8280_s01148050;
    float* pD = g_16e8280_s01148050 + 16;
    for (int i = 0; i < 4; i++) {
        __m128 lo = _mm_load_ps(in + 4 * i);
        __m128 hi = _mm_shuffle_ps(_mm_load_ps(in + 28 - 4 * i), _mm_load_ps(in + 28 - 4 * i), 0x1b);
        _mm_store_ps(S + 4 * i, _mm_add_ps(lo, hi));
        _mm_store_ps(pD + 4 * i, _mm_sub_ps(lo, hi));
    }
    {
        __m128 v[4];
        for (int i = 0; i < 4; i++) v[i] = _mm_load_ps(S + 4 * i);
        char* d = (char*)dst + 0x400;
        for (int r = 0; r < 8; r++, d -= 0x80) *(float*)d = DotRow_s01148050(v, g_15c2f00_s01148050 + r * 16);
        float row8 = DotRow_s01148050(v, g_15c2f00_s01148050 + 8 * 16);
        *(float*)d = row8;
        float* o = out2;
        *o = row8;
        o += 0x20;
        for (int r = 9; r < 16; r++, o += 0x20) *o = DotRow_s01148050(v, g_15c2f00_s01148050 + r * 16);
    }
    {
        __m128 v[4];
        for (int i = 0; i < 4; i++) v[i] = _mm_load_ps(pD + 4 * i);
        char* d = (char*)dst + 0x3c0;
        for (int r = 0; r < 8; r++, d -= 0x80) *(float*)d = DotRow_s01148050(v, (g_15c2f00_s01148050 + 256) + r * 16);
        float* o = out2 + 0x10;
        for (int r = 8; r < 16; r++, o += 0x20) *o = DotRow_s01148050(v, (g_15c2f00_s01148050 + 256) + r * 16);
    }
}

// @ 0x01148710
void CMpegBase_s01148050::PolySynth2(int iChannel, float* pOutSamples, float* pInSamples)
{
    unsigned char bVar18 = (unsigned char)((mBandOffset[iChannel] - 1) & 0xf);
    mBandOffset[iChannel] = bVar18;
    unsigned int uVar27 = bVar18;
    unsigned int uVar19 = uVar27 & 1;
    unsigned int uVar1 = uVar27 + (uVar19 ^ 1);
    int iVar26 = iChannel * 0x900 + (int)mpLoadedPolySynthHistory;
    float* pfVar20 = (float*)((uVar19 ^ 1) * 0x480 + iVar26);
    SynthesisMatrix_s01148050(iVar26 + ((uVar27 + uVar19 & 0xf) + uVar19 * 0x120) * 4,
                              (float*)((char*)pfVar20 + uVar1 * 4), pInSamples);
    float* pWin; float* pBank;
    switch (uVar1 & 3) {
    case 0: pWin = (float*)g_mw0_s01148050 - uVar1; pBank = (float*)g_mb0_s01148050 + uVar1; break;
    case 1: pWin = (float*)g_mw1_s01148050 - uVar1; pBank = (float*)g_mb1_s01148050 + uVar1; break;
    case 2: pWin = (float*)g_mw2_s01148050 - uVar1; pBank = (float*)g_mb2_s01148050 + uVar1; break;
    default: pWin = (float*)g_mw3_s01148050 - uVar1; pBank = (float*)g_mb3_s01148050 + uVar1; break;
    }
    float fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,fVar8,fVar9;
    float fVar10,fVar11,fVar12,fVar13,fVar14,fVar15,fVar16,fVar17;
    float fVar28,fVar29,fVar30,fVar31,fVar32,fVar33,fVar34,fVar35;
    float fVar36,fVar37,fVar38,fVar39,fVar40,fVar41,fVar42,fVar43;
    int iVar26b = 0;
    float* pfVar25 = pWin + 0x20;
    float* pfVar23 = pOutSamples;
    float* pfVar22 = pfVar20;
    fVar28 = pfVar20[4]*pWin[4]; fVar30 = pfVar20[5]*pWin[5];
    fVar32 = pfVar20[6]*pWin[6]; fVar34 = pfVar20[7]*pWin[7];
    fVar40 = pfVar20[0xc]*pWin[0xc]; fVar41 = pfVar20[0xd]*pWin[0xd];
    fVar42 = pfVar20[0xe]*pWin[0xe]; fVar43 = pfVar20[0xf]*pWin[0xf];
    fVar36 = pfVar20[8]*pWin[8] + *pfVar20 * *pWin;
    fVar37 = pfVar20[9]*pWin[9] + pfVar20[1]*pWin[1];
    fVar38 = pfVar20[10]*pWin[10] + pfVar20[2]*pWin[2];
    fVar39 = pfVar20[11]*pWin[11] + pfVar20[3]*pWin[3];
    float* pfVar24 = pWin + 0x20;
    do {
        pfVar25 = pfVar24; pfVar23 = pOutSamples; pfVar22 = pfVar20;
        fVar40 = fVar36 + (fVar40 + fVar28); fVar41 = fVar37 + (fVar41 + fVar30);
        fVar42 = fVar38 + (fVar42 + fVar32); fVar43 = fVar39 + (fVar43 + fVar34);
        fVar28 = pfVar22[0x14]*pfVar25[4]; fVar30 = pfVar22[0x15]*pfVar25[5];
        fVar32 = pfVar22[0x16]*pfVar25[6]; fVar34 = pfVar22[0x17]*pfVar25[7];
        fVar36 = pfVar22[0x18]*pfVar25[8] + pfVar22[0x10]* *pfVar25;
        fVar37 = pfVar22[0x19]*pfVar25[9] + pfVar22[0x11]*pfVar25[1];
        fVar38 = pfVar22[0x1a]*pfVar25[10] + pfVar22[0x12]*pfVar25[2];
        fVar39 = pfVar22[0x1b]*pfVar25[0xb] + pfVar22[0x13]*pfVar25[3];
        *pfVar23 = (fVar42 + fVar40) - (fVar43 + fVar41);
        iVar26b = iVar26b + 1;
        fVar40 = pfVar22[0x1c]*pfVar25[0xc]; fVar41 = pfVar22[0x1d]*pfVar25[0xd];
        fVar42 = pfVar22[0x1e]*pfVar25[0xe]; fVar43 = pfVar22[0x1f]*pfVar25[0xf];
        pfVar20 = pfVar22 + 0x10; pOutSamples = pfVar23 + 1; pfVar24 = pfVar25 + 0x20;
    } while (iVar26b != 0xf);
    fVar29 = pfVar25[0x20]; fVar31 = pfVar25[0x22]; fVar33 = pfVar25[0x24]; fVar35 = pfVar25[0x26];
    fVar2 = pfVar25[0x28]; fVar3 = pfVar25[0x2a];
    fVar4 = pfVar22[0x20]; fVar5 = pfVar22[0x22]; fVar6 = pfVar22[0x24]; fVar7 = pfVar22[0x26];
    fVar8 = pfVar22[0x28]; fVar9 = pfVar22[0x2a];
    pfVar23[1] = (((fVar38 + fVar32) + fVar42) + ((fVar36 + fVar28) + fVar40)) -
                 (((fVar39 + fVar34) + fVar43) + ((fVar37 + fVar30) + fVar41));
    iVar26b = 0;
    fVar30 = pBank[-0xf]; fVar32 = pBank[-0xe]; fVar34 = pBank[-0xd]; fVar28 = pBank[0];
    fVar36 = pBank[-0xc]; fVar37 = pBank[-0xb]; fVar38 = pBank[-10]; fVar39 = pBank[-9];
    pfVar23[2] = (((fVar9*fVar3 + fVar5*fVar31) + fVar7*fVar35) + pfVar22[0x2e]*pfVar25[0x2e])
                 + (((fVar8*fVar2 + fVar4*fVar29) + fVar6*fVar33) + pfVar22[0x2c]*pfVar25[0x2c]);
    fVar40 = pfVar22[0x10]*pBank[-1]; fVar41 = pfVar22[0x11]*pBank[-2];
    fVar42 = pfVar22[0x12]*pBank[-3]; fVar43 = pfVar22[0x13]*pBank[-4];
    fVar29 = pfVar22[0x14]*pBank[-5]; fVar31 = pfVar22[0x15]*pBank[-6];
    fVar33 = pfVar22[0x16]*pBank[-7]; fVar35 = pfVar22[0x17]*pBank[-8];
    fVar39 = pfVar22[0x18]*fVar39; fVar38 = pfVar22[0x19]*fVar38;
    fVar37 = pfVar22[0x1a]*fVar37; fVar36 = pfVar22[0x1b]*fVar36;
    fVar34 = pfVar22[0x1c]*fVar34; fVar32 = pfVar22[0x1d]*fVar32;
    fVar30 = pfVar22[0x1e]*fVar30; fVar28 = pfVar22[0x1f]*fVar28;
    pfVar20 = pfVar22 + 0x10; pfVar24 = pfVar23 + 2;
    do {
        pfVar22 = pfVar24;
        fVar2 = pBank[-0x28]; fVar3 = pBank[-0x27]; fVar4 = pBank[-0x26]; fVar5 = pBank[-0x25];
        fVar29 = fVar34 + fVar29; fVar31 = fVar32 + fVar31; fVar33 = fVar30 + fVar33; fVar35 = fVar28 + fVar35;
        fVar6 = pBank[-0x2c]; fVar7 = pBank[-0x2b]; fVar8 = pBank[-0x2a]; fVar9 = pBank[-0x29];
        fVar10 = pfVar20[-0x10]; fVar11 = pfVar20[-0xf]; fVar12 = pfVar20[-0xe]; fVar13 = pfVar20[-0xd];
        pfVar24 = pfVar22 + 1;
        fVar14 = pfVar20[-8]; fVar15 = pfVar20[-7]; fVar16 = pfVar20[-6]; fVar17 = pfVar20[-5];
        fVar34 = pfVar20[-4]*pBank[-0x2d]; fVar32 = pfVar20[-3]*pBank[-0x2e];
        fVar30 = pfVar20[-2]*pBank[-0x2f]; fVar28 = pfVar20[-1]*pBank[-0x20];
        *pfVar24 = 0.0f - ((((fVar36 + fVar43) + fVar35) + ((fVar38 + fVar41) + fVar31)) +
                            (((fVar37 + fVar42) + fVar33) + ((fVar39 + fVar40) + fVar29)));
        fVar39 = fVar14*fVar9; fVar38 = fVar15*fVar8; fVar37 = fVar16*fVar7; fVar36 = fVar17*fVar6;
        fVar29 = pfVar20[-0xc]*fVar5; fVar31 = pfVar20[-0xb]*fVar4;
        fVar33 = pfVar20[-10]*fVar3; fVar35 = pfVar20[-9]*fVar2;
        iVar26b = iVar26b + 1;
        fVar40 = fVar10*pBank[-0x21]; fVar41 = fVar11*pBank[-0x22];
        fVar42 = fVar12*pBank[-0x23]; fVar43 = fVar13*pBank[-0x24];
        pfVar20 = pfVar20 + -0x10; pBank = pBank + -0x20;
    } while (iVar26b != 0xe);
    pfVar22[2] = 0.0f - (((((fVar36 + fVar43) + fVar35) + fVar28) +
                          (((fVar38 + fVar41) + fVar31) + fVar32)) +
                         ((((fVar37 + fVar42) + fVar33) + fVar30) +
                          (((fVar39 + fVar40) + fVar29) + fVar34)));
}

// @ 0x01148a00
void CMpegBase_s01148050::SetBuffer(unsigned char* p)
{
    mBufPtr = p; mBufPtrBase = p; mBufPtrNext = p; mShiftReg = 0; mShiftRegBits = 0;
}
// @ 0x01148a20
void CMpegBase_s01148050::ResetLoadedHistory()
{
    if (mpLoadedPolySynthHistory) memset(mpLoadedPolySynthHistory, 0, (unsigned int)mChannels * 0x900);
}
// @ 0x01148cb0
void CMpegBase_s01148050::ResetBits() { mBufPtrNext = mBufPtr; mShiftReg = 0; mShiftRegBits = 0; }
// @ 0x01148cc0
int CMpegBase_s01148050::Close() { if (mOpened != 0) { mHeader = 0; mOpened = 0; } return 0; }
// @ 0x01148cf0
int CMpegBase_s01148050::AllocateSynth(int numChannels)
{
    int size = numChannels * 0x900;
    void* p = rw::audio::core::gSystem->Alloc(size, "PolySynthHistoryF", 0x10, 0);
    mpPolySynthHistory = p;
    _ReadWriteBarrier();
    if (p == 0) return -1;
    memset(p, 0, size);
    return 0;
}

// @ 0x01148e30
struct EaLayer3DecoderInstance_s01148050 {
    char mData[0x1e4];
    int mLatency;      // +0x1dc
    char pad1e0[4];
    float* mpRawIntData;
    int mRawSamples, mRawOffset, mRawSamplesConsumed;
};
struct HELPER_CEALayer3DecF_s01148050 {
    unsigned char* mInputData; int mMaxSamples; int mNumChannels;
    float** mppResidueArrays; int mResidueArrayInstances;
    EaLayer3DecoderInstance_s01148050* pDecoderInstanceArray; int decoderInstanceCount;
    void ResetDecoders();
    HELPER_CEALayer3DecF_s01148050();
};
void HELPER_CEALayer3DecF_s01148050::ResetDecoders()
{
    int zero = 0;
    int i = 0;
    if (decoderInstanceCount > zero) {
        int offset = 0;
        do {
            int instances = (int)pDecoderInstanceArray;
            *(int*)(offset + instances + 476) = 1105;
            int instances2 = (int)pDecoderInstanceArray;
            *(int*)(offset + instances2 + 468) = zero;
            int instances3 = (int)pDecoderInstanceArray;
            *(unsigned char*)(offset + instances3 + 480) = 1;
            i++;
            offset += 500;
        } while (i < decoderInstanceCount);
    }
    mMaxSamples = zero;
}

#include <string.h>
#pragma intrinsic(memset)

// @ 0x01148e80
HELPER_CEALayer3DecF_s01148050::HELPER_CEALayer3DecF_s01148050()
{
    memset(this, 0, sizeof(*this));
    ResetDecoders();
    mppResidueArrays = 0;
}
#pragma function(memset)
// ---- items of slice s01148050 end

// ---- items of slice s01146dd0 begin
static float g_s01146dd0[64]; // 0x16e8180
// @ 0x01146dd0
static __declspec(noinline) void Dct32(float* outB, float* outA, const float* in)
{
    float t1 = in[0];
    float t2 = t1 + in[31];
    g_s01146dd0[0] = t2;
    float t3 = in[0];
    float t4 = t3 - in[31];
    float t5 = t4 * 0.50060302f;
    g_s01146dd0[31] = t5;
    float t6 = in[1];
    float t7 = t6 + in[30];
    g_s01146dd0[1] = t7;
    float t8 = in[1];
    float t9 = t8 - in[30];
    float t10 = t9 * 0.505470932f;
    g_s01146dd0[30] = t10;
    float t11 = in[29];
    float t12 = t11 + in[2];
    g_s01146dd0[2] = t12;
    float t13 = in[2];
    float t14 = t13 - in[29];
    float t15 = t14 * 0.515447319f;
    g_s01146dd0[29] = t15;
    float t16 = in[3];
    float t17 = t16 + in[28];
    g_s01146dd0[3] = t17;
    float t18 = in[3];
    float t19 = t18 - in[28];
    float t20 = t19 * 0.531042576f;
    g_s01146dd0[28] = t20;
    float t21 = in[27];
    float t22 = t21 + in[4];
    g_s01146dd0[4] = t22;
    float t23 = in[4];
    float t24 = t23 - in[27];
    float t25 = t24 * 0.553103924f;
    g_s01146dd0[27] = t25;
    float t26 = in[5];
    float t27 = t26 + in[26];
    g_s01146dd0[5] = t27;
    float t28 = in[5];
    float t29 = t28 - in[26];
    float t30 = t29 * 0.582934976f;
    g_s01146dd0[26] = t30;
    float t31 = in[25];
    float t32 = t31 + in[6];
    g_s01146dd0[6] = t32;
    float t33 = in[6];
    float t34 = t33 - in[25];
    float t35 = t34 * 0.622504115f;
    g_s01146dd0[25] = t35;
    float t36 = in[7];
    float t37 = t36 + in[24];
    g_s01146dd0[7] = t37;
    float t38 = in[7];
    float t39 = t38 - in[24];
    float t40 = t39 * 0.674808323f;
    g_s01146dd0[24] = t40;
    float t41 = in[23];
    float t42 = t41 + in[8];
    g_s01146dd0[8] = t42;
    float t43 = in[8];
    float t44 = t43 - in[23];
    float t45 = t44 * 0.744536281f;
    g_s01146dd0[23] = t45;
    float t46 = in[9];
    float t47 = t46 + in[22];
    g_s01146dd0[9] = t47;
    float t48 = in[9];
    float t49 = t48 - in[22];
    float t50 = t49 * 0.839349627f;
    g_s01146dd0[22] = t50;
    float t51 = in[21];
    float t52 = t51 + in[10];
    g_s01146dd0[10] = t52;
    float t53 = in[10];
    float t54 = t53 - in[21];
    float t55 = t54 * 0.972568214f;
    g_s01146dd0[21] = t55;
    float t56 = in[11];
    float t57 = t56 + in[20];
    g_s01146dd0[11] = t57;
    float t58 = in[11];
    float t59 = t58 - in[20];
    float t60 = t59 * 1.16943991f;
    g_s01146dd0[20] = t60;
    float t61 = in[19];
    float t62 = t61 + in[12];
    g_s01146dd0[12] = t62;
    float t63 = in[12];
    float t64 = t63 - in[19];
    float t65 = t64 * 1.4841646f;
    g_s01146dd0[19] = t65;
    float t66 = in[13];
    float t67 = t66 + in[18];
    g_s01146dd0[13] = t67;
    float t68 = in[13];
    float t69 = t68 - in[18];
    float t70 = t69 * 2.05778098f;
    g_s01146dd0[18] = t70;
    float t71 = in[17];
    float t72 = t71 + in[14];
    g_s01146dd0[14] = t72;
    float t73 = in[14];
    float t74 = t73 - in[17];
    float t75 = t74 * 3.40760851f;
    g_s01146dd0[17] = t75;
    float t76 = in[15];
    float t77 = t76 + in[16];
    g_s01146dd0[15] = t77;
    float t78 = in[15];
    float t79 = t78 - in[16];
    float t80 = t79 * 10.1900082f;
    g_s01146dd0[16] = t80;
    float t81 = g_s01146dd0[15];
    float t82 = t81 + t2;
    float t83 = t2 - g_s01146dd0[15];
    float t84 = t83 * 0.502419293f;
    g_s01146dd0[47] = t84;
    float t85 = g_s01146dd0[1];
    g_s01146dd0[32] = t82;
    float t86 = g_s01146dd0[14];
    float t87 = t86 + t85;
    float t88 = t85 - g_s01146dd0[14];
    float t89 = t88 * 0.522498608f;
    g_s01146dd0[46] = t89;
    float t90 = g_s01146dd0[2];
    g_s01146dd0[33] = t87;
    float t91 = g_s01146dd0[13];
    float t92 = t91 + t90;
    float t93 = t90 - g_s01146dd0[13];
    float t94 = t93 * 0.566944063f;
    g_s01146dd0[45] = t94;
    float t95 = g_s01146dd0[3];
    g_s01146dd0[34] = t92;
    float t96 = g_s01146dd0[12];
    float t97 = t96 + t95;
    float t98 = t95 - g_s01146dd0[12];
    float t99 = t98 * 0.646821797f;
    g_s01146dd0[44] = t99;
    float t100 = g_s01146dd0[4];
    g_s01146dd0[35] = t97;
    float t101 = g_s01146dd0[11];
    float t102 = t101 + t100;
    float t103 = t100 - g_s01146dd0[11];
    float t104 = t103 * 0.788154602f;
    g_s01146dd0[43] = t104;
    float t105 = g_s01146dd0[5];
    g_s01146dd0[36] = t102;
    float t106 = g_s01146dd0[10];
    float t107 = t106 + t105;
    float t108 = t105 - g_s01146dd0[10];
    float t109 = t108 * 1.06067765f;
    g_s01146dd0[37] = t107;
    float t110 = g_s01146dd0[9];
    g_s01146dd0[42] = t109;
    float t111 = g_s01146dd0[6];
    float t112 = t110 + t111;
    float t113 = t111 - g_s01146dd0[9];
    float t114 = t113 * 1.72244716f;
    g_s01146dd0[38] = t112;
    float t115 = g_s01146dd0[8];
    g_s01146dd0[41] = t114;
    float t116 = g_s01146dd0[7];
    float t117 = t115 + t116;
    float t118 = t116 - g_s01146dd0[8];
    float t119 = t118 * 5.10114861f;
    g_s01146dd0[39] = t117;
    float t120 = g_s01146dd0[16];
    g_s01146dd0[40] = t119;
    float t121 = t120 + t5;
    float t122 = t5 - t120;
    float t123 = t122 * 0.502419293f;
    g_s01146dd0[63] = t123;
    float t124 = g_s01146dd0[17];
    float t125 = t124 + t10;
    float t126 = t10 - t124;
    float t127 = t126 * 0.522498608f;
    g_s01146dd0[62] = t127;
    float t128 = g_s01146dd0[18];
    float t129 = t128 + t15;
    float t130 = t15 - t128;
    float t131 = t130 * 0.566944063f;
    g_s01146dd0[61] = t131;
    float t132 = g_s01146dd0[19];
    float t133 = t132 + t20;
    float t134 = t20 - t132;
    float t135 = t134 * 0.646821797f;
    g_s01146dd0[60] = t135;
    float t136 = g_s01146dd0[20];
    float t137 = t136 + t25;
    float t138 = t25 - t136;
    float t139 = t138 * 0.788154602f;
    float t140 = g_s01146dd0[21];
    g_s01146dd0[52] = t137;
    float t141 = t140 + t30;
    float t142 = t30 - t140;
    float t143 = t142 * 1.06067765f;
    g_s01146dd0[53] = t141;
    float t144 = g_s01146dd0[25];
    g_s01146dd0[59] = t139;
    float t145 = g_s01146dd0[22];
    float t146 = t145 + t144;
    float t147 = t144 - t145;
    float t148 = t147 * 1.72244716f;
    float t149 = g_s01146dd0[23];
    g_s01146dd0[54] = t146;
    g_s01146dd0[57] = t148;
    float t150 = g_s01146dd0[24];
    float t151 = t149 + t150;
    g_s01146dd0[55] = t151;
    float t152 = g_s01146dd0[32];
    float t153 = t150 - t149;
    float t154 = t153 * 5.10114861f;
    float t155 = g_s01146dd0[39];
    g_s01146dd0[56] = t154;
    float t156 = t155 + t152;
    float t157 = t152 - t155;
    float t158 = t157 * 0.509795606f;
    g_s01146dd0[7] = t158;
    float t159 = g_s01146dd0[33];
    g_s01146dd0[58] = t143;
    float t160 = g_s01146dd0[38];
    float t161 = t160 + t159;
    float t162 = t159 - t160;
    float t163 = t162 * 0.601344883f;
    float t164 = g_s01146dd0[37];
    g_s01146dd0[6] = t163;
    float t165 = g_s01146dd0[34];
    float t166 = t164 + t165;
    float t167 = t165 - g_s01146dd0[37];
    float t168 = t167 * 0.899976194f;
    g_s01146dd0[2] = t166;
    g_s01146dd0[5] = t168;
    float t169 = g_s01146dd0[35];
    float t170 = g_s01146dd0[36];
    float t171 = t170 + t169;
    float t172 = t169 - g_s01146dd0[36];
    float t173 = t172 * 2.56291556f;
    g_s01146dd0[3] = t171;
    float t174 = g_s01146dd0[40];
    g_s01146dd0[4] = t173;
    float t175 = g_s01146dd0[47];
    float t176 = t174 + t175;
    float t177 = t175 - g_s01146dd0[40];
    float t178 = t177 * 0.509795606f;
    g_s01146dd0[8] = t176;
    float t179 = g_s01146dd0[41];
    g_s01146dd0[15] = t178;
    float t180 = g_s01146dd0[46];
    float t181 = t179 + t180;
    float t182 = t180 - g_s01146dd0[41];
    float t183 = t182 * 0.601344883f;
    g_s01146dd0[9] = t181;
    float t184 = g_s01146dd0[42];
    g_s01146dd0[14] = t183;
    float t185 = g_s01146dd0[45];
    float t186 = t184 + t185;
    float t187 = t185 - g_s01146dd0[42];
    float t188 = t187 * 0.899976194f;
    g_s01146dd0[10] = t186;
    float t189 = g_s01146dd0[43];
    g_s01146dd0[13] = t188;
    float t190 = g_s01146dd0[44];
    float t191 = t189 + t190;
    float t192 = t190 - g_s01146dd0[43];
    float t193 = t192 * 2.56291556f;
    g_s01146dd0[11] = t191;
    float t194 = g_s01146dd0[55];
    g_s01146dd0[12] = t193;
    float t195 = t194 + t121;
    float t196 = t121 - t194;
    float t197 = t196 * 0.509795606f;
    float t198 = g_s01146dd0[54];
    g_s01146dd0[23] = t197;
    float t199 = t198 + t125;
    float t200 = t125 - t198;
    float t201 = t200 * 0.601344883f;
    g_s01146dd0[22] = t201;
    float t202 = g_s01146dd0[53];
    float t203 = t202 + t129;
    float t204 = t129 - t202;
    float t205 = t204 * 0.899976194f;
    float t206 = g_s01146dd0[57];
    g_s01146dd0[18] = t203;
    float t207 = g_s01146dd0[52];
    g_s01146dd0[21] = t205;
    float t208 = t207 + t133;
    float t209 = t133 - t207;
    float t210 = t209 * 2.56291556f;
    float t211 = g_s01146dd0[56];
    g_s01146dd0[19] = t208;
    float t212 = g_s01146dd0[63];
    g_s01146dd0[20] = t210;
    float t213 = t211 + t212;
    float t214 = t212 - t211;
    float t215 = t214 * 0.509795606f;
    float t216 = g_s01146dd0[62];
    g_s01146dd0[31] = t215;
    float t217 = t206 + t216;
    float t218 = t216 - t206;
    float t219 = t218 * 0.601344883f;
    float t220 = g_s01146dd0[58];
    g_s01146dd0[30] = t219;
    float t221 = g_s01146dd0[61];
    float t222 = t220 + t221;
    float t223 = t221 - g_s01146dd0[58];
    float t224 = t223 * 0.899976194f;
    g_s01146dd0[26] = t222;
    float t225 = g_s01146dd0[59];
    g_s01146dd0[29] = t224;
    float t226 = g_s01146dd0[60];
    float t227 = t225 + t226;
    float t228 = t226 - g_s01146dd0[59];
    float t229 = t228 * 2.56291556f;
    g_s01146dd0[27] = t227;
    float t230 = g_s01146dd0[3];
    g_s01146dd0[28] = t229;
    float t231 = t230 + t156;
    float t232 = t156 - t230;
    float t233 = 0.541196108f;
    float t234 = t232 * t233;
    g_s01146dd0[35] = t234;
    float t235 = g_s01146dd0[2];
    float t236 = t235 + t161;
    float t237 = t161 - g_s01146dd0[2];
    float t238 = t237 * 1.30656302f;
    g_s01146dd0[33] = t236;
    float t239 = g_s01146dd0[7];
    g_s01146dd0[34] = t238;
    float t240 = g_s01146dd0[4];
    float t241 = t239 + t240;
    g_s01146dd0[36] = t241;
    float t242 = g_s01146dd0[7];
    float t243 = t242 - t240;
    float t244 = g_s01146dd0[5];
    float t245 = t243 * t233;
    g_s01146dd0[39] = t245;
    float t246 = g_s01146dd0[6];
    float t247 = t246 + t244;
    g_s01146dd0[37] = t247;
    float t248 = g_s01146dd0[6];
    float t249 = t248 - t244;
    float t250 = t249 * 1.30656302f;
    float t251 = g_s01146dd0[11];
    g_s01146dd0[38] = t250;
    float t252 = g_s01146dd0[8];
    float t253 = t251 + t252;
    float t254 = t252 - g_s01146dd0[11];
    float t255 = t254 * t233;
    g_s01146dd0[43] = t255;
    float t256 = g_s01146dd0[9];
    g_s01146dd0[40] = t253;
    float t257 = g_s01146dd0[10];
    float t258 = t257 + t256;
    float t259 = t256 - g_s01146dd0[10];
    float t260 = t259 * 1.30656302f;
    g_s01146dd0[42] = t260;
    float t261 = g_s01146dd0[15];
    g_s01146dd0[41] = t258;
    float t262 = g_s01146dd0[12];
    float t263 = t261 + t262;
    g_s01146dd0[44] = t263;
    float t264 = g_s01146dd0[15];
    float t265 = t264 - t262;
    float t266 = g_s01146dd0[13];
    float t267 = t265 * t233;
    g_s01146dd0[47] = t267;
    float t268 = g_s01146dd0[14];
    float t269 = t268 + t266;
    g_s01146dd0[45] = t269;
    float t270 = g_s01146dd0[14];
    float t271 = t270 - t266;
    float t272 = t271 * 1.30656302f;
    float t273 = g_s01146dd0[19];
    g_s01146dd0[46] = t272;
    float t274 = t195 - t273;
    float t275 = t274 * t233;
    float t276 = t195 + t273;
    float t277 = g_s01146dd0[18];
    g_s01146dd0[51] = t275;
    float t278 = t199 + t277;
    float t279 = t199 - t277;
    float t280 = t279 * 1.30656302f;
    g_s01146dd0[32] = t231;
    g_s01146dd0[48] = t276;
    g_s01146dd0[49] = t278;
    float t281 = g_s01146dd0[23];
    g_s01146dd0[50] = t280;
    float t282 = g_s01146dd0[20];
    float t283 = t282 + t281;
    float t284 = t281 - t282;
    float t285 = g_s01146dd0[21];
    float t286 = t284 * t233;
    g_s01146dd0[55] = t286;
    float t287 = g_s01146dd0[22];
    float t288 = t285 + t287;
    float t289 = t287 - g_s01146dd0[21];
    float t290 = t289 * 1.30656302f;
    g_s01146dd0[53] = t288;
    float t291 = g_s01146dd0[27];
    g_s01146dd0[54] = t290;
    float t292 = t213 - t291;
    float t293 = t213 + t291;
    float t294 = g_s01146dd0[26];
    float t295 = t292 * t233;
    g_s01146dd0[59] = t295;
    float t296 = t217 - t294;
    float t297 = t296 * 1.30656302f;
    float t298 = t217 + t294;
    float t299 = g_s01146dd0[28];
    g_s01146dd0[58] = t297;
    float t300 = g_s01146dd0[31];
    g_s01146dd0[57] = t298;
    float t301 = t299 + t300;
    float t302 = t300 - t299;
    float t303 = t302 * t233;
    float t304 = g_s01146dd0[29];
    g_s01146dd0[63] = t303;
    float t305 = g_s01146dd0[30];
    float t306 = t304 + t305;
    g_s01146dd0[61] = t306;
    float t307 = g_s01146dd0[33];
    float t308 = t305 - t304;
    float t309 = t308 * 1.30656302f;
    float t310 = g_s01146dd0[34];
    g_s01146dd0[62] = t309;
    float t311 = t307 + t231;
    float t312 = t231 - t307;
    g_s01146dd0[0] = t311;
    float t313 = 0.707106769f;
    float t314 = t312 * t313;
    g_s01146dd0[1] = t314;
    float t315 = g_s01146dd0[35];
    float t316 = t315 - t310;
    float t317 = t316 * t313;
    float t318 = t315 + t310;
    float t319 = g_s01146dd0[37];
    g_s01146dd0[3] = t317;
    float t320 = t317 + t318;
    g_s01146dd0[2] = t320;
    float t321 = g_s01146dd0[36];
    float t322 = t319 + t321;
    float t323 = t321 - t319;
    float t324 = g_s01146dd0[38];
    float t325 = t323 * t313;
    g_s01146dd0[5] = t325;
    float t326 = g_s01146dd0[39];
    g_s01146dd0[4] = t322;
    float t327 = t326 - t324;
    float t328 = t326 + t324;
    float t329 = t327 * t313;
    g_s01146dd0[7] = t329;
    float t330 = t329 + t328;
    float t331 = t330 + g_s01146dd0[4];
    g_s01146dd0[52] = t283;
    g_s01146dd0[56] = t293;
    g_s01146dd0[60] = t301;
    g_s01146dd0[4] = t331;
    float t332 = g_s01146dd0[5];
    float t333 = t330 + t332;
    g_s01146dd0[6] = t333;
    float t334 = g_s01146dd0[7];
    float t335 = t334 + t332;
    float t336 = g_s01146dd0[41];
    g_s01146dd0[5] = t335;
    float t337 = g_s01146dd0[40];
    float t338 = t337 - t336;
    float t339 = t338 * t313;
    g_s01146dd0[9] = t339;
    float t340 = g_s01146dd0[43];
    float t341 = t337 + t336;
    g_s01146dd0[8] = t341;
    float t342 = g_s01146dd0[42];
    float t343 = t342 + t340;
    float t344 = t340 - t342;
    float t345 = g_s01146dd0[45];
    float t346 = t344 * t313;
    g_s01146dd0[11] = t346;
    float t347 = t346 + t343;
    g_s01146dd0[10] = t347;
    float t348 = g_s01146dd0[44];
    float t349 = t348 - t345;
    float t350 = t349 * t313;
    g_s01146dd0[13] = t350;
    float t351 = g_s01146dd0[47];
    float t352 = t348 + t345;
    float t353 = g_s01146dd0[46];
    float t354 = t353 + t351;
    float t355 = t351 - g_s01146dd0[46];
    float t356 = t355 * t313;
    g_s01146dd0[15] = t356;
    float t357 = t356 + t354;
    g_s01146dd0[14] = t354;
    float t358 = t357 + t352;
    float t359 = g_s01146dd0[13];
    float t360 = t357 + t359;
    g_s01146dd0[14] = t360;
    float t361 = g_s01146dd0[15];
    float t362 = t361 + t359;
    g_s01146dd0[13] = t362;
    float t363 = g_s01146dd0[49];
    float t364 = t363 + t276;
    float t365 = t276 - t363;
    float t366 = g_s01146dd0[51];
    float t367 = t365 * t313;
    g_s01146dd0[17] = t367;
    g_s01146dd0[16] = t364;
    float t368 = g_s01146dd0[50];
    float t369 = t366 + t368;
    float t370 = t366 - t368;
    float t371 = g_s01146dd0[55];
    float t372 = t370 * t313;
    float t373 = t369 + t372;
    g_s01146dd0[19] = t372;
    float t374 = g_s01146dd0[53];
    g_s01146dd0[18] = t373;
    float t375 = t374 + t283;
    float t376 = t283 - t374;
    g_s01146dd0[12] = t358;
    float t377 = g_s01146dd0[54];
    float t378 = t371 - t377;
    float t379 = t378 * t313;
    float t380 = t371 + t377;
    float t381 = t380 + t379;
    float t382 = t375 + t381;
    g_s01146dd0[20] = t382;
    float t383 = t376 * t313;
    g_s01146dd0[23] = t379;
    float t384 = t383 + t381;
    float t385 = g_s01146dd0[62];
    g_s01146dd0[22] = t384;
    float t386 = g_s01146dd0[57];
    float t387 = t383 + t379;
    g_s01146dd0[21] = t387;
    float t388 = t293 + t386;
    g_s01146dd0[24] = t388;
    float t389 = g_s01146dd0[59];
    float t390 = t293 - t386;
    float t391 = t390 * t313;
    g_s01146dd0[25] = t391;
    float t392 = g_s01146dd0[58];
    float t393 = t392 + t389;
    float t394 = t389 - t392;
    float t395 = g_s01146dd0[63];
    float t396 = t394 * t313;
    g_s01146dd0[27] = t396;
    float t397 = t393 + t396;
    float t398 = g_s01146dd0[61];
    g_s01146dd0[26] = t397;
    float t399 = t301 - t398;
    float t400 = t399 * t313;
    float t401 = t301 + t398;
    float t402 = t385 + t395;
    float t403 = t395 - t385;
    float t404 = t403 * t313;
    g_s01146dd0[31] = t404;
    float t405 = t402 + t404;
    float t406 = t400 + t405;
    g_s01146dd0[30] = t406;
    float t407 = g_s01146dd0[0];
    float t408 = t401 + t405;
    g_s01146dd0[28] = t408;
    float t409 = t400 + t404;
    g_s01146dd0[29] = t409;
    outB[256] = t407;
    float t410 = g_s01146dd0[4];
    outB[192] = t410;
    float t411 = g_s01146dd0[2];
    outB[128] = t411;
    float t412 = g_s01146dd0[6];
    outB[64] = t412;
    float t413 = g_s01146dd0[1];
    outB[0] = t413;
    float t414 = g_s01146dd0[1];
    outA[0] = t414;
    float t415 = g_s01146dd0[5];
    outA[64] = t415;
    float t416 = g_s01146dd0[3];
    outA[128] = t416;
    float t417 = g_s01146dd0[7];
    outA[192] = t417;
    float t418 = g_s01146dd0[12];
    float t419 = t418 + g_s01146dd0[8];
    g_s01146dd0[8] = t419;
    outB[224] = t419;
    float t420 = g_s01146dd0[12];
    float t421 = t420 + g_s01146dd0[10];
    g_s01146dd0[12] = t421;
    outB[160] = t421;
    float t422 = g_s01146dd0[14];
    float t423 = t422 + g_s01146dd0[10];
    g_s01146dd0[10] = t423;
    outB[96] = t423;
    float t424 = g_s01146dd0[14];
    float t425 = t424 + g_s01146dd0[9];
    g_s01146dd0[14] = t425;
    outB[32] = t425;
    float t426 = g_s01146dd0[13];
    float t427 = t426 + g_s01146dd0[9];
    g_s01146dd0[9] = t427;
    outA[32] = t427;
    float t428 = g_s01146dd0[13];
    float t429 = t428 + g_s01146dd0[11];
    g_s01146dd0[13] = t429;
    outA[96] = t429;
    float t430 = g_s01146dd0[15];
    float t431 = t430 + g_s01146dd0[11];
    g_s01146dd0[11] = t431;
    outA[160] = t431;
    float t432 = g_s01146dd0[15];
    outA[224] = t432;
    float t433 = g_s01146dd0[24];
    float t434 = t433 + g_s01146dd0[28];
    float t435 = g_s01146dd0[16];
    g_s01146dd0[24] = t434;
    float t436 = t435 + t434;
    outB[240] = t436;
    float t437 = g_s01146dd0[20];
    float t438 = t437 + g_s01146dd0[24];
    outB[208] = t438;
    float t439 = g_s01146dd0[26];
    float t440 = t439 + g_s01146dd0[28];
    float t441 = g_s01146dd0[20];
    g_s01146dd0[28] = t440;
    float t442 = t441 + t440;
    outB[176] = t442;
    float t443 = g_s01146dd0[18];
    float t444 = t443 + g_s01146dd0[28];
    outB[144] = t444;
    float t445 = g_s01146dd0[26];
    float t446 = t445 + g_s01146dd0[30];
    float t447 = g_s01146dd0[18];
    g_s01146dd0[26] = t446;
    float t448 = t447 + t446;
    outB[112] = t448;
    float t449 = g_s01146dd0[22];
    float t450 = t449 + g_s01146dd0[26];
    outB[80] = t450;
    float t451 = g_s01146dd0[25];
    float t452 = t451 + g_s01146dd0[30];
    float t453 = g_s01146dd0[22];
    g_s01146dd0[30] = t452;
    float t454 = t453 + t452;
    outB[48] = t454;
    float t455 = g_s01146dd0[17];
    float t456 = t455 + g_s01146dd0[30];
    outB[16] = t456;
    float t457 = g_s01146dd0[25];
    float t458 = t457 + g_s01146dd0[29];
    float t459 = g_s01146dd0[17];
    g_s01146dd0[25] = t458;
    float t460 = t459 + t458;
    outA[16] = t460;
    float t461 = g_s01146dd0[21];
    float t462 = t461 + g_s01146dd0[25];
    outA[48] = t462;
    float t463 = g_s01146dd0[27];
    float t464 = t463 + g_s01146dd0[29];
    float t465 = g_s01146dd0[21];
    g_s01146dd0[29] = t464;
    float t466 = t465 + t464;
    outA[80] = t466;
    float t467 = g_s01146dd0[19];
    float t468 = t467 + g_s01146dd0[29];
    outA[112] = t468;
    float t469 = g_s01146dd0[27];
    float t470 = t469 + g_s01146dd0[31];
    float t471 = g_s01146dd0[19];
    g_s01146dd0[27] = t470;
    float t472 = t471 + t470;
    outA[144] = t472;
    float t473 = g_s01146dd0[23];
    float t474 = t473 + g_s01146dd0[27];
    outA[176] = t474;
    float t475 = g_s01146dd0[23];
    float t476 = t475 + g_s01146dd0[31];
    outA[208] = t476;
    float t477 = g_s01146dd0[31];
    outA[240] = t477;
}
// ---- items of slice s01146dd0 end

// ---- items of slice s01145d10 begin
extern "C" const uint8_t  g_14cb50e_s01145d10[];   // 0x14cb50e
#if _MSC_VER < 1400
#define RESTRICT_s01145d10   // the 2003 compiler (vc71 rows of this file) has no __restrict
#else
#define RESTRICT_s01145d10 __restrict
#endif
extern "C" const float    g_antialiasCs_14cb788[8] = { 0.8574929f, 0.881742f, 0.94962865f, 0.9833146f, 0.9955178f, 0.9991606f, 0.9998992f, 0.99999315f };  // 0x014cb788
extern "C" const float    g_antialiasCa_14cb7a8[8] = { -0.51449573f, -0.47173196f, -0.31337744f, -0.1819132f, -0.09457419f, -0.040965583f, -0.014198569f, -0.0036999746f };  // 0x014cb7a8
extern "C" const uint8_t  g_reorderWidths_s01145d10[]; // 0x14cba10
struct GranuleInfo_s01145d10 {
    uint16_t part2And3Length; uint16_t bigValues; uint16_t scaleFacCompress;
    uint8_t globalGain; uint8_t windowSwitchingFlag; uint8_t blockType; uint8_t mixedBlockFlag;
    uint8_t region0Count; uint8_t region1Count; uint8_t tableSelect[3];
    uint8_t count1TableSelect; uint8_t subBlockGain[3]; uint8_t preFlag; uint32_t scaleFacScale;
};
struct HuffTable_s01145d10 { uint16_t tableSize; uint16_t pad02; int16_t* pEntries; };
class CMpegLayer3Base_s01145d10 {
public:
    uint8_t pad00[0x3c]; uint8_t sfreq; uint8_t pad3d[0x50 - 0x3d];
    HuffTable_s01145d10 mHuffTables[32]; uint8_t pad150[4];
    GranuleInfo_s01145d10 mGranuleInfo[2][2]; uint8_t pad1b4[0x2c4 - 0x1b4];
    float* mpLoadedPrevBlockX4;
    void Reorder(int gr, int ch, float* src, float* dst);
    void Antialias(int gr, int ch, float* xr);
};

struct SfBandIndex { uint16_t l[23]; uint8_t s[14]; };
extern "C" const SfBandIndex g_14cb4e0[];                                           // 0x014cb4e0  by sampling rate
// Puts the lines of short blocks back in frequency order, the three windows side by side (ISO 11172-3 reorder).
// @ 0x01145d10
void CMpegLayer3Base_s01145d10::Reorder(int gr, int ch, float* src, float* dst)
{
    const float* in = src;
    float* output = dst;
    GranuleInfo_s01145d10* gi = &mGranuleInfo[gr][ch];
    if (!gi->windowSwitchingFlag || gi->blockType != 2)
        return;
    if (gi->mixedBlockFlag) {
        int sfb;
        int start;
        int lines;
        int index;
        int srcLine;
        unsigned count;
        unsigned out;
        unsigned from;
        unsigned to;
        for (index = 0; index < 36; index++)
            dst[index] = src[index];
        for (sfb = 3, start = g_14cb4e0[sfreq].s[3], lines = g_14cb4e0[sfreq].s[4] - start; sfb < 13;
             sfb++, start = g_14cb4e0[sfreq].s[sfb], lines = g_14cb4e0[sfreq].s[sfb + 1] - start) {
            srcLine = start * 3;
            for (count = 0, out = 0; count < lines; count++, out += 3) {
                from = srcLine + count;
                to = srcLine + out;
                output[to] = in[from];
                from += lines;
                to++;
                output[to] = in[from];
                from += lines;
                to++;
                output[to] = in[from];
            }
        }
    } else {
        int sfb;
        int lines;
        int freq;
        int srcLine;
        int dstLine;
        const uint8_t* widths = g_reorderWidths_s01145d10 + sfreq * 10;
        dst[0] = src[0];
        dst[1] = src[4];
        dst[2] = src[8];
        dst[3] = src[1];
        dst[4] = src[5];
        dst[5] = src[9];
        dst[6] = src[2];
        dst[7] = src[6];
        dst[8] = src[10];
        dst[9] = src[3];
        dst[10] = src[7];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[16];
        dst[14] = src[20];
        dst[15] = src[13];
        dst[16] = src[17];
        dst[17] = src[21];
        dst[18] = src[14];
        dst[19] = src[18];
        dst[20] = src[22];
        dst[21] = src[15];
        dst[22] = src[19];
        dst[23] = src[23];
        dst[24] = src[24];
        dst[25] = src[28];
        dst[26] = src[32];
        dst[27] = src[25];
        dst[28] = src[29];
        dst[29] = src[33];
        dst[30] = src[26];
        dst[31] = src[30];
        dst[32] = src[34];
        dst[33] = src[27];
        dst[34] = src[31];
        dst[35] = src[35];
        for (sfb = 0, srcLine = 36, dstLine = 36; sfb < 10; sfb++) {
            lines = widths[sfb];
            const int twice = lines * 2;
            for (freq = 0; freq < lines; freq += 2) {
                const float* a = src + srcLine;
                float* b = dst + dstLine;
                b[0] = a[0];
                b[1] = a[lines];
                b[2] = a[twice];
                b[3] = a[1];
                b[4] = a[lines + 1];
                b[5] = a[twice + 1];
                srcLine += 2;
                dstLine += 6;
            }
            srcLine += twice;
        }
    }
}

// @ 0x01146200
void CMpegLayer3Base_s01145d10::Antialias(int gr, int ch, float* xr)
{
    GranuleInfo_s01145d10* gi = &mGranuleInfo[gr][ch];

    if (gi->windowSwitchingFlag && gi->blockType == 2 && !gi->mixedBlockFlag)
        return;

    float* end;
    if (gi->windowSwitchingFlag && gi->mixedBlockFlag && gi->blockType == 2)
        end = xr + 18;
    else
        end = xr + 558;

    for (float* p = xr; p < end; p += 18) {
        for (int ss = 0; ss < 8; ss++) {
            float* u = p + 17 - ss;
            float* RESTRICT_s01145d10 d = p + 18 + ss;
            float bu = *u;
            *u = *u * g_antialiasCs_14cb788[ss] - *d * g_antialiasCa_14cb7a8[ss];
            *d = *d * g_antialiasCs_14cb788[ss] + bu * g_antialiasCa_14cb7a8[ss];
        }
    }
}

// @ 0x01146940
#define SIGNFLIP_s01145d10(off) _mm_store_ps(p + (off), _mm_mul_ps(_mm_load_ps(p + (off)), mask));
#define SIGNFLIP9_s01145d10(b) SIGNFLIP_s01145d10((b) + 4) SIGNFLIP_s01145d10((b) + 12) SIGNFLIP_s01145d10((b) + 20) \
    SIGNFLIP_s01145d10((b) + 28) SIGNFLIP_s01145d10((b) + 36) SIGNFLIP_s01145d10((b) + 44) \
    SIGNFLIP_s01145d10((b) + 52) SIGNFLIP_s01145d10((b) + 60) SIGNFLIP_s01145d10((b) + 68)
void HELPER_SignFlip(float* p)
{
    __m128 mask = _mm_set_ps(-1.0f, 1.0f, -1.0f, 1.0f);
    SIGNFLIP9_s01145d10(0);   SIGNFLIP9_s01145d10(72);  SIGNFLIP9_s01145d10(144); SIGNFLIP9_s01145d10(216);
    SIGNFLIP9_s01145d10(288); SIGNFLIP9_s01145d10(360); SIGNFLIP9_s01145d10(432); SIGNFLIP9_s01145d10(504);
    p = (float*)(size_t)8;
    const float* volatile keepP = p;
    (void)keepP;
}
#undef SIGNFLIP9_s01145d10
#undef SIGNFLIP_s01145d10

// @ 0x01146a10
#define GATHER_s01145d10(b, k) _mm_store_ps(dst + (b) * 32 + (k) * 4, _mm_load_ps(src + (b) * 4 + (k) * 72));
#define GATHER_ROW_s01145d10(b) GATHER_s01145d10(b,0) GATHER_s01145d10(b,1) GATHER_s01145d10(b,2) GATHER_s01145d10(b,3) \
    GATHER_s01145d10(b,4) GATHER_s01145d10(b,5) GATHER_s01145d10(b,6) GATHER_s01145d10(b,7)
void HELPER_GatherHistories(float* src, float* dst)
{
    GATHER_ROW_s01145d10(0)  GATHER_ROW_s01145d10(1)  GATHER_ROW_s01145d10(2)  GATHER_ROW_s01145d10(3)
    GATHER_ROW_s01145d10(4)  GATHER_ROW_s01145d10(5)  GATHER_ROW_s01145d10(6)  GATHER_ROW_s01145d10(7)
    GATHER_ROW_s01145d10(8)  GATHER_ROW_s01145d10(9)  GATHER_ROW_s01145d10(10) GATHER_ROW_s01145d10(11)
    GATHER_ROW_s01145d10(12) GATHER_ROW_s01145d10(13) GATHER_ROW_s01145d10(14) GATHER_ROW_s01145d10(15)
    GATHER_ROW_s01145d10(16) GATHER_ROW_s01145d10(17)
    dst = (float*)(size_t)18;
    const float* volatile keepDst = dst;
    (void)keepDst;
}
#undef GATHER_ROW_s01145d10
#undef GATHER_s01145d10
// ---- items of slice s01145d10 end

// ---- items of slice s011443b0 begin
#define SBLIMIT_s011443b0 32
#define SSLIMIT_s011443b0 18
struct SfBandIndex_s011443b0 { int16_t l[23]; uint8_t s[14]; };
extern "C" const SfBandIndex_s011443b0 g_sfBandIndex_s011443b0[]; // 0x14cb4e0
extern "C" const float g_isRatio_s011443b0[];                     // 0x14cb648
extern "C" const float g_lsfIsTable_s011443b0[2][32];             // 0x14cb688
extern "C" void FUN_01144270(float* xr);                          // 0x1144270
struct GrInfo_s011443b0 {
    char pad0[4]; uint16_t scalefac_compress; char pad6;
    uint8_t window_switching_flag; uint8_t block_type; uint8_t mixed_block_flag;
    char padA[0x18 - 0xa];
};
struct ScaleFac_s011443b0 { int16_t l[23]; int16_t s[3][13]; };
struct Layer3Decoder_s011443b0 {
    char pad0[0x3b]; uint8_t lsf; uint8_t sfreq; char pad3d[0x43 - 0x3d];
    uint8_t mode; uint8_t mode_ext; char pad45[0x154 - 0x45];
    GrInfo_s011443b0 grInfo[9]; char pad22c[0x230 - 0x22c];
    ScaleFac_s011443b0 scalefac; char pad2ac[0x2c8 - 0x2ac];
    int* is_pos; float* is_ratio; float* k;
    __forceinline void KValues(unsigned int p, unsigned int io, int i) {
        float* kk = k;
        if (p == 0) { kk[i] = 1.0f; kk[576 + i] = 1.0f; }
        else if (p & 1) { kk[i] = g_lsfIsTable_s011443b0[io][(p + 1) >> 1]; kk[576 + i] = 1.0f; }
        else { kk[i] = 1.0f; kk[576 + i] = g_lsfIsTable_s011443b0[io][p >> 1]; }
    }
    __forceinline void SetIsPos(int i, int pos, unsigned int io) {
        is_pos[i] = pos;
        if (is_pos[i] != 7) {
            if (lsf) KValues((unsigned int)is_pos[i], io, i);
            else is_ratio[i] = g_isRatio_s011443b0[is_pos[i]];
        }
    }
    __forceinline void CopyIsPos(int dst, int src) {
        is_pos[dst] = is_pos[src];
        if (!lsf) is_ratio[dst] = is_ratio[src];
        else { k[dst] = k[src]; k[576 + dst] = k[576 + src]; }
    }
    __forceinline void ShortWindow(int j, int sfb, unsigned int io) {
        for (; sfb < 12; ++sfb) {
            const SfBandIndex_s011443b0& u = g_sfBandIndex_s011443b0[sfreq];
            int sb = u.s[sfb + 1] - u.s[sfb];
            int i = 3 * u.s[sfb] + j * sb;
            for (; sb > 0; --sb) { SetIsPos(i, scalefac.s[j][sfb], io); ++i; }
        }
        const SfBandIndex_s011443b0& v = g_sfBandIndex_s011443b0[sfreq];
        int src = 3 * v.s[10] + j * (v.s[11] - v.s[10]);
        int sb = v.s[12] - v.s[11];
        int i = 3 * v.s[11] + j * sb;
        for (; sb > 0; --sb) { CopyIsPos(i, src); ++i; }
    }
    __forceinline int LastNonZeroShortBand(float (*xr)[SBLIMIT_s011443b0][SSLIMIT_s011443b0], int j, int lowest, int sfbcnt) {
        for (int sfb = 12; sfb >= lowest; --sfb) {
            const SfBandIndex_s011443b0& u = g_sfBandIndex_s011443b0[sfreq];
            int lines = u.s[sfb + 1] - u.s[sfb];
            int i = 3 * u.s[sfb] + (j + 1) * lines - 1;
            while (lines > 0) {
                if ((&xr[1][0][0])[i] != 0.0f) { sfbcnt = sfb; sfb = -10; lines = -10; }
                --lines; --i;
            }
        }
        return sfbcnt;
    }
};

// @ 0x011443b0
extern "C" void FUN_011443b0(Layer3Decoder_s011443b0* self, int gr, float xr[2][SBLIMIT_s011443b0][SSLIMIT_s011443b0])
{
    Layer3Decoder_s011443b0& L = *self;
    bool i_stereo = (L.mode == 1 && (L.mode_ext & 1)) ? true : false;
    bool ms_stereo = (L.mode == 1 && (L.mode_ext & 2)) ? true : false;
    if (i_stereo) {
        GrInfo_s011443b0* gi = &L.grInfo[gr];
        unsigned int io = gi->scalefac_compress & 1;
        for (int i = 0; i < 576; ++i) L.is_pos[i] = 7;
        if (gi->window_switching_flag && gi->block_type == 2) {
            if (gi->mixed_block_flag) {
                int max_sfb = 0;
                for (int j = 0; j < 3; ++j) {
                    int sfb = L.LastNonZeroShortBand(xr, j, 3, 2) + 1;
                    if (sfb > max_sfb) max_sfb = sfb;
                    L.ShortWindow(j, sfb, io);
                }
                if (max_sfb <= 3) {
                    int i = 2, ss = 17, sb = -1;
                    do {
                        if (xr[1][i][ss] != 0.0f) { sb = i * 18 + ss; break; }
                        if (--ss < 0) { --i; ss = 17; }
                    } while (i >= 0);
                    const SfBandIndex_s011443b0& t = g_sfBandIndex_s011443b0[L.sfreq];
                    int sfb = 0;
                    while (t.l[sfb] <= sb) ++sfb;
                    i = t.l[sfb];
                    for (; sfb < 8; ++sfb) {
                        const SfBandIndex_s011443b0& u = g_sfBandIndex_s011443b0[L.sfreq];
                        for (sb = u.l[sfb + 1] - u.l[sfb]; sb > 0; --sb) { L.SetIsPos(i, L.scalefac.l[sfb], io); ++i; }
                    }
                }
            } else {
                for (int j = 0; j < 3; ++j) {
                    int sfb = L.LastNonZeroShortBand(xr, j, 0, -1) + 1;
                    L.ShortWindow(j, sfb, io);
                }
            }
        } else {
            int i = 31, ss = 17, sb = 0;
            do {
                if (xr[1][i][ss] != 0.0f) { sb = i * 18 + ss; break; }
                if (--ss < 0) { --i; ss = 17; }
            } while (i >= 0);
            const SfBandIndex_s011443b0& t = g_sfBandIndex_s011443b0[L.sfreq];
            int sfb = 0;
            while (t.l[sfb] <= sb) ++sfb;
            i = t.l[sfb];
            for (; sfb < 21; ++sfb) {
                const SfBandIndex_s011443b0& u = g_sfBandIndex_s011443b0[L.sfreq];
                for (sb = u.l[sfb + 1] - u.l[sfb]; sb > 0; --sb) { L.SetIsPos(i, L.scalefac.l[sfb], io); ++i; }
            }
            const SfBandIndex_s011443b0& v = g_sfBandIndex_s011443b0[L.sfreq];
            int src = v.l[20];
            for (sb = 576 - v.l[21]; sb > 0; --sb) { if (i >= 576) break; L.CopyIsPos(i, src); ++i; }
        }
        int i = 0;
        for (int sb = 0; sb < SBLIMIT_s011443b0 * SSLIMIT_s011443b0; sb += SSLIMIT_s011443b0) {
            for (int ss = 0; ss < SSLIMIT_s011443b0; ++ss, ++i) {
                float* l = &xr[0][0][0] + sb + ss;
                float* r = &xr[1][0][0] + sb + ss;
                if (L.is_pos[i] == 7) {
                    if (ms_stereo) {
                        float a = *l, b = *r;
                        *l = (b + a) * 0.70710677f;
                        *r = (a - b) * 0.70710677f;
                    }
                } else if (!L.lsf) {
                    float t = *l / (L.is_ratio[i] + 1.0f);
                    *r = t; *l = L.is_ratio[i] * t;
                } else {
                    float k1 = L.k[576 + i], x = *l;
                    *l = L.k[i] * x; *r = k1 * x;
                }
            }
        }
    } else if (ms_stereo) {
        FUN_01144270(&xr[0][0][0]);
    }
}
// ---- items of slice s011443b0 end

// ---- items of slice s01140b70 begin (stand-ins named by address where the file already has another type)
extern "C" void _ReadWriteBarrier(void);
extern "C" int   SndStream_getState(int index) throw(...);     // 0x1132300
extern "C" void  FUN_01157430(void*);                        // 0x1157430
extern "C" void  FUN_01157410(void*);                        // 0x1157410
extern "C" void  FUN_011741b0(void*);                        // 0x11741b0
extern "C" void  SNDMEMI_alloc(void*, int);                  // 0x113ec90
void F_0113f8f0(int, int, int);                              // 0x113f8f0
int F_0113f780(int, int, int*, int*);                       // 0x113f780

typedef void (*CbFn_s011416b0)();
struct SndCbRegistry_s011416b0 {
    signed char count;       // +0x00  0x16e7c1e
    char pad[0x21];
    CbFn_s011416b0 table[8]; // +0x22  0x16e7c40
};
extern unsigned char g_16e7c1e;   // 0x16e7c1e, defined in cmn/ssysinit.cpp
static inline SndCbRegistry_s011416b0& CbRegistry_s011416b0() { return *(SndCbRegistry_s011416b0*)&g_16e7c1e; }

// The decoder/filter objects used at 0x01141780 and 0x01141920 (this file's SndDecoder above
// is the 0x011402f0 PCM decoder and has a different layout).
struct SndDecoder_s01140b70 {       // 0x1c bytes
    void*        codec;        // +0x00
    int          f04;          // +0x04
    int          f08;          // +0x08
    unsigned short w0c;        // +0x0c
    unsigned short w0e;        // +0x0e
    unsigned char pad10[8];    // +0x10
    int          refcnt;       // +0x18
};
struct SndFilter_s01141780 {
    void* filterfn;      // +0x00
    void* restorefn;     // +0x04
    unsigned char pad08[0x12];
    unsigned char b1a;   // +0x1a
    unsigned char pad1b;
    SndDecoder_s01140b70* decoder; // +0x1c
    int f20;             // +0x20
    int f24;             // +0x24
    int f28;             // +0x28
    void* f2c;           // +0x2c
    int f30;             // +0x30
    unsigned char b34;   // +0x34
    unsigned char b35;   // +0x35
};
struct Codec {
    int FUN_01156dd0();                           // 0x1156dd0
    int FUN_01156d70(int p, int n, int q);         // 0x1156d70
    void FUN_01157410();                           // 0x1157410
    int FUN_01157430();                           // 0x1157430
};
struct Codec_s01156960 { int FUN_01156df0(int out, int n); }; // 0x1156df0
struct MethodHolder_s01141740 { void FUN_011e6cd0(int a); }; // 0x11e6cd0
struct PopNode_s01141200 { PopNode_s01141200* next; PopNode_s01141200* prev; };
struct PopList_s01141200 { PopNode_s01141200* head; PopNode_s01141200* tail; int count; };

// @ 0x01141190
extern "C" void FUN_01141190(int* p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

// @ 0x01141200
// Returns the popped head (0 when empty), kept in eax to the ret: the voice allocator uses it.
extern "C" int* FUN_01141200(int* list)
{
    PopList_s01141200* l = (PopList_s01141200*)list;
    PopNode_s01141200* node = l->head;
    if (node) {
        PopNode_s01141200* next = node->next;
        l->head = next;
        if (next == 0)
            l->tail = 0;
        else
            next->prev = 0;
        l->count--;
    }
    return (int*)node;
}

// @ 0x01141270
struct SndNode_01141270 { SndNode_01141270* mpNext; int m4; int m8; volatile unsigned int mHandle; };
struct SndOwner_01141270 { char pad[0x114]; SndNode_01141270* mpHead; };
extern "C" void* FUN_01141270(unsigned int handle)
{
    if ((int)handle < 0)
        return 0;
    SndOwner_01141270* o = (SndOwner_01141270*)SndStream_getState(handle & 0xff);
    if (o == 0)
        return 0;
    SndNode_01141270* p;
    for (p = o->mpHead; p != 0; p = p->mpNext) {
        if (p->mHandle == handle)
            break;
    }
    return p;
}

// @ 0x011416b0
extern "C" void FUN_011416b0(int p)
{
    for (int i = 0; i < CbRegistry_s011416b0().count; ++i) {
        if ((int)CbRegistry_s011416b0().table[i] == p) {
            --CbRegistry_s011416b0().count;
            for (; i < CbRegistry_s011416b0().count; ++i)
                CbRegistry_s011416b0().table[i] = CbRegistry_s011416b0().table[i + 1];
            return;
        }
    }
}

// @ 0x01141740
extern "C" int FUN_01141740(int param_1, int param_2)
{
    if (g_16e7c1c == 0)
        return 0xfffffff6;
    int o = SndStream_getState(param_1);
    if (o == 0)
        return 0xfffffff8;
    void* t = *(void**)((char*)o + 4);
    ((MethodHolder_s01141740*)t)->FUN_011e6cd0(param_2);
    return 0;
}

// @ 0x01141780
extern "C" int FUN_01141780(SndFilter_s01141780* f, int n, int unused, int buf)
{
    SndDecoder_s01140b70* dec = f->decoder;
    float* output = (float*)buf;
    int written = 0;

    if (f->f28 != 0) {
        F_0113f8f0((int)f->f2c, f->b35, f->f28);
        f->f28 = 0;
    }

    while (written < n) {
        if (f->f24 >= f->f20) {
            int out;
            f->f30 = F_0113f780((int)f->f2c, f->b35, &f->f20, &out);
            if (f->f30 != 0) {
                if (f->b1a == 0 || f->b34 > 2) {
                    if (out == 0)
                        ((Codec*)dec->codec)->FUN_01156dd0();
                    ((Codec*)dec->codec)->FUN_01156d70(f->f30, 0x7fffffff, f->f20);
                }
                f->f24 = 0;
            } else {
                if (f->f28 != 0)
                    SNDMEMI_alloc(output + written, (n - written) * 4);
                written = n;
            }
        }

        int cnt = f->f20 - f->f24;
        if (n - written < cnt)
            cnt = n - written;
        f->f28 += cnt;
        f->f24 += cnt;

        if (cnt != 0) {
            if (f->b1a != 0 && f->b34 <= 2) {
                memcpy(output + written, (float*)dec->f04 + dec->w0e, cnt * 4);
            } else {
                if (f->b1a == 0 && f->b34 == 2) {
                    SndDecoder_s01140b70* d = f->decoder;
                    int total = d->w0c + cnt;
                    if (total > d->f08)
                        GrowScratch((void**)&d->f04, &d->f08, total, 4);
                }
                float* channels[2];
                channels[0] = output + written;
                if (f->b34 == 2)
                    channels[1] = (float*)dec->f04 + dec->w0c;
                ((Codec_s01156960*)dec->codec)->FUN_01156df0((int)channels, cnt);
            }
        }

        // w0c and w0e are the write and read positions; b1a selects one of them
        (&dec->w0c)[f->b1a] += (unsigned short)cnt;
        written += cnt;
        if (dec->w0c == dec->w0e) {
            dec->w0c = 0;
            dec->w0e = 0;
        }
    }
    return f->f28;
}

// @ 0x01141920
extern "C" void FUN_01141920(SndFilter_s01141780* f)
{
    if (f->decoder != 0) {
        f->decoder->refcnt--;
        if (f->decoder->refcnt == 0) {
            void* c = f->decoder->codec;
            if (c != 0) {
                ((Codec*)c)->FUN_01157430();
                FUN_011741b0(c);
            }
            void* p = (void*)f->decoder->f04;
            if (p != 0) {
                rw::audio::core::gSystem->Free(p, 0);
                f->decoder->f04 = 0;
            }
            rw::audio::core::gSystem->Free(f->decoder, 0);
            f->decoder = 0;
        }
    }
}
// ---- items of slice s01140b70 end

// ---- items of slice s01141a90 begin
struct Dec19 {              // EALayer3 decoder node
    void* codec;            // +0x00
    int f04;                // +0x04
    int f08;                // +0x08
    unsigned short w0c;     // +0x0c
    unsigned short w0e;     // +0x0e
    int f10;                // +0x10
    int f14;                // +0x14
    unsigned char b18;      // +0x18
    unsigned char b19;      // +0x19
};
extern "C" Dec19* g_16e8064; // 0x16e8064
extern "C" Dec19* g_16e8068; // 0x16e8068
struct SndFilter_s01141a90 {
    void* filterfn;      // +0x00
    void* restorefn;     // +0x04
    unsigned char pad08[0x12];
    unsigned char b1a;   // +0x1a
    unsigned char pad1b;
    Dec19* decoder;      // +0x1c
    int f20;             // +0x20
    int mode;            // +0x24
    int f28;             // +0x28
    int f2c;             // +0x2c
    int f30;             // +0x30
};

// @ 0x01141a90
struct Il2cP_s01141a90 { int a8; int a12; int a16; };
extern "C" int __cdecl FUN_01141a90(int a4, Il2cP_s01141a90 p_s)
{
    int t33;
    int t34;
    int t32;
    int t1008;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int v_l8[2];
    int t1025;
    int t1032;
    int t1038;
    int t1044;
    t33 = (int)((int)(p_s.a16));
    t34 = (int)((int)(p_s.a8));
    t32 = (int)((int)0);
    if (t34 > (int)0) {
        do {
            do {
                if ((unsigned char)*(unsigned char*)((char*)(a4) + 26) != (unsigned char)0) {
                    if ((int)*(int*)((char*)(a4) + 36) <= (int)2) {
                        t1008 = (int)(*(int*)((char*)(a4) + 28));
                        memcpy((void*)(t33), (const void*)((unsigned int)(((int)(((int)(*(int*)((char*)(t1008) + 4))) + ((int)(((int)(*(unsigned short*)((char*)(t1008) + 14))) << (int)2)))))), (unsigned int)((unsigned int)(((int)(((int)(t34 << (int)2)))))));
                        t1016 = t34;
                        t32 = t34;
                        t34 = (int)((int)0);
                        break;
                    }
                } else if ((int)*(int*)((char*)(a4) + 36) == (int)2) {
                    t1017 = (int)(*(int*)((char*)(a4) + 28));
                    t1019 = (int)(((int)(*(unsigned short*)((char*)(t1017) + 12))) + t34);
                    t1020 = (int)(t1017 + (int)8);
                    if (t1019 > (int)*(int*)((char*)(t1017) + 8)) {
                        GrowScratch((void **)((unsigned int)(((int)(t1017 + (int)4)))), (int *)(t1020), t1019, (unsigned int)((int)4));
                    }
                }
                (*(int*)&v_l8[0]) = t33;
                if ((int)*(int*)((char*)(a4) + 36) == (int)2) {
                    t1025 = (int)(*(int*)((char*)(a4) + 28));
                    (*(int*)&v_l8[1]) = (int)(((int)(((int)(*(int*)((char*)(t1025) + 4))) + ((int)(((int)(*(unsigned short*)((char*)(t1025) + 12))) << (int)2)))));
                }
                t1032 = (int)((Codec_s01156960*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(a4) + 28)))))))))->FUN_01156df0((int)&v_l8, t34);
                t1016 = t1032;
                *(int*)((char*)(a4) + 32) += t1016;
                t32 = (int)(t32 + t1016);
            } while (0);
            t33 = (int)(t33 + ((int)(t1016 << (int)2)));
            if ((int)*(int*)((char*)(a4) + 36) <= (int)2) {
                *(unsigned short*)((char*)(((int)(*(int*)((char*)(a4) + 28)))) + (((int)(*(unsigned char*)((char*)(a4) + 26))))*2 + 12) += (unsigned short)(t1016);
                t1038 = (int)(*(int*)((char*)(a4) + 28));
                if (((unsigned short)(*(unsigned short*)((char*)(t1038) + 12))) == (unsigned short)*(unsigned short*)((char*)(t1038) + 14)) {
                    *(unsigned short*)((char*)(t1038) + 12) = (unsigned short)((unsigned short)(((int)((int)0))));
                    *(unsigned short*)((char*)(((int)(*(int*)((char*)(a4) + 28)))) + 14) = (unsigned short)((unsigned short)(((int)((int)0))));
                }
            }
            if (t1016 < t34) {
                t1044 = (int)(*(int*)((char*)(a4) + 28));
                *(int*)((char*)(a4) + 32) = (int)(((int)(*(int*)((char*)(a4) + 40))));
                ((Codec*)(((int)(*(int*)((char*)(t1044))))))->FUN_01156dd0();
                ((Codec*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(a4) + 28)))))))))->FUN_01156d70((int)(((int)(*(int*)((char*)(a4) + 48)))), 2147483647, (int)(((int)(((int)(((int)(*(int*)((char*)(a4) + 44))) - (int)*(int*)((char*)(a4) + 40))) + (int)1))));
            }
            t34 = (int)(t34 - t1016);
        } while (t34 > (int)0);
    }
    return t32;
}

// @ 0x01141bc0
extern "C" void FUN_01141bc0(SndFilter_s01141a90* f)
{
    if (f->decoder != 0) {
        f->decoder->f10--;
        if (f->decoder->f10 == 0) {
            void* c = f->decoder->codec;
            if (c != 0) {
                ((Codec*)c)->FUN_01157430();
                FUN_011741b0(c);
            }
            void* p = (void*)f->decoder->f04;
            if (p != 0) {
                rw::audio::core::gSystem->Free(p, 0);
                f->decoder->f04 = 0;
            }
            rw::audio::core::gSystem->Free(f->decoder, 0);
            f->decoder = 0;
        }
    }
}
// ---- items of slice s01141a90 end

// @ 0x0114d9d0
namespace rw { namespace audio { namespace core {
void DelayLine::Reset(s32 readPosition)
{
    const s32 capacity = miCapacity;
    miCleanCursor = 0;
    miAvailableSamples = capacity;
    const s32 guard = miGuardSamples;
    miWritePhase = guard;
    miReadPosition = readPosition;
    mbFilterChanged = 0;
}
}}}  // namespace rw::audio::core

// @ 0x0114da70
namespace rw { namespace audio { namespace core {
f32 CombFilterFunc(s32 count, f32 g1, f32 g2, f32 g3, f32 g4, f32 state, f32* base, f32* work, f32* accum, f32* feedforward, s32 lowPass)
{
    if (lowPass == 0)
        memset(feedforward, 0, (size_t)count * 4);
    for (s32 n = 0; n < count; ++n) {
        // the SSE kernel computes base - work*g2 as one vector lane, then subtracts
        // state*g1 serially, so preserve that association for bit-exact rounding.
        const f32 out = (base[n] - work[n + 1] * g2) - state * g1;
        accum[n] = out;
        feedforward[n] = (work[n] * g3 + work[n + 1]) * g4 + feedforward[n];
        state = accum[n];
    }
    return state;
}
}}}  // namespace rw::audio::core

// @ 0x0114dc20
namespace rw { namespace audio { namespace core {
void* CombFilterApply(CombFilter* self, s32 count, s32 src, s32 /*channel*/, TapContext* ctx)
{
    if (!ctx->mpTap2)
    self->mfState = CombFilterFunc(count, self->mfGain1, self->mfGain2, self->mfGain3, self->mfGain4,
                                   self->mfState, ctx->mpBase, ctx->mpTap, ctx->mpLoadedEnd,
                                   ctx->mpOut, src);
    else
        return memset(ctx->mpOut, 0, (size_t)count * 4);
}
}}}  // namespace rw::audio::core

// @ 0x0114dca0
namespace rw { namespace audio { namespace core {
extern "C" CombFilter* CombFilterReset(CombFilter* self) throw(...)
{
    self->mfState = 0.0f;
    return self;
}
}}}  // namespace rw::audio::core

// @ 0x0114dcb0
namespace rw { namespace audio { namespace core {
void CombFilter::SetGains(f32 g1, f32 g2, f32 g3, f32 g4)
{
    mfGain1 = g1;
    mfGain2 = g2;
    mfGain3 = g3;
    mfGain4 = g4;
}
}}}  // namespace rw::audio::core

// @ 0x0114dce0
namespace rw { namespace audio { namespace core {
CombFilter::CombFilter()
{
    mpApplyFunc = 0;
    mpResetFunc = 0;
    miChannels = 1;
    miReadLength = 2;
    mfGain1 = 0.0f;
    mfGain2 = 0.0f;
    mfGain3 = 0.0f;
    mfGain4 = 0.0f;
    mfState = 0.0f;
}
}}}  // namespace rw::audio::core

// @ 0x0114dd20
namespace rw { namespace audio { namespace core {
void AllPassFilterFunc(s32 count, f32 g1, f32 g2, f32* base, f32* work, f32* feedforwardA, f32* feedforwardB, s32 lowPass)
{
    if (!lowPass) {
        for (s32 n = 0; n < count; ++n) {
            f32& w = work[n];
            w += 1.0e-18f;
            w -= 1.0e-18f;
            feedforwardA[n] = base[n] - g1 * work[n];
            f32& f = feedforwardA[n];
            f += 1.0e-18f;
            f -= 1.0e-18f;
            feedforwardB[n] = (f * g1 + work[n]) * g2;
        }
    } else {
        for (s32 n = 0; n < count; ++n) {
            f32& w = work[n];
            f32 biased = w + 1.0e-18f;
            w = biased - 1.0e-18f;
            feedforwardA[n] = base[n] - g1 * work[n];
            f32& f = feedforwardA[n];
            f += 1.0e-18f;
            f -= 1.0e-18f;
            feedforwardB[n] += (f * g1 + work[n]) * g2;
        }
    }
}
}}}  // namespace rw::audio::core

// @ 0x0114e1b0
namespace rw { namespace audio { namespace core {
void AllPassFilterApply(AllPassFilter* self, s32 count, s32 src, s32 /*channel*/, TapContext* ctx)
{
    if (!ctx->mpTap2) {
        AllPassFilterFunc(count, self->mfGain1, self->mfGain2, ctx->mpBase, ctx->mpTap, ctx->mpLoadedEnd, ctx->mpOut, src);
        return;
    }
    memset(ctx->mpOut, 0, (size_t)count * 4);
}
}}}  // namespace rw::audio::core

// @ 0x0114e230
namespace rw { namespace audio { namespace core {
AllPassFilter::AllPassFilter()
{
    mpApplyFunc = 0;
    mpResetFunc = 0;
    miChannels = 1;
    miReadLength = 1;
    mfGain1 = 0.0f;
    mfGain2 = 0.0f;
}
}}}  // namespace rw::audio::core

struct SampleBuffer_s0115de20;
struct FftStream_s0115de20 {
    void Process(const SampleBuffer_s0115de20* in, SampleBuffer_s0115de20* out, int unused, unsigned* stamp);   // 0x0115de20
};

// @ 0x0114e260
namespace rw { namespace audio { namespace core {
int ReverbIR1::Process(ReverbIR1* self, AudioProcessContext* ctx)
{
    AudioChannelBuffer* src = ctx->mpSrcBuffer;

    switch (self->miState) {
    case 0:
        for (u32 ch = 0; ch < self->mbChannelCount; ++ch)
            memset(src->mpSamples + src->muStride * ch, 0, 0x400);
        break;
    case 1:
        ((FftStream_s0115de20*)&self->mEngine)->Process((const SampleBuffer_s0115de20*)src, (SampleBuffer_s0115de20*)ctx->mpDstBuffer, self->miField04, (unsigned*)self->miFieldE4);
        {
            AudioChannelBuffer* a = ctx->mpDstBuffer;
            ctx->mpDstBuffer = ctx->mpSrcBuffer;
            ctx->mpSrcBuffer = a;
        }
        break;
    }
    return 1;
}
}}}  // namespace rw::audio::core

// @ 0x0114e300
namespace rw { namespace audio { namespace core {
FastFirEngine::FastFirEngine()
{
    mpFft = 0;
    miField70 = 0;
    mpBuffer = 0;
    miCurPass = 0;
    miWriteBlock = 0;
    miPingA = 0;
    miPingB = 0;
    miFftDone = 0;
    miMacDone = 0;
    miIfftDone = 0;
    miField8C = 0;
    mbField90 = 0;
}
}}}  // namespace rw::audio::core

// @ 0x0114e340
namespace rw { namespace audio { namespace core {
FastFirEngine::~FastFirEngine()
{
    if (mpBuffer)
        ((rw::audio::core::System*)gSystem)->Free(mpBuffer, 0);
    if (mpFft)
        FFT_Free(&mpFft);
}
}}}  // namespace rw::audio::core

// @ 0x0114e370
namespace rw { namespace audio { namespace core {
int FastFirEngine::SetChannels(s32 inputChannels, s32 outputChannels)
{
    miInputChannels = inputChannels;
    miOutputChannels = outputChannels;
    return 1;
}
}}}  // namespace rw::audio::core

// @ 0x0114e390
namespace rw { namespace audio { namespace core {
f32 FastFirEngine::EstimateLoad(s32 a2, s32 a3, s32 a4, s32 a5)
{
    const float p3 = (float)a3;
    const float fVar3 = (float)(p3 * log((double)p3) / log(2.0)); // p3 * log2(p3)
    const float outCh = (float)miOutputChannels;
    return ((outCh * 18.09f) * fVar3 +
            ((outCh * p3) * 10.97f +
             (((float)miInputChannels * 18.09f) * fVar3 +
              ((((float)a4 / p3) * (float)a2) * outCh) * 22.65f))) /
           (float)(a3 / a5);
}
}}}  // namespace rw::audio::core

// globals this file uses, with the values the game starts with
unsigned char g_16e7c23 = 0;  // 0x016e7c23

// ---- items of slice s0114ca20 begin
namespace rw { namespace audio { namespace core {
class SinePlayer_s0114ca20 {
public:
    static int PreProcess(SinePlayer_s0114ca20* self, int a, int b, int c);
    char m_pad00[0x40];
    int  m_param40;                                  // +0x40
};
} } }

// ---- items of slice s0114ca20 end

// ---- items of slice s0114f870 begin
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void FUN_01134260(float*, float*, float, unsigned int);
extern "C" void __cdecl FUN_01160300(void* dst, int src, float a, float b, unsigned int n);
extern "C" void __cdecl FUN_011600e0(void* dst, int src, float a, float b, unsigned int n);
extern "C" double __cdecl iat_floor(double);

struct cLightFilter
{
    char           _pad00[0x28];
    float          m28;            // +0x28  source scale
    char           _pad2c[0x30 - 0x2c];
    char           m30[0x10];      // +0x30  Iir2Filter state
    char           m40[0x1c];      // +0x40  Iir2Filter arg
    float          m5c;            // +0x5c
    char           _pad60[0x90 - 0x60];
    int            m90;            // +0x90  ring buffer base
    int            m94;            // +0x94  scratch buffer base
    char           _pad98[0xa0 - 0x98];
    unsigned int   ma0;            // +0xa0  column count
    char           _pada4[0xa8 - 0xa4];
    unsigned int   ma8;            // +0xa8  ring size
    char           _padac[0xb0 - 0xac];
    unsigned int   mb0;            // +0xb0  ring write index
    char           _padb4[0xb8 - 0xb4];
    unsigned int   mb8;            // +0xb8  countdown
    char           _padbc[0xc0 - 0xbc];
    unsigned short mc0;            // +0xc0  offset to sub-object A
    unsigned short mc2;            // +0xc2  offset to sub-object B

    void F870(int param_1, float* param_2, float* param_3, float param_4, float* param_5);
    void F9D0(int a, float b, float c, void* vec, void* vec2);
    void FE20(int param_2, int param_3);
    void F900(void* param_1, float param_2);
    static void __stdcall FFD0(float* param_1, float param_2, float param_3);
};

// @ 0x0114fe20
void cLightFilter::FE20(int param_2, int param_3)
{
    float t1 = (float)m28 * 0.707f;
    int t1005 = *(int*)((char*)param_3 + 4);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)((unsigned int)(*(int*)((char*)param_2 + 4)), t1005, t1, 256);
    int t1012 = (int)&*(int*)((char*)*(int*)((char*)param_2 + 4) + *(unsigned short*)((char*)param_2 + 14)*4);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)(t1012, t1005, t1, 256);
    int t1018 = (int)&*(int*)((char*)*(int*)((char*)param_2 + 4) + *(unsigned short*)((char*)param_2 + 14)*8);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)(t1018, t1005, (float)0, 256);
    int t1022 = *(unsigned short*)((char*)param_2 + 14);
    int t1025 = (int)&*(int*)((char*)*(int*)((char*)param_2 + 4) + ((int)&*(int*)((char*)t1022 + t1022*2))*4);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)(t1025, t1005, (float)0, 256);
    int t1031 = (*(unsigned short*)((char*)param_2 + 14) * 16) + *(int*)((char*)param_2 + 4);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)(t1031, t1005, (float)0, 256);
    int t1035 = *(unsigned short*)((char*)param_2 + 14);
    int t1038 = (int)&*(int*)((char*)*(int*)((char*)param_2 + 4) + ((int)&*(int*)((char*)t1035 + t1035*4))*4);
    ((int(__cdecl*)(unsigned int, unsigned int, float, unsigned int))&FUN_01134260)(t1038, t1005, (float)0, 256);
}

// @ 0x0114ff00
void cLightFilter::F900(void* param_1, float param_2)
{
    float* p = (float*)param_1;
    if (param_2 < 0.001f)
    {
        p[6] = 0.0f;
        p[7] = 0.0f;
        p[8] = 0.0f;
        p[4] = 0.0f;
        p[5] = 0.0f;
        return;
    }
    float t = tanf(param_2 * 3.1415927f);
    float t2 = t * t;
    float den = (t * 1.414f + t2) + 1.0f;
    p[6] = t2 / den;
    p[7] = 2.0f * t2 / den;
    p[8] = t2 / den;
    p[4] = 2.0f * (t2 - 1.0f) / den;
    p[5] = ((1.0f - t * 1.414f) + t2) / den;
}

// @ 0x0114ffd0
void cLightFilter::FFD0(float* p, float param_2, float param_3)
{
    if (param_3 < 0.001f && -0.001f < param_3)
    {
        p[2] = 1.0f;
        p[3] = 0.0f;
        p[4] = 0.0f;
        p[0] = 0.0f;
        p[1] = 0.0f;
        return;
    }
    param_3 = param_3 + 1.0f;
    float t = tanf(param_2 * 3.1415927f);
    float t2 = t * t;
    float t14 = t * 1.414f;
    float den = (t14 + t2) + 1.0f;
    float f7 = t2 * param_3;
    float f2 = sqrtf(param_3 + param_3) * t;
    p[2] = ((f2 + f7) + 1.0f) / den;
    p[3] = 2.0f * (f7 - 1.0f) / den;
    p[4] = ((1.0f - f2) + f7) / den;
    p[0] = 2.0f * (t2 - 1.0f) / den;
    p[1] = ((1.0f - t14) + t2) / den;
}
// ---- items of slice s0114f870 end

// ---- items of slice s0114e990 begin
extern char g_16e8300_s0114e990[];  // 0x016e8300, mix scratch
namespace rw { namespace audio { namespace core { void ReChannelGainWrite(float** ppDst, float** ppSrc, float gain, unsigned int numDst, unsigned int numSrc, int numSamples); } } } // 0x112d590

struct AudioProcessContext_s0114e990 {
    char  pad00000[0x30000];
    char  pad30000[0x0C];
    rw::audio::core::AudioChannelBuffer* mpSrcBuffer;  // +0x3000C
    rw::audio::core::AudioChannelBuffer* mpDstBuffer;  // +0x30010
    rw::audio::core::AudioChannelBuffer* mpAuxBuffer;  // +0x30014
    void* mpFormat;                   // +0x30018
    u32   muMixerCpuCycles;           // +0x3001C
    s32   mNumSamples;                // +0x30020
    f32   mfSampleRate;               // +0x30024
    f32   mfResampleGain;             // +0x30028
    u8    mbChannelCount;             // +0x3002C
};

struct Rechannel_s0114e990 {
    char pad0[0x20];
    u8   mbFlag20;       // +0x20
    u8   mbChannelCount; // +0x21
};

// @ 0x0114ec60
int __cdecl RechannelProcess_s0114e990(Rechannel_s0114e990* self, AudioProcessContext_s0114e990* ctx)
{
    u32 numSamples = (u32)ctx->mNumSamples;
    u32 inCh = ctx->mbChannelCount;

    if (!numSamples)
        self->mbFlag20 = (u8)inCh;

    if (inCh != self->mbChannelCount)
    {
        if (numSamples)
        {
            rw::audio::core::AudioChannelBuffer* src = ctx->mpSrcBuffer;
            rw::audio::core::AudioChannelBuffer* dst = ctx->mpDstBuffer;

            f32* srcPtr[6];
            f32* dstPtr[6];

            u32 srcCount = inCh;
            if (srcCount > 6)
                srcCount = 6;
            u32 c;
            for (c = 0; c < srcCount; ++c)
                srcPtr[c] = src->mpSamples + src->muStride * c;

            for (c = 0; c < self->mbChannelCount; ++c)
                dstPtr[c] = dst->mpSamples + dst->muStride * c;

            rw::audio::core::ReChannelGainWrite(dstPtr, srcPtr, 1.0f, self->mbChannelCount, inCh, (s32)numSamples);
        }

        rw::audio::core::AudioChannelBuffer* tmp = ctx->mpDstBuffer;
        ctx->mpDstBuffer = ctx->mpSrcBuffer;
        ctx->mpSrcBuffer = tmp;
        ctx->mbChannelCount = self->mbChannelCount;
    }
    return 1;
}

typedef bool (*RawPuller2FillFn_s0114e990)(u32 frames, void* dst, f32 gain, void* context);

struct RawPuller2_s0114e990 {
    void*             mpVTable;         // +0x00
    void*             mpSystem;         // +0x04
    char              pad8[0x24 - 0x08];
    RawPuller2FillFn_s0114e990 mpCallback; // +0x24
    void*             mpContext;        // +0x28
    f32               mfRate;           // +0x2C
    u32               muFrameCount;     // +0x30
    u8                mbRestart;        // +0x34
    u8                mbNumChannels;    // +0x35
};

// @ 0x0114ed70
int __cdecl RawPuller2Process_s0114e990(RawPuller2_s0114e990* self, AudioProcessContext_s0114e990* ctx)
{
    if (!self->mpCallback)
        return 0;

    u32 ch = self->mbNumChannels;

    if (self->mbRestart)
    {
        ctx->mbChannelCount = (u8)ch;
        ctx->mNumSamples = 0;
        ctx->mfSampleRate = self->mfRate;
        self->mbRestart = 0;
        return 1;
    }

    rw::audio::core::AudioChannelBuffer* in = ctx->mpSrcBuffer;
    rw::audio::core::AudioChannelBuffer* out = ctx->mpDstBuffer;
    ctx->mpDstBuffer = in;
    ctx->mpSrcBuffer = out;
    ctx->mbChannelCount = (u8)ch;
    ctx->mNumSamples = (s32)self->muFrameCount;
    ctx->mfSampleRate = self->mfRate;

    if (!self->mpCallback(self->muFrameCount, g_16e8300_s0114e990, ctx->mfResampleGain, self->mpContext))
        return 0;

    rw::audio::core::AudioChannelBuffer* dst = ctx->mpSrcBuffer;
    for (u32 i = 0; i < ch; ++i)
        memcpy(dst->mpSamples + dst->muStride * i,
               (f32*)g_16e8300_s0114e990 + self->muFrameCount * i,
               4 * self->muFrameCount);
    return 1;
}

struct Pause_s0114e990 {
    char pad0[0x21];
    u8   mbChannelCount;             // +0x21
    char pad22[0x28 - 0x22];
    f32  mfPauseControl;             // +0x28
    char pad2c[0x30 - 0x2C];
    f32  mfGain;                     // +0x30
    char pad34[0x4C - 0x34];
    u32  muSampleLimit;              // +0x4C
    u32  muSampleCursor;             // +0x50
    u16  mOutputSamplesRequested;    // +0x54
    u8   mSamplesRemaining;          // +0x56
    u8   mPauseState;                // +0x57
    u8   mDiscontinuity;             // +0x58
};

// @ 0x0114f510
int __cdecl PausePreProcess_s0114e990(Pause_s0114e990* self, int, char force, u32 length)
{
    self->mOutputSamplesRequested = (u16)length;

    if (force || self->mDiscontinuity)
    {
        self->mDiscontinuity = 1;
        if (self->mfPauseControl == 1.0f)
        {
            self->mPauseState = 0;
            self->muSampleCursor = self->muSampleLimit;
            self->mSamplesRemaining = 0;
        }
        else if (self->mfPauseControl == 0.0f)
        {
            self->mPauseState = 2;
            self->mSamplesRemaining = 0;
        }
    }

    if (self->mfPauseControl == 0.0f)
    {
        if (self->mPauseState == 0 || self->mPauseState == 1)
            self->mSamplesRemaining = 0x40;
        return (int)length;
    }

    switch (self->mPauseState)
    {
    case 2:
    case 3:
        self->mSamplesRemaining = 0x40;
        // fall through
    case 1:
    {
        u32 out = self->mSamplesRemaining;
        if ((s32)out > (s32)length)
            out = length;
        self->mOutputSamplesRequested = (u16)out;
        return (int)out;
    }
    case 0:
        return 0;
    }
    return 0;
}

// @ 0x0114f5c0
int __cdecl PauseProcess_s0114e990(Pause_s0114e990* self, AudioProcessContext_s0114e990* ctx)
{
    rw::audio::core::AudioChannelBuffer* dst = ctx->mpDstBuffer;
    const f32 control = self->mfPauseControl;
    rw::audio::core::AudioChannelBuffer* src = ctx->mpSrcBuffer;

    if (control == 1.0f && self->mPauseState == 0)
    {
        if (self->muSampleCursor >= self->muSampleLimit)
            return 0;
        self->muSampleCursor += self->mOutputSamplesRequested;
        ctx->mNumSamples = (s32)self->mOutputSamplesRequested;
        for (u32 ch = 0; ch < self->mbChannelCount; ++ch)
            memset(src->mpSamples + src->muStride * ch, 0, 4 * self->mOutputSamplesRequested);
        return 1;
    }

    self->mDiscontinuity = 0;
    if (control != 0.0f || self->mPauseState != 2)
    {
        const u32 numSamples = (u32)ctx->mNumSamples;
        const u32 ramp = self->mSamplesRemaining;
        u32 rampCount = (u32)self->mSamplesRemaining;
        f32 step;

        if (control == 0.0f)
        {
            self->mPauseState = 2;
            if (rampCount > numSamples)
            {
                rampCount = numSamples;
                self->mPauseState = 3;
            }
            step = (1.0f - self->mfGain) / (f32)(s32)ramp;
        }
        else
        {
            if (rampCount > numSamples)
            {
                rampCount = numSamples;
                self->mPauseState = 1;
            }
            else
            {
                self->mPauseState = 0;
                self->muSampleCursor = 0;
            }
            step = self->mfGain * -1.0f / (f32)(s32)ramp;
        }

        const u32 remaining = numSamples - rampCount;

        f32 lastGain = 2.0f;
        for (u32 ch = 0; ch < self->mbChannelCount; ++ch)
        {
            f32 gain = self->mfGain;
            lastGain = gain;
            f32* pSrc = src->mpSamples + src->muStride * ch;
            f32* pDst = dst->mpSamples + dst->muStride * ch;
            for (u32 i = 0; i < rampCount; ++i)
            {
                *pDst++ = *pSrc++ * gain;
                gain += step;
            }
            lastGain = gain;
            for (u32 i = 0; i < remaining; ++i)
                *pDst++ = *pSrc++;
        }

        self->mSamplesRemaining -= (u8)rampCount;
        if (self->mPauseState == 2)
            self->mfGain = 1.0f;
        else if (self->mPauseState == 0)
            self->mfGain = 0.0f;
        else
            self->mfGain = lastGain;

        rw::audio::core::AudioChannelBuffer* tmp = ctx->mpDstBuffer;
        ctx->mpDstBuffer = ctx->mpSrcBuffer;
        ctx->mpSrcBuffer = tmp;
    }
    return 1;
}
// ---- items of slice s0114e990 end

// ---- items of slice s0114ae60 begin
extern "C" void __cdecl MixFilter_s0114ae60(void* buf, void* filter, int channels, int size);  // 0x0115cfb0

struct OutBuf_s0114ae60 {
    uint32_t pad00;
    float* data;                    // +0x04
    uint32_t pad08[1];
    uint16_t pad0c;
    uint16_t stride;                // +0x0e
};

struct MatchResult_s0114ae60 {
    float value;                    // +0x00 correlation denominator
    int   offset;                   // +0x04 chosen ring offset
    bool  valid;                    // +0x08 value and offset hold an earlier result
};

struct Owner_s0114ae60 { uint32_t pad[10]; float total; }; // +0x28

class cCrossfader_s0114ae60 {
public:
    float DotProduct(const float* x, const float* y, int n);                             // 0x0114a8b0
    void UpdateCorrelation(const float* a, const float* b, int off, MatchResult_s0114ae60* m); // 0x0114a970
    __declspec(noinline) int Search(const float* a, const float* b);                              // 0x0114ae60

    uint32_t pad00[2];
    Owner_s0114ae60* mpOwner;       // +0x08
    uint32_t pad0c;
    uint32_t pad10;
    float mTime;                    // +0x14
    float mPrevTime;                // +0x18
    uint32_t pad1c[3];
    float* mpSrc[2];                // +0x28
    uint32_t pad30[4];
    int mMode;                      // +0x40
    float mFade;                    // +0x44
    uint32_t pad48;
    int mPeriod;                    // +0x4c
    uint32_t pad50;
    int mSearchStep;                // +0x54
    uint32_t mChannels;             // +0x58
    int mPos;                       // +0x5c
    int mLimit;                     // +0x60
    uint32_t pad64;
    int mMaxOut;                    // +0x68
    int mState;                     // +0x6c
    uint32_t pad70[3];
    uint8_t mFlip;                  // +0x7c
    uint8_t pad7d;
    uint16_t mChanOffset;           // +0x7e
};

// @ 0x0114a8b0
__declspec(noinline) float cCrossfader_s0114ae60::DotProduct(const float* a, const float* b, int n)
{
    volatile float f0=0.0f, f1=0.0f, f2=0.0f, f3=0.0f;
    if ((((unsigned int)a | (unsigned int)b) & 0xf) == 0 && (n & 3) == 0) {
        const float* end = a + n;
        do {
            f0 += a[0]*b[0]; f1 += a[1]*b[1]; f2 += a[2]*b[2]; f3 += a[3]*b[3];
            a += 4; b += 4;
        } while (a != end);
        return ((f3+f2)+f1)+f0;
    }
    volatile float acc = 0.0f;
    for (int i = 0; i < n; ++i) acc = a[i]*b[i] + acc;
    return acc;
}

// @ 0x0114a970
extern "C" int __cdecl abs(int);
__declspec(noinline) void cCrossfader_s0114ae60::UpdateCorrelation(const float* a, const float* b, int ip, MatchResult_s0114ae60* m)
{
    float r;
    if (!m->valid) {
        r = DotProduct(a + ip, a + ip, mPeriod - ip);
        r += DotProduct(b, b, ip);
    } else {
        int off = m->offset;
        r = m->value;
        int diff = ip - off;
        const float* pa;
        const float* pb;
        int count;
        if (diff > 0) {
            pa = a + off;
            pb = b + off;
            count = diff;
        } else {
            pa = b + ip;
            pb = a + ip;
            count = abs(diff);
        }
        float x = DotProduct(pa, pa, count);
        float y = DotProduct(pb, pb, count);
        r = (r - x) + y;
    }
    m->offset = ip;
    m->value = r;
}

// Correlation of the period with itself moved by offset samples; the samples past its end come from b.
// @ 0x0114ae60
int cCrossfader_s0114ae60::Search(const float* a, const float* b)
{
    float best = -1.0f;
    int bestIndex = 0;
    float bestValue = 0.0f;
    int bestOffset = mPeriod / 2;
    MatchResult_s0114ae60 match;
    match.valid = false;

    // Coarse pass: every mSearchStep-th offset of the second half of the period.
    int count = (mPeriod / 2) / mSearchStep;
    const int rest = (mPeriod / 2) % mSearchStep;
    if (rest > 0)
        ++count;
    for (int i = 0; i < count; ++i) {
        const int offset = mSearchStep * i + mPeriod / 2;
        float dot = DotProduct(a, a + offset, mPeriod - offset);
        dot += DotProduct(a + (mPeriod - offset), b, offset);
        UpdateCorrelation(a, b, offset, &match);
        const float correlation = match.value != 0.0f ? dot / match.value : 0.0f;
        if (correlation > best) {
            best = correlation;
            bestOffset = offset;
            bestValue = match.value;
            bestIndex = i;
        }
        if (i == 0)
            match.valid = true;
    }

    // Fine pass upwards from the best coarse offset, for as long as it improves.
    match.value = bestValue;
    match.offset = bestOffset;
    match.valid = true;
    bool improved = false;
    int steps;
    if (bestIndex == count - 1)
        steps = rest - 1;
    else
        steps = mSearchStep - 1;
    const int coarseOffset = bestOffset;
    for (int j = 0; j < steps; ++j) {
        const int offset = coarseOffset + 1 + j;
        float dot = DotProduct(a, a + offset, mPeriod - offset);
        dot += DotProduct(a + (mPeriod - offset), b, offset);
        UpdateCorrelation(a, b, offset, &match);
        const float correlation = match.value != 0.0f ? dot / match.value : 0.0f;
        if (!(correlation > best))
            break;
        best = correlation;
        bestOffset = offset;
        bestValue = match.value;
        if (j == 0)
            improved = true;
    }

    // Fine pass downwards, only when the first step up was no better.
    if (!improved) {
        match.value = bestValue;
        match.offset = bestOffset;
        if (bestIndex == 0)
            steps = 0;
        else
            steps = mSearchStep - 1;
        const int startOffset = bestOffset;
        for (int k = 0; k < steps; ++k) {
            const int offset = startOffset - 1 - k;
            float dot = DotProduct(a, a + offset, mPeriod - offset);
            dot += DotProduct(a + (mPeriod - offset), b, offset);
            UpdateCorrelation(a, b, offset, &match);
            const float correlation = match.value != 0.0f ? dot / match.value : 0.0f;
            if (!(correlation > best))
                break;
            best = correlation;
            bestOffset = offset;
        }
    }
    return bestOffset;
}

struct SampleRate_s0114ae60 {
    char  pad00[0x0c];
    float mScale;                   // +0x0c
};

struct AudioCtx_s0114ae60 {
    char        pad00[0x30000];
    double      mTime;              // +0x30000
    uint32_t    pad30008;
    OutBuf_s0114ae60*     cur;          // +0x3000c
    OutBuf_s0114ae60*     prev;         // +0x30010
    uint32_t    pad30014;
    SampleRate_s0114ae60* mpRate;       // +0x30018
    uint32_t    pad3001c;
    int         mFill;              // +0x30020
    float       mStep;              // +0x30024
    float       mScale;             // +0x30028
    uint8_t     mFlag;              // +0x3002c
};

struct MixVoice_s0114ae60 {
    char        pad00[0x21];
    uint8_t     mChannels;          // +0x0021
    char        pad22[2];
    void*       mpMixBuf;           // +0x0024
    char        pad28[0xc];
    char        mFilter[0x58];      // +0x0034
    uint16_t    mPending;           // +0x008c
    char        pad8e;
    uint8_t     mReset;             // +0x008f
    char        pad90[0x12c];
    float       mGain;              // +0x01bc
    uint16_t    mCount;             // +0x01c0
    uint16_t    mPhaseRel;          // +0x01c2
    char        pad1c4[7];
    uint8_t     mFlag1cb;           // +0x01cb
    uint8_t     mRemaining;         // +0x01cc
    int Advance(AudioCtx_s0114ae60* ctx);     // 0x0114bb40
};

// @ 0x0114b9d0
int MixFlush_s0114ae60(MixVoice_s0114ae60* v, AudioCtx_s0114ae60* ctx)
{
    if (v->mPending == 0 && v->mReset == 0)
        return 0;

    OutBuf_s0114ae60* cur = ctx->cur;
    OutBuf_s0114ae60* prev = ctx->prev;
    ctx->prev = cur;
    ctx->cur = prev;

    if (v->mPending != 0) {
        for (unsigned c = 0; c < v->mChannels; c++)
            memcpy(prev->data + prev->stride * c,
                    (char*)v->mpMixBuf + c * 0x400, 0x400);
        v->mPending = 0;
    }
    else {
        for (unsigned c = 0; c < v->mChannels; c++)
            memset(prev->data + prev->stride * c, 0, 0x400);
    }

    if (v->mReset != 0) {
        MixFilter_s0114ae60(prev, v->mFilter, v->mChannels, 0x100);
        v->mReset = 0;
    }

    memset(v->mpMixBuf, 0, v->mChannels << 10);
    return 1;
}

// @ 0x0114bad0
__declspec(noinline) bool __stdcall MixChunkTime_s0114ae60(AudioCtx_s0114ae60* ctx, double time, int* out)
{
    double delta = time - ctx->mTime;
    if (delta > 0.0) {
        float v = (float)(delta * ctx->mpRate->mScale);
        if (v >= 256.0f)
            return false;
        v *= ctx->mScale;
        *out = SseTruncToInt(v);
        return true;
    }
    *out = 0;
    return true;
}

// @ 0x0114bb40
int MixVoice_s0114ae60::Advance(AudioCtx_s0114ae60* ctx)
{
    const uint8_t remaining = mRemaining;
    float* phase = (float*)((char*)this + mPhaseRel);
    OutBuf_s0114ae60* const output = ctx->prev;
    const unsigned count = (uint16_t)remaining < mCount ? remaining : mCount;
    for (unsigned c = 0; c < mChannels; c++)
    {
        const float step = phase[c] / (float)mRemaining;
        float* const row = output->data + output->stride * c;
        for (unsigned i = 0; i < count; i++)
        {
            phase[c] -= step;
            row[i] = phase[c];
        }
    }

    mRemaining -= (uint8_t)count;
    OutBuf_s0114ae60* const swapped = ctx->prev;
    ctx->prev = ctx->cur;
    ctx->cur = swapped;
    ctx->mFlag = mChannels;
    ctx->mStep = mGain;
    ctx->mFill = count;
    if (mRemaining == 0)
        mFlag1cb = 0;
    return 1;
}

// @ 0x0114bcc0
int MixSetPending_s0114ae60(MixVoice_s0114ae60* v, int a2, int a3, uint16_t n)
{
    v->mCount = n;
    return 0;
}
// ---- items of slice s0114ae60 end

// ---- items of slice s0114bce0 begin

namespace rw
{
namespace audio
{
namespace core
{

// Stores one big-endian word in reverse byte order.
static inline void Swap4Bytes(unsigned char* pDst, const unsigned char* pSrc)
{
    pDst[0] = pSrc[3];
    pDst[1] = pSrc[2];
    pDst[2] = pSrc[1];
    pDst[3] = pSrc[0];
}
static inline int Min(int a, int b) { return a < b ? a : b; }
static inline int Max(int a, int b) { return a > b ? a : b; }

// 0x0114c600 -- reads a 16-byte block as four big-endian words: every group of
// four bytes is stored in reverse order.
// @ 0x0114c600
static void __fastcall Swap16Bytes(unsigned char* pDst, const unsigned char* pSrc)
{
    Swap4Bytes(pDst, pSrc);
    Swap4Bytes(pDst + 4, pSrc + 4);
    Swap4Bytes(pDst + 8, pSrc + 8);
    Swap4Bytes(pDst + 12, pSrc + 12);
}

// Region table of a streamed sample.  ScanPacked is defined in cmn/seektable.cpp.
struct SampleRegions
{
    /* 0x00 */ int mStart;
    /* 0x04 */ int mBlockPos;
    /* 0x08 */ int mTail;
    /* 0x0c */ int mCount;
    /* 0x10 */ int mOffset;
    /* 0x14 */ int mFlags;
    /* 0x18 */ int mBlockSize;
    /* 0x1c */ uint8_t mbLast;
    /* 0x1d */ uint8_t mPad1d[3];

    bool Init(const unsigned char* pData, unsigned int length);
    bool ScanPacked(const unsigned char* pData, unsigned int length);
    bool ScanBlocks(const unsigned char* pData, unsigned int length);
    void Reset(const unsigned char* pData, unsigned int length);
};

// 0x0114c670 -- scan a region table of 16-byte big-endian blocks.
// @ 0x0114c670
bool SampleRegions::ScanBlocks(const unsigned char* pData, unsigned int length)
{
    int size = (int)length;
    int target = Max(size - mBlockSize, 0);
    int header[4];      // step, offset, length of the block, last-block flag
    Swap16Bytes((unsigned char*)header, pData);
    int accBase = 0;
    int base = mStart;
    int accOffset = 0;
    const unsigned char* pBlock = pData;
    int pos = 0;
    int blockLen = header[2];
    bool ok = true;

    while (blockLen >= 0)
    {
        if ((pos <= target && target < pos + blockLen) || header[3] == 1)
        {
            if (header[1] != 0)
                mStart = accOffset + base;
            else
                mStart = 0;
            mBlockPos = pos;
            int count = Min(size - pos, mBlockSize);
            mTail = size - count - pos;
            mCount = count;
            mOffset = accBase;
            mbLast = (header[3] == 1);
        }
        if (size < pos + blockLen)
        {
            ok = false;
            break;
        }
        pos += blockLen;
        accOffset += header[1];
        accBase += header[0];
        pBlock += 16;
        Swap16Bytes((unsigned char*)header, pBlock);
        blockLen = header[2];
    }
    return ok;
}

// 0x0114c7e0 -- parse the stream header and dispatch to the matching scanner.
inline unsigned short ReadBE16(const unsigned char*& p)
{
    union { unsigned char b[2]; unsigned short v; } u;
    u.b[0] = p[1];
    u.b[1] = p[0];
    p += 2;
    return u.v;
}
inline unsigned int ReadBE32(const unsigned char*& p)
{
    union { unsigned char b[4]; unsigned int v; } u;
    u.b[0] = p[3];
    u.b[1] = p[2];
    u.b[2] = p[1];
    u.b[3] = p[0];
    p += 4;
    return u.v;
}
// @ 0x0114c7e0
bool SampleRegions::Init(const unsigned char* pData, unsigned int length)
{
    const unsigned char* p = pData + 1;
    unsigned char entry = *p;
    unsigned int type = entry >> 4;
    mFlags = (signed char)entry & 0xf;
    p++;
    mBlockSize = ReadBE16(p);
    unsigned int start = ReadBE32(p);
    if (start > 0)
        mStart = (int)(pData + start);
    else
        mStart = 0;
    switch (type)
    {
    case 0:
        return ScanBlocks(p, length);
    case 1:
        return ScanPacked(p, length);
    }
    return false;
}

// 0x0114c880 -- drop the region of a stream that failed to initialise.
// @ 0x0114c880
void SampleRegions::Reset(const unsigned char* pData, unsigned int length)
{
    char ok = 1;
    if (pData[0] == 0)
        ok = Init(pData, length);
    if (ok != 0)
    {
        mStart = 0;
        mBlockPos = 0;
        mTail = 0;
        mOffset = 0;
        mFlags = 0;
    }
}

struct PlaybackSlot
{
    /* 0x00 */ void* mpData;
    /* 0x04 */ int mOffset;
    /* 0x08 */ int mLength;
    /* 0x0c */ int mState;
    /* 0x10 */ uint8_t mChannel;
    /* 0x11 */ uint8_t mFlags;
    /* 0x12 */ uint16_t mPad12;
};

struct SlotIndex
{
    unsigned char value;
};

class SlotPool
{
public:
    virtual void OnSlotAdded(SlotIndex index) = 0;

    unsigned char AddSlot(void* pData, int state, int channel, int length, int offset,
                          uint8_t flags);

    /* 0x04 */ uint8_t mPad04[0x18];
    /* 0x1c */ int mLastLength;
    /* 0x20 */ uint8_t mPad20[4];
    /* 0x24 */ int mArrayOffset;
    /* 0x28 */ uint8_t mPad28[7];
    /* 0x2f */ uint8_t mNextSlot;
    /* 0x30 */ uint8_t mPad30;
    /* 0x31 */ uint8_t mFlushSlot;
    /* 0x32 */ uint8_t mWrapSlot;
    /* 0x33 */ uint8_t mPad33;
};

// @ 0x0114c8c0
unsigned char SlotPool::AddSlot(void* pData, int state, int channel, int length, int offset,
                                uint8_t flags)
{
    PlaybackSlot* const pSlot = (PlaybackSlot*)((unsigned char*)this + mArrayOffset) + mNextSlot;
    if (pSlot->mState != 0)
        return 0;

    const unsigned char index = mNextSlot;
    pSlot->mpData = pData;
    pSlot->mOffset = offset;
    pSlot->mLength = length;
    pSlot->mState = state;
    pSlot->mFlags = flags;
    pSlot->mChannel = channel;

    SlotIndex added;
    added.value = index;
    OnSlotAdded(added);
    if (mNextSlot == mFlushSlot)
        mLastLength = pSlot->mLength;
    if (++*(volatile unsigned char*)&mNextSlot >= mWrapSlot)
        mNextSlot = 0;
    return index;
}

struct MixBuffer
{
    /* 0x00 */ void* mpOwner;
    /* 0x04 */ float* mpData;
    /* 0x08 */ int mSize;
    /* 0x0c */ uint16_t mPad0c;
    /* 0x0e */ uint16_t mStride;
};

struct MixTarget
{
    /* 0x00000 */ uint8_t mPad00[0x30000];
    /* 0x30000 */ double mPosition;
    /* 0x30008 */ uint8_t mPad08[4];
    /* 0x3000c */ MixBuffer* mpMixIn;
    /* 0x30010 */ MixBuffer* mpMixOut;
    /* 0x30014 */ uint8_t mPad14[4];
    /* 0x30018 */ struct SampleRateInfo* mpRate;
    /* 0x3001c */ uint8_t mPad1c[4];
    /* 0x30020 */ int mFrames;
    /* 0x30024 */ float mOutRate;
    /* 0x30028 */ float mSweepHz;
    /* 0x3002c */ uint8_t mChannels;
    /* 0x3002d */ uint8_t mPad2d[3];

    void SwapBuffers()
    {
        MixBuffer* pOld = mpMixOut;
        mpMixOut = mpMixIn;
        mpMixIn = pOld;
    }
};

struct SampleRateInfo
{
    /* 0x00 */ uint8_t mPad00[0xc];
    /* 0x0c */ float mSampleRate;
};

struct QueueState
{
    /* 0x00 */ int mPad00[3];
    /* 0x0c */ int mRemaining;
};

struct QueuedBlock
{
    int Read(void* pDst, int count);            // 0x0115d180
};

struct Region
{
    /* 0x00 */ double mTime;
    /* 0x08 */ QueuedBlock* mpBlock;
    /* 0x0c */ float mGain;
    /* 0x10 */ float mRate;
    /* 0x14 */ int mLength;
    /* 0x18 */ int mLoopStart;
    /* 0x1c */ int mChunkLength;
    /* 0x20 */ int mLoopOffset;
    /* 0x24 */ int mLoopLength;
    /* 0x28 */ uint16_t mAlignment;
    /* 0x2a */ uint8_t mState;
    /* 0x2b */ uint8_t mSourceChannel;
    /* 0x2c */ uint8_t mPad2c[4];
};

struct ChannelSlot
{
    /* 0x00 */ int mWritten;
    /* 0x04 */ uint8_t mSourceChannel;
    /* 0x05 */ uint8_t mState;
    /* 0x06 */ uint8_t mPad06[10];
};

struct PitchedVoice
{
    /* 0x00 */ void* mpVtbl;
    /* 0x04 */ QueueState** mppQueue;
    /* 0x08 */ uint8_t mPad08[0x19];
    /* 0x21 */ uint8_t mChannels;
    /* 0x22 */ uint8_t mPad22[0x42];
    /* 0x64 */ ChannelSlot mSlots[19];
    /* 0x194 */ uint8_t mPad194[8];
    /* 0x19c */ QueuedBlock* mpQueued;
    /* 0x1a0 */ float mGain;
    /* 0x1a4 */ float mSlotRate;
    /* 0x1a8 */ int mQueuedLength;
    /* 0x1ac */ int mChunkLength;
    /* 0x1b0 */ uint8_t mPad1b0[0xc];
    /* 0x1bc */ float mLastRate;
    /* 0x1c0 */ uint16_t mMaxSamples;
    /* 0x1c2 */ uint16_t mOutOffset;
    /* 0x1c4 */ uint16_t mRegionOffset;
    /* 0x1c6 */ uint8_t mMaxChannels;
    /* 0x1c7 */ uint8_t mPad1c7[2];
    /* 0x1c9 */ uint8_t mRegionIndex;
    /* 0x1ca */ uint8_t mPad1ca;
    /* 0x1cb */ uint8_t mbDone;
    /* 0x1cc */ uint8_t mbHold;
    /* 0x1cd */ uint8_t mFirstChannel;
    /* 0x1ce */ uint8_t mCurrentChannel;

    Region* CurrentRegion()
    {
        return (Region*)((unsigned char*)this + mRegionOffset + (unsigned int)mRegionIndex * 0x30);
    }

    __forceinline bool FindPosition(MixTarget* pMix, double position, unsigned int* pOffset) // 0x0114bad0
    { return MixChunkTime_s0114ae60((AudioCtx_s0114ae60*)pMix, position, (int*)pOffset); }
    void StopCurrent();                                             // 0x0115d3f0
    bool HasSource(unsigned char index);                            // 0x011376a0
};

extern int GetSourceLength(unsigned char index);                    // 0x011378a0

// 0x0114bce0 -- render one mix step of a pitched voice.
// @ 0x0114bce0
int RenderPitchedVoice(PitchedVoice* pVoice, MixTarget* pMix)
{
    if (pVoice->mbHold != 0 && pVoice->mbDone != 0)
        return ((MixVoice_s0114ae60*)pVoice)->Advance((AudioCtx_s0114ae60*)pMix);

    Region* pRegion = pVoice->CurrentRegion();
    unsigned int found = 0;
    int srcPos = 0;
    int queueSave = 0;
    int queueLeft = 0;
    int copied = 0;
    pVoice->mpQueued = 0;

    // One pass: every `break` leaves for the common tail (the original's `done` label).
    do
    {
        if (pRegion->mState == 4 || pRegion->mState == 0)
            break;

        bool finished = false;
        while (pRegion->mLength == 0)
        {
            pRegion->mState = 4;
            pVoice->StopCurrent();
            pRegion = pVoice->CurrentRegion();
            if (pRegion->mState == 4 || pRegion->mState == 0)
            {
                finished = true;
                break;
            }
        }
        if (finished)
            break;

        if (pRegion->mRate != pVoice->mLastRate || pRegion->mSourceChannel != pVoice->mChannels)
        {
            pMix->mFrames = 0;
            pMix->mChannels = pRegion->mSourceChannel;
            pMix->mOutRate = pRegion->mRate;
            pVoice->mLastRate = pRegion->mRate;
            pVoice->mChannels = pRegion->mSourceChannel;
            return 1;
        }

        if (pVoice->mSlots[pVoice->mCurrentChannel].mState == 0)
        {
            unsigned char first = pVoice->mFirstChannel;
            while (pVoice->mCurrentChannel != first)
            {
                unsigned char next = (unsigned char)(pVoice->mCurrentChannel + 1);
                if (next == 0x14)
                    next = 0;
                pVoice->mCurrentChannel = next;
                if (pVoice->mSlots[next].mState != 0)
                    break;
            }
        }
        if (pVoice->mSlots[pVoice->mCurrentChannel].mState != 1)
            break;

        if (pRegion->mTime != 0.0)
        {
            if (!pVoice->FindPosition(pMix, pRegion->mTime, &found))
            {
                pVoice->mQueuedLength = 0;
                break;
            }
            if (found != 0)
            {
                unsigned int count = found;
                if (count >= pVoice->mMaxSamples)
                    count = pVoice->mMaxSamples;
                MixBuffer* pBuf = pMix->mpMixOut;
                for (int i = 0; i < pRegion->mSourceChannel; ++i)
                    memset(pBuf->mpData + pBuf->mStride * i, 0, count * 4);
                pMix->SwapBuffers();
                pMix->mFrames = (int)count;
                pMix->mChannels = pRegion->mSourceChannel;
                pMix->mOutRate = pRegion->mRate;
                pVoice->mQueuedLength = 0;
                return 1;
            }
            pRegion->mTime = 0.0;
        }

        QueueState* pQueue = *pVoice->mppQueue;
        int remaining = pQueue->mRemaining;
        queueSave = remaining;
        remaining -= (pRegion->mAlignment + 0x7f) & ~0x7f;
        pQueue->mRemaining = remaining;
        queueLeft = remaining;
        pVoice->mpQueued = pRegion->mpBlock;

        int available = GetSourceLength(pVoice->mSlots[pVoice->mCurrentChannel].mSourceChannel);
        int take = pRegion->mChunkLength;
        if (available < take)
            take = available;
        int srcLeft = available - take;
        int limit = (int)pVoice->mMaxSamples;
        if (limit >= srcLeft)
            limit = srcLeft;

        MixBuffer* pBuf = pMix->mpMixOut;
        while (take != 0)
        {
            int chunk = take < 0x100 ? take : 0x100;
            take -= chunk;
            copied += pVoice->mpQueued->Read(pBuf, chunk);
        }
        int written = pVoice->mpQueued->Read(pBuf, limit);
        pMix->SwapBuffers();
        pMix->mFrames = written;
        pMix->mChannels = pRegion->mSourceChannel;
        pMix->mOutRate = pRegion->mRate;
        srcPos = written;
        pVoice->mGain = pRegion->mGain;
        if (pVoice->mQueuedLength == 0)
            pVoice->mQueuedLength = pRegion->mLoopLength + pRegion->mLoopOffset;
        pVoice->mQueuedLength += written + copied;
        pVoice->mSlotRate = pRegion->mRate;
        pVoice->mChunkLength = pRegion->mLength;
        pVoice->mSlots[pVoice->mCurrentChannel].mWritten += written + copied;

        int left = available - (written + copied);
        if (pVoice->mQueuedLength == pRegion->mLength)
        {
            if (pRegion->mLoopStart >= 0)
            {
                pVoice->mQueuedLength = pRegion->mLoopStart;
            }
            else
            {
                pRegion->mState = 4;
                if (pVoice->mpQueued != 0)
                {
                    pVoice->mpQueued = 0;
                    (*pVoice->mppQueue)->mRemaining = queueSave;
                }
                pVoice->StopCurrent();
                pRegion = pVoice->CurrentRegion();
                if (pVoice->HasSource(pRegion->mState) && pRegion->mpBlock != 0)
                {
                    QueueState* pQ = *pVoice->mppQueue;
                    int remaining2 = pQ->mRemaining;
                    queueSave = remaining2;
                    remaining2 -= (pRegion->mAlignment + 0x7f) & ~0x7f;
                    pQ->mRemaining = remaining2;
                    queueLeft = remaining2;
                    pVoice->mpQueued = pRegion->mpBlock;
                }
            }
        }

        while (left == 0)
        {
            ChannelSlot& slot = pVoice->mSlots[pVoice->mCurrentChannel];
            if (slot.mState != 1)
                break;
            slot.mState = 2;
            unsigned char channel = (unsigned char)(pVoice->mCurrentChannel + 1);
            if (channel == 0x14)
                channel = 0;
            pVoice->mCurrentChannel = channel;
            if (pVoice->mpQueued != 0 && pVoice->mSlots[channel].mState == 1)
                left = GetSourceLength(pVoice->mSlots[channel].mSourceChannel);
        }
    } while (0);

    // done:
    if (pVoice->mpQueued != 0)
    {
        pVoice->mpQueued = 0;
        if (queueLeft != 0)
            (*pVoice->mppQueue)->mRemaining = queueSave;
    }
    pMix->mChannels = pVoice->mChannels;
    pMix->mOutRate = pVoice->mLastRate;
    if (srcPos != 0)
    {
        MixBuffer* pBuf = pMix->mpMixIn;
        int channels = pVoice->mMaxChannels < pVoice->mChannels ? pVoice->mMaxChannels : pVoice->mChannels;
        float* pDst = (float*)((unsigned char*)pVoice + pVoice->mOutOffset);
        int i = 0;
        for (; i + 3 < channels; i += 4)
        {
            pDst[i + 0] = pBuf->mpData[pBuf->mStride * (i + 0) + srcPos - 1];
            pDst[i + 1] = pBuf->mpData[pBuf->mStride * (i + 1) + srcPos - 1];
            pDst[i + 2] = pBuf->mpData[pBuf->mStride * (i + 2) + srcPos - 1];
            pDst[i + 3] = pBuf->mpData[pBuf->mStride * (i + 3) + srcPos - 1];
        }
        for (; i < channels; ++i)
            pDst[i] = pBuf->mpData[pBuf->mStride * i + srcPos - 1];
        pVoice->mbDone = 1;
        return 1;
    }
    if (copied != 0 || pVoice->mMaxSamples == 0)
    {
        pMix->mFrames = 0;
        return 1;
    }
    return 0;
}

struct VibratoBuffers
{
    /* 0x00 */ uint8_t mPad00[0x40];
    /* 0x40 */ void* mpPlane0;
    /* 0x44 */ void* mpPlane1;
    /* 0x48 */ void* mpPlane4;
    /* 0x4c */ void* mpPlane3;
    /* 0x50 */ void* mpPlane5;
    /* 0x54 */ void* mpPlane2;
};

// @ 0x0114c950
int CopyVibratoBuffers(VibratoBuffers* pVoice, MixTarget* pMix)
{
    MixBuffer* pBuf = pMix->mpMixOut;
    memcpy(pBuf->mpData, pVoice->mpPlane5, 0x400);
    memcpy(pBuf->mpData + pBuf->mStride, pVoice->mpPlane0, 0x400);
    memcpy(pBuf->mpData + pBuf->mStride * 2, pVoice->mpPlane1, 0x400);
    memcpy(pBuf->mpData + pBuf->mStride * 3, pVoice->mpPlane3, 0x400);
    memcpy(pBuf->mpData + pBuf->mStride * 4, pVoice->mpPlane4, 0x400);
    memcpy(pBuf->mpData + pBuf->mStride * 5, pVoice->mpPlane2, 0x400);
    pMix->SwapBuffers();
    return 1;
}

struct LfoVoice
{
    /* 0x00 */ uint8_t mPad00[0x21];
    /* 0x21 */ uint8_t mChannels;
    /* 0x22 */ uint8_t mPad22[6];
    /* 0x28 */ double mStartTime;
    /* 0x30 */ float mRate;
    /* 0x34 */ uint8_t mPad34[4];
    /* 0x38 */ float mPhase;
    /* 0x3c */ uint8_t mbEnabled;
    /* 0x3d */ uint8_t mPad3d[3];
    /* 0x40 */ int mFrames;
};

// @ 0x0114ca30
int RenderLfo(LfoVoice* pVoice, MixTarget* pMix)
{
    MixBuffer* pBuf = pMix->mpMixOut;
    pMix->mFrames = pVoice->mFrames;
    pMix->mChannels = pVoice->mChannels;
    pMix->mOutRate = pMix->mpRate->mSampleRate;

    if (pVoice->mbEnabled == 0)
        return 0;

    float step = pMix->mSweepHz / pMix->mpRate->mSampleRate * pVoice->mRate * 6.2831855f;
    for (int i = 0; i < pVoice->mFrames; ++i)
    {
        double pos = 1.0 / pMix->mpRate->mSampleRate * i + pMix->mPosition;
        if (pos >= pVoice->mStartTime)
        {
            for (unsigned int ch = 0; ch < pVoice->mChannels; ++ch)
                pBuf->mpData[pBuf->mStride * ch + i] = sinf(pVoice->mPhase);
        }
        else
        {
            for (unsigned int ch = 0; ch < pVoice->mChannels; ++ch)
                pBuf->mpData[pBuf->mStride * ch + i] = 0.0f;
        }
        pVoice->mPhase += step;
        if (pVoice->mPhase >= 6.2831855f)
            pVoice->mPhase -= 6.2831855f;
    }
    pMix->SwapBuffers();
    return 1;
}

} // namespace core
} // namespace audio
} // namespace rw
void NoOp(void);
// ---- items of slice s0114bce0 end

// ---- items of slice s0114cb60 begin (continuation: Send/Scp0/Route/Reverb/DelayLine)
namespace rw {
namespace audio {
namespace core {

class System; extern System* gSystem;   // 0x016e61a8

class SubMix_s0114cb60 { public:
    char pad0[0x8C];
    u16 muRefCount; // +0x8C
};

class SubMixConnector_s0114cb60 { public:
    char  pad0[8];
    f32*  mpSubMixBuffer;     // +0x08
    SubMix_s0114cb60* mpSubMix; // +0x0C
    u8    mNumSubMixChannels; // +0x10
    char  pad11[3];

    f32* GetSubMixBuffer(); // 0x011374e0
};

class Send_s0114cb60 { public:
    char pad0[0x0C];
    void* mpAttributes;       // +0x0C
    char pad10[0x20 - 0x10];
    u8   mbFlag20;            // +0x20 input channel count
    char pad21[0x28 - 0x21];
    f32  mfGain;              // +0x28
    char pad2c[0x30 - 0x2C];
    SubMixConnector_s0114cb60 mSubMixConnector; // +0x30
    f32  mDeClickValue[6];    // +0x44
    f32  mfCurrentGain;       // +0x5C
    u8   mbNeedReset;         // +0x60

    static int Process(Send_s0114cb60* self, AudioProcessContext* ctx, char resetRamp); // 0x0114cb60
};

#define KI_MIXER_FRAME_SIZE_s0114cb60 256

void ReChannelGainMix(f32** dst, f32** src, f32 gain, s32 dstCh, s32 srcCh, s32 count); // 0x0115d470
void ReChannelGainMixRamp(f32** dst, f32** src, f32 gain, f32 prevGain, s32 dstCh, s32 srcCh, s32 count); // 0x0115d500

// @ 0x0114cb60
int Send_s0114cb60::Process(Send_s0114cb60* self, AudioProcessContext* ctx, char resetRamp)
{
    if (resetRamp || self->mbNeedReset)
    {
        self->mbNeedReset = 0;
        self->mfCurrentGain = self->mfGain;
    }

    if (self->mfGain == self->mfCurrentGain && self->mfCurrentGain == 0.0f)
        return 1;
    {
        const u32 numSubMixChannels = self->mSubMixConnector.mNumSubMixChannels;
        if (numSubMixChannels == 0)
        {
            self->mbNeedReset = 1;
            return 1;
        }

        f32* const pSubMixBuffer = self->mSubMixConnector.GetSubMixBuffer();
        const u32 inputChannels = self->mbFlag20;
        const AudioChannelBuffer* srcBuffer = ctx->mpSrcBuffer;
        f32* local[6];
        f32* target[6];

        for (u32 c = 0; c < inputChannels; ++c)
            local[c] = srcBuffer->mpSamples + srcBuffer->muStride * c;

        for (u32 i = 0; i < numSubMixChannels; ++i)
            target[i] = pSubMixBuffer + KI_MIXER_FRAME_SIZE_s0114cb60 * i;

        if (self->mfGain != self->mfCurrentGain)
            ReChannelGainMixRamp(target, local, self->mfGain, self->mfCurrentGain, numSubMixChannels, inputChannels,
                                 KI_MIXER_FRAME_SIZE_s0114cb60);
        else
            ReChannelGainMix(target, local, self->mfGain, numSubMixChannels, inputChannels, KI_MIXER_FRAME_SIZE_s0114cb60);

        self->mfCurrentGain = self->mfGain;

        for (u32 c = 0; c < inputChannels; ++c)
            self->mDeClickValue[c] = local[c][KI_MIXER_FRAME_SIZE_s0114cb60 - 1] * self->mfGain;
    }
    return 1;
}

// The 16.16 linear-interpolation kernel shared by the resampling plug-ins.
// @ 0x0114cd30
static __declspec(noinline) void LinearInterpolate(u32 frames, const f32* pSrc, f32* pDst, u32* pAccWhole, u32* pAccFrac,
                                                   u32 inc)
{
    u32 frac = *pAccFrac >> 16;
    u32 whole = *pAccWhole;
    for (u32 i = 0; i < frames; ++i) {
        const f32 s0 = pSrc[whole];
        const f32 s1 = pSrc[whole + 1];
        const f32 t = (f32)frac * 1.5258e-05f;
        pDst[i] = (s1 - s0) * t + s0;
        frac += inc;
        whole += frac >> 16;
        frac &= 0xffff;
    }
    *pAccFrac = frac << 16;
    *pAccWhole = whole;
}

void ReChannelGainWrite(float** ppDst, float** ppSrc, float gain, unsigned int numDst, unsigned int numSrc, int numSamples); // 0x0112d590

// A block of the audio system's scratch stack, and the top to go back to when it is released.
struct StackBlock {
    u32 mpMemory;
    u32 mpSavedTop;

    StackBlock() : mpMemory(0), mpSavedTop(0) {}
    __forceinline void Alloc(System* system, u32 size)
    {
        StackAllocator* const allocator = system->mpStackAllocator;
        mpSavedTop = allocator->mpTop;
        allocator->mpTop -= (size + 0x7f) & ~0x7f;
        mpMemory = allocator->mpTop;
    }
    void Restore(System* system) { system->mpStackAllocator->mpTop = mpSavedTop; }
    void Free(System* system) { if (mpMemory) Restore(system); }
    f32* Samples() const { return (f32*)mpMemory; }
};

union PcmSample {
    s16 mSample;
    s32 mBits;
    double mAlign;
};

// Interleave float channels into little-endian 16-bit samples.
static __forceinline void WritePcm16(u8* pcm, f32** channels, u32 numChannels, u32 frames)
{
    for (u32 c = 0; c < numChannels; ++c) {
        const f32* source = channels[c];
        for (u32 i = 0; i < frames; ++i) {
            f32 value = source[i];
            if (value > 1.0f)
                value = 1.0f;
            else if (-1.0f > value)
                value = -1.0f;
            u8* out = pcm + (i * numChannels + c) * 2;
            PcmSample sample;
            sample.mSample = (s16)(value * 32767.0f);
            out[0] = (u8)sample.mSample;
            out[1] = (u8)(sample.mBits >> 8);
        }
    }
}

// The plug-in 'Scp0': resamples its input and hands it out as interleaved 16-bit samples.
class Scp0 : public PlugIn {
public:
    enum { kBlockFrames = 0x100, kHistoryFrames = 6, kMaxStep = 0x40000 };

    char  mPad24[0x48 - 0x24];
    f32   mOutputRate;          // +0x48
    u32   mNumChannels;         // +0x4c
    s32   mSampleFormat;        // +0x50 (0: 16-bit integers)
    s32   mActive;              // +0x54
    char  mPad58[4];
    f32   mRatio;               // +0x5c
    u32   mMaxOutputFrames;     // +0x60
    u32   mStep;                // +0x64 16.16 source frames per output frame
    u32   mPhase;               // +0x68
    u32   mOutputCapacity;      // +0x6c
    u32   mOutputBytes;         // +0x70
    u16   mHistoryOffset;       // +0x74
    u16   mBytesPerSample;      // +0x76
    void* mpOutput;             // +0x78
    u8    mHistoryCount;        // +0x7c
    u8    mFramesNeeded;        // +0x7d

    f32* GetHistory() { return (f32*)((char*)this + mHistoryOffset); }
    u32 GetOutputFrames(s32 available) const
    {
        u32 frames;
        if (available <= 0)
            frames = 0;
        else if (mStep == 0)
            frames = 0x2000;
        else
            frames = ((available << 16) - mPhase - 1) / mStep;
        return frames;
    }
    static int Process(Scp0* self, AudioProcessContext* ctx); // 0x0114ceb0
};

// @ 0x0114ceb0
int Scp0::Process(Scp0* self, AudioProcessContext* ctx)
{
    Scp0* const scp = self;
    if (scp->mActive == 0)
        return 1;

    f32* channels[6];
    StackBlock mix, input, resampled;
    u32 frames = kBlockFrames;
    const u32 numChannels = scp->mNumChannels;
    const u32 numInputs = self->mOutputChannels;
    const f32 inputRate = *(f32*)(ctx->mpFormat + 0x0c);
    AudioChannelBuffer* source = ctx->mpSrcBuffer;
    for (u32 i = 0; i < numInputs; ++i)
        channels[i] = source->mpSamples + source->muStride * i;

    if (numInputs != numChannels) {
        f32* mixed[6];
        mix.Alloc(self->mpSystemUseGetSystemAccessor, numChannels * 0x400);
        for (u32 i = 0; i < numChannels; ++i)
            mixed[i] = mix.Samples() + i * kBlockFrames;
        ReChannelGainWrite(mixed, channels, 1.0f, numChannels, numInputs, kBlockFrames);
        for (u32 i = 0; i < numChannels; ++i)
            channels[i] = mixed[i];
    }

    if (inputRate != scp->mOutputRate) {
        const f32 ratio = inputRate / scp->mOutputRate;
        if (scp->mRatio != ratio) {
            s32 step = SseRoundToInt(ratio * 65536.0f);
            if (step > kMaxStep)
                step = kMaxStep;
            scp->mRatio = ratio;
            scp->mStep = step;
        }

        f32* output[6];
        const s32 end = scp->mHistoryCount + kBlockFrames;
        input.Alloc(self->mpSystemUseGetSystemAccessor, 0x480);
        resampled.Alloc(self->mpSystemUseGetSystemAccessor, scp->mNumChannels * scp->mMaxOutputFrames * sizeof(f32));
        for (u32 i = 0; i < numChannels; ++i)
            output[i] = resampled.Samples() + i * scp->mMaxOutputFrames;

        f32* history = scp->GetHistory();
        const u32 outputFrames = scp->GetOutputFrames(end - scp->mFramesNeeded + 1);
        u32 phase = 0;
        u32 left = 0;
        for (u32 c = 0; c < numChannels; ++c) {
            f32* samples = input.Samples();
            for (u32 i = 0; i < scp->mHistoryCount; ++i)
                samples[i] = history[c * kHistoryFrames + i];
            memcpy(samples + scp->mHistoryCount, channels[c], 0x400);

            phase = scp->mPhase << 16;
            u32 consumed = 0;
            LinearInterpolate(outputFrames, samples, output[c], &consumed, &phase, scp->mStep);

            left = end - consumed;
            for (u32 i = 0; i < left; ++i)
                history[c * kHistoryFrames + i] = samples[consumed + i];
        }
        scp->mHistoryCount = (u8)left;
        scp->mPhase = phase >> 16;
        for (u32 i = 0; i < numChannels; ++i)
            channels[i] = output[i];
        frames = outputFrames;
    }

    const u32 size = scp->mBytesPerSample * numChannels * frames;
    StackBlock pcm;
    pcm.Alloc(self->mpSystemUseGetSystemAccessor, size);
    if (pcm.mpMemory) {
        if (scp->mSampleFormat == 0)
            WritePcm16((u8*)pcm.mpMemory, channels, numChannels, frames);
        scp->mOutputBytes = size;
        if (size > scp->mOutputCapacity)
            scp->mOutputBytes = scp->mOutputCapacity;
        memcpy(scp->mpOutput, (void*)pcm.mpMemory, scp->mOutputBytes);
        pcm.Restore(self->mpSystemUseGetSystemAccessor);
    }

    resampled.Free(self->mpSystemUseGetSystemAccessor);
    input.Free(self->mpSystemUseGetSystemAccessor);
    mix.Free(self->mpSystemUseGetSystemAccessor);
    return 1;
}

class Route_s0114cb60 { public:
    char pad0[0x24];
    SubMixConnector_s0114cb60 mSubMixConnector; // +0x24
    f32  mDeClickValue[6];            // +0x38
    u8   mau8Gain[3];                 // +0x50 [0]=sourceStart [1]=targetStart [2]=numChannels
    char pad53;

    static int Process(Route_s0114cb60* self, AudioProcessContext* ctx, char resetRamp); // 0x0114d350
};

void MixWithGain(f32* dst, const f32* src, f32 gain, s32 count); // 0x011342c0

// @ 0x0114d350
int Route_s0114cb60::Process(Route_s0114cb60* self, AudioProcessContext* ctx, char /*resetRamp*/)
{
    if (self->mSubMixConnector.mNumSubMixChannels == 0)
        return 1;

    f32* const destination = self->mSubMixConnector.GetSubMixBuffer() +
                       (u32)self->mau8Gain[1] * KI_MIXER_FRAME_SIZE_s0114cb60;
    AudioChannelBuffer* srcBuffer = ctx->mpSrcBuffer;
    for (u32 channel = 0; channel < self->mau8Gain[2]; ++channel)
    {
        const f32* source = srcBuffer->mpSamples + srcBuffer->muStride * (self->mau8Gain[0] + channel);
        f32* const target = &destination[channel * KI_MIXER_FRAME_SIZE_s0114cb60];
        MixWithGain(target, source, 1.0f, KI_MIXER_FRAME_SIZE_s0114cb60);
        self->mDeClickValue[self->mau8Gain[1] + channel] = source[KI_MIXER_FRAME_SIZE_s0114cb60 - 1];
    }
    return 1;
}


#define KI_REVERB_SCRATCH_SAMPLES_s0114cb60 0x300

class ReverbModel1_s0114cb60 { public:
    char pad0[4];             // +0x00 vtable
    rw::audio::core::System* mpSystem; // +0x04
    char pad8[0x21 - 0x8];
    u8   mbChannelCount;      // +0x21 reverb mode
    char pad22[0x28 - 0x22];
    f32  mfDecayTime;         // +0x28
    char pad2c[0x30 - 0x2C];
    f32  mfRoomSize;          // +0x30
    char pad34[0x38 - 0x34];
    f32  mfDamping;           // +0x38
    char pad3c[0x40 - 0x3C];
    AllPassFilter mAllPass[3]; // +0x40 (0x18 each)
    DelayLine     mAllPassDelay[3]; // +0x88 (0x3C each)
    char pad13c[0x1DC - 0x13C];
    CombFilter    mComb[6];    // +0x1DC (0x24 each)
    DelayLine     mCombDelay[6]; // +0x2B4 (0x3C each)
    char pad41c[0x434 - 0x41C];
    f32  mfAllPassMixGain;     // +0x434
    u8   mbAllPassConfigured;  // +0x438
    u8   mbAllPassCount;       // +0x439
    u8   mbTimerAdded;         // +0x43A

    static int Process(ReverbModel1_s0114cb60* self, AudioProcessContext* ctx); // 0x0114d3e0
};

// @ 0x0114d3e0
int ReverbModel1_s0114cb60::Process(ReverbModel1_s0114cb60* self, AudioProcessContext* ctx)
{
    AudioChannelBuffer* pSrc = ctx->mpSrcBuffer;
    AudioChannelBuffer* pDst = ctx->mpDstBuffer;

    f32** ppScratchTable = *(f32***)self->mpSystem;
    f32* pScratchTop = ppScratchTable[3];
    f32* pLocalBuffer = pScratchTop - KI_REVERB_SCRATCH_SAMPLES_s0114cb60;
    ppScratchTable[3] = pLocalBuffer;

    for (int i = 0; i < 6; ++i) {
        self->mComb[i].mpApplyFunc = (void*)&CombFilterApply;
        self->mComb[i].mpResetFunc = (void*)&CombFilterReset;
        self->mCombDelay[i].SetFilter(&self->mComb[i]);
        self->mCombDelay[i].SetLocalBuffer(pLocalBuffer, KI_REVERB_SCRATCH_SAMPLES_s0114cb60);
    }
    for (int i = 0; i < self->mbAllPassCount; ++i) {
        self->mAllPass[i].mpApplyFunc = (void*)&AllPassFilterApply;
        self->mAllPass[i].mpResetFunc = (void*)&NoOp;
        self->mAllPassDelay[i].SetFilter(&self->mAllPass[i]);
        self->mAllPassDelay[i].SetLocalBuffer(pLocalBuffer, KI_REVERB_SCRATCH_SAMPLES_s0114cb60);
    }

    if (self->mfDecayTime <= 0.0f) {
        for (u32 channel = 0; channel < self->mbChannelCount; ++channel)
            memset(pSrc->mpSamples + pSrc->muStride * channel, 0, 0x400);
        (*(f32***)self->mpSystem)[3] = pScratchTop;
        return 1;
    }

    self->mCombDelay[0].ApplyFilter(256, pSrc, pDst, 0);
    for (int i = 1; i < 6; ++i)
        self->mCombDelay[i].ApplyFilter(256, pSrc, pDst, 1);

    ctx->SwapBuffers();
    AudioChannelBuffer* pIn = ctx->mpSrcBuffer;
    AudioChannelBuffer* pOut = ctx->mpDstBuffer;

    const u8 mode = self->mbChannelCount;
    if (mode == 1) {
        self->mAllPassDelay[0].ApplyFilter(256, pIn, pOut, 0);
    } else if (mode == 2) {
        self->mAllPassDelay[1].ApplyFilter(256, pIn, pOut, 0);
        memcpy(pOut->mpSamples + pOut->muStride * 1, pOut->mpSamples, 0x400);
        self->mAllPassDelay[0].ApplyFilter(256, pIn, pOut, 0);
    } else if (mode == 4) {
        self->mAllPassDelay[1].ApplyFilter(256, pIn, pOut, 0);
        const f32* pSamples = pOut->mpSamples;
        memcpy(pOut->mpSamples + pOut->muStride * 1, pSamples, 0x400);
        memcpy(pOut->mpSamples + pOut->muStride * 3, pSamples, 0x400);
        self->mAllPassDelay[0].ApplyFilter(256, pIn, pOut, 0);
        pSamples = pOut->mpSamples;
        memcpy(pOut->mpSamples + pOut->muStride * 2, pSamples, 0x400);
    } else {
        self->mAllPassDelay[2].ApplyFilter(256, pIn, pOut, 0);
        const f32* pSamples = pOut->mpSamples;
        memcpy(pOut->mpSamples + pOut->muStride * 2, pSamples, 0x400);
        memcpy(pOut->mpSamples + pOut->muStride * 4, pSamples, 0x400);
        self->mAllPassDelay[1].ApplyFilter(256, pIn, pOut, 0);
        memcpy(pOut->mpSamples + pOut->muStride * 1, pOut->mpSamples, 0x400);
        self->mAllPassDelay[0].ApplyFilter(256, pIn, pOut, 0);
        memcpy(pOut->mpSamples + pOut->muStride * 3, pOut->mpSamples, 0x400);
        memset(pOut->mpSamples + pOut->muStride * 5, 0, 0x400);
    }
    ctx->SwapBuffers();

    (*(f32***)self->mpSystem)[3] = pScratchTop;
    return 1;
}

// @ 0x0114d730
DelayLine::DelayLine()
{
    mpBuffer = 0;
    mpFilter = 0;
    mpLocalBuffer = 0;
    miMaxDelaySamples = 0;
    miReadLength = 0;
    miCapacity = 0;
    miGuardSamples = 0;
    miLocalBufferSamples = 0;
    miAvailableSamples = 0;
    miCleanCursor = 0;
    miReadPosition = 0;
    miFilterReadPosition = 0;
    miChannelCount = 0;
    miWritePhase = 0;
    mbFilterChanged = 0;
}

// @ 0x0114d770
void DelayLine::Release()
{
    if (mpBuffer) {
        rw::audio::core::gSystem->Free(mpBuffer, 0);
        mpBuffer = 0;
    }
    mpLocalBuffer = 0;
    mpFilter = 0;
    miMaxDelaySamples = 0;
}

} // namespace core
} // namespace audio
} // namespace rw
// ---- items of slice s0114cb60 end

// Globals this file owns
unsigned char gChannelCount_01140650;   // 0x016e7be4
Mix_01140650* gMixes_01140650;   // 0x016e804c
float g_16e8280_s01148050[32];   // 0x016e8280
char g_16e8300_s0114e990[12288];   // 0x016e8300
