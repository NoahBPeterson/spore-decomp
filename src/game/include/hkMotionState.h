// src/game/include/hkMotionState.h -- hand-written (not generated): Havok's hkMotionState, where a body or phantom is.
// Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKMOTIONSTATE_H
#define GAME_HKMOTIONSTATE_H

#include "hkSweptTransform.h"
#include "hkTransform.h"

class hkMotionState {
public:
    hkTransform m_transform;                 // +0x00
    hkSweptTransform m_sweptTransform;       // +0x40
    hkVector4 m_deltaAngle;                  // +0x90
    float m_objectRadius;                    // +0xa0
    float m_maxLinearVelocity;               // +0xa4
    float m_maxAngularVelocity;              // +0xa8
    unsigned short m_deactivationClass;      // +0xac
    unsigned short m_deactivationCounter;    // +0xae
};
typedef char sizeof_check_hkMotionState[(sizeof(hkMotionState) == 0xb0) ? 1 : -1];

#endif
