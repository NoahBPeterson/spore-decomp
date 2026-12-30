// RIFF chunk identifiers, AVI header flags and index flags.
#pragma once

namespace rw {
namespace movie {
class AVIUtils {
public:
    static const unsigned FCC_RIFF;                          // 0x015b179c
    static const unsigned FCC_LIST;                          // 0x015b17a4
    static const unsigned FCC_movi;                          // 0x015b17c0
    static const unsigned FCC_idx1;                          // 0x015b17d8
    static const unsigned short TCC_chunkTypeDIBbits;        // 0x015b17dc
    static const unsigned short TCC_chunkTypeDIBcompressed;  // 0x015b17e0
    static const unsigned short TCC_chunkTypePaletteChange;  // 0x015b17e4
    static const unsigned short TCC_chunkTypeWaveBytes;      // 0x015b17e8

    static const unsigned AVIHEADERFLAG_HASINDEX;  // 0x014917f0
    static const unsigned AVIHEADERFLAG_ISINTERLEAVED;  // 0x014917f8
    static const unsigned AVIHEADERFLAG_COPYRIGHTED;  // 0x01491800
    static const unsigned AVIINDEXFLAG_KEYFRAME;  // 0x01491808
    static const unsigned AVIINDEXFLAG_NOTIME;  // 0x01491818
};
}
}
