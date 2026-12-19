// src/game/cmn/spat2hdr.cpp -- migrated from slice(s) s01140b70 by tools/migrate/rewrite.py
// Object file: cmn/spat2hdr.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
int F_0113fca0(void*);  // 0x0113fca0

// unnamed retail callees and globals (address in the comment)
extern "C" int16_t g_16e7c74[];     // 0x16e7c74

// ---- items of slice s01140b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int16_t g_16e7c74[];     // 0x16e7c74
struct SndParser {           // SNDI tag stream parser context
    const uint8_t* data;     // +0x00
    int32_t        tag;      // +0x04
    uint32_t       f08;      // +0x08  (byte value of the tag)
    const uint8_t* value;    // +0x0c
    uint32_t       size;     // +0x10
};
extern "C" void SNDMEMI_alloc(void*, int) throw(...);                       // 0x113ec90
int  FUN_01156bb0(SndParser*);                        // 0x1156bb0
void FUN_01156c40(int, void*, void*, void*, void*);   // 0x1156c40
void* FUN_011e0744(void*, const void*, uint32_t);     // 0x11e0744  (memcpy thunk)
namespace rw { namespace audio { namespace core {
void FUN_0112e980(void*, int);                        // 0x112e980 -- System::Alloc wrapper (cmn/_at_01120000.cpp)
}}}
// The wrapper leaves System::Alloc's pointer in EAX; call it through a pointer
// with the value-returning signature this retail caller uses.
typedef void* (*FUN_0112e980_Ret)(void*, int);
// ---- items of slice s01140b70 end

