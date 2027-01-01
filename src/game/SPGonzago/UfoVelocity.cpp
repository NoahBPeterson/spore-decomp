// src/game/SPGonzago/UfoVelocity.cpp -- moving a UFO's destination by a velocity.
// Object file: SPGonzago/SPGameDataUFO.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of
// SPGameDataUFO.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "SP/cGonzagoTimer.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what some of the vector operators return

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator-(const VectorValue& a, const VectorValue& b)
{
    VectorValue r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
inline Vector3 operator*(const VectorValue& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
inline Vector3& operator+=(Vector3& a, const Vector3& b)
{
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
    return a;
}

inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float Length(const VectorValue& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
inline VectorValue Normalized(const VectorValue& v)
{
    float inverse = 1.0f / Length(v);
    return VectorValue(v.x * inverse, v.y * inverse, v.z * inverse);
}
// The part of v that runs along axis (a unit vector).
inline VectorValue Project(const Vector3& v, const Vector3& axis)
{
    float distance = Dot(v, axis);
    return Vector3(distance * axis.x, distance * axis.y, distance * axis.z);
}

// The members of SP::cSPGameDataUFO this function uses, at their retail offsets; SP/cSPGameDataUFO.h still places them lower.
struct cUFOMotion {
    void ApplyVelocity(const Vector3& velocity, float seconds);

    uint8_t pad000[0x60c];
    Vector3 mOffsetDueToDamage;         // +0x60c
    Vector3 mDamageVelocity;            // +0x618
    bool mRotateTowardsDestination;     // +0x624
    uint8_t pad625[0x648 - 0x625];
    SP::cGonzagoTimer mHoverTimer;      // +0x648
    uint8_t pad668[0x718 - 0x668];
    Vector3 mNextPosition;              // +0x718
    uint8_t pad724[0x74c - 0x724];
    bool mAtDestination;                // +0x74c
    Vector3 mDestination;               // +0x750
    uint8_t pad75c[0x768 - 0x75c];
    float mZoomAltitude;                // +0x768
};

// The planet's centre is the origin: the part of the move along the UFO's own radius changes its altitude, the rest moves the
// destination over the surface and pushes the UFO's damage offset and velocity the same way.
// @ 0x00c37f70
void cUFOMotion::ApplyVelocity(const Vector3& velocity, float seconds)
{
    if (mAtDestination)
        mRotateTowardsDestination = false;

    Vector3 up = Normalized(mNextPosition);
    Vector3 move;
    move = velocity * seconds;
    Vector3 radial;
    radial = Project(move, up);
    Vector3 tangential;
    tangential = move - radial;
    radial = move - tangential;
    float climb = (Dot(up, radial) > 0.0f) ? Length(radial) : -Length(radial);

    mAtDestination = false;
    mHoverTimer.Stop();

    mDestination.x += tangential.x;
    mDestination.y += tangential.y;
    mDestination.z += tangential.z;
    mZoomAltitude += climb;
    mDamageVelocity += tangential * 0.001f;
    mOffsetDueToDamage += tangential * seconds;
}
