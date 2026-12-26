// src/game/cmn/mixer.cpp -- migrated from slice(s) s011549c0 by tools/migrate/rewrite.py
// Object file: cmn/mixer.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <string.h>
#include "game/types.h"
#include "rw/audio/core/PlugIn.h"
#include "rw/audio/core/System.h"
#include "rw/audio/core/Voice.h"

// unnamed retail callees and globals (address in the comment)
static const float kOne = 1.0f;           // 0x01485720  1.0f
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
using rw::audio::core::PlugIn;
using rw::audio::core::Voice;

// ---- items of slice s011549c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef float f32;
typedef double f64;
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
// 0x01485720  1.0f
struct SampleBuffer {
    void* mpSystem;      // +0x00
    u8*   mpStorage;     // +0x04
    u32   mField8;       // +0x08
    u16   mFieldC;       // +0x0C
    u16   mMaxSamples;   // +0x0E
    u8    mField10;      // +0x10
};
struct VoiceStageData {         // 12 bytes
    void* mpPreProcess;         // +0x00
    void* mpProcess;            // +0x04
    u32   mField8;              // +0x08
};
struct MixerExecuteParams {
    f64 mfSystemTime;        // +0x00
    void* mpVoiceListNodes;  // +0x08
    f32 mfOutputSampleRate;  // +0x0C
    u16 muNumVoices;         // +0x10
};
struct Mixer {
    u8   mBuffer[0x30000];        // +0x00000
    f64  mCurrentMixTime;         // +0x30000
    void* mpSystem;               // +0x30008
    void* mpSampleBuffer[3];      // +0x3000C
    MixerExecuteParams* mpMixerExecuteParams; // +0x30018
    u32  mMixerCpuCycles;         // +0x3001C
    u32  mSrcNumSamples;          // +0x30020
    f32  mSrcSampleRate;          // +0x30024
    f32  mTotalPitch;             // +0x30028
    u8   mSrcNumChannels;         // +0x3002C

    Mixer();
    int  Execute(MixerExecuteParams* params);                                  // 0x01154ca0
    int  ProcessInputPlugIns(VoiceStageData* stages, void* node, Voice* voice); // 0x011549c0
    int  HandleBufferStatusUnavailable(Voice* voice, PlugIn* plugIn, s32 count); // 0x01154920
};
extern "C" void* FUN_01143430(s32 a, s32 b, s32 c, void* name, void* obj, void* sys) throw(...);
#include <string.h>   // memset: the CRT thunk at 0x011e073e
// ---- items of slice s011549c0 end

// @ 0x01154920
__declspec(noinline) int Mixer::HandleBufferStatusUnavailable(Voice* voice, PlugIn* plugIn, s32 count)
{
    float decay = voice->mDecaySamples;
    if (decay > voice->mExpelAfterDecaySamples)
        voice->mExpelAfterDecaySamples = decay;

    if (voice->mDecayEatenSamples >= voice->mExpelAfterDecaySamples) {
        voice->mDiscontinuityPlugIn = 0;
        return 0;
    }

    voice->mDecayEatenSamples = (float)count + voice->mDecayEatenSamples;
    SampleBuffer* buffer = (SampleBuffer*)mpSampleBuffer[0];
    for (u32 i = 0; i < plugIn->mOutputChannels; i++) {
        void* dst = buffer->mpStorage + buffer->mMaxSamples * i * 4;
        memset(dst, 0, count * 4);
    }
    mSrcNumSamples = count;
    return 1;
}

// @ 0x011549c0
int Mixer::ProcessInputPlugIns(VoiceStageData* stages, void* node, Voice* voice)
{
    (void)node;
    u32 accum = 0;        // local_1c
    u32 savedChans = 0;   // local_14
    f32 savedRate = 0.0f; // local_4
    s32 pass = 0;         // local_c
    s32 status = 0;       // local_18
    s32 chunk = 0;        // iVar5
    bool filled = false;  // the output buffer is already full (skip the tail padding)

    for (;;) {
        mTotalPitch = kOne;
        u32 stage = voice->mInputPlugInStartPoint;
        VoiceStageData* pStage = stages + stage;
        PlugIn** ppPlug = (PlugIn**)((u8*)voice + 0x4C) + stage;
        s32 avail = 0x100 - (s32)accum;
        do {
            chunk = avail;
            PlugIn* p = *ppPlug;
            typedef s32 (__cdecl* PreProcProc)(PlugIn*, Mixer*, s32, s32);
            PreProcProc proc = (PreProcProc)pStage->mpPreProcess;
            avail = proc(p, this, (s32)((s32)voice->mDiscontinuityPlugIn < (s32)stage), chunk);
            if (avail > 0xFF)
                avail = 0x100;
            if (pass == 0)
                p->mCpuTicks = 0;
            --ppPlug;
            pStage -= 1;
            --stage;
            p->mCpuTicks = p->mCpuTicks;
        } while ((s32)stage >= 0);

        ++pass;
        s32 i = 0;
        do {
            PlugIn* p = *(PlugIn**)((u8*)voice + 0x4C + i * 4);
            typedef s32 (__cdecl* ProcessProc)(PlugIn*, Mixer*, s32);
            ProcessProc proc = (ProcessProc)stages[i].mpProcess;
            status = proc(p, this, (s32)((s32)voice->mDiscontinuityPlugIn < i));
            if (status == 0) {
                if (i == 0)
                    status = HandleBufferStatusUnavailable(voice, p, chunk);
                if (status == 0) {
                    p->mCpuTicks = p->mCpuTicks;
                    break;
                }
            } else if (i == 0) {
                voice->mDecayEatenSamples = 0.0f;
            }
            p->mCpuTicks = p->mCpuTicks;
            ++i;
        } while (i <= (s32)voice->mInputPlugInStartPoint);
        if (status != 1)
            break;

        u32 chans = mSrcNumChannels;
        s32 samples = (s32)mSrcNumSamples;
        if (samples != 0) {
            SampleBuffer* pDst = (SampleBuffer*)mpSampleBuffer[2];
            if (accum == 0) {
                mpSampleBuffer[2] = mpSampleBuffer[0];
                mpSampleBuffer[0] = pDst;
            } else {
                SampleBuffer* pSrc = (SampleBuffer*)mpSampleBuffer[0];
                for (u32 c = 0; c < chans; ++c)
                    memcpy(
                        pDst->mpStorage + (u32)pDst->mMaxSamples * c + accum,
                        pSrc->mpStorage + (u32)pSrc->mMaxSamples * c,
                        (size_t)((u32)samples * 4));
            }
            savedRate = mSrcSampleRate;
            mCurrentMixTime = (f64)samples /
                              (f64)mpMixerExecuteParams->mfOutputSampleRate +
                              mCurrentMixTime;
            savedChans = chans;
        }
        accum += (u32)samples;
        if (accum > 0xFF) {
            filled = true;
            break;
        }
    }
    if (!filled && accum != 0) {
        SampleBuffer* pDst = (SampleBuffer*)mpSampleBuffer[2];
        for (u32 c = 0; c < savedChans; ++c)
            memset(pDst->mpStorage + (u32)pDst->mMaxSamples * c + accum, 0,
                             (0x100 - accum) * 4);
        mSrcNumChannels = (u8)savedChans;
        mSrcSampleRate = savedRate;
        status = 1;
    }
    {
        void* t = mpSampleBuffer[0];
        mpSampleBuffer[0] = mpSampleBuffer[2];
        mpSampleBuffer[2] = t;
        mSrcNumSamples = 0x100;
        return status;
    }
}

