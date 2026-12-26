// Slice s00b159e0 (batch bfs1) — 8 functions.
// Module "Spore"; SP::cTerrainCameraController input/scroll handlers + helpers.
// Each block starts with its original address.

#include "s00b159e0.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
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

// @ 0x00b15a80
bool cTerrainCameraController::FUN_00b15a80(int delta, float x, float y, int flag)
{
    mInput.OnMouseWheel(delta, x, y, flag);
    if (flag == 0)
    {
        FUN_00b148c0(0.0f, 0.0f, (float)delta * m2a0, 0.0f);
        m294 = mCameraDistance.target;
        m13 = true;
    }
    return false;
}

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

__forceinline float ClampF(float v, float lo, float hi)
{
    __asm {
        movss xmm0, v
        maxss xmm0, lo
        minss xmm0, hi
        movss v, xmm0
    }
    return v;
}

inline float DotWZYX(const cSPQuaternion& a, const cSPQuaternion& b)
{
    return ((a.w * b.w + a.z * b.z) + a.y * b.y) + b.x * a.x;
}
inline float DotYZWX(const cSPQuaternion& a, const cSPQuaternion& b)
{
    return ((a.y * b.y + a.z * b.z) + a.w * b.w) + a.x * b.x;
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

    float midDist = (mCameraDistance.current + mCameraDistance.target) * 0.5f;
    float midPitch = (mCameraPitch.current + mCameraPitch.target) * 0.5f;
    static float sMaxPitch = kMaxPitch;

    const Vector3& dirCur = mCameraAnchorDirection.current;
    const Vector3& dirTgt = mCameraAnchorDirection.target;
    float cosAngle = dirTgt.z * dirCur.z + dirTgt.y * dirCur.y + dirTgt.x * dirCur.x;
    cosAngle = ClampF(cosAngle, -1.0f, 1.0f);
    float angle = fabs((float)acos((double)cosAngle) * sphere->GetRadius());
    float minAngle = mTiltMinAngle;
    angle = ClampF(angle, minAngle, kMaxTiltAngle);
    float s = (angle - minAngle) / (kMaxTiltAngle - minAngle);
    s = ((3.0f - s * 2.0f) * s) * s;
    if (s == 0.0f) {
        mBallisticMotion = false;
        return;
    }
    midDist = (mTiltDistance - midDist) * s + midDist;
    midPitch = (sMaxPitch - midPitch) * s + midPitch;

    // distance spline
    mDistanceSpline.Clear();
    mDistanceSpline.times.resize(3);
    mDistanceSpline.times[0] = mCameraDistance.currentTime;
    mDistanceSpline.times[1] =
        (mCameraDistance.targetTime - mCameraDistance.currentTime) * 0.5f + mCameraDistance.currentTime;
    mDistanceSpline.times[2] = mCameraDistance.targetTime;
    mDistanceSpline.points.resize(3);
    mDistanceSpline.points[0] = mCameraDistance.current;
    mDistanceSpline.points[1] = midDist;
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
    mPitchSpline.points[1] = (midPitch - mCameraPitch.current) * 0.7f + mCameraPitch.current;
    mPitchSpline.points[2] = midPitch;
    mPitchSpline.points[3] = (midPitch - mCameraPitch.target) * 0.7f + mCameraPitch.target;
    mPitchSpline.points[4] = mCameraPitch.target;
    mPitchSpline.slopes.resize(5);
    mPitchSpline.slopes[0] = mCameraPitch.velocity;
    mPitchSpline.slopes[4] = mCameraPitch.targetVelocity;
    mPitchSpline.ComputeSlopes();

    // anchor direction spline
    mDirectionSpline.Clear();
    mDirectionSpline.times.resize(3);
    mDirectionSpline.times[0] = mCameraAnchorDirection.currentTime;
    mDirectionSpline.times[1] = (mCameraAnchorDirection.currentTime + mCameraAnchorDirection.targetTime) * 0.5f;
    mDirectionSpline.times[2] = mCameraAnchorDirection.targetTime;
    mDirectionSpline.points.resize(3);
    mDirectionSpline.points[0] = mCameraAnchorDirection.current;
    Vector3 tmp;
    mDirectionSpline.points[1] = *RotateTowards(&tmp, &mCameraAnchorDirection.current, &mCameraAnchorDirection.target, 0.5f);
    mDirectionSpline.points[2] = mCameraAnchorDirection.target;
    mDirectionSpline.slopes.resize(3);
    mDirectionSpline.slopes[0] = mCameraAnchorDirection.velocity;
    mDirectionSpline.slopes[2] = mCameraAnchorDirection.targetVelocity;
    mDirectionSpline.ComputeSlopes();
    float k = kSlopeScale;
    Vector3& dirSlope = mDirectionSpline.slopes[1];
    dirSlope.y = k * dirSlope.y;
    dirSlope.x = k * dirSlope.x;
    dirSlope.z = k * dirSlope.z;

    // orientation spline
    cSPQuaternion& q0 = mCameraAnchorOrientation.current;
    cSPQuaternion& q1 = mCameraAnchorOrientation.target;
    if (DotWZYX(q0, q1) < 0.0f)
        Negate(q1);
    __declspec(align(16)) cSPQuaternion goal;
    GetTargetOrientation(&goal);
    __declspec(align(16)) cSPQuaternion mid;
    SlerpOrientation(&mid, &mDirectionSpline.points[0], &mDirectionSpline.points[1], &q0, &goal);
    if (DotYZWX(q0, mid) < 0.0f)
        Negate(mid);
    mOrientationSpline.Clear();
    mOrientationSpline.times.resize(3);
    mOrientationSpline.times[0] = mCameraAnchorOrientation.currentTime;
    mOrientationSpline.times[1] = (mCameraAnchorOrientation.targetTime + mCameraAnchorOrientation.currentTime) * 0.5f;
    mOrientationSpline.times[2] = mCameraAnchorOrientation.targetTime;
    mOrientationSpline.points.resize(3);
    mOrientationSpline.points[0] = q0;
    mOrientationSpline.points[1] = mid;
    mOrientationSpline.points[2] = q1;
    mOrientationSpline.slopes.resize(3);
    mOrientationSpline.slopes[0] = mCameraAnchorOrientation.velocity;
    mOrientationSpline.slopes[2] = mCameraAnchorOrientation.targetVelocity;
    mOrientationSpline.ComputeSlopes();
    cSPQuaternion& oSlope = mOrientationSpline.slopes[1];
    oSlope.y = k * oSlope.y;
    oSlope.z = k * oSlope.z;
    oSlope.w = k * oSlope.w;
    oSlope.x = k * oSlope.x;
}
