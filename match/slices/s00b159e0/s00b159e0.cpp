// Slice s00b159e0 (batch bfs1) — 8 functions.
// Module "Spore"; SP::cTerrainCameraController input/scroll handlers + helpers.
// Each block starts with its original address.

#include "s00b159e0.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#include "sse_helpers.h"
#pragma intrinsic(acos, fabs)

extern "C" void* GonzagoModelWorld_00b3d520();

struct cTerrainSphere { float GetRadius(); };      // 0x00f987f0 (thiscall, float in st0)
cTerrainSphere* GetActiveTerrainSphere();           // 0x00f48aa0 (cdecl)

static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }
template<class R> static inline R vcall0(void* p, int off)
{ return ((R(__thiscall*)(void*))g_vfn(p, off))(p); }
template<class R, class A1, class A2, class A3, class A4, class A5>
static inline R vcall5(void* p, int off, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5)
{ return ((R(__thiscall*)(void*, A1, A2, A3, A4, A5))g_vfn(p, off))(p, a1, a2, a3, a4, a5); }

// Rebuilds the four Hermite splines (distance, pitch, anchor direction, orientation) the
// terrain camera follows while a target is being approached. The mid knots of the distance and
// pitch splines are bent towards mTiltDistance / the maximum pitch by a smoothstep of the
// angle between the current and target anchor directions (scaled by the active sphere's size).
extern const float kMaxPitch;             // 0x0145d028
extern const float kMaxTiltAngle;         // 0x01567db4
extern const float kSlopeScale;           // 0x01567db0
Vector3* RotateTowards(Vector3* out, const Vector3* a, const Vector3* b, float t);   // 0x00b0fd00 cdecl
void SlerpOrientation(cSPQuaternion* out, const Vector3* p0, const Vector3* p1,
                      const cSPQuaternion* q0, const cSPQuaternion* q1);            // 0x00b12f90 cdecl

inline float DotWZYX(const cSPQuaternion& a, const cSPQuaternion& b)
{
    return ((a.w * b.w + a.z * b.z) + a.y * b.y) + b.x * a.x;
}
inline void Negate(cSPQuaternion& q)
{
    q.x = -q.x;
    q.y = -q.y;
    q.z = -q.z;
    q.w = -q.w;
}

