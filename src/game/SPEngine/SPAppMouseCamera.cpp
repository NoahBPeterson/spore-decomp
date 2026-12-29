// src/game/SPEngine/SPAppMouseCamera.cpp -- migrated from slice(s) s007da2d0, s007d9460, s007d85b0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPAppMouseCamera.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "SP/cPropertyList.h"
#include "EA/Variant.h"
#include <math.h>
#include "EA/Stopwatch.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Swarm/cTransform.h"
#include <stdio.h>
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cViewer.h"
#include "sse_helpers.h"
namespace SP {
 }
using SP::cPropertyList;

// ---- items of slice s007d85b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cAppToggleHandler {
    char pad00[0x10];
    bool mFlag;            // +0x10
    bool Handle(int msg, int data);   // @ 0x007d9350
};
struct cAppHasState {
    char pad00[0x18];
    bool Check();                     // @ 0x007d9380
};
struct IMouseCamObj { virtual void v0(); virtual void Release(); };
struct IMouseCamA { virtual ~IMouseCamA() {} };
struct IMouseCamB { virtual ~IMouseCamB() {} };
struct MouseCamIfaces : IMouseCamA, IMouseCamB {};
struct MouseCamRefCount { int mRefCount; virtual ~MouseCamRefCount() {} };
struct MouseCamBaseView : MouseCamIfaces, MouseCamRefCount {
    char pad10[0x14];
    IMouseCamObj* mpObject;   // +0x24
    virtual ~MouseCamBaseView();
};
// ---- items of slice s007d85b0 end

// ---- items of slice s007d9460 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* EulerFromMatrix(void* out, const float* m) throw(...);          // matrix assignment
void* Sub_4a9b40(void* out, const float* q);          // quaternion -> transform
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;
static float kMaxCameraPitch = 1.5707964f;           // 0x0153e5bc
static const float kMaxZoomDistance = 10000.0f;      // 0x01412884
static const float kPositionMinChange = 0.01f;       // 0x01412888
static const float kInterpolationSteps = 20.0f;      // 0x0141288c
// Read through a pointer: retail loads the last three from memory each time.
struct tLerpAngle  { float mCurrent; float mTarget; int mSteps; float mMinChange; };   // 0x10
struct tLerpVector { Vec3 mCurrent; Vec3 mTarget; int mSteps; float mMinChange; };     // 0x20
// The bases (retail: SP::cICameraController = EA::COM::IUnknown32 + EA::Messaging::IHandlerRC, then EA::RefCountTemplate<int>).
struct cMouseCamUnknown { virtual int AddRef() = 0; virtual int Release() = 0; virtual ~cMouseCamUnknown() {} };
struct cMouseCamHandler { virtual ~cMouseCamHandler() {} };
struct cMouseCamController : cMouseCamUnknown, cMouseCamHandler {};
struct cMouseCamRefCount { cMouseCamRefCount() : mRefCount(0) {} virtual ~cMouseCamRefCount() {} int mRefCount; };
struct cMouseCamConfigRef {   // counted pointer to the configuration
    cPropertyList* mpObject;
    cMouseCamConfigRef(cPropertyList* p) : mpObject(p) { if (p) p->AddRef(); }
    ~cMouseCamConfigRef() { if (mpObject) mpObject->Release(); }
    cPropertyList* operator->() const { return mpObject; }
    operator cPropertyList*() const { return mpObject; }
};
struct cMouseCameraController : cMouseCamController, cMouseCamRefCount {   // size 0x124
    virtual int AddRef() { return ++mRefCount; }
    virtual int Release() { return --mRefCount; }
    bool   mIsMayaStyle;                  // +0x10
    bool   mExponential;                  // +0x11
    bool   mPanSubjectPos;                // +0x12
    char   pad13;
    int    mPrevModIndex;                 // +0x14
    unsigned mPreviousModifiers[3];       // +0x18
    cMouseCamConfigRef mConfig;           // +0x24
    float  mZoomScale;                    // +0x28
    float  mWheelZoomScale;               // +0x2c
    float  mTranslateScale;               // +0x30
    float  mExponentialPanScale;          // +0x34
    float  mRotateScale;                  // +0x38
    float  mAnchorX;                      // +0x3c
    float  mAnchorY;                      // +0x40
    union {
        bool   mZUp;                      // +0x44
        float  mCameraThetaPre;           // +0x44 (quaternion setter alias)
    };
    tLerpAngle  mCameraTheta;             // +0x48
    tLerpAngle  mCameraPhi;               // +0x58
    tLerpAngle  mCameraRoll;              // +0x68
    rw::math::fpu::Matrix33Template<float, 0>  mCameraBaseOrientation;   // +0x78
    tLerpVector mSubjectPosition;         // +0x9c
    tLerpAngle  mFieldOfView;             // +0xbc
    tLerpVector mCamOffset;               // +0xcc
    float  mStartCameraTheta;             // +0xec
    float  mStartCameraPhi;               // +0xf0
    float  mStartCameraDistance;          // +0xf4
    float  mStartCameraOffsetX;           // +0xf8
    float  mStartCameraOffsetY;           // +0xfc
    Vec3   mStartSubjectPosition;         // +0x100
    float  mCameraMinZoomDistance;        // +0x10c
    float  mCameraMaxZoomDistance;        // +0x110
    float  mCameraMinPitch;               // +0x114
    float  mCameraMaxPitch;               // +0x118
    float  mNearClip;                     // +0x11c
    float  mFarClip;                      // +0x120

