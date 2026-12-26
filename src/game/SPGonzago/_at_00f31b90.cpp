// 0x00f31b90, built with /GL and link /LTCG (see _at_00f31b90/ltcg): the object arrives in eax, the value in xmm2.
#include "types.h"
#include "sse_helpers.h"

// The two limits of a range, at the same offsets as in _at_00f30000.cpp.
struct TerrainRange_s00f31b90 {
    char pad[0x58];
    float mMin;                                                     // +0x058
    float mMax;                                                     // +0x05c
};

// Where a value lies between the two limits of a range, clamped to [0, 1].
// @ 0x00f31b90
float FUN_00f31b90(TerrainRange_s00f31b90* range, float t)
{
    const float a = range->mMin;
    const float b = range->mMax;
    if (b > a)
        return SseClamp((t - a) / (b - a), 0.0f, 1.0f);
    return 1.0f;
}
