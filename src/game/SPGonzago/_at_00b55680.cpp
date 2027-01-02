// 0x00b55680: bringing an object and its Havok body back onto the planet's surface.
// In a file of its own because it needs RW_MATH_CONSTRUCTORS, which its neighbours and its caller in
// SPGonzago/_at_00b50000.cpp are written without; the callees have the names their definitions have.

#define RW_MATH_CONSTRUCTORS    // the vector constructors of the original (rw/math/fpu/VectorTemplates.h)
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
struct CObj;
struct VObj;
struct hkVector4_s00ae_f610;
class hkPhantom_s0108_2350;
namespace ns00b4d220 { void __cdecl FUN_00b4dd70(char* object, char* controller); }                  // 0x00b4dd70
void FUN_00b3e620(void* object, int orientMode, int a3, int a4, int a5, int a6);                     // 0x00b3e620
void* GetTableValue(void* key);                                                                      // 0x00b532b0
void __cdecl FUN_00b523e0(void*, void*);                                                             // 0x00b523e0
bool __cdecl FUN_00b52230(void*, void*);                                                             // 0x00b52230
void PlaceObjectOnSurface(SP::cSpatialObject* object, hkRigidBody* body, bool useCenterDistance,
                          int orientMode, int optA, int optB, int optC);                             // 0x00b52690
extern "C" int FUN_00b53940(void*);                                                                  // 0x00b53940
extern "C" char FUN_00b54230(void* object, CObj* body);                                              // 0x00b54230
extern "C" void FUN_00b54000(CObj* object, int bounds);                                              // 0x00b54000
extern "C" void FUN_00b537f0(CObj* object, int cell, bool, bool);                                    // 0x00b537f0
extern "C" void* FUN_00b33e40(VObj* object);                                                         // 0x00b33e40
namespace SP { class cHavokLocomotiveController { public: void FUN_00aef6b0(int, float); }; }        // 0x00aef6b0
class hkRigidBody_s00ae_f610 { public: void setPosition(const hkVector4_s00ae_f610& p); };           // 0x01087820
extern hkWorld_s00ae_f610* sWorld;                                                                   // 0x0167ecd0
extern float g_1569b04;                                                                              // 0x01569b04 (0.05)
extern char g_1569ab8;                                                                               // 0x01569ab8

extern "C" const hkVector4 hkVector4_zero;                                                           // 0x016e42d0
extern "C" const hkVector4 g_hkQuadRealMinusHalf;                                                    // 0x0149d620 (-0.5 x4)

// The Havok controllers of the objects that have one, by object.
struct EIt { void* node; void* pad; };
struct HT {
    int f00;
    void** buckets;
    int bucketCount;
    EIt find(const unsigned int& key) const;                                                         // 0x00645ed0
    void* end() const { return buckets[bucketCount]; }
};
struct ControllerNode { unsigned int mKey; SP::cHavokLocomotiveController* mpController; ControllerNode* mpNext; };
extern HT HT_167ed58;                                                                                // 0x0167ed58

// The object as this function sees it: the flags inside cSpatialObject and, past it, how it is placed on the surface.
class cPlacedObject : public SP::cSpatialObject {
public:
    unsigned int Flags50() const { return *(const unsigned int*)((const char*)this + 0x50); }
    bool Flag71() const { return *(const bool*)((const char*)this + 0x71); }
    bool SnapFlag(int bit) const { return (mSnapFlags >> bit) & 1; }
    bool SnapOption(int bit) const { return (mSnapOptions >> bit) & 1; }

    char mPad84[0xa7 - 0x84];
    bool mbSnapOnly;                 // +0xa7
    unsigned int mSnapFlags;         // +0xa8
    int mPlacement;                  // +0xac: 0 = snapped like an object without a body, 1 = dropped with its body
    int mOrientMode;                 // +0xb0
    float mHeight;                   // +0xb4: above the surface
    unsigned int mSnapOptions;       // +0xb8
};