    void ConfigUpdated();                                 // 0x007d9460
    bool SetConfigValue(unsigned id, const void* value);  // 0x007d9c40
    bool Begin(int unused, float anchorX, float anchorY, int unused2); // 0x007d9bd0
    cMouseCameraController(cPropertyList* config);          // 0x007d9fb0
};
extern "C" const float kDefaultFloatValue;   // 0x015d1168: the value of a property that holds no float
static const float kDegToRad = 0.017453292f;

// Where the variant keeps its value: behind a pointer for arrays and raw pointers, else in place (null when undefined).
static inline const void* VariantStorage(const EA::Variant& value)
{
    if (value.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
        return value.mPointer.mpData;
    return value.mTypeId ? &value : 0;
}
static inline const float& VariantAsFloat(const EA::Variant& value)
{
    if (value.mTypeId == EA::Variant::kTypeFloat || value.mTypeId == EA::Variant::kTypeVoid)
        return *(const float*)VariantStorage(value);
    return kDefaultFloatValue;
}
// Store the property in `out` when the list has it with the right type.
static inline void ReadFloat(const cPropertyList* config, unsigned int id, float& out)
{
    const EA::Variant* value;
    if (config && config->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeFloat)
        out = *value->GetFloat();
}
static inline void ReadBool(const cPropertyList* config, unsigned int id, bool& out)
{
    const EA::Variant* value;
    if (config && config->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeBool)
        out = *value->GetBool();
}
// ---- items of slice s007d9460 end

// ---- items of slice s007da2d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_subjectOrigin[3];          // 0x01637d78
extern "C" unsigned __int64 __rdtsc(void);   // 0x00f47582 (crt lib_)
extern "C" long _InterlockedExchange(volatile long* Target, long Value);  // 0x00f4711d (crt lib_)
#pragma intrinsic(expf, fabsf)
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_InterlockedExchange)
namespace rw {
namespace math {
namespace fpu {
}
}
}
namespace rw {
namespace math {
namespace fpu {
class Matrix33Template_s007d_a2d0 { public:
    float m[9];
};
}
}
}
typedef cSPVector3 cSPVector3_s007d_a2d0;
namespace SP {
struct tLerpAngle_s007d_a2d0 {
    float mCurrent;     // +0x0
    float mTarget;      // +0x4
    uint32_t mSteps;    // +0x8
    float mMinChange;   // +0xc
};
}
namespace SP {
struct tLerpScalar {
    float mCurrent;     // +0x0
    float mTarget;      // +0x4
    uint32_t mSteps;    // +0x8
    float mMinChange;   // +0xc
};
}
namespace SP {
struct tLerpVector3 {
    cSPVector3_s007d_a2d0 mCurrent;    // +0x0
    cSPVector3_s007d_a2d0 mTarget;     // +0xc
    uint32_t mSteps;        // +0x18
    float mMinChange;       // +0x1c
};
}
struct cSPMatrix3_s007d_a2d0 : rw::math::fpu::Matrix33Template_s007d_a2d0 {};   // size 0x24
// The same transform as cSPTransform, under the names that the files defining its other methods give it.
struct Matrix3_s005b_5110;
struct MatX { void Rotate(float angle); };         // 0x006b9050, _at_006b0000.cpp
struct cTransform {
    uint16_t mFlags;                 // +0x0
    uint16_t mModificationCount;     // +0x2
    cSPVector3_s007d_a2d0 mTranslation;         // +0x4
    float mScale;                    // +0x10
    rw::math::fpu::Matrix33Template_s007d_a2d0 mRotation;  // +0x14
    cTransform();                            // 0x00409930
    void PreRotate(const Matrix3_s005b_5110&);          // 0x005b51b0
    void PreRotateX(float);                  // 0x005a2d90
    void PreTranslateBy(const cSPVector3& v);           // in this transform's space
    void PostTranslateBy(const cSPVector3& v);
};
namespace SP {
class cMouseCameraController_s007d_a2d0 {
public:
    char mBase[0x10];                        // +0x0  (cICameraController + RefCount)
    bool mIsMayaStyle;                       // +0x10
    bool mExponential;                       // +0x11
    bool mPanSubjectPos;                     // +0x12
    char mPad13;                             // +0x13
    int mPrevModIndex;                       // +0x14
    uint32_t mPreviousModifiers[3];          // +0x18
    void* mConfig;                           // +0x24
    float mZoomScale;                        // +0x28
    float mWheelZoomScale;                   // +0x2c
    float mTranslateScale;                   // +0x30
    float mExponentialPanScale;              // +0x34
    float mRotateScale;                      // +0x38
    float mAnchorX;                          // +0x3c
    float mAnchorY;                          // +0x40
    bool mZUp;                               // +0x44
    char mPad45[3];                          // +0x45
    tLerpAngle_s007d_a2d0 mCameraTheta;                 // +0x48
    tLerpAngle_s007d_a2d0 mCameraPhi;                   // +0x58
    tLerpAngle_s007d_a2d0 mCameraRoll;                  // +0x68
    cSPMatrix3_s007d_a2d0 mCameraBaseOrientation;       // +0x78
    tLerpVector3 mSubjectPosition;           // +0x9c
    tLerpScalar mFieldOfView;                // +0xbc
    tLerpVector3 mCamOffset;                 // +0xcc
    float mStartCameraTheta;                 // +0xec
    float mStartCameraPhi;                   // +0xf0
    float mStartCameraDistance;              // +0xf4
    float mStartCameraOffsetX;               // +0xf8
    float mStartCameraOffsetY;               // +0xfc
    cSPVector3_s007d_a2d0 mStartSubjectPosition;        // +0x100
    float mCameraMinZoomDistance;            // +0x10c
    float mCameraMaxZoomDistance;            // +0x110
    float mCameraMinPitch;                   // +0x114
    float mCameraMaxPitch;                   // +0x118
    float mNearClip;                         // +0x11c
    float mFarClip;                          // +0x120

