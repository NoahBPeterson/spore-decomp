// src/game/SPGonzago/PlanetCameraPitch.cpp -- turns the planet camera up and down around the point it looks at.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GonzagoSystems.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

// The rotation of a vector by a quaternion, 0x0059aed0: SPEditors/_at_00590000.cpp has the matching copy.  The original kept
// it in a header, so the compiler saw here that a call only reads its arguments.
struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 {
inline __declspec(noinline) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cVec3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                 2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                 2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}
} }
typedef VectorValue (__cdecl* RotateFn)(const Vector3& v, const QuaternionValue& q);

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator+(const VectorValue& a, const VectorValue& b)
{
    VectorValue r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
inline VectorValue operator*(const Vector3& a, const float& s)
{
    VectorValue r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

// The grouping of these sums is the order retail adds them in.
inline float Dot(const Vector3& a, const Vector3& b) { return a.y * b.y + (a.x * b.x + a.z * b.z); }
inline float Length(Vector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline float Length(const QuaternionValue& q) { return sqrtf(q.w * q.w + q.x * q.x + q.y * q.y + q.z * q.z); }
inline Vector3 Normalized(Vector3 v)
{
    Vector3 r(v * (1.0f / Length(v)));
    return r;
}
inline QuaternionValue operator/(const QuaternionValue& q, float s)
{
    const float inverse = 1.0f / s;
    return QuaternionValue(q.x * inverse, q.y * inverse, q.z * inverse, q.w * inverse);
}
inline QuaternionValue Normalized(const QuaternionValue& q) { return q / Length(q); }
inline QuaternionValue AxisAngle(const VectorValue& axis, float angle)
{
    const float half = angle * 0.5f;
    QuaternionValue r;
    const float s = sinf(half);
    r.x = axis.x * s;
    r.y = axis.y * s;
    r.z = axis.z * s;
    r.w = cosf(half);
    return r;
}
inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }

// Turns the eye by angle around the target, in the plane of the eye, the target and the planet's centre (the origin).
static __forceinline void RotateAbout(Vector3& eye, const Vector3& target, float angle)
{
    const float& eyeX = eye.x;
    const VectorValue cross(eye.z * target.y - target.z * eye.y, eyeX * target.z - target.x * eye.z,
                            target.x * eye.y - target.y * eyeX);
    const VectorValue& axis = Normalized(cross);
    const cSPQuaternion turn(Normalized(AxisAngle(axis, angle)));
    const Vector3 offset(VectorValue(eye.x - target.x, eye.y - target.y, eye.z - target.z));
    eye = ((RotateFn)&mig59acb0::port59aed0::Rotate)(offset, turn) + target;
}

namespace SP {

cSPSimulatorSpaceGame* GetUFOSimulator();                    // 0x00ffbe50

class cGameInputManager {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual bool IsRotateInputActive(int device);           // slot 6
};

class cSPSpacePlanetCameraController {
public:
    void UpdateCameraPitchRotation(float seconds, float pitch, Vector3* lookAt, Vector3* eye);

    uint32_t mFields00[0x78 / 4];
    float    mPitch;                                         // +0x78, the angle between the eye and the horizon
    uint32_t mFields7c[(0xcc - 0x7c) / 4];
    bool     mZooming;                                       // +0xcc
    uint8_t  mFieldsCd[0x198 - 0xcd];
    uint32_t mFlags;                                         // +0x198, bit 0: keep the pitch of the current view
};

}

// The part of the player's UFO this file reads.
struct cSPPlayerInventory {
    uint8_t mFields00[0x74c];
    bool    mIgnoreAvoidance;                                // +0x74c
};

const float kMinPitch = 1.5882496f;     // 91 degrees
const float kMaxPitch = 3.1241393f;     // 179 degrees

// Tilts the eye around lookAt.  While bit 0 of mFlags is set the pitch follows the view as it is, clamped so that the camera
// stays between the horizon and straight down; the bit goes when a zoom ends that nobody turns the camera in.  Otherwise the
// pitch moves towards the one asked for and gets there in half a second.
// @ 0x01019950
void SP::cSPSpacePlanetCameraController::UpdateCameraPitchRotation(float seconds, float pitch, Vector3* lookAt, Vector3* eye)
{
    cSPPlayerInventory* const ufo = GetUFOSimulator()->GetPlayerInventory();
    *lookAt = *lookAt;      // no code comes of this, but as a parameter that is written cl reads lookAt the way retail does
    if (mFlags & 1) {
        const Vector3 toEye = Normalized(VectorValue(eye->x - lookAt->x, eye->y - lookAt->y, eye->z - lookAt->z));
        const float inverseHeight = 1.0f / sqrtf(lookAt->x * lookAt->x + lookAt->y * lookAt->y + lookAt->z * lookAt->z);
        const Vector3 up = VectorValue(lookAt->x * inverseHeight, lookAt->y * inverseHeight, lookAt->z * inverseHeight);
        const VectorValue& level = (toEye - up * Dot(up, toEye)) * -1.0f;
        const float angle = acosf(SseClamp(Dot(level, toEye), -1.0f, 1.0f));
        mPitch = SseClamp(mPitch, kMinPitch - angle, kMaxPitch - angle);
        RotateAbout(*eye, *lookAt, mPitch);

        if (!ufo->mIgnoreAvoidance)
            if (mZooming)
                if (!GameInputManager()->IsRotateInputActive(0xcdcdcdcd))
                    mFlags &= ~1u;
    } else {
        mPitch += (pitch - mPitch) * Min(1.0f, seconds * 2.0f);
        RotateAbout(*eye, *lookAt, mPitch);
    }
}
