// src/game/include/hkSweptTransform.h -- hand-written (not generated): Havok's hkSweptTransform, a body's movement over one step.
// Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKSWEPTTRANSFORM_H
#define GAME_HKSWEPTTRANSFORM_H

#include "hkQuaternion.h"
#include "hkVector4.h"

class hkSweptTransform {
public:
    hkVector4 m_centerOfMass0;       // +0x00
    hkVector4 m_centerOfMass1;       // +0x10
    hkQuaternion m_rotation0;        // +0x20
    hkQuaternion m_rotation1;        // +0x30
    hkVector4 m_centerOfMassLocal;   // +0x40
};

#endif