    void ApplyMotion(int mode, float a, float b);      // 0x007da2d0
    void BuildTransform(cTransform* out);              // 0x007da5f0
    bool ProcessInput(float x, float y, int modifier); // 0x007da800
    bool StartDrag(int a, int b, int c, int d);        // 0x007da910
    void Update(int a, void* ed);                      // 0x007da9f0
};  // namespace SP
}
static const float kPi      = 3.1415927410125732f;
static const float kNegFour = -4.0f;
static const float k0025    = 0.0024999999441206455f;
static const float k01      = 0.10000000149011612f;
static const float kRadToDeg = 57.295780181884766f;
extern "C" const unsigned int g_identity3_1637eb8[];  // 0x01637eb8
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);      // 0x00f473a0 EA 6-arg operator new
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
// ---- items of slice s007da2d0 end

// @ 0x007d9350
bool cAppToggleHandler::Handle(int msg, int data)
{
    if (msg == 0x4d && data == 0) {
        mFlag = (mFlag == 0);
        return true;
    }
    return false;
}

// @ 0x007d9380
bool cAppHasState::Check()
{
    int i = 0;
    int* p = (int*)((char*)this + 0x18);
    for (; i < 3; ++i, ++p) {
        if (*p == 0x1c)
            return true;
    }
    return false;
}

// @ 0x007d93a0
MouseCamBaseView::~MouseCamBaseView()
{
    if (mpObject)
        mpObject->Release();
}

