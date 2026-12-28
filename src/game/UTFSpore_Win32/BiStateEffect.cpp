#include "game/types.h"
#include "rw/graphics/BuildState.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/Message.h"
#include <math.h>
using EA::Stopwatch;

// Local stand-ins for the retail classes; the generated headers carry no
// class at these addresses (0x9634c0 / 0x9634f0).
struct Btn;
// EA::UTFWin::Message with the fields this effect reads and writes.
struct EffectMessage {
    void* mpSource;                                 // +0x00
    void* mpDestination;                            // +0x04
    uint32_t mType;                                 // +0x08
    int mValue;                                     // +0x0c
    int mUnused10[2];
    union {
        EA::UTFWin::IWindow* mpWindow;              // +0x18
        void* mpTransform;
        Btn* mpEffect;
    };
};
enum eEffectMessage {
    kMessageFocusChange = 10,
    kMessageTick = 12,
    kMessageFlagsChange = 14,
    kMessageAttach = 17,
    kMessageDetach = 18,
    kMessageStateChange = 19,
    kMessageTransform = 21,
    kMessageTestEffect = 0x10001,
};
// What turns the effect on.
enum eEffectTrigger {
    kTriggerEnabled = 0,
    kTriggerDisabled = 1,
    kTriggerFlag2 = 2,
    kTriggerNotFlag2 = 3,
    kTriggerCapture = 4,
    kTriggerNoCapture = 5,
    kTriggerFocus = 6,
    kTriggerCaptureLost = 7,
    kTriggerCaptureHeld = 8,
    kTriggerNoFocus = 9,
    kTriggerState4 = 10,
    kTriggerNotState4 = 11,
};
#pragma pack(push, 4)
struct Btn {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual unsigned int GetMask();                 // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void Apply(EA::UTFWin::IWindow* pWindow, float amount);                                 // +0x84
    virtual void ApplyTransform(EA::UTFWin::IWindow* pWindow, void* pTransform, float amount);      // +0x88

    int   GetEventMask();                       // 0x9634c0
    void  OnlyWhenVisible(int* wnd, bool on);   // 0x963630
    void  SetFade(bool on);                     // 0x9635e0
    void  SetAlphaClamp(float a, float b);      // 0x9636f0
    bool  DoMessage(EA::UTFWin::IWindow* pWindow, const EffectMessage& message);   // 0x963780

    int mUnused04[3];
    float mTime;                                // +0x10
    int mUnused14;
    Stopwatch mStopwatch;                       // +0x18
    int mTrigger;                               // +0x30
    int mInterpolation;                         // +0x34
    float mEaseIn;                              // +0x38
    float mEaseOut;                             // +0x3c
    float mDamping;                             // +0x40
    float mTarget;                              // +0x44
    float mPrevious;                            // +0x48
    float mCurrent;                             // +0x4c
    bool mbTesting;                             // +0x50
    int mFadeState;                             // +0x54
    EA::UTFWin::IWindow* mpWindow;              // +0x58
};
#pragma pack(pop)
struct EaseFx {
    char mPad00[0x34];
    int mMode;        // +0x34
    float mEaseIn;    // +0x38
    float mEaseOut;   // +0x3c
    long double Ease(float t);
};

struct IBtnWnd_9636 {   // UTFWin::IWindow slots used here
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98();
    virtual void Invalidate();                                  // +0x9c
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110();
    virtual void SendMsg(void* msg);                            // +0x114
};

// @ 0x009634c0
int Btn::GetEventMask()
{
    uint32_t f = (*(uint32_t(__thiscall**)(void*))((char*)*(void**)this + 0x80))(this);
    uint32_t r = *(uint32_t*)((char*)this + 0x54) | 0x10459;
    if (f & 1)
        r |= 0x200;
    return (int)r;
}

// @ 0x009634f0
long double EaseFx::Ease(float t)
{
    switch (mMode) {
    case 0:
        return t;
    case 1: {
        if (t == 0.0f || t == 1.0f || mEaseIn + mEaseOut == 0.0f)
            return t;
        float scale = 1.0f / (2.0f - mEaseIn - mEaseOut);
        if (mEaseIn > t)
            return scale / mEaseIn * t * t;
        if (1.0f - mEaseOut > t)
            return (t + t - mEaseIn) * scale;
        float left = 1.0f - t;
        return 1.0f - left * left * (scale / mEaseOut);
    }
    case 2:
        return t;
    default:
        return 0.0f;
    }
}

