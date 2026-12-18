// src/game/mix/smixlowp.cpp.cpp -- migrated from slice(s) s01156960 by tools/migrate/rewrite.py
// Object file: mix/smixlowp.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
using rw::audio::core::System;

// ---- items of slice s01156960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef unsigned int   u32;
void  FUN_01159710(void* dst, void* src);                       // 0x1159710
// ---- items of slice s01156960 end

// Real spellings of the callees defined elsewhere (pointer params need only a forward declaration).
namespace rw { namespace audio { namespace core {
struct MpegListNode;                                             // 0x011596d0, defined in mix/smixfilt.cpp.cpp
void MpegList_Insert(void** head, MpegListNode* node);
}}}
namespace Snd {
struct Resampler;                                               // 0x01168640, defined in ealayer30/helper_mpegl3base.cpp.cpp
struct SndPitchState;                                           // 0x01168670, defined in ealayer30/helper_mpegl3base.cpp.cpp
int  FUN_01168640(Resampler* self);
void FUN_01168670(SndPitchState* self, int* values);
}

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" System* g_system;      // 0x016e61a8
extern "C" void* g_mixvoices;     // 0x016e8174
extern "C" char g_strLowpass[] = "Mixer Lowpass Filter State";   // 0x014ce7f4

// @ 0x01156960
namespace  {
void MIX_setlowpass(int voice, float cutoff)
{
    char* v = (char*)g_mixvoices + voice * 0x5c;
    if (cutoff < *(float*)0x01485720) {
        if (*(void**)(v + 0x54) == 0) {
            char* st = (char*)g_system->Alloc(0x28, g_strLowpass, 0x10, 0);
            *(void**)(v + 0x54) = st;
            *(u32*)(st + 4) = 0;
            *(u16*)(st + 0x18) = 0x28;
            st[0x1a] = 0;
            Snd::FUN_01168640((Snd::Resampler*)st);
            rw::audio::core::MpegList_Insert((void**)(v + 0x40), (rw::audio::core::MpegListNode*)*(void**)(v + 0x54));
        }
        float sr = *(float*)((char*)g_system + 0xc0);
        int params[3];
        params[0] = (int)(sr * cutoff) << 7;
        params[1] = (int)sr << 8;
        params[2] = 0x100;
        Snd::FUN_01168670((Snd::SndPitchState*)*(void**)(v + 0x54), params);
        return;
    }
    if (*(void**)(v + 0x54) != 0) {
        FUN_01159710(v + 0x40, *(void**)(v + 0x54));
        g_system->Free(*(void**)(v + 0x54), 0);
        *(void**)(v + 0x54) = 0;
    }
}
}  // namespace 
