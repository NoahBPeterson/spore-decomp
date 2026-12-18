// Slice s00b159e0 (batch bfs1) — 8 functions.
// Module "Spore"; SP::cTerrainCameraController input/scroll handlers + helpers.
// Each block starts with its original address.

#include "s00b159e0.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
#pragma intrinsic(acos, fabs)

extern "C" void* GonzagoModelWorld_00b3d520();
float FUN_00b0f880(void*);
extern "C" void* eastl_copy_runinfo(void*, void*, void*);

struct cTerrainSphere { float GetRadius(); };      // 0x00f987f0 (thiscall, float in st0)
struct SelfCaller { float FUN_00b0f880(); };       // 0x00b0f880 (thiscall, float in st0)
cTerrainSphere* GetActiveTerrainSphere();           // 0x00f48aa0 (cdecl)

static inline void* g_vt(void* p) { return *(void**)p; }
static inline void* g_vfn(void* p, int off) { return *(void**)((char*)g_vt(p) + off); }
template<class R> static inline R vcall0(void* p, int off)
{ return ((R(__thiscall*)(void*))g_vfn(p, off))(p); }
template<class R, class A1, class A2, class A3, class A4, class A5>
static inline R vcall5(void* p, int off, A1 a1, A2 a2, A3 a3, A4 a4, A5 a5)
{ return ((R(__thiscall*)(void*, A1, A2, A3, A4, A5))g_vfn(p, off))(p, a1, a2, a3, a4, a5); }

// @ 0x00b159e0
void cTerrainCameraController::FUN_00b159e0(int n)
{
    FUN_00b148c0(0.0f, 0.0f, (float)n * m2a0, 0.0f);
    m13 = true;
    m294 = mCameraDistance.target;
}

// @ 0x00b15a20
// Resizes a vector<RunInfo> (stride 0x10) at this+0: grow via reserve helper, or
// shift the tail down with eastl::copy and shrink the end.
struct Quad16 { float x, y, z, w; };
struct QuadVec
{
    Quad16* mpBegin;
    Quad16* mpEnd;
    void FUN_00b14370(Quad16* pos, unsigned n, const Quad16& value);   // DoInsertValues
};
void cTerrainCameraController::FUN_00b15a20(unsigned n)
{
    QuadVec* v = (QuadVec*)this;
    Quad16* e = v->mpEnd;
    unsigned cur = (unsigned)(e - v->mpBegin);
    if (n > cur)
    {
        Quad16 tmp;
        v->FUN_00b14370(e, n - cur, tmp);
        return;
    }
    Quad16* dst = v->mpBegin + n;
    eastl_copy_runinfo(e, e, dst);
    v->mpEnd -= (e - dst);
}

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

// @ 0x00b16270
void cTerrainCameraController::FUN_00b16270()
{
    if (*(char*)((char*)this + 0x390) != 0) return;
    if (!mCameraAnchorDirection.targetChanged) return;
    float t = ((SelfCaller*)this)->FUN_00b0f880();

    mBallisticMotion = true;

    mCameraAnchorDirection.targetTime = t;
    {
        float vx = mCameraAnchorDirection.targetVelocity.x;
        float vy = mCameraAnchorDirection.targetVelocity.y;
        float vz = mCameraAnchorDirection.targetVelocity.z;
        _ReadWriteBarrier();
        mCameraAnchorDirection.targetVelocity.x = vx * 0.0f;
        mCameraAnchorDirection.targetVelocity.y = vy * 0.0f;
        mCameraAnchorDirection.targetVelocity.z = vz * 0.0f;
    }
    mCameraAnchorDirection.end = mCameraAnchorDirection.target;
    mCameraAnchorDirection.currentTime = 0.0f;
    mCameraAnchorDirection.targetChanged = false;
    _ReadWriteBarrier();

    mCameraDistance.targetTime = t;
    mCameraDistance.end = mCameraDistance.target;
    mCameraDistance.currentTime = 0.0f;
    mCameraDistance.targetChanged = false;
    mCameraDistance.targetVelocity *= 0.0f;
    _ReadWriteBarrier();

    mCameraPitch.end = mCameraPitch.target;
    mCameraPitch.targetVelocity *= 0.0f;
    mCameraPitch.targetTime = t;
    mCameraPitch.currentTime = 0.0f;
    mCameraPitch.targetChanged = false;
    _ReadWriteBarrier();

    mCameraAnchorOrientation.targetTime = t;
    {
        float qx = mCameraAnchorOrientation.targetVelocity.x;
        float qy = mCameraAnchorOrientation.targetVelocity.y;
        float qz = mCameraAnchorOrientation.targetVelocity.z;
        float qw = mCameraAnchorOrientation.targetVelocity.w;
        _ReadWriteBarrier();
        mCameraAnchorOrientation.targetVelocity.x = qx * 0.0f;
        mCameraAnchorOrientation.targetVelocity.y = qy * 0.0f;
        mCameraAnchorOrientation.targetVelocity.z = qz * 0.0f;
        mCameraAnchorOrientation.targetVelocity.w = qw * 0.0f;
    }
    mCameraAnchorOrientation.end = mCameraAnchorOrientation.target;
    mCameraAnchorOrientation.currentTime = 0.0f;
    mCameraAnchorOrientation.targetChanged = false;

    FUN_00b15b00();
    if (mCameraAnchorRadius.targetChanged) {
        mCameraAnchorRadius.end = mCameraAnchorRadius.target;
        mCameraAnchorRadius.targetTime = t;
        mCameraAnchorRadius.targetVelocity *= 0.0f;
        mCameraAnchorRadius.currentTime = 0.0f;
        mCameraAnchorRadius.targetChanged = false;
    }
    mCameraAnchorDirection.targetMoving = false;
    mCameraAnchorRadius.targetMoving = false;
    mCameraAnchorOrientation.targetMoving = false;
}

