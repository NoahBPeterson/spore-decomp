// src/game/include/hkSimpleShapePhantom.h -- hand-written (not generated): Havok's hkSimpleShapePhantom (retail
// 0x0108c550..0x0108c9d0), the phantom that keeps no collision agents. The layout is the game's own reflection data
// (match/include/havok31/hkReflectedClasses.h).
#ifndef GAME_HKSIMPLESHAPEPHANTOM_H
#define GAME_HKSIMPLESHAPEPHANTOM_H

#include "hkMemory.h"
#include "hkShapePhantom.h"

class hkCdBodyPairCollector; class hkCdPointCollector;
struct hkLinearCastInput;

class hkSimpleShapePhantom : public hkShapePhantom {
public:
    // inline in retail, with the class's memory tag 0x2e
    void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkMemory::getInstance().allocateChunk((int)nbytes, 0x2e);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    void operator delete(void*) {}
    hkSimpleShapePhantom(const hkShape* shape, const hkTransform& transform, unsigned int collisionFilterInfo);   // 0x0108c750

    virtual void setPositionAndLinearCast(const hkVector4& position, const hkLinearCastInput& input,
                                          hkCdPointCollector& castCollector, hkCdPointCollector* startCollector);   // slot 12, 0x0108c140
    virtual void getClosestPoints(hkCdPointCollector& collector);      // slot 13, 0x0108c430
    virtual void getPenetrations(hkCdBodyPairCollector& collector);    // slot 14, 0x0108c4c0

    char m_collisionDetails[0x10];   // +0x120 hkArray of the overlapping collidables, padded to 16 bytes
};
typedef char sizeof_check_hkSimpleShapePhantom[(sizeof(hkSimpleShapePhantom) == 0x130) ? 1 : -1];

#endif
