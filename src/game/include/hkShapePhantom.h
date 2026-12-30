// src/game/include/hkShapePhantom.h -- hand-written (not generated): Havok's hkShapePhantom, a phantom with a shape and a
// transform. Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKSHAPEPHANTOM_H
#define GAME_HKSHAPEPHANTOM_H

#include "hkMotionState.h"
#include "hkPhantom.h"

class hkShapePhantom : public hkPhantom {
public:
    hkMotionState m_motionState;   // +0x70
};
typedef char sizeof_check_hkShapePhantom[(sizeof(hkShapePhantom) == 0x120) ? 1 : -1];

#endif
