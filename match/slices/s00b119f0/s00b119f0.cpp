// SP::cTerrainCameraController::UpdateInterpolation (0x00b119f0, 3732 bytes; name guessed).
// Per-frame camera update: smooths the pre-rotate angles, re-targets the six cInterpolationData blocks whose target
// changed, then advances each block along its cubic segment or, in ballistic mode, along the precomputed spline.
// SP::cGameCameraController (0x00f502b0, src/game/SPEngine/_at_00f50000.cpp) has the same function.
#include "types.h"
#include <math.h>
#include "SP/cTerrainMapSet.h"

struct cSPVector3
{
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}

    cSPVector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    bool operator==(const cSPVector3& b) const { return x == b.x && y == b.y && z == b.z; }
    static cSPVector3 ZERO;   // 0x0167bbf8
};

struct cSPQuaternion
{
    float x, y, z, w;
    cSPQuaternion() {}
    cSPQuaternion(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}

    cSPQuaternion& operator*=(float s) { x *= s; y *= s; z *= s; w *= s; return *this; }
    static cSPQuaternion ZERO;   // 0x0167bc04 (name guessed: all four components zero)
};

namespace eastl {
template <class T> inline const T& max(const T& a, const T& b) { return (a < b) ? b : a; }
}

float FUN_00b0f0c0(float a, float b, float t);   // 0x00b0f0c0 (angle interpolation the short way round)

float BezierEval(float* a, float* b, float* c, float* d, float p5, float p6);   // 0x00b0fc40
// 0x00b10e50 (cSPVector3), 0x00b11160 (cSPQuaternion): the point on the cubic after `time`.
template <class T> T SplineInterpolation(const T& p0, const T& v0, const T& p1, const T& v1, float duration, float time);

class HermiteTrack { public: float Evaluate(float t); };   // 0x0069a5f0

extern const float kMinDirLengthSq;   // 0x0145cd14 (1.5258789e-05), defined in SPGonzago/GlobalConstants.cpp

namespace SP {
template <class T> class cHermiteSplineInterpolation
{ public:
    uint32_t mTimes[5];   // times / points / slopes vectors (size 0x3c)
    uint32_t mPoints[5];  // +0x14
    uint32_t mSlopes[5];  // +0x28
    T Evaluate(float t);  // 0x0069a9a0 (cSPVector3), 0x0069aee0 (cSPQuaternion)
};

template<> inline float cHermiteSplineInterpolation<float>::Evaluate(float t) { return ((::HermiteTrack*)this)->Evaluate(t); }

class cPlanetModel { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual cTerrainMapSet* GetTerrain(); };   // +0xc

class cTerrainSphere;
cTerrainSphere* ActiveTerrainSphere();   // 0x00f48aa0

extern float kPitchInterpolationTime; // 0x01567da0 (= 0.65f; name guessed)
extern float kYawInterpolationTime;   // 0x01567d9c (= 0.2f; name guessed)
extern float kRestingDamping;         // 0x01567d98 (= 0.95f; name guessed)

class cTerrainCameraController
{
public:
    template <class T> class cInterpolationData
    { public:
        bool targetChanged;    // +0
        bool targetMoving;     // +1
        float currentTime;     // +4
        float targetTime;      // +8
        T start;
        T current;
        T end;
        T target;
        T velocity;
        T targetVelocity;

        void UpdateTarget(float time)
        {
            targetTime = time;
            targetVelocity *= 0.0f;
            end = target;
            currentTime = 0.0f;
            targetChanged = false;
        }
    };

    void UpdateInterpolation(float deltaTime);     // 0x00b119f0
    float InterpByAngle();                         // 0x00b0f880

