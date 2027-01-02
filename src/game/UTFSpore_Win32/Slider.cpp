// src/game/UTFSpore_Win32/Slider.cpp -- migrated from slice(s) s00985ad0, s00984a70 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Slider.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWinControls/IWinSpinner.h"
#include "EA/UTFWinControls/IWinSlider.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "EA/UTFWin/CustomDrawable.h"
namespace EA { namespace UTFWin { struct Canvas; }}
namespace EA { namespace UTFWin { struct Image_s0095_d000; }}
namespace EA { namespace UTFWin { namespace Drawing { void BltEdgeStretch(EA::UTFWin::Canvas *, float const *, float const *, EA::UTFWin::Image_s0095_d000 *, float const *, float, float); }}}
inline EA::UTFWin::IDrawable::IDrawable() {}
inline EA::UTFWin::ISerializable::ISerializable() {}
inline EA::UTFWin::CustomDrawable::CustomDrawable() : mRefCount(0) {}
struct Batch2D;
struct IRenderMode;
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// ---- items of slice s00984a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Area;
namespace EA {
namespace UTFWin {
struct Image_s0098_4a70 { uint32_t pad[7]; int mWidth; int mHeight; };   // +0x1c width, +0x20 height
}
}
namespace EA {
namespace UTFWin {
struct Point2 { float x, y; };
}
}
namespace EA {
namespace UTFWin {
struct Graphics2D {
    virtual void v0();
    virtual void SetColor(uint32_t color);
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void v14();
    virtual void FillQuad(const Point2& tl, const Point2& tr, const Point2& br, const Point2& bl);
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual void DrawImageScaled(const float* area, const Image_s0098_4a70* image, const struct ::Area& texCoords);
};
}
}
namespace EA {
namespace UTFWin {
struct RenderContext_s0098_4a70 {
};
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
}
}
}
struct Rect4 { float x1, y1, x2, y2; Rect4(float a, float b, float c, float d) : x1(a), y1(b), x2(c), y2(d) {} };
struct Corner : EA::UTFWin::Point2 { Corner(float left, float top) { x = left; y = top; } };
struct Area {
    float left, top, right, bottom;
    Area() {}
    Area(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
};
struct Scale {
    float x, y;
    Scale(float horizontal, float vertical) : x(horizontal), y(vertical) {}
    Scale(const Scale& s) : x(s.x), y(s.y) {}
};
typedef void (__cdecl* StretchFunction)(EA::UTFWin::Graphics2D* g, const float* rect, const Area& source, const EA::UTFWin::Image_s0098_4a70* image,
                                        const Area& edges, Scale scale);
namespace EA {
namespace UTFWinControls {
struct DrawState { uint32_t flags; int imageIndex; };
}
}
namespace EA {
namespace UTFWinControls {
class SliderDrawable { public:
    uint32_t pad[5];                        // +0x00 (vptrs, refcount, ...)
    UTFWin::Image_s0098_4a70* mImages[3];              // +0x14 (indexed by imageIndex - 1)
    void __thiscall Paint(UTFWin::RenderContext_s0098_4a70* ctx, const float* rc, const DrawState* st);
    bool GetNaturalSize(float* out, int unused, int imageIndex);
};
}
}
// ---- items of slice s00984a70 end

// ---- items of slice s00985ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t, void* p) { return p; }
extern "C" void* GetDefaultAllocator_009512c0() throw(...);                                                       // 009512C0
namespace EA {
namespace UTFWinControls {
class SliderDrawable_s0098_5ad0;
}
}
namespace EA {
namespace UTFWinControls {
class BasicFactory_SliderDrawable { public:
    SliderDrawable_s0098_5ad0* CreateInstance(int unused, void* alloc);  // 00985bd0
};
}
}
// stand-ins for the WinSlider ctor (0x985ad0); the generated headers have no WinSlider and the
// IWinSpinner interface there carries no data, so the multiple-inheritance subobject layout is local.
namespace EA { namespace UTFWinControls {

struct SpinnerMsg_s0098_5ad0 { uint32_t w0, w1, type, src; int from, to; uint32_t w6; };

// IWindow secondary (at window+4): slots 0x00..0x114
struct SpinnerIWin_s0098_5ad0 {
    virtual void w00() = 0; virtual void w04() = 0; virtual void w08() = 0; virtual void w0c() = 0;
    virtual void w10() = 0; virtual void w14() = 0; virtual void w18() = 0; virtual void w1c() = 0;
    virtual void w20() = 0; virtual void w24() = 0;
    virtual uint8_t GetFlags() = 0;                         // 0x28
    virtual void w2c() = 0; virtual void w30() = 0; virtual void w34() = 0;
    virtual void w38() = 0; virtual void w3c() = 0; virtual void w40() = 0; virtual void w44() = 0;
    virtual void w48() = 0; virtual void w4c() = 0; virtual void w50() = 0; virtual void w54() = 0;
    virtual void w58() = 0; virtual void w5c() = 0; virtual void w60() = 0; virtual void w64() = 0;
    virtual void w68() = 0; virtual void w6c() = 0; virtual void w70() = 0; virtual void w74() = 0;
    virtual void w78() = 0; virtual void w7c() = 0; virtual void w80() = 0; virtual void w84() = 0;
    virtual void w88() = 0; virtual void w8c() = 0;
    virtual void Invalidate() = 0;                          // 0x90
    virtual void w94() = 0; virtual void w98() = 0; virtual void w9c() = 0; virtual void wa0() = 0;
    virtual void wa4() = 0; virtual void wa8() = 0; virtual void wac() = 0;
    virtual void SetDrawable(void* d) = 0;                  // 0xb0
    virtual void wb4() = 0; virtual void wb8() = 0; virtual void wbc() = 0; virtual void wc0() = 0;
    virtual void wc4() = 0; virtual void wc8() = 0; virtual void wcc() = 0; virtual void wd0() = 0;
    virtual void wd4() = 0; virtual void wd8() = 0; virtual void wdc() = 0; virtual void we0() = 0;
    virtual void we4() = 0; virtual void we8() = 0; virtual void wec() = 0; virtual void wf0() = 0;
    virtual void wf4() = 0; virtual void wf8() = 0; virtual void wfc() = 0;
    virtual void w100() = 0; virtual void w104() = 0; virtual void w108() = 0; virtual void w10c() = 0;
    virtual void w110() = 0;
    virtual void SendMessage(SpinnerMsg_s0098_5ad0* m) = 0; // 0x114
    void SetFlag(uint32_t flag, uint8_t on);            // 00961760
};

// 39-slot primary window vtable stub
struct SpinnerPrim_s0098_5ad0 {
    virtual void p00() = 0; virtual void p04() = 0; virtual void p08() = 0; virtual void p0c() = 0;
    virtual void p10() = 0; virtual void p14() = 0; virtual void p18() = 0; virtual void p1c() = 0;
    virtual void p20() = 0; virtual void p24() = 0; virtual void p28() = 0; virtual void p2c() = 0;
    virtual void p30() = 0; virtual void p34() = 0; virtual void p38() = 0; virtual void p3c() = 0;
    virtual void p40() = 0; virtual void p44() = 0; virtual void p48() = 0; virtual void p4c() = 0;
    virtual void p50() = 0; virtual void p54() = 0; virtual void p58() = 0; virtual void p5c() = 0;
    virtual void p60() = 0; virtual void p64() = 0; virtual void p68() = 0; virtual void p6c() = 0;
    virtual void p70() = 0; virtual void p74() = 0; virtual void p78() = 0; virtual void p7c() = 0;
    virtual void p80() = 0; virtual void p84() = 0; virtual void p88() = 0;
    virtual void Refresh() = 0;                             // 0x8c
    virtual void RenderComponent(int g, uint32_t idx) = 0;  // 0x90
    virtual int  PickComponent(float x, float y) = 0;       // 0x94
    virtual void p98() = 0;
};

}} using namespace ::EA::UTFWinControls; struct WindowLayout : SpinnerPrim_s0098_5ad0, SpinnerIWin_s0098_5ad0 {
    uint32_t p08[(0x34 - 0x08) / 4];        // +0x008
    void* mgr;                              // +0x034
    uint32_t p38[(0x80 - 0x38) / 4];        // +0x038
    int id0, id1;                           // +0x080, +0x084
    float area[4];                          // +0x088
    uint32_t p98[(0x1d8 - 0x98) / 4];       // +0x098
    uint32_t state0, state1;                // +0x1d8, +0x1dc
    void* drawable;                         // +0x1e0
    uint32_t p1e4[(0x20c - 0x1e4) / 4];     // +0x1e4
    WindowLayout();                    // 00962A10
}; namespace EA { namespace UTFWinControls { using ::WindowLayout;

#pragma pack(push, 4)
struct Stopwatch_s0098_5ad0 {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    int mnUnits;
    float mfCyclesToUnitsCoefficient;
};
#pragma pack(pop)

// the interface subobject at window+0x20c
class IWinSpinner_s0098_5ad0 { public:
    virtual void i00() = 0; virtual void i04() = 0; virtual void i08() = 0; virtual void i0c() = 0;
    virtual void i10() = 0;
    virtual void SetValue(int v, char notify);          // 0x14
    virtual void i18() = 0; virtual void i1c() = 0; virtual void i20() = 0; virtual void i24() = 0;
    virtual void i28() = 0;
    virtual void SetMinimumValue(int v, int notify);    // 0x2c
    virtual void i30() = 0;
    virtual void SetMaximumValue(int v, int notify);    // 0x34
    virtual void i38() = 0;
    virtual void SetMode(int v);                        // 0x3c
    virtual void i40() = 0;
    virtual void SetComponentDrawable(void* p) = 0;         // 0x44
    virtual void i48() = 0;
    virtual void SetDrawable(void* d);                  // 0x4c
    virtual void* GetDrawable();                        // 0x50
    int current;                            // +0x04
    int minVal;                             // +0x08
    int maxVal;                             // +0x0c
    int deltaPerTick;                       // +0x10
    int tickPeriod;                         // +0x14
    uint8_t hlComp;                         // +0x18
    uint8_t selComp;                        // +0x19
    uint8_t f1a;                            // +0x1a
    uint8_t pad1b;
    int mode;                               // +0x1c
    uint8_t refresh;                        // +0x20
    uint8_t pad21[3];
    Stopwatch_s0098_5ad0 timer;             // +0x24
    void* compDrawable;                     // +0x3c
    float compArea[3][4];                   // +0x40
    IWinSpinner_s0098_5ad0() { minVal = 0; maxVal = 0; }
    SpinnerIWin_s0098_5ad0* iw() { return (SpinnerIWin_s0098_5ad0*)((char*)this - 0x208); }
};

class WinSlider_s0098_5ad0 : public WindowLayout, public IWinSpinner_s0098_5ad0 { public:
    WinSlider_s0098_5ad0();                 // 00985ad0
};

}}  // namespace EA::UTFWinControls
// ---- items of slice s00985ad0 end

// @ 0x00983b00
const char* __stdcall FUN_00983b00(int) { return "SliderDrawable"; }

// The IWinSlider subobject of WinSlider (window + 0x20c): `this` in these methods is the subobject, and the window's
// IWindow interface is at window + 4.
namespace EA { namespace UTFWinControls {
class ISliderDrawable : public EA::COM::IUnknown32 {
public:
    virtual EA::UTFWin::IDrawable* AsIDrawable();               // +0x10
};
struct SliderWindow_s00983be0 { char mPad[0x80]; int mId; int mCommandId; };
struct SliderMessage_s00983be0 { uint32_t mSrc, mDst, mType, mSenderId; int mFrom, mTo; uint32_t mPad; };

class WinSlider_s00983b80 : public IWinSlider {
public:
    int mDragStart;                     // +0x04
    int mValue, mMinimum, mMaximum;     // +0x08
    int mOrientation;                   // +0x14
    uint8_t mHighlighted, mSelected, mDirty, mPad;              // +0x18
    virtual void SetOrientation(unsigned int orientation);
    virtual void SetValue(int value, bool notify);
    virtual void SetMinimumValue(int value, bool notify);
    virtual void SetMaximumValue(int value, bool notify);
    virtual void SetDrawable(ISliderDrawable* drawable);
    SliderWindow_s00983be0* Data() { return (SliderWindow_s00983be0*)((char*)this - 0x20c); }
    EA::UTFWin::IWindow* Window() { return (EA::UTFWin::IWindow*)((char*)this - 0x208); }
};

// @ 0x00983b80
void WinSlider_s00983b80::SetOrientation(unsigned int orientation)
{
    if (orientation != mOrientation) {
        mOrientation = orientation;
        mDirty = 1;
    }
}

// @ 0x00983ba0
void WinSlider_s00983b80::SetDrawable(ISliderDrawable* drawable)
{
    EA::UTFWin::IDrawable* fill;
    if (drawable) fill = drawable->AsIDrawable();
    else fill = 0;
    Window()->SetFill(fill);
    mDirty = 1;
}

// @ 0x00983be0
void WinSlider_s00983b80::SetValue(int value, bool notify)
{
    int old = mValue;
    if (value > mMaximum) value = mMaximum;
    if (value < mMinimum) value = mMinimum;
    if (value != old) {
        mValue = value;
        if (notify) {
            SliderMessage_s00983be0 message;
            message.mType = 0xef00a884;
            message.mSenderId = Data()->mCommandId ? Data()->mCommandId : Data()->mId;
            message.mFrom = old;
            message.mTo = value;
            Window()->Notify((const EA::UTFWin::Message&)message);
        }
        mDirty = 1;
    }
}

// @ 0x00983c60
void WinSlider_s00983b80::SetMinimumValue(int value, bool notify)
{
    if (mMinimum != value) {
        int current = mValue;
        mMinimum = value;
        SetValue(current, notify);
        mDirty = 1;
    }
}

// @ 0x00983c90
void WinSlider_s00983b80::SetMaximumValue(int value, bool notify)
{
    if (mMaximum != value) {
        int current = mValue;
        mMaximum = value;
        SetValue(current, notify);
        mDirty = 1;
    }
}

// The whole WinSlider window: the primary window vtable (+0x00), IWindow (+0x04) and IWinSlider (+0x20c).
struct SliderPrimary_s00983cc0 {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7c();
    virtual void p80(); virtual void p84(); virtual void p88();
    virtual void Layout();                                      // +0x8c
    virtual void RenderComponent(int graphics, int component);  // +0x90
    virtual int PickComponent(float x, float y);                // +0x94
    virtual int ComputeValueAtCursor(float x, float y);         // +0x98
};
struct SliderData_s00983cc0 : public EA::UTFWin::IWindow {   // IWindow and the window data (+0x04)
    uint32_t p08[(0x34 - 0x08) / 4];
    EA::UTFWin::IWindowMgr* mManager;               // +0x34
    uint32_t p38[(0x80 - 0x38) / 4];
    int mId, mCommandId;                            // +0x80
    uint32_t p88[(0x20c - 0x88) / 4];
};
class WinSlider_s00983cc0 : public SliderPrimary_s00983cc0, public SliderData_s00983cc0,
                            public WinSlider_s00983b80 {
public:
    bool OnMouseDown(float x, float y, int unused, int button);
    bool OnMouseUp(float x, float y, int unused, int flags);
    bool OnMouseMove(float x, float y, int flags);
    bool OnFocusChange(int state, void* window);
};

// @ 0x00983cc0
bool WinSlider_s00983cc0::OnMouseDown(float x, float y, int unused, int button)
{
    if (button == 8) {
        char component = PickComponent(x, y);
        mSelected = component;
        if (component != -1) {
            mDragStart = mValue;
            SliderMessage_s00983be0 message;
            message.mType = 0x7a4489c;
            message.mSenderId = mCommandId ? mCommandId : mId;
            message.mFrom = mValue;
            message.mTo = mValue;
            EA::UTFWin::IWindow* window = this;
            Notify((const EA::UTFWin::Message&)message);
            if (mManager->GetCaptureTarget(1) != window) mManager->SetCaptureTarget(1, window);
            switch (mSelected) {
            case 2: {
                WinSlider_s00983b80* slider = this;
                slider->SetValue(ComputeValueAtCursor(x, y), 1);
            }
            }
            Invalidate();
        }
        return true;
    }
    return false;
}

// @ 0x00983dd0
bool WinSlider_s00983cc0::OnMouseUp(float x, float y, int unused, int flags)
{
    if (!(flags & 8) && mSelected != 0xff) {
        EA::UTFWin::IWindow* window = this;
        if (mManager->GetCaptureTarget(1) == window) mManager->ReleaseCapture(1, window);
        mSelected = 0xff;
        mHighlighted = PickComponent(x, y);
        Invalidate();
        SliderMessage_s00983be0 message;
        message.mType = 0x7a44749;
        message.mSenderId = mCommandId ? mCommandId : mId;
        message.mFrom = mDragStart;
        message.mTo = mValue;
        Notify((const EA::UTFWin::Message&)message);
        return true;
    }
    return false;
}

// @ 0x00983ea0
bool WinSlider_s00983cc0::OnMouseMove(float x, float y, int flags)
{
    EA::UTFWin::IWindow* window = this;
    if (mManager->GetCaptureTarget(1) == window) {
        switch (mSelected) {
        case 1: {
            WinSlider_s00983b80* slider = this;
            slider->SetValue(ComputeValueAtCursor(x, y), 1);
            return true;
        }
        }
    } else {
        uint8_t component = PickComponent(x, y);
        if (mHighlighted != component) {
            mHighlighted = component;
            Invalidate();
        }
    }
    return true;
}

// @ 0x00983f50
bool WinSlider_s00983cc0::OnFocusChange(int state, void* other)
{
    if (state == 1) {
        EA::UTFWin::IWindow* window = this;
        if (other != window && static_cast<signed char>(mHighlighted) != -1) {
            mHighlighted = 0xff;
            Invalidate();
        }
    }
    return true;
}

// The ISliderDrawable subobject of SliderDrawable: its vptr, then the three component images.
struct SliderDrawableImages_s00984040 {
    void* vt;
    EA::UTFWin::Image* mImages[3];
    void SetComponentImage(uint32_t component, EA::UTFWin::Image* image);
};

// @ 0x00983ff0
bool SliderDrawable::GetNaturalSize(float* out, int unused, int imageIndex)
{
    if (mImages[imageIndex - 1]) {
        out[0] = (float)mImages[imageIndex - 1]->mWidth;
        out[1] = (float)mImages[imageIndex - 1]->mHeight;
        if (imageIndex == 1) out[0] = out[0] * 0.25f;
        return true;
    }
    return false;
}

// @ 0x00984040
void SliderDrawableImages_s00984040::SetComponentImage(uint32_t component, EA::UTFWin::Image* image)
{
    if (component < 3 && mImages[component] != image) {
        if (image) image->AddRef();
        if (mImages[component]) mImages[component]->Release();
        mImages[component] = image;
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x009840d0
const char* __stdcall FUN_009840d0(int) { return "WinSlider"; }

// @ 0x00984a70
namespace EA { namespace UTFWinControls {
void __thiscall SliderDrawable::Paint(UTFWin::RenderContext_s0098_4a70* ctx, const float* rc, const DrawState* st)
{
    using namespace UTFWin;
    Graphics2D* g = ((Graphics2D*)((RenderCtx*)ctx)->Begin2D(0));
    g->SetColor(0xffffffff);
    Image_s0098_4a70* const img = mImages[st->imageIndex - 1];
    switch (st->imageIndex) {
    case 1: {
        if (img) {
            float u0 = 0.0f;
            switch (st->flags & 7) {
            case 0: u0 = (st->flags & 8) ? 0.75f : 0.25f; break;
            case 1: u0 = 0.0f; break;
            case 2: u0 = 0.5f; break;
            case 3: u0 = 0.75f; break;
            }
            g->DrawImageScaled(rc, img, Area(u0, 0.0f, u0 + 0.25f, 1.0f));
        } else if ((st->flags & 7) == 3) {
            g->SetColor(0xffece9d8);
            g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 1.0f), Corner(rc[2] - 1.0f, rc[1] + 1.0f),
                        Corner(rc[2] - 1.0f, rc[3] - 1.0f), Corner(rc[0] + 1.0f, rc[3] - 1.0f));
            g->SetColor(0xff716f64);
            g->FillQuad(Corner(rc[0], rc[1]), Corner(rc[2] - 1.0f, rc[1]),
                        Corner(rc[2] - 1.0f, rc[1] + 1.0f), Corner(rc[0], rc[1] + 1.0f));
            g->FillQuad(Corner(rc[0], rc[1] + 1.0f), Corner(rc[0] + 1.0f, rc[1] + 1.0f),
                        Corner(rc[0] + 1.0f, rc[3] - 1.0f), Corner(rc[0], rc[3] - 1.0f));
            g->FillQuad(Corner(rc[2] - 1.0f, rc[1]), Corner(rc[2], rc[1]),
                        Corner(rc[2], rc[3] - 1.0f), Corner(rc[2] - 1.0f, rc[3] - 1.0f));
            g->FillQuad(Corner(rc[0], rc[3] - 1.0f), Corner(rc[2], rc[3] - 1.0f),
                        Corner(rc[2], rc[3]), Corner(rc[0], rc[3]));
        } else {
            g->SetColor((st->flags & 2) ? 0xfffbfbf9u : 0xffece9d8u);
            g->FillQuad(Corner(rc[0] + 2.0f, rc[1] + 2.0f), Corner(rc[2] - 2.0f, rc[1] + 2.0f),
                            Corner(rc[2] - 2.0f, rc[3] - 2.0f), Corner(rc[0] + 2.0f, rc[3] - 2.0f));
            g->SetColor(0xfff1efe2);
            g->FillQuad(Corner(rc[0], rc[1]), Corner(rc[2] - 1.0f, rc[1]),
                            Corner(rc[2] - 1.0f, rc[1] + 1.0f), Corner(rc[0], rc[1] + 1.0f));
            g->FillQuad(Corner(rc[0], rc[1] + 1.0f), Corner(rc[0] + 1.0f, rc[1] + 1.0f),
                            Corner(rc[0] + 1.0f, rc[3] - 1.0f), Corner(rc[0], rc[3] - 1.0f));
            g->SetColor(0xffffffff);
            g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 1.0f), Corner(rc[2] - 2.0f, rc[1] + 1.0f),
                            Corner(rc[2] - 2.0f, rc[1] + 2.0f), Corner(rc[0] + 1.0f, rc[1] + 2.0f));
            g->FillQuad(Corner(rc[0] + 1.0f, rc[1] + 2.0f), Corner(rc[0] + 2.0f, rc[1] + 2.0f),
                            Corner(rc[0] + 2.0f, rc[3] - 2.0f), Corner(rc[0] + 1.0f, rc[3] - 2.0f));
            g->SetColor(0xff716f64);
            g->FillQuad(Corner(rc[2] - 1.0f, rc[1]), Corner(rc[2], rc[1]),
                            Corner(rc[2], rc[3] - 1.0f), Corner(rc[2] - 1.0f, rc[3] - 1.0f));
            g->FillQuad(Corner(rc[0], rc[3] - 1.0f), Corner(rc[2], rc[3] - 1.0f),
                            Corner(rc[2], rc[3]), Corner(rc[0], rc[3]));
            g->SetColor(0xffaca899);
            g->FillQuad(Corner(rc[2] - 2.0f, rc[1] + 1.0f), Corner(rc[2] - 1.0f, rc[1] + 1.0f),
                            Corner(rc[2] - 1.0f, rc[3] - 2.0f), Corner(rc[2] - 2.0f, rc[3] - 2.0f));
            g->FillQuad(Corner(rc[0] + 1.0f, rc[3] - 2.0f), Corner(rc[2] - 1.0f, rc[3] - 2.0f),
                            Corner(rc[2] - 1.0f, rc[3] - 1.0f), Corner(rc[0] + 1.0f, rc[3] - 1.0f));
        }
        break;
    }
    case 2: {
        if (img) {
            const float insetX = 0.5f / (float)img->mWidth;
            const float insetY = 0.5f / (float)img->mHeight;
            ((StretchFunction)&EA::UTFWin::Drawing::BltEdgeStretch)(g, rc, Area(0.0f, 0.0f, 1.0f, 1.0f), img,
                                                        Area(0.5f - insetX, 0.5f - insetY, insetX + 0.5f, insetY + 0.5f), Scale(1.0f, 1.0f));
        } else {
            Area area;
            if (st->flags & 0x80) {
                const float whole = (rc[2] - rc[0]);
                const Area track((whole - (whole * 0.33333334f)) * 0.5f, 0.0f, ((whole - (whole * 0.33333334f)) * 0.5f) + (whole * 0.33333334f), (rc[3] - rc[1]));
                area.left = track.left;
                area.top = track.top;
                area.right = track.right;
                area.bottom = track.bottom;
            } else {
                const float whole = (rc[3] - rc[1]);
                const Area track(0.0f, (whole - (whole * 0.33333334f)) * 0.5f, (rc[2] - rc[0]), ((whole - (whole * 0.33333334f)) * 0.5f) + (whole * 0.33333334f));
                area.left = track.left;
                area.top = track.top;
                area.right = track.right;
                area.bottom = track.bottom;
            }
            g->SetColor(0xffece9d8);
            g->FillQuad(Corner(area.left + 2.0f, area.top + 2.0f), Corner(area.right - 2.0f, area.top + 2.0f),
                        Corner(area.right - 2.0f, area.bottom - 2.0f), Corner(area.left + 2.0f, area.bottom - 2.0f));
            g->SetColor(0xff716f64);
            g->FillQuad(Corner(area.left, area.top), Corner(area.right - 1.0f, area.top),
                        Corner(area.right - 1.0f, area.top + 1.0f), Corner(area.left, area.top + 1.0f));
            g->FillQuad(Corner(area.left, area.top + 1.0f), Corner(area.left + 1.0f, area.top + 1.0f),
                        Corner(area.left + 1.0f, area.bottom - 1.0f), Corner(area.left, area.bottom - 1.0f));
            g->SetColor(0xffaca899);
            g->FillQuad(Corner(area.left + 1.0f, area.top + 1.0f), Corner(area.right - 2.0f, area.top + 1.0f),
                        Corner(area.right - 2.0f, area.top + 2.0f), Corner(area.left + 1.0f, area.top + 2.0f));
            g->FillQuad(Corner(area.left + 1.0f, area.top + 2.0f), Corner(area.left + 2.0f, area.top + 2.0f),
                        Corner(area.left + 2.0f, area.bottom - 2.0f), Corner(area.left + 1.0f, area.bottom - 2.0f));
            g->SetColor(0xfff1efe2);
            g->FillQuad(Corner(area.right - 1.0f, area.top), Corner(area.right, area.top),
                        Corner(area.right, area.bottom - 1.0f), Corner(area.right - 1.0f, area.bottom - 1.0f));
            g->FillQuad(Corner(area.left, area.bottom - 1.0f), Corner(area.right, area.bottom - 1.0f),
                        Corner(area.right, area.bottom), Corner(area.left, area.bottom));
            g->SetColor(0xffffffff);
            g->FillQuad(Corner(area.right - 2.0f, area.top + 1.0f), Corner(area.right - 1.0f, area.top + 1.0f),
                        Corner(area.right - 1.0f, area.bottom - 2.0f), Corner(area.right - 2.0f, area.bottom - 2.0f));
            g->FillQuad(Corner(area.left + 1.0f, area.bottom - 2.0f), Corner(area.right - 1.0f, area.bottom - 2.0f),
                        Corner(area.right - 1.0f, area.bottom - 1.0f), Corner(area.left + 1.0f, area.bottom - 1.0f));
        }
        break;
    }
    }
}
}}  // namespace EA::UTFWinControls

// @ 0x00985ad0
EA::UTFWinControls::WinSlider_s0098_5ad0::WinSlider_s0098_5ad0() {
    deltaPerTick = 0x100;
    tickPeriod = 2;
    hlComp = 0xff;
    selComp = 0xff;
    f1a = 1;
    iw()->SetFlag(8, 1);
}

namespace EA { namespace UTFWinControls {
class SliderImageRef {
public:
    UTFWin::Image_s0098_4a70* mpObject;
    SliderImageRef() : mpObject(0) {}
};
class SliderDrawable_s0098_5ad0 : public EA::UTFWin::CustomDrawable, public ISliderDrawable { public:
    SliderImageRef mpImages[3];
    SliderDrawable_s0098_5ad0() {}
};
}}
// @ 0x00985bd0
EA::UTFWinControls::SliderDrawable_s0098_5ad0* EA::UTFWinControls::BasicFactory_SliderDrawable::CreateInstance(int unused, void* alloc)
{
    if (alloc == 0) alloc = GetDefaultAllocator_009512c0();
    return ::new (AllocAligned(0x1c, 4, "UTFWin/EA::UTFWinControls::SliderDrawable", (EA::Allocator::ICoreAllocator*)alloc))
        SliderDrawable_s0098_5ad0();
}

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_009840e0 { int x; };
extern const TypeDesc_009840e0 kCurveDesc_009840e0;   // 0x1444c04

struct PropertyRef_009840e0 {
    const TypeDesc_009840e0* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_009840e0 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_009840e0* out);
};

// @ 0x009840e0
void AnimCurve_009840e0::GetProperty(PropertyRef_009840e0* out)
{
    out->type = &kCurveDesc_009840e0;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
