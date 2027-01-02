// slice s00eb73f0 -- SP::cGameCinematicsCameraController, the camera of the cinematics:
//   0x00eb73f0  builds the position/zoom/orientation Hermite tracks for the current transition
//   0x00eb7b30  message handler (subject position, orientation, zoom, field of view and clip messages)
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc), same module as s00eb4420.

#define RW_MATH_CONSTRUCTORS    // the vector and quaternion constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "types.h"
#include "sse_helpers.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "SP/cICameraController.h"
#include <math.h>
#pragma intrinsic(acos, fabs)

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    void Set(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Quat {
    float x, y, z, w;
    Quat() {}
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat operator-() const { return Quat(-x, -y, -z, -w); }
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }

    // Accumulate in the order used by each orientation test.
    float DotYZWX(const Quat& b) const {
        float d = y * b.y;
        d += z * b.z;
        d += w * b.w;
        d += x * b.x;
        return d;
    }
    float DotWZY(const Quat& b) const {
        float d = w * b.w;
        d += z * b.z;
        d += y * b.y;
        return d;
    }
};

// One float vector (EASTL-like: begin, end, cap, allocator) -- 0x14 bytes.
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    char   pad[0x0c];
    void resize(unsigned n);          // 0x004afc80
    float& operator[](int i) { return mpBegin[i]; }
};
struct Vec3Vec {
    Vec3* mpBegin;
    Vec3* mpEnd;
    char  pad[0x0c];
    void resize(int n);               // 0x00473810
    Vec3& operator[](int i) { return mpBegin[i]; }
};
struct QuatVec {
    Quat* mpBegin;
    Quat* mpEnd;
    char  pad[0x0c];
    void resize(unsigned n);          // 0x00b15a20
    Quat& operator[](int i) { return mpBegin[i]; }
};
// Hermite tracks: times, values, tangents.
struct Track1 {
    FloatVec t, v, s;
    void Clear();                     // 0x0069d090
    void ComputeSlopes();             // 0x0069a4c0
};
struct Track3 {
    FloatVec t;
    Vec3Vec  v, s;
    void Clear();                     // 0x0069d100
    void ComputeTangents();           // 0x0069a750
};
struct TrackQ {
    FloatVec t;
    QuatVec  v, s;
    void Clear();                     // 0x0069d150
    void ComputeTangents();           // 0x0069ac00
};

struct Grid { float Scale(); };       // 0x00f987f0 (thiscall, float result)
Grid*  __cdecl DebugDrawGrid();       // 0x00f48aa0


extern Vec3 gZeroVec;                 // 0x016c7284
extern Quat gZeroQuat;                // 0x016c7290
extern float gTwo;                   // 0x015a93f8
extern float gMaxVal;               // 0x015a93fc

extern "C" Vec3 RotateTowards_00b0fd00(const Vec3& from, const Vec3& to, float t) throw(...);          // 0x00b0fd00
Quat __cdecl sCalculateOrientation(const Vec3& a, const Vec3& b, const Quat& q, const Vec3& v);                 // 0x00eb5c00

static inline float Dot3(const Vec3& a, const Vec3& b)
{
    return a.x * b.x + (a.y * b.y + a.z * b.z);
}
static inline float Deg2Rad(float d) { return d * 0.017453292f; }

struct CamBlend {
    char  pad00[0x14];
    int   mMode;                 // +0x14
    char  pad18[0x30 - 0x18];
    float mLo;                   // +0x30
    float mHi;                   // +0x34
    char  pad38[0x78 - 0x38];
    char  mbDone;                // +0x78
    char  pad79[0x8c - 0x79];
    Vec3  mDirA;                 // +0x8c
    Vec3  mDirB;                 // +0x98
    char  pada4[0xf0 - 0xa4];
    float mZoomA;                // +0xf0
    float mZoomB;                // +0xf4
    char  padf8[0x140 - 0xf8];
    Quat  mQ1;                   // +0x140
    Quat  mQ2;                   // +0x150
    char  pad160[0x178 - 0x160];
    Vec3  mUp;                   // +0x178
    char  pad184[0x1b0 - 0x184];
    Track1 mTrZoom;              // +0x1b0
    Track1 mTrFov;               // +0x1ec
    Track3 mTrDir;               // +0x228
    TrackQ mTrQuat;              // +0x264
    char  pad2a0[0x2e8 - 0x2a0];
    float mThreshold;            // +0x2e8
    float mMinAngle;             // +0x2ec

