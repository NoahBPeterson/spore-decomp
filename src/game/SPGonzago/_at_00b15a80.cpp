// SP::cTerrainCameraController mouse-wheel handler. The class has no generated header; this is the part of it
// the function uses (the full layout is in _at_00b10000.cpp).

#include "game/types.h"
#include "SPGonzago/StandInCallees.h"

struct cTerrainCameraController_b148c0 {
    char  pad00[0x13];
    bool  mUIZoomIn;                // +0x13
    char  pad14[0x114 - 0x14];
    float mDistanceTarget;          // +0x114, mDistance.target
    char  pad118[0x294 - 0x118];
    float mZoomTarget;              // +0x294
    char  pad298[0x2a0 - 0x298];
    float mZoomStep;                // +0x2a0
    char  pad2a4[0x31c - 0x2a4];
    char  mInput[0x48];             // +0x31c, SP::cLocalInputState

    void FUN_00b148c0_s00b148c0(float yawDelta, float pitchDelta, float zoom, float dt); // 0x00b148c0
    bool OnMouseWheel(int delta, float x, float y, int flag);                            // 0x00b15a80
};

// Records the wheel step in the input state (retail passes x and y as floats to the four-argument callee).
// @ 0x00b15a80
bool cTerrainCameraController_b148c0::OnMouseWheel(int delta, float x, float y, int flag)
{
    typedef void (SP::cLocalInputState_s00697b40::*WheelFn)(int delta, float x, float y, int flag);
    (((SP::cLocalInputState_s00697b40*)mInput)->*reinterpret_cast<WheelFn>(&SP::cLocalInputState_s00697b40::AddScrollDelta))(delta, x, y, flag);
    if (flag == 0) {
        FUN_00b148c0_s00b148c0(0.0f, 0.0f, (float)delta * mZoomStep, 0.0f);
        mZoomTarget = mDistanceTarget;
        mUIZoomIn = true;
    }
    return false;
}
