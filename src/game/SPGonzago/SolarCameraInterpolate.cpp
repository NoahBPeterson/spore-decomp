// src/game/SPGonzago/SolarCameraInterpolate.cpp -- how the camera over the solar system and the galaxy moves on in a frame.
// Object file: SPGonzago/SPSolarSystemCameraController.obj.  In a file of its own because it needs RW_MATH_CONSTRUCTORS, which
// the rest of SPSolarSystemCameraController.cpp is written without.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "EA/Messaging/Server.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cTransform.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SPGonzago/SolarCamera.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix3;

struct cSPCameraControllerSolarSystem {                 // the part that is in SPSolarSystemCameraController.cpp
    float FUN_01017410(float distance);                 // 0x01017410, how far the view turns in a millisecond
};

enum { kSolarSystem = 1, kGalaxy = 2 };                 // GetUniverseContext
enum { kMsgCameraBlendDone = 0x580d038 };

extern float gSolarMinZoomDistance;
extern float gSolarMaxZoomDistance;
extern float gGalaxyMinZoomDistance;
extern float gGalaxyMaxZoomDistance;
extern float gCameraHalfPi;                             // 0x015b6dd4
extern float gCameraPi;                                 // 0x015b6dd8
extern float gCameraFullCircle;                         // 0x015b6dc8
extern const Vector3 gCameraUp;                         // 0x015b6df4
extern const Matrix3 gCameraIdentity;                   // 0x016dda40
extern const Vector3 gCameraOrigin;                     // 0x016dda64
static float gCameraTwoPi = 6.2831855f;                 // 0x016dda3c
static float gCameraBlendDuration = 1.0f;               // 0x015b6d90, seconds

inline EA::Swarm::cTransform::cTransform() : mFlags(0), mModificationCount(0), mTranslation(gCameraOrigin), mScale(1.0f)
{
    mRotation.Assign(gCameraIdentity);
}
inline const Matrix3& EA::Swarm::cTransform::Rotation() const { return mRotation; }
inline void EA::Swarm::cTransform::SetRotation(const Matrix3& m)
{
    mRotation = m;
    mFlags |= kHasRotation;
    ++mModificationCount;
}

__forceinline float Dot(const Vector3& v, float x, float y, float z) { return v.x * x + v.y * y + v.z * z; }
struct Product : Matrix3 {
    __forceinline Product(const Matrix3& a, const Matrix3& b)
    {
        xAxis.x = Dot(a.xAxis, b.xAxis.x, b.yAxis.x, b.zAxis.x);
        xAxis.y = Dot(a.xAxis, b.xAxis.y, b.yAxis.y, b.zAxis.y);
        xAxis.z = Dot(a.xAxis, b.xAxis.z, b.yAxis.z, b.zAxis.z);
        yAxis.x = Dot(a.yAxis, b.xAxis.x, b.yAxis.x, b.zAxis.x);
        yAxis.y = Dot(a.yAxis, b.xAxis.y, b.yAxis.y, b.zAxis.y);
        yAxis.z = Dot(a.yAxis, b.xAxis.z, b.yAxis.z, b.zAxis.z);
        zAxis.x = Dot(a.zAxis, b.xAxis.x, b.yAxis.x, b.zAxis.x);
        zAxis.y = Dot(a.zAxis, b.xAxis.y, b.yAxis.y, b.zAxis.y);
        zAxis.z = Dot(a.zAxis, b.xAxis.z, b.yAxis.z, b.zAxis.z);
    }
};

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
inline float SteepestPhi(int context)
{
    if (context != kGalaxy)
        return gCameraHalfPi;
    return gCameraPi * 0.75f;
}
inline float SmoothStep(float value, float low, float high)
{
    const float t = (SseClamp(value, low, high) - low) / (high - low);
    return (3.0f - t * 2.0f) * t * t;
}
inline float ShortestTurn(float angle)
{
    if (angle > gCameraPi)
        return angle - gCameraTwoPi;
    if (-gCameraPi > angle)
        return angle + gCameraTwoPi;
    return angle;
}
// The angle that belongs to a distance.  It does not use the camera, but the original calls it as a member.
inline float GetTargetPhi(SP::cSPCameraControllerSolarSystem* camera, int context, float distance)
{
    typedef float (__thiscall* Function)(SP::cSPCameraControllerSolarSystem* camera, int context, float distance);
    return ((Function)FUN_010175b0)(camera, context, distance);
}

// The effects of cSPSpaceGfx that turn with the camera.
struct GalaxyEffects {
    char pad00[0x2c];
    EA::Swarm::cIVisualEffect* mpGalaxyBackgroundGalaxies;                      // +0x2c  sg_galaxy_background_galaxies
};
inline EA::Swarm::cIVisualEffect*& BackgroundGalaxies() { return ((GalaxyEffects*)SP::SpaceGfx())->mpGalaxyBackgroundGalaxies; }

// @ 0x0101a330
void SP::cSPCameraControllerSolarSystem::Interpolate(uint64_t ms)
{
    const float dt = (float)ms;
    const float seconds = dt * 0.001f;
    const int context = GetUniverseContext();
    const float nearest = NearestZoom(context);
    const float farthest = FarthestZoom(context);
    const float zoom = mZoom;

    // What the player added to the angle shrinks to nothing on the way to the nearest or farthest distance.
    const float limit = zoom > mPreviousZoom ? farthest : nearest;
    if (mPreviousZoom != limit)
        mPhiOffset = (zoom - limit) * mPhiOffset / (mPreviousZoom - limit);
    const float phi = GetTargetPhi(this, context, zoom);
    mPhi = SseClamp(mPhiOffset + phi, 0.1f, SteepestPhi(context));

    if (gCameraBlendDuration > mBlendTime) {
        mBlendTime += seconds;
        const float amount = SmoothStep(mBlendTime, 0.0f, gCameraBlendDuration);
        const float fromTheta = mFromTheta;
        float turn = ShortestTurn(fmodf(mToTheta - fromTheta, gCameraTwoPi));
        mTheta = turn * amount + fromTheta;
        const float fromPhi = mFromPhi;
        turn = fmodf(mToPhi - fromPhi, gCameraTwoPi);
        float shortest;
        if (turn > gCameraPi)
            shortest = turn - gCameraTwoPi;
        else if (-gCameraPi > turn)
            shortest = turn + gCameraTwoPi;
        else
            shortest = turn;
        mPhi = shortest * amount + fromPhi;
        mPhiOffset = mPhi - phi;
    } else if (mBlending) {
        mBlending = false;
        SP::MessageServer()->MessageSend(kMsgCameraBlendDone, 0, 0);
    }

    if (context == kGalaxy) {
        // The galaxy turns under the camera, and the galaxies behind it turn along.
        const float spin = ((::cSPCameraControllerSolarSystem*)this)->FUN_01017410(zoom) * dt;
        mTheta += spin;
        EA::Swarm::cTransform transform;
        EA::Swarm::cIVisualEffect*& galaxies = BackgroundGalaxies();
        galaxies->GetSourceTransform(&transform);
        Matrix3 rotation;
        rotation.Assign(Matrix33FromAxisAngle(gCameraUp, spin));
        transform.SetRotation(Product(transform.Rotation(), rotation));
        BackgroundGalaxies()->SetSourceTransform(transform);
    }

    float theta = fmodf(mTheta, gCameraFullCircle);
    if (theta >= 3.1415927f)
        theta -= gCameraFullCircle;
    mTheta = theta;
    mPreviousZoom = zoom;
    mZoomFraction = SseClamp((mZoom - nearest) / (farthest - nearest), 0.0f, 1.0f);
}