    void Build();                // @ 0x00eb73f0
};

// @ 0x00eb73f0
void CamBlend::Build()
{
    Grid* grid = DebugDrawGrid();
    if (!grid) return;
    float zoomMid = (mZoomA + mZoomB) * 0.5f;
    float mid = (mLo + mHi) * 0.5f;
    static float sMin = -Deg2Rad(85.0f);

    float d = Dot3(mDirA, mDirB);
    d = SseClamp(d, -1.0f, 1.0f);
    float scale = grid->Scale();
    float ang = (float)fabs((float)acos((double)d) * scale);
    float lo = mMinAngle;
    ang = SseClamp(ang, lo, gMaxVal);
    float span = gMaxVal - lo;
    float t = (ang - lo) / span;
    t = ((3.0f - t * 2.0f) * t) * t;
    if (t == 0.0f) {
        mMode = 4;
        mbDone = 1;
        return;
    }
    float zoomGap = mThreshold - zoomMid;
    float zoomDelta = zoomGap * t;
    float angleGap = sMin - mid;
    float midBlend = angleGap * t + mid;

    mTrZoom.Clear();
    mTrZoom.t.resize(3);
    mTrZoom.t[0] = 0.0f; mTrZoom.t[1] = 0.5f; mTrZoom.t[2] = 1.0f;
    mTrZoom.v.resize(3);
    mTrZoom.v[0] = mZoomA;
    mTrZoom.v[1] = zoomDelta + zoomMid;
    mTrZoom.v[2] = mZoomB;
    mTrZoom.s.resize(3);
    mTrZoom.s[0] = 0.0f; mTrZoom.s[2] = 0.0f;
    mTrZoom.ComputeSlopes();

    mTrFov.Clear();
    mTrFov.t.resize(5);
    mTrFov.t[0] = 0.0f; mTrFov.t[1] = 0.15f; mTrFov.t[2] = 0.5f; mTrFov.t[3] = 0.85f; mTrFov.t[4] = 1.0f;
    mTrFov.v.resize(5);
    mTrFov.v[0] = mLo;
    mTrFov.v[1] = (midBlend - mLo) * 0.7f + mLo;
    mTrFov.v[2] = midBlend;
    mTrFov.v[3] = (midBlend - mHi) * 0.7f + mHi;
    mTrFov.v[4] = mHi;
    mTrFov.s.resize(5);
    mTrFov.s[0] = 0.0f; mTrFov.s[4] = 0.0f;
    mTrFov.ComputeSlopes();

    mTrDir.Clear();
    mTrDir.t.resize(3);
    mTrDir.t[0] = 0.0f; mTrDir.t[1] = 0.5f; mTrDir.t[2] = 1.0f;
    mTrDir.v.resize(3);
    mTrDir.v[0] = mDirA;
    mTrDir.v[1] = RotateTowards_00b0fd00(mDirA, mDirB, 0.5f);
    mTrDir.v[2] = mDirB;
    mTrDir.s.resize(3);
    mTrDir.s[0] = gZeroVec;
    mTrDir.s[2] = gZeroVec;
    mTrDir.ComputeTangents();
    {
        Vec3& tangent = mTrDir.s[1];
        tangent.Set(tangent.x * gTwo, tangent.y * gTwo, tangent.z * gTwo);
    }

    // Choose the sign of each quaternion so the interpolation takes the short arc.
    float orientation = mQ2.DotWZY(mQ1);
    orientation += mQ2.x * mQ1.x;
    if (orientation < 0.0f) {
        Quat flipped = -mQ2;
        mQ2.Set(flipped.x, flipped.y, flipped.z, flipped.w);
    }
    Quat qb = sCalculateOrientation(mTrDir.v[0], mTrDir.v[1], mQ1, Vec3(mUp.x, mUp.y, mUp.z));
    if (mQ1.DotYZWX(qb) < 0.0f) {
        Quat flipped = -qb;
        qb.Set(flipped.x, flipped.y, flipped.z, flipped.w);
    }

    mTrQuat.Clear();
    mTrQuat.t.resize(3);
    mTrQuat.t[0] = 0.0f; mTrQuat.t[1] = 0.5f; mTrQuat.t[2] = 1.0f;
    mTrQuat.v.resize(3);
    mTrQuat.v[0] = mQ1;
    mTrQuat.v[1] = qb;
    mTrQuat.v[2] = mQ2;
    mTrQuat.s.resize(3);
    mTrQuat.s[0] = gZeroQuat;
    mTrQuat.s[2] = gZeroQuat;
    mTrQuat.ComputeTangents();
    {
        Quat& tangent = mTrQuat.s[1];
        tangent.Set(tangent.x * gTwo, tangent.y * gTwo, tangent.z * gTwo, tangent.w * gTwo);
    }
}