// The surface orientations come back by value; their definitions (SPGonzago/SPPlanetModel.cpp) spell out the result slot.
struct PlanetCalls {
    typedef rw::math::fpu::QuaternionTemplate<float, 0> (PlanetCalls::*OrientationAt)(const cSPVector3& position);
    typedef cSPQuaternion (PlanetCalls::*TurnedOrientationAt)(const cSPVector3& position, const cSPQuaternion& orientation);
};
// These two take bools, where their definitions have ints.
typedef void (*SnapFn)(void* object, int orientMode, bool a3, bool a4, bool a5, bool a6);
typedef void (*PlaceFn)(SP::cSpatialObject* object, hkRigidBody* body, bool useCenterDistance, int orientMode, bool optA, bool optB, bool optC);

// ---- Havok's inline members that its headers here only declare ----
inline hkAabb::hkAabb() {}
inline hkCdPointCollector::~hkCdPointCollector() {}
inline hkContactPoint::hkContactPoint() {}
inline hkRootCdPoint::hkRootCdPoint() {}
inline hkQuaternion::hkQuaternion() {}
inline hkLinearCastInput::hkLinearCastInput() {}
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

__forceinline void hkTransform::setIdentity()
{
    m_rotation.m_col0.y = 0.0f; m_rotation.m_col0.z = 0.0f; m_rotation.m_col0.w = 0.0f;
    m_rotation.m_col1.x = 0.0f; m_rotation.m_col1.z = 0.0f; m_rotation.m_col1.w = 0.0f;
    m_rotation.m_col2.x = 0.0f; m_rotation.m_col2.y = 0.0f; m_rotation.m_col2.w = 0.0f;
    m_rotation.m_col0.x = 1.0f; m_rotation.m_col1.y = 1.0f; m_rotation.m_col2.z = 1.0f;
    m_translation.x = m_translation.y = m_translation.z = m_translation.w = 0.0f;
}

// ---- vector helpers ----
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

static __forceinline float Length(const cSPVector3& v)
{
    return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z));
}

static __forceinline void Copy(hkQuaternion& out, cSPQuaternion q)
{
    out.m_vec.x = q.x;
    out.m_vec.y = q.y;
    out.m_vec.z = q.z;
    out.m_vec.w = q.w;
}

static __forceinline void Copy(hkVector4& out, const hkVector4& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
    out.w = v.w;
}

static __forceinline void SetScaled(hkVector4& out, const cSPVector3& v, float s)
{
    out.x = v.x * s;
    out.y = v.y * s;
    out.z = v.z * s;
    out.w = 0.0f * s;
}

static __forceinline void SetCross(hkVector4& out, const hkVector4& a, const hkVector4& b)
{
    const float x = a.y * b.z - a.z * b.y;
    const float y = a.z * b.x - a.x * b.z;
    const float z = a.x * b.y - a.y * b.x;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = 0.0f;
}

static __forceinline void AddScaled(hkVector4& out, const float& s, const hkVector4& a)
{
    out.x = s * a.x + out.x;
    out.y = s * a.y + out.y;
    out.z = s * a.z + out.z;
    out.w = s * a.w + out.w;
}

static __forceinline void SubtractScaled(hkVector4& out, float s, const hkVector4& a)
{
    out.x = out.x - s * a.x;
    out.y = out.y - s * a.y;
    out.z = out.z - s * a.z;
    out.w = out.w - s * a.w;
}

// out = inverse(q0) * q1
static __forceinline void SetInverseMul(hkVector4& out, const hkVector4& q0, const hkVector4& q1)
{
    SetCross(out, q1, q0);
    AddScaled(out, q0.w, q1);
    SubtractScaled(out, q1.w, q0);
    const float partial = q1.w * q0.w + q1.y * q0.y;
    out.w = (partial + q1.z * q0.z) + q1.x * q0.x;
}

struct hkQuadReal { float v[4]; };