// @ 0x009635e0
void Btn::SetFade(bool on)
{
    int* p = *(int**)((char*)this + 0x58);
    if (p == 0)
        return;
    if (on) {
        if (*(int*)((char*)this + 0x54) != 0)
            return;
        *(int*)((char*)this + 0x54) = 2;
        (*(void(__thiscall**)(int*, void*))((char*)*p + 0x104))(p, this);
    } else {
        if (*(int*)((char*)this + 0x54) == 0)
            return;
        *(int*)((char*)this + 0x54) = 0;
        (*(void(__thiscall**)(int*, void*))((char*)*p + 0x104))(p, this);
    }
}

// @ 0x00963630
void Btn::OnlyWhenVisible(int* wnd, bool on)
{
    float f = on ? 1.0f : 0.0f;
    *(float*)((char*)this + 0x44) = f;
    if (f != *(float*)((char*)this + 0x4c)) {
        int m = *(int*)((char*)this + 0x30);
        if (m == 0 || m == 1)
            ((IBtnWnd_9636*)wnd)->Invalidate();
        ((Stopwatch*)((char*)this + 0x18))->Restart();
        int* p = *(int**)((char*)this + 0x58);
        if (p != 0 && *(int*)((char*)this + 0x54) == 0) {
            *(int*)((char*)this + 0x54) = 2;
            (*(void(__thiscall**)(int*, void*))((char*)*p + 0x104))(p, this);
        }
        struct Msg { char pad0[8]; uint32_t type; char pad1[0xc]; void* self; };
        Msg msg;
        msg.type = 0x7e1a520;
        msg.self = this;
        ((IBtnWnd_9636*)wnd)->SendMsg(&msg);
    }
}

// @ 0x009636f0
void Btn::SetAlphaClamp(float a, float b)
{
    if (0.0f > a) a = 0.0f;
    if (0.0f > b) b = 0.0f;
    if (a > 1.0f) a = 1.0f;
    if (b > 1.0f) b = 1.0f;
    if (1.0f < a + b) {
        float s = 1.0f / (a + b);
        a = s * a;
        b = s * b;
    }
    *(float*)((char*)this + 0x2c) = a;
    *(float*)((char*)this + 0x30) = b;
}

