// 0x00b53bc0: what stands in the way of a spatial object's body that is moved in a straight line.  In a file of its own;
// SPGonzago/_at_00b50000.cpp has its neighbours.
#include "game/types.h"
#include "hkAllCdPointCollector.h"
#include "hkBoxShape.h"
#include "hkConvexTranslateShape.h"
#include "hkLinearCastInput.h"
#include "hkPropertyValue.h"
#include "hkRigidBody.h"
#include "hkRigidMotion.h"
#include "hkRootCdPoint.h"
#include "hkSimpleShapePhantom.h"
#include "hkThreadMemory.h"
#include "SP/GonzagoSystems.h"
#include "SP/cPlanetModel.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/SPEditorManipulationUtilities.h"
#define STANDIN_ONLY
#define STANDIN_HKWORLD_01083320
#include "SPGonzago/StandInCallees.h"

// ---- callees ----
extern hkWorld_s00ae_f610* sWorld;                                     // 0x0167ecd0
extern "C" void* FUN_00b53940(void* object);                           // 0x00b53940: the object's body
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" char DAT_01569aba;                                          // 0x01569aba
extern float g_convexRadius;                                           // 0x015ba104
extern const float kMilli;                                             // 0x013f9428 = 0.001f
extern "C" float DAT_01461294;                                         // 0x01461294 = FLT_MAX

// ---- Havok's inline members that its headers here only declare ----
inline hkCdPointCollector::~hkCdPointCollector() {}
inline hkContactPoint::hkContactPoint() {}
inline hkRootCdPoint::hkRootCdPoint() {}
inline hkLinearCastInput::hkLinearCastInput() {}
inline hkThreadMemory& hkThreadMemory::getInstance() { return *(hkThreadMemory*)TlsGetValue(s_threadMemoryTls); }
inline int hkPropertyValue::getInt() const { return (int)m_data; }
__forceinline void* hkWorldObject::getUserData() const { return m_userData; }
__forceinline hkWorld* hkWorldObject::getWorld() const { return m_world; }
__forceinline void* hkCollidable::getOwner() const { return (char*)this + m_ownerOffset; }
__forceinline hkRigidMotion* hkRigidBody::getRigidMotion() const { return (hkRigidMotion*)m_motion; }
__forceinline const hkTransform& hkRigidBody::getTransform() const { return getRigidMotion()->m_motionState.m_transform; }

// The collector's in-place array of contact points.
struct ContactPoints {
    hkRootCdPoint* m_data;
    int m_size;
    int m_capacityAndFlags;      // 0x80000000: the memory is not the array's own
    char pad0c[4];
    float m_storage[8][12];
};
__forceinline hkAllCdPointCollector::hkAllCdPointCollector()
{
    ContactPoints& hits = *(ContactPoints*)m_hits;
    hits.m_data = (hkRootCdPoint*)hits.m_storage;
    hits.m_capacityAndFlags = 0x80000008;
    hits.m_size = 0;
    m_earlyOutDistance = DAT_01461294;
}
__forceinline hkAllCdPointCollector::~hkAllCdPointCollector()
{
    ContactPoints& hits = *(ContactPoints*)m_hits;
    if ((hits.m_capacityAndFlags & 0x80000000) == 0) {
        const int capacity = hits.m_capacityAndFlags & 0x3fffffff;
        hkThreadMemory::getInstance().deallocateChunk(hits.m_data, capacity * sizeof(hkRootCdPoint), 0x14);
    }
}

typedef hkPropertyValue (D961::*GetProperty)(int key);

// @ 0x00b53bc0
extern "C" char FUN_00b53bc0(SP::cSpatialObject* object, const cSPVector3* from, const cSPVector3* to, cSPVector3* hitPosition, bool flag)
{
    SP::PlanetModel();
    hkRigidBody* const body = (hkRigidBody*)FUN_00b53940(object);
    if (!body)
        return false;
    __declspec(align(16)) hkVector4 start(from->x, from->y, from->z, 0.0f);
    __declspec(align(16)) hkVector4 end(to->x, to->y, to->z, 0.0f);
    hkShape* shape;
    if (DAT_01569aba) {
        const cSPBoundingBox& extents = object->GetLocalExtents();
        const cSPVector3 e(extents.mMax.x - extents.mMin.x, extents.mMax.y - extents.mMin.y, extents.mMax.z - extents.mMin.z);
        __declspec(align(16)) hkVector4 size(e.x, e.y, e.z, 0.0f);
        hkBoxShape* box = new hkBoxShape(size, g_convexRadius);
        __declspec(align(16)) hkVector4 offset(0.0f, 0.0f, 0.0f, 0.0f);
        if ((((D961*)body)->*(GetProperty)&D961::Find)(6).getInt() != 0) {
            const cSPBoundingBox& b = object->GetLocalExtents();
            const cSPVector3 c((b.mMax.x + b.mMin.x) * 0.5f, (b.mMax.y + b.mMin.y) * 0.5f, (b.mMax.z + b.mMin.z) * 0.5f);
            offset.set(c.x, c.y, c.z, 0.0f);
        }
        shape = new hkConvexTranslateShape(box, offset);
        // hkReferencedObject::removeReference, inlined here but called for the phantom
        if (box->m_memSizeAndFlags != 0 && --box->m_referenceCount == 0)
            delete box;
    } else
        shape = body->m_collidable.m_shape;
    hkSimpleShapePhantom* phantom = new hkSimpleShapePhantom(shape, body->getTransform(), flag ? 7 : 4);
    sWorld->addPhantom((hkPhantom_s0108_2350*)phantom);
    phantom->removeReference();
    __declspec(align(16)) hkLinearCastInput input;
    input.m_to.set(end.x, end.y, end.z, 0.0f);
    input.m_maxExtraPenetration = kMilli;
    input.m_startPointTolerance = kMilli;
    __declspec(align(16)) hkAllCdPointCollector collector;
    phantom->setPositionAndLinearCast(start, input, collector, 0);
    bool hit = false;
    const ContactPoints& hits = *(ContactPoints*)collector.m_hits;
    if (hits.m_size > 0) {
        SP::cGameData* const self = object ? (SP::cGameData*)object->AsInterface((EA::COM::InterfaceId)0x17f243b) : 0;
        collector.sortPoints();
        for (int i = 0; i < hits.m_size; i++) {
            if (hit)
                break;
            const hkRootCdPoint& point = hits.m_data[i];
            hkWorldObject* const owner = (hkWorldObject*)point.m_rootCollidableB->getOwner();
            SP::cGameData* const other = (((D961*)owner)->*(GetProperty)&D961::Find)(0).getInt() == 3 ? (SP::cGameData*)owner->getUserData() : 0;
            if (other != self && (!other || !other->AsInterface((EA::COM::InterfaceId)0xce9f6639))) {
                if (hitPosition)
                    *hitPosition = (const cSPVector3&)point.m_contact.m_position;
                hit = true;
            }
        }
    }
    ((hkWorld_s00ae_f610*)phantom->getWorld())->removePhantom((HkRef*)phantom);
    if (DAT_01569aba && shape->m_memSizeAndFlags != 0 && --shape->m_referenceCount == 0)
        delete shape;
    return hit;
}
