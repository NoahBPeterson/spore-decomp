// src/game/UTFSpore_Win32/_at_00984150.cpp -- WinSlider layout, painting and hit testing (from slice s00983790).
// Object file: UTFSpore_Win32/Slider.obj.  Kept apart from Slider.cpp: these need /arch:SSE /fp:fast.
#include "game/types.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinSlider.h"
#include "sse_helpers.h"

namespace EA { namespace UTFWin {
struct DrawParams {
    unsigned int mState;
    unsigned int mIndex;
    unsigned int mFillColor;
    unsigned int mShadeColor;
};
}}

// Stand-in for the Window base: only its OnRebuild is called here.
struct WindowLayout {
    virtual bool OnRebuild(EA::UTFWin::RenderContext& rc);                  // 0x00960310
};

namespace EA { namespace UTFWinControls {

// Primary (ISerializable) vtable of the window, with the slots WinSlider appends (sXX = slot offset).
struct WinSliderPrimary_s00984150 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20();
    virtual bool OnRebuild(EA::UTFWin::RenderContext& rc);                  // 0x24
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64();
    virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74();
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84();
    virtual void s88();
    virtual void Refresh();                                                 // 0x8c
    virtual void RenderComponent(EA::UTFWin::RenderContext& rc, uint32_t idx);  // 0x90
    virtual int PickComponent(float x, float y);                            // 0x94
    virtual int ComputeValueAtCursor(float x, float y);                     // 0x98
};

// Retail window layout as far as these functions read it.
struct WinSliderWindow_s00984150 : WinSliderPrimary_s00984150, EA::UTFWin::IWindow {
    uint32_t p008[(0x88 - 0x08) / 4];
    EA::RectT<float> mArea;                     // +0x88
    uint32_t p098[(0x1d8 - 0x98) / 4];
    unsigned int mShadeColor;                   // +0x1d8
    unsigned int mFillColor;                    // +0x1dc
    EA::UTFWin::IDrawable* mpFillDrawable;      // +0x1e0
    uint32_t p1e4[(0x20c - 0x1e4) / 4];
};

class WinSlider : public WinSliderWindow_s00984150, public IWinSlider {
public:
    int mDragStartValue;                        // +0x210
    int mValue;                                 // +0x214
    int mMinValue;                              // +0x218
    int mMaxValue;                              // +0x21c
    int mOrientation;                           // +0x220
    uint8_t mHighlightedComponent;              // +0x224
    uint8_t mSelectedComponent;                 // +0x225
    uint8_t mbDirty;                            // +0x226
    EA::RectT<float> mComponentArea[3];         // +0x228

    bool GetPreferredSize(int flag, float* out);
    virtual ISliderDrawable* GetDrawable() const;
    virtual bool OnRebuild(EA::UTFWin::RenderContext& rc);
    virtual void RenderComponent(EA::UTFWin::RenderContext& rc, uint32_t idx);
    virtual int PickComponent(float x, float y);
    virtual int ComputeValueAtCursor(float x, float y);
};

template <class T> inline const T& smax(const T& a, const T& b) { return (a < b) ? b : a; }

static inline float RectW(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float RectH(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

// @ 0x00984150
bool WinSlider::GetPreferredSize(int flag, float* out) {
    Refresh();
    if (flag) return false;
    out[0] = mArea.mRight - mArea.mLeft;
    out[1] = mArea.mBottom - mArea.mTop;
    if (!mpFillDrawable) return false;
    float w = out[0], h = out[1];
    if (mOrientation == IWinSlider::kSliderOrientationHorizontal) {
        h = 0;
        if (h < RectH(mComponentArea[1])) h = RectH(mComponentArea[1]);
        if (h < RectH(mComponentArea[2])) h = RectH(mComponentArea[2]);
    } else {
        w = 0;
        if (w < RectW(mComponentArea[1])) w = RectW(mComponentArea[1]);
        if (w < RectW(mComponentArea[2])) w = RectW(mComponentArea[2]);
    }
    out[0] = smax(14.0f, w);
    out[1] = smax(14.0f, h);
    return true;
}

// @ 0x009842c0
ISliderDrawable* WinSlider::GetDrawable() const {
    EA::UTFWin::IDrawable* d = mpFillDrawable;
    if (d) return (ISliderDrawable*)d->AsInterface((EA::COM::InterfaceId)0x4f00a9eb);
    return 0;
}

// @ 0x009842e0
bool WinSlider::OnRebuild(EA::UTFWin::RenderContext& rc) {
    if (mpFillDrawable) {
        RenderComponent(rc, kComponentBackground);
        RenderComponent(rc, kComponentThumbContainer);
        RenderComponent(rc, kComponentThumb);
        return true;
    }
    reinterpret_cast<WindowLayout*>(this)->WindowLayout::OnRebuild(rc);
    return true;
}

// @ 0x00984340
void WinSlider::RenderComponent(EA::UTFWin::RenderContext& rc, uint32_t idx) {
    if (mpFillDrawable) {
        EA::UTFWin::DrawParams params;
        params.mFillColor = mFillColor;
        params.mState = 0;
        params.mIndex = idx;
        params.mShadeColor = mShadeColor;
        if (mHighlightedComponent == idx && mSelectedComponent == idx) params.mState = 3;
        else if (mHighlightedComponent == idx) params.mState = 2;
        uint8_t windowFlags = GetFlags();
        if (!(windowFlags & 2)) params.mState = 1;
        if (mOrientation == kSliderOrientationVertical) params.mState |= 0x80;
        if (mHighlightedComponent == idx) params.mState |= 2;
        mpFillDrawable->CreateRenderables(rc, mComponentArea[idx], params);
    }
}

// @ 0x00984410
int WinSlider::PickComponent(float x, float y) {
    const EA::RectT<float>& thumb = mComponentArea[kComponentThumb];
    if (x >= thumb.mLeft && y >= thumb.mTop && x < thumb.mRight && y < thumb.mBottom) return kComponentThumb;
    const EA::RectT<float>& container = mComponentArea[kComponentThumbContainer];
    if (x >= container.mLeft && y >= container.mTop && x < container.mRight && y < container.mBottom)
        return kComponentThumbContainer;
    const EA::RectT<float>& background = mComponentArea[kComponentBackground];
    if (x >= background.mLeft && y >= background.mTop && x < background.mRight && y < background.mBottom)
        return kComponentBackground;
    return kComponentNone;
}

// @ 0x00984880
int WinSlider::ComputeValueAtCursor(float x, float y) {
    Refresh();
    float pos, range;
    int o = mOrientation;
    if (o == kSliderOrientationHorizontal) {
        pos = x - RectW(mComponentArea[1]) * 0.5f;
        range = RectW(mComponentArea[2]) - RectW(mComponentArea[1]);
    } else {
        pos = y - RectH(mComponentArea[1]) * 0.5f;
        range = RectH(mComponentArea[2]) - RectH(mComponentArea[1]);
    }
    if (0.0f > pos) pos = 0.0f;
    if (pos > range) pos = range;
    float frac = pos / range;
    if (o == kSliderOrientationHorizontal)
        return mMinValue + SseRoundToInt((float)(mMaxValue - mMinValue) * frac);
    return mMaxValue - SseRoundToInt((float)(mMaxValue - mMinValue) * frac);
}

}}  // namespace EA::UTFWinControls
