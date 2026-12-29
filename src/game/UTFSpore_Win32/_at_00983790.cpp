// src/game/UTFSpore_Win32/_at_00983790.cpp -- WinScrollbar constructor and factory, and the ScrollbarDrawable factory
// (moved from slice s00983790). The ScrollbarDrawable constructor (0x009838a0) is out of line in Scrollbar.cpp.
#include "game/types.h"
#include <new>
#include "EA/Stopwatch.h"
#include "EA/UTFWin/AllocAligned.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"

extern "C" void* GetDefaultAllocator_009512c0();   // 0x009512c0

// The interface constructors are declared by the generated headers and have no retail function.
inline EA::UTFWin::IDrawable::IDrawable() {}
inline EA::UTFWin::ISerializable::ISerializable() {}
inline EA::UTFWin::CustomDrawable::CustomDrawable() : mRefCount(0) {}
inline EA::UTFWinControls::IScrollbarDrawable::IScrollbarDrawable() {}
inline EA::UTFWinControls::IWinScrollbar::IWinScrollbar() {}

// UTFWin's Window as this object lays it out (0x20c bytes: the primary vtable, IWindow at +4, then data). Its
// constructor is 0x00962a10, which constructs both.
struct __declspec(novtable) WindowPrimary_s00983790 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual bool GetFlags();                                    // +0x8c
};
struct WindowLayout : WindowPrimary_s00983790, EA::UTFWin::IWindow {
    WindowLayout();                                             // 0x00962a10
    uint32_t mPad[(0x20c - 8) / 4];
};

namespace EA { namespace UTFWinControls { namespace ScrollbarConstruction {
class ImageRef {
public:
    EA::UTFWin::Image* mpObject;
    ImageRef() : mpObject(0) {}
};
class ScrollbarDrawable : public EA::UTFWin::CustomDrawable, public IScrollbarDrawable {
public:
    ImageRef mpImages[7];
    ScrollbarDrawable() {}
};
typedef char ScrollbarDrawableSize_s00983940[(sizeof(ScrollbarDrawable) == 0x2c) ? 1 : -1];
}}}

class WinScrollbar : public WindowLayout, public EA::UTFWinControls::IWinScrollbar {
public:
    int mCurrent, mMinimumValue, mMinimumThumbSize;
    int mOrientation;
    int mHighlighted, mSelected;
    int f228, f22c, f230;
    uint8_t mHighlightedComponent, mSelectedComponent;
    uint8_t mPad236[2];
    float mThumbOffset;
    uint8_t mRefresh;
    uint8_t mPad23d[3];
    int f240, f244;
    EA::Stopwatch mTimer;
    WinScrollbar();
    static EA::UTFWinControls::IWinScrollbar* CreateDefault(int orientation, int value, int maximum, int visibleRange);
};

// @ 0x00983790
WinScrollbar::WinScrollbar()
    : mCurrent(0), mMinimumValue(0), mMinimumThumbSize(0x100), mOrientation(0x10)
    , mHighlighted(1), mSelected(1), f228(0xf), f22c(8), f230(2)
    , mHighlightedComponent(0xff), mSelectedComponent(0xff)
    , mThumbOffset(0.0f), mRefresh(0), f240(0)
    , mTimer(0, false)
{
    mTimer.SetUnits(4);
    if (mRefresh != 1) {
        mRefresh = 1;
        WindowPrimary_s00983790* layout = this;
        EA::UTFWin::IWindow* window = this;
        window->SetFlag(8, layout->GetFlags());
    }
}

class BasicFactory_ScrollbarDrawable {
public:
    EA::UTFWinControls::ScrollbarConstruction::ScrollbarDrawable* CreateInstance(int unused, void* alloc);
};

// @ 0x00983940
EA::UTFWinControls::ScrollbarConstruction::ScrollbarDrawable* BasicFactory_ScrollbarDrawable::CreateInstance(int unused, void* alloc)
{
    if (alloc == 0) alloc = GetDefaultAllocator_009512c0();
    return ::new (AllocAligned(0x2c, 4, "UTFWin/EA::UTFWinControls::ScrollbarDrawable", (EA::Allocator::ICoreAllocator*)alloc))
        EA::UTFWinControls::ScrollbarConstruction::ScrollbarDrawable();
}

// @ 0x009839b0
EA::UTFWinControls::IWinScrollbar* WinScrollbar::CreateDefault(int orientation, int value, int maximum, int visibleRange)
{
    EA::UTFWinControls::IWinScrollbar* scrollbar = ::new (AllocAligned(0x2d0, 8, "UTFWin/WinScrollbar",
        (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) WinScrollbar();
    if (scrollbar) {
        scrollbar->SetOrientation(orientation);
        scrollbar->SetMinimumValue(value, true);
        scrollbar->SetMaximumValue(maximum, true);
        scrollbar->SetVisibleRange(visibleRange, true);
        scrollbar->SetValue(value, false);
        scrollbar->SetDrawable((EA::UTFWin::IDrawable*)::new (AllocAligned(0x2c, 4, "UTFWin/ScrollbarDrawable",
            (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0())) EA::UTFWinControls::ScrollbarConstruction::ScrollbarDrawable());
    }
    return scrollbar;
}