char gBufferNames_01154ca0[3][0x114];             // 0x016eb300
struct Stage_01154ca0 {
    void* mpPreProcess;
    int (__cdecl* mpProcess)(PlugIn* plugIn, Mixer* mixer, bool discontinuity);
    int mnField08;
};
struct VoiceNode_01154ca0 {
    Voice* mpVoice;
    int mnField04;
};
struct MixerVoice_01154ca0 {
    float mfAverage;
    float mHistory[2];               // +0x04
    int mnSlot;                      // +0x0c
    char mPad10[8];
    Stage_01154ca0* mpStages;               // +0x18
    char mPad1c[0x10];
    float mfDecayEatenSamples;       // +0x2c
    char mPad30[0xc];
    int mnCpuTicks;                  // +0x3c
    int mnField40;
    unsigned char mnPlugIns;         // +0x44
    unsigned char mnDiscontinuity;   // +0x45
    unsigned char mnInput;           // +0x46
    char mPad47[3];
    unsigned char mnExpelled;        // +0x4a
    char mPad4b;
    PlugIn* mpPlugIns[1];            // +0x4c
};
// @ 0x01154ca0
int Mixer::Execute(MixerExecuteParams* params)
{
    mpMixerExecuteParams = params;
    char* name = gBufferNames_01154ca0[0];
    unsigned char* storage = mBuffer;
    void** buffer = mpSampleBuffer;
    for (int i = 0; i < 3; ++i) {
        *buffer = FUN_01143430(0x40, 6, 0x100, name, storage, mpSystem);
        ++buffer;
        storage += 0x10000;
        name += 0x114;
    }
    int status = 0;
    for (int i = 0; i < mpMixerExecuteParams->muNumVoices; ++i) {
        VoiceNode_01154ca0* const node = (VoiceNode_01154ca0*)mpMixerExecuteParams->mpVoiceListNodes + i;
        MixerVoice_01154ca0* const voice = (MixerVoice_01154ca0*)node->mpVoice;
        if (!voice->mnExpelled) {
            Stage_01154ca0* const stages = voice->mpStages;
            mTotalPitch = 1.0f;
            int stage;
            if (voice->mnInput < 0xff) {
                mCurrentMixTime = mpMixerExecuteParams->mfSystemTime;
                status = ProcessInputPlugIns((VoiceStageData*)stages, node, (Voice*)voice);
                stage = voice->mnInput + 1;
            } else {
                stage = 0;
                status = 1;
            }
            mCurrentMixTime = mpMixerExecuteParams->mfSystemTime;
            if (status == 1) {
                for (; stage < voice->mnPlugIns; ++stage) {
                    PlugIn* const plugIn = voice->mpPlugIns[stage];
                    int (__cdecl* const process)(PlugIn*, Mixer*, bool) = stages[stage].mpProcess;
                    status = process(plugIn, this, stage > voice->mnDiscontinuity);
                    if (status == 0) {
                        status = HandleBufferStatusUnavailable((Voice*)voice, plugIn, 0x100);
                        if (status == 0)
                            break;
                    } else if (stage == 0) {
                        voice->mfDecayEatenSamples = 0.0f;
                    }
                    plugIn->mCpuTicks = 0;
                }
                if (status == 1)
                    voice->mnDiscontinuity = voice->mnPlugIns;
            }
            voice->mfAverage = voice->mHistory[1] + voice->mHistory[0];
            voice->mnCpuTicks = 0;
            voice->mHistory[voice->mnSlot] = 0.0f;
            voice->mnSlot = voice->mnSlot == 0;
        }
    }
    mMixerCpuCycles = 0;
    return status;
}
