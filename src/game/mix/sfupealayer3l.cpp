// src/game/mix/sfupealayer3l.cpp -- migrated from slice(s) s01141a90 by tools/migrate/rewrite.py
// Object file: mix/sfupealayer3l.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
void* FUN_0116bda0(char*);  // 0x0116bda0
using rw::audio::core::System;

// ---- items of slice s01141a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SndFilter;
struct Dec19;
struct System;
extern "C" Dec19* gCurrentDecoder;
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
    void FUN_01156d70(void* p, int n, void* q);    // 0x1156d70
    void FUN_01157410();                           // 0x1157410
    void FUN_01157430();                           // 0x1157430
};
extern "C" void* FUN_011402c0(int) throw(...);                           // 0x11402c0
// ---- items of slice s01141a90 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" Dec19* gCurrentDecoder;

extern "C" __declspec(noalias) __declspec(restrict) void* FUN_011402c0(int);
struct Layer3Codec_01141c30 : Codec {
    Layer3Codec_01141c30() { FUN_01157410(); FUN_01156dd0(); }
    static void* operator new(unsigned int size) throw() { return FUN_011402c0(size); }
    char mData[0x1d8];
};
static __forceinline void StartCodec_01141c30(SndFilter* filter, const Patch19* patch)
{
    Codec* const codec = new Layer3Codec_01141c30;
    gCurrentDecoder->codec = codec;
    codec->FUN_01156dd0();
    filter->f30 = patch->f04;
    filter->f28 = patch->f10;
    filter->f2c = patch->f14;
    ((Codec*)gCurrentDecoder->codec)->FUN_01156d70((void*)patch->f00, 0x7fffffff, (void*)filter->f28);
}
// @ 0x01141c30
extern "C" int FUN_01141a90(SndFilter* f, int n, int unused, void* buf);   // 0x01141a90 (no module: stays in the slice)
extern "C" void FUN_01141bc0(SndFilter* f);                                // 0x01141bc0 (no module: stays in the slice)
extern "C" void SFILTER_unpackealayer3linit(SndFilter* filter, Patch19* patch)
{
    if (patch->mode == 2) {
        if (filter->b1a == 0) {
            gCurrentDecoder = filter->decoder = (Dec19*)::rw::audio::core::gSystem->Alloc(0x14, "StereoLoopedEALayer3Decode", 0x10, 0);
            StartCodec_01141c30(filter, patch);
            Dec19* const decoder = gCurrentDecoder;
            decoder->w0c = 0;
            decoder->w0e = 0;
            decoder->f10 = 1;
            decoder->f04 = 0;
            decoder->f08 = 0;
        } else {
            Dec19* const decoder = gCurrentDecoder;
            filter->decoder = decoder;
            decoder->f10 = 2;
        }
    } else {
        gCurrentDecoder = filter->decoder = (Dec19*)::rw::audio::core::gSystem->Alloc(0x14, "LoopEALayer3Decode", 0x10, 0);
        StartCodec_01141c30(filter, patch);
        gCurrentDecoder->w0c = 0;
        filter->decoder->f10 = 1;
        filter->decoder->f04 = 0;
        filter->decoder->f08 = 0;
    }
    filter->filterfn = (void*)&FUN_01141a90;
    filter->restorefn = (void*)&FUN_01141bc0;
    patch->f24 = (int)&FUN_0116bda0;
    filter->f20 = 0;
    filter->mode = patch->mode;
}
// globals this file uses, with the values the game starts with
extern "C" Dec19* gCurrentDecoder = 0;  // 0x016e8064
