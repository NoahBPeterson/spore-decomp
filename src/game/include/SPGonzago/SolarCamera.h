// Hand-written (not generated; the development build has the class only as a forward declaration): the camera over the solar
// system and the galaxy, SP::cSPCameraControllerSolarSystem, with the members that Interpolate (0x0101a330) and Update
// (0x0101c080) use, and the
// functions it calls, declared as the files that define them write them.
#ifndef GAME_SPGONZAGO_SOLARCAMERA_H
#define GAME_SPGONZAGO_SOLARCAMERA_H
#include "game/types.h"
#include "cSPMatrix3.h"
#include "cSPVector3.h"
#include "rw/math/fpu/VectorTemplates.h"

int GetUniverseContext();                                                  // SPViewObjectUFO.cpp, 0x01021080
extern "C" cSPMatrix3 Matrix33FromAxisAngle(const rw::math::fpu::Vector3Template<float, 0>& axis, float angle);
                                                                           // SPBake/_at_00453250_b.cpp, 0x00453b20
float __stdcall FUN_010175b0(int context, float distance);                 // SPSolarSystemCameraController.cpp
struct cSPGameDataUFO_s00c3_ae70 { void SetHeading(const cSPVector3* pDir); };   // SPGameDataUFO.cpp, 0x00c3be70

namespace SP {
class cViewer;

class cSPCameraControllerSolarSystem {
public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual float GetZoom();                                               // +0x5c

    void Interpolate(uint64_t ms);                                         // 0x0101a330
    void Update(uint32_t ms, cViewer* viewer);                             // 0x0101c080
    // Where the eye is when the camera looks at focus from direction.
    rw::math::fpu::Vector3Template<float, 0> FUN_010180e0(cSPVector3 focus,
                                                          rw::math::fpu::Vector3Template<float, 0> direction, int zero);

    char pad04[0x60 - 4];
    float mWheelZoom;        // +0x60  what the mouse wheel adds to the distance
    char pad64[4];
    float mZoom;             // +0x68  distance to what the camera looks at
    float mTheta;            // +0x6c
    float mPhi;              // +0x70
    char pad74[0x80 - 0x74];
    float mPhiOffset;        // +0x80  what the player added to the angle that belongs to the distance
    char pad84[0x88 - 0x84];
    int mState;              // +0x88  what the camera does, SolarCameraUpdate.cpp names the values
    char pad8c[0x98 - 0x8c];
    rw::math::fpu::Vector3Template<float, 0> mFocus;          // +0x98  what the camera looks at
    rw::math::fpu::Vector3Template<float, 0> mFocusVelocity;  // +0xa4
    float mPreviousZoom;     // +0xb0
    float mTargetZoom;       // +0xb4
    float mZoomVelocity;     // +0xb8
    float mZoomFraction;     // +0xbc  0 nearest, 1 farthest
    float mFromPhi;          // +0xc0
    float mToPhi;            // +0xc4
    float mFromTheta;        // +0xc8
    float mToTheta;          // +0xcc
    float mBlendTime;        // +0xd0  seconds
    bool mBlending;          // +0xd4
    char padD5[0xd7 - 0xd5];
    bool mSnapped;           // +0xd7  the distance is on its way to mTargetZoom
};
}

#endif  // GAME_SPGONZAGO_SOLARCAMERA_H
