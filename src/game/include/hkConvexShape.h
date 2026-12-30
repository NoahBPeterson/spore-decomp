// src/game/include/hkConvexShape.h -- hand-written (not generated): Havok's hkConvexShape, a convex shape with a radius.
// Layout from the game's own reflection data (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKCONVEXSHAPE_H
#define GAME_HKCONVEXSHAPE_H

#include "hkMemory.h"
#include "hkShape.h"

// inline in retail, with the memory tag 0x24 of all shapes
inline void* hkShape::operator new(unsigned int nbytes)
{
    hkReferencedObject* b = (hkReferencedObject*)hkMemory::getInstance().allocateChunk((int)nbytes, 0x24);
    b->m_memSizeAndFlags = (unsigned short)nbytes;
    return b;
}

class hkConvexShape : public hkShape {
public:
    float m_radius;   // +0x0c
};
typedef char sizeof_check_hkConvexShape[(sizeof(hkConvexShape) == 0x10) ? 1 : -1];

#endif
