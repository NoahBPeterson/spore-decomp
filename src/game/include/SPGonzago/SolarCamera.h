// Hand-written (not generated; the development build has the class only as a forward declaration): the camera over the solar
// system and the galaxy, SP::cSPCameraControllerSolarSystem, with the members that Interpolate (0x0101a330) uses, and the
// functions it calls, declared as the files that define them write them.
#ifndef GAME_SPGONZAGO_SOLARCAMERA_H
#define GAME_SPGONZAGO_SOLARCAMERA_H
#include "game/types.h"
#include "cSPMatrix3.h"
#include "rw/math/fpu/VectorTemplates.h"

int GetUniverseContext();                                                  // SPViewObjectUFO.cpp, 0x01021080
extern "C" cSPMatrix3 Matrix33FromAxisAngle(const rw::math::fpu::Vector3Template<float, 0>& axis, float angle);
                                                                           // SPBake/_at_00453250_b.cpp, 0x00453b20
float __stdcall FUN_010175b0(int context, float distance);                 // SPSolarSystemCameraController.cpp

namespace SP {
class cSPCameraControllerSolarSystem {
public:
    void Interpolate(uint64_t ms);                                         // 0x0101a330

    char pad00[0x68];
    float mZoom;             // +0x68  distance to what the camera looks at
    float mTheta;            // +0x6c
    float mPhi;              // +0x70
    char pad74[0x80 - 0x74];
    float mPhiOffset;        // +0x80  what the player added to the angle that belongs to the distance
    char pad84[0xb0 - 0x84];
    float mPreviousZoom;     // +0xb0
    char padb4[0xbc - 0xb4];
    float mZoomFraction;     // +0xbc  0 nearest, 1 farthest
    float mFromPhi;          // +0xc0
    float mToPhi;            // +0xc4
    float mFromTheta;        // +0xc8
    float mToTheta;          // +0xcc
    float mBlendTime;        // +0xd0  seconds
    bool mBlending;          // +0xd4
};
}

#endif  // GAME_SPGONZAGO_SOLARCAMERA_H
