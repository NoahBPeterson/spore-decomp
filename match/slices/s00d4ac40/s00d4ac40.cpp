#include "types.h"

// @ 0x00d4ac40
int __cdecl FUN_00d4ac40(float t, float start, float end)
{
    float s = start * 3600.0f;
    float e = end * 3600.0f;
    if (s > e) {
        if (s > t)
            t = t + s;
        e = s + e;
    }
    return (t >= s && e >= t) ? 1 : 0;
}
