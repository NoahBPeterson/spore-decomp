// src/game/Havok/hkWorldCallbackUtil.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkWorldCallbackUtil).
// Object file: Havok/_at_01090000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14a1b88[];
extern "C" char g_14a1b90[];
extern "C" char g_14a1c08[];

#include "game/types.h"
#include <math.h>
#include <new>
#include <intrin.h>
#include <stddef.h>

// unnamed retail callees and globals (address in the comment)
extern int vtbl_014a1aa8;
extern int vtbl_013ef094;
extern "C" double __cdecl fabs(double);
extern const float hk_identityBasis[12];                       // 0x015b9b20
extern const float hk_zero;                                    // 0x01485378
#pragma intrinsic(fabs)

// ---- items of slice s0109e8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#ifndef _WIN64
#else
#endif
template <typename T> class hkArray_s0109_e8e0 { public: T* m_data; int32_t m_size; int32_t m_capacityAndFlags; };
template <typename T>
static inline void hkRemoveNullListeners(hkArray_s0109_e8e0<T*>& a)
{
    for (int i = a.m_size - 1; i >= 0; --i) {
        if (a.m_data[i] == 0) {
            --a.m_size;
            for (int j = i; j < a.m_size; ++j)
                a.m_data[j] = a.m_data[j + 1];
        }
    }
}
struct hkStepInfo_s0109_e8e0;
struct hkAction_s0109_e8e0;
class hkEntity_s0109_e8e0;
struct hkPhantom_s0109_e8e0;
struct hkConstraintInstance_s0109_e8e0;
class hkSimulationIsland_s0109_e8e0;
class hkWorld_s0109_e8e0;
struct hkContactPointAddedEvent;
struct hkContactPointConfirmedEvent;
struct hkContactPointRemovedEvent;
struct hkContactProcessEvent;
class hkActionListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void actionAddedCallback(hkAction_s0109_e8e0* a);                      // +4
    virtual void actionRemovedCallback(hkAction_s0109_e8e0* a);                    // +8
};
struct hkWorldEntityListener {
    virtual void vslot0();
    virtual void entityAddedCallback(hkEntity_s0109_e8e0* e);                      // +4
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +8
    virtual void entityShapeSetCallback(hkEntity_s0109_e8e0* e);                   // +0xc
};
struct hkWorldPhantomListener {
    virtual void vslot0();
    virtual void phantomAddedCallback(hkPhantom_s0109_e8e0* p);                    // +4
    virtual void phantomRemovedCallback(hkPhantom_s0109_e8e0* p);                  // +8
    virtual void phantomShapeSetCallback(hkPhantom_s0109_e8e0* p);                 // +0xc
};
struct hkWorldConstraintListener {
    virtual void vslot0();
    virtual void constraintAddedCallback(hkConstraintInstance_s0109_e8e0* c);      // +4
    virtual void constraintRemovedCallback(hkConstraintInstance_s0109_e8e0* c);    // +8
};
class hkWorldDeletionListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void worldDeletedCallback(hkWorld_s0109_e8e0* w);                      // +4
};
struct hkIslandActivationListener {
    virtual void vslot0();
    virtual void islandActivatedCallback(hkSimulationIsland_s0109_e8e0* i);        // +4
    virtual void islandDeactivatedCallback(hkSimulationIsland_s0109_e8e0* i);      // +8
};
struct hkWorldPostSimulationListener {
    virtual void vslot0();
    virtual void postSimulationCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);   // +4
};
struct hkWorldPostIntegrateListener {
    virtual void vslot0();
    virtual void postIntegrateCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);    // +4
};
struct hkWorldPostCollideListener {
    virtual void vslot0();
    virtual void postCollideCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);      // +4
};
struct hkIslandPostIntegrateListener {
    virtual void vslot0();
    virtual void postIntegrateCallback(hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);   // +4
};
struct hkIslandPostCollideListener {
    virtual void vslot0();
    virtual void postCollideCallback(hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);     // +4
};
struct hkContactListener {                      // no destructor slot
    virtual void contactPointAddedCallback(hkContactPointAddedEvent& e);              // +0
    virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent& e);      // +4
    virtual void contactPointRemovedCallback(hkContactPointRemovedEvent& e);          // +8
    virtual void contactProcessCallback(hkContactProcessEvent& e);                    // +0xc
};
class hkEntityListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +8
    virtual void vslot3();
};
struct hkEntityActivationListener {
    virtual void vslot0();
    virtual void entityDeactivatedCallback(hkEntity_s0109_e8e0* e);                // +4
    virtual void entityActivatedCallback(hkEntity_s0109_e8e0* e);                  // +8
};
struct hkEntityExtendedListener {
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
virtual void vslot3();
virtual void vslot4();
    virtual void entityDeletedCallback(hkEntity_s0109_e8e0* e);                    // +0x14
};
struct hkEntityOwnedObject {                                            // actions / constraints attached to an entity
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
    virtual void entityRemovedCallback(hkEntity_s0109_e8e0* e);                    // +0xc (removes itself from the entity's array)
};
struct hkContactPointAddedEvent       { void* m_bodyA; void* m_bodyB; int32_t m_type; void* m_callbackFiredFrom; /* +0xc */ };
struct hkContactPointConfirmedEvent   { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
struct hkContactPointRemovedEvent     { uint16_t m_id; uint16_t m_pad; void* m_material; void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +0x10 */ };
struct hkContactProcessEvent          { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
class hkSimulationIsland_s0109_e8e0 { public:
    uint8_t m_pad[0x3c];
    hkEntity_s0109_e8e0** m_entities;              // +0x3c
    int32_t m_numEntities;              // +0x40
};
class hkEntity_s0109_e8e0 { public:
    uint8_t m_pad0[0x70];
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_actions;                    // +0x70
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_constraints;                // +0x7c (hkConstraintInstance*)
    uint8_t m_pad1[0x9c - 0x88];
    hkArray_s0109_e8e0<hkContactListener*> m_contactListeners;             // +0x9c
    hkArray_s0109_e8e0<hkEntityActivationListener*> m_activationListeners; // +0xa8
    hkArray_s0109_e8e0<hkEntityListener_s0109_e8e0*> m_entityListeners;               // +0xb4
    hkArray_s0109_e8e0<hkEntityExtendedListener*> m_extendedListeners;     // +0xc0
};
class hkWorld_s0109_e8e0 { public:
    uint8_t m_pad0[0x88];
    int32_t m_pendingOperationsCount;                           // +0x88
    int32_t m_criticalOperationsLockCount;                      // +0x8c
    uint8_t m_pad1[4];
    uint8_t m_pendingOperationsInProgress;                      // +0x94
    uint8_t m_pad2[0xd8 - 0x95];
    hkArray_s0109_e8e0<hkActionListener_s0109_e8e0*>             m_actionListeners;                // +0xd8
    hkArray_s0109_e8e0<hkWorldEntityListener*>        m_entityListeners;                // +0xe4
    hkArray_s0109_e8e0<hkWorldPhantomListener*>       m_phantomListeners;               // +0xf0
    hkArray_s0109_e8e0<hkWorldConstraintListener*>    m_constraintListeners;            // +0xfc
    hkArray_s0109_e8e0<hkWorldDeletionListener_s0109_e8e0*>      m_worldDeletionListeners;         // +0x108
    hkArray_s0109_e8e0<hkIslandActivationListener*>   m_islandActivationListeners;      // +0x114
    hkArray_s0109_e8e0<hkWorldPostSimulationListener*> m_postSimulationListeners;       // +0x120
    hkArray_s0109_e8e0<hkWorldPostIntegrateListener*> m_postIntegrateListeners;         // +0x12c
    hkArray_s0109_e8e0<hkWorldPostCollideListener*>   m_postCollideListeners;           // +0x138
    hkArray_s0109_e8e0<hkIslandPostIntegrateListener*> m_islandPostIntegrateListeners;  // +0x144
    hkArray_s0109_e8e0<hkIslandPostCollideListener*>  m_islandPostCollideListeners;     // +0x150
    hkArray_s0109_e8e0<hkContactListener*>            m_contactListeners;               // +0x15c

