// src/game/mix/sfupealayer3p.cpp.cpp -- migrated from slice s01140b70 by tools/migrate/rewrite.py
// Object file: mix/sfupealayer3p.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }   // 0x016e61a8
int FindStream(int);
using rw::audio::core::System;

// ---- items of slice s01140b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SndDecoder;
struct SndFilter;
struct SndPatch;
struct Codec;
static SndDecoder* g_16e8060;     // 0x16e8060  current EALayer3 decoder node

struct SndDecoder {          // 0x1c bytes
    void*        codec;      // +0x00
    int32_t      f04;        // +0x04
    int32_t      f08;        // +0x08
    uint16_t     w0c;        // +0x0c
    uint16_t     w0e;        // +0x0e
    uint8_t      pad10[8];   // +0x10
    int32_t      refcnt;     // +0x18
};

struct SndFilter {           // decode filter object
    void*        filterfn;   // +0x00
    void*        restorefn;  // +0x04
    uint8_t      pad08[0x12];
    uint8_t      b1a;        // +0x1a
    uint8_t      pad1b;
    SndDecoder*  decoder;    // +0x1c
    int32_t      f20;        // +0x20
    int32_t      f24;        // +0x24
    int32_t      f28;        // +0x28
    void*        f2c;        // +0x2c
    int32_t      f30;        // +0x30
    uint8_t      b34;        // +0x34
    uint8_t      b35;        // +0x35
};

struct SndPatch {            // argument to SFILTER_unpackealayer3pinit
    uint8_t      pad00[8];
    int32_t      f08;        // +0x08
    uint8_t      pad0c[0xc];
    int32_t      f18;        // +0x18
};

struct Codec {               // object stored in SndDecoder::codec
    void FUN_01157430();             // 0x1157430
    void FUN_01157410();             // 0x1157410
    int FUN_01156dd0();             // 0x1156dd0
    int FUN_01156d70(int p, int n, int q);    // 0x1156d70
    void FUN_01156df0(void** out, int n);       // 0x1156df0
};

extern "C" void  FUN_01141780(SndFilter* f, int n, int unused, int buf); // 0x01141780
extern "C" void  FUN_01141920(SndFilter* f);                             // 0x01141920
extern "C" void* FUN_011402c0(int);                                      // 0x011402c0
int   F_01140a00(int);                                                   // 0x01140a00
int   F_01140a20(int);                                                 // 0x01140a20
// ---- items of slice s01140b70 end

// ===========================================================================
//  SFILTER_unpackealayer3pinit  0x01141990
// ===========================================================================
struct Layer3PCodec_01141990 : Codec {
    Layer3PCodec_01141990() { FUN_01157410(); FUN_01156dd0(); }
    static void* operator new(unsigned int size) throw() { return FUN_011402c0(size); }
    char mData[0x1d8];
};
static __forceinline void StartDecoder_01141990(SndFilter* f)
{
    Codec* const codec = new Layer3PCodec_01141990;
    SndDecoder* const decoder = g_16e8060;
    decoder->codec = codec;
    decoder->w0c = 0;
    decoder->w0e = 0;
    f->decoder->refcnt = 1;
    f->decoder->f04 = 0;
    f->decoder->f08 = 0;
}
// @ 0x01141990
extern "C" void SFILTER_unpackealayer3pinit(SndFilter* f, SndPatch* patch)
{
    if (patch->f08 == 2) {
        if (f->b1a == 0) {
            g_16e8060 = f->decoder = (SndDecoder*)rw::audio::core::gSystem->Alloc(0x1c, "ealayer3pdecode", 0x10, 0);
            StartDecoder_01141990(f);
        } else {
            SndDecoder* const decoder = g_16e8060;
            f->decoder = decoder;
            decoder->refcnt = 2;
        }
    } else {
        g_16e8060 = f->decoder = (SndDecoder*)rw::audio::core::gSystem->Alloc(0x1c, "ealayer3pdecode", 0x10, 0);
        StartDecoder_01141990(f);
    }

    f->filterfn = (void*)&FUN_01141780;
    f->restorefn = (void*)&FUN_01141920;
    f->f2c = (void*)FindStream(F_01140a00(patch->f18));
    f->decoder->f08 = 0;
    f->f20 = 0;
    f->f24 = 0;
    f->b34 = (uint8_t)patch->f08;
    f->b35 = (uint8_t)F_01140a20(patch->f18);
    f->f30 = 0;
    f->f28 = 0;
}