inline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }

// What the vector operators return: unlike cSPVector3 it has no copy constructor.
struct VectorValue : Vector3 {
    VectorValue() {}
    VectorValue(float px, float py, float pz) { x = px; y = py; z = pz; }
};
__forceinline VectorValue operator-(const Vector3& v) { return VectorValue(-v.x, -v.y, -v.z); }
__forceinline VectorValue operator*(const Vector3& v, const float& s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
__forceinline cSPVector3 Cross(const Vector3& a, const Vector3& b)
{
    cSPVector3 result(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
    return result;
}
__forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// The inline functions and templates the original's headers bring into this file. The compiler keeps their calls and
// knows from their bodies what they read and write, which decides the slots of the temporaries below.
// 0x00453880
inline __declspec(noinline) cSPVector3 operator/(const cSPVector3& v, const float& s) { return cSPVector3(v.x / s, v.y / s, v.z / s); }
// 0x00449c20
inline __declspec(noinline) cSPVector3 normalized_safe(const cSPVector3& v)
{
    float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    cSPVector3 r = v / length;
    return r;
}
// 0x004232c0
inline __declspec(noinline) bool operator==(const cSPVector3& a, const cSPVector3& b)
{
    int equal;
    if (a.x == b.x && a.y == b.y && a.z == b.z)
        equal = true;
    else
        equal = false;
    return equal;
}
// 0x00472b80: a rotation matrix as a quaternion, by the trace and then the largest diagonal element
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
__declspec(noinline) QuaternionTemplate<T, Aligned> QuaternionFromMatrix33(const Matrix33Template<T, Aligned>& m, T epsilon)
{
    const T trace = m.xAxis.x + m.yAxis.y + m.zAxis.z;
    if (trace > epsilon) {
        const T s = sqrtf(trace + 1.0f);
        const T inv = 0.5f / s;
        return QuaternionTemplate<T, Aligned>((m.yAxis.z - m.zAxis.y) * inv, (m.zAxis.x - m.xAxis.z) * inv,
                                              (m.xAxis.y - m.yAxis.x) * inv, 0.5f * s);
    } else if (m.xAxis.x > m.yAxis.y && m.xAxis.x > m.zAxis.z) {
        const T s = sqrtf((m.xAxis.x - (m.yAxis.y + m.zAxis.z)) + 1.0f);
        const T inv = 0.5f / s;
        return QuaternionTemplate<T, Aligned>(0.5f * s, (m.yAxis.x + m.xAxis.y) * inv, (m.xAxis.z + m.zAxis.x) * inv,
                                              (m.yAxis.z - m.zAxis.y) * inv);
    } else if (m.yAxis.y > m.zAxis.z) {
        const T s = sqrtf((m.yAxis.y - (m.zAxis.z + m.xAxis.x)) + 1.0f);
        const T inv = 0.5f / s;
        return QuaternionTemplate<T, Aligned>((m.yAxis.x + m.xAxis.y) * inv, 0.5f * s, (m.zAxis.y + m.yAxis.z) * inv,
                                              (m.zAxis.x - m.xAxis.z) * inv);
    } else {
        const T s = sqrtf((m.zAxis.z - (m.xAxis.x + m.yAxis.y)) + 1.0f);
        const T inv = 0.5f / s;
        return QuaternionTemplate<T, Aligned>((m.xAxis.z + m.zAxis.x) * inv, (m.zAxis.y + m.yAxis.z) * inv, 0.5f * s,
                                              (m.xAxis.y - m.yAxis.x) * inv);
    }
}
} } }  // namespace rw::math::fpu

// A quaternion whose assignment from the math library's type stays a call (0x00572600).
struct cOrientation : Quaternion {
    __declspec(noinline) cOrientation& operator=(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; return *this; }
};