    // @ 0x01082bf0 (ecx = world): run operations queued while the world was locked
    void attemptToExecutePendingOperations();
};
struct hkWorldCallbackUtil {
    static void fireActionAdded(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a);
    static void fireActionRemoved(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a);
    static void fireEntityAdded(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void fireEntityRemoved(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void fireEntityShapeSet(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e);
    static void firePhantomAdded(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void firePhantomRemoved(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void firePhantomShapeSet(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p);
    static void fireConstraintAdded(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireConstraintRemoved(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c);
    static void fireContactPointAdded(hkWorld_s0109_e8e0* w, hkContactPointAddedEvent& ev);
    static void fireContactPointConfirmed(hkWorld_s0109_e8e0* w, hkContactPointConfirmedEvent& ev);
    static void fireContactPointRemoved(hkWorld_s0109_e8e0* w, hkContactPointRemovedEvent& ev);
    static void fireContactProcess(hkWorld_s0109_e8e0* w, hkContactProcessEvent& ev);
    static void fireWorldDeleted(hkWorld_s0109_e8e0* w);
    static void fireIslandActivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i);
    static void fireIslandDeactivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i);
    static void firePostSimulationCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void firePostIntegrateCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void firePostCollideCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s);
    static void fireIslandPostIntegrateCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);
    static void fireIslandPostCollideCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s);
};
#define HK_FIRE_LISTENERS(ARR, T, CALL)                               \
    do {                                                              \
        for (int i_ = (ARR).m_size - 1; i_ >= 0; --i_) {              \
            T l_ = (ARR).m_data[i_];                                  \
            if (l_ != 0) { CALL(l_); }                                \
        }                                                             \
        hkRemoveNullListeners(ARR);                                   \
    } while (0)
static inline void hkWorld_unlockAndFlush(hkWorld_s0109_e8e0* w)
{
    int n = w->m_criticalOperationsLockCount - 1;
    w->m_criticalOperationsLockCount = n;
    if (n == 0 && w->m_pendingOperationsCount != 0 && w->m_pendingOperationsInProgress == 0)
        w->attemptToExecutePendingOperations();
}
// ---- items of slice s0109e8e0 end

// @ 0x0109eaa0
void hkWorldCallbackUtil::fireActionAdded(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a)
{
#define CALL(l) (l)->actionAddedCallback(a)
    HK_FIRE_LISTENERS(w->m_actionListeners, hkActionListener_s0109_e8e0*, CALL);
#undef CALL
}

// @ 0x0109eb30
void hkWorldCallbackUtil::fireActionRemoved(hkWorld_s0109_e8e0* w, hkAction_s0109_e8e0* a)
{
#define CALL(l) (l)->actionRemovedCallback(a)
    HK_FIRE_LISTENERS(w->m_actionListeners, hkActionListener_s0109_e8e0*, CALL);
#undef CALL
}

// @ 0x0109ebc0
void hkWorldCallbackUtil::fireEntityAdded(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e)
{
#define CALL(l) (l)->entityAddedCallback(e)
    HK_FIRE_LISTENERS(w->m_entityListeners, hkWorldEntityListener*, CALL);
#undef CALL
}

// @ 0x0109ec50
void hkWorldCallbackUtil::fireEntityRemoved(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e)
{
#define CALL(l) (l)->entityRemovedCallback(e)
    HK_FIRE_LISTENERS(w->m_entityListeners, hkWorldEntityListener*, CALL);
#undef CALL
}

// @ 0x0109ece0
void hkWorldCallbackUtil::fireEntityShapeSet(hkWorld_s0109_e8e0* w, hkEntity_s0109_e8e0* e)
{
#define CALL(l) (l)->entityShapeSetCallback(e)
    HK_FIRE_LISTENERS(w->m_entityListeners, hkWorldEntityListener*, CALL);
#undef CALL
}

// @ 0x0109ed70
void hkWorldCallbackUtil::firePhantomAdded(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p)
{
#define CALL(l) (l)->phantomAddedCallback(p)
    HK_FIRE_LISTENERS(w->m_phantomListeners, hkWorldPhantomListener*, CALL);
#undef CALL
}

// @ 0x0109ee00
void hkWorldCallbackUtil::firePhantomRemoved(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p)
{
#define CALL(l) (l)->phantomRemovedCallback(p)
    HK_FIRE_LISTENERS(w->m_phantomListeners, hkWorldPhantomListener*, CALL);
#undef CALL
}

// @ 0x0109ee90
void hkWorldCallbackUtil::firePhantomShapeSet(hkWorld_s0109_e8e0* w, hkPhantom_s0109_e8e0* p)
{
#define CALL(l) (l)->phantomShapeSetCallback(p)
    HK_FIRE_LISTENERS(w->m_phantomListeners, hkWorldPhantomListener*, CALL);
#undef CALL
}

// @ 0x0109ef20
void hkWorldCallbackUtil::fireConstraintAdded(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c)
{
#define CALL(l) (l)->constraintAddedCallback(c)
    HK_FIRE_LISTENERS(w->m_constraintListeners, hkWorldConstraintListener*, CALL);
#undef CALL
}

// @ 0x0109efb0
void hkWorldCallbackUtil::fireConstraintRemoved(hkWorld_s0109_e8e0* w, hkConstraintInstance_s0109_e8e0* c)
{
#define CALL(l) (l)->constraintRemovedCallback(c)
    HK_FIRE_LISTENERS(w->m_constraintListeners, hkWorldConstraintListener*, CALL);
#undef CALL
}

// @ 0x0109f040
void hkWorldCallbackUtil::fireContactPointAdded(hkWorld_s0109_e8e0* w, hkContactPointAddedEvent& ev)
{
    ev.m_callbackFiredFrom = 0;
#define CALL(l) (l)->contactPointAddedCallback(ev)
    HK_FIRE_LISTENERS(w->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109f0d0
void hkWorldCallbackUtil::fireContactPointConfirmed(hkWorld_s0109_e8e0* w, hkContactPointConfirmedEvent& ev)
{
    ev.m_callbackFiredFrom = 0;
#define CALL(l) (l)->contactPointConfirmedCallback(ev)
    HK_FIRE_LISTENERS(w->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109f160
void hkWorldCallbackUtil::fireContactPointRemoved(hkWorld_s0109_e8e0* w, hkContactPointRemovedEvent& ev)
{
    ev.m_callbackFiredFrom = 0;
#define CALL(l) (l)->contactPointRemovedCallback(ev)
    HK_FIRE_LISTENERS(w->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109f1f0
void hkWorldCallbackUtil::fireContactProcess(hkWorld_s0109_e8e0* w, hkContactProcessEvent& ev)
{
    ev.m_callbackFiredFrom = 0;
#define CALL(l) (l)->contactProcessCallback(ev)
    HK_FIRE_LISTENERS(w->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109f280
void hkWorldCallbackUtil::fireWorldDeleted(hkWorld_s0109_e8e0* w)
{
#define CALL(l) (l)->worldDeletedCallback(w)
    HK_FIRE_LISTENERS(w->m_worldDeletionListeners, hkWorldDeletionListener_s0109_e8e0*, CALL);
#undef CALL
}

// @ 0x0109f300
void hkWorldCallbackUtil::fireIslandActivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* island)
{
    int32_t& locks = w->m_criticalOperationsLockCount;
    locks = locks + 1;
#define CALL(l) (l)->islandActivatedCallback(island)
    HK_FIRE_LISTENERS(w->m_islandActivationListeners, hkIslandActivationListener*, CALL);
#undef CALL
    for (int i = 0; i < island->m_numEntities; ++i) {
        hkArray_s0109_e8e0<hkEntityActivationListener*>& listeners = island->m_entities[i]->m_activationListeners;
#define CALL(l) (l)->entityActivatedCallback(island->m_entities[i])
        HK_FIRE_LISTENERS(listeners, hkEntityActivationListener*, CALL);
#undef CALL
    }
    hkWorld_unlockAndFlush(w);
}

// @ 0x0109f450
void hkWorldCallbackUtil::fireIslandDeactivated(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* island)
{
    int32_t& locks = w->m_criticalOperationsLockCount;
    locks = locks + 1;
#define CALL(l) (l)->islandDeactivatedCallback(island)
    HK_FIRE_LISTENERS(w->m_islandActivationListeners, hkIslandActivationListener*, CALL);
#undef CALL
    for (int i = 0; i < island->m_numEntities; ++i) {
        hkArray_s0109_e8e0<hkEntityActivationListener*>& listeners = island->m_entities[i]->m_activationListeners;
#define CALL(l) (l)->entityDeactivatedCallback(island->m_entities[i])
        HK_FIRE_LISTENERS(listeners, hkEntityActivationListener*, CALL);
#undef CALL
    }
    hkWorld_unlockAndFlush(w);
}

// @ 0x0109f5a0
void hkWorldCallbackUtil::firePostSimulationCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s)
{
#define CALL(l) (l)->postSimulationCallback(w, s)
    HK_FIRE_LISTENERS(w->m_postSimulationListeners, hkWorldPostSimulationListener*, CALL);
#undef CALL
}

// @ 0x0109f630
void hkWorldCallbackUtil::firePostIntegrateCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s)
{
#define CALL(l) (l)->postIntegrateCallback(w, s)
    HK_FIRE_LISTENERS(w->m_postIntegrateListeners, hkWorldPostIntegrateListener*, CALL);
#undef CALL
}

// @ 0x0109f6c0
void hkWorldCallbackUtil::firePostCollideCallback(hkWorld_s0109_e8e0* w, const hkStepInfo_s0109_e8e0& s)
{
#define CALL(l) (l)->postCollideCallback(w, s)
    HK_FIRE_LISTENERS(w->m_postCollideListeners, hkWorldPostCollideListener*, CALL);
#undef CALL
}

// @ 0x0109f750
void hkWorldCallbackUtil::fireIslandPostIntegrateCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s)
{
#define CALL(l) (l)->postIntegrateCallback(i, s)
    HK_FIRE_LISTENERS(w->m_islandPostIntegrateListeners, hkIslandPostIntegrateListener*, CALL);
#undef CALL
}

// @ 0x0109f7e0
void hkWorldCallbackUtil::fireIslandPostCollideCallback(hkWorld_s0109_e8e0* w, hkSimulationIsland_s0109_e8e0* i, const hkStepInfo_s0109_e8e0& s)
{
#define CALL(l) (l)->postCollideCallback(i, s)
    HK_FIRE_LISTENERS(w->m_islandPostCollideListeners, hkIslandPostCollideListener*, CALL);
#undef CALL
}
