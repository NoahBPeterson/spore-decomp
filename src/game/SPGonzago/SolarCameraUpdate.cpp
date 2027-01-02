// src/game/SPGonzago/SolarCameraUpdate.cpp -- a frame of the camera over the solar system and the galaxy.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "cSPVector3.h"
#include "cSPMatrix4.h"
#include "SP/cViewer.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SPGonzago/SolarCamera.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

enum { kSolarSystem = 1, kGalaxy = 2 };                 // GetUniverseContext
enum CameraState { kFollowNothing = 0, kFollowPlanet = 1, kFollowUFO = 2, kLeaveSystem = 3, kEnterSystem = 4 };

extern float gSolarMinZoomDistance;
extern float gSolarMaxZoomDistance;
extern float gGalaxyMinZoomDistance;
extern float gGalaxyMaxZoomDistance;
extern float gSolarNearViewAngle;                       // 0x016dd350
extern float gSolarFarViewAngle;                        // 0x016dd34c
extern float gGalaxyNearViewAngle;                      // 0x016dd358
extern float gGalaxyFarViewAngle;                       // 0x016dd354
extern float gCameraNearClip;                           // 0x016dd43c
extern float gCameraFarClip;                            // 0x016dd438
extern float gCameraViewAngle;                          // 0x016dd434
extern float gSolarLeaveDistance;                       // 0x016dd3b8, farther out the camera leaves the system
extern float gSolarUFODistance;                         // 0x016dd3cc, nearer than this it follows the UFO
extern float gGalaxyEnterDistance;                      // 0x016dd380, nearer than this it enters a system
extern const Vector3 gCameraDefaultFocus;               // 0x016dd444
extern float gCameraFocusSpeed;                         // 0x015b6db8
extern float gCameraZoomDamping;                        // 0x015b6db4
extern float gCameraEmptySystemDistance;                // 0x015b6db0, the nearest in a system without planets
extern bool gCameraShakeEnabled;                        // 0x015b6dac
extern float gCameraShakePhase;                         // 0x016dda7c, seconds
extern float gCameraShakeZoomRate;                      // 0x016dd430
extern float gCameraShakeThetaRate;                     // 0x016dd42c
extern float gCameraShakePhiRate;                       // 0x016dd428
extern float gCameraShakeZoomSize;                      // 0x016dd424
extern float gCameraShakeThetaSize;                     // 0x016dd420
extern float gCameraShakePhiSize;                       // 0x016dd41c
extern const Vector3 gCameraUp;                         // 0x015b6df4

// The same camera, under the names SPSolarSystemCameraController.cpp defines its other functions by.
struct UFO {
    void aea0(float seconds);                           // 0x0101aea0, the mouse wheel
    void b160(float wheel, float seconds);              // 0x0101b160, zooms with it
};
class cSPSpacePlanetCameraController {
public:
    float GetZoomSpeed(bool accelerated, bool zoomingOut);                  // 0x01017790
};
void FUN_01017390();

struct cNibbleHolder { bool HasBits(); };                                   // 0x00b18e40, the space game is busy
struct Obj48 { bool CanHavePlanets() const; };                              // 0x00c8b800, a star

// What this file reads of the planet, the UFO and the object TribeRelationshipManager returns.
struct SpatialObject {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual const Vector3* GetPosition();
};
struct cSPPlayerInventory {
    char pad00[0x34];
    SpatialObject mSpatial;                             // +0x34
    char pad38[0x718 - 0x38];
    Vector3 mSavedPosition;                             // +0x718
    char pad724[0x74c - 0x724];
    bool mHasPosition;                                  // +0x74c
};
struct StageMode {
    char pad00[0x2c];
    int mMode;                                          // +0x2c
};

namespace port_006f2710 { void ResetEffectStates(); }   // 0x006f3290

