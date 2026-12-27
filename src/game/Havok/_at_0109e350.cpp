// Havok/_at_0109e350.cpp -- the per-pair contact event manager and its factory, moved from match/slices/s0109d9c0.
// Object file: Havok/_at_01090000.obj.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a20c0[];
extern "C" char g_14a20f8[];

#include "game/types.h"
#include "hkCollidable.h"
#include "hkContactPoint.h"
#include "hkEntity.h"
#include <stddef.h>                           // wchar_t, which VC71 does not have built in
#include "SPGonzago/StandInCallees.h"

// ---- support for the contact event manager (0x0109e350..0x0109e6c0) ----------------------------
// The per-pair contact manager (vtable 0x014a20c0): its virtuals build the Havok contact events and
// fire the world's and the two entities' collision listeners. 0x014a20f8 is its factory.
class hkWorld;
class hkWorld_s00ae_f610;
class hkEntity_s0109_e730;                    // Havok/_at_01090000.cpp's view of hkEntity
struct hkContactPointAddedEvent;
struct hkContactPointRemovedEvent;
struct hkContactProcessEvent;
class hkRigidBody_s00ae_f610;
struct hkEntityCallbackUtil {                 // defined in Havok/hkEntityCallbackUtil.cpp
    static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* e, hkContactPointRemovedEvent& ev);
    static void fireContactProcessInternal(hkRigidBody_s00ae_f610* e, hkContactProcessEvent& ev);
};
struct __declspec(align(16)) hkVector4_s0109e350 { float x, y, z, w; };
template <typename T> struct hkArray_s0109e350 { T* m_data; int m_size; int m_capacityAndFlags; };
static __forceinline int NumCollisionListeners_s0109e350(const hkEntity* e)
{
    return reinterpret_cast<const hkArray_s0109e350<void*>&>(e->m_collisionListeners).m_size;
}
struct hkWorldCallbackUtil {                  // defined in Havok/hkWorldCallbackUtil.cpp
    static void fireContactPointAdded(hkWorld_s00ae_f610* w, hkContactPointAddedEvent& ev);
    static void fireContactPointRemoved(hkWorld_s00ae_f610* w, hkContactPointRemovedEvent& ev);
    static void fireContactProcess(hkWorld_s00ae_f610* w, hkContactProcessEvent& ev);
};
class hkMemory {
public:
    virtual void* allocate(int nbytes, int cl) = 0;                        // +0x00
    virtual void deallocate(void* p) = 0;                                  // +0x04
    virtual void* alignedAllocate(int alignment, int nbytes, int cl) = 0;  // +0x08
    virtual void alignedDeallocate(void* p) = 0;                           // +0x0c
    virtual void* allocateChunk(int nbytes, int cl) = 0;                   // +0x10
    static hkMemory* s_instance;   // 0x016e4178
};
struct hkContactPointMaterial_s0109e460 { void* m_userData; uint16_t m_friction; uint8_t m_restitution, m_flags; };
// retail's added event is one dword longer than the 3.1.0 one: two 16-bit counts at +0x24/+0x26
struct hkContactPointAddedEvent_s0109e350 {
    hkCollidable* m_bodyA; hkCollidable* m_bodyB; uint32_t m_type; hkEntity* m_callbackFiredFrom;
    hkContactPoint* m_contactPoint; void* m_contactPointMaterial; float m_projectedVelocity; int m_status;
    void* m_internalContactMgr; uint16_t m_numContactPoints; uint16_t m_numBodyPairs;
};
struct hkContactPointConfirmedEvent_s0109e460 {
    hkCollidable* m_collidableA; hkCollidable* m_collidableB; void* m_callbackFiredFrom;
    void* m_contactPoint; hkContactPoint* m_contactPoint2; void* m_contactPointMaterial;
    float m_projectedVelocity; int m_status; void* m_contactData; uint32_t m_userValue;
};
struct hkContactPointRemovedEvent_s0109e510 {
    uint16_t m_contactPointId; void* m_contactPointMaterial;
    hkEntity* m_entityA; hkEntity* m_entityB;
    hkEntity* m_callbackFiredFrom; void* m_internalContactMgr;
};
struct hkProcessCdPoint_s0109e5b0 { uint8_t m_data[0x30]; };
struct hkProcessCollisionData {
    hkProcessCdPoint_s0109e5b0* m_firstFreeContactPoint;   // +0x00
    uint8_t m_pad04[0x30 - 0x04];
    hkProcessCdPoint_s0109e5b0 m_contactPoints[256];       // +0x30
};
struct hkContactProcessEvent_s0109e5b0 {
    hkCollidable* m_collidableA; hkCollidable* m_collidableB; void* m_callbackFiredFrom;
    hkProcessCollisionData* m_collisionData; void* m_contactPointProperties[256]; void* m_internalContactMgr;
};
struct hkContactPointMaterial;
void hkEntityFireCollisionAdded(hkEntity_s0109_e730* entity, void* event);       // 0x0109e7c0
class hkContactEventMgr {                                                        // vtable 0x014a20c0
public:
    virtual ~hkContactEventMgr() {}
    virtual void vdeletingDtor() {}
    virtual uint16_t processContactPointAdded(hkCollidable* a, hkCollidable* b, void* unused, hkContactPoint* contactPoint);
    virtual void vslot0c() {}
    virtual void processContactPointRemoved(uint32_t contactPointId);
    virtual void processContact(hkCollidable* a, hkCollidable* b, void* unused, hkProcessCollisionData* data);
    virtual void vslot18() {}
    virtual int processContactPointConfirmed(hkCollidable* a, hkCollidable* b, void* unused, hkContactPoint* contactPoint,
                                             uint32_t userValue, float projectedVelocity, hkContactPointMaterial* material);
    virtual void* getContactPointProperties(uint32_t contactPointId);            // +0x20
    uint8_t m_pad04[4];                       // +0x04
    hkWorld* m_world;                         // +0x08
    hkEntity* m_entityA;           // +0x0c
    hkEntity* m_entityB;           // +0x10
    uint16_t m_delay;                         // +0x14
    uint8_t m_pad16[2];
};
struct hkContactEventMgr_s0109e6c0 {          // the same object as plain memory
    void* m_vtable; uint16_t m_memSizeAndFlags; short m_refCount; hkWorld* m_world;
    hkEntity* m_entityA; hkEntity* m_entityB; uint16_t m_delay;
};
class hkContactEventFactory {                 // vtable 0x014a20f8
public:
    hkContactEventFactory(void* world);
    hkContactEventMgr* create(hkCollidable* a, hkCollidable* b, void* unused);
    void* m_vtable;                           // +0x00
    uint16_t m_memSizeAndFlags;               // +0x04
    short m_refCount;                         // +0x06
    void* m_world;                            // +0x08
};
// ---- end support for the contact event manager ------------------------------------------------

