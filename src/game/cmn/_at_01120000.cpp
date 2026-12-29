// src/game/cmn/_at_01120000.cpp -- migrated from slice(s) s0112fc10, s0112dca0, s0112ce20 by tools/migrate/rewrite.py
// Object file: cmn/_at_01120000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned char g_0140d204[];  // 0x0140d204  float scale constant
int F_0113fdd0(int a, int ch, int val);  // 0x0113fdd0
int F_0113ff00(int a, int val);  // 0x0113ff00
extern "C" void* __cdecl rw_memset(void* dst, int value, unsigned bytes); // 0x011e073e
#include <string.h>
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
void AudioUnlock();  // 0x01133460
void AudioLock();  // 0x01133450
namespace EA { namespace Allocator { class ICoreAllocator; } }
namespace rw { namespace audio { namespace core {
class System {  // defined in cmn/system.cpp
public:
    void* Alloc(unsigned int, char const*, unsigned int, EA::Allocator::ICoreAllocator*);  // 0x0112c820
    void Free(void*, EA::Allocator::ICoreAllocator*);  // 0x0112c850
}; } } }

// ---- items of slice s0112ce20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl rw_memset(void* dst, int value, unsigned bytes); // 0x011e073e
namespace rw {
namespace audio {
namespace core {
void CopyWithGain(float* pDst, const float* pSrc, float gain, int numSamples); // 0x01134260
}
}
}
namespace rw {
namespace audio {
namespace core {
void MixWithGain(float* pDst, const float* pSrc, float gain, int numSamples);  // 0x011342c0
}
}
}
namespace rw {
namespace audio {
namespace core {
static const float KF_CHANNEL_FOLD = 0.70700002f;
}
}
}
// ---- items of slice s0112ce20 end

// ---- items of slice s0112dca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma function(memcpy)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
namespace rw {
namespace audio {
namespace core {
class System_s0112_dca0;
}
}
}
namespace rw {
namespace audio {
namespace core {
class System_s0112_dca0
{ public:
    void*  mpStackAllocator;     // +0x0
    void*  mpAssertImplementation;// +0x4
    double mSystemTime;          // +0x8
    void*  mExpelledVoiceList;   // +0x10
    void*  mpAllocator;          // +0x14
    void*  mpPhysicalAlloc;      // +0x18
    void*  mpPhysicalFree;       // +0x1c
    char*  mpCommandBuffer;      // +0x20
    void*  mpMasteringSubMix;    // +0x24
    void*  mpPlugInRegistry;     // +0x28
    void*  mpDecoderRegistry;    // +0x2c
    void*  mpEncoderRegistry;    // +0x30
    void*  mpProfiler;           // +0x34
    void*  mpJobScheduler;       // +0x38
    void*  mMutexIsLockedFn;     // +0x3c
    void*  mMutexLockFn;         // +0x40
    void*  mMutexUnlockFn;       // +0x44
    void*  mpExecuteCommandsMutex;// +0x48
    void*  mpMutex;              // +0x4c
    void*  mpLockThreadId;       // +0x50
    void*  mpRwAudioCoreThreadId;// +0x54
    void*  mpVoiceListNodes;     // +0x58
    u8     mTimerList[4];        // +0x5c
    u8     mTimerManager[0x48];  // +0x60
    void*  mpAssertHandler;      // +0xa8
    void*  mGetCsisLibraryType;  // +0xac
    u32    mCommandBufferSize;   // +0xb0
    u32    mCommandIndex;        // +0xb4
    u32    mCommandBufferHighWater;// +0xb8
    float  mSystemTimerPeriod;   // +0xbc
    float  mSampleRate;          // +0xc0
    float  mCpuFrequency;        // +0xc4
    float  mCpuLoadLimit;        // +0xc8
    u32    mMixerCpuTicks;       // +0xcc
    u32    mCommandExecutionCpuTicks;// +0xd0
    u32    mTimerExecutionCpuTicks;// +0xd4
    u32    mLoadBalancerCpuTicks;// +0xd8
    u32    mExpelVoicesCpuTicks; // +0xdc
    u32    mCommandTimeStamp;    // +0xe0
    u8     pad1[0xc];            // +0xe4
    u16    mNumActiveVoices;     // +0xf0
    u16    mMaxActiveVoices;     // +0xf2

    void  Free(void* p, void* allocator);                       // 0x0112c850
    void  RemoveTimer(void* timerHandle);                       // 0x0112dad0
    void  FUN_0112c590();                                       // 0x0112c590
};
}
}
}
namespace rw {
namespace audio {
namespace core {
struct Stream { void ReleaseChunk(void* chunk); };                             // 0x011e7c70
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
}
}
}
namespace rw {
namespace audio {
namespace core {
extern "C" void SNDPKTPLAY_submit_0113f5c0(int a, void* b) throw(...);        // 0x0113f5c0
}
}
}
namespace rw {
namespace audio {
namespace core {
int __fastcall Stream_GetChunk(void* stream);                                           // rw::core::filesys::Stream::GetChunk
}
}
}
// ---- items of slice s0112dca0 end

// ---- items of slice s0112fc10_lift begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_0112fb50(int player);
struct C_011e7c70 { void FUN_011e7c70(unsigned int); };
// ---- items of slice s0112fc10_lift end

// @ 0x0112ce20
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite1x2(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    const float scaled = gain * KF_CHANNEL_FOLD;
    CopyWithGain(ppDst[0], ppSrc[0], scaled, numSamples);
    CopyWithGain(ppDst[1], ppSrc[0], scaled, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112ce70
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite1x4(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    const float scaled = gain * KF_CHANNEL_FOLD;
    CopyWithGain(ppDst[0], ppSrc[0], scaled, numSamples);
    CopyWithGain(ppDst[1], ppSrc[0], scaled, numSamples);
    const unsigned bytes = (unsigned)numSamples << 2;
    rw_memset(ppDst[2], 0, bytes);
    rw_memset(ppDst[3], 0, bytes);
}
}}}  // namespace rw::audio::core

