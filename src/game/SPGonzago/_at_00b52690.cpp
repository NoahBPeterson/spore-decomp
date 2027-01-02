// 0x00b52690: placing a spatial object and its Havok body on the planet's surface.  In a file of its own, with the callees
// under the names their definitions have; SPGonzago/_at_00b50000.cpp has its neighbours and its caller.
#include "game/types.h"
#include <math.h>
#include <stddef.h>
#include "hkClosestCdPointCollector.h"
#include "hkAabb.h"
#include "hkLinearCastInput.h"
#include "hkRigidBody.h"
#include "hkRigidMotion.h"
#include "hkShape.h"
#include "hkSimpleShapePhantom.h"
#include "SP/GonzagoSystems.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#define STANDIN_ONLY
#define STANDIN_PLANET_ORIENT
#define STANDIN_HKENTITY_01088960
#define STANDIN_HKROTATION_01209F50
#define STANDIN_HKWORLD_01083320
#include "SPGonzago/StandInCallees.h"

// ---- callees ----
struct HkRef;
struct hkVector4_s00ae_f610;
class hkPhantom_s0108_2350;
void __cdecl FUN_00b523e0(void*, void*);                                                             // 0x00b523e0
bool __cdecl FUN_00b52230(void*, void*);                                                             // 0x00b52230
class hkRigidBody_s00ae_f610 { public: void setPosition(const hkVector4_s00ae_f610& p); };           // 0x01087820
extern hkWorld_s00ae_f610* sWorld;                                                                   // 0x0167ecd0

extern "C" const hkVector4 hkVector4_zero;                                                           // 0x016e42d0
extern "C" const hkVector4 g_hkQuadRealMinusHalf;                                                    // 0x0149d620 (-0.5 x4)

// ---- Havok's inline members that its headers here only declare ----
inline hkAabb::hkAabb() {}
inline hkCdPointCollector::~hkCdPointCollector() {}
inline hkContactPoint::hkContactPoint() {}
inline hkRootCdPoint::hkRootCdPoint() {}
inline hkQuaternion::hkQuaternion() {}
inline hkLinearCastInput::hkLinearCastInput() {}
inline cSPQuaternion::cSPQuaternion() {}
__forceinline hkRigidMotion* hkRigidBody::getRigidMotion() const { return (hkRigidMotion*)m_motion; }
__forceinline const hkTransform& hkRigidBody::getTransform() const { return getRigidMotion()->m_motionState.m_transform; }
__forceinline const hkVector4& hkRigidBody::getPosition() const { return getTransform().m_translation; }
__forceinline const hkQuaternion& hkRigidBody::getRotation() const { return getRigidMotion()->m_motionState.m_sweptTransform.m_rotation1; }
__forceinline void hkRigidBody::setLinearVelocity(const hkVector4& velocity)
{
    ((hkEntity_s0108_8960*)this)->activate();
    getRigidMotion()->setLinearVelocity(velocity);
}

__forceinline void hkVector4::setMul4(float s, const hkVector4& a)
{
    x = a.x * s;
    y = a.y * s;
    z = a.z * s;
    w = a.w * s;
}

__forceinline void hkVector4::addMul4(float s, const hkVector4& a)
{
    x = s * a.x + x;
    y = s * a.y + y;
    z = s * a.z + z;
    w = s * a.w + w;
}

struct hkQuadReal { float v[4]; };

// this = v rotated by q
__forceinline void hkVector4::setRotatedDir(const hkQuaternion& rotation, const hkVector4& v)
{
    const hkVector4& q = rotation.m_vec;
    const hkQuadReal half = *(const hkQuadReal*)&g_hkQuadRealMinusHalf;
    const float partial = q.z * v.z + q.y * v.y;
    const float dot = partial + q.x * v.x;
    x = ((dot * q.x + (q.w * q.w + half.v[2]) * v.x) + (q.y * v.z - q.z * v.y) * q.w) * 2.0f;
    y = ((dot * q.y + (q.w * q.w + half.v[2]) * v.y) + (q.z * v.x - q.x * v.z) * q.w) * 2.0f;
    z = ((dot * q.z + (q.w * q.w + half.v[2]) * v.z) + (q.x * v.y - q.y * v.x) * q.w) * 2.0f;
}

