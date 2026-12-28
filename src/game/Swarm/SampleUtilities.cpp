// src/game/Swarm/SampleUtilities.cpp -- migrated from slice(s) s00a7c630 by tools/migrate/rewrite.py
// Object file: Swarm/SampleUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#include "game/types.h"
#include "cSPVector2.h"
#include "cSPVector3.h"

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

// Which of the six cube faces a direction points to (0 +x, 1 +y, 2 +z, 3 -x, 4 -y, 5 -z).
int __cdecl OctantClassify(cSPVector3 v);    // 0x00a7c7c0, in _at_00a70000.cpp
extern const cSPVector3 kSampleVector3One;    // 0x016774f0
extern const cSPVector3 kSampleVector3Zero;   // 0x01677538
static __forceinline cSPVector3 ScaleVector(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 SubtractVector(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }

// Maps a point of the unit cube onto the unit sphere: the face it is nearest to gives the axis, the other two components
// become angles of up to 45 degrees.
// @ 0x00a7c860
cSPVector3 __cdecl CubeToSphere(cSPVector3 v)
{
    cSPVector3 dir;
    float sinA = 0.0f, sinB = 0.0f, scale, axis;
    v = SubtractVector(ScaleVector(v, 2.0f), kSampleVector3One);
    switch (OctantClassify(v)) {
    case 0:
    case 3:
        scale = 0.785398163f / v.x;
        sinA = sinf(v.y * scale);
        sinB = sinf(v.z * scale);
        axis = sqrtf(1.0f - sinA * sinA - sinB * sinB);
        dir.x = axis;
        dir.y = sinA;
        dir.z = sinB;
        return ScaleVector(dir, v.x);
    case 1:
    case 4:
        scale = 0.785398163f / v.y;
        sinA = sinf(v.x * scale);
        sinB = sinf(v.z * scale);
        axis = sqrtf(1.0f - sinA * sinA - sinB * sinB);
        dir.x = sinA;
        dir.y = axis;
        dir.z = sinB;
        return ScaleVector(dir, v.y);
    case 2:
    case 5:
        scale = 0.785398163f / v.z;
        sinA = sinf(v.x * scale);
        sinB = sinf(v.y * scale);
        axis = sqrtf(1.0f - sinA * sinA - sinB * sinB);
        dir.x = sinA;
        dir.y = sinB;
        dir.z = axis;
        return ScaleVector(dir, v.z);
    }
    return kSampleVector3Zero;
}
