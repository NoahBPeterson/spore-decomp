// Slice s00d22300: SP::cCreatureCamera::ManageAutoCameraMovement(float dt)  (PDB candidate, caller-scored)
//
// Creature-stage auto camera: when the avatar moves, swing the camera's target theta (+0x174)
// toward the avatar's direction of travel, and ease the camera pitch (+0x178) toward the
// auto-pitch range while the avatar is moving.
// Retail layout of cCreatureCamera differs from the 2008 PDB inside tCameraData; the members
// used here are named by offset where the PDB doesn't pin them. From 0x23c on the retail
// layout is the PDB's shifted by -8 (mbAutoPitchActive 0x23c, mAvatarMovingAutoPitchFar 0x240,
// ...Close 0x248, ...InterpTime 0x250); mbActive stays at 0x314.
// Local names from the 2008 dev build's S_REGREL32 records (destination, cameraToAvatar,
// avatarToDest, pctRotating, distance, angleToDestination, desiredDir); that build differs (debug draw).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include <math.h>
#include "types.h"
#include "sse_helpers.h"

template<class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

#include "../../../src/game/include/SP/eGameMode.h"
#define RW_MATH_CONSTRUCTORS   // vectors are copied component by component, as retail does
#include "../../../src/game/include/rw/math/fpu/VectorTemplates.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Vector2 { float x, y; };
struct cSPVector3 : Vector3 {
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : Vector3(ax, ay, az) {}
    cSPVector3(const Vector3& v) : Vector3(v.x, v.y, v.z) {}
};