float VectorLength(const cSPVector3& v);                                            // 0x0040ae50
cSPQuaternion QuaternionFromFacingAndUp(const cSPVector3& facing, const cSPVector3& up);   // 0x0069b600
cSPVector3 EulerFromQuaternion(const cSPQuaternion& q);                              // 0x007d9a50

extern const cSPVector3 kAxes[3];     // 0x015a940c
extern const cSPVector3 kZeroVector;  // 0x016c7284

struct tELerpScalar { float mOrig, mCurrent, mTarget, mCurrentTime, mVelocity; };
struct tSLerpVector3 {
    cSPVector3 mCurrent, mTarget, mOrig;
    bool  mOnSphere;
    float mCurrentTime;
    cSPVector3 mVelocity;
};
struct tELerpQuaternion {
    cOrientation mOrig, mCurrent;
    Quaternion mTarget;
    float mCurrentTime;
    Quaternion mVelocity;
};

namespace SP {

enum tCameraMessage {
    kMsgSetSubjectTarget      = 0x101b534,
    kMsgSetSubject            = 0x101b537,
    kMsgSetOrientationTarget  = 0x101b543,
    kMsgSetZoom               = 0x101d445,
    kMsgSetZoomTarget         = 0x101d4c7,
    kMsgSetOrientation        = 0x101d51f,
    kMsgSetOrientationTarget2 = 0x101d576,
    kMsgSetFieldOfViewTarget  = 0x109d174,
    kMsgSetNearClip           = 0x109d1aa,
    kMsgSetFarClip            = 0x109d1af,
    kMsgSetFieldOfView        = 0x109d352,
    kMsgSetNearClip2          = 0x109d372,
    kMsgSetFarClip2           = 0x109d375,
};

class cGameCinematicsCameraController : public cICameraController {
public:
    enum tMode { kModeFollow, kModePlanet, kModeFixed, kModeLookAt, kModeOrbit };

    virtual bool HandleMessage(unsigned int id, void* data);

