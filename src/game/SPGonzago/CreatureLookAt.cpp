// src/game/SPGonzago/CreatureLookAt.cpp -- where a creature looks on its way to a new target.
// Object file: SPGonzago/SPCreatureBase.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPCreatureBase.cpp matches without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/GonzagoSystems.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

extern const float kPi;     // 0x0157174c
extern float gTwoPi;        // 0x0168d960

float SignedAngleNormalized(const VectorValue* from, const VectorValue* to, const VectorValue* axis);   // 0x0069b760
// The planet's surface normal, declared as SPGonzago/_at_00b7daf0_b.cpp defines it; Vec3 is the vector of this file.
struct Vec3;
struct cPlanetModel { Vec3* GetNormalAt(Vec3* out, const Vec3* position); };    // 0x00b7e3b0
// 0x0059aed0, declared as SPEditors/_at_00590000.cpp defines it; both types are the vector and quaternion of this file.
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }
typedef Vector3 (__cdecl* RotateFn)(const Vector3& v, const QuaternionValue& q);

inline VectorValue operator+(const Vector3& a, const Vector3& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator*(const VectorValue& a, float s) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline void Set(Vector3& v, const VectorValue& value)
{
    v.x = value.x;
    v.y = value.y;
    v.z = value.z;
}

// The grouping of these sums is the order retail adds them in.
inline float Dot(const VectorValue& a, const VectorValue& b) { return a.y * b.y + (a.z * b.z + a.x * b.x); }
inline float LengthSquared(const Vector3& v) { return v.x * v.x + v.z * v.z + v.y * v.y; }
inline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }
inline float Length(const Vector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }
inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
inline Vector3 Normalized(const Vector3& v) { return v * (1.0f / sqrtf(LengthSquared(v) + 1e-8f)); }

// The part of v along the unit vector n, and the part at right angles to it.
inline Vector3 Project(const Vector3& v, const Vector3& n) { return n * Dot(v, n); }
inline Vector3 Reject(const Vector3& v, const Vector3& n) { return v - Project(v, n); }

// The direction away from the planet's centre (the origin) at a position.
inline Vector3 UpAt(const VectorValue& position)
{
    const float& x = position.x;
    const float& y = position.y;
    const float& z = position.z;
    const float inverseLength = 1.0f / sqrtf(LengthSquared(x, position.y, position.z));
    Vector3 up;
    up.x = x * inverseLength;
    up.y = y * inverseLength;
    up.z = z * inverseLength;
    return up;
}

inline float WrapAngle(float a)
{
    a = fmodf(a, gTwoPi);
    if (a > kPi)
        return a - gTwoPi;
    if (a < -kPi)
        return a + gTwoPi;
    return a;
}

inline float Clamp(float x, float lo, float hi) { return SseClamp(x, lo, hi); }
inline float Lerp(float a, float b, float t) { return b * t + a * (1.0f - t); }
// 0 at 0, 1 at 1, with a smooth start and end.
inline float SmoothStep(const float& x)
{
    const float t = Clamp(x, 0.0f, 1.0f);
    return (3.0f - t * 2.0f) * t * t;
}

inline QuaternionValue MakeQuaternion(const VectorValue& v, float w)
{
    QuaternionValue q;
    q.x = v.x;
    q.y = v.y;
    q.z = v.z;
    q.w = w;
    return q;
}
inline QuaternionValue AxisAngle(const VectorValue& axis, float angle)
{
    const float half = angle * 0.5f;
    return MakeQuaternion(axis * sinf(half), cosf(half));
}

// The next point for a creature at position, facing along facing, to look at: previous moved towards target, with the turn
// limited to 60 degrees from facing and the height of the look blended with it.  The caller passes a last argument that
// this function never reads.
// @ 0x00c104d0
extern "C" Vector3 FUN_00c104d0(const Vector3& position, const Vector3& facing, const Vector3& target, const Vector3& previous,
                                float dt, int) throw(...)
{
    const Vector3 up = UpAt(position);
    const Vector3 vecToTarget = target - position;
    Vector3 level = vecToTarget - Project(vecToTarget, up);
    Vector3 flatFacing = Reject(facing, up);
    const Vector3 levelUnit = Normalized(level);
    Vector3 levelDir = levelUnit;
    const Vector3 flatDir = Normalized(flatFacing);
    const float cosine = Dot(flatDir, levelDir);

    const Vector3& side = Normalized(Cross(level, up));
    const float targetPitch = WrapAngle(SignedAngleNormalized(&level, &vecToTarget, &side));
    float pitch = targetPitch;
    Vector3 normal;
    ((cPlanetModel*)SP::PlanetModel())->GetNormalAt((Vec3*)&normal, (const Vec3*)&position);
    Vector3 alongSurface = Reject(flatFacing, normal);
    Vector3 facingSide = Normalized(Cross(flatFacing, up));
    const float facingPitch = WrapAngle(SignedAngleNormalized(&flatFacing, &alongSurface, &facingSide));

    if (cosine < 0.5f) {
        // More than 60 degrees away: turn the facing by 60 degrees towards the target.
        float turn = WrapAngle(SignedAngleNormalized(&flatFacing, &levelDir, &up));
        turn = turn > 0.0f ? 1.0471976f : -1.0471976f;
        VectorValue turned = ((RotateFn)&mig59acb0::port59aed0::Rotate)(flatFacing, AxisAngle(up, turn));
        const float weight = SmoothStep((1.0f + cosine) / 1.5f);
        const float rest = 1.0f - weight;
        Set(level, turned * weight + flatFacing * rest);
        levelDir = Normalized(level);
        pitch = Lerp(facingPitch, targetPitch, weight);
    }

    const float length = Length(level);
    if (length < 1.0f) {
        // Closer than one unit: look ahead instead.
        const float weight = SmoothStep(length);
        const float rest = 1.0f - weight;
        const float push = rest * 3.0f;
        Set(level, levelDir * weight + flatFacing * push);
        pitch = facingPitch * rest + pitch * weight;
    }

    Vector3 axis = Normalized(Cross(level, up));
    Vector3 goal = ((RotateFn)&mig59acb0::port59aed0::Rotate)(level, AxisAngle(axis, pitch)) + position;
    const float keep = expf(-3.01030016f * dt);     // halves the distance left every 0.23 seconds
    const float drop = 1.0f - keep;
    return previous * keep + goal * drop;
}
