// src/game/mix/sfupealayer3.cpp -- migrated from slice(s) s01141a90 by tools/migrate/rewrite.py
// Object file: mix/sfupealayer3.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
using rw::audio::core::System;

// ---- items of slice s01141a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SndFilter;
struct Dec19;
struct System;
static Dec19* gEaLayer3Decoder;   // scratch pointer to the decoder node just allocated for a filter
struct Dec19 {               // EALayer3 decoder node
    void*    codec;          // +0x00
    int      f04;            // +0x04
    int      f08;            // +0x08
    uint16_t w0c;            // +0x0c
    uint16_t w0e;            // +0x0e
    int      f10;            // +0x10
    int      f14;            // +0x14
    uint8_t  b18;            // +0x18
    uint8_t  b19;            // +0x19
};
struct SndFilter {           // decode filter object
    void*    filterfn;       // +0x00
    void*    restorefn;      // +0x04
    uint8_t  pad08[0x12];
    uint8_t  b1a;            // +0x1a
    uint8_t  pad1b;
    Dec19*   decoder;        // +0x1c
    int      f20;            // +0x20
    int      mode;           // +0x24
    int      f28;            // +0x28
    int      f2c;            // +0x2c
    int      f30;            // +0x30
};
struct Patch19 {             // patch/params argument of the init functions
    int      f00;            // +0x00
    int      f04;            // +0x04
    int      mode;           // +0x08
    int      f0c;            // +0x0c
    int      f10;            // +0x10
    int      f14;            // +0x14
    uint8_t  pad18[0xc];
    int      f24;            // +0x24
};
struct Codec {               // decoder instance (this = Dec19::codec)
    int  FUN_01156df0(void** out, int n);          // 0x1156df0
    int FUN_01156dd0();                           // 0x1156dd0
    int FUN_01156d70(int p, int n, int q);       // 0x1156d70
    void FUN_01157410();                           // 0x1157410
    void FUN_01157430();                           // 0x1157430
};
extern "C" void* FUN_011402c0(int) throw(...);                           // 0x11402c0
// ---- items of slice s01141a90 end

// unnamed retail callees and globals that name local stubs (address in the comment)

struct Layer3Codec_01141f90 : Codec {
    Layer3Codec_01141f90() { FUN_01157410(); FUN_01156dd0(); }
    static void* operator new(unsigned int size) throw() { return FUN_011402c0(size); }
    char mData[0x1d8];
};
static __forceinline void StartCodec_01141f90(const Patch19* patch)
{
    Codec* const codec = new Layer3Codec_01141f90;
    gEaLayer3Decoder->codec = codec;
    codec->FUN_01156dd0();
    ((Codec*)gEaLayer3Decoder->codec)->FUN_01156d70((int)patch->f00, 0x7fffffff, (int)patch->f0c);
}
// @ 0x01141f90
extern "C" int FUN_01141dd0(SndFilter* f, int n, int unused, void* buf);   // 0x01141dd0 (mix/_at_01140000.obj)
extern "C" int FUN_01141f10(SndFilter* f);                                 // 0x01141f10 (mix/_at_01140000.obj)
extern "C" void FUN_01141f20(SndFilter* f);                                // 0x01141f20 (mix/_at_01140000.obj)
extern "C" void SFILTER_unpackealayer3init(SndFilter* filter, Patch19* patch)
{
    if (patch->mode == 2) {
        if (filter->b1a == 0) {
            gEaLayer3Decoder = filter->decoder = (Dec19*)rw::audio::core::gSystem->Alloc(0x1c, "StereoEaLayer3Decode", 0x10, 0);
            StartCodec_01141f90(patch);
            filter->decoder->w0c = 0;
            filter->decoder->w0e = 0;
            filter->decoder->b19 = 1;
            filter->decoder->f04 = 0;
            filter->decoder->f08 = 0;
        } else {
            Dec19* const decoder = gEaLayer3Decoder;
            filter->decoder = decoder;
            decoder->b19 = 2;
        }
    } else {
        gEaLayer3Decoder = filter->decoder = (Dec19*)rw::audio::core::gSystem->Alloc(0x1c, "MonoEaLayer3Decode", 0x10, 0);
        StartCodec_01141f90(patch);
        gEaLayer3Decoder->w0c = 0;
        filter->decoder->b19 = 1;
        filter->decoder->f04 = 0;
        filter->decoder->f08 = 0;
    }
    filter->filterfn = (void*)&FUN_01141dd0;
    filter->restorefn = (void*)&FUN_01141f20;
    patch->f24 = (int)&FUN_01141f10;
    filter->decoder->f14 = patch->f0c;
    filter->decoder->f10 = 0;
    filter->decoder->b18 = (uint8_t)patch->mode;
}