// @ 0x00b16450
void FUN_00b16450(float* v, int* list)
{
    if (list[0] != list[1])
    {
        float y = *(float*)((char*)list + 0x3c);
        float z = *(float*)((char*)list + 0x40);
        float x = *(float*)((char*)list + 0x38);
        y += v[1];
        z += v[2];
        x += v[0];
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
}

// @ 0x00b16490
void FUN_00b16490(float* v, float add)
{    float len = sqrtf(v[2] * v[2] + v[1] * v[1] + v[0] * v[0]);
    float s = len + add;
    float inv = 1.0f / len;
    float tx = v[0] * inv;
    float ty = v[1] * inv;
    float tz = v[2] * inv;
    v[0] = tx * s;
    v[1] = ty * s;
    v[2] = tz * s;
}

// Hit record filled by GonzagoModelWorld's segment query at vtable+0x44.
struct gonzago_ray_hit
{
    Vector3 mPoint;     // +0x00
    float   mDistance;  // +0x0c
    float   mParam;     // +0x10
    char    mFlag;      // +0x14
    char    mUnused;    // +0x15
};

// The model world's segment query, as 0x00b35bf0 uses it.
struct SegPoint {
    float x, y, z;
    SegPoint() {}
    SegPoint(const SegPoint& o) : x(o.x), y(o.y), z(o.z) {}
};
struct SegFilter {
    unsigned w0, w1, w2, w3;
    unsigned e;
    unsigned char type;
    unsigned char z;
};
struct SegObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8();
    virtual int GetHandle();   // +0xac
};
struct SegWorld {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual bool CastSegment(const SegPoint* a, const SegPoint* b, int h, float* t, SegFilter* f);   // +0x44
};
// @ 0x00b16520
// Starts a Gonzago segment query from a to b, then lerps the hit parameter into out.
bool FUN_00b16520(int* obj, float* pA, float* pB, bool flag, float* pOut)
{
    const SegPoint* a = (const SegPoint*)pA;
    const SegPoint* b = (const SegPoint*)pB;
    SegPoint* out = (SegPoint*)pOut;
    SegWorld* w = (SegWorld*)GonzagoModelWorld_00b3d520();
    if (w)
        w->AddRef();
    int h = ((SegObject*)obj)->GetHandle();
    if (w) {
        if (h) {
            SegFilter f;
            float t;
            f.w0 = 0; f.w1 = 0; f.w2 = 0; f.w3 = 0; f.e = 0; f.z = 0;
            f.type = flag;
            if (w->CastSegment(a, b, h, &t, &f)) {
                SegPoint B(*b);
                SegPoint A(*a);
                B.x = (B.x - A.x) * t;
                B.y = (B.y - A.y) * t;
                B.z = (B.z - A.z) * t;
                out->x = A.x + B.x;
                out->y = A.y + B.y;
                out->z = A.z + B.z;
                w->Release();
                return true;
            }
        }
        w->Release();
    }
    return false;
}
