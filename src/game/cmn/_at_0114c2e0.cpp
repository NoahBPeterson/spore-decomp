// src/game/cmn/_at_0114c2e0.cpp -- rw::audio::core::Unpack0::UnpackInt32, in a file of its own so that
// seektable.cpp calls it without seeing its body.
#include "game/types.h"

namespace rw
{
namespace audio
{
namespace core
{

// ---------------------------------------------------------------------------
// 0x0114c2e0 -- format-0 variable-length integer decoder.  The prefix nibble of
// the first byte selects the byte count (1..5); the payload carries the value
// and, in the signed form, the sign in its low bit (value = -1 - magnitude).
// ---------------------------------------------------------------------------
class Unpack0
{
public:
    static int UnpackInt32(const unsigned char* pSrc, unsigned int* pDst);
};

// @ 0x0114c2e0
int Unpack0::UnpackInt32(const unsigned char* pSrc, unsigned int* pDst)
{
    int v0 = pSrc[0];
    int magnitude;
    int sign;
    int count;

    if (v0 < 0xc0)
    {
        magnitude = pSrc[0] >> 1;
        sign = v0 & 1;
        count = 1;
    }
    else if (v0 < 0xf0)
    {
        int v1 = pSrc[1];
        magnitude = ((((v0 << 8) | v1) >> 1) & 0xffff9fff) + 0x60;
        sign = v1 & 1;
        count = 2;
    }
    else if (v0 < 0xfc)
    {
        int v1 = pSrc[1];
        int v2 = pSrc[2];
        magnitude = ((((v0 << 8) | v1) << 8) | v2) & 0xff0fffff;
        magnitude >>= 1;
        magnitude += 0x1860;
        sign = v2 & 1;
        count = 3;
    }
    else if (v0 < 0xff)
    {
        int v1 = pSrc[1];
        int v2 = pSrc[2];
        int v3 = pSrc[3];
        magnitude = ((((((v0 << 8) | v1) << 8) | v2) << 8) | v3) & 0x3ffffff;
        magnitude >>= 1;
        magnitude += 0x61860;
        sign = v3 & 1;
        count = 4;
    }
    else
    {
        magnitude = (((((pSrc[1] << 8) | pSrc[2]) << 8) | pSrc[3]) << 8) | pSrc[4];
        sign = 0;
        count = 5;
    }

    if (sign != 0)
    {
        *pDst = -1 - magnitude;
        return count;
    }
    *pDst = magnitude;
    return count;
}

}  // namespace core
}  // namespace audio
}  // namespace rw
