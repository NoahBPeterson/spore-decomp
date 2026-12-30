// src/game/include/hkRigidMotion.h -- hand-written (not generated): Havok's hkRigidMotion, the motion of a rigid body.
// Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h). hkMotion.h ends at slot 8, so
// hkMotion's later slots are declared here, up to the last one a caller uses.
#ifndef GAME_HKRIGIDMOTION_H
#define GAME_HKRIGIDMOTION_H

#include "hkMotion.h"
#include "hkMotionState.h"

class hkMatrix3;

class hkRigidMotion : public hkMotion {
public:
    virtual void setMass(float mass);                                                    // slot 9
    virtual void setMassInv(float massInv);                                              // slot 10
    virtual void getInertiaLocal(hkMatrix3& inertia) const;                              // slot 11
    virtual void getInertiaWorld(hkMatrix3& inertia) const;                              // slot 12
    virtual void setInertiaLocal(const hkMatrix3& inertia);                              // slot 13
    virtual void setInertiaInvLocal(const hkMatrix3& inertiaInv);                        // slot 14
    virtual void getInertiaInvLocal(hkMatrix3& inertiaInv) const;                        // slot 15
    virtual void getInertiaInvWorld(hkMatrix3& inertiaInv) const;                        // slot 16
    virtual void setCenterOfMassInLocal(const hkVector4& centerOfMass);                  // slot 17
    virtual void setPosition(const hkVector4& position);                                 // slot 18
    virtual void setRotation(const hkQuaternion& rotation);                              // slot 19
    virtual void setPositionAndRotation(const hkVector4& position, const hkQuaternion& rotation);   // slot 20
    virtual void setTransform(const hkTransform& transform);                             // slot 21
    virtual void setLinearVelocity(const hkVector4& velocity);                           // slot 22
    virtual void setAngularVelocity(const hkVector4& velocity);                          // slot 23

    char pad0c[4];                         // +0x0c
    hkMotionState m_motionState;           // +0x10
    float m_massInv;                       // +0xc0
    float m_particleMinInertiaDiagInv;     // +0xc4
    float m_linearDamping;                 // +0xc8
    float m_angularDamping;                // +0xcc
    hkVector4 m_linearVelocity;            // +0xd0
    hkVector4 m_angularVelocity;           // +0xe0
};
typedef char sizeof_check_hkRigidMotion[(sizeof(hkRigidMotion) == 0xf0) ? 1 : -1];

#endif
