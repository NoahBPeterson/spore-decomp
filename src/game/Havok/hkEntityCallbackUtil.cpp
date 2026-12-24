// src/game/Havok/hkEntityCallbackUtil.cpp -- split out of _at_01090000.cpp. File name from evidence: Havok names each source file after its class (hkEntityCallbackUtil).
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
class hkRigidBody_s00ae_f610;
struct hkContactPointAddedEvent;
struct hkContactPointConfirmedEvent;
struct hkContactPointRemovedEvent;
struct hkContactProcessEvent;
struct hkContactListener {                      // no destructor slot
    virtual void contactPointAddedCallback(hkContactPointAddedEvent& e);              // +0
    virtual void contactPointConfirmedCallback(hkContactPointConfirmedEvent& e);      // +4
    virtual void contactPointRemovedCallback(hkContactPointRemovedEvent& e);          // +8
    virtual void contactProcessCallback(hkContactProcessEvent& e);                    // +0xc
};
class hkEntityListener_s0109_e8e0 { public:
    virtual void vslot0();
    virtual void vslot1();
    virtual void entityRemovedCallback(hkRigidBody_s00ae_f610* e);                    // +8
    virtual void vslot3();
};
struct hkEntityActivationListener {
    virtual void vslot0();
    virtual void entityDeactivatedCallback(hkRigidBody_s00ae_f610* e);                // +4
    virtual void entityActivatedCallback(hkRigidBody_s00ae_f610* e);                  // +8
};
struct hkEntityExtendedListener {
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
virtual void vslot3();
virtual void vslot4();
    virtual void entityDeletedCallback(hkRigidBody_s00ae_f610* e);                    // +0x14
};
struct hkEntityOwnedObject {                                            // actions / constraints attached to an entity
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
    virtual void entityRemovedCallback(hkRigidBody_s00ae_f610* e);                    // +0xc (removes itself from the entity's array)
};
struct hkContactPointAddedEvent       { void* m_bodyA; void* m_bodyB; int32_t m_type; void* m_callbackFiredFrom; /* +0xc */ };
struct hkContactPointConfirmedEvent   { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
struct hkContactPointRemovedEvent     { uint16_t m_id; uint16_t m_pad; void* m_material; void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +0x10 */ };
struct hkContactProcessEvent          { void* m_bodyA; void* m_bodyB; void* m_callbackFiredFrom; /* +8 */ };
class hkRigidBody_s00ae_f610 { public:
    uint8_t m_pad0[0x70];
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_actions;                    // +0x70
    hkArray_s0109_e8e0<hkEntityOwnedObject*> m_constraints;                // +0x7c (hkConstraintInstance*)
    uint8_t m_pad1[0x9c - 0x88];
    hkArray_s0109_e8e0<hkContactListener*> m_contactListeners;             // +0x9c
    hkArray_s0109_e8e0<hkEntityActivationListener*> m_activationListeners; // +0xa8
    hkArray_s0109_e8e0<hkEntityListener_s0109_e8e0*> m_entityListeners;               // +0xb4
    hkArray_s0109_e8e0<hkEntityExtendedListener*> m_extendedListeners;     // +0xc0
};
struct hkEntityCallbackUtil {
    static void fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* e, hkContactPointRemovedEvent& ev);
    static void fireContactProcessInternal(hkRigidBody_s00ae_f610* e, hkContactProcessEvent& ev);
    static void fireEntityRemoved(hkRigidBody_s00ae_f610* e);
};
#define HK_FIRE_LISTENERS(ARR, T, CALL)                                       \
    for (int i_ = (ARR).m_size - 1; i_ >= 0; --i_) {                          \
        T l_ = (ARR).m_data[i_];                                              \
        if (l_ != 0)                                                          \
            CALL(l_);                                                         \
    }                                                                         \
    for (int j_ = (ARR).m_size - 1; j_ >= 0; --j_) {                          \
        if ((ARR).m_data[j_] == 0) {                                          \
            --(ARR).m_size;                                                   \
            for (int k_ = j_; k_ < (ARR).m_size; ++k_)                        \
                (ARR).m_data[k_] = (ARR).m_data[k_ + 1];                      \
        }                                                                     \
    }
// ---- items of slice s0109e8e0 end

// @ 0x0109e8e0
void hkEntityCallbackUtil::fireContactPointRemovedInternal(hkRigidBody_s00ae_f610* e, hkContactPointRemovedEvent& ev)
{
    ev.m_callbackFiredFrom = e;
#define CALL(l) (l)->contactPointRemovedCallback(ev)
    HK_FIRE_LISTENERS(e->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109e970
void hkEntityCallbackUtil::fireContactProcessInternal(hkRigidBody_s00ae_f610* e, hkContactProcessEvent& ev)
{
    ev.m_callbackFiredFrom = e;
#define CALL(l) (l)->contactProcessCallback(ev)
    HK_FIRE_LISTENERS(e->m_contactListeners, hkContactListener*, CALL);
#undef CALL
}

// @ 0x0109ea00
void hkEntityCallbackUtil::fireEntityRemoved(hkRigidBody_s00ae_f610* e)
{
    for (int i = e->m_entityListeners.m_size - 1; i >= 0; --i) {
        hkEntityListener_s0109_e8e0* listener = e->m_entityListeners.m_data[i];
        if (listener != 0)
            listener->entityRemovedCallback(e);
    }
    // actions and constraints remove themselves from the arrays as a side effect
    while (e->m_actions.m_size != 0)
        e->m_actions.m_data[0]->entityRemovedCallback(e);
    while (e->m_constraints.m_size != 0)
        e->m_constraints.m_data[0]->entityRemovedCallback(e);
    for (int i = 0; i < e->m_extendedListeners.m_size; ++i) {
        hkEntityExtendedListener* l = e->m_extendedListeners.m_data[i];
        if (l != 0)
            l->entityDeletedCallback(e);
    }
}