// @ 0x0109e350
uint16_t hkContactEventMgr::processContactPointAdded(hkCollidable* a, hkCollidable* b, void* /*unused*/,
                                                     hkContactPoint* contactPoint)
{
    hkEntity* entityA = m_entityA;
    hkEntity* entityB = m_entityB;

    hkVector4_s0109e350 pointA;
    hkVector4_s0109e350 pointB;
    ((hkRigidBody_c140*)entityA)->getPointVelocity(*(const hkVector4_c140*)contactPoint, *(hkVector4_c140*)&pointA);
    ((hkRigidBody_c140*)entityB)->getPointVelocity(*(const hkVector4_c140*)contactPoint, *(hkVector4_c140*)&pointB);

    hkVector4_s0109e350 separation;
    separation.x = pointB.x - pointA.x;
    separation.y = pointB.y - pointA.y;
    separation.z = pointB.z - pointA.z;

    hkContactPointAddedEvent_s0109e350 event;
    event.m_bodyA = a;
    event.m_bodyB = b;
    event.m_type = 1;
    event.m_contactPoint = contactPoint;
    event.m_contactPointMaterial = 0;
    const float projectedX = separation.x * contactPoint->m_separatingNormal.x;
    const float projectedY = separation.y * contactPoint->m_separatingNormal.y;
    const float projectedZ = separation.z * contactPoint->m_separatingNormal.z;
    event.m_projectedVelocity = projectedX + projectedY + projectedZ;
    event.m_status = 0;
    event.m_internalContactMgr = this;
    event.m_numContactPoints = 0;
    event.m_numBodyPairs = 0;

    hkWorldCallbackUtil::fireContactPointAdded((hkWorld_s00ae_f610*)m_world, reinterpret_cast<hkContactPointAddedEvent&>(event));
    if (NumCollisionListeners_s0109e350(entityA) != 0)
        hkEntityFireCollisionAdded((hkEntity_s0109_e730*)entityA, &event);
    if (NumCollisionListeners_s0109e350(entityB) != 0)
        hkEntityFireCollisionAdded((hkEntity_s0109_e730*)entityB, &event);

    if (event.m_status == 0)
    {
        m_delay = event.m_numBodyPairs;
        return 0;
    }
    return 0xffff;
}

// @ 0x0109e460
int hkContactEventMgr::processContactPointConfirmed(hkCollidable* a, hkCollidable* b, void* /*unused*/,
                                                    hkContactPoint* contactPoint, uint32_t userValue,
                                                    float projectedVelocity, hkContactPointMaterial* material)
{
    hkContactPointMaterial_s0109e460* const m = (hkContactPointMaterial_s0109e460*)material;
    m->m_friction = 0;
    m->m_restitution = 0;
    m->m_flags = 1;

    hkContactPointConfirmedEvent_s0109e460 event;
    event.m_collidableA = a;
    event.m_collidableB = b;
    event.m_callbackFiredFrom = 0;
    event.m_contactPoint2 = contactPoint;
    event.m_contactPointMaterial = material;
    event.m_projectedVelocity = projectedVelocity;
    event.m_contactData = this;
    event.m_status = 0;
    event.m_userValue = userValue;

    hkWorldCallbackUtil::fireContactPointAdded((hkWorld_s00ae_f610*)m_world, reinterpret_cast<hkContactPointAddedEvent&>(event));

    if (NumCollisionListeners_s0109e350(m_entityA) != 0)
        hkEntityFireCollisionAdded((hkEntity_s0109_e730*)m_entityA, &event);
    if (NumCollisionListeners_s0109e350(m_entityB) != 0)
        hkEntityFireCollisionAdded((hkEntity_s0109_e730*)m_entityB, &event);

    return event.m_status;
}