// Limits a value to a range by reference, as EASTL's min and max do.
static __forceinline const float& MinOf(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline const float& MaxOf(const float& a, const float& b) { return a < b ? b : a; }
static const float kMinStep = 0.02f;
static const float kMaxStep = 0.2f;

// @ 0x00963780
bool Btn::DoMessage(EA::UTFWin::IWindow* pWindow, const EffectMessage& message)
{
    switch (message.mType) {
    case kMessageAttach:
        mTarget = 0.0f;
        mpWindow = pWindow;
        switch (mTrigger) {
        case kTriggerEnabled:
            if (pWindow->GetFlags() & 1)
                mTarget = 1.0f;
            break;
        case kTriggerDisabled:
            if (!(pWindow->GetFlags() & 1))
                mTarget = 1.0f;
            break;
        case kTriggerFlag2:
            if (pWindow->GetFlags() & 2)
                mTarget = 1.0f;
            break;
        case kTriggerNotFlag2:
            if (!(pWindow->GetFlags() & 2))
                mTarget = 1.0f;
            break;
        case kTriggerCaptureLost:
        case kTriggerCaptureHeld:
        case kTriggerNoFocus:
            mTarget = 1.0f;
            break;
        case kTriggerState4:
            if (pWindow->GetState() & 4)
                mTarget = 1.0f;
            break;
        case kTriggerNotState4:
            if (!(pWindow->GetState() & 4))
                mTarget = 1.0f;
            break;
        }
        mCurrent = mPrevious = mTarget;
        Apply(pWindow, (float)((EaseFx*)this)->Ease(mCurrent));
        return false;
    case kMessageDetach:
        mpWindow = 0;
        return false;
    case kMessageStateChange:
        if (mTrigger == kTriggerState4)
            OnlyWhenVisible((int*)pWindow, (pWindow->GetState() & 4) != 0);
        else if (mTrigger == kTriggerNotState4)
            OnlyWhenVisible((int*)pWindow, (pWindow->GetState() & 4) == 0);
        break;
    case kMessageFocusChange:
        if ((mTrigger == kTriggerCapture && message.mValue == 1) || (mTrigger == kTriggerNoCapture && message.mValue == 0)
            || (mTrigger == kTriggerCaptureLost && message.mValue != 1) || (mTrigger == kTriggerCaptureHeld && message.mValue != 0))
            OnlyWhenVisible((int*)pWindow, message.mpWindow == pWindow);
        else if (mTrigger == kTriggerFocus)
            OnlyWhenVisible((int*)pWindow, pWindow->GetManager()->GetFocusFlags(pWindow) != 0);
        else if (mTrigger == kTriggerNoFocus)
            OnlyWhenVisible((int*)pWindow, pWindow->GetManager()->GetFocusFlags(pWindow) == 0);
        break;
    case kMessageFlagsChange: {
        unsigned int flags = pWindow->GetFlags();
        if (mTrigger == kTriggerEnabled)
            OnlyWhenVisible((int*)pWindow, (flags & 1) != 0);
        else if (mTrigger == kTriggerDisabled)
            OnlyWhenVisible((int*)pWindow, (flags & 1) == 0);
        else if (mTrigger == kTriggerFlag2)
            OnlyWhenVisible((int*)pWindow, (flags & 2) != 0);
        else if (mTrigger == kTriggerNotFlag2)
            OnlyWhenVisible((int*)pWindow, (flags & 2) == 0);
        break;
    }
    case kMessageTick: {
        bool done = false;
        float dt = mStopwatch.GetElapsedTimeFloat();
        const float before = mCurrent;
        if (mInterpolation == 2) {
            const float time = mTime;
            if (time < 0.001) {
                mCurrent = mPrevious = mTarget;
            } else {
                if (dt > kMaxStep)
                    dt = kMaxStep;
                else if (dt < kMinStep)
                    dt = kMinStep;
                float damping = 1.0f - mDamping * dt;
                if (damping < 0.1f)
                    damping = 0.1f;
                while (dt > 0.0f) {
                    const float step = MinOf(dt, kMinStep);
                    const float current = mCurrent;
                    float next = (current - mTarget) * -100.0f;
                    next *= 1.0f / time;
                    next *= step;
                    next *= step;
                    next += (current - mPrevious) * damping;
                    next += current;
                    mPrevious = current;
                    mCurrent = next;
                    dt -= step;
                }
            }
        } else if (mCurrent != mTarget) {
            if (dt > mTime) {
                mCurrent = mTarget;
                mStopwatch.Stop();
            } else {
                const float step = dt / mTime;
                if (mTarget > mCurrent)
                    mCurrent = MinOf(mCurrent + step, mTarget);
                else
                    mCurrent = MaxOf(mCurrent - step, mTarget);
            }
            mPrevious = mCurrent;
        }
        if (fabsf(mCurrent - mPrevious) + fabsf(mCurrent - mTarget) < 0.001f) {
            done = true;
            mCurrent = mPrevious = mTarget;
        }
        if (mCurrent != before) {
            Apply(pWindow, (float)((EaseFx*)this)->Ease(mCurrent));
            if (GetMask() & 0x200)
                pWindow->InvalidateTransform();
        }
        if (!done) {
            mStopwatch.Restart();
        } else {
            if (mTrigger == kTriggerEnabled || mTrigger == kTriggerDisabled)
                pWindow->EndFading();
            mStopwatch.Stop();
        }
        SetFade(!done);
        if (done) {
            EffectMessage finished;
            finished.mType = 0x7e1a521;
            finished.mpEffect = this;
            pWindow->Notify((const EA::UTFWin::Message&)finished);
        }
        return false;
    }
    case kMessageTransform:
        if (GetMask() & 0x200)
            ApplyTransform(pWindow, message.mpTransform, (float)((EaseFx*)this)->Ease(mCurrent));
        return false;
    case kMessageTestEffect:
        if (message.mValue != 0) {
            if (!mbTesting) {
                mbTesting = true;
                OnlyWhenVisible((int*)pWindow, true);
            }
        } else if (mbTesting) {
            OnlyWhenVisible((int*)pWindow, false);
            mbTesting = false;
        }
        return false;
    }
    return false;
}
