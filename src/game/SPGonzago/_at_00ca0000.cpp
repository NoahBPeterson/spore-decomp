// src/game/SPGonzago/_at_00ca0000.cpp -- migrated from slice(s) s00caded0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00ca0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8
#include <math.h>
#include "cSPVector3.h"
typedef cSPVector3 Vector3;

// ---- items of slice s00caded0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
inline Vector3 Normalized(const Vector3& v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Vector3(v.x * inv, v.y * inv, v.z * inv);
}
extern float kPI;                   // 0x0157D2E8
extern float kTwoPI;                // 0x0169A3F8
float SignedAngle(const Vector3& from, const Vector3& to, const Vector3& axis);            // 0x006994A0
extern "C" Vector3 RotateTowards_00b0fd00(const Vector3& from, const Vector3& to, float t) throw(...);                     // 0x00B0FD00
// ---- items of slice s00caded0 end

// @ 0x00cadf50
extern "C" Vector3 TurnTowards(const Vector3& from, const Vector3& to, float turnRate, float dt) throw(...)
{
    Vector3 result = to;
    Vector3 axis = Cross(from, to);
    axis = Normalized(axis);
    float angle = fmodf(SignedAngle(from, to, axis), kTwoPI);
    if (angle > kPI)
        angle -= kTwoPI;
    else if (angle < -kPI)
        angle += kTwoPI;
    float mag = fabsf(angle);
    float limit = turnRate * dt;
    if (limit < mag) {
        axis = RotateTowards_00b0fd00(from, to, limit / mag);
        result = axis;
    }
    return result;
}

// globals this file uses, with the values the game starts with
float kPI = 3.1415927f;  // 0x0157d2e8
float kTwoPI = 0.0f;  // 0x0169a3f8
