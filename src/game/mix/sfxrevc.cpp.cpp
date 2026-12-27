// src/game/mix/sfxrevc.cpp.cpp -- migrated from slice s011559a0 by tools/migrate/rewrite.py
// Function bodies keep the slice's code; types and globals use the canonical headers under
// src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8

// unnamed retail globals (address in the comment)
extern "C" int                       g_15bfe38;   // 0x15bfe38
extern "C" void*                     g_16f16fc;   // 0x16f16fc
extern "C" void*                     g_16e8084;   // 0x16e8084
extern "C" void*                     g_16e8170;   // 0x16e8170
extern "C" int**                     g_16f1704;   // 0x16f1704
extern "C" int                       g_16f1710;   // 0x16f1710

// unnamed retail callees (address in the comment)
extern "C" void SNDMEMI_alloc(void* dst, int size);   // 0x113ec90

extern "C" unsigned char g_014ce7b8[];
extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e61a8[];
extern "C" unsigned char g_016e8084[];
extern "C" unsigned char g_016e8170[];
extern "C" unsigned char g_016f16fc[];
extern "C" unsigned char g_016f1704[];
extern "C" unsigned char g_016f1710[];
// @ 0x011566f0
void MIX_createFxglobals(void) {
    int t1000 = (int)(*(int*)g_015bfe38);
    int t1003 = t1000 + (t1000 * 2);
    int t1004 = t1003 + t1003;
    int t1005 = t1004 + t1004;
    int t1006 = (int)((rw::audio::core::System*)(int)(*(int*)g_016e61a8))->Alloc((unsigned int)t1005, (char const *)g_014ce7b8, 16, (EA::Allocator::ICoreAllocator *)0);
    int t1009 = (int)(*(int*)g_015bfe38);
    int t1010 = t1006 + (t1009 * 4);
    *(int*)g_016f16fc = t1006;
    *(int*)g_016e8084 = t1010;
    *(int*)g_016e8170 = (t1010 + (t1009 * 4));
    SNDMEMI_alloc((void*)t1006, t1005);
    int t1015 = (int)(*(int*)g_015bfe38);
    int t1017 = t1015 + t1015;
    int t1018 = t1017 + t1017;
    int t1019 = (int)((rw::audio::core::System*)(int)(*(int*)g_016e61a8))->Alloc((unsigned int)t1018, (char const *)g_014ce7b8, 16, (EA::Allocator::ICoreAllocator *)0);
    *(int*)g_016f1704 = t1019;
    SNDMEMI_alloc((void*)t1019, (int)(*(int*)g_015bfe38) * 4);
    *(int*)g_016f1710 = 1;
}

// Globals this file owns
extern "C" void* g_16e8170 = 0;   // 0x016e8170
extern "C" int** g_16f1704 = 0;   // 0x016f1704
extern "C" int g_16f1710 = 0;   // 0x016f1710
