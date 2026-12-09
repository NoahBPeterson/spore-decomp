// Hand-written (not generated): SP::cCollidable, the collision proxy of the Gonzago physics (dev type SP::cCollidable,
// size 0x138 in the dev build).  Only the members retail code is known to use are laid out; the definitions of its
// methods live in SPGonzago/SPGonzagoAccessor.cpp.
#ifndef GAME_SP_CCOLLIDABLE_H
#define GAME_SP_CCOLLIDABLE_H
#include "game/types.h"

namespace SP {

struct cCollidable {
    // The object this collidable stands for: a cLocomotiveObject (mType 0), a cSpatialObject (mType 1) or an Obstacle
    // (mType 2) in the dev build's union (pEntity / pObject / pObstacle / pPointer).  The retail offsets the methods
    // read do not agree with SP/cSpatialObject.h yet, so the type is only declared here; SPGonzagoAccessor.cpp holds
    // the view it reads.
    struct Object;

    bool  GetIsEnabled();            // 0x00b3d5f0
    float GetRadius();               // 0x00b3d630
    void* M_d6a0();                  // 0x00b3d6a0

    unsigned int id;                 // +0x00
    int   mType;                     // +0x04
    int   mSAPProxyId;               // +0x08
    int   mShapeType;                // +0x0c
    float mRadiusMultiplier;         // +0x10
    float mBoundsMultiplier;         // +0x14
    float mFixedRadius;              // +0x18
    float mCachedVelocity[3];        // +0x1c
    float mCachedAngularVelocity[3]; // +0x28
    bool  mbPinnedToGround;          // +0x34
    bool  mbIgnoreTangible;          // +0x35
    bool  mbApplyVelocity;           // +0x36
    bool  mbIsColliding;             // +0x37
    unsigned int mCurrentCollisionGroup; // +0x38
    unsigned int mCollisionGroup;    // +0x3c
    Object* pObject;                 // +0x40
};

}  // namespace SP

#endif  // GAME_SP_CCOLLIDABLE_H