namespace SP {
struct cSpaceLocation { const Vector3* GetPosition(); };                    // 0x00c8b360
cSPSimulatorSpaceGame* GetUFOSimulator();                                   // 0x00ffbe50
extern "C" void* SpaceGameGet();                                            // 0x01002bd0
void* TribeRelationshipManager();                                           // 0x00b3d4d0
void* GetActivePlanet();                                                    // 0x01021260
unsigned int GetActiveStarID();                                             // 0x01021230
void UpdateFocus(Vector3* focus, Vector3* velocity, const Vector3* target, float speed, float speedPerMs, float ms);
                                                                            // 0x010426a0
void UpdateZoom(float* zoom, float* velocity, float target, float speed, float damping, float ms);  // 0x01042570
void OffsetFromZoom(Vector3* out, const Vector3* orbit);                    // 0x010424c0
void BuildCameraMatrix(const Vector3* target, const Vector3* eye, const Vector3* up, float* out16);  // 0x01043580
}

inline const int& Min(const int& a, const int& b) { return b < a ? b : a; }
inline float Max(float a, float b) { return b > a ? b : a; }
inline float Product(const float& a, const float& b) { return a * b; }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float LengthSquared(Vector3 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Blend(float from, float to, float amount)
{
    float value = to - from;
    value *= amount;
    return value + from;
}

inline float NearestZoom(int context)
{
    float distance = 0.0f;
    if (context == kSolarSystem)
        distance = gSolarMinZoomDistance;
    else if (context == kGalaxy)
        distance = gGalaxyMinZoomDistance;
    return distance;
}
inline float FarthestZoom(int context)
{
    float distance = 0.0f;
    if (context == kSolarSystem)
        distance = gSolarMaxZoomDistance;
    else if (context == kGalaxy)
        distance = gGalaxyMaxZoomDistance;
    return distance;
}

inline void UpdateWheel(SP::cSPCameraControllerSolarSystem* camera, float seconds) { ((UFO*)camera)->aea0(seconds); }
inline void ZoomWithWheel(SP::cSPCameraControllerSolarSystem* camera, float wheel, float seconds)
{
    ((UFO*)camera)->b160(wheel, seconds);
}
inline void MoveFocus(Vector3* focus, Vector3* velocity, const Vector3* target, float speed, float speedPerMs, float ms)
{
    SP::UpdateFocus(focus, velocity, target, speed, speedPerMs, ms);
}

// A point with the padding the vector unit wants.
struct PaddedVector3 : Vector3 {
    float pad;
    PaddedVector3(const Vector3& v) : Vector3(v) {}
};

// @ 0x0101c080
void SP::cSPCameraControllerSolarSystem::Update(uint32_t ms, SP::cViewer* viewer)
{
    const int context = GetUniverseContext();
    UpdateWheel(this, Min(100, (int)ms) * 0.001f);
    ms = Min(100, (int)ms);
    const float dt = (float)ms;
    const float seconds = dt * 0.001f;

    cSPPlayerInventory* const ufo = GetUFOSimulator()->GetPlayerInventory();
    const int mode = ((StageMode*)TribeRelationshipManager())->mMode;
    if (mode != 1 && mode != 2 && !((cNibbleHolder*)SpaceGameGet())->HasBits())
        ZoomWithWheel(this, mWheelZoom, seconds);

    const float zoom = GetZoom();
    const float nearest = NearestZoom(context);
    const float farthest = FarthestZoom(context);
    const float fraction = (zoom - nearest) / (farthest - nearest);
    float nearClip = gCameraNearClip;
    float farClip = gCameraFarClip;
    float angle = gCameraViewAngle;
    if (context == kGalaxy) {
        angle = Blend(gGalaxyNearViewAngle, gGalaxyFarViewAngle, fraction);
    } else if (context == kSolarSystem) {
        nearClip = 1.0f;
        angle = Blend(gSolarNearViewAngle, gSolarFarViewAngle, fraction);
    }
    viewer->SetNearClip(nearClip);
    viewer->SetFarClip(farClip);
    viewer->SetViewAngle(angle);

    float& distance = mZoom;
    if (fabsf(distance - mTargetZoom) < 1.5258789e-05f)
        mSnapped = false;
    if (!mSnapped && distance > nearest && farthest > distance)
        FUN_01017390();
    if (mSnapped) {
        if (context == kSolarSystem) {
            if (zoom > gSolarLeaveDistance)
                mState = kLeaveSystem;
            else if (gSolarUFODistance > zoom)
                mState = kFollowUFO;
        } else if (gGalaxyEnterDistance > zoom) {
            mState = kEnterSystem;
        }
    } else if (context == kGalaxy && mState == kLeaveSystem) {
        mState = kFollowNothing;
    }

    // What the camera moves to.
    const bool followPlanet = context == kSolarSystem && (mState == kEnterSystem || mState == kFollowPlanet);
    Vector3 position(gCameraDefaultFocus);
    if (followPlanet) {
        SpatialObject* planet = (SpatialObject*)GetActivePlanet();
        if (planet)
            position = *planet->GetPosition();
    } else if (mState == kFollowUFO) {
        position = *ufo->mSpatial.GetPosition();
    } else if (ufo->mHasPosition) {
        if (context == kGalaxy) {
            cSpaceLocation* star = (cSpaceLocation*)GetActiveStarID();
            if (star)
                position = *star->GetPosition();
        } else if (context == kSolarSystem) {
            SpatialObject* planet = (SpatialObject*)GetActivePlanet();
            if (planet)
                position = *planet->GetPosition();
        }
    } else {
        position = ufo->mSavedPosition;
    }
    if (followPlanet && !mSnapped && ufo->mHasPosition && 0.04f > LengthSquared(mFocus - position))
        mState = kFollowNothing;                        // it is there

    MoveFocus(&mFocus, &mFocusVelocity, &position, gCameraFocusSpeed, gCameraFocusSpeed * 0.001f, dt);
    const float speed =
        ((cSPSpacePlanetCameraController*)this)->GetZoomSpeed(mSnapped, distance > mTargetZoom) * 0.001f;
    UpdateZoom(&distance, &mZoomVelocity, mTargetZoom, speed, speed * gCameraZoomDamping, dt);
    if (!mSnapped)
        distance = SseClamp(distance, nearest, farthest);

    Vector3 orbit((const Vector3&)distance);            // mZoom, mTheta, mPhi
    if (context == kSolarSystem && !((Obj48*)GetActiveStarID())->CanHavePlanets() && gCameraEmptySystemDistance > orbit.x)
        orbit.x = gCameraEmptySystemDistance;
    if (gCameraShakeEnabled) {
        const float swing = Product(gCameraShakeZoomRate, dt * 0.001f + gCameraShakePhase);
        const float nearestShake = distance * 0.5f;
        gCameraShakePhase = dt * 0.001f + gCameraShakePhase;
        orbit.x += sinf(swing) * gCameraShakeZoomSize;
        orbit.x = Max(orbit.x, nearestShake);
        orbit.y += sinf(gCameraShakeThetaRate * gCameraShakePhase) * gCameraShakeThetaSize;
        orbit.z += sinf(gCameraShakePhiRate * gCameraShakePhase) * gCameraShakePhiSize;
        orbit.z = Max(orbit.z, 0.01f);
    }

    Vector3 direction;
    OffsetFromZoom(&direction, &orbit);
    Interpolate(ms);
    const Vector3 eye = FUN_010180e0(mFocus, direction, 0);
    {
        const PaddedVector3 target(eye + direction);
        cSPMatrix4 matrix;
        BuildCameraMatrix(&target, &eye, &gCameraUp, (float*)&matrix);
        viewer->SetTransform(matrix);
        port_006f2710::ResetEffectStates();
    }
}