// out = v rotated by the quaternion (qx, qy, qz, qw)
static __forceinline void SetRotated(hkVector4& out, float qx, float qy, float qz, float qw, const cSPVector3& v)
{
    const hkQuadReal half = *(const hkQuadReal*)&g_hkQuadRealMinusHalf;
    const float dot = (qx * v.x + qy * v.y) + qz * v.z;
    out.x = ((dot * qx + (qw * qw + half.v[2]) * v.x) + (qy * v.z - qz * v.y) * qw) * 2.0f;
    out.y = ((dot * qy + (qw * qw + half.v[2]) * v.y) + (qz * v.x - qx * v.z) * qw) * 2.0f;
    out.z = ((dot * qz + (qw * qw + half.v[2]) * v.z) + (qx * v.y - qy * v.x) * qw) * 2.0f;
}

// @ 0x00b55680
void FUN_00b55680(SP::cSpatialObject* spatial, hkRigidBody* body, bool useCenterDistance)
{
    cPlacedObject* const object = (cPlacedObject*)spatial;
    if (object->mbSnapOnly) {
        if (!object->SnapFlag(1))
            return;
        const int orientMode = object->mOrientMode;
        const bool fromCenter = object->SnapFlag(4) || useCenterDistance;
        const bool optA = object->SnapOption(4);
        const bool optB = object->SnapOption(1);
        const bool optC = !object->SnapOption(2);
        bool keepHeight = true;
        void* const cell = GetTableValue(object);
        if (cell) {
            ((SnapFn)&FUN_00b3e620)(object, orientMode, optA, optB, optC, fromCenter);
            CObj* const creature = (CObj*)object->AsInterface((EA::COM::InterfaceId)0x116dd1b);
            FUN_00b537f0(creature, (int)cell, true, true);
        } else if (!body && (body = (hkRigidBody*)FUN_00b53940(object)) == 0) {
            ((SnapFn)&FUN_00b3e620)(object, orientMode, optA, optB, optC, fromCenter);
        } else {
            switch (object->mPlacement) {
            case 0:
                ((SnapFn)&FUN_00b3e620)(object, orientMode, optA, optB, optC, fromCenter);
                FUN_00b54230(object, (CObj*)body);
                break;
            case 1:
                if (fromCenter)
                    keepHeight = false;
                ((PlaceFn)&PlaceObjectOnSurface)(object, body, fromCenter, orientMode, optA, optB, optC);
                break;
            }
        }
        if (keepHeight && object->mHeight != 0.0f) {
            cSPVector3 position = object->GetPosition();
            const float scale = object->mHeight / sqrtf(position.x * position.x + (position.z * position.z + position.y * position.y)) + 1.0f;
            position.x *= scale;
            position.y *= scale;
            position.z *= scale;
            object->SetPosition(position);
            if (cell) {
                CObj* const creature = (CObj*)FUN_00b33e40((VObj*)object);
                FUN_00b537f0(creature, (int)cell, true, true);
            } else {
                FUN_00b54230(object, (CObj*)body);
            }
        }
        if (g_1569ab8 && (object->Flags50() & 0x2000))
            FUN_00b54000((CObj*)object, 0);
        return;
    }

    // an object with a controller is moved by it
    {
        const unsigned int key = (unsigned int)object;
        const EIt it = HT_167ed58.find(key);
        if (it.node != HT_167ed58.end()) {
            SP::cHavokLocomotiveController* const controller = ((ControllerNode*)it.node)->mpController;
            if (controller) {
                controller->FUN_00aef6b0(0, 20.0f);
                ns00b4d220::FUN_00b4dd70((char*)object, (char*)controller);
                return;
            }
        }
    }

    if (!body) {
        body = (hkRigidBody*)FUN_00b53940(object);
        if (!body) {
            FUN_00b3e620(object, 1, 0, 0, 0, 0);
            return;
        }
    }
    if (object->Flags50() & 0x2000) {
        FUN_00b3e620(object, 1, 0, 0, 0, 0);
        FUN_00b54230(object, (CObj*)body);
        FUN_00b54000((CObj*)object, 0);
        return;
    }
    if (object->Flag71() && !(object->Flags50() & 0x4000)) {
        FUN_00b3e620(object, 1, 0, 0, 0, 0);
        FUN_00b54230(object, (CObj*)body);
        return;
    }

    // any other object is turned upright and dropped onto the surface
    {
        PlanetCalls* const planet = (PlanetCalls*)SP::PlanetModel();
        cSPQuaternion upright;
        upright = (planet->*(PlanetCalls::TurnedOrientationAt)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation_2)(object->GetPosition(), object->GetOrientation());
        object->SetOrientation(upright);
        FUN_00b523e0(object, body);

        // rotation of the body relative to the surface orientation at its position
        __declspec(align(16)) hkQuaternion surface;
        Copy(surface, (planet->*(PlanetCalls::OrientationAt)&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation)((const cSPVector3&)body->getPosition()));
        __declspec(align(16)) hkQuaternion relative;
        const hkQuaternion& rotation = body->getRotation();
        SetInverseMul(relative.m_vec, surface.m_vec, rotation.m_vec);

        __declspec(align(16)) hkTransform transform;
        transform.setIdentity();
        ((hkRotation_s01209f50&)transform.m_rotation).set((const hkQuaternionOps&)relative);

        __declspec(align(16)) hkAabb aabb;
        body->m_collidable.m_shape->getAabb(transform, 0.0f, aabb);

        // lowest point of the shape: AABB minimum plus the rotated center of the local extents
        const cSPBoundingBox& extents = object->GetLocalExtents();
        const cSPVector3 center = Scaled(Sum(extents.mMax, extents.mMin), 0.5f);
        __declspec(align(16)) hkVector4 rotated;
        SetRotated(rotated, relative.m_vec.x, relative.m_vec.y, relative.m_vec.z, relative.m_vec.w, center);
        const float heightOffset = aabb.m_min(2) + rotated(2);

        cSPVector3 up;
        ((cPlanetModel_s00b82470*)planet)->ProjectToSurface((Vec3_s00b82470*)&up, (const Vec3_s00b82470*)&body->getPosition(), 1, 0, 0, 0);
        const float dist = Length(up);
        object->GetRadius();
        __declspec(align(16)) hkVector4 normal;
        SetScaled(normal, up, 1.0f / dist);
        __declspec(align(16)) hkVector4 from;
        __declspec(align(16)) hkVector4 to;
        from.setMul4(dist - heightOffset, normal);
        to.setMul4(dist - g_1569b04, normal);

        // cast the shape from its resting height onto the ground
        hkShape* const shape = body->m_collidable.m_shape;
        hkSimpleShapePhantom* phantom = new hkSimpleShapePhantom(shape, body->getTransform(), 0xc);
        sWorld->addPhantom((hkPhantom_s0108_2350*)phantom);
        phantom->removeReference();

        __declspec(align(16)) hkLinearCastInput input;
        Copy(input.m_to, to);
        input.m_maxExtraPenetration = g_1569b04;
        input.m_startPointTolerance = g_1569b04;
        __declspec(align(16)) hkClosestCdPointCollector collector;
        phantom->setPositionAndLinearCast(from, input, collector, 0);
        if (collector.getHit().m_rootCollidableA != 0) {
            __declspec(align(16)) hkVector4 hit;
            hit.setInterpolate4(from, to, collector.getHit().m_contact.m_separatingNormal.w);
            ((hkRigidBody_s00ae_f610*)body)->setPosition(*(const hkVector4_s00ae_f610*)&hit);
            FUN_00b52230(object, body);
            ((hkEntity_s0108_8960*)body)->activate();
            body->getRigidMotion()->setAngularVelocity(hkVector4_zero);
            body->setLinearVelocity(hkVector4_zero);
        }
        ((hkWorld_s00ae_f610*)phantom->m_world)->removePhantom((HkRef*)phantom);
    }
}
