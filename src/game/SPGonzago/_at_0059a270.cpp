// src/game/SPGonzago/_at_0059a270.cpp -- SP editor stats panel (the budget/time bars): constructor, the two bar
// captions, the per-frame bar animation and the cost message.  The destructor and Shutdown are in
// SPCinematicManager.cpp.

#include <math.h>
#include <intrin.h>
#include "types.h"
#include "sse_helpers.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinText.h"
#include "EA/Locale/EALocale.h"
#include "EA/Messaging/AutoHandler.h"
#include "rw/math/fpu/VectorTemplates.h"

class IWindowMethods;
struct WindowPositionAnimData;
template <class DataT> struct AnimationInstance;
struct AnimationStorage;
class SPUIAnimatorImpl {
 public:
    void AddAnimation(const AnimationStorage* anim, EA::COM::IRefCount* obj, uint32_t type);   // 0x007f8d10
};
AnimationInstance<WindowPositionAnimData>* __cdecl SPUICreateWindowAnimationTargetSize(
    AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* target,
    const rw::math::fpu::Vector2Template<float, 0>* size, float startTime, float duration, int flags);   // 0x007f8230
namespace SPUIHelpers { float GetElapsedSeconds(); }   // 0x00805080

// The window animation as this caller sees it (vptr, type, then the target's vptr and window).
struct IReleasable_s0059a500 {
    virtual void v00();
    virtual int Release();
};
struct cSPUIAnimTarget_s0059a500 {
    virtual ~cSPUIAnimTarget_s0059a500() { if (mpWindow) mpWindow->Release(); }
    IReleasable_s0059a500* mpWindow;
};
struct cSPUIWindowAnimation_s0059a500 {
    virtual ~cSPUIWindowAnimation_s0059a500() {}
    int mType;
    cSPUIAnimTarget_s0059a500 mTarget;
    uint32_t mParams[(0x80 - 0x10) / 4];
};
// The same function with the result pointer spelled out, on this caller's view.
typedef cSPUIWindowAnimation_s0059a500* (__cdecl* CreateSizeAnimation_s0059a500)(
    void*, EA::UTFWin::IWindow*, const rw::math::fpu::Vector2Template<float, 0>*, float, float, int);

// The handler member is zeroed by the panel's constructor.
inline EA::Messaging::AutoHandler::AutoHandler()
    : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0), mnPriority(0) {}

struct cCreatureCost_s0059a770 {
    char pad0[0x104];
    float mCost;                                                            // +0x104
};
struct cCreatureStats_s0059a770 {
    char pad0[0x28];
    int mbValid;                                                            // +0x28
    char pad2c[0xc4 - 0x2c];
    cCreatureCost_s0059a770* mpCost;                                        // +0xc4
};
struct cMessageData_s0059a770 {
    EA::UTFWin::IWindow* mpWindow;
};

class cEditorPanelBase0_s0059a320 { public: virtual void Base0Fn() = 0; ~cEditorPanelBase0_s0059a320() {} };
class IMessageListener_s0059a320 { public: virtual void Listener0() = 0; virtual bool HandleMessage(uint32_t id, void* m) = 0; IMessageListener_s0059a320() {} ~IMessageListener_s0059a320() {} };
class cEditorPanelBase2_s0059a320 { public: virtual void Base2Fn() = 0; cEditorPanelBase2_s0059a320() : mpOwner(0) {} ~cEditorPanelBase2_s0059a320() {} void* mpOwner; };

class cSPEditorStatsPanel
    : public cEditorPanelBase0_s0059a320
    , public IMessageListener_s0059a320
    , public cEditorPanelBase2_s0059a320 {
public:
    EA::Messaging::AutoHandler mMessageHandler;                             // +0x10
    EA::AutoRefCount<cSPUILayout> mLayout;                                  // +0x24
    float mBarWidth;                                                        // +0x28
    float mBarHeight;                                                       // +0x2c
    cSPUIAnimator mAnimator;                                                // +0x30
    float mTimeBarWidth;                                                    // +0x50
    float mTimeBarHeight;                                                   // +0x54
    int mComplexityLevel;                                                   // +0x58
    int mCostLevel;                                                         // +0x5c
    float mValue;                                                           // +0x60
    float mMaxValue;                                                        // +0x64
    float mFillRate;                                                        // +0x68
    float mTime;                                                            // +0x6c
    float mMaxTime;                                                         // +0x70
    float mTimeFillRate;                                                    // +0x74
    float mTimeExtraRate;                                                   // +0x78
    bool mbReset;                                                           // +0x7c

    cSPEditorStatsPanel();                                                  // 0x0059a270
    virtual void Base0Fn();
    virtual bool HandleMessage(uint32_t messageID, void* message);
    void UpdateCostText();
    void UpdateTimeText();
    void Update(float deltaTime);
};

