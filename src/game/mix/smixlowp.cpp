// src/game/mix/smixlowp.cpp -- migrated from slice(s) s01156960 by tools/migrate/rewrite.py
// Object file: mix/smixlowp.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (the default compiler with SSE and fast floating point, like the rest of the sound library).

#include "game/types.h"
#include "rw/audio/core/System.h"
#include "sse_helpers.h"
using rw::audio::core::System;

// ---- items of slice s01156960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef unsigned int   u32;
struct MpegListNode_s01159630;
void  MpegList_Unlink(void** head, MpegListNode_s01159630* node);  // 0x1159710
// ---- items of slice s01156960 end

// Real spellings of the callees defined elsewhere (pointer params need only a forward declaration).
namespace rw { namespace audio { namespace core {
struct MpegListNode;                                             // 0x011596d0, defined in mix/smixfilt.cpp
void MpegList_Insert(void** head, MpegListNode* node);
}}}
namespace Snd {
struct Resampler;                                               // 0x01168640, defined in ealayer30/helper_mpegl3base.cpp
struct SndPitchState;                                           // 0x01168670, defined in ealayer30/helper_mpegl3base.cpp
int  FUN_01168640(Resampler* self);
void FUN_01168670(SndPitchState* self, int* values);
}

// unnamed retail callees and globals that name local stubs (address in the comment)
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern "C" void* g_mixvoices;     // 0x016e8174
extern "C" char g_strLowpass[] = "Mixer Lowpass Filter State";   // 0x014ce7f4

extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x01156960
namespace {
struct LowpassState_01156960 {
    int mnField00;
    int mnOrder;                     // +0x04
    char mPad08[0x10];
    unsigned short mnQuality;        // +0x18
    unsigned char mbActive;          // +0x1a
    char mPad1b[0x0d];
};
struct MixVoice_01156960 {
    char mPad00[0x40];
    void* mFilters[5];               // +0x40
    LowpassState_01156960* mpLowpass;       // +0x54
    void* mpHighpass;                // +0x58
};
struct SystemRate_01156960 {
    char mPad00[0xc0];
    float mfSampleRate;              // +0xc0
};
struct LowpassParams_01156960 {
    int mnCutoff;
    int mnSampleRate;
    int mnGain;
};
void MIX_setlowpass(int voice, float cutoff)
{
    MixVoice_01156960* const mixVoice = &((MixVoice_01156960*)g_mixvoices)[voice];
    if (cutoff < 1.0f) {
        if (!mixVoice->mpLowpass) {
            mixVoice->mpLowpass = (LowpassState_01156960*)rw::audio::core::gSystem->Alloc(sizeof(LowpassState_01156960), g_strLowpass, 0x10, 0);
            mixVoice->mpLowpass->mnOrder = 0;
            mixVoice->mpLowpass->mnQuality = 0x28;
            mixVoice->mpLowpass->mbActive = 0;
            Snd::FUN_01168640((Snd::Resampler*)mixVoice->mpLowpass);
            rw::audio::core::MpegList_Insert(mixVoice->mFilters, (rw::audio::core::MpegListNode*)mixVoice->mpLowpass);
        }
        LowpassParams_01156960 params;
        const float rate = ((SystemRate_01156960*)rw::audio::core::gSystem)->mfSampleRate;
        params.mnSampleRate = SseRoundToInt(rate) << 8;
        params.mnCutoff = SseRoundToInt(rate * cutoff) << 7;
        params.mnGain = 0x100;
        _ReadWriteBarrier();   // the parameters are stored before the state is read
        Snd::FUN_01168670((Snd::SndPitchState*)mixVoice->mpLowpass, &params.mnCutoff);
    } else if (mixVoice->mpLowpass) {
        MpegList_Unlink(mixVoice->mFilters, (MpegListNode_s01159630*)mixVoice->mpLowpass);
        rw::audio::core::gSystem->Free(mixVoice->mpLowpass, 0);
        mixVoice->mpLowpass = 0;
    }
}
}  // namespace
