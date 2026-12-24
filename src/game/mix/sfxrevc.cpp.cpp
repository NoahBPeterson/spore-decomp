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

// @ 0x011566f0
void MIX_createFxglobals(void) {
    int n = g_15bfe38;
    int sz = n * 0xc;
    void* p = rw::audio::core::gSystem->Alloc((unsigned)sz, "Global FX mems", 0x10, 0);
    g_16f16fc = p;
    g_16e8084 = (char*)p + g_15bfe38 * 4;
    g_16e8170 = (char*)g_16e8084 + g_15bfe38 * 4;
    SNDMEMI_alloc(p, sz);
    void* q = rw::audio::core::gSystem->Alloc((unsigned)(g_15bfe38 * 4), "Global FX mems", 0x10, 0);
    g_16f1704 = (int**)q;
    SNDMEMI_alloc(q, g_15bfe38 * 4);
    g_16f1710 = 1;
}

// Globals this file owns
extern "C" void* g_16e8170 = 0;   // 0x016e8170
extern "C" int** g_16f1704 = 0;   // 0x016f1704
extern "C" int g_16f1710 = 0;   // 0x016f1710
