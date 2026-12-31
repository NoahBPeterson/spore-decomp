// src/game/SPGonzago/PlanetCameraVectors.cpp -- where the planet camera starts when it approaches a planet.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

// 0x0059aed0, declared as SPEditors/_at_00590000.cpp defines it; both types are the vector and quaternion of this file.
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }
typedef VectorValue (__cdecl* RotateFn)(const Vector3& v, const QuaternionValue& q);

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator+(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
inline VectorValue operator*(const Vector3& a, const float& s) { return VectorValue(a.x * s, a.y * s, a.z * s); }
inline VectorValue operator/(const Vector3& a, float s)
{
    const float inverse = 1.0f / s;
    return a * inverse;
}
inline VectorValue& operator+=(VectorValue& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}

// The grouping of these sums is the order retail adds them in.
inline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.z * b.z + a.y * b.y; }
inline float Length(const Vector3& v) { return sqrtf(v.y * v.y + (v.x * v.x + v.z * v.z)); }
inline VectorValue Cross(const VectorValue& a, const VectorValue& b)
{
    VectorValue r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}
inline Vector3 Normalized(const VectorValue& v)
{
    const Vector3 r = v / Length(v);
    return r;
}
// v scaled to length 1, for a caller that has the length.
inline VectorValue Normalized(const VectorValue& v, const float& length)
{
    const float inverse = 1.0f / length;
    VectorValue r(v * inverse);
    return r;
}
// The direction away from the planet's centre (the origin) at a position.
inline Vector3 UpAt(const VectorValue& position)
{
    const float& x = position.x;
    const float& y = position.y;
    const float& z = position.z;
    const float inverseLength = 1.0f / sqrtf(x * x + y * y + z * z);
    Vector3 up;
    up.x = x * inverseLength;
    up.y = y * inverseLength;
    up.z = z * inverseLength;
    return up;
}
inline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
inline QuaternionValue AxisAngle(const VectorValue& axis, float angle)
{
    const float half = angle * 0.5f;
    const Vector3 v(axis * sinf(half));
    return QuaternionValue(v.x, v.y, v.z, cosf(half));
}

// Convert 93 degrees using the single-precision radians-per-degree factor.
const double kMaxTilt = 93.0 * 0.017453292f;

// The camera's eye, target and up vector for an approach to position on a planet of this radius: the target is the surface
// point under position, and the eye is distance away from the surface point where the view, half of viewAngle less
// angleOffset, touches the planet's horizon.  When position itself is nearer to the edge of the view than that, the eye
// moves until it is inside.  The development build has this as SP::cSPSpacePlanetCameraController::CalculateCameraVectors.
// @ 0x01018810
void __stdcall CalculateCameraVectors(const Vector3& position, const Vector3& worldUp, float radius, float distance,
                                      float viewAngle, float angleOffset, Vector3* outEye, Vector3* outTarget, Vector3* outUp)
{
    const Vector3 axis(worldUp);
    const float& x = position.x;
    const float& y = position.y;
    const float& z = position.z;
    const float inverseHeight = 1.0f / sqrtf(x * x + y * y + z * z);
    const Vector3 up = VectorValue(x * inverseHeight, y * inverseHeight, z * inverseHeight);
    const float halfView = viewAngle * 0.5f - angleOffset;
    const Vector3 ground(up * radius);
    const float cosHalfView = cosf(halfView);
    const float along = radius - sinf(halfView) * distance;
    const float acrossSquared = radius * radius - along * along;
    const float across = sqrtf(Max(acrossSquared, 0.0f));
    const Vector3 tangent = (up * along + axis * across) / radius;
    const Vector3 side(Cross(up, axis));
    const Vector3 outward(Cross(tangent, side));
    *outEye = tangent * radius + outward * (cosHalfView * distance + Dot(outward, ground));
    const Vector3* const arm = &(const Vector3&)(*outEye - ground);
    const Vector3& offset = *arm;
    *outTarget = ground;
    *outUp = ground;
    float cosTilt = Dot(offset, axis) / distance;

    if ((Dot(offset, axis) / distance) > cosf(kMaxTilt)) {
        cosTilt = SseClamp(cosTilt, -1.0f, 1.0f);
        const Vector3 turnAxis = UpAt(Cross(up, axis));
        *outEye = ((RotateFn)&mig59acb0::port59aed0::Rotate)(offset, AxisAngle(turnAxis, acosf(cosTilt) - float(kMaxTilt))) + ground;
        const Vector3& eye = *outEye;
        const Vector3 toPosition(position - eye);
        const Vector3 toTarget(*outTarget - eye);
        if (Dot(Normalized(toPosition), Normalized(toTarget)) < cosHalfView) {
            *outEye = Normalized(eye) * (Length(toPosition) * cosHalfView
                                         - Length(toPosition) * Dot(Normalized(toPosition), Normalized(toTarget)) + Length(eye));
        }
    } else {
        const Vector3& eye = *outEye;
        const Vector3 toPosition(VectorValue(x - eye.x, y - eye.y, z - eye.z));
        const Vector3 toTarget(*outTarget - eye);
        if (Dot(Normalized(toPosition, Length(toPosition)), Normalized(toTarget, Length(toTarget))) < cosHalfView) {
            const float rise = sqrtf(x * x + y * y + z * z) - radius / Dot(tangent, up);
            *outEye += up * rise;
            *outTarget += up * rise;
        }
    }
}
