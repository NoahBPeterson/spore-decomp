// src/game/SPGonzago/SolarCameraTarget.cpp -- the point the camera over the solar system and the galaxy looks at.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "SPGonzago/SolarCamera.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what most of the vector operators return

// How far the focus may be from the middle of the view, as a slope against the view direction, when zoomed out completely.
extern float g_016dd390;                                // 0x016dd390, up and down
extern float g_016dd38c;                                // 0x016dd38c, to the sides

inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }
inline const float& Max(const float& a, const float& b) { return a < b ? b : a; }

inline VectorValue operator+(const Vector3& a, const Vector3& b)
{
    VectorValue r(a.x + b.x, a.y + b.y, a.z + b.z);
    return r;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator-(const Vector3& v)
{
    VectorValue r(-v.x, -v.y, -v.z);
    return r;
}
inline VectorValue operator*(const Vector3& v, const float& s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
inline Vector3 operator/(const Vector3& v, float s) { return v * (1.0f / s); }

inline float Dot(const VectorValue& a, const VectorValue& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float LengthSquared(VectorValue v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline Vector3 Cross(const VectorValue& a, const VectorValue& b)
{
    Vector3 r(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return r;
}
inline VectorValue Normalized(const VectorValue& v)
{
    VectorValue r(v / sqrtf(Dot(v, v)));
    return r;
}
// The horizontal vector to the right of v.
inline Vector3 RightOf(const VectorValue& v) { return Vector3(v.y, -v.x, 0.0f); }
inline Vector3 Lerp(const Vector3& a, const Vector3& b, float t) { return a + (b - a) * t; }

// The camera looks at a point between mCenter and focus, from direction away: the closer it is zoomed in, the nearer that
// point is to focus.  It is moved on towards focus as far as needed to keep focus between the four edges of the view.
// @ 0x010180e0
VectorValue SP::cSPCameraControllerSolarSystem::FUN_010180e0(cSPVector3 focus, VectorValue direction, int)
{
    float fraction = mZoomFraction;
    float amount = 1.0f - fraction;
    VectorValue target = focus;
    if (1.0f < LengthSquared(focus - mCenter)) {
        Vector3 fromEye = focus - (mCenter + direction);
        Vector3 fromCenter = focus - mCenter;
        Vector3 back = Normalized(direction);
        VectorValue right = Normalized(RightOf(-back));
        VectorValue up = Cross(right, -back);

        // The normals of the edges, pointing out of the view.
        VectorValue topEdge = Normalized(back * (mZoomFraction * g_016dd390) + up);
        VectorValue bottomEdge = Normalized(back * (mZoomFraction * g_016dd390) - up);
        VectorValue rightEdge = Normalized(back * (mZoomFraction * g_016dd38c) + right);
        VectorValue leftEdge = Normalized(back * (mZoomFraction * g_016dd38c) - right);

        float outside = Dot(topEdge, fromEye);
        if (0.0f < outside)
            amount = Max(amount, outside / Dot(topEdge, fromCenter));
        outside = Dot(bottomEdge, fromEye);
        if (0.0f < outside)
            amount = Max(amount, outside / Dot(bottomEdge, fromCenter));
        outside = Dot(rightEdge, fromEye);
        if (0.0f < outside)
            amount = Max(amount, outside / Dot(rightEdge, fromCenter));
        outside = Dot(leftEdge, fromEye);
        if (0.0f < outside)
            amount = Max(amount, outside / Dot(leftEdge, fromCenter));

        target = Lerp(mCenter, focus, Min(amount, 1.0f));
    }
    return target;
}