struct PatchFormat_011412b0 {
    unsigned short mnRate;
    unsigned char mnChannels;        // +0x02
    unsigned char mnCodec;           // +0x03
};
struct PatchHeader_011412b0 {
    unsigned char mBytes[8];
    short mAngles[6];                // +0x08
    void* mpStretch[6];              // +0x14
    int mStretchSizes[6];            // +0x2c
    const void* mpMarkers[4];        // +0x44
    int mMarkerSizes[4];             // +0x54
};
struct PatchInfo_011412b0 {
    int mnLength;
    int mOffsets[6];                 // +0x04
};
struct PatchItem_011412b0 {
    const char* mpNext;
    int mnTag;                       // +0x04
    int mnValue;                     // +0x08
    const void* mpData;              // +0x0c
    int mnSize;                      // +0x10
};
struct ChannelAngles_011412b0 { short mAngles[6]; };
extern const ChannelAngles_011412b0 gAngles_011412b0[];        // 0x016e7c74
// @ 0x011412b0
extern "C" void SNDI_patchtohdr(int base, const char* data, void* formatData, void* headerData, void* infoData, uint8_t* swapped)
{
    PatchFormat_011412b0* const format = (PatchFormat_011412b0*)formatData;
    PatchHeader_011412b0* const header = (PatchHeader_011412b0*)headerData;
    PatchInfo_011412b0* const info = (PatchInfo_011412b0*)infoData;
    SNDMEMI_alloc(format, sizeof(PatchFormat_011412b0));
    SNDMEMI_alloc(header, sizeof(PatchHeader_011412b0));
    SNDMEMI_alloc(info, sizeof(PatchInfo_011412b0));
    if (!(data[0] == 'P' && data[1] == 'T') && data[0] == 'G' && data[1] == 'S' && data[2] == 'T' && data[3] == 'R') {
        FUN_01156c40(0, (void*)data, format, header, info);
        if (swapped)
            *swapped = 1;
        return;
    }
        if (swapped)
            *swapped = 0;
        F_0113fca0(header);
        PatchItem_011412b0 item;
        item.mpNext = data + 4;
        format->mnRate = 22050;
        format->mnChannels = 1;
        format->mnCodec = 10;
        info->mnLength = 0;
        int markers = 0;
        while (FUN_01156bb0((SndParser*)&item)) {
            if (item.mnTag == 0xa0) {
                format->mnCodec = (unsigned char)item.mnValue;
        } else if (item.mnTag == 0x9c) {
            header->mAngles[0] = (short)item.mnValue;
        } else if (item.mnTag == 0x9d) {
            header->mAngles[1] = (short)item.mnValue;
        } else if (item.mnTag == 0x9e) {
            header->mAngles[2] = (short)item.mnValue;
        } else if (item.mnTag == 0x9f) {
            header->mAngles[3] = (short)item.mnValue;
        } else if (item.mnTag == 0xa6) {
            header->mAngles[4] = (short)item.mnValue;
        } else if (item.mnTag == 0xa7) {
            header->mAngles[5] = (short)item.mnValue;
        } else if (item.mnTag == 0x98) {
            header->mpStretch[0] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 0", item.mnSize);
            FUN_011e0744(header->mpStretch[0], item.mpData, item.mnSize);
            header->mStretchSizes[0] = item.mnSize;
        } else if (item.mnTag == 0x99) {
            header->mpStretch[1] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 1", item.mnSize);
            FUN_011e0744(header->mpStretch[1], item.mpData, item.mnSize);
            header->mStretchSizes[1] = item.mnSize;
        } else if (item.mnTag == 0x9a) {
            header->mpStretch[2] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 2", item.mnSize);
            FUN_011e0744(header->mpStretch[2], item.mpData, item.mnSize);
            header->mStretchSizes[2] = item.mnSize;
        } else if (item.mnTag == 0x9b) {
            header->mpStretch[3] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 3", item.mnSize);
            FUN_011e0744(header->mpStretch[3], item.mpData, item.mnSize);
            header->mStretchSizes[3] = item.mnSize;
        } else if (item.mnTag == 0xa4) {
            header->mpStretch[4] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 4", item.mnSize);
            FUN_011e0744(header->mpStretch[4], item.mpData, item.mnSize);
            header->mStretchSizes[4] = item.mnSize;
        } else if (item.mnTag == 0xa5) {
            header->mpStretch[5] = ((FUN_0112e980_Ret)&rw::audio::core::FUN_0112e980)("Time Stretch Data Chan 5", item.mnSize);
            FUN_011e0744(header->mpStretch[5], item.mpData, item.mnSize);
            header->mStretchSizes[5] = item.mnSize;
        } else if (item.mnTag == 0x80) {
            header->mBytes[6] = (unsigned char)item.mnValue;
        } else if (item.mnTag == 0x82) {
            format->mnChannels = (unsigned char)item.mnValue;
        } else if (item.mnTag == 0x84) {
            format->mnRate = (unsigned short)item.mnValue;
        } else if (item.mnTag == 0x85) {
            info->mnLength = (int)item.mnValue;
        } else if (item.mnTag == 0x13) {
            header->mBytes[5] = (unsigned char)item.mnValue;
        } else if (item.mnTag == 0x6) {
            header->mBytes[2] = (unsigned char)item.mnValue;
        } else if (item.mnTag == 0x88) {
            info->mOffsets[0] = (int)item.mnValue;
        } else if (item.mnTag == 0x89) {
            info->mOffsets[1] = (int)item.mnValue;
        } else if (item.mnTag == 0x94) {
            info->mOffsets[2] = (int)item.mnValue;
        } else if (item.mnTag == 0x95) {
            info->mOffsets[3] = (int)item.mnValue;
        } else if (item.mnTag == 0xa2) {
            info->mOffsets[4] = (int)item.mnValue;
        } else if (item.mnTag == 0xa3) {
            info->mOffsets[5] = (int)item.mnValue;
        } else if (item.mnTag == 0x14) {
            header->mpMarkers[markers] = item.mpData;
            header->mMarkerSizes[markers] = item.mnSize;
            ++markers;
        }
        }
        for (int i = format->mnChannels - 1; i >= 0; --i) {
            header->mAngles[i] += gAngles_011412b0[format->mnChannels].mAngles[i];
            info->mOffsets[i] += base;
        }
}