inline bool operator!=(const Vector3& a, const Vector3& b) { return !(a.x == b.x && a.y == b.y && a.z == b.z); }
__forceinline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
__forceinline Vector3 operator-(const cSPVector3& a, const cSPVector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vector3 operator+(const cSPVector3& a, const cSPVector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
__forceinline Vector3 Scaled(const cSPVector3& v, float s) { return Vector3(v.x * s, v.y * s, v.z * s); }
// the direction v without its part along the unit normal n (not normalised)
__forceinline cSPVector3 ProjectDirection(const cSPVector3& v, const cSPVector3& n) { return v - Scaled(n, Dot(v, n)); }

inline bool InRange(float value, float lo, float hi) { return value <= hi && value >= lo; }
static inline float Decay(float dt, float time) { return (float)exp((double)(dt / time) * (double)-0.30103f); }
static inline float Lerp(float a, float b, float t) { return a + (b - a) * t; }
// the share of the way to its target that a value covers in dt
static inline float ShareOf(float dt, float time) { return 1.0f - Decay(dt, time); }
static inline float Approach(float value, float target, float dt, float time) { return Lerp(value, target, ShareOf(dt, time)); }

extern float kSmallRotation;   // 0x01567dbc, 5 degrees
// Turns the direction `from` towards `to` by the fraction t: along the arc, or straight when the two are close.
extern "C" __declspec(noinline) inline cSPVector3 RotateTowards_00b0fd00(const cSPVector3& from, const cSPVector3& to, float t) throw(...)   // 0x00b0fd00
{
    float cosAngle = Dot(from, to);
    if (cosAngle > cosf(kSmallRotation)) {
        cSPVector3 result = to;
        result = result - from;
        result = result * t;
        result = result + from;
        return result;
    }
    float angle = acosf(SseClamp(cosAngle, -1.0f, 1.0f));
    cSPVector3 fromPart = from * sinf((1.0f - t) * angle) * (1.0f / sinf(angle));
    cSPVector3 toPart = to * sinf(t * angle) * (1.0f / sinf(angle));
    return fromPart + toPart;
}
static inline float AbsValue(float v) { return v >= 0.0f ? v : -v; }
// are the two vectors within tolerance?
__declspec(noinline) inline int FUN_00d21ca0(const Vector3* a, const Vector3* b, float tolerance)   // 0x00d21ca0
{
    if (AbsValue(a->x - b->x) <= tolerance) {
        if (AbsValue(a->y - b->y) <= tolerance) {
            if (AbsValue(a->z - b->z) <= tolerance)
                return 1;
        }
    }
    return 0;
}
void IsAppWindowActive();                           // 0x00805180, Spui/SPUIHelpers.cpp
struct ContextInfo { char pad[0x5c]; int field_5c; };
struct Spatial { ContextInfo* GetContext(); };      // 0x00c41ec0
struct cRoad;
int* __fastcall GetApproachPoint(cRoad* road);      // 0x00c421f0, where the locomotion object stands

extern Vector3 gCameraZeroVec;   // 0x0169deb0

namespace SP {
__declspec(noinline) inline cSPVector3 normalized_safe(const cSPVector3& v)                 // 0x00449c20
{
    float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
float Dot3(const Vector3& v);                                // 0x004885d0, v.v

class cSPCreatureAnimal { public: char pad[0xc0]; Spatial mLocomotion; };
class cGameNounManager { public: cSPCreatureAnimal* GetAvatar(); };   // 0x00b1fdb0
cGameNounManager* NounManager();                             // 0x00b3d300

class cGameTimeManager { public: char pad[0x48]; uint8_t mPauseFlags; };
cGameTimeManager* GameTimeManager();                         // 0x00b3d380

class cGameViewManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void ProjectPosition(Vector3& pos, int mode, Vector3 dir);   // +0x38
};
cGameViewManager* GameViewManager();                         // 0x00b3d240

eGameMode GetCurrentGameMode();                              // 0x00b5b800

// statics of this module
extern bool    sAvatarPosUnchanged;        // 0x0169de85
extern float   sAutoThetaSpeed;            // 0x0169de8c
extern Vector3 sLastAvatarPos;             // 0x0169df04
// tuning (cCreatureCamera::ReloadTuning, see s00d247f0)
extern float g_15827a4;   // theta catch-up rate
extern float g_15827a8;   // distance normalizer
extern float g_15827ac;   // max theta step
extern float g_15827b4;   // moving speed threshold
extern float g_15827dc;   // theta speed accel
extern float g_15827e0;   // theta speed decel
extern float g_1582870;   // max angle
extern float g_1582874;   // min angle

class cCreatureCamera {
public:
    void ManageAutoCameraMovement(float dt);

    char pad0[0x48];
    /* 048 */ cSPVector3 mVec48;
    char pad54[0xac - 0x54];
    /* 0ac */ cSPVector3 mAvatarVelocity;
    char padb8[0x100 - 0xb8];
    /* 100 */ float mCurrentDistance;
    char pad104[0x114 - 0x104];
    /* 114 */ cSPVector3 mVec114;
    char pad120[0x134 - 0x120];
    /* 134 */ float mField134;
    char pad138[0x174 - 0x138];
    /* 174 */ float mTargetTheta;
    /* 178 */ float mTargetPhi;
    char pad17c[0x1ec - 0x17c];
    /* 1ec */ int mField1ec;
    /* 1f0 */ int mField1f0;
    char pad1f4[0x214 - 0x1f4];
    /* 214 */ float mMaxCameraDistance;
    char pad218[0x23c - 0x218];
    /* 23c */ bool mbAutoPitchActive;
    /* 240 */ Vector2 mAvatarMovingAutoPitchFar;
    /* 248 */ Vector2 mAvatarMovingAutoPitchClose;
    /* 250 */ float mAvatarMovingAutoPitchInterpTime;
    char pad254[0x2b8 - 0x254];
    /* 2b8 */ float mField2b8;
    char pad2bc[0x314 - 0x2bc];
    /* 314 */ bool mbActive;
};

// @ 0x00d22300
void cCreatureCamera::ManageAutoCameraMovement(float dt)
{
    cSPCreatureAnimal* avatar = NounManager()->GetAvatar();
    if (!((char (*)())IsAppWindowActive)() || !avatar)
        return;

    float pctRotating = 0.0f;
    cSPVector3 cameraToAvatar(gCameraZeroVec);
    cSPVector3 avatarToDest(gCameraZeroVec);
    Spatial* loco = &avatar->mLocomotion;
    {
    cSPVector3 destination(*(const Vector3*)GetApproachPoint((cRoad*)loco));
    if (destination != sLastAvatarPos) {
        sLastAvatarPos = destination;
        sAvatarPosUnchanged = false;
    }

    if (fabsf(mField134) <= 1.0f && mField2b8 > 2.0f) {
        GameViewManager()->ProjectPosition(destination, 1, gCameraZeroVec);
        if (destination.z * destination.z + destination.y * destination.y + destination.x * destination.x > 0.0f) {
            cameraToAvatar = normalized_safe(mVec114 - mVec48);
            cameraToAvatar = normalized_safe(ProjectDirection(cameraToAvatar, normalized_safe(mVec48)));
            avatarToDest = normalized_safe(destination - mVec114);
            avatarToDest = normalized_safe(ProjectDirection(avatarToDest, normalized_safe(mVec114)));
            Vector3 off = mVec114 - destination;
            float distance = sqrtf(off.x * off.x + off.y * off.y + off.z * off.z);
            float angleToDestination = acosf(SseClamp(Dot(avatarToDest, cameraToAvatar), -1.0f, 1.0f));
            if (distance > 1.5258789e-05f && InRange(angleToDestination, g_1582874, g_1582870)
                && loco->GetContext()->field_5c != 0)
                pctRotating = Min(distance / g_15827a8, 1.0f);
        }
    } else {
        if (loco->GetContext()->field_5c != 0 && mField1ec != 1 && mField1f0 != 1
            && !(GameTimeManager()->mPauseFlags & 1) && !sAvatarPosUnchanged
            && (destination.x * destination.x + destination.z * destination.z) + destination.y * destination.y > 0.0f
            && Dot3(mAvatarVelocity) > g_15827b4 * g_15827b4) {
            cameraToAvatar = normalized_safe(mVec114 - mVec48);
            cameraToAvatar = normalized_safe(ProjectDirection(cameraToAvatar, normalized_safe(mVec114)));
            avatarToDest = normalized_safe(destination - mVec114);
            avatarToDest = normalized_safe(ProjectDirection(avatarToDest, normalized_safe(mVec114)));
            Vector3 off = mVec114 - destination;
            float distance = sqrtf(off.y * off.y + off.z * off.z + off.x * off.x);
            float angleToDestination = acosf(SseClamp(Dot(avatarToDest, cameraToAvatar), -1.0f, 1.0f));
            if (InRange(angleToDestination, g_1582874, g_1582870)
                && !(char)FUN_00d21ca0(&cameraToAvatar, &avatarToDest, 1.5258789e-05f) && distance > 1.5258789e-05f)
                pctRotating = Min(distance / g_15827a8, 1.0f);
        }
    }
    }

    if (fabsf(pctRotating) > 1.5258789e-05f && !mbActive) {
        float rate = Min(1.0f, g_15827a4 * dt);
        sAutoThetaSpeed = SseClamp(rate * pctRotating, sAutoThetaSpeed - g_15827e0, g_15827dc + sAutoThetaSpeed);
        float angleToDestination;
        {
            cSPVector3 desiredDir = normalized_safe(RotateTowards_00b0fd00(cameraToAvatar, avatarToDest, SseClamp(sAutoThetaSpeed, 0.0f, 1.0f)));
            angleToDestination = acosf(SseClamp(Dot(desiredDir, cameraToAvatar), -1.0f, 1.0f));
        }
        cSPVector3 turnAxis = normalized_safe(Cross(cameraToAvatar, normalized_safe(mVec48)));
        float sign = (Dot(turnAxis, avatarToDest) < 0.0f) ? 1.0f : -1.0f;
        mTargetTheta += SseClamp(sign * angleToDestination, -g_15827ac, g_15827ac);
    } else {
        sAutoThetaSpeed = 0.0f;
    }

    if (!sAvatarPosUnchanged && !(GameTimeManager()->mPauseFlags & 1)) {
        if (!mbActive && mField1ec != 2 && Dot3(mAvatarVelocity) > g_15827b4 * g_15827b4
            && (mField2b8 > 2.0f || loco->GetContext()->field_5c != 0))
            mbAutoPitchActive = true;
    } else {
        mbAutoPitchActive = false;
    }

    if (mbAutoPitchActive && GetCurrentGameMode() != (eGameMode)0x1654c10) {
        float t = SseClamp((mMaxCameraDistance - mCurrentDistance) / mMaxCameraDistance, 0.0f, 1.0f);
        float hi = (mAvatarMovingAutoPitchClose.y - mAvatarMovingAutoPitchFar.y) * t + mAvatarMovingAutoPitchFar.y;
        float lo = (mAvatarMovingAutoPitchClose.x - mAvatarMovingAutoPitchFar.x) * t + mAvatarMovingAutoPitchFar.x;
        float target = SseClamp(mTargetPhi, lo, hi);
        mTargetPhi = Approach(mTargetPhi, target, dt, mAvatarMovingAutoPitchInterpTime);
    }
}

}  // namespace SP