// @ 0x007d9460
void cMouseCameraController::ConfigUpdated()
{
    if (mConfig->HasProperty(0xc7c4f8))
        mZoomScale = VariantAsFloat(mConfig->GetProperty(0xc7c4f8));
    if (mConfig->HasProperty(0x15e688f))
        mWheelZoomScale = VariantAsFloat(mConfig->GetProperty(0x15e688f));
    else
        mWheelZoomScale = mZoomScale;
    if (mConfig->HasProperty(0xc7c4fa))
        mTranslateScale = VariantAsFloat(mConfig->GetProperty(0xc7c4fa));
    if (mConfig->HasProperty(0xc7c4f9))
        mRotateScale = VariantAsFloat(mConfig->GetProperty(0xc7c4f9));
    if (mConfig->HasProperty(0xc7c4fb))
        mCamOffset.mTarget.z = mCamOffset.mCurrent.z = VariantAsFloat(mConfig->GetProperty(0xc7c4fb));
    if (mConfig->HasProperty(0xc7c4fc))
        mCameraPhi.mTarget = mCameraPhi.mCurrent = VariantAsFloat(mConfig->GetProperty(0xc7c4fc)) * kDegToRad;
    if (mConfig->HasProperty(0xc7c4fd))
        mCameraTheta.mTarget = mCameraTheta.mCurrent = VariantAsFloat(mConfig->GetProperty(0xc7c4fd)) * kDegToRad;
    if (mConfig->HasProperty(0x6fda2e1c))
        mCamOffset.mTarget.x = mCamOffset.mCurrent.x = VariantAsFloat(mConfig->GetProperty(0x6fda2e1c));
    if (mConfig->HasProperty(0x8fda2e23)) {
        mCamOffset.mCurrent.y = VariantAsFloat(mConfig->GetProperty(0x8fda2e23));
        mCamOffset.mTarget.y = mCamOffset.mCurrent.x;
    }
    if (mConfig->HasProperty(0xfe243b))
        mCameraMinPitch = VariantAsFloat(mConfig->GetProperty(0xfe243b)) * kDegToRad;
    if (mConfig->HasProperty(0xfe243f))
        mCameraMaxPitch = VariantAsFloat(mConfig->GetProperty(0xfe243f)) * kDegToRad;

    ReadFloat(mConfig, 0x1102b20, mNearClip);
    ReadFloat(mConfig, 0x1102b2f, mFarClip);
    ReadFloat(mConfig, 0xfe23b2, mCameraMinZoomDistance);
    ReadFloat(mConfig, 0xfe2437, mCameraMaxZoomDistance);
    ReadBool(mConfig, 0x15e0f54, mExponential);
    ReadFloat(mConfig, 0x15e6baa, mExponentialPanScale);
    ReadBool(mConfig, 0x15e84cd, mPanSubjectPos);
    ReadBool(mConfig, 0xdfb41e3f, mIsMayaStyle);

    if (mConfig->HasProperty(0x44c6220))
        mFieldOfView.mCurrent = VariantAsFloat(mConfig->GetProperty(0x44c6220));
}

// @ 0x007d9a50
void* QuatToMatrix(void* out, const float* q)
{
    float xx = q[0] * q[0];
    float yy = q[1] * q[1];
    float zz = q[2] * q[2];
    float xy = q[0] * q[1];
    float xz = q[0] * q[2];
    float yz = q[1] * q[2];
    float wx = q[3] * q[0];
    float wy = q[3] * q[1];
    float wz = q[3] * q[2];
    float m[9];
    m[0] = 1.0f - 2.0f * (yy + zz);
    m[1] = 2.0f * (xy + wz);
    m[2] = 2.0f * (xz - wy);
    m[3] = 2.0f * (xy - wz);
    m[4] = 1.0f - 2.0f * (xx + zz);
    m[5] = 2.0f * (yz + wx);
    m[6] = 2.0f * (xz + wy);
    m[7] = 2.0f * (yz - wx);
    m[8] = 1.0f - 2.0f * (xx + yy);
    EulerFromMatrix(out, m);
    return out;
}

// @ 0x007d9bd0
bool cMouseCameraController::Begin(int, float anchorX, float anchorY, int)
{
    mAnchorX = anchorX;
    mAnchorY = anchorY;
    mStartCameraTheta = mCameraTheta.mCurrent;
    mStartCameraPhi = mCameraPhi.mCurrent;
    mStartCameraOffsetX = mCamOffset.mCurrent[0];
    mStartCameraOffsetY = mCamOffset.mCurrent[1];
    mStartCameraDistance = mCamOffset.mCurrent[2];
    mStartSubjectPosition = mSubjectPosition.mCurrent;
    return true;
}