__forceinline void hkTransform::setIdentity()
{
    m_rotation.m_col0.y = 0.0f; m_rotation.m_col0.z = 0.0f; m_rotation.m_col0.w = 0.0f;
    m_rotation.m_col1.x = 0.0f; m_rotation.m_col1.z = 0.0f; m_rotation.m_col1.w = 0.0f;
    m_rotation.m_col2.x = 0.0f; m_rotation.m_col2.y = 0.0f; m_rotation.m_col2.w = 0.0f;
    m_rotation.m_col0.x = 1.0f; m_rotation.m_col1.y = 1.0f; m_rotation.m_col2.z = 1.0f;
    m_translation.x = m_translation.y = m_translation.z = m_translation.w = 0.0f;
}

// The surface orientations come back by value; their definitions (SPGonzago/SPPlanetModel.cpp) spell out the result slot.
// The casts stand at the calls: through an inline wrapper the arguments are evaluated in another order.
struct PlanetCalls {
    typedef cSPQuaternion (PlanetCalls::*AtFn)(const cSPVector3& position);
    typedef cSPQuaternion (PlanetCalls::*TurnedFn)(const cSPVector3& position, const cSPQuaternion& orientation);
    typedef cSPQuaternion (PlanetCalls::*TiltedFn)(const cSPVector3& position, const cSPQuaternion& orientation, float radius);
};

static __forceinline void Set(hkVector4& v, float x, float y, float z, float w) { v.x = x; v.z = z; v.y = y; v.w = w; }
static __forceinline void ToHavok(hkQuaternion& out, const cSPQuaternion& q) { Set(out.m_vec, q.x, q.y, q.z, q.w); }

static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline cSPVector3 Scaled(const cSPVector3& a, float s)
{
    cSPVector3 r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

static __forceinline hkVector4 ToHavok(const cSPVector3& v) { return hkVector4(v.x, v.y, v.z, 0.0f); }

static __forceinline void AddMul4(hkVector4& out, float s, const hkVector4& a)
{
    out.x = s * a.x + out.x;
    out.y = s * a.y + out.y;
    out.z = s * a.z + out.z;
    out.w = s * a.w + out.w;
}

static __forceinline void SubMul4(hkVector4& out, float s, const hkVector4& a)
{
    out.x = out.x - a.x * s;
    out.y = out.y - a.y * s;
    out.z = out.z - a.z * s;
    out.w = out.w - a.w * s;
}

// out = inverse(q0) * q1
static __forceinline void SetInverseMul(hkVector4& out, const hkVector4& q0, const hkVector4& q1)
{
    const float nx = q1.y * q0.z - q1.z * q0.y;
    const float ny = q1.z * q0.x - q1.x * q0.z;
    const float nz = q1.x * q0.y - q1.y * q0.x;
    out.x = nx;
    out.y = ny;
    out.z = nz;
    out.w = 0.0f;
    AddMul4(out, q0.w, q1);
    SubMul4(out, q1.w, q0);
    const float& w1 = q1.w;
    const float s = w1;
    const float partial = s * q0.w + q0.y * q1.y;
    out.w = (partial + q0.x * q1.x) + q0.z * q1.z;
}

static __forceinline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z)); }

