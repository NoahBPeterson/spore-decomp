// src/game/Swarm/SampleUtilities.cpp -- migrated from slice(s) s00a7c630 by tools/migrate/rewrite.py
// Object file: Swarm/SampleUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector2.h"

namespace EA {
namespace Swarm {
extern "C" float gSinCosTable[32];    // 0x01677840: 16 (sin, cos) pairs
}
}
extern "C" cSPVector2 g_01677520;    // 0x01677520: centre of the unit square, scaled by 2
extern "C" float g_01564c4c;         // 0x01564c4c: pi
extern "C" float g_01564c54;         // 0x01564c54: table steps per radian
extern "C" float g_01564c58;         // 0x01564c58: radians per table step

inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }

static inline cSPVector2 operator*(const cSPVector2& v, float scale)
{
    return cSPVector2(v.x * scale, v.y * scale);
}

// Table sin/cos: nearest table angle by the 1.5*2^23 rounding trick, then a 2nd-order
// Taylor correction around it.
static inline void FastSinCos(float angle, float& s, float& c)
{
    union { float f; int i; } step;
    step.f = angle * g_01564c54 + 12582912.0f;
    int idx = (step.i & 0xf) * 2;
    float r = angle - (float)(step.i - 0x4b400000) * g_01564c58;
    float s0 = EA::Swarm::gSinCosTable[idx];
    float c0 = EA::Swarm::gSinCosTable[idx + 1];
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}

// Maps a point of the unit square onto the unit disk (Shirley's concentric mapping).
// @ 0x00a7c630
extern "C" cSPVector2 SquareToCircle(cSPVector2 p)
{
    float a = p.x * 2.0f - g_01677520.x;
    float b = p.y * 2.0f - g_01677520.y;

    float r, phi;
    if (a > -b) {
        if (a > b) {
            r = a;
            phi = (g_01564c4c * 0.25f) * (b / a);
        } else {
            r = b;
            phi = (g_01564c4c * 0.25f) * (2.0f - a / b);
        }
    } else {
        if (a < b) {
            r = -a;
            phi = (g_01564c4c * 0.25f) * (4.0f + b / a);
        } else {
            r = -b;
            if (b != 0.0f)
                phi = (g_01564c4c * 0.25f) * (6.0f - a / b);
            else
                phi = 0.0f;
        }
    }

    float s, c;
    FastSinCos(phi, s, c);
    return cSPVector2(c, s) * r;
}