    int   mnRefCount;                  // +0x008
    void* mpConfig;                    // +0x00c
    void* mpOwner;                     // +0x010
    int   mMode;                       // +0x014
    tELerpScalar mCameraTheta;         // +0x018
    tELerpScalar mCameraPhi;           // +0x02c
    tELerpScalar mCameraRoll;          // +0x040
    tSLerpVector3 mSubjectPosition;    // +0x054
    tSLerpVector3 mSubjectDirection;   // +0x08c
    tELerpScalar mSubjectRadius;       // +0x0c4
    tELerpScalar mFieldOfView;         // +0x0d8
    tELerpScalar mCamOffset;           // +0x0ec
    float mNearClip;                   // +0x100
    float mFarClip;                    // +0x104
    bool  mbFlags[3];                  // +0x108
    bool  mbRestart;                   // +0x10b
    float mDurations[3];               // +0x10c
    cSPVector3 mFacing;                // +0x118
    cSPVector3 mUp;                    // +0x124
    tELerpQuaternion mOrientation;     // +0x130
    uint16_t mTransformFlags;          // +0x174
    uint16_t mTransformModificationCount;
    cSPVector3 mTransformOffset;       // +0x178
    float mTransformScale;             // +0x184
    Matrix33 mTransformRotation;       // +0x188
};

// @ 0x00eb7b30
bool cGameCinematicsCameraController::HandleMessage(unsigned int id, void* data)
{
    switch (id) {
    case kMsgSetSubjectTarget:
        mSubjectPosition.mTarget = *(const cSPVector3*)data;
        if (mbRestart) {
            mSubjectPosition.mOrig = mSubjectPosition.mCurrent;
            mCamOffset.mOrig = mCamOffset.mCurrent;
        }
        if (mMode == 1) {
            if (DebugDrawGrid()) {
                float radius = VectorLength(mSubjectPosition.mTarget);
                mSubjectRadius.mTarget = radius;
                mSubjectRadius.mOrig = mSubjectRadius.mCurrent = VectorLength(mSubjectPosition.mCurrent);
                mSubjectDirection.mTarget = mSubjectPosition.mTarget * (1.0f / radius);
                mSubjectDirection.mCurrent = mSubjectPosition.mCurrent * (1.0f / mSubjectRadius.mCurrent);
                mSubjectDirection.mOrig = mSubjectDirection.mCurrent;
                ((CamBlend*)this)->Build();
            } else {
                mMode = 4;
                mSubjectPosition.mOnSphere = true;
            }
        } else if (mMode == 2) {
            mOrientation.mCurrent = rw::math::fpu::QuaternionFromMatrix33(mTransformRotation, 0.0f);
            mOrientation.mOrig = mOrientation.mCurrent;
            cSPVector3 facing = normalized_safe(-mSubjectPosition.mTarget);
            if (facing == kZeroVector)
                facing = cSPVector3(1.0f, 0.0f, 0.0f);
            cSPVector3 up(kAxes[2]);
            if (fabsf(Dot(mFacing, kAxes[2])) - 1.0f < 0.01f)
                up = kAxes[0];
            cSPVector3 right = normalized_safe(Cross(up, facing));
            up = normalized_safe(Cross(facing, right));
            mOrientation.mTarget = QuaternionFromFacingAndUp(facing, up);
        } else if (mMode == 3) {
            mSubjectPosition.mOrig = mSubjectPosition.mCurrent = mSubjectPosition.mTarget;
        }
        return true;
    case kMsgSetSubject:
        mSubjectPosition.mTarget = *(const cSPVector3*)data;
        mSubjectPosition.mCurrent = *(const cSPVector3*)data;
        mSubjectPosition.mOrig = *(const cSPVector3*)data;
        mCamOffset.mOrig = mCamOffset.mCurrent = mCamOffset.mTarget;
        if (mMode == 1 || mMode == 2 || mMode == 3) {
            mMode = 4;
            mSubjectPosition.mOnSphere = true;
        }
        return true;
    case kMsgSetOrientationTarget: {
        const cSPQuaternion q = *(const cSPQuaternion*)data;
        const Vector3 angles(EulerFromQuaternion(q));
        mCameraPhi.mTarget = -angles.x;
        mCameraTheta.mTarget = -angles.z;
        mCameraRoll.mTarget = -angles.y;
        if (mbRestart) {
            mCameraPhi.mOrig = mCameraPhi.mCurrent;
            mCameraTheta.mOrig = mCameraTheta.mCurrent;
            mCameraRoll.mOrig = mCameraRoll.mCurrent;
        }
        return true;
    }
    case kMsgSetZoom: {
        float offset = *(const float*)data;
        mCamOffset.mTarget = mCamOffset.mCurrent = offset;
        mCamOffset.mOrig = mCamOffset.mCurrent;
        return true;
    }
    case kMsgSetZoomTarget:
        mCamOffset.mTarget = *(const float*)data;
        if (mbRestart)
            mCamOffset.mOrig = mCamOffset.mCurrent;
        return true;
    case kMsgSetOrientation: {
        const cSPQuaternion q = *(const cSPQuaternion*)data;
        const Vector3 angles(EulerFromQuaternion(q));
        mCameraPhi.mOrig = mCameraPhi.mCurrent = mCameraPhi.mTarget = -angles.x;
        mCameraTheta.mOrig = mCameraTheta.mCurrent = mCameraTheta.mTarget = -angles.z;
        mCameraRoll.mOrig = mCameraRoll.mCurrent = mCameraRoll.mTarget = -angles.y;
        return true;
    }
    case kMsgSetOrientationTarget2: {
        const cSPQuaternion q = *(const cSPQuaternion*)data;
        const Vector3 angles(EulerFromQuaternion(q));
        mCameraPhi.mTarget = -angles.x;
        mCameraTheta.mTarget = -angles.z;
        mCameraRoll.mTarget = -angles.y;
        if (mbRestart) {
            mCameraPhi.mOrig = mCameraPhi.mCurrent;
            mCameraTheta.mOrig = mCameraTheta.mCurrent;
            mCameraRoll.mOrig = mCameraRoll.mCurrent;
        }
        return true;
    }
    case kMsgSetFieldOfViewTarget:
        mFieldOfView.mTarget = *(const float*)data;
        if (mbRestart)
            mFieldOfView.mOrig = mFieldOfView.mCurrent;
        return true;
    case kMsgSetFieldOfView:
        mFieldOfView.mOrig = mFieldOfView.mCurrent = mFieldOfView.mTarget = *(const float*)data;
        return true;
    case kMsgSetNearClip:
    case kMsgSetNearClip2:
        mNearClip = *(const float*)data;
        return true;
    case kMsgSetFarClip:
    case kMsgSetFarClip2:
        mFarClip = *(const float*)data;
        return true;
    }
    return false;
}

}  // namespace SP
