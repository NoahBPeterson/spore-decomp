// Smoothstep ramp used by the keyboard camera motion.
#include "sse_helpers.h"

// @ 0x00b0f060
// Hermite smoothstep: clamp x into [lo,hi], normalise, then t*t*(3 - 2t).
float FUN_00b0f060(float lo, float hi, float x)
{
    float v = SseClamp(x, lo, hi);
    float t = (v - lo) / (hi - lo);
    return t * t * (3.0f - 2.0f * t);
}