// @ 0x0112cee0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite1x6(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[1], ppSrc[0], gain, numSamples);
    const unsigned bytes = (unsigned)numSamples << 2;
    rw_memset(ppDst[0], 0, bytes);
    rw_memset(ppDst[2], 0, bytes);
    rw_memset(ppDst[3], 0, bytes);
    rw_memset(ppDst[4], 0, bytes);
    rw_memset(ppDst[5], 0, bytes);
}
}}}  // namespace rw::audio::core

// @ 0x0112cf50
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite2x1(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    MixWithGain(ppDst[0], ppSrc[1], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112cfa0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite2x2(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[1], ppSrc[1], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112cff0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite2x4(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[1], ppSrc[1], gain, numSamples);
    const unsigned bytes = (unsigned)numSamples << 2;
    rw_memset(ppDst[2], 0, bytes);
    rw_memset(ppDst[3], 0, bytes);
}
}}}  // namespace rw::audio::core

// @ 0x0112d050
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite2x6(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[2], ppSrc[1], gain, numSamples);
    const unsigned bytes = (unsigned)numSamples << 2;
    rw_memset(ppDst[1], 0, bytes);
    rw_memset(ppDst[3], 0, bytes);
    rw_memset(ppDst[4], 0, bytes);
    rw_memset(ppDst[5], 0, bytes);
}
}}}  // namespace rw::audio::core

// @ 0x0112d0d0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite4x1(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    float* dst0 = ppDst[0];
    CopyWithGain(dst0, ppSrc[0], gain, numSamples);
    MixWithGain(dst0, ppSrc[1], gain, numSamples);
    MixWithGain(dst0, ppSrc[2], gain, numSamples);
    MixWithGain(dst0, ppSrc[3], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d140
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite4x2(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    float* dst0 = ppDst[0];
    CopyWithGain(dst0, ppSrc[0], gain, numSamples);
    MixWithGain(dst0, ppSrc[2], gain, numSamples);
    float* dst1 = ppDst[1];
    CopyWithGain(dst1, ppSrc[1], gain, numSamples);
    MixWithGain(dst1, ppSrc[3], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d1c0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite4x4(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[1], ppSrc[1], gain, numSamples);
    CopyWithGain(ppDst[2], ppSrc[2], gain, numSamples);
    CopyWithGain(ppDst[3], ppSrc[3], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d240
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite4x6(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[2], ppSrc[1], gain, numSamples);
    CopyWithGain(ppDst[3], ppSrc[2], gain, numSamples);
    CopyWithGain(ppDst[4], ppSrc[3], gain, numSamples);
    const unsigned bytes = (unsigned)numSamples << 2;
    rw_memset(ppDst[1], 0, bytes);
    rw_memset(ppDst[5], 0, bytes);
}
}}}  // namespace rw::audio::core

