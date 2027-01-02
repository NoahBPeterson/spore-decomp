// src/game/SPGonzago/PlanetCameraYaw.cpp -- turns the planet camera around the point it looks at and behind the UFO.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "SP/cGameTimeManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPSimulatorSpaceGame.h"
#define STANDIN_SELF_GUARDED_ONLY
#define STANDIN_UFO_SPEED
#include "SPGonzago/StandInCallees.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what the vector operators return
typedef rw::math::fpu::QuaternionTemplate<float, 0> QuaternionValue;

// 0x0059aed0, declared as SPEditors/_at_00590000.cpp defines it; both types are the vector and quaternion of this file.
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }
typedef VectorValue (__cdecl* RotateFn)(const Vector3& v, const QuaternionValue& q);
inline VectorValue Rotate(const Vector3& v, const QuaternionValue& q) { return ((RotateFn)&mig59acb0::port59aed0::Rotate)(v, q); }

VectorValue* RotateTowards(VectorValue* out, const VectorValue* from, const VectorValue* to, float maxAngle);   // 0x00b0fd00
typedef Vector3 (__cdecl* RotateTowardsFn)(const Vector3& from, const Vector3& to, float maxAngle);
float PlanetRadiusAt(const VectorValue* position);            // 0x00c375d0
extern float gPlanetCamSnapDistance;                          // 0x016dd410, added to the planet radius
extern "C" const VectorValue kUFOForward;                     // 0x015b6de8

