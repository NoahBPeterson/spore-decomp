// 0x01042570 and 0x01042aa0, apart from their neighbours in SPSpaceUtilities.cpp: retail's 0x01042aa0 shows that the
// compiler knew what 0x010426a0 and normalized_safe do to their arguments, while 0x010426a0 itself matches only where it
// does not see into normalized_safe. So 0x010426a0 stays there, and the copies below only say what is read and written.
#include "game/types.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathUtilities.h"
#include "SP/MathHelpers.h"
#include <math.h>

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
extern float g_fStationaryVelocity[3];                 // 0x016dfaf8  zeroed velocity written on arrival

static __forceinline cSPVector3 Difference(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline cSPVector3 Scaled(const Vector3& v, float scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline cSPVector3 ScaledBy(const Vector3& v, const float& scale)
{
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline void ScaleInPlace(Vector3& v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}
static __forceinline cSPVector3 Sum(const Vector3& a, const Vector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline Vector3& Assign(Vector3& out, const Vector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    return out;
}
static __forceinline float LengthSquaredZYX(const Vector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline float LengthSquaredXZY(const Vector3& v)
{
    float sum = v.x * v.x;
    sum += v.z * v.z;
    sum += v.y * v.y;
    return sum;
}
static __forceinline float InverseLength(float lengthSquared) { return 1.0f / sqrtf(lengthSquared + 1e-08f); }
static __forceinline cSPVector3 Normalized(const Vector3& v, float lengthSquared)
{
    cSPVector3 result;
    Assign(result, ScaledBy(v, InverseLength(lengthSquared)));
    return result;
}
static __forceinline float DotReversed(const Vector3& a, const Vector3& b)
{
    float sum = a.z * b.z;
    sum += a.y * b.y;
    sum += a.x * b.x;
    return sum;
}
static inline const float& MinOf(const float& a, const float& b) { return a > b ? b : a; }

// Called by ArcStep and by 0x010426a0. Their matches are elsewhere; these bodies say what they read and write.
inline __declspec(noinline) Vector3* Vector3Divide(Vector3* out, const Vector3* v, const float* s)
{
    const float inverse = 1.0f / *s;
    const float x = v->x * inverse;
    const float y = v->y * inverse;
    const float z = v->z * inverse;
    out->x = x;
    out->y = y;
    out->z = z;
    return out;
}
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float lengthSquared = v->x * v->x + v->y * v->y + v->z * v->z + 1e-08f;
    const float length = sqrtf(lengthSquared);
    Vector3 quotient;
    const Vector3* result = Vector3Divide(&quotient, v, &length);
    out->x = result->x;
    out->y = result->y;
    out->z = result->z;
    return out;
}
// Scalar velocity approach with max speed / max acceleration and arrival damping.
// @ 0x01042570
void FUN_01042570(float* pPosition, float* pVelocity, float target, float maxSpeed, float maxAccel, float dt)
{
    if (dt != 0.0f) {
        const float fOld = *pPosition;
        const float fDist = fabsf(target - fOld);
        if (fDist < 1.5258789e-05f) {
            *pPosition = target;
            *pVelocity = 0.0f;
            return;
        }
        const float inv = 1.0f / dt;
        const float fSpeed = MinOf(maxSpeed, MinOf(fDist * inv, sqrtf(fDist * maxAccel)));
        float fDesired;
        if (fOld < target)
            fDesired = fSpeed;
        else
            fDesired = -fSpeed;
        const float fAccel = SseClamp((fDesired - *pVelocity) * inv, -maxAccel, maxAccel);
        *pVelocity = SseClamp(fAccel * dt + *pVelocity, -maxSpeed, maxSpeed);
        *pPosition += *pVelocity * dt;
    }
}

inline __declspec(noinline) void FUN_010426a0(float* pPosition, float* pVelocity, const float* pTarget,
                  float maxSpeed, float maxAccel, float dt)
{
    if (dt != 0.0f) {
        Vector3& position = *(Vector3*)pPosition;
        Vector3& velocity = *(Vector3*)pVelocity;
        const Vector3& target = *(const Vector3*)pTarget;

        const cSPVector3 toTarget = Difference(target, position);
        const float distSq = LengthSquaredZYX(toTarget);
        const float dist = sqrtf(distSq);
        cSPVector3 direction(toTarget);
        const float vz = velocity.z;
        const float vx = velocity.x;
        const float vy = velocity.y;
        float speedSq = vx * vx;
        speedSq += vy * vy;
        speedSq += vz * vz;
        const float speed = sqrtf(speedSq);
        if (dist <= 1.5258789e-05f && speed <= 1.5258789e-05f) {
            position = target;
            velocity = *(const Vector3*)g_fStationaryVelocity;
            return;
        }

        const float invDt = 1.0f / dt;
        const float fDesired = MinOf(maxSpeed, MinOf(dist * invDt, sqrtf(2.0f * (dist * maxAccel))));
        Vector3 unitVelocity, unitDirection;
        const bool bAligned = fDesired < maxSpeed && speed > fDesired
            && DotReversed(*SP::normalized_safe(&unitDirection, &direction),
                           *SP::normalized_safe(&unitVelocity, &velocity)) > 0.9f;

        const Vector3& heading = (dist > 1.5258789e-05f)
            ? Normalized(toTarget, distSq)
            : Normalized(cSPVector3(vx, vy, vz), speedSq);

        cSPVector3 acceleration = ScaledBy(Difference(ScaledBy(heading, fDesired), cSPVector3(vx, vy, vz)), invDt);
        const float accel = sqrtf(LengthSquaredXZY(acceleration));
        if (!bAligned && accel > maxAccel) {
            ScaleInPlace(acceleration, maxAccel / accel);
        }

        const cSPVector3 change = Scaled(acceleration, dt);
        const float newX = velocity.x + change.x;
        const float newY = velocity.y + change.y;
        const float newZ = velocity.z + change.z;
        velocity.x = newX;
        velocity.y = newY;
        velocity.z = newZ;
        const float newSpeed = sqrtf(newZ * newZ + newY * newY + newX * newX);
        if (newSpeed > maxSpeed) {
            Assign(velocity, ScaledBy(cSPVector3(newX, newY, newZ), maxSpeed / newSpeed));
        }
        Assign(position, Sum(position, ScaledBy(velocity, dt)));
    }
}

// Steps along the circle around `centre` toward `target`, and brakes on arrival.
// @ 0x01042aa0
void ArcStep(float* pos, float* dir, float* target, float* centre, float* params,
             float p6, float p7, float dt)
{
    if (dt != 0.0f) {
        struct Local {
            static __forceinline Vector3 Subtract(const Vector3& a, const Vector3& b) { return cSPVector3((((a.x - b.x))), (((a.y - b.y))), (((a.z - b.z)))); }
            static __forceinline Vector3 Multiply(const Vector3& v, float scale) { return cSPVector3((((v.x * scale))), (((v.y * scale))), (((v.z * scale)))); }
            static __forceinline Vector3 Add(const Vector3& a, const Vector3& b) { return cSPVector3((((a.x + b.x))), (((a.y + b.y))), (((a.z + b.z)))); }
            static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
            static __forceinline void AddTo(Vector3& out, const Vector3& v)
            {
                out.x += v.x;
                out.y += v.y;
                out.z += v.z;
            }
            static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
            static __forceinline void Scale(Vector3& out, const Vector3& v, float scale)
            {
                out.x = v.x * scale;
                out.y = v.y * scale;
                out.z = v.z * scale;
            }
            static __forceinline float Length(const Vector3& v) { return sqrtf(LengthSquared(v)); }
        };
        Vector3& position = *(Vector3*)pos;
        Vector3& heading = *(Vector3*)dir;
        const Vector3& goal = *(const Vector3*)target;
        const Vector3& middle = *(const Vector3*)centre;

        {
            const cSPVector3 gap = Local::Subtract(goal, position);
            if (gap.z * gap.z + gap.x * gap.x + gap.y * gap.y < 1.5258789e-05f) {
                position = goal;
                heading = *(const Vector3*)g_fStationaryVelocity;
                return;
            }
        }
        const cSPVector3 toPosition = Difference(position, middle);
        const cSPVector3 toTarget = Local::Subtract(goal, middle);
        const float radiusSq = Local::LengthSquared(toPosition);
        const cSPVector3 normal = Local::Multiply(toPosition, 1.0f / Local::Length(toPosition));
        const float targetRadiusSq = Local::LengthSquared(toTarget);
        const float targetRadius = sqrtf(targetRadiusSq);
        const float radius = Local::Length(toPosition);
        float radialSpeed = Local::Dot(heading, normal);
        const cSPVector3 radialVelocity = Local::Multiply(normal, radialSpeed);
        const cSPVector3 tangent = Difference(heading, radialVelocity);
        cSPVector3 velocity(tangent);

        float rise = 0.0f;
        const float climb = targetRadius - radius;
        const float maxRadialAccel = params[0] * p7;
        FUN_01042570(&rise, &radialSpeed, climb, p6, maxRadialAccel, dt);
        const cSPVector3 radialStep = Local::Multiply(normal, rise);
        Local::AddTo(position, radialStep);
        const float newRadius = sqrtf(Local::LengthSquared(position));

        float angle;
        {
            const cSPVector3 fromDirection = Scaled(toPosition, InverseLength(radiusSq));
            const cSPVector3 toDirection = Scaled(toTarget, InverseLength(targetRadiusSq));
            const float cosine = fromDirection.y * toDirection.y + fromDirection.z * toDirection.z + fromDirection.x * toDirection.x;
            angle = acosf(SseClamp(cosine, -1.0f, 1.0f));
        }
        const float arc = MinOf(radius, targetRadius) * angle;

        const cSPVector3 delta = Local::Subtract(toTarget, toPosition);
        const float alongX = delta.x * normal.x;
        const float along = alongX + delta.y * normal.y + delta.z * normal.z;
        const cSPVector3 across = Local::Subtract(delta, Local::Multiply(normal, along));
        const float acrossLength = sqrtf(Local::LengthSquared(across));
        float tangentLength = sqrtf(tangent.y * tangent.y + tangent.z * tangent.z + tangent.x * tangent.x);
        cSPVector3 offset;
        if (acrossLength > 1.5258789e-05f) {
            const float scale = arc / acrossLength;
            Local::Scale(offset, across, scale);
        } else if (tangentLength > 1.5258789e-05f) {
            tangentLength = arc / tangentLength;
            Assign(offset, Local::Multiply(tangent, tangentLength));
        } else {
            cSPVector3 ortho;
            Assign(offset, Local::Multiply(*SP::FindOrthoVector(&ortho, normal), arc));
        }

        cSPVector3 step(*(const Vector3*)g_fStationaryVelocity);
        FUN_010426a0(&step.x, &velocity.x, &offset.x, p6, params[1] * p7, dt);
        Local::AddTo(position, step);
        const cSPVector3 newDirection = Local::Multiply(position, InverseLength(Local::LengthSquared(position)));
        Assign(position, Local::Multiply(newDirection, newRadius));
        const cSPVector3 newRadialVelocity = Local::Multiply(normal, radialSpeed);
        const cSPVector3 newVelocity = Local::Add(newRadialVelocity, velocity);
        Assign(heading, newVelocity);
    }
}