    uint32_t mBase[4];                                          // cICameraController + RefCountTemplate
    bool mDoEdgeScroll, mMouseScrollIsActive, mCivScroll, mStopCameraTarget, mUIZoomIn, mUIZoomOut, mUIRotateR, mUIRotateL;   // +0x10
    cInterpolationData<float> mCameraAnchorRadius;              // +0x18
    cInterpolationData<cSPVector3> mCameraAnchorDirection;      // +0x3c
    cInterpolationData<cSPQuaternion> mCameraAnchorOrientation; // +0x90
    cInterpolationData<float> mCameraDistance;                  // +0xfc
    cInterpolationData<float> mCameraPitch;                     // +0x120
    cInterpolationData<float> mCameraYaw;                       // +0x144
    bool mBallisticMotion;                                      // +0x168
    bool mAltZoomMode;                                          // +0x169
    cHermiteSplineInterpolation<float> mDistanceSpline;         // +0x16c
    cHermiteSplineInterpolation<float> mPitchSpline;            // +0x1a8
    cHermiteSplineInterpolation<cSPVector3> mDirectionSpline;   // +0x1e4
    cHermiteSplineInterpolation<cSPQuaternion> mOrientationSpline;   // +0x220
    float mLastDeltaTime;                                       // +0x25c
    float mLastZoomEffort;                                      // +0x260
    float mTargetCameraPreRotateX;                              // +0x264
    float mTargetCameraPreRotateZ;                              // +0x268
    float mCurrentCameraPreRotateX;                             // +0x26c
    float mCurrentCameraPreRotateZ;                             // +0x270
    float mCurrentCameraHeightAboveWater;                       // +0x274
    float mAnchorInterpolationTime;                             // +0x278
    float mOrientationInterpolationTime;                        // +0x27c
    float mThetaInterpolationTime;                              // +0x280
    float mPhiInterpolationTime;                                // +0x284
    float mDistanceInterpolationTime;                           // +0x288
};

// @ 0x00b119f0
void cTerrainCameraController::UpdateInterpolation(float deltaTime)
{
    struct Op
    {
        static __forceinline void ScaleBy(cSPVector3& v, const float s) { const cSPVector3 c = Copy(v); v.x = c.x * s; v.y = c.y * s; v.z = c.z * s; }
        static __forceinline void Update3(cInterpolationData<cSPVector3>& d, float time)
        {
            d.targetTime = time;
            ScaleBy(d.targetVelocity, 0.0f);
            d.currentTime = 0.0f;
            d.end = d.target;
            d.targetChanged = false;
        }
        static __forceinline void ScaleBy(cSPQuaternion& v, const float s) { const cSPQuaternion c = Copy(v); v.x = c.x * s; v.y = c.y * s; v.z = c.z * s; v.w = c.w * s; }
        static __forceinline void Update4(cInterpolationData<cSPQuaternion>& d, float time)
        {
            d.targetTime = time;
            ScaleBy(d.targetVelocity, 0.0f);
            d.currentTime = 0.0f;
            d.end = d.target;
            d.targetChanged = false;
        }
        static __forceinline cSPVector3 Norm(const cSPVector3& v)
        {
            const double length = sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z));
            return Copy(cSPVector3(v.x * (float)(1.0 / length), v.y * (float)(1.0 / length), v.z * (float)(1.0 / length)));
        }
        static __forceinline cSPQuaternion Norm(const cSPQuaternion& v)
        {
            const double length = sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z + v.w * v.w));
            return Copy(cSPQuaternion(v.x * (float)(1.0 / length), v.y * (float)(1.0 / length), v.z * (float)(1.0 / length), v.w * (float)(1.0 / length)));
        }
        static __forceinline cSPVector3 Sub(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline void Store(cSPVector3& out, const cSPVector3& d, const float s) { out.x = d.x * s; out.y = d.y * s; out.z = d.z * s; }
        static __forceinline cSPQuaternion Sub(const cSPQuaternion& a, const cSPQuaternion& b) { return cSPQuaternion(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w); }
        static __forceinline void Store(cSPQuaternion& out, const cSPQuaternion& d, const float s) { out.x = d.x * s; out.y = d.y * s; out.z = d.z * s; out.w = d.w * s; }
        static __forceinline float LenSq(const cSPVector3& a) { return (a.x * a.x) + (a.y * a.y) + (a.z * a.z); }
        static __forceinline float LenSq(const cSPQuaternion& a) { return (a.x * a.x) + (a.y * a.y) + (a.z * a.z) + (a.w * a.w); }
        static __forceinline cSPVector3 Copy(const cSPVector3& v) { return cSPVector3(v.x, v.y, v.z); }
        static __forceinline cSPQuaternion Copy(const cSPQuaternion& v) { return cSPQuaternion(v.x, v.y, v.z, v.w); }
        static __forceinline void StoreD(cSPVector3& out, const cSPVector3& d, const float time) { Store(out, d, 1.0f / time); }
        static __forceinline cSPVector3 CopyR(const cSPVector3& v) { cSPVector3 r; r.z = v.z; r.y = v.y; r.x = v.x; return r; }
        static __forceinline float Sum(const float a, const float b, const float c) { float s = a; s += b; s += c; return s; }
        static __forceinline float Sum(const float a, const float b, const float c, const float d) { float s = a; s += b; s += c; s += d; return s; }
        static __forceinline cSPVector3 Times(const cSPVector3& a, const float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
        static __forceinline cSPVector3 Minus(const cSPVector3& a, const cSPVector3& b) { return Copy(cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z)); }
        static __forceinline void Tangent(cSPVector3& velocity, const cSPVector3& direction) { const cSPVector3 v = CopyR(velocity); const cSPVector3 d = CopyR(direction); const cSPVector3 n = Times(d, Sum(v.x * d.x, v.y * d.y, v.z * d.z)); velocity = Minus(v, n); }
        static __forceinline float Side(const cSPQuaternion& a, const cSPQuaternion& b) { return a.w * b.w + a.z * b.z + a.y * b.y + a.x * b.x; }
        static __forceinline void Negate(cSPQuaternion& q) { const cSPQuaternion n(-q.x, -q.y, -q.z, -q.w); q.x = n.x; q.y = n.y; q.z = n.z; q.w = n.w; }
        static __forceinline void StoreD(cSPQuaternion& out, const cSPQuaternion& d, const float time) { Store(out, d, 1.0f / time); }
        static __forceinline cSPQuaternion CopyR(const cSPQuaternion& v) { cSPQuaternion r; r.w = v.w; r.z = v.z; r.y = v.y; r.x = v.x; return r; }
        static __forceinline cSPQuaternion Times(const cSPQuaternion& a, const float s) { return cSPQuaternion(a.x * s, a.y * s, a.z * s, a.w * s); }
        static __forceinline cSPQuaternion Minus(const cSPQuaternion& a, const cSPQuaternion& b) { return Copy(cSPQuaternion(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w)); }
        static __forceinline void Tangent(cSPQuaternion& velocity, const cSPQuaternion& direction) { const cSPQuaternion v = CopyR(velocity); const cSPQuaternion d = CopyR(direction); const cSPQuaternion n = Times(d, Sum(v.x * d.x, v.y * d.y, v.z * d.z, v.w * d.w)); velocity = Minus(v, n); }
        static __forceinline float Mix(float a, float b, float f) { float d = b; d -= a; d *= f; d += a; return d; }
    };

    // 1 - 2^(-dt / halfLife)
    float rotateFactor = 1.0f - expf(deltaTime / mOrientationInterpolationTime * -0.30103f);
    float distanceFactor = 1.0f - expf(deltaTime / mDistanceInterpolationTime * -0.30103f);
    mCurrentCameraPreRotateX = FUN_00b0f0c0(mCurrentCameraPreRotateX, mTargetCameraPreRotateX, rotateFactor);
    mCurrentCameraPreRotateZ = FUN_00b0f0c0(mCurrentCameraPreRotateZ, mTargetCameraPreRotateZ, rotateFactor);

    float time = -1.0f;
    if (!mBallisticMotion)
    {
        if (mCameraAnchorDirection.targetChanged)
        {
            time = InterpByAngle();
            Op::Update3(mCameraAnchorDirection, time);
            if (mCameraAnchorDirection.targetVelocity == cSPVector3::ZERO)
                mCameraAnchorDirection.targetTime = time;
            mCameraAnchorDirection.targetMoving = false;
            mCameraAnchorRadius.targetMoving = false;
            mCameraAnchorOrientation.targetMoving = false;
        }
        if (mCameraDistance.targetChanged)
        {
            if (0.0f > time)
                time = InterpByAngle();
            mCameraDistance.UpdateTarget(time);
            mCameraDistance.targetVelocity = 0.0f;
        }
        if (mCameraPitch.targetChanged)
            mCameraPitch.UpdateTarget(kPitchInterpolationTime);
        if (mCameraYaw.targetChanged)
            mCameraYaw.UpdateTarget(kYawInterpolationTime);
        if (mCameraAnchorRadius.targetChanged)
        {
            if (time < 0.0f)
                time = InterpByAngle();
            mCameraAnchorRadius.UpdateTarget(time);
        }
        if (mCameraAnchorOrientation.targetChanged)
        {
            if (time < 0.0f)
                time = InterpByAngle();
            Op::Update4(mCameraAnchorOrientation, time * 1.12f);
        }
    }

    bool ballisticDone = true;

    // Anchor direction: a unit vector; its velocity keeps only the tangential part.
    if (mCameraAnchorDirection.currentTime < mCameraAnchorDirection.targetTime)
    {
        mCameraAnchorDirection.currentTime += deltaTime;
        const cSPVector3 prev = Op::Copy(mCameraAnchorDirection.current);
        if (mBallisticMotion)
        {
            mCameraAnchorDirection.current = mDirectionSpline.Evaluate(mCameraAnchorDirection.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraAnchorDirection.targetMoving || Op::LenSq(mCameraAnchorDirection.targetVelocity) > kMinDirLengthSq) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraAnchorDirection.targetTime - mCameraAnchorDirection.currentTime) * damping;
            mCameraAnchorDirection.current = SplineInterpolation(mCameraAnchorDirection.current, mCameraAnchorDirection.velocity,
                mCameraAnchorDirection.end, mCameraAnchorDirection.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraAnchorDirection.current = Op::Norm(mCameraAnchorDirection.current);
        Op::StoreD(mCameraAnchorDirection.velocity, Op::Sub(mCameraAnchorDirection.current, prev), deltaTime);
        Op::Tangent(mCameraAnchorDirection.velocity, mCameraAnchorDirection.current);
    }
    else
    {
        mCameraAnchorDirection.velocity = cSPVector3::ZERO;
        mCameraAnchorDirection.targetVelocity = cSPVector3::ZERO;
    }

    // Anchor orientation: shortest arc, renormalized, tangential velocity.
    if (mCameraAnchorOrientation.currentTime < mCameraAnchorOrientation.targetTime)
    {
        mCameraAnchorOrientation.currentTime += deltaTime;
        const cSPQuaternion prev = Op::Copy(mCameraAnchorOrientation.current);
        if (mBallisticMotion)
        {
            mCameraAnchorOrientation.current = mOrientationSpline.Evaluate(mCameraAnchorOrientation.currentTime);
            ballisticDone = false;
        }
        else
        {
            if (Op::Side(mCameraAnchorOrientation.end, mCameraAnchorOrientation.current) < 0.0f)
                Op::Negate(mCameraAnchorOrientation.end);
            const float damping = (mCameraAnchorOrientation.targetMoving || Op::LenSq(mCameraAnchorOrientation.targetVelocity) > kMinDirLengthSq) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraAnchorOrientation.targetTime - mCameraAnchorOrientation.currentTime) * damping;
            mCameraAnchorOrientation.current = SplineInterpolation(mCameraAnchorOrientation.current, mCameraAnchorOrientation.velocity,
                mCameraAnchorOrientation.end, mCameraAnchorOrientation.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraAnchorOrientation.current = Op::Norm(mCameraAnchorOrientation.current);
        Op::StoreD(mCameraAnchorOrientation.velocity, Op::Sub(mCameraAnchorOrientation.current, prev), deltaTime);
        Op::Tangent(mCameraAnchorOrientation.velocity, mCameraAnchorOrientation.current);
    }
    else
    {
        mCameraAnchorOrientation.velocity = cSPQuaternion::ZERO;
        mCameraAnchorOrientation.targetVelocity = cSPQuaternion::ZERO;
    }

    // Camera distance: eases toward the target when idle.
    if (mCameraDistance.currentTime < mCameraDistance.targetTime)
    {
        mCameraDistance.currentTime += deltaTime;
        const float prev = mCameraDistance.current;
        if (mBallisticMotion)
        {
            mCameraDistance.current = mDistanceSpline.Evaluate(mCameraDistance.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraDistance.targetMoving || fabsf(mCameraDistance.targetVelocity) > kMinDirLengthSq) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraDistance.targetTime - mCameraDistance.currentTime) * damping;
            mCameraDistance.current = BezierEval(&mCameraDistance.current, &mCameraDistance.velocity,
                &mCameraDistance.end, &mCameraDistance.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraDistance.velocity = ((mCameraDistance.current - prev) / deltaTime);
    }
    else
    {
        const float end = mCameraDistance.end;
        const float current = mCameraDistance.current;
        mCameraDistance.velocity = 0.0f;
        mCameraDistance.targetVelocity = 0.0f;
        if (fabsf(end - current) > kMinDirLengthSq)
        {
            const float eased = Op::Mix(current, end, distanceFactor);
            mCameraDistance.current = eased;
        }
        else
            mCameraDistance.current = end;
    }

    // Camera pitch.
    if (mCameraPitch.currentTime < mCameraPitch.targetTime)
    {
        mCameraPitch.currentTime += deltaTime;
        const float prev = mCameraPitch.current;
        if (mBallisticMotion)
        {
            mCameraPitch.current = mPitchSpline.Evaluate(mCameraPitch.currentTime);
            ballisticDone = false;
        }
        else
        {
            const float damping = (mCameraPitch.targetMoving || fabsf(mCameraPitch.targetVelocity) > kMinDirLengthSq) ? 1.0f : kRestingDamping;
            const float remaining = (mCameraPitch.targetTime - mCameraPitch.currentTime) * damping;
            mCameraPitch.current = BezierEval(&mCameraPitch.current, &mCameraPitch.velocity,
                &mCameraPitch.end, &mCameraPitch.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        }
        mCameraPitch.velocity = ((mCameraPitch.current - prev) / deltaTime);
    }
    else
    {
        mCameraPitch.velocity = 0.0f;
        mCameraPitch.targetVelocity = 0.0f;
    }

    // Camera yaw (never ballistic).
    if (mCameraYaw.currentTime < mCameraYaw.targetTime)
    {
        mCameraYaw.currentTime += deltaTime;
        const float prev = mCameraYaw.current;
        const float damping = (mCameraYaw.targetMoving || fabsf(mCameraYaw.targetVelocity) > kMinDirLengthSq) ? 1.0f : kRestingDamping;
        const float remaining = (mCameraYaw.targetTime - mCameraYaw.currentTime) * damping;
        mCameraYaw.current = BezierEval(&mCameraYaw.current, &mCameraYaw.velocity,
            &mCameraYaw.end, &mCameraYaw.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        mCameraYaw.velocity = (mCameraYaw.current - prev) / deltaTime;
    }
    else
    {
        mCameraYaw.velocity = 0.0f;
        mCameraYaw.targetVelocity = 0.0f;
    }

    // Anchor radius: the end radius is kept above the terrain under the anchor.
    if (mCameraAnchorRadius.targetTime > mCameraAnchorRadius.currentTime)
    {
        float end = mCameraAnchorRadius.end;
        if (!mBallisticMotion)
        {
            cPlanetModel* const planet = (cPlanetModel*)ActiveTerrainSphere();
            if (planet)
                end = eastl::max(planet->GetTerrain()->GetHeightAt(mCameraAnchorDirection.current), end);
        }
        mCameraAnchorRadius.currentTime += deltaTime;
        float prev = mCameraAnchorRadius.current;
        float remaining = mCameraAnchorRadius.targetTime - mCameraAnchorRadius.currentTime;
        mCameraAnchorRadius.current = BezierEval(&mCameraAnchorRadius.current, &mCameraAnchorRadius.velocity,
            &end, &mCameraAnchorRadius.targetVelocity, eastl::max(deltaTime, remaining), deltaTime);
        mCameraAnchorRadius.velocity = (mCameraAnchorRadius.current - prev) / deltaTime;
    }
    else
    {
        mCameraAnchorRadius.velocity = 0.0f;
        mCameraAnchorRadius.targetVelocity = 0.0f;
    }

    if (ballisticDone)
        mBallisticMotion = false;
    mLastDeltaTime = deltaTime;
}

}  // namespace SP
