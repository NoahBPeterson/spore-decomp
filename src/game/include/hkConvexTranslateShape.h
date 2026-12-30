// src/game/include/hkConvexTranslateShape.h -- hand-written (not generated): Havok's hkConvexTranslateShape (retail 0x010bfeb0), a
// convex shape moved by a vector. Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKCONVEXTRANSLATESHAPE_H
#define GAME_HKCONVEXTRANSLATESHAPE_H

#include "hkConvexShape.h"
#include "hkVector4.h"

class hkConvexTranslateShape : public hkConvexShape {
public:
    hkConvexTranslateShape(const hkConvexShape* childShape, const hkVector4& translation);   // 0x010bfeb0

    hkConvexShape* m_childShape;   // +0x10
    char pad14[0xc];               // +0x14
    hkVector4 m_translation;       // +0x20
};
typedef char sizeof_check_hkConvexTranslateShape[(sizeof(hkConvexTranslateShape) == 0x30) ? 1 : -1];

#endif