struct tVec_007d9c40 { float x, y, z; };
struct tQuat_007d9c40 {
    float x, y, z, w;
    tQuat_007d9c40(const tQuat_007d9c40& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct tMatrix_007d9c40 {
    float m[9];
    tMatrix_007d9c40(const tMatrix_007d9c40& x);
};
struct tAngles_007d9c40 {
    float x, y, z;
    tAngles_007d9c40(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    tAngles_007d9c40(const tAngles_007d9c40& a) : x(a.x), y(a.y), z(a.z) {}
};
// Each setting is a value and the value it moves to.
struct tCamera_007d9c40 {
    char mPad00[0x44];
    float mTheta, mThetaTarget;             // +0x44
    char mPad4c[8];
    float mPhi, mPhiTarget;                 // +0x54
    char mPad5c[8];
    float mRoll, mRollTarget;               // +0x64
    char mPad6c[8];
    tMatrix_007d9c40 mBaseOrientation;      // +0x74
    tVec_007d9c40 mSubject, mSubjectTarget; // +0x98
    char mPadb0[8];
    float mFieldOfView, mFieldOfViewTarget; // +0xb8
    char mPadc0[8];
    tVec_007d9c40 mOffset, mOffsetTarget;   // +0xc8
    char mPade0[0x118 - 0xe0];
    float m118, m11c;                       // +0x118
};
static __forceinline tVec_007d9c40 MakeVec_007d9c40(float x, float y, float z) { tVec_007d9c40 v; v.x = x; v.y = y; v.z = z; return v; }
typedef tAngles_007d9c40 (__cdecl* ToEulerFn_007d9c40)(const tQuat_007d9c40& q);
typedef tMatrix_007d9c40 (__cdecl* ToMatrixFn_007d9c40)(const tQuat_007d9c40& q);
#define TO_EULER_007d9c40 ((ToEulerFn_007d9c40)QuatToMatrix)

// @ 0x007d9c40
bool cMouseCameraController::SetConfigValue(unsigned id, const void* value)
{
    tCamera_007d9c40* const self = (tCamera_007d9c40*)this;
    switch (id) {
    case 0x101b543: {
        const tQuat_007d9c40 q = *(const tQuat_007d9c40*)value;
        const tAngles_007d9c40 angles = TO_EULER_007d9c40(q);
        self->mPhiTarget = -angles.x;
        self->mThetaTarget = -angles.z;
        self->mRollTarget = -angles.y;
        return true;
    }
    case 0x101b537:
        self->mSubjectTarget = *(const tVec_007d9c40*)value;
        self->mSubject = *(const tVec_007d9c40*)value;
        self->mOffset = self->mOffsetTarget = MakeVec_007d9c40(0.0f, 0.0f, self->mOffsetTarget.z);
        return true;
    case 0x101b534:
        self->mSubjectTarget = *(const tVec_007d9c40*)value;
        self->mOffset = self->mOffsetTarget = MakeVec_007d9c40(0.0f, 0.0f, self->mOffsetTarget.z);
        return true;
    case 0x101d445:
        self->mOffsetTarget.z = self->mOffset.z = *(const float*)value;
        return true;
    case 0x101d576: {
        const tQuat_007d9c40 q = *(const tQuat_007d9c40*)value;
        const tAngles_007d9c40 angles = TO_EULER_007d9c40(q);
        self->mPhiTarget = -angles.x;
        self->mThetaTarget = -angles.z;
        self->mRollTarget = -angles.y;
        return true;
    }
    case 0x101d51f: {
        const tQuat_007d9c40 q = *(const tQuat_007d9c40*)value;
        const tAngles_007d9c40 angles = TO_EULER_007d9c40(q);
        self->mPhi = self->mPhiTarget = -angles.x;
        self->mTheta = self->mThetaTarget = -angles.z;
        self->mRoll = self->mRollTarget = -angles.y;
        return true;
    }
    case 0x101d4c7:
        self->mOffsetTarget.z = *(const float*)value;
        return true;
    case 0x109d174:
        self->mFieldOfViewTarget = *(const float*)value;
        return true;
    case 0x109d352:
        self->mFieldOfView = self->mFieldOfViewTarget = *(const float*)value;
        return true;
    case 0x109d1aa:
    case 0x109d372:
        self->m118 = *(const float*)value;
        return true;
    case 0x479c05b: {
        const tQuat_007d9c40 q = *(const tQuat_007d9c40*)value;
        self->mBaseOrientation = ((ToMatrixFn_007d9c40)Sub_4a9b40)(q);
        return true;
    }
    case 0x109d1af:
    case 0x109d375:
        self->m11c = *(const float*)value;
        return true;
    }
    return false;
}

// @ 0x007d9fb0
__declspec(noinline)
cMouseCameraController::cMouseCameraController(cPropertyList* config)
    : mIsMayaStyle(false),
      mExponential(false),
      mPanSubjectPos(false),
      mPrevModIndex(0),
      mConfig(config),
      mZoomScale(1.0f),
      mWheelZoomScale(1.0f),
      mTranslateScale(1.0f),
      mExponentialPanScale(1.0f),
      mRotateScale(1.0f),
      mAnchorX(0.0f),
      mAnchorY(0.0f),
      mZUp(true)
{
    mCameraBaseOrientation.Assign(*(rw::math::fpu::Matrix33Template<float, 0> const*)g_identity3_1637eb8);
    mStartCameraTheta = 0.0f;
    mStartCameraPhi = 0.0f;
    mStartCameraDistance = 0.0f;
    mStartCameraOffsetX = 0.0f;
    mStartCameraOffsetY = 0.0f;
    mCameraMinZoomDistance = 1.0f;
    mCameraMaxZoomDistance = *(const float*)&kMaxZoomDistance;
    mCameraMinPitch = -kMaxCameraPitch;
    mCameraMaxPitch = kMaxCameraPitch;
    mNearClip = -1.0f;
    mFarClip = -1.0f;
    for (int i = 0; i < 3; ++i)
        mPreviousModifiers[i] = 0;
    mCameraTheta.mCurrent = mCameraTheta.mTarget = 0.0f;
    mCameraTheta.mMinChange = 0.001f;
    mCameraTheta.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    mCameraPhi.mCurrent = mCameraPhi.mTarget = 0.0f;
    mCameraPhi.mMinChange = 0.001f;
    mCameraPhi.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    mCameraRoll.mCurrent = mCameraRoll.mTarget = 0.0f;
    mCameraRoll.mMinChange = 0.001f;
    mCameraRoll.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    mFieldOfView.mCurrent = mFieldOfView.mTarget = -1.0f;
    mFieldOfView.mMinChange = 0.001f;
    mFieldOfView.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    mSubjectPosition.mCurrent = *(const Vec3*)g_subjectOrigin;
    mSubjectPosition.mTarget = *(const Vec3*)g_subjectOrigin;
    mSubjectPosition.mMinChange = *(const float*)&kPositionMinChange;
    mSubjectPosition.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    mCamOffset.mCurrent = cSPVector3(0.0f, 0.0f, 10.0f);
    mCamOffset.mTarget = cSPVector3(0.0f, 0.0f, 10.0f);
    mCamOffset.mMinChange = *(const float*)&kPositionMinChange;
    mCamOffset.mSteps = SseRoundToInt(*(const float*)&kInterpolationSteps);
    if (mConfig != 0)
        ConfigUpdated();
}

// @ 0x007da790
extern "C" void* SP_CreateMouseCameraController(cPropertyList* arg) throw(...)
{
    return new ("App", 0, 0, 0, 0) cMouseCameraController(arg);
}

// A row of a rotation, scaled.
static inline cSPVector3 ScaledRow(const float* row, float scale)
{
    return cSPVector3(row[0] * scale, row[1] * scale, row[2] * scale);
}
static inline void AddTo(cSPVector3& v, const cSPVector3& other)
{
    v.x += other.x;
    v.y += other.y;
    v.z += other.z;
}
static inline void SetTo(cSPVector3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

inline void cTransform::PreTranslateBy(const cSPVector3& v)
{
    const cSPVector3 scaled(v.x * mScale, v.y * mScale, v.z * mScale);
    const Vec3* row = (const Vec3*)mRotation.m;
    const cSPVector3 offset(row[0].x * scaled.x + row[1].x * scaled.y + row[2].x * scaled.z,
        row[0].y * scaled.x + row[1].y * scaled.y + row[2].y * scaled.z,
        row[0].z * scaled.x + row[1].z * scaled.y + row[2].z * scaled.z);
    AddTo(mTranslation, offset);
    mFlags |= 4;
    mModificationCount += 1;
}
inline void cTransform::PostTranslateBy(const cSPVector3& v)
{
    const Vec3& delta = v;
    Vec3& position = mTranslation;
    float x = position.x + delta.x;
    float y = position.y + delta.y;
    float z = position.z + delta.z;
    position.x = x;
    position.y = y;
    position.z = z;
    mFlags |= 4;
    mModificationCount += 1;
}

// Applies mouse travel since the start of the drag: 0 turns, 1 pans, 2 to 4 zoom.
// @ 0x007da2d0
void SP::cMouseCameraController_s007d_a2d0::ApplyMotion(int mode, float a, float b)
{
    switch (mode) {
    case 1: {
        float panX = a * kNegFour;
        float panY = b * kNegFour;
        if (mExponential) {
            float scale = mStartCameraDistance * mExponentialPanScale;
            panX *= scale;
            panY *= scale;
        }
        if (mPanSubjectPos) {
            // Move the subject in the plane of the screen.
            cTransform camera;
            camera.PreRotate((const Matrix3_s005b_5110&)mCameraBaseOrientation);
            ((cSPTransform&)camera).PreRotateY(-mCameraTheta.mCurrent);
            camera.PreRotateX(mCameraPhi.mCurrent);
            ((MatX&)camera).Rotate(mCameraRoll.mCurrent);
            const cSPVector3& up = ScaledRow(camera.mRotation.m + 6, panY);
            cSPVector3 position = ScaledRow(camera.mRotation.m, panX);
            AddTo(position, mStartSubjectPosition);
            SetTo(mSubjectPosition.mCurrent, position.x - up.x, position.y - up.y, position.z - up.z);
            mSubjectPosition.mTarget = mSubjectPosition.mCurrent;
        } else {
            mCamOffset.mTarget.x = mCamOffset.mCurrent.x = mStartCameraOffsetX + panX;
            mCamOffset.mTarget.y = mCamOffset.mCurrent.y = mStartCameraOffsetY + panY;
        }
        return;
    }
    case 2:
    case 3:
    case 4:
        switch (mode) {
        case 4:   // the larger of the two
            if (fabsf(b) > fabsf(a))
                a = b * kNegFour;
            else
                a = a * kNegFour;
            break;
        case 3:
            a = b * kNegFour;
            break;
        case 2:
            a = a * 4.0f;
            break;
        }
        if (mExponential)
            mCamOffset.mCurrent.z = expf(a) * mStartCameraDistance;
        else
            mCamOffset.mCurrent.z = mStartCameraDistance + a;
        mCamOffset.mTarget.z = mCamOffset.mCurrent.z;
        return;
    case 0: {
        static float sHalfTurn = 3.1415927410125732f;   // 0x0153e5c0
        mCameraTheta.mTarget = mCameraTheta.mCurrent = sHalfTurn * a + mStartCameraTheta;
        mCameraPhi.mCurrent = mStartCameraPhi - sHalfTurn * b;
        if (mCameraMinPitch > mCameraPhi.mCurrent)
            mCameraPhi.mCurrent = mCameraMinPitch;
        if (mCameraPhi.mCurrent > mCameraMaxPitch)
            mCameraPhi.mCurrent = mCameraMaxPitch;
        mCameraPhi.mTarget = mCameraPhi.mCurrent;
        return;
    }
    }
}

// The camera's transform: turned around the subject, then moved back from it by the camera offset.
// @ 0x007da5f0
void SP::cMouseCameraController_s007d_a2d0::BuildTransform(cTransform* out)
{
    if (mCameraMinZoomDistance > mCamOffset.mCurrent.z)
        mCamOffset.mCurrent.z = mCameraMinZoomDistance;
    if (mCamOffset.mCurrent.z > mCameraMaxZoomDistance)
        mCamOffset.mCurrent.z = mCameraMaxZoomDistance;

    out->PreRotate((const Matrix3_s005b_5110&)mCameraBaseOrientation);
    ((cSPTransform*)out)->PreRotateY(-mCameraTheta.mCurrent);
    out->PreRotateX(mCameraPhi.mCurrent);
    ((MatX*)out)->Rotate(mCameraRoll.mCurrent);
    const cSPVector3 offset(mCamOffset.mCurrent.x, -mCamOffset.mCurrent.z, -mCamOffset.mCurrent.y);
    out->PreTranslateBy(offset);
    out->PostTranslateBy(mSubjectPosition.mCurrent);
}

// Turns a modifier combination into a camera motion (scaled mouse travel) and remembers the last three modifiers.
// @ 0x007da800
bool SP::cMouseCameraController_s007d_a2d0::ProcessInput(float x, float y, int modifier)
{
    if (modifier != 0) {
        int motion;
        float scale;
        bool moves = true;
        if (mIsMayaStyle) {
            if (modifier == 0x1c || modifier == 0x24) {
                scale = mZoomScale;
                motion = 4;
            } else if (modifier == 0x14) {
                scale = mTranslateScale;
                motion = 1;
                if (((cAppHasState*)this)->Check())
                    moves = false;
            } else if (modifier == 0xc) {
                scale = mRotateScale;
                motion = 0;
                if (((cAppHasState*)this)->Check())
                    moves = false;
            } else {
                moves = false;
            }
        } else if (modifier == 0x10 || modifier == 0xa) {
            scale = mTranslateScale;
            motion = 1;
        } else if (modifier == 0x20 || modifier == 9) {
            scale = mZoomScale;
            motion = 3;
        } else if (modifier == 8) {
            scale = mRotateScale;
            motion = 0;
        } else {
            moves = false;
        }
        if (moves) {
            float dx = x - mAnchorX;
            float dy = y - mAnchorY;
            dx *= scale;
            dy *= scale;
            ApplyMotion(motion, dx * 0.0025f, dy * 0.0025f);
        }

        mPrevModIndex++;
        if (mPrevModIndex >= 3)
            mPrevModIndex = 0;
        mPreviousModifiers[mPrevModIndex] = modifier;
        return true;
    }
    return false;
}

// @ 0x007da910
bool SP::cMouseCameraController_s007d_a2d0::StartDrag(int a, int b, int c, int d)
{
    mStartCameraTheta    = mCameraTheta.mCurrent;
    mStartCameraPhi      = mCameraPhi.mCurrent;
    mStartCameraOffsetX  = mCamOffset.mCurrent[0];
    mStartCameraOffsetY  = mCamOffset.mCurrent[1];
    mStartCameraDistance = mCamOffset.mCurrent[2];
    mStartSubjectPosition = mSubjectPosition.mCurrent;

    float v = a * mWheelZoomScale * 0.0025f;
    v *= -4.0f;
    if (mExponential)
        mCamOffset.mCurrent[2] = expf(v) * mStartCameraDistance;
    else
        mCamOffset.mCurrent[2] = mStartCameraDistance + v;
    mCamOffset.mTarget[2] = mCamOffset.mCurrent[2];
    return false;
}

// The identity transform about the subject's origin (retail inlines it).
__forceinline EA::Swarm::cTransform::cTransform()
{
    mFlags = 0;
    mModificationCount = 0;
    mTranslation.x = g_subjectOrigin[0];
    mTranslation.y = g_subjectOrigin[1];
    mTranslation.z = g_subjectOrigin[2];
    mScale = 1.0f;
    mRotation.Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_identity3_1637eb8);
}

// One step of the camera's smoothing: every animated value moves the fraction t towards its target.
static float sPi = 3.1415927410125732f;   // 0x0153e5c0

__forceinline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

__forceinline float WrapToRange(float v, float lo, float hi)
{
    const float range = hi - lo;
    if (range <= 0.0f)
        return v;
    while (v < lo)
        v += range;
    while (v >= hi)
        v -= range;
    return v;
}

__forceinline void StepTowards(SP::tLerpAngle_s007d_a2d0& angle, float t)
{
    angle.mCurrent = angle.mCurrent + WrapToRange(angle.mTarget - angle.mCurrent, -sPi, sPi) * t;
}

__forceinline void StepTowards(SP::tLerpVector3& v, float t)
{
    AddTo(v.mCurrent, Scaled(Difference(v.mTarget, v.mCurrent), t));
}

__forceinline void StepTowards(SP::tLerpScalar& s, float t)
{
    const float d = s.mTarget - s.mCurrent;
    if (fabsf(d) < s.mMinChange)
        s.mCurrent = s.mTarget;
    else
        s.mCurrent += d * t;
}

// @ 0x007da9f0
void SP::cMouseCameraController_s007d_a2d0::Update(int a, void* ed)
{
    SP::cViewer* const viewer = (SP::cViewer*)ed;
    if (mFieldOfView.mCurrent > 0.0f)
        viewer->SetViewAngle(mFieldOfView.mCurrent * kRadToDeg);
    const float nearClip = mNearClip;
    if (nearClip > 0.0f)
        viewer->SetNearClip(nearClip);
    const float farClip = mFarClip;
    if (farClip > 0.0f)
        viewer->SetFarClip(farClip);

    EA::Swarm::cTransform transform;
    BuildTransform((cTransform*)&transform);
    viewer->SetBasisPtr(&transform);

    StepTowards(mCameraTheta, k01);
    StepTowards(mCameraPhi, k01);
    StepTowards(mCameraRoll, k01);
    StepTowards(mCamOffset, k01);
    StepTowards(mSubjectPosition, k01);

    // A field of view of -1 is unset: it takes the other value at once.
    if (mFieldOfView.mCurrent == -1.0f && mFieldOfView.mTarget > 0.0f)
        mFieldOfView.mCurrent = mFieldOfView.mTarget;
    else if (mFieldOfView.mTarget == -1.0f && mFieldOfView.mCurrent > 0.0f)
        mFieldOfView.mTarget = mFieldOfView.mCurrent;
    else
        StepTowards(mFieldOfView, k01);
}
