// Slice s00e5a9c0 -- scale a marker's difficulty-specific spawn count by its box area.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include "SP/cMarker.h"

#define kBoxScale 0.85f
#define kCountScale 2.25f

float sGetBoxSizeMultiplier2(int level, int flags);   // 0x00e51ff0, cdecl, float in st0
// Historical source name: selects a difficulty-specific count with -1 fallbacks.
float HeightBlend(float count, float easy, float medium, float hard);   // 0x00e5a910

// @ 0x00e5a9c0
float FUN_00e5a9c0(SP::cMarker* marker, int level, int flags)
{
    float mul = sGetBoxSizeMultiplier2(level, flags) * kBoxScale;
    float count = HeightBlend(marker->count, marker->count_easy, marker->count_med, marker->count_hard);
    return count * (mul * mul * kCountScale);
}
