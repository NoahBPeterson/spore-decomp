// Small terrain camera functions ahead of cTerrainCameraController::RunCameraScript:
// an angle helper and the input / angle accessors of the camera controller.
#include <math.h>
#include "SP/cLocalInputState.h"

namespace port_006f2710 { void ResetEffectStates(); }  // 0x006f3290

extern const float g_pi;        // 0x1567dc8
extern float g_kClamp;          // 0x167bd10, two pi

// One scalar spring of the camera (distance, pitch or heading).
struct SpringScalar_s00b0f210 {
    bool  mbMoving, mbArrived;    // +0x00
    float mTime, mDuration;       // +0x04
    float mStart, mCurrent;       // +0x0c
    float mPrevious, mTarget;     // +0x14
    float mSpeed, mTargetSpeed;   // +0x1c
};

// The terrain camera controller as these accessors see it.
class InputHost {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();

    char mUnknown004[0xfc - 4];
    SpringScalar_s00b0f210 mDistance;   // +0xfc
    SpringScalar_s00b0f210 mPitch;      // +0x120
    SpringScalar_s00b0f210 mHeading;    // +0x144
    char mUnknown168[0x31c - 0x168];
    SP::cLocalInputState mInput;        // +0x31c

    bool ResetInput(int);
    void ResetEffects();
    bool OnKeyDown(int vkCode, int modifiers);
    bool OnMouseDown(int button, float x, float y, int state);
    bool OnMouseUp(int button, float x, float y, int state);
    void GetAnglesA(float* heading, float* pitch, float* distance);
    void GetAnglesB(float* heading, float* pitch, float* distance);
};

// @ 0x00b0f0c0
// Wraps the delta (b - a) into (-pi, pi] and returns a + delta * t.
float FUN_00b0f0c0(float a, float b, float t)
{
    float d = b - a;
    float r = (float)fmod((double)d, (double)g_kClamp);
    return ((r > g_pi) ? r - g_kClamp : ((r < -g_pi) ? r + g_kClamp : r)) * t + a;
}

// @ 0x00b0f140
bool InputHost::ResetInput(int /*unused*/)
{
    mInput.Reset();
    return false;
}

// @ 0x00b0f170
void InputHost::ResetEffects()
{
    v50();
    port_006f2710::ResetEffectStates();
}

// @ 0x00b0f190
bool InputHost::OnKeyDown(int vkCode, int modifiers)
{
    mInput.OnKeyDown(vkCode, modifiers);
    return false;
}

// @ 0x00b0f1b0
bool InputHost::OnMouseDown(int button, float x, float y, int state)
{
    mInput.OnMouseDown(button, x, y, state);
    return true;
}

// @ 0x00b0f1e0
bool InputHost::OnMouseUp(int button, float x, float y, int state)
{
    mInput.OnMouseUp(button, x, y, state);
    return false;
}

// @ 0x00b0f210
// The values the springs are heading for.
void InputHost::GetAnglesA(float* heading, float* pitch, float* distance)
{
    *heading = mHeading.mTarget;
    *pitch = mPitch.mTarget;
    *distance = mDistance.mTarget;
}

// @ 0x00b0f240
// The values the springs have now.
void InputHost::GetAnglesB(float* heading, float* pitch, float* distance)
{
    *heading = mHeading.mCurrent;
    *pitch = mPitch.mCurrent;
    *distance = mDistance.mCurrent;
}
