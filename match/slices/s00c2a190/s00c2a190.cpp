// UpdateCreatureMoveVelocity (0x00c2a190, 3730 bytes; name guessed). Called only from the
// creature steering update at 0x00c2d220 as f(state, creature).
// Splits the creature's velocity into the planet-normal ("vertical") and tangential parts,
// handles flying/falling (gravity impulse with an optional hover bob), picks a target ground
// speed, steers toward the current locomotion goal (or the player-controlled direction while
// the creature is the avatar), and when the goal is reached pops the next waypoint or stops.
// Layouts: Spore ModAPI cCreatureBase / cLocomotiveObject / cLocomotionRequest (retail offsets
// confirmed in the disassembly).
// normalized_safe, OrientationTowards and SteerTowards have a body here because retail compiles them in this unit or
// its headers: cl then knows that the locals passed to them do not escape.
//
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include "sse_helpers.h"
#include <math.h>

struct RwVector3 {
    float x, y, z;
    RwVector3() {}
    RwVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    RwVector3(const RwVector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct cSPVector3 : public RwVector3 {
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : RwVector3(ax, ay, az) {}
    cSPVector3(const RwVector3& v) : RwVector3(v) {}
    cSPVector3& operator=(const RwVector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const cSPVector3 gSteeringZeroVector;   // 0x0168dd78

inline bool operator==(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
inline bool operator!=(const cSPVector3& a, const cSPVector3& b) { return !(a == b); }
__forceinline RwVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    RwVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline RwVector3 operator-(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
__forceinline RwVector3 operator*(const cSPVector3& a, float s)
{
    RwVector3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
__forceinline RwVector3 operator*(float s, const cSPVector3& a)
{
    RwVector3 r;
    r.x = s * a.x;
    r.y = s * a.y;
    r.z = s * a.z;
    return r;
}

__forceinline float Square(float v) { return v * v; }
__forceinline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
__forceinline float LengthSquared(const cSPVector3& a) { return a.x * a.x + a.y * a.y + a.z * a.z; }
__forceinline float Length(const cSPVector3& a) { return sqrtf(LengthSquared(a)); }
__forceinline float Distance(const cSPVector3& a, const cSPVector3& b) { return Length(a - b); }
__forceinline float DistanceSquared(const cSPVector3& a, const cSPVector3& b) { return LengthSquared(a - b); }
__forceinline cSPVector3 Normalized(cSPVector3 a)
{
    cSPVector3 r(a * (1.0f / sqrtf(LengthSquared(a))));
    return r;
}
// Unit vectors; the epsilon keeps a zero vector finite. DirectionOf converts to cSPVector3 first, as retail does for the goal.
__forceinline cSPVector3 SafeNormalized(const RwVector3& a)
{
    cSPVector3 r(a * (1.0f / sqrtf(LengthSquared(a) + 1e-8f)));
    return r;
}
__forceinline cSPVector3 DirectionOf(const cSPVector3& a)
{
    cSPVector3 r(a * (1.0f / sqrtf(LengthSquared(a) + 1e-8f)));
    return r;
}
__forceinline float HeightAlong(const RwVector3& up, const RwVector3& p) { return up.z * p.z + up.y * p.y + up.x * p.x; }
__forceinline RwVector3 Reject(const cSPVector3& v, const cSPVector3& n) { return v - n * Dot(v, n); }

// The scaling helpers below differ in when they load the components; retail shows all three.
__forceinline RwVector3 DividedBy(const RwVector3& a, const float& divisor) { return a * (1.0f / divisor); }
__forceinline RwVector3 QuotientOf(const RwVector3& a, const float& divisor)
{
    const float scale = 1.0f / divisor;
    const float x = a.x * scale;
    const float y = a.y * scale;
    const float z = a.z * scale;
    RwVector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
__forceinline cSPVector3 UnitFrom(const RwVector3& a, const float& length)
{
    cSPVector3 r(QuotientOf(a, length));
    return r;
}
__forceinline RwVector3 ScaledBy(const RwVector3& a, const float& scale)
{
    const float x = a.x;
    const float y = a.y;
    const float z = a.z;
    RwVector3 r;
    r.x = x * scale;
    r.y = y * scale;
    r.z = z * scale;
    return r;
}
__forceinline cSPVector3 ImpulseOver(float seconds, cSPVector3 force) { return seconds * force; }

template <class T> inline const T& Min(const T& a, const T& b) { return (a < b) ? a : b; }
template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }

struct cSPQuaternion { float x, y, z, w; };

namespace SP {
// 0x00449c20
inline __declspec(noinline) cSPVector3 normalized_safe(const cSPVector3& v)
{
    const float length = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x / length, v.y / length, v.z / length);
}
}

void operator delete[](void* p);             // 0x00f47380

struct cWaypoint {                           // 0x3c bytes, the vector element of a request
    cSPVector3 dstPos;                          // +0x0
    float goalStopDistance;                  // +0xc
    uint32_t data[11];
};

struct cWaypointVector {                     // eastl::vector<cWaypoint>
    cWaypoint* mpBegin;
    cWaypoint* mpEnd;
    cWaypoint* mpCapacity;
    uint32_t mAllocator[2];
    ~cWaypointVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    cWaypoint& front() { return *mpBegin; }
    cWaypoint* begin() { return mpBegin; }
    cWaypoint* erase(cWaypoint* it);         // 0x00b47520
};

struct cLocomotionRequest {                  // size 0x74
    cLocomotionRequest();                    // 0x00ac9850
    cWaypointVector mWaypoints;              // +0x0
    cWaypoint mCurrent;                      // +0x14 (dstPos, goalStopDistance, ...)
    cSPVector3 field_50;                        // +0x50
    int field_5C;                            // +0x5c
    float acceptableStopDistance;            // +0x60
    float facingThreshold;                   // +0x64
    float field_68;
    float field_6C;
    int field_70;
};

class cLocomotiveObject {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                       // +0x2c
    virtual const cSPQuaternion& GetOrientation();                // +0x30
    virtual void v34(); virtual void v38(); virtual void SetOrientation(const cSPQuaternion& q);        // +0x3c
   
    virtual void v40(); virtual void v44(); virtual bool SnapsToOrientation();                          // +0x48 (name guessed)
    virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual cSPVector3 GetDirection();                             // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetDesiredSpeed(float speed, int flags);       // +0xc4
    virtual float GetDesiredSpeed();                            // +0xc8
    virtual float GetStandardSpeed();                           // +0xcc
    virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetLocomotionRequest(const cLocomotionRequest& request);   // +0xdc

    cLocomotionRequest* GetLocomotionRequest();                 // 0x00c41ec0
    bool IsNearGoal();                                          // 0x00c42e20
    const cSPVector3& GetVelocity();                               // 0x00d20610
    cSPVector3 ExecuteSteeringFunctions();                      // 0x00c44080
    void AddImpulse(const cSPVector3& impulse, bool front);     // 0x00c446d0
};

struct cAnimLocomotion { void SetHeightAboveGround(float h); };   // 0x009ce740
struct cAnimWorld { uint32_t pad[0x15b8 / 4]; cAnimLocomotion mLocomotion; };
struct AnimatedCreature { uint32_t pad[0x17c / 4]; cAnimWorld* mpWorld; };

struct cSpeciesProfile {
    uint32_t pad0[0x54c / 4];
    float mFallSpeed;                         // +0x54c
    float mFlySpeed;                          // +0x550
    uint32_t pad554[(0x61c - 0x554) / 4];
    uint32_t mCanFly;                         // +0x61c
};

struct cCreatureBase {
    uint32_t pad0[0xc0 / 4];
    cLocomotiveObject mLocomotion;            // +0xc0
    uint32_t padc4[(0x2a8 - 0xc4) / 4];
    float field_2A8;                          // +0x2a8
    uint32_t pad2ac[(0xb20 - 0x2ac) / 4];
    cSpeciesProfile* mpSpeciesProfile;        // +0xb20
    uint32_t padb24[(0xb54 - 0xb24) / 4];
    AnimatedCreature* mpAnimatedCreature;     // +0xb54
    uint32_t mGeneralFlags;                   // +0xb58
    bool field_B5C;                           // +0xb5c
    uint8_t padb5d[0xf90 - 0xb5d];
    bool field_F90;                           // +0xf90

    int GetSimulationLOD();                   // 0x00c0c2f0
};

inline bool IsPlayerControlled(const cCreatureBase* c) { return (c->mGeneralFlags >> 9) & 1; }
struct cPlanetModel {
    float GetGravityConstant();                                               // 0x00b7e490
    cSPVector3 DirectionToSurfaceOrWaterPosition(const cSPVector3& direction);   // 0x00b81630
    void BuildSurfaceOrientation(cSPQuaternion& result, const cSPVector3& position, const cSPVector3& facing);   // 0x00b7f250
};

struct cGameTimeManager { uint64_t GetTimeAtStartOfFrame(); };    // 0x00b316c0

struct cViewer {
    void GetCameraLocationInfo(void* a, cSPVector3* position, void* b, void* c);   // 0x007c3d30
};
struct cRenderer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual cViewer* GetViewer();                         // +0x1c
};
struct cApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual cRenderer* GetRenderer();                     // +0x50
};
struct cGameNounManager { cCreatureBase* GetAvatar(); };   // 0x00b1fdb0

namespace SP {
void* GetCurrentGameMode();                  // 0x00b5b800
cPlanetModel* PlanetModel();                 // 0x00b3d350
cGameTimeManager* GameTimeManager();         // 0x00b3d380
cGameNounManager* NounManager();             // 0x00b3d300
cApp* App();                                 // 0x0067dd10
}
extern "C" bool IsMouseButtonDown(unsigned code);   // 0x008d2fb0

cSPVector3 RotateVector(const cSPVector3& v, const cSPQuaternion& q);                  // 0x0059aed0
cSPQuaternion Slerp(const cSPQuaternion& from, const cSPQuaternion& to, float t);      // 0x005b2500
bool IsValidQuaternion(const cSPQuaternion& q);                                        // 0x00b3d550
extern const cSPVector3 kForward;          // 0x0168de1c
extern bool gPlayerTurnsFast;              // 0x01572480

// 0x00c293f0
// The orientation on the planet's surface that faces `target`; the present one when it is already there.
inline __declspec(noinline) cSPQuaternion OrientationTowards(cLocomotiveObject& body, const cSPVector3& target)
{
    if (LengthSquared(target) > 0.0f) {
        const cSPVector3& position = body.GetPosition();
        cSPVector3 toTarget = target - position;
        const float distance = Length(toTarget);
        if (distance > 1.52587890625e-05f) {
            cSPQuaternion result;
            SP::PlanetModel()->BuildSurfaceOrientation(result, position, toTarget * (1.0f / distance));
            return result;
        }
    }
    return body.GetOrientation();
}

// 0x00c29b10
// Turns the creature towards `target` by at most turnRate * dt (twice that for small angles or for the player) and returns
// its speed scaled by how far it already faces `direction`.  At a low level of detail it may turn at once.
inline __declspec(noinline) float SteerTowards(cCreatureBase* creature, cSPVector3* direction, const cSPVector3* target, float dt,
                                               float speed, float turnRate, bool playerControlled)
{
    cLocomotiveObject& body = creature->mLocomotion;
    cSPQuaternion rotation = OrientationTowards(body, *target);
    if (!body.SnapsToOrientation() && (unsigned)creature->GetSimulationLOD() <= 1) {
        body.SetOrientation(rotation);
        return speed;
    }
    const float facing = Max(-1.0f, Min(1.0f, Dot(*direction, RotateVector(kForward, rotation))));
    const float angle = (float)acos(facing);
    if (angle > 0.0f) {
        float t = dt * turnRate;
        if ((gPlayerTurnsFast && playerControlled) || angle <= 0.5f)
            t *= 2.0f;
        else
            t /= angle;
        rotation = Slerp(body.GetOrientation(), rotation, Min(1.0f, t));
        if (IsValidQuaternion(rotation))
            body.SetOrientation(rotation);
    }
    return speed * Max(0.0f, facing);
}

extern float gFallingSpeedThreshold;       // 0x01582fc0 (10.0)
extern float gAccelerationRate;            // 0x01572488 (2.0)
extern float gHoverBobHeight;              // 0x0157248c (0.05)
extern float gHoverBobRate;                // 0x01572490 (0.5)
extern bool gPlayerSteerActive;            // 0x0169e381
extern bool gPlayerSteerFaceMove;          // 0x0169e37f
extern cSPVector3 gPlayerSteerDirection;      // 0x0169e388

struct cMoveState {
    cSPVector3 velocity;                      // +0x0
    float pad;                             // +0xc
    float dt;                              // +0x10
};

enum { kRightMouseButton = 0x3ea };

// @ 0x00c2a190
void UpdateCreatureMoveVelocity(cMoveState* state, cCreatureBase* creature)
{
    float px, py, pz;   // position components, for its length here and again at the goal
    SP::GetCurrentGameMode();
    cPlanetModel* planet = SP::PlanetModel();
    float gravity = planet->GetGravityConstant();
    bool playerControlled = IsPlayerControlled(creature);
    cLocomotiveObject* loco = &creature->mLocomotion;
    const cSPVector3& pos = loco->GetPosition();

    const float lengthSquared = Square(pz = pos.z) + Square(py = pos.y) + Square(px = pos.x);
    cSPVector3 up = UnitFrom(pos, sqrtf(lengthSquared + 1e-8f));

    cLocomotionRequest* request = loco->GetLocomotionRequest();
    bool hasGoal = request->field_5C != 0;
    float stopDistance = request->mCurrent.goalStopDistance;
    loco->IsNearGoal();
    bool done = request->field_5C != 3 && !creature->field_B5C;
    loco->GetDesiredSpeed();
    float turnScale = creature->field_2A8;
    bool canFly = creature->mpSpeciesProfile->mCanFly > 0 || creature->mpSpeciesProfile->mFlySpeed > 0.0f;

    state->velocity = loco->GetVelocity();
    cSPVector3 surface = planet->DirectionToSurfaceOrWaterPosition(pos);
    creature->mpAnimatedCreature->mpWorld->mLocomotion.SetHeightAboveGround(Distance(surface, pos));
    float distToGoal;
    if (hasGoal) {
        cSPVector3 toGoal = surface - request->mCurrent.dstPos;
        distToGoal = sqrtf(LengthSquared(toGoal));
    } else {
        distToGoal = 0.0f;
    }

    // split the velocity along the planet normal
    const cSPVector3& velocity = state->velocity;
    float vdot = Dot(up, velocity);
    bool falling = vdot < 0.0f;
    cSPVector3 horizontal;
    cSPVector3 vertical = up * vdot;
    cSPVector3 finalVertical = vertical;
    horizontal = velocity - vertical;
    float horizontalSq = LengthSquared(horizontal);
    float horizontalSpeed = sqrtf(horizontalSq);
    cSPVector3 direction = loco->GetDirection();

    float approach = SseClamp(10.0f / (distToGoal + 10.0f), 0.0f, 1.0f);
    float turnFactor = approach * 0.25f + 0.75f;

    bool arrived = !hasGoal || DistanceSquared(surface, request->mCurrent.dstPos) < stopDistance * stopDistance;
    float climbSpeed = falling ? creature->mpSpeciesProfile->mFallSpeed : 0.0f;
    if (!playerControlled && arrived && done && request->mWaypoints.empty())
        climbSpeed = 0.0f;

    if (falling && (creature->mGeneralFlags & 0x1000) && distToGoal > 10.0f) {
        climbSpeed = 0.0f;
        float bob = 0.0f;
        if (creature->field_F90) {
            float seconds = (float)SP::GameTimeManager()->GetTimeAtStartOfFrame() * 0.001f;
            bob = gHoverBobHeight * (cosf(seconds * gHoverBobRate) * gHoverBobRate);
        }
        cSPVector3 impulse = ImpulseOver(state->dt, ScaledBy(up, bob - gravity));
        loco->AddImpulse(impulse, false);
    }
    float climbDistance = state->dt * climbSpeed;
    cSPVector3 climb = up * climbDistance;

    // steering direction in the tangent plane
    cSPVector3 steer = loco->ExecuteSteeringFunctions();
    cSPVector3 tangent = Reject(steer, up);
    if (tangent == gSteeringZeroVector)
        horizontal = SafeNormalized(horizontal);
    else
        horizontal = SafeNormalized(tangent);
    {
    cSPVector3 newVelocity = velocity;
    cSPVector3 target = pos + direction;
    float speed = horizontalSpeed;
    float threshold;
    if (canFly && falling)
        threshold = gFallingSpeedThreshold;
    else
        threshold = loco->GetStandardSpeed() * 0.2f;
    if (threshold > horizontalSpeed) {
        float k = state->dt * gAccelerationRate;
        float one = 1.0f;
        speed = (threshold - horizontalSpeed) * Min(k, one) + horizontalSpeed;
    }

    if (playerControlled && gPlayerSteerActive) {
        if (gPlayerSteerFaceMove) {
            if (Dot(direction, gPlayerSteerDirection) > 0.0f)
                target = pos + gPlayerSteerDirection;
            else
                target = pos - gPlayerSteerDirection;
        }
        newVelocity = SafeNormalized(gPlayerSteerDirection) * speed + vertical;
        cSPVector3 seek(target);
        if (IsPlayerControlled(creature) && IsMouseButtonDown(kRightMouseButton)) {
            cCreatureBase* avatar = SP::NounManager()->GetAvatar();
            cViewer* viewer = SP::App()->GetRenderer()->GetViewer();
            cSPVector3 cameraPos;
            viewer->GetCameraLocationInfo(0, &cameraPos, 0, 0);
            cSPVector3 avatarUp = SP::normalized_safe(avatar->mLocomotion.GetPosition());
            cSPVector3 side = cameraPos - avatarUp * HeightAlong(avatarUp, cameraPos);
            cameraPos = SP::normalized_safe(side);
            seek = pos + cameraPos;
        }
        SteerTowards(creature, &direction, &seek, state->dt, speed, turnFactor * turnScale,
                     IsPlayerControlled(creature));
    } else if (hasGoal) {
        target = pos + horizontal;
        SteerTowards(creature, &direction, &target, state->dt, speed, turnFactor * turnScale,
                     IsPlayerControlled(creature));
        newVelocity = direction * speed + vertical;
    }
    state->velocity = newVelocity + climb;

    if (!hasGoal)
        return;
    if (!done) {
        cSPVector3 toGoal = DirectionOf(target - request->mCurrent.dstPos);
        px = pos.x;
        py = pos.y;
        pz = pos.z;
        cSPVector3 n = DividedBy(pos, sqrtf(px * px + py * py + pz * pz));
        const cSPVector3 t = Reject(toGoal, n);
        if (t != gSteeringZeroVector)
            toGoal = Normalized(t);
        done = Dot(toGoal, direction) > request->facingThreshold;
    }
    if (!arrived)
        return;
    if (request->mWaypoints.empty()) {
        if (!done)
            return;
        loco->SetLocomotionRequest(cLocomotionRequest());
        loco->SetDesiredSpeed(0.0f, 1);
        state->velocity = finalVertical;
    } else {
        request->mCurrent = request->mWaypoints.front();
        request->mWaypoints.erase(request->mWaypoints.begin());
    }
    }
}
