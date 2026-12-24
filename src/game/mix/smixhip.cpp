// src/game/mix/smixhip.cpp -- migrated from slice(s) s01156960 by tools/migrate/rewrite.py
// Object file: mix/smixhip.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (the default compiler with SSE and fast floating point, like the rest of the sound library).

#include "game/types.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
using rw::audio::core::System;

// ---- items of slice s01156960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef unsigned int   u32;
namespace Snd { struct Resampler; }
namespace Snd { int  FUN_01168580(Resampler* self); }             // 0x01168580
namespace Snd { void FUN_011685b0(Resampler* self, int* values); } // 0x011685b0
namespace rw { namespace audio { namespace core { struct MpegListNode; } } }
namespace rw { namespace audio { namespace core { void MpegList_Insert(void**, rw::audio::core::MpegListNode*); } } }  // 0x011596d0
struct MpegListNode_s01159630;
void  MpegList_Unlink(void** head, MpegListNode_s01159630* node);  // 0x1159710
// ---- items of slice s01156960 end

// unnamed retail callees and globals that name local stubs (address in the comment)

extern "C" void* g_mixvoices;     // 0x016e8174
extern "C" char g_strHighpass[] = "Highpass Filter State";  // 0x014ce814

#include "sse_helpers.h"
extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x01156a60
namespace {
struct HighpassState_01156a60 {
    int mnField00;
    int mnOrder;                     // +0x04
    char mPad08[0x10];
    unsigned short mnQuality;        // +0x18
    unsigned char mbActive;          // +0x1a
    char mPad1b[0x3d];
};
struct MixVoice_01156a60 {
    char mPad00[0x40];
    void* mFilters[6];               // +0x40
    HighpassState_01156a60* mpHighpass;     // +0x58
};
struct SystemRate_01156a60 {
    char mPad00[0xc0];
    float mfSampleRate;              // +0xc0
};
struct HighpassParams_01156a60 {
    int mnCutoff;
    volatile int mnSampleRate;
};
void MIX_sethighpass(int voice, int cutoff)
{
    MixVoice_01156a60* const mixVoice = &((MixVoice_01156a60*)g_mixvoices)[voice];
    if (cutoff > 0) {
        if (!mixVoice->mpHighpass) {
            mixVoice->mpHighpass = (HighpassState_01156a60*)rw::audio::core::gSystem->Alloc(sizeof(HighpassState_01156a60), g_strHighpass, 0x10, 0);
            mixVoice->mpHighpass->mnOrder = 0;
            mixVoice->mpHighpass->mnQuality = 0x50;
            mixVoice->mpHighpass->mbActive = 0;
            Snd::FUN_01168580((Snd::Resampler*)mixVoice->mpHighpass);
            rw::audio::core::MpegList_Insert(mixVoice->mFilters, (rw::audio::core::MpegListNode*)mixVoice->mpHighpass);
        }
        HighpassParams_01156a60 params;
        params.mnCutoff = cutoff << 8;
        params.mnSampleRate = SseRoundToInt(((SystemRate_01156a60*)rw::audio::core::gSystem)->mfSampleRate) << 8;
        // the parameters are stored before the state is read, so both are volatile
        HighpassState_01156a60* volatile& state = (HighpassState_01156a60* volatile&)mixVoice->mpHighpass;
        Snd::FUN_011685b0((Snd::Resampler*)state, &params.mnCutoff);
    } else if (mixVoice->mpHighpass) {
        MpegList_Unlink(mixVoice->mFilters, (MpegListNode_s01159630*)mixVoice->mpHighpass);
        rw::audio::core::gSystem->Free(mixVoice->mpHighpass, 0);
        mixVoice->mpHighpass = 0;
    }
}
}  // namespace 
