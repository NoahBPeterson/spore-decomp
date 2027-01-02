// src/game/SPGonzago/CellSteering.cpp -- the forces that move a cell towards a point through the fluid.
// In a file of its own because it needs RW_MATH_CONSTRUCTORS, which the rest of the cell game code (SPCellGame.cpp) is
// written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "SP/cCellGame.h"

typedef cSPVector3 Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> VectorValue;           // what some of the vector operators return

inline cSPVector3& cSPVector3::operator=(const VectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }
inline Vector3 operator*(const Vector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
inline VectorValue operator*(float s, const VectorValue& v) { return Vector3(v) * s; }
inline VectorValue operator+(const VectorValue& a, const VectorValue& b) { VectorValue r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline Vector3 operator-(const VectorValue& a, const VectorValue& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline void Scale(VectorValue& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
inline float LengthSquared(const VectorValue& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float LengthSquaredFromZ(const VectorValue& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
inline float Length(const VectorValue& v) { return (float)sqrt(LengthSquared(v)); }
inline VectorValue Lerp(const VectorValue& a, const VectorValue& b, float t) { return a + t * (b - a); }

extern SP::cCellGame* gCellGame;                                        // 0x016b3c04
extern Vector3 gCellWorldCenter;                                        // 0x016b3c28
cSPVector3 __cdecl FluidParticlesSampleVelocity(SP::cSPFluidParticles* fluid, const float* pos);   // 0x00e4e3c0
float __cdecl FUN_00e513d0(float a, float b, float c, float lo, float hi);    // 0x00e513d0 (lerp)

// A copy converted from a vector reads z first.
struct FacingVector
{
    float x, y, z;
    FacingVector(const VectorValue& v) { z = v.z; y = v.y; x = v.x; }
    FacingVector(const FacingVector& v) : x(v.x), y(v.y), z(v.z) {}
    float operator[](int i) const { return (&x)[i]; }
};
inline float LengthSquared(const FacingVector& v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
inline FacingVector Normalized(FacingVector v)
{
    const float scale = 1.0f / (float)sqrt(LengthSquared(v) + 1e-08f);
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}
inline float Dot(FacingVector a, FacingVector b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// How well a direction agrees with the offset to the target: all or nothing when the target must be faced, else a ramp.
// @ 0x00e55770
static __declspec(noinline) float FUN_00e55770(const VectorValue& offset, const VectorValue& direction, bool mustFace)
{
    const FacingVector a = Normalized(FacingVector(direction));
    const FacingVector b = Normalized(FacingVector(offset));
    const float dot = Dot(a, b);
    if (mustFace) {
        if (dot > 0.9f)
            return 1.0f;
        return 0.0f;
    }
    return SseClamp01(FUN_00e513d0(-1.0f, 1.0f, dot, -3.0f, 1.0f));
}

// The same, with the thrust fading out at the target. Returns false when the cell faces away from a target it must face;
// it then turns ten times as hard.
// @ 0x00e558c0
bool FUN_00e558c0(const Vector3& heading, const Vector3& position, const Vector3& velocity, const Vector3& target,
                  float strength, float scale, float facing, bool mustFace, float gain, Vector3& out)
{
    if (strength == 0.0f) {
        out = gCellWorldCenter;
        return false;
    }
    Vector3 offset = Vector3(target) - position;
    float distance = (float)sqrt(LengthSquaredFromZ(offset));
    VectorValue direction;
    if (Length(offset) < 1.0f)
        direction = Lerp((1.0f / sqrtf(LengthSquaredFromZ(offset) + 1e-08f)) * offset, heading, distance);
    else
        direction = heading;
    bool facesTarget = true;
    if (facing > 1.52587890625e-05f) {
        float turned = FUN_00e55770(offset, direction, mustFace);
        Scale(direction, turned);
        if (turned < 1.52587890625e-05f)
            facesTarget = false;
    }

    Vector3 error = velocity - FluidParticlesSampleVelocity(gCellGame->mpFluidParticles, &position.x);
    Vector3 desired;
    if (sqrtf(LengthSquared(error)) > distance && mustFace)
        desired = -1.0f * error;
    else {
        float speed = FUN_00e513d0(0.5f, 3.0f, Length(offset), 0.0f, 1.0f);
        Vector3 thrust = (Vector3(direction) * strength * speed) * scale;
        desired = thrust + FluidParticlesSampleVelocity(gCellGame->mpFluidParticles, &position.x);
    }
    float responsiveness = 1.0f;        // has no effect on the result, but the original copies the product
    VectorValue change = responsiveness * (desired - velocity);
    float turnBoost = 1.0f;
    if (!facesTarget && mustFace)
        turnBoost = 10.0f;
    Scale(change, gain);
    out = turnBoost * change;
    return facesTarget;
}

// The force that brings a cell at `position`, moving with `velocity`, to `target`. It thrusts along the offset when the
// target is near and along `heading` otherwise, and brakes when the drift against the fluid is larger than the distance.
// @ 0x00e55c40
void FUN_00e55c40(const Vector3& heading, const Vector3& position, const Vector3& velocity, const Vector3& target,
                  float strength, float scale, float facing, bool mustFace, float gain, Vector3& out)
{
    if (strength == 0.0f) {
        out = gCellWorldCenter;
        return;
    }
    VectorValue offset(target - position);
    float squaredDistance = LengthSquared(offset);
    float distance = (float)sqrt(squaredDistance);
    VectorValue direction;
    if (distance < 1.0f)
        direction = Lerp((1.0f / (float)sqrt(squaredDistance + 1e-08f)) * offset, heading, distance);
    else
        direction = heading;
    if (facing > 1.52587890625e-05f)
        Scale(direction, FUN_00e55770(offset, direction, mustFace));

    VectorValue error;
    error = velocity - FluidParticlesSampleVelocity(gCellGame->mpFluidParticles, &position.x);
    Vector3 desired;
    if (Length(error) > distance)
        desired = -1.0f * error;
    else {
        float speed = FUN_00e513d0(0.5f, 3.0f, (float)sqrt(squaredDistance), 0.5f, 1.0f);
        Vector3 thrust = scale * (strength * (speed * direction));
        desired = thrust + FluidParticlesSampleVelocity(gCellGame->mpFluidParticles, &position.x);
    }
    out = gain * (desired - velocity);
}