inline cSPVector3& cSPVector3::operator=(const VectorValue& v)
{
    x = v.x;
    y = v.y;
    z = v.z;
    return *this;
}
inline VectorValue operator-(const Vector3& a, const Vector3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
inline VectorValue operator*(const Vector3& a, float s)
{
    VectorValue r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
inline VectorValue operator/(const Vector3& a, float s)
{
    const float inverse = 1.0f / s;
    VectorValue r;
    r.x = a.x * inverse;
    r.y = a.y * inverse;
    r.z = a.z * inverse;
    return r;
}

// Retail adds the three products in another order in nearly every place, hence one helper per order.
inline float DotXYZ(const Vector3& a, const Vector3& b)
{
    const float x = a.x * b.x;
    const float y = a.y * b.y;
    const float z = a.z * b.z;
    return x + y + z;
}
inline float DotZYX(const Vector3& a, const Vector3& b)
{
    float sum = a.z * b.z;
    sum += a.y * b.y;
    sum += a.x * b.x;
    return sum;
}
// DotZYX as one expression: the sum has no variable of its own, which the register choice depends on.
inline float DotZYXInline(const Vector3& a, const Vector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
inline float LengthXYZ(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sqrtf(sum);
}
inline float LengthXZY(Vector3 v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sqrtf(sum);
}
// The same read from the last component to the first, in double precision.
inline float LengthOf(const Vector3& v)
{
    const double z = v.z;
    const double y = v.y;
    const double x = v.x;
    return (float)sqrt(x * x + y * y + z * z);
}
inline VectorValue Cross(const Vector3& a, const Vector3& b)
{
    VectorValue r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
inline Vector3 UpAt(const Vector3& position)
{
    Vector3 r(position * (1.0f / LengthXYZ(position)));
    return r;
}
inline Vector3 Normalized(Vector3 v)
{
    Vector3 r(v * (1.0f / LengthXZY(v)));
    return r;
}
// Takes a zero vector too.
inline Vector3 NormalizedSafe(const Vector3& v)
{
    return v / sqrtf(v.x * v.x + v.z * v.z + v.y * v.y + 1e-8f);
}
// The part of v that is at right angles to the unit vector n.
inline VectorValue RejectXYZ(const VectorValue& v, const Vector3& n) { return (const Vector3&)v - n * DotXYZ((const Vector3&)v, n); }
inline VectorValue RejectZYX(const VectorValue& v, const Vector3& n) { return (const Vector3&)v - n * DotZYX(n, (const Vector3&)v); }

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
inline float Length(const QuaternionValue& q)
{
    float sum = q.w * q.w;
    sum += q.z * q.z;
    sum += q.x * q.x;
    sum += q.y * q.y;
    return sqrtf(sum);
}
inline QuaternionValue operator/(const QuaternionValue& q, float s)
{
    const float inverse = 1.0f / s;
    return QuaternionValue(q.x * inverse, q.y * inverse, q.z * inverse, q.w * inverse);
}
inline QuaternionValue Normalized(const QuaternionValue& q) { return QuaternionValue(q / Length(q)); }
inline const float& Min(const float& a, const float& b) { return b < a ? b : a; }

// The spatial base of the player's UFO (cSPGameDataUFO + 0x34).
class cUFOSpatial {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual const Vector3& GetPosition();                     // +0x2c
    virtual const QuaternionValue& GetOrientation();          // +0x30
};
// The part of the player's UFO this file reads.
struct cSPPlayerInventory {
    uint32_t    mFields00[0x34 / 4];
    cUFOSpatial mSpatial;                                     // +0x34
    uint32_t    mFields38[(0x604 - 0x38) / 4];
    float       mThrottle;                                    // +0x604
    bool        mHovering;                                    // +0x608
    uint8_t     mFields609[0x724 - 0x609];
    Vector3     mVelocity;                                    // +0x724
    uint8_t     mFields730[0x74c - 0x730];
    bool        mIgnoreAvoidance;                             // +0x74c
    Vector3     mDestination;                                 // +0x750
};

namespace SP {

cSPSimulatorSpaceGame* GetUFOSimulator();                     // 0x00ffbe50

class cSPSpacePlanetCameraController {
public:
    void UpdateYaw(float seconds);

    uint32_t mFields00[0x90 / 4];
    float    mYawInput;                                       // +0x90, radians
    Vector3  mEyeDirection;                                   // +0x94
    uint32_t mFieldsA0[(0x13c - 0xa0) / 4];
    bool     mApproachFollow;                                 // +0x13c
    uint8_t  mFields13d[0x198 - 0x13d];
    uint32_t mFlags;                                          // +0x198, bit 1: yaw follows the UFO
};

}

static __forceinline bool IsNear(const Vector3& position)
{
    const float radius = PlanetRadiusAt(&position);
    return LengthOf(position) < radius + gPlanetCamSnapDistance;
}
const double kMaxTurn = 50.0 * 0.017453292f;                  // 50 degrees

static __forceinline bool IsPaused()
{
    SP::cGameTimeManager* const time = SP::GameTimeManager();
    return (time->mCachedPauseState & 1) != 0;
}
// The point the camera looks at: where the UFO is going while avoidance is off, else where it is.
static __forceinline const Vector3& AnchorOf(cSPPlayerInventory* ufo)
{
    if (ufo->mIgnoreAvoidance && !IsPaused())
        return ufo->mDestination;
    return ufo->mSpatial.GetPosition();
}

// Keeps the eye direction level with the ground below the anchor, puts it behind the UFO while the camera follows it, adds the
// turn asked for, and swings it after a UFO that moves away sideways.
// @ 0x01019090
void SP::cSPSpacePlanetCameraController::UpdateYaw(float seconds)
{
    SP::cSPSimulatorSpaceGame* const simulator = GetUFOSimulator();
    cSPPlayerInventory* const ufo = simulator->GetPlayerInventory();
    const Vector3& anchor = AnchorOf(GetUFOSimulator()->GetPlayerInventory());
    const Vector3& position = anchor;
    const Vector3 up = UpAt(position);
    const VectorValue& side = Cross(mEyeDirection, up);
    const VectorValue& tangent = Cross(position, (const Vector3&)side);
    mEyeDirection = Normalized(tangent);

    if (!IsPaused() && !(mFlags & 2)) {
        const VectorValue& forward = Rotate((const Vector3&)kUFOForward, ufo->mSpatial.GetOrientation());
        mEyeDirection = (const Vector3&)NormalizedSafe(RejectZYX(forward, up));
    } else if (!IsPaused() && (mFlags & 2) && (mApproachFollow || ufo->mIgnoreAvoidance)) {
        mApproachFollow = true;
        const Vector3& forward = (const Vector3&)Rotate((const Vector3&)kUFOForward, ufo->mSpatial.GetOrientation());
        const Vector3 heading = NormalizedSafe(RejectZYX(forward, up));
        const Vector3 level = NormalizedSafe(RejectXYZ(mEyeDirection, up));
        const float angle = acosf(SseClamp(DotZYXInline(level, heading), -1.0f, 1.0f));
        if ((ufo->mThrottle != 0.0f ? 0.1f : 0.02f) > fabsf(angle))
            mFlags &= ~2u;
    }

    if (mYawInput != 0.0f)
        mEyeDirection = ((RotateFn)&mig59acb0::port59aed0::Rotate)(mEyeDirection, Normalized(AxisAngle(up, mYawInput)));

    const float distance = LengthXZY(anchor - ufo->mDestination);
    if (distance > 1.5258789e-05f) {
        const VectorValue& toward = ufo->mDestination - anchor;
        const Vector3& away = (const Vector3&)((const Vector3&)toward / distance);
        if (fabsf(DotZYX(away, up)) < cos(kMaxTurn)) {
            const float along = DotZYX(away, up);
            const Vector3& facing = Normalized(away - up * along);
            Vector3 target;
            target = facing;
            const float speed = LengthOf(ufo->mVelocity);
            const float& step = Min(speed / ((mig_s00c37a90::cSPGameDataUFO_s00c37a90*)ufo)->GetStandardSpeedForAltitude(), 1.0f);
            if (!(0.0f > DotZYX(mEyeDirection, facing)) && !ufo->mHovering && IsNear(anchor))
                mEyeDirection = ((RotateTowardsFn)&RotateTowards)(mEyeDirection, target, step * seconds);
        }
    }
}
