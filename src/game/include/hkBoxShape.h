// src/game/include/hkBoxShape.h -- hand-written (not generated): Havok's hkBoxShape (retail 0x010c05d0).
// Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKBOXSHAPE_H
#define GAME_HKBOXSHAPE_H

#include "hkConvexShape.h"
#include "hkVector4.h"

class hkBoxShape : public hkConvexShape {
public:
    hkBoxShape(const hkVector4& halfExtents, float radius);   // 0x010c05d0

    hkVector4 m_halfExtents;   // +0x10
};
typedef char sizeof_check_hkBoxShape[(sizeof(hkBoxShape) == 0x20) ? 1 : -1];

#endif
