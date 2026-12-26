// src/game/SPEngine/SPCubeMapUtilities.cpp -- migrated from slice(s) s00683f80 by tools/migrate/rewrite.py
// Object file: SPEngine/SPCubeMapUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"

// The axes of a face pair (normal, then the neighbours across its x and y edges), indexed by face / 2.
extern const unsigned char kCubeFaceAxes[3][4];  // 0x01402d54

// @ 0x00684bf0
int* __cdecl CoordToIndex(int* out, int n, float* c)
{
    int* __restrict o = out;
    float* __restrict p = c;
    o[2] = ((int*)p)[2];
    int x = SseTruncToInt((float)n * p[0]);
    o[0] = x;
    int y = SseTruncToInt(p[1] * (float)n);
    o[1] = y;
    if (x == n)
        o[0] = x - 1;
    if (y == n)
        o[1] = y - 1;
    return out;
}

// @ 0x00684c50
int __cdecl FUN_00684c50_00(float* out, int n, int* c)
{
    float* __restrict o = out;
    int* __restrict p = c;
    float inv = 1.0f / (float)n;
    o[0] = ((float)p[0] + 0.5f) * inv;
    ((int*)o)[2] = p[2];
    o[1] = ((float)p[1] + 0.5f) * inv;
    return (int)out;
}

// Wraps a cell that left its cube face onto the neighbouring face, with the direction (u, v) turned the same way.
// Returns how many edges were crossed.
// @ 0x00684ca0
int __cdecl SP_WrapCubeFace(int size, uint32_t* face, uint32_t* x, int* y, int* u, int* v)
{
    int sign = 1;
    const int odd = *face & 1;
    const int even = odd ^ 1;
    sign -= odd * 2;
    const int neg = -sign;

    int last;
    int old, oldY, oldU;
    if ((int)*x < 0) {
        *x += size;
        old = *x;
        oldY = *y;
        last = size - 1;
        *x = oldY * neg + last * even;
        *y = last * odd + old * sign;
        *face = kCubeFaceAxes[(int)*face >> 1][1] * 2 + even;
        if (u) {
            oldU = *u;
            *u = *v * neg;
            *v = oldU * sign;
        }
        if ((*x & ~last) == 0)
            return 1;
        return SP_WrapCubeFace(size, face, x, y, u, v) + 1;
    } else if ((int)*x >= size) {
        *x -= size;
        old = *x;
        oldY = *y;
        last = size - 1;
        *x = oldY * sign + last * odd;
        *y = last * even + old * neg;
        *face = kCubeFaceAxes[(int)*face >> 1][1] * 2 + odd;
        if (u) {
            oldU = *u;
            *u = *v * sign;
            *v = oldU * neg;
        }
        if ((*x & ~last) == 0)
            return 1;
        return SP_WrapCubeFace(size, face, x, y, u, v) + 1;
    } else if (*y < 0) {
        *y += size;
        int oldX = *x;
        oldY = *y;
        last = size - 1;
        *x = oldY * neg + last * even;
        *y = last * odd + oldX * sign;
        *face = kCubeFaceAxes[(int)*face >> 1][2] * 2 + 1;
        if (u) {
            oldU = *u;
            *u = *v * neg;
            *v = oldU * sign;
        }
        return 1;
    } else if (*y >= size) {
        *y -= size;
        old = *x;
        oldY = *y;
        last = size - 1;
        *x = oldY * neg + last * even;
        *y = last * odd + old * sign;
        *face = kCubeFaceAxes[(int)*face >> 1][2] * 2;
        if (u) {
            oldU = *u;
            *u = *v * neg;
            *v = oldU * sign;
        }
        return 1;
    }
    return 0;
}