// @ 0x0112d2e0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite6x1(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    float* dst0 = ppDst[0];
    CopyWithGain(dst0, ppSrc[1], gain, numSamples);
    MixWithGain(dst0, ppSrc[2], gain, numSamples);
    MixWithGain(dst0, ppSrc[4], gain, numSamples);
    MixWithGain(dst0, ppSrc[3], gain, numSamples);
    MixWithGain(dst0, ppSrc[0], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d370
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite6x2(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    float* dst0 = ppDst[0];
    const float foldGain = gain * KF_CHANNEL_FOLD;
    CopyWithGain(dst0, ppSrc[1], foldGain, numSamples);
    MixWithGain(dst0, ppSrc[0], gain, numSamples);
    MixWithGain(dst0, ppSrc[3], gain, numSamples);
    float* dst1 = ppDst[1];
    CopyWithGain(dst1, ppSrc[1], foldGain, numSamples);
    MixWithGain(dst1, ppSrc[2], gain, numSamples);
    MixWithGain(dst1, ppSrc[4], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d420
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite6x4(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    const float foldGain = gain * KF_CHANNEL_FOLD;
    CopyWithGain(ppDst[0], ppSrc[1], foldGain, numSamples);
    MixWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[1], ppSrc[1], foldGain, numSamples);
    MixWithGain(ppDst[1], ppSrc[2], gain, numSamples);
    CopyWithGain(ppDst[2], ppSrc[3], gain, numSamples);
    CopyWithGain(ppDst[3], ppSrc[4], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d4e0
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite6x6(float** ppDst, float** ppSrc, float gain, int numSamples)
{
    CopyWithGain(ppDst[1], ppSrc[1], gain, numSamples);
    CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
    CopyWithGain(ppDst[2], ppSrc[2], gain, numSamples);
    CopyWithGain(ppDst[3], ppSrc[3], gain, numSamples);
    CopyWithGain(ppDst[4], ppSrc[4], gain, numSamples);
    CopyWithGain(ppDst[5], ppSrc[5], gain, numSamples);
}
}}}  // namespace rw::audio::core

// @ 0x0112d590 -- the channel-remap dispatcher
namespace rw { namespace audio { namespace core {
void ReChannelGainWrite(float** ppDst, float** ppSrc, float gain,
                        unsigned numDstChannels, unsigned numSrcChannels, int numSamples)
{
    if (numSrcChannels == 1) {
        if (numDstChannels == 1) {
            CopyWithGain(ppDst[0], ppSrc[0], gain, numSamples);
            return;
        } else if (numDstChannels == 2) {
            ReChannelGainWrite1x2(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 4) {
            ReChannelGainWrite1x4(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 6) {
            ReChannelGainWrite1x6(ppDst, ppSrc, gain, numSamples);
            return;
        }
    } else if (numSrcChannels == 2) {
        if (numDstChannels == 1) {
            ReChannelGainWrite2x1(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 2) {
            ReChannelGainWrite2x2(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 4) {
            ReChannelGainWrite2x4(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 6) {
            ReChannelGainWrite2x6(ppDst, ppSrc, gain, numSamples);
            return;
        }
    } else if (numSrcChannels == 4) {
        if (numDstChannels == 1) {
            ReChannelGainWrite4x1(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 2) {
            ReChannelGainWrite4x2(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 4) {
            ReChannelGainWrite4x4(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 6) {
            ReChannelGainWrite4x6(ppDst, ppSrc, gain, numSamples);
            return;
        }
    } else if (numSrcChannels == 6) {
        if (numDstChannels == 1) {
            ReChannelGainWrite6x1(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 2) {
            ReChannelGainWrite6x2(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 4) {
            ReChannelGainWrite6x4(ppDst, ppSrc, gain, numSamples);
            return;
        } else if (numDstChannels == 6) {
            ReChannelGainWrite6x6(ppDst, ppSrc, gain, numSamples);
            return;
        }
    }

    // Any other pair: copy the channels that both sides have and silence the rest.
    if (numSrcChannels < numDstChannels) {
        unsigned channel;
        for (channel = 0; channel < numSrcChannels; ++channel)
            CopyWithGain(ppDst[channel], ppSrc[channel], gain, numSamples);
        for (; channel < numDstChannels; ++channel)
            rw_memset(ppDst[channel], 0, numSamples * sizeof(float));
    } else {
        for (unsigned channel = 0; channel < numDstChannels; ++channel)
            CopyWithGain(ppDst[channel], ppSrc[channel], gain, numSamples);
    }
}
}}}  // namespace rw::audio::core

// @ 0x0112e980
namespace rw { namespace audio { namespace core {
void FUN_0112e980(void* p1, int p2)
{
    ((rw::audio::core::System*)reinterpret_cast<System_s0112_dca0*&>(::rw::audio::core::gSystem))->Alloc(p2, (const char*)p1, 0x10, 0);
}
}}}  // namespace rw::audio::core

namespace rw { namespace audio { namespace core {
struct Packet_0112e9b0 {
    int mnField00;                        // +0x00
    unsigned mnFrames : 31;               // +0x04
    unsigned mbLast : 1;
    int mnField08;                        // +0x08
    char* mpSamples[6];                   // +0x0C
};
struct PacketDecoder_0112e9b0 {
    virtual void Feed(int data, unsigned size, unsigned frames);
    virtual void Decode(char** outputs, unsigned frames);
};
struct PacketStream_0112e9b0 {
    unsigned mnBytes;                     // +0x00
    int mPad04;
    unsigned mnFrames;                    // +0x08
    char mPad0C[0x94];
    int mnPlayer;                         // +0xA0
    char mPadA4[8];
    PacketDecoder_0112e9b0* mpDecoder;           // +0xAC
    char mPadB0[0x10];
    short mnChannels;                     // +0xC0
    short mnFrameBytes;                   // +0xC2
    int mnQueued;                         // +0xC4
    char* mpBuffers[4];                   // +0xC8
    int mPadD8[4];
    int mbQueued[4];                      // +0xE8
};

// @ 0x0112e9b0
void FUN_0112e9b0(int* s, int param_2, unsigned param_3, int param_4, u8 param_5)
{
    PacketStream_0112e9b0* const stream = (PacketStream_0112e9b0*)s;
    char* outputs[6];
    Packet_0112e9b0 packet;
    packet.mbLast = param_5;
    const unsigned frames = param_3 / (unsigned)(stream->mnFrameBytes * stream->mnChannels);
    stream->mpDecoder->Feed(param_2, param_3, frames);
    for (int i = 0; i < stream->mnChannels; ++i) {
        char* const buffer = stream->mpBuffers[param_4] + i * (0x4000 / (stream->mnChannels * 4));
        outputs[i] = buffer;
        packet.mpSamples[i] = buffer;
    }
    stream->mpDecoder->Decode(outputs, frames);
    packet.mnFrames = frames;
    AudioLock();
    SNDPKTPLAY_submit_0113f5c0(stream->mnPlayer, (unsigned*)&packet);
    AudioUnlock();
    stream->mbQueued[param_4] = 1;
    stream->mnFrames += frames;
    stream->mnQueued += 1;
    stream->mnBytes += param_3;
}
}}}  // namespace rw::audio::core

extern "C" int __fastcall FUN_011e6b50(char* self, int edx_unused);  // RenderWare/rwstream.cpp
struct C_011e7c70_s0112eab0 { void FUN_011e7c70(unsigned int); };
// @ 0x0112eab0
namespace rw { namespace audio { namespace core {
void FUN_0112eab0(int p)
{
    int t1013;
    if (*(int*)((char*)p + 176) != 0) {
        if (*(int*)((char*)p + 180) == 0) {
            int t1005 = (int)((int (__fastcall*)(void*))&FUN_011e6b50)((void*)*(int*)((char*)p + 148));
            *(int*)((char*)p + 180) = t1005;
            ((C_011e7c70_s0112eab0*)*(int*)((char*)p + 148))->FUN_011e7c70(t1005);
        }
        t1013 = (int)((int (__fastcall*)(void*))&FUN_011e6b50)((void*)*(int*)((char*)p + 148));
        if (t1013 == 0) {
            return;
        }
        int t1019 = *(int*)((char*)t1013 + 8);
        ((int(__cdecl*)(...))&FUN_0112e9b0)(p, t1019, (unsigned int)*(int*)((char*)t1013 + 4), 0, 0);
        *(int*)((char*)p + 216) = t1013;
        *(int*)((char*)p + 180) = 0;
        *(int*)((char*)p + 176) = 0;
        return;
    }
    int t1027 = 0;
    int t1028 = (int)p + 216;
    do {
        if (*(int*)((char*)t1028 + 16) == 0) {
            t1013 = (int)((int (__fastcall*)(void*))&FUN_011e6b50)((void*)*(int*)((char*)p + 148));
            int t1032 = t1013;
            if (t1032 == 0) {
                return;
            }
            int t1033 = *(int*)((char*)t1032 + 4);
            int t1034 = *(int*)((char*)t1032 + 8);
            t1013 = (int)((int(__cdecl*)(...))&FUN_0112e9b0)(p, t1034, t1033, t1027, 1);
            *(int*)t1028 = t1032;
        }
        t1027 = t1027 + 1;
        t1028 = t1028 + 4;
    } while (t1027 < 4);
}
}}}  // namespace rw::audio::core

struct C_011e7c70_s0112eb70 { void FUN_011e7c70(unsigned int); };
// @ 0x0112eb70
namespace rw { namespace audio { namespace core {
void FUN_0112eb70(int id, int p)
{
    int t1004 = 0;
    int t1005 = (int)p + 200;
    while ((int)id != *(int*)t1005 && (t1004 = (int)(t1004 + 1), t1005 = (int)(t1005 + 4), t1004 < 4)) {
    }
    *(int*)((char*)p + 196) -= 1;
    int t1006 = *(int*)((char*)p + t1004*4 + 216);
    if (t1006 != 0) {
        ((C_011e7c70_s0112eb70*)*(int*)((char*)p + 148))->FUN_011e7c70(t1006);
        *(int*)((char*)p + t1004*4 + 216) = 0;
    }
    *(int*)((char*)p + t1004*4 + 232) = 0;
    if (*(int*)((char*)p + 196) == 0) {
        if ((unsigned int)*(int*)((char*)p + 144) <= 0) {
            *(int*)((char*)p + 12) = 3;
        }
    }
    ((int(__cdecl*)(...))&FUN_0112eab0)((unsigned int)((int)(p)));
}
}}}  // namespace rw::audio::core

int F_0113f1c0(int);  // 0x0113f1c0
extern "C" int F_0113f1d0(int, int, int, int*, int) throw(...);     // 0x0113f1d0
extern "C" int F_0113f250(int index, int* desc, short* param3, char* param4) throw(...);  // 0x0113f250
extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0
int __cdecl FUN_01132fe0(uint8_t* p);                  // 0x01132fe0
int F_0113fca0(void* o);                               // 0x0113fca0
extern "C" void FUN_011402c0() throw(...);             // 0x011402c0  operator new, jumps to the allocator hook
extern const uint8_t g_014cafd2[];                     // 0x014cafd2  channel gain table
struct SoundParams_s0112ebf0 {                    // sound format block of a player
    float mVolume;                     // +0x00
    float mPitch;                      // +0x04
    float mPan;                        // +0x08
    float* mpLevels;                   // +0x0c
    float mField10;                    // +0x10
    float mField14;                    // +0x14
};
struct VoiceParams_s0112ebf0 {                    // initialised by FUN_01132fe0
    uint8_t mVolume, mField01, mField02, mPan, mLevel, mField05;
    uint16_t mField06, mPitch, mField0a, mField0c, mField0e;
};
struct VoiceHeader_s0112ebf0 {                    // initialised by F_0113fca0
    uint16_t mField00;
    uint8_t mField02, mField03, mField04, mPriority, mField06;
    uint16_t mGains[6];                // +0x08
    uint32_t mField14[20];
};
struct DecoderBase_s0112ebf0 {
    void* operator new(size_t size) { return ((void* (__cdecl*)(size_t))FUN_011402c0)(size); }
    virtual void Feed(int data, unsigned size, unsigned frames);
    virtual void Decode(char** outputs, unsigned frames);
    virtual void Init(void* format);
    virtual void Release(int flag);
    int mFields[5];
};
struct C_0113fb00 : DecoderBase_s0112ebf0 { C_0113fb00(); };   // 0x0113fb00
struct C_0113fa50 : DecoderBase_s0112ebf0 { C_0113fa50(); };   // 0x0113fa50
struct WavePlayer_s0112ebf0 {
    int mPad00[3];
    int mnState;                       // +0x0c
    int mPad10;
    SoundParams_s0112ebf0* mpParams;    // +0x14
    VoiceParams_s0112ebf0 mVoice;       // +0x18
    VoiceHeader_s0112ebf0 mHeader;      // +0x28
    uint16_t mnRate;                   // +0x8c
    uint8_t mnVoiceChannels;           // +0x8e
    uint8_t mnBits;                    // +0x8f
    int mnRemaining;                   // +0x90
    void* mpStream;                    // +0x94
    unsigned mnTotalBytes;             // +0x98
    unsigned mnBytesUsed;              // +0x9c
    int mnPlayer;                      // +0xa0
    int mnVoice;                       // +0xa4
    unsigned mnBlockSize;              // +0xa8
    DecoderBase_s0112ebf0* mpDecoder;   // +0xac
    int mPadB0[3];
    uint16_t mnSampleRate;             // +0xbc
    uint16_t mPadBE;
    short mnChannels;                  // +0xc0
    short mnFrameBytes;                // +0xc2
    int mnQueued;                      // +0xc4
    char* mpBuffers[4];                // +0xc8
    int mChunks[4];                    // +0xd8
    int mbQueued[4];                   // +0xe8
    int mEvent[1];                     // +0xf8
};

// @ 0x0112ebf0
namespace rw { namespace audio { namespace core {
void FUN_0112ebf0(char* p)
{
    WavePlayer_s0112ebf0* const player = (WavePlayer_s0112ebf0*)p;
    const int size = F_0113f1c0(0xc);
    FUN_01132fe0((uint8_t*)&player->mVoice);
    F_0113fca0(&player->mHeader);

    int i;
    player->mpBuffers[0] = (char*)rw::audio::core::gSystem->Alloc(0x4000, "Wave Player decode buffers", 0x10, 0);
    for (i = 0; i < 4; ++i) {
        player->mpBuffers[i] = player->mpBuffers[0] + i * 0x1000;
        player->mbQueued[i] = 0;
        player->mChunks[i] = 0;
    }

    player->mnPlayer = F_0113f1d0((int)&FUN_0112eb70, 0, (int)player, player->mEvent, size);
    player->mnBits = 8;
    player->mnFrameBytes = player->mnFrameBytes / player->mnChannels;
    player->mnRate = player->mnSampleRate;
    player->mHeader.mPriority = 0x7f;
    player->mnVoiceChannels = (uint8_t)player->mnChannels;
    player->mVoice.mVolume = (uint8_t)SseRoundToInt(player->mpParams->mVolume * 127.0f);
    player->mVoice.mPitch = (uint16_t)SseRoundToInt(player->mpParams->mPitch * 4096.0f);
    player->mVoice.mPan = (uint8_t)SseRoundToInt(player->mpParams->mPan * 127.0f);
    player->mVoice.mField0c = (uint16_t)SseRoundToInt(player->mpParams->mField10);
    player->mVoice.mField0e = (uint16_t)SseRoundToInt(player->mpParams->mField14);
    player->mVoice.mLevel = (uint8_t)SseRoundToInt(player->mpParams->mpLevels[0] * 127.0f);

    const uint8_t* const gains = g_014cafd2 + player->mnVoiceChannels * 6;
    for (i = 0; i < player->mnVoiceChannels; ++i)
        player->mHeader.mGains[i] = (uint16_t)(gains[i] << 8);

    player->mnVoice = F_0113f250(player->mnPlayer, (int*)&player->mnRate, (short*)&player->mHeader, (char*)&player->mVoice);
    if (player->mnState == 1)
        F_0113fba0(player->mnVoice, 0);

    if (player->mnFrameBytes != 1) {
        if (player->mnFrameBytes == 2)
            player->mpDecoder = new C_0113fb00;
        else if (player->mnFrameBytes == 3)
            player->mpDecoder = new C_0113fa50;
    }
    player->mpDecoder->Init(&player->mnChannels);
    unsigned offset;
    for (i = 0, offset = 0; i < 4; ++i) {
        if (player->mnTotalBytes - offset <= player->mnBlockSize)
            break;
        FUN_0112eab0((int)player);
        player->mnBytesUsed += player->mnBlockSize;
        offset += player->mnBlockSize;
    }
}
}}}  // namespace rw::audio::core

// @ 0x0112f080
extern "C" int __cdecl FUN_0112f080(int a4, int a8, int a12)
{
    int t1000;
    int t1001;
    int t1002;
    float t1003;
    float t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 12));
    t1002 = (int)((int)(a8));
    t1003 = (float)(*(float*)((char*)(t1001) + (t1002)*4));
    t1004 = (float)(t1003 * (float)(*(float*)g_0140d204));
    *(float*)&(a4) = (float)(t1004);
    t1005 = (int)SseRoundToInt((float)((*(float*)&a4)));
    t1006 = (int)((int)(a12));
    t1007 = (int)(*(int*)((char*)(t1006) + 164));
    F_0113fdd0((unsigned int)(t1007), (unsigned int)(t1002), (unsigned int)(t1005));
    t1011 = (int)((int)0);
    return (int)(t1011);
}

// @ 0x0112f130
int F_0113f9b0(int index);                                            // 0x0113f9b0
extern "C" int F_0113f750(int index) throw(...);                      // 0x0113f750
void __fastcall Stream_ReleaseChunk(void* self, int, char* chunk);    // 0x011e7c70
struct StreamThis_s0112f130 {};                                       // `this` of Stream_ReleaseChunk
typedef void (StreamThis_s0112f130::*ReleaseChunkFn_s0112f130)(char* chunk);
struct Decoder_s0112f130 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Release(int flag);
};
struct WavePlayer_s0112f130 {
    char mPad00[0xc];
    int mnState;                       // +0x0c
    char mPad10[0x84];
    void* mpStream;                    // +0x94
    char mPad98[8];
    int mnPlayer;                      // +0xa0
    char mPadA4[8];
    Decoder_s0112f130* mpDecoder;      // +0xac
    int mbHoldingChunk;                // +0xb0
    char* mpHeldChunk;                 // +0xb4
    char mPadB8[0xa];
    unsigned short mnFormat;           // +0xc2
    int mnQueued;                      // +0xc4
    void* mpBuffers[4];                // +0xc8
    int mChunks[4];                    // +0xd8
    int mbQueued[4];                   // +0xe8
};
extern "C" int __cdecl FUN_0112f130(int a4)
{
    void* releaseChunk = (void*)Stream_ReleaseChunk;
    using rw::audio::core::gSystem;
    WavePlayer_s0112f130* const player = (WavePlayer_s0112f130*)a4;
    if (player != 0) {
        player->mbHoldingChunk = 0;
        if (player->mnState != 2) {
            if (player->mpDecoder != 0) {
                if (player->mnFormat == 2 || player->mnFormat == 3) {
                    player->mpDecoder->Release(1);
                }
                player->mpDecoder = 0;
            }
            F_0113f9b0(player->mnPlayer);
            F_0113f750(player->mnPlayer);
            if (player->mpHeldChunk != 0) {
                if (player->mbHoldingChunk != 0) {
                    (((StreamThis_s0112f130*)player->mpStream)->*reinterpret_cast<ReleaseChunkFn_s0112f130&>(releaseChunk))((char*)player->mpHeldChunk);
                    player->mpHeldChunk = 0;
                }
            }
            for (int i = 0; i < 4; ++i) {
                if (player->mbQueued[i] == 1) {
                    rw::audio::core::FUN_0112eb70((int)player->mpBuffers[i], a4);
                    player->mbQueued[i] = 0;
                }
            }
            if (player->mpBuffers[0] != 0) {
                gSystem->Free(player->mpBuffers[0], 0);
                player->mpBuffers[0] = 0;
                player->mpBuffers[1] = 0;
                player->mpBuffers[2] = 0;
                player->mpBuffers[3] = 0;
            }
            player->mnState = 2;
        }
        gSystem->Free(player, 0);
    }
    return 0;
}

// @ 0x0112f230
extern "C" int __cdecl FUN_0112f230(int a4, int a8)
{
    int t1000;
    float t1001;
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    t1000 = (int)((int)(a4));
    t1001 = (float)(*(float*)((char*)(t1000)));
    t1002 = (float)(t1001 * (float)(*(float*)g_0140d204));
    *(float*)&(a4) = (float)(t1002);
    t1003 = (int)SseRoundToInt((float)((*(float*)&a4)));
    t1004 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 164));
    F_0113ff00((unsigned int)(t1005), (unsigned int)(t1003));
    t1009 = (int)((int)0);
    return (int)(t1009);
}

// @ 0x0112f340
struct WavePlayer_s0112f340 {
    char mPad00[0x90];
    unsigned int mnRemaining;          // +0x90
    char mPad94[0x14];
    unsigned int mnBlockSize;          // +0xa8
    char mPadAC[4];
    int mbHoldingChunk;                // +0xb0
};
extern "C" int __cdecl FUN_0112f340(int a4, unsigned int available, int a12, WavePlayer_s0112f340* player, unsigned int* outSize)
{
    if (player->mnRemaining > player->mnBlockSize) {
        if (available >= player->mnBlockSize) {
            *outSize = player->mnBlockSize;
            player->mnRemaining -= player->mnBlockSize;
            if (player->mbHoldingChunk == 0) {
                rw::audio::core::FUN_0112eab0((int)player);
            }
            return 1;
        }
    } else if (available >= player->mnRemaining) {
        *outSize = player->mnRemaining;
        player->mnRemaining = 0;
        if (player->mbHoldingChunk == 0) {
            rw::audio::core::FUN_0112eab0((int)player);
        }
        return 2;
    }
    return 0;
}

// @ 0x0112fa50 -- decode one queued WAVE buffer and submit it to the packet player.
struct PacketStream_s0112fa50 {
    unsigned mnBytes;                                    // +0x00
    int mPad04;
    unsigned mnFrames;                                   // +0x08
    char mPad0C[0x98];
    int mnPlayer;                                        // +0xa4
    char mPadA8[4];
    rw::audio::core::PacketDecoder_0112e9b0* mpDecoder;  // +0xac
    char mPadB0[8];
    short mnChannels;                                    // +0xb8
    short mnFrameBytes;                                  // +0xba
    int mnQueued;                                        // +0xbc
    char mPadC0[8];
    char* mpBuffers[4];                                  // +0xc8
    int mPadD8[4];
    int mbQueued[4];                                     // +0xe8
};
extern "C" void __cdecl FUN_0112fa50(int player, int data, unsigned size, int buffer, unsigned char last)
{
    PacketStream_s0112fa50* const stream = (PacketStream_s0112fa50*)player;
    char* outputs[6];
    rw::audio::core::Packet_0112e9b0 packet;
    packet.mbLast = last;
    const unsigned frames = size / (unsigned)(stream->mnFrameBytes * stream->mnChannels);
    stream->mpDecoder->Feed(data, size, frames);
    for (int i = 0; i < stream->mnChannels; ++i) {
        char* const out = stream->mpBuffers[buffer] + i * (0x4000 / (stream->mnChannels * 4));
        outputs[i] = out;
        packet.mpSamples[i] = out;
    }
    stream->mpDecoder->Decode(outputs, frames);
    packet.mnFrames = frames;
    AudioLock();
    rw::audio::core::SNDPKTPLAY_submit_0113f5c0(stream->mnPlayer, &packet);
    AudioUnlock();
    stream->mbQueued[buffer] = 1;
    stream->mnFrames += frames;
    stream->mnQueued += 1;
    stream->mnBytes += size;
}

// @ 0x0112fb50
extern "C" int __fastcall FUN_011e6b50(char* self, int edx_unused);                          // 0x011e6b50
struct Chunk_s0112fb50 {
    int mnUnused;
    int mnSize;                        // +0x04
    int mpData;                        // +0x08
};
struct WavePlayer_s0112fb50 {
    char mPad00[0x94];
    void* mpStream;                    // +0x94
    int mbFirstChunk;                  // +0x98
    char mPad9C[0x28];
    Chunk_s0112fb50* mpFirstChunk;     // +0xc4
    char mPadC8[0x10];
    Chunk_s0112fb50* mpChunks[4];      // +0xd8
    int mbQueued[4];                   // +0xe8
};
extern "C" void __cdecl FUN_0112fb50(int a4)
{
    void* releaseChunk = (void*)Stream_ReleaseChunk;
    WavePlayer_s0112fb50* const player = (WavePlayer_s0112fb50*)a4;
    typedef Chunk_s0112fb50* (__fastcall* GetChunkFn)(void*);
    if (player->mbFirstChunk != 0) {
        if (player->mpFirstChunk == 0) {
            player->mpFirstChunk = ((GetChunkFn)FUN_011e6b50)(player->mpStream);
            (((StreamThis_s0112f130*)player->mpStream)->*reinterpret_cast<ReleaseChunkFn_s0112f130&>(releaseChunk))((char*)player->mpFirstChunk);
        }
        Chunk_s0112fb50* const chunk = ((GetChunkFn)FUN_011e6b50)(player->mpStream);
        if (chunk == 0) {
            return;
        }
        FUN_0112fa50(a4, chunk->mpData, chunk->mnSize, 0, 0);
        player->mpChunks[0] = chunk;
        player->mpFirstChunk = 0;
        player->mbFirstChunk = 0;
        return;
    }
    for (int i = 0; i < 4; ++i) {
        if (player->mbQueued[i] == 0) {
            Chunk_s0112fb50* const chunk = ((GetChunkFn)FUN_011e6b50)(player->mpStream);
            if (chunk == 0) {
                return;
            }
            FUN_0112fa50(a4, chunk->mpData, chunk->mnSize, i, 1);
            player->mpChunks[i] = chunk;
        }
    }
}

// @ 0x0112fc10
extern "C" void __cdecl FUN_0112fc10(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1004 = (int)((int)0);
    t1005 = (int)((int)(a8) + (int)200);
    while ((int)(a4) != (int)*(int*)((char*)(t1005)) && (t1004 = (int)(t1004 + (int)1), t1005 = (int)(t1005 + (int)4), t1004 < (int)4)) {
    }
    *(int*)((char*)((int)(a8)) + 188) -= (int)1;
    t1006 = (int)(*(int*)((char*)((int)(a8)) + (t1004)*4 + 216));
    if (t1006 != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a8)) + 148));
        ((C_011e7c70*)(t1007))->FUN_011e7c70((unsigned int)(t1006));
        *(int*)((char*)((int)(a8)) + (t1004)*4 + 216) = (int)((int)0);
    }
    *(int*)((char*)((int)(a8)) + (t1004)*4 + 232) = (int)((int)0);
    if ((int)*(int*)((char*)((int)(a8)) + 188) == (int)0) {
        if ((unsigned int)*(int*)((char*)((int)(a8)) + 144) <= (unsigned int)0) {
            *(int*)((char*)((int)(a8)) + 12) = (int)((int)3);
        }
    }
    FUN_0112fb50((unsigned int)((int)(a8)));
    return;
}

int F_0113f1c0(int);  // 0x0113f1c0
extern "C" int F_0113f1d0(int, int, int, int*, int) throw(...);     // 0x0113f1d0
extern "C" int F_0113f250(int index, int* desc, short* param3, char* param4) throw(...);  // 0x0113f250
extern "C" int F_0113fba0(int, unsigned) throw(...);   // 0x0113fba0
int __cdecl FUN_01132fe0(uint8_t* p);                  // 0x01132fe0
int F_0113fca0(void* o);                               // 0x0113fca0
extern "C" void FUN_011402c0() throw(...);             // 0x011402c0  operator new, jumps to the allocator hook
extern const uint8_t g_014cafd2[];                     // 0x014cafd2  channel gain table
struct SoundParams_s0112fc90 {                    // sound format block of a player
    float mVolume;                     // +0x00
    float mPitch;                      // +0x04
    float mPan;                        // +0x08
    float* mpLevels;                   // +0x0c
    float mField10;                    // +0x10
    float mField14;                    // +0x14
};
struct VoiceParams_s0112fc90 {                    // initialised by FUN_01132fe0
    uint8_t mVolume, mField01, mField02, mPan, mLevel, mField05;
    uint16_t mField06, mPitch, mField0a, mField0c, mField0e;
};
struct VoiceHeader_s0112fc90 {                    // initialised by F_0113fca0
    uint16_t mField00;
    uint8_t mField02, mField03, mField04, mPriority, mField06;
    uint16_t mGains[6];                // +0x08
    uint32_t mField14[20];
};
struct DecoderBase_s0112fc90 {
    void* operator new(size_t size) { return ((void* (__cdecl*)(size_t))FUN_011402c0)(size); }
    virtual void Feed(int data, unsigned size, unsigned frames);
    virtual void Decode(char** outputs, unsigned frames);
    virtual void Init(void* format);
    virtual void Release(int flag);
    int mFields[5];
};
struct C_01140440 : DecoderBase_s0112fc90 { C_01140440(); };   // 0x01140440
struct C_01140390 : DecoderBase_s0112fc90 { C_01140390(); };   // 0x01140390
struct AiffPlayer_s0112fc90 {
    int mPad00[3];
    int mnState;                       // +0x0c
    int mbStarted;                     // +0x10
    SoundParams_s0112fc90* mpParams;    // +0x14
    VoiceParams_s0112fc90 mVoice;       // +0x18
    VoiceHeader_s0112fc90 mHeader;      // +0x28
    uint16_t mnRate;                   // +0x8c
    uint8_t mnVoiceChannels;           // +0x8e
    uint8_t mnBits;                    // +0x8f
    int mnRemaining;                   // +0x90
    void* mpStream;                    // +0x94
    int mbHoldingChunk;                // +0x98
    unsigned mnTotalBytes;             // +0x9c
    unsigned mnBytesUsed;              // +0xa0
    int mnPlayer;                      // +0xa4
    int mnVoice;                       // +0xa8
    DecoderBase_s0112fc90* mpDecoder;   // +0xac
    int mPadB0;
    float mfSampleRate;                // +0xb4
    short mnChannels;                  // +0xb8
    short mnFrameBytes;                // +0xba
    int mnQueued;                      // +0xbc
    unsigned mnBlockSize;              // +0xc0
    void* mpHeldChunk;                 // +0xc4
    char* mpBuffers[4];                // +0xc8
    int mChunks[4];                    // +0xd8
    int mbQueued[4];                   // +0xe8
    int mEvent[1];                     // +0xf8
};

// @ 0x0112fc90
namespace rw { namespace audio { namespace core {
struct AiffPlayer;
void AiffPlayer_reset(AiffPlayer* self)
{
    AiffPlayer_s0112fc90* const player = (AiffPlayer_s0112fc90*)self;
    FUN_01132fe0((uint8_t*)&player->mVoice);
    F_0113fca0(&player->mHeader);

    int i;
    player->mpBuffers[0] = (char*)rw::audio::core::gSystem->Alloc(0x4000, "Aiff Player decode buffers", 0x10, 0);
    for (i = 0; i < 4; ++i) {
        player->mpBuffers[i] = player->mpBuffers[0] + i * 0x1000;
        player->mbQueued[i] = 0;
        player->mChunks[i] = 0;
    }

    player->mnPlayer = F_0113f1d0((int)&FUN_0112fc10, 0, (int)player, player->mEvent, F_0113f1c0(0xc));
    player->mnBits = 8;
    player->mnRate = (uint16_t)(int)player->mfSampleRate;
    player->mnVoiceChannels = (uint8_t)player->mnChannels;
    player->mHeader.mPriority = 0x7f;
    player->mVoice.mVolume = (uint8_t)SseRoundToInt(player->mpParams->mVolume * 127.0f);
    player->mVoice.mPitch = (uint16_t)SseRoundToInt(player->mpParams->mPitch * 4096.0f);
    player->mVoice.mPan = (uint8_t)SseRoundToInt(player->mpParams->mPan * 127.0f);
    player->mVoice.mField0c = (uint16_t)SseRoundToInt(player->mpParams->mField10);
    player->mVoice.mField0e = (uint16_t)SseRoundToInt(player->mpParams->mField14);
    player->mVoice.mLevel = (uint8_t)SseRoundToInt(player->mpParams->mpLevels[0] * 127.0f);

    const uint8_t* const gains = g_014cafd2 + player->mnVoiceChannels * 6;
    for (i = 0; i < player->mnVoiceChannels; ++i)
        player->mHeader.mGains[i] = (uint16_t)(gains[i] << 8);

    player->mnVoice = F_0113f250(player->mnPlayer, (int*)&player->mnRate, (short*)&player->mHeader, (char*)&player->mVoice);
    if (player->mnState == 1)
        F_0113fba0(player->mnVoice, 0);

    if (player->mnFrameBytes != 1) {
        if (player->mnFrameBytes == 2)
            player->mpDecoder = new C_01140440;
        else if (player->mnFrameBytes == 3)
            player->mpDecoder = new C_01140390;
    }
    player->mpDecoder->Init(&player->mnChannels);
    player->mbStarted = 1;
    unsigned offset;
    for (i = 0, offset = 0; i < 4; ++i) {
        if (player->mnTotalBytes - offset <= player->mnBlockSize)
            break;
        FUN_0112fb50((int)player);
        player->mnBytesUsed += player->mnBlockSize;
        offset += player->mnBlockSize;
    }
    player->mnState = 0;
}
}}}  // namespace rw::audio::core

// @ 0x0112ff40
struct Decoder_s0112ff40 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Release(int flag);
};
struct AiffPlayer_s0112ff40 {
    char mPad00[0xc];
    int mnState;                       // +0x0c
    char mPad10[0x84];
    void* mpStream;                    // +0x94
    int mbHoldingChunk;                // +0x98
    char mPad9C[8];
    int mnPlayer;                      // +0xa4
    char mPadA8[4];
    Decoder_s0112ff40* mpDecoder;      // +0xac
    char mPadB0[0xa];
    unsigned short mnFormat;           // +0xba
    char mPadBC[8];
    char* mpHeldChunk;                 // +0xc4
    void* mpBuffers[4];                // +0xc8
    int mChunks[4];                    // +0xd8
    int mbQueued[4];                   // +0xe8
};
extern "C" int __cdecl FUN_0112ff40(int a4)
{
    void* releaseChunk = (void*)Stream_ReleaseChunk;
    using rw::audio::core::gSystem;
    AiffPlayer_s0112ff40* const player = (AiffPlayer_s0112ff40*)a4;
    if (player != 0) {
        player->mbHoldingChunk = 0;
        if (player->mnState != 2) {
            if (player->mpDecoder != 0) {
                if (player->mnFormat == 1) {
                    player->mpDecoder->Release(1);
                }
                if (player->mnFormat == 2 || player->mnFormat == 3) {
                    if (player->mpDecoder != 0) {
                        player->mpDecoder->Release(1);
                    }
                }
                player->mpDecoder = 0;
            }
            F_0113f9b0(player->mnPlayer);
            F_0113f750(player->mnPlayer);
            if (player->mpHeldChunk != 0) {
                if (player->mbHoldingChunk != 0) {
                    (((StreamThis_s0112f130*)player->mpStream)->*reinterpret_cast<ReleaseChunkFn_s0112f130&>(releaseChunk))((char*)player->mpHeldChunk);
                    player->mpHeldChunk = 0;
                }
            }
            for (int i = 0; i < 4; ++i) {
                if (player->mbQueued[i] == 1) {
                    FUN_0112fc10((int)player->mpBuffers[i], a4);
                    player->mbQueued[i] = 0;
                }
            }
            if (player->mpBuffers[0] != 0) {
                gSystem->Free(player->mpBuffers[0], 0);
                player->mpBuffers[0] = 0;
                player->mpBuffers[1] = 0;
                player->mpBuffers[2] = 0;
                player->mpBuffers[3] = 0;
            }
            player->mnState = 2;
        }
        gSystem->Free(player, 0);
    }
    return 0;
}