// @ 0x0059a270
cSPEditorStatsPanel::cSPEditorStatsPanel()
    : mValue(0.0f), mMaxValue(1.0f), mFillRate(0.1f), mTime(0.0f), mMaxTime(1.0f), mTimeFillRate(30.0f),
      mComplexityLevel(0), mCostLevel(0), mbReset(false)
{
}

// @ 0x0059a400
void cSPEditorStatsPanel::UpdateCostText()
{
    EA::UTFWin::IWindow* window = mLayout->FindWindowByID(0x76b8598, true);
    if (window) {
        EA::UTFWinControls::IWinText* text = (EA::UTFWinControls::IWinText*)window->AsInterface((EA::COM::InterfaceId)0xf15f4bd);
        if (text) {
            wchar_t buffer[64];
            EA::Locale::SetNumberString((int64_t)mValue, buffer, 64);
            text->AsIWindow()->SetText(buffer);
        }
    }
}

// @ 0x0059a470
void cSPEditorStatsPanel::UpdateTimeText()
{
    EA::UTFWin::IWindow* window = mLayout->FindWindowByID(0x7bfa673, true);
    if (window) {
        EA::UTFWinControls::IWinText* text = (EA::UTFWinControls::IWinText*)window->AsInterface((EA::COM::InterfaceId)0xf15f4bd);
        if (text) {
            wchar_t buffer[64];
            EA::Locale::SetNumberString((int64_t)SseCeilToInt(mTime), buffer, 64);
            text->AsIWindow()->SetText(buffer);
        }
    }
}

static const float kBarEpsilon = 1e-6f;       // 0x013f11c8
static const float kBarResetSeconds = 0.2f;   // 0x013f63f8

// @ 0x0059a500
void cSPEditorStatsPanel::Update(float deltaTime)
{
    EA::UTFWin::IWindow* bar = mLayout->FindWindowByID(0x7607a70, true);
    if (mbReset) {
        mbReset = false;
        rw::math::fpu::Vector2Template<float, 0> size;
        size.x = mValue / (mMaxValue + kBarEpsilon) * mBarWidth;
        size.y = mBarHeight;
        uint32_t storage[0x80 / 4];
        ((CreateSizeAnimation_s0059a500)&SPUICreateWindowAnimationTargetSize)(
            storage, bar, &size, SPUIHelpers::GetElapsedSeconds(), kBarResetSeconds, 0);
        ((SPUIAnimatorImpl*)&mAnimator)->AddAnimation((const AnimationStorage*)storage, (EA::COM::IRefCount*)bar, 1);
        ((cSPUIWindowAnimation_s0059a500*)storage)->cSPUIWindowAnimation_s0059a500::~cSPUIWindowAnimation_s0059a500();
    } else if (!mAnimator.HasAnimation((EA::COM::IRefCount*)bar, 1)) {
        if (mValue < mMaxValue) {
            float value = mValue + mFillRate * deltaTime * 30.0f;
            mValue = SseMin(value, mMaxValue);
            bar->SetPhysicalSize(mBarWidth * mValue / (kBarEpsilon + mMaxValue), mBarHeight);
            UpdateCostText();
        } else if (mValue > mMaxValue) {
            mValue = mValue - mFillRate * deltaTime * 30.0f;
            bar->SetPhysicalSize(mBarWidth, mBarHeight);
            UpdateCostText();
        }
    }
    EA::UTFWin::IWindow* timeBar = mLayout->FindWindowByID(0x7bfa675, true);
    if (mTime < mMaxTime) {
        float t = mTime + (mTimeExtraRate + mTimeFillRate) * deltaTime;
        mTime = SseMin(t, mMaxTime);
        timeBar->SetPhysicalSize(mTimeBarWidth * mTime / (kBarEpsilon + mMaxTime), mTimeBarHeight);
        UpdateTimeText();
    } else if (mTime > mMaxTime) {
        mTime = mTime - (mTimeExtraRate + mTimeFillRate) * deltaTime;
        timeBar->SetPhysicalSize(mTimeBarWidth, mTimeBarHeight);
        UpdateTimeText();
    }
    mAnimator.Update();
}

// @ 0x0059a770
bool cSPEditorStatsPanel::HandleMessage(uint32_t messageID, void* message)
{
    if (messageID == 0x4aca143) {
        EA::UTFWin::IWindow* window = ((cMessageData_s0059a770*)message)->mpWindow;
        if (window) {
            cCreatureStats_s0059a770* stats = (cCreatureStats_s0059a770*)window->AsInterface((EA::COM::InterfaceId)0x4ac90b5);
            if (stats && stats->mbValid && stats->mpCost) {
                float value = mValue - stats->mpCost->mCost;
                mValue = SseMaxZero(value);
                mbReset = true;
            }
        }
    }
    return false;
}