// @ 0x00b15b00
void cTerrainCameraController::FUN_00b15b00()
{
    cTerrainSphere* sphere = GetActiveTerrainSphere();
    if (!sphere)
        return;

    float cosAngle;
    const float midDist = (mCameraDistance.current + mCameraDistance.target) * 0.5f;
    const float midPitch = (mCameraPitch.current + mCameraPitch.target) * 0.5f;
    static float sMaxPitch = kMaxPitch;

    InterpVec3& anchorDirectionInfo = mCameraAnchorDirection;
    const Vector3& dirTgt = anchorDirectionInfo.target;
    const Vector3& dirCur = anchorDirectionInfo.current;
    cosAngle = dirCur.z * dirTgt.z + dirCur.y * dirTgt.y + dirCur.x * dirTgt.x;
    cosAngle = SseClamp(cosAngle, -1.0f, 1.0f);
    float angle = fabs((float)acos((double)cosAngle) * sphere->GetRadius());
    float minAngle = mTiltMinAngle;
    angle = SseClamp(angle, minAngle, kMaxTiltAngle);
    float s = (angle - minAngle) / (kMaxTiltAngle - minAngle);
    s = ((3.0f - s * 2.0f) * s) * s;
    if (s == 0.0f) {
        mBallisticMotion = false;
        return;
    }
    float dist = (mTiltDistance - midDist) * s + midDist;
    float pitch = (sMaxPitch - midPitch) * s + midPitch;

    // distance spline
    mDistanceSpline.Clear();
    mDistanceSpline.times.resize(3);
    mDistanceSpline.times[0] = mCameraDistance.currentTime;
    mDistanceSpline.times[1] =
        (mCameraDistance.targetTime - mCameraDistance.currentTime) * 0.5f + mCameraDistance.currentTime;
    mDistanceSpline.times[2] = mCameraDistance.targetTime;
    mDistanceSpline.points.resize(3);
    mDistanceSpline.points[0] = mCameraDistance.current;
    mDistanceSpline.points[1] = dist;
    mDistanceSpline.points[2] = mCameraDistance.target;
    mDistanceSpline.slopes.resize(3);
    mDistanceSpline.slopes[0] = mCameraDistance.velocity;
    mDistanceSpline.slopes[2] = mCameraDistance.targetVelocity;
    mDistanceSpline.ComputeSlopes();

    // pitch spline
    mPitchSpline.Clear();
    mPitchSpline.times.resize(5);
    mPitchSpline.times[0] = mCameraPitch.currentTime;
    mPitchSpline.times[1] = (mCameraPitch.targetTime - mCameraPitch.currentTime) * 0.15f + mCameraPitch.currentTime;
    mPitchSpline.times[2] = (mCameraPitch.targetTime - mCameraPitch.currentTime) * 0.5f + mCameraPitch.currentTime;
    mPitchSpline.times[3] = (mCameraPitch.targetTime - mCameraPitch.currentTime) * 0.85f + mCameraPitch.currentTime;
    mPitchSpline.times[4] = mCameraPitch.targetTime;
    mPitchSpline.points.resize(5);
    mPitchSpline.points[0] = mCameraPitch.current;
    mPitchSpline.points[1] = (pitch - mCameraPitch.current) * 0.7f + mCameraPitch.current;
    mPitchSpline.points[2] = pitch;
    mPitchSpline.points[3] = (pitch - mCameraPitch.target) * 0.7f + mCameraPitch.target;
    mPitchSpline.points[4] = mCameraPitch.target;
    mPitchSpline.slopes.resize(5);
    mPitchSpline.slopes[0] = mCameraPitch.velocity;
    mPitchSpline.slopes[4] = mCameraPitch.targetVelocity;
    mPitchSpline.ComputeSlopes();

    // anchor direction spline
    mDirectionSpline.Clear();
    mDirectionSpline.times.resize(3);
    mDirectionSpline.times[0] = anchorDirectionInfo.currentTime;
    mDirectionSpline.times[1] = (anchorDirectionInfo.currentTime + anchorDirectionInfo.targetTime) * 0.5f;
    mDirectionSpline.times[2] = anchorDirectionInfo.targetTime;
    mDirectionSpline.points.resize(3);
    mDirectionSpline.points[0] = anchorDirectionInfo.current;
    {
        Vector3 halfway;
        mDirectionSpline.points[1] = *RotateTowards(&halfway, &anchorDirectionInfo.current,
                                                     &anchorDirectionInfo.target, 0.5f);
    }
    mDirectionSpline.points[2] = anchorDirectionInfo.target;
    mDirectionSpline.slopes.resize(3);
    mDirectionSpline.slopes[0] = anchorDirectionInfo.velocity;
    mDirectionSpline.slopes[2] = anchorDirectionInfo.targetVelocity;
    mDirectionSpline.ComputeSlopes();

    const int midpoint = 1;
    Vector3& directionSlope = mDirectionSpline.slopes[midpoint];
    const int first = 0;
    const int last = 2;
    const int count = 3;
    float k = kSlopeScale;
    Vector3 scaledDirection;
    scaledDirection.y = directionSlope.y * k;
    scaledDirection.z = directionSlope.z * k;
    scaledDirection.x = directionSlope.x * k;
    directionSlope.x = scaledDirection.x;
    directionSlope.y = scaledDirection.y;
    directionSlope.z = scaledDirection.z;

    // Keep both orientation knots in the same hemisphere as the current rotation.
    InterpQuat& rotation = mCameraAnchorOrientation;
    cSPQuaternion& q0 = rotation.current;
    cSPQuaternion& q1 = rotation.target;
    if (DotWZYX(q0, q1) < 0.0f) {
        _ReadWriteBarrier();
        cSPQuaternion neg(q1);
        Negate(neg);
        q1.x = neg.x;
        q1.y = neg.y;
        q1.z = neg.z;
        q1.w = neg.w;
    }

    cSPQuaternion mid;
    {
        cSPQuaternion goal;
        GetTargetOrientation(&goal);
        SlerpOrientation(&mid, &mDirectionSpline.points[first], &mDirectionSpline.points[midpoint], &q0, &goal);
    }
    float dot = q0.y * mid.y;
    dot += q0.z * mid.z;
    dot += q0.w * mid.w;
    dot += q0.x * mid.x;
    if (dot < 0.0f) {
        cSPQuaternion flipped;
        flipped.x = -mid.x;
        flipped.y = -mid.y;
        flipped.z = -mid.z;
        flipped.w = -mid.w;
        mid.x = flipped.x;
        mid.y = flipped.y;
        mid.z = flipped.z;
        mid.w = flipped.w;
    }

    mOrientationSpline.Clear();
    mOrientationSpline.times.resize(count);
    mOrientationSpline.times[first] = rotation.currentTime;
    mOrientationSpline.times[midpoint] = (mCameraAnchorOrientation.targetTime + rotation.currentTime) * 0.5f;
    mOrientationSpline.times[last] = rotation.targetTime;
    mOrientationSpline.points.resize(count);
    mOrientationSpline.points[first] = q0;
    mOrientationSpline.points[midpoint] = mid;
    mOrientationSpline.points[last] = q1;
    mOrientationSpline.slopes.resize(count);
    mOrientationSpline.slopes[first] = rotation.velocity;
    mOrientationSpline.slopes[last] = rotation.targetVelocity;
    mOrientationSpline.ComputeSlopes();

    cSPQuaternion& orientationSlope = mOrientationSpline.slopes[midpoint];
    cSPQuaternion scaled;
    const float& scale = kSlopeScale;
    scaled.y = orientationSlope.y * scale;
    scaled.z = orientationSlope.z * scale;
    scaled.w = orientationSlope.w * scale;
    scaled.x = orientationSlope.x * scale;
    orientationSlope.x = scaled.x;
    orientationSlope.y = scaled.y;
    orientationSlope.z = scaled.z;
    orientationSlope.w = scaled.w;
}