// Orients the object on the planet's surface, then drops its body straight down (or from its own distance to the
// centre) onto whatever a cast of the shape hits.
// @ 0x00b52690
static __forceinline void StopRotation(hkRigidBody* body, const hkVector4& velocity)
{
    ((hkEntity_s0108_8960*)body)->activate();
    body->getRigidMotion()->setAngularVelocity(velocity);
}
void PlaceObjectOnSurface(SP::cSpatialObject* object, hkRigidBody* body, bool useCenterDistance, int orientMode, int optA, int optB, int optC)
{
    PlanetCalls* planet = (PlanetCalls*)SP::PlanetModel();
    cSPQuaternion q;
    switch (orientMode) {
    case 3: {
        const float radius = object->GetRadius();
        q = (planet->*(PlanetCalls::TiltedFn)&cPlanetModel_s00b7_ea80::BuildSurfaceNormalOrientation)(object->GetPosition(), object->GetOrientation(), radius);
        object->SetOrientation(q);
        break;
    }
    case 2: {
        const float radius = object->GetRadius();
        q = (planet->*(PlanetCalls::TiltedFn)&cPlanetModel_s00b7_ea80::BuildPitchedSurfaceOrientation)(object->GetPosition(), object->GetOrientation(), radius);
        object->SetOrientation(q);
        break;
    }
    case 1: {
        const cSPQuaternion& orientation = object->GetOrientation();
        q = (planet->*(PlanetCalls::TurnedFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation_2)(object->GetPosition(), orientation);
        object->SetOrientation(q);
        break;
    }
    }
    FUN_00b523e0(object, body);

    // rotation of the body relative to the surface orientation at its position
    const hkVector4& havokPosition = body->getPosition();
    const cSPVector3& bodyPosition = (const cSPVector3&)havokPosition;
    __declspec(align(16)) hkQuaternion surface;
    surface.m_vec.x = 0.0f;
    ToHavok(surface, (planet->*(PlanetCalls::AtFn)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation)(bodyPosition));
    __declspec(align(16)) hkQuaternion relative;
    const hkMotionState& state = body->getRigidMotion()->m_motionState;
    const hkQuaternion& rotation = state.m_sweptTransform.m_rotation1;
    SetInverseMul(relative.m_vec, surface.m_vec, rotation.m_vec);

    __declspec(align(16)) hkTransform transform;
    transform.setIdentity();
    ((hkRotation_s01209f50&)transform.m_rotation).set((const hkQuaternionOps&)relative);

    __declspec(align(16)) hkAabb aabb;
    const hkShape* const bodyShape = body->m_collidable.m_shape;
    bodyShape->getAabb(transform, 0.0f, aabb);

    // lowest point of the shape: AABB minimum plus the rotated center of the local extents
    const cSPBoundingBox& extents = object->GetLocalExtents();
    const __declspec(align(16)) hkVector4 center = ToHavok(Scaled(Sum(extents.mMax, extents.mMin), 0.5f));
    __declspec(align(16)) hkVector4 rotated;
    rotated.setRotatedDir(relative, center);
    const float lowest = aabb.m_min(2);
    const float heightOffset = lowest + rotated(2);

    cSPVector3 up;
    ((cPlanetModel_s00b82470*)planet)->ProjectToSurface((Vec3_s00b82470*)&up, (const Vec3_s00b82470*)&body->getPosition(), optA, optB, optC, 0);
    float dist = Length(up);
    object->GetRadius();
    __declspec(align(16)) hkVector4 normal(ToHavok(up));
    normal.setMul4(1.0f / dist, normal);
    __declspec(align(16)) hkVector4 from;
    __declspec(align(16)) hkVector4 to;
    if (useCenterDistance) {
        const hkVector4& position = body->getPosition();
        dist = sqrtf(position.x * position.x + position.y * position.y + position.z * position.z);
        from.setMul4(dist - heightOffset, normal);
        to.setMul4(dist - 0.05f, normal);
    } else {
        from.setMul4(dist - heightOffset, normal);
        to.setMul4(dist - 0.05f, normal);
    }

    hkShape* const shape = body->m_collidable.m_shape;
    hkSimpleShapePhantom* phantom =
        new hkSimpleShapePhantom(shape, body->getTransform(), 0xc);
    sWorld->addPhantom((hkPhantom_s0108_2350*)phantom);
    phantom->removeReference();

    __declspec(align(16)) hkLinearCastInput input;
    input.m_to.set(to.x, to.y, to.z, to.w);
    input.m_maxExtraPenetration = 0.05f;
    input.m_startPointTolerance = 0.05f;
    __declspec(align(16)) hkClosestCdPointCollector collector;
    phantom->setPositionAndLinearCast(from, input, collector, 0);
    if (collector.getHit().m_rootCollidableA != 0) {
        __declspec(align(16)) hkVector4 hit;
        hit.setInterpolate4(from, to, collector.getHit().m_contact.m_separatingNormal.w);
        ((hkRigidBody_s00ae_f610*)body)->setPosition(*(const hkVector4_s00ae_f610*)&hit);
        FUN_00b52230(object, body);
        StopRotation(body, hkVector4_zero);
        body->setLinearVelocity(hkVector4_zero);
    }
    ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
}
