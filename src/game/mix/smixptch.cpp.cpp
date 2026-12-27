// src/game/mix/smixptch.cpp -- migrated from slice(s) s011559a0 by tools/migrate/rewrite.py
// Object file: mix/smixptch.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
using rw::audio::core::System;

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_mixvoices;        // 0x016e8174
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
extern "C" unsigned char g_16e807c;  // 0x016e807c
extern "C" unsigned char g_16e7c23;  // 0x016e7c23
extern "C" char g_strResampleFilter[] = "Resample Filter State";  // 0x014ce7d4

// Real spellings of the callees defined elsewhere (pointer params need only a forward declaration).
namespace rw { namespace audio { namespace core {
struct MpegListNode;                                   // 0x011596d0, defined in mix/smixfilt.cpp
void MpegList_Insert(void** head, MpegListNode* node);  // 0x011596d0
}}}
namespace Snd {
struct Resampler;                                      // 0x01168640, defined in ealayer30/helper_mpegl3base.cpp
void FUN_01168960(Resampler* self, unsigned char flags, int half);  // 0x01168960
void FUN_01168730(Resampler* self, int pitch);         // 0x01168730
}

struct R_s011568a0 {
    static int __cdecl FUN_01168730(...);
    static void __cdecl FUN_01168960(...);
};
namespace rw { namespace audio { namespace core { struct MpegListNode; } } }
namespace rw { namespace audio { namespace core { void MpegList_Insert(void **, rw::audio::core::MpegListNode *); } } }
namespace Snd { struct Resampler; }
namespace Snd { void FUN_01168730(Snd::Resampler *, int); }
namespace Snd { void FUN_01168960(Snd::Resampler *, unsigned char, int); }
extern "C" unsigned char g_014ce7d4[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e7c23[];
extern "C" unsigned char g_016e807c[];
extern "C" unsigned char g_016e8174[];
// @ 0x011568a0
void MIX_setpitch(int param_1, int param_2)
{
    int t1005 = ((int)param_1 * 92) + (int)(*(int*)g_016e8174);
    int t1007 = 0;
    if (param_2 > 262144) {
        param_2 = 262144;
    }
    if (*(int*)((char*)t1005 + 80) == t1007) {
        int t1009 = (int)((rw::audio::core::System*)(int)(*(int*)g_016e61a8))->Alloc(60, (char const *)g_014ce7d4, 16, (EA::Allocator::ICoreAllocator *)0);
        *(int*)((char*)t1005 + 80) = t1009;
        if ((unsigned char)(*(unsigned char*)g_016e807c) >= 50) {
            t1007 = 1;
        }
        *(int*)((char*)t1009 + 4) = 0;
        *(unsigned short*)((char*)*(int*)((char*)t1005 + 80) + 24) = (unsigned short)(160);
        *(unsigned char*)((char*)*(int*)((char*)t1005 + 80) + 26) = 0;
        Snd::FUN_01168960((Snd::Resampler *)((unsigned int)*(int*)((char*)t1005 + 80)), (unsigned char)((unsigned int)(unsigned char)(*(unsigned char*)g_016e7c23)), (int)t1007);
        rw::audio::core::MpegList_Insert((void **)(t1005 + 64), (rw::audio::core::MpegListNode *)((unsigned int)*(int*)((char*)t1005 + 80)));
    }
    Snd::FUN_01168730((Snd::Resampler *)((unsigned int)*(int*)((char*)t1005 + 80)), (int)param_2);
}
