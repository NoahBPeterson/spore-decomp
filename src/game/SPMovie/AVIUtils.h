// The RIFF four-character codes and the two-character chunk-type codes of an AVI file.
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
};
}
}