// @ 0x0109e510
void hkContactEventMgr::processContactPointRemoved(uint32_t contactPointId)
{
    hkEntity* entityA = m_entityA;
    hkEntity* entityB = m_entityB;

    hkContactPointRemovedEvent_s0109e510 event;
    event.m_contactPointId = (uint16_t)contactPointId;
    event.m_contactPointMaterial = 0;
    event.m_entityA = entityA;
    event.m_entityB = entityB;
    event.m_internalContactMgr = this;

    if ((uint16_t)contactPointId != 0xffff)
    {
        void* properties = getContactPointProperties(contactPointId);
        event.m_contactPointMaterial = properties ? (void*)((char*)properties + 8) : 0;
    }

    hkWorldCallbackUtil::fireContactPointRemoved((hkWorld_s00ae_f610*)m_world, reinterpret_cast<hkContactPointRemovedEvent&>(event));
    if (NumCollisionListeners_s0109e350(entityA) != 0)
        hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)entityA, reinterpret_cast<hkContactPointRemovedEvent&>(event));
    if (NumCollisionListeners_s0109e350(entityB) != 0)
        hkEntityCallbackUtil::fireContactPointRemovedInternal((hkRigidBody_s00ae_f610*)entityB, reinterpret_cast<hkContactPointRemovedEvent&>(event));
}

// hkMath::min2 (by value, forceinline): the call form fixes retail's compare/register order
static __forceinline uint16_t MinDelay_s0109e5b0(uint16_t a, uint16_t b) { return a < b ? a : b; }

// @ 0x0109e5b0
void hkContactEventMgr::processContact(hkCollidable* a, hkCollidable* b, void* /*unused*/, hkProcessCollisionData* data)
{
    uint16_t delay = m_delay;
    m_delay = delay - 1;
    if (delay != 0)
        return;

    hkEntity* entityA = (hkEntity*)((char*)a + a->m_ownerOffset);
    hkEntity* entityB = (hkEntity*)((char*)b + b->m_ownerOffset);
    m_delay = MinDelay_s0109e5b0(entityA->m_processContactCallbackDelay, entityB->m_processContactCallbackDelay);

    hkContactProcessEvent_s0109e5b0 event;
    event.m_collidableA = a;
    event.m_collidableB = b;
    event.m_collisionData = data;
    event.m_internalContactMgr = this;

    int numContactPoints = (int)(data->m_firstFreeContactPoint - data->m_contactPoints);
    for (int i = numContactPoints - 1; i >= 0; --i)
        event.m_contactPointProperties[i] = 0;

    hkWorldCallbackUtil::fireContactProcess((hkWorld_s00ae_f610*)m_world, reinterpret_cast<hkContactProcessEvent&>(event));

    if (NumCollisionListeners_s0109e350(entityA) != 0)
        hkEntityCallbackUtil::fireContactProcessInternal((hkRigidBody_s00ae_f610*)entityA, reinterpret_cast<hkContactProcessEvent&>(event));
    if (NumCollisionListeners_s0109e350(entityB) != 0)
        hkEntityCallbackUtil::fireContactProcessInternal((hkRigidBody_s00ae_f610*)entityB, reinterpret_cast<hkContactProcessEvent&>(event));
}

// @ 0x0109e6a0
hkContactEventFactory::hkContactEventFactory(void* world)
{
    m_refCount = 1;
    m_vtable = g_14a20f8;
    m_world = world;
}

// @ 0x0109e6c0
hkContactEventMgr* hkContactEventFactory::create(hkCollidable* a, hkCollidable* b, void* /*unused*/)
{
    hkEntity* entityA = (hkEntity*)((char*)a + a->m_ownerOffset);
    hkEntity* entityB = (hkEntity*)((char*)b + b->m_ownerOffset);

    hkContactEventMgr_s0109e6c0* mgr = (hkContactEventMgr_s0109e6c0*)hkMemory::s_instance->allocateChunk(0x18, 0x1f);
    mgr->m_memSizeAndFlags = 0x18;
    void* world = m_world;
    mgr->m_refCount = 1;
    mgr->m_vtable = g_14a20c0;
    uint16_t delayB = entityB->m_processContactCallbackDelay;
    uint16_t delayA = entityA->m_processContactCallbackDelay;
    uint16_t delay = delayA < delayB ? delayA : delayB;
    mgr->m_entityB = entityB;
    mgr->m_entityA = entityA;
    mgr->m_world = (hkWorld*)world;
    mgr->m_delay = delay;
    return (hkContactEventMgr*)mgr;
}
