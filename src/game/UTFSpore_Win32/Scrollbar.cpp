// src/game/UTFSpore_Win32/Scrollbar.cpp -- migrated from slice(s) s00981980, s00980760, s00982780 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Scrollbar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include <xmmintrin.h>
#include "EA/UTFWinControls/IScrollbarDrawable.h"
#include "EA/UTFWinControls/IWinScrollbar.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/RenderContext.h"
namespace EA { namespace UTFWin { struct Canvas; }}
namespace EA { namespace UTFWin { struct Image_s0095_d000; }}
namespace EA { namespace UTFWin { namespace Drawing { void BltEdgeStretch(EA::UTFWin::Canvas *, float const *, float const *, EA::UTFWin::Image_s0095_d000 *, float const *, float, float); }}}
struct WindowLayout {  // defined in UTFSpore_Win32/Window.cpp
    void SerUpdate();  // 0x009614a0
    virtual bool OnRebuild(EA::UTFWin::RenderContext& rc);  // 0x00960310
};

// ---- items of slice s00982780 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace UTFWin {
struct Image_s0098_2780 { char pad0[0x1c]; int width; int height; };
}
}
namespace EA {
namespace UTFWin {
struct Vec2 { float x, y; };
}
}
namespace EA {
namespace UTFWin {
struct Canvas {
    virtual void v0();
    virtual void SetColor(uint32_t argb);                       // +4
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
    virtual void FillQuad(const Vec2& a, const Vec2& b, const Vec2& c, const Vec2& d); // +0x3c
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
    virtual void DrawImage(const float* rect, Image_s0098_2780* img, const float* uv);            // +0x58
};
}
}
namespace EA {
namespace UTFWin {
struct RenderContext_s0098_2780 { Canvas* Begin2D(int); };
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
}
}
}
namespace EA {
namespace UTFWinControls {
using namespace EA::UTFWin;
}
}
namespace EA {
namespace UTFWinControls {
struct DrawInfo { uint32_t flags; uint32_t part; };
}
}
namespace EA {
namespace UTFWinControls {
struct Point : Vec2 { Point(float left, float top) { x = left; y = top; } };
struct Corner : Point { Corner(float left, float top) : Point(left, top) {} };
struct Edges {
    float left, top, right, bottom;
    Edges(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
};
struct Scale {
    float x, y;
    Scale(float horizontal, float vertical) : x(horizontal), y(vertical) {}
    Scale(const Scale& s) : x(s.x), y(s.y) {}
};
typedef void (__cdecl* StretchFunction)(Canvas* canvas, const float* rect, const Edges& source, const Image_s0098_2780* image, const Edges& edges, Scale scale);
}
}
namespace EA {
namespace UTFWinControls {
class ScrollbarDrawable { public:
    char pad[0x10];
    Image_s0098_2780* mComponentImage[7];

    // @ 0x00982780
    void __thiscall Paint(RenderContext_s0098_2780* rc, const float* r, const DrawInfo* info);
    bool GetNaturalSize(float* out, int unused, int idx);              // 00981800
};
}
}
// ---- items of slice s00982780 end

// ---- items of slice s00980760 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VSLOT(T, obj, off) ((T)(*(void***)(obj))[(off) / 4])
struct XWin { void InvalidateLayout(); };            // 009614a0 / 009609b0
struct XStopwatch {
    bool IsRunning() const { return *(const int64_t*)this != 0; }
    void Init(int a, int b);                                           // 0093a560
    void SetUnits(int u);                                              // 0093a1a0
};
struct XPropList { };                          // 0093a2e0
namespace EA {
namespace UTFWinControls {
class WinScrollbar_s0098_0760;
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollbarWindowInvalidation {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void Invalidate();
};
}
}
namespace EA {
namespace UTFWinControls {
class IWinScrollbar_s0098_0760 { public:
    void* vt;                                                          // +0x00 (abs 0x20c)
    int current;                                                       // +0x04 (0x210)
    int minVal;                                                        // +0x08 (0x214)
    int maxVal;                                                        // +0x0c (0x218)
    int visibleRange;                                                  // +0x10 (0x21c)
    int pageOverlap;                                                   // +0x14 (0x220)
    int arrowDelta;                                                    // +0x18 (0x224)
    int pageDelta;                                                     // +0x1c (0x228)
    int minThumbSize;                                                  // +0x20 (0x22c)
    int orientation;                                                   // +0x24 (0x230)
    uint8_t hlComp;                                                    // +0x28 (0x234)
    uint8_t selComp;                                                   // +0x29 (0x235)
    uint8_t pad02a[2];
    float thumbOffset;                                                 // +0x2c (0x238)
    uint8_t refresh;                                                   // +0x30 (0x23c)
    uint8_t pad031[3];
    int flags;                                                         // +0x34 (0x240)
    int f244;                                                          // +0x38 (0x244)
    uint8_t timer[0x18];                                               // +0x3c (0x248)
    float compArea[7][4];                                              // +0x54 (0x260)
    WinScrollbar_s0098_0760* win();
    void SetOrientation(int o);                                        // 00981000
    void SetFlags(uint32_t mask, char on);                             // 00981030
    void SetDrawable(void* d);                                         // 00981060
    void SetValue(int v, char notify);                                 // 009810a0
    void SetMinimumValue(int v, int notify);                           // 00981130
    void SetMaximumValue(int v, int notify);                           // 00981170
    void SetVisibleRange(int v, int notify);                           // 009811b0
    void SetPageOverlap(int v);                                        // 00981200
};
}
}
namespace EA {
namespace UTFWinControls {
struct XWinMgr {                                  // window manager held at WinScrollbar +0x34
    virtual void wm00();
    virtual void wm04();
    virtual void wm08();
    virtual void wm0c();
    virtual void wm10();
    virtual void wm14();
    virtual void wm18();
    virtual void wm1c();
    virtual void wm20();
    virtual void wm24();
    virtual void wm28();
    virtual void wm2c();
    virtual void wm30();
    virtual void wm34();
    virtual void wm38();
    virtual void wm3c();
    virtual void wm40();
    virtual void wm44();
    virtual void wm48();
    virtual void wm4c();
    virtual void wm50();
    virtual void* GetMouseCapture(int which);     // +0x54
    virtual void SetMouseCapture(int which, struct ScrollbarSecondaryCalls* w);       // +0x58
    virtual void ReleaseMouseCapture(int which, struct ScrollbarSecondaryCalls* w);   // +0x5c
};
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollbarActiveCall {
    virtual void active0();
    virtual void active1();
    virtual void active2();
    virtual void active3();
    virtual void active4();
    virtual void active5();
    virtual void active6();
    virtual void active7();
    virtual void active8();
    virtual void active9();
    virtual void active10();
    virtual void active11();
    virtual void active12();
    virtual void active13();
    virtual void active14();
    virtual void active15();
    virtual void active16();
    virtual void active17();
    virtual void active18();
    virtual void active19();
    virtual void active20();
    virtual void active21();
    virtual void active22();
    virtual void active23();
    virtual void active24();
    virtual void active25();
    virtual void active26();
    virtual void active27();
    virtual void active28();
    virtual void active29();
    virtual void active30();
    virtual void active31();
    virtual void active32();
    virtual void active33();
    virtual void active34();
    virtual bool IsActive();
};
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollbarPrimaryCalls {
    virtual void primary0();
    virtual void primary1();
    virtual void primary2();
    virtual void primary3();
    virtual void primary4();
    virtual void primary5();
    virtual void primary6();
    virtual void primary7();
    virtual void primary8();
    virtual void primary9();
    virtual void primary10();
    virtual void primary11();
    virtual void primary12();
    virtual void primary13();
    virtual void primary14();
    virtual void primary15();
    virtual void primary16();
    virtual void primary17();
    virtual void primary18();
    virtual void primary19();
    virtual void primary20();
    virtual void primary21();
    virtual void primary22();
    virtual void primary23();
    virtual void primary24();
    virtual void primary25();
    virtual void primary26();
    virtual void primary27();
    virtual void primary28();
    virtual void primary29();
    virtual void primary30();
    virtual void primary31();
    virtual void primary32();
    virtual void primary33();
    virtual void primary34();
    virtual int IsActive();
    virtual void SetRefreshFlag(char on);
    virtual void SetRefresh(char on);
    virtual void primary38();
    virtual void primary39();
    virtual char HitTestComponent(float x, float y);                   // +0xa0
};
}
}
namespace EA {
namespace UTFWinControls {
struct ScrollbarSecondaryCalls {
    virtual void secondary0();
    virtual void secondary1();
    virtual void secondary2();
    virtual void secondary3();
    virtual void secondary4();
    virtual void secondary5();
    virtual void secondary6();
    virtual void secondary7();
    virtual void secondary8();
    virtual void secondary9();
    virtual void secondary10();
    virtual void secondary11();
    virtual void secondary12();
    virtual void secondary13();
    virtual void secondary14();
    virtual void secondary15();
    virtual void secondary16();
    virtual void secondary17();
    virtual void secondary18();
    virtual void secondary19();
    virtual void secondary20();
    virtual void secondary21();
    virtual void secondary22();
    virtual void secondary23();
    virtual void secondary24();
    virtual void secondary25();
    virtual void secondary26();
    virtual void secondary27();
    virtual void secondary28();
    virtual void secondary29();
    virtual void secondary30();
    virtual void SetFlag(unsigned mask, bool on);
};
}
}
namespace EA {
namespace UTFWinControls {
class WinScrollbar_s0098_0760 : public ScrollbarPrimaryCalls, public ScrollbarSecondaryCalls { public:
    char  pad008[0x34 - 8];
    void* winMgr;                                                      // +0x034
    char  pad038[0x80 - 0x38];
    int   id0;                                                         // +0x080
    int   id1;                                                         // +0x084
    char  pad088[0x20c - 0x88];
    IWinScrollbar_s0098_0760 sb;                                                  // +0x20c
    void* iw() { return (char*)this + 4; }
    void  UpdateAndSync();                                             // 00980fa0
    int   IsActive();                                                  // 009816e0
    void  SetRefreshFlag(char on);                                     // 00981700
    void  SetRefresh(char on);                                         // 00981770
    bool  OnMouseDown(float x, float y, int a3, int button);           // 00981220 0x00981220
    bool  OnMouseUp(float x, float y, int a3, int flags);              // 00981430 0x00981430
    bool  OnFocusChange(int state, void* w);                           // 009814c0 0x009814c0
    bool  OnTick();                                                    // 00981500 0x00981500
};
}
}
namespace EA {
namespace UTFWinControls {
inline WinScrollbar_s0098_0760* IWinScrollbar_s0098_0760::win() { return (WinScrollbar_s0098_0760*)((char*)this - 0x20c); }
}
}
namespace EA {
namespace UTFWinControls {
struct IWinSB2 {
    void InvalidateLayoutNoArgs();                                     // 009816c0
};
}
}
namespace EA {
namespace UTFWinControls {
struct SBMsg { int w0, w1; uint32_t type; uint32_t src; int from; int to; int pad; };
struct ScrollbarNotifyCall {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual bool Notify(const SBMsg& message);                         // slot69/0x114
};
struct Image_s0098_1860 {
    virtual void AddRef();
    virtual void Release();
    char pad0[0x18];
    int w, h;                                                          // +0x1c, +0x20
};
struct IScrollbarDrawable_s0098_1860 {
    void* vt;                                                          // +0x00
    Image_s0098_1860* images[7];                                       // +0x04
    void SetComponentImage(uint32_t idx, Image_s0098_1860* p);         // 00981860
};
}
}
// ---- items of slice s00980760 end

// ---- items of slice s00981980 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RectF { float left, top, right, bottom; bool Contains(float x, float y); };
struct RenderParam { uint32_t flags, component, dim1, dim2; };
class IScrollbarDrawable { public:
    virtual void   v00();
    virtual void   v04();
    virtual void   v08();
    virtual void*  FindComponent(uint32_t type);                                          // +0x0c
    virtual void   RenderComponent(void* window, const RectF* rect,
                                   const RenderParam* param);                             // +0x10
    virtual void   v14();
    virtual bool   GetNaturalSize(float* out, int flags, int idx);                        // +0x18
};
class WinScrollbar;
class IWinScrollbar { public:
    void* vt;                                                          // +0x00 (abs 0x20c)
    int current;                                                       // +0x04 (0x210)
    int minVal;                                                        // +0x08 (0x214)
    int maxVal;                                                        // +0x0c (0x218)
    int visibleRange;                                                  // +0x10 (0x21c)
    int pageOverlap;                                                   // +0x14 (0x220)
    int arrowDelta;                                                    // +0x18 (0x224)
    int pageDelta;                                                     // +0x1c (0x228)
    int minThumbSize;                                                  // +0x20 (0x22c)
    int orientation;                                                   // +0x24 (0x230)
    uint8_t hlComp;                                                    // +0x28 (0x234)
    uint8_t selComp;                                                   // +0x29 (0x235)
    uint8_t pad02a[2];
    float thumbOffset;                                                 // +0x2c (0x238)
    uint8_t refresh;                                                   // +0x30 (0x23c)
    uint8_t pad031[3];
    int flags;                                                         // +0x34 (0x240)
    int f244;                                                          // +0x38 (0x244)
    uint8_t timer[0x18];                                               // +0x3c (0x248)
    RectF compArea[7];                                                 // +0x54 (0x260)
    WinScrollbar* win();
    IScrollbarDrawable* GetDrawable();                                 // 00981b60
};
class WinScrollbar { public:
    void* vt0;                                                         // +0x000
    void* vtIW;                                                        // +0x004
    char  pad008[0x34 - 8];
    void* winMgr;                                                      // +0x034
    char  pad038[0x80 - 0x38];
    int   id0;                                                         // +0x080
    int   id1;                                                         // +0x084
    float clientLeft;                                                  // +0x088
    float clientTop;                                                   // +0x08c
    float clientRight;                                                 // +0x090
    float clientBottom;                                                // +0x094
    char  pad098[0x1e0 - 0x98];
    IScrollbarDrawable* mpDrawable;                                    // +0x1e0
    char  pad1e4[0x20c - 0x1e4];
    IWinScrollbar sb;                                                  // +0x20c
    void* iw() { return (char*)this + 4; }
    bool  ComputeContentSize(int arg, float* out);                     // 00981980
    bool  OnMouseMove(float x, float y, float z);                      // 00981b70
    bool  OnRebuild(void* param);                                      // 00981cc0
    void  RenderComponent(void* window, uint32_t component);           // 00981d50
    int   PickComponent(float x, float y);                             // 00981e10
    void  Refresh();                                                   // 00981f80
};
inline WinScrollbar* IWinScrollbar::win() { return (WinScrollbar*)((char*)this - 0x20c); }
// ---- items of slice s00981980 end

// @ 0x00980f70
const char* __stdcall FUN_00980f70(int) { return "ScrollbarDrawable"; }

// @ 0x00980fa0
void EA::UTFWinControls::WinScrollbar_s0098_0760::UpdateAndSync()
{
    VSLOT(void(__thiscall*)(void*, int), this, 0x94)(this, 1);
    ((WindowLayout*)this)->SerUpdate();
}

// @ 0x00981000
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetOrientation(int o)
{
    if (o == orientation) return;
    orientation = o;
    EA::UTFWinControls::WinScrollbar_s0098_0760* w = win();
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
}

// @ 0x00981030
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetFlags(uint32_t mask, char on)
{
    if (on) flags |= (int)mask;
    else flags &= ~(int)mask;
}

// @ 0x00981060
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetDrawable(void* d)
{
    void* iwv = (char*)this - 0x208;
    VSLOT(void(__thiscall*)(void*, void*), iwv, 0xb0)(iwv, d);
    EA::UTFWinControls::WinScrollbar_s0098_0760* w = (EA::UTFWinControls::WinScrollbar_s0098_0760*)((char*)this - 0x20c);
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
}

// @ 0x009810a0
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetValue(int v, char notify)
{
    int t = maxVal - visibleRange;
    if (v > t) v = t;
    if (v < minVal) v = minVal;
    int old = current;
    if (v == old) return;
    current = v;
    if (notify) {
        SBMsg m;
        EA::UTFWinControls::WinScrollbar_s0098_0760* w = (EA::UTFWinControls::WinScrollbar_s0098_0760*)((char*)this - 0x20c);
        m.type = 0x8ef0c8dd;
        m.src = w->id1 ? w->id1 : w->id0;
        m.from = old;
        void* iwv = (char*)this - 0x208;
        m.to = v;
        ((ScrollbarNotifyCall*)iwv)->Notify(m);
    }
    VSLOT(void(__thiscall*)(void*, int), win(), 0x94)(win(), 1);
}

// @ 0x00981130
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetMinimumValue(int v, int notify)
{
    if (minVal == v) return;
    int old = current;
    minVal = v;
    VSLOT(void(__thiscall*)(void*, int, int), this, 0x24)(this, old, notify);
    EA::UTFWinControls::WinScrollbar_s0098_0760* w = win();
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
}

// @ 0x00981170
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetMaximumValue(int v, int notify)
{
    if (maxVal == v) return;
    int old = current;
    maxVal = v;
    VSLOT(void(__thiscall*)(void*, int, int), this, 0x24)(this, old, notify);
    EA::UTFWinControls::WinScrollbar_s0098_0760* w = win();
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
}

// @ 0x009811b0
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetVisibleRange(int v, int notify)
{
    if (visibleRange == v) return;
    visibleRange = v;
    int d = v - pageOverlap;
    pageDelta = d;
    if (d < 1) pageDelta = 1;
    int old = current;
    VSLOT(void(__thiscall*)(void*, int, int), this, 0x24)(this, old, notify);
    EA::UTFWinControls::WinScrollbar_s0098_0760* w = win();
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
}

// @ 0x00981200
void EA::UTFWinControls::IWinScrollbar_s0098_0760::SetPageOverlap(int v)
{
    int d = visibleRange - v;
    pageOverlap = v;
    pageDelta = d;
    if (d < 1) pageDelta = 1;
}

// @ 0x00981220
bool EA::UTFWinControls::WinScrollbar_s0098_0760::OnMouseDown(float x, float y, int a3, int button)
{
    (void)a3;
    if (button == 8) {
        SetRefreshFlag(0);
        sb.selComp = HitTestComponent(x, y);
        if (sb.selComp != 0xff) {
            ScrollbarSecondaryCalls* window = this;
            if (((XWinMgr*)winMgr)->GetMouseCapture(1) != window)
                ((XWinMgr*)winMgr)->SetMouseCapture(1, window);
            switch (sb.selComp) {
            case 1:
                if (!(sb.flags & 1))
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current - sb.arrowDelta, true);
                SetRefreshFlag(1);
                break;
            case 2:
                reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current - sb.pageDelta, true);
                SetRefreshFlag(1);
                break;
            case 6:
                if (!(sb.flags & 1))
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current + sb.arrowDelta, true);
                SetRefreshFlag(1);
                break;
            case 5:
                reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current + sb.pageDelta, true);
                SetRefreshFlag(1);
                break;
            case 3:
                if (sb.orientation == 1)
                    sb.thumbOffset = (x - sb.compArea[3][0]) + sb.compArea[4][0];
                else
                    sb.thumbOffset = (y - sb.compArea[3][1]) + sb.compArea[4][1];
                break;
            }
            ((ScrollbarWindowInvalidation*)window)->Invalidate();
        }
        return true;
    }
    return false;
}

// @ 0x00981430
bool EA::UTFWinControls::WinScrollbar_s0098_0760::OnMouseUp(float x, float y, int a3, int flags)
{
    (void)a3;
    if ((flags & 8) == 0) {
        void* iwv = this ? (char*)this + 4 : 0;
        if (((EA::UTFWinControls::XWinMgr*)winMgr)->GetMouseCapture(1) == iwv)
            ((EA::UTFWinControls::XWinMgr*)winMgr)->ReleaseMouseCapture(1, this);
        sb.selComp = 0xff;
        sb.hlComp = (uint8_t)HitTestComponent(x, y);
        SetRefreshFlag(0);
        VSLOT(void(__thiscall*)(void*), (char*)this + 4, 0x90)((char*)this + 4);
        return true;
    }
    return false;
}

// @ 0x009814c0
bool EA::UTFWinControls::WinScrollbar_s0098_0760::OnFocusChange(int state, void* w)
{
    if (state == 1) {
        void* iwv = this ? (char*)this + 4 : 0;
        if (w != iwv && static_cast<signed char>(sb.hlComp) != -1) {
            sb.hlComp = 0xff;
            ((EA::UTFWinControls::ScrollbarWindowInvalidation*)((char*)this + 4))->Invalidate();
        }
    }
    return true;
}

static inline float ElapsedTimeFloat(const EA::Stopwatch& timer)
{
    return static_cast<float>(timer.GetElapsedTimeCycles()) * timer.mfStopwatchCyclesToUnitsCoefficient;
}

// @ 0x00981500
bool EA::UTFWinControls::WinScrollbar_s0098_0760::OnTick()
{
    VSLOT(void(__thiscall*)(void*), this, 0x98)(this);
    XStopwatch* timer = reinterpret_cast<XStopwatch*>(sb.timer);
    if (timer->IsRunning()) {
        if ((sb.flags & 1) && (sb.selComp == 1 || sb.selComp == 6)) {
            // smooth scrolling: arrowDelta is the speed in units per second
            float delta = sb.arrowDelta * ElapsedTimeFloat(*reinterpret_cast<Stopwatch*>(timer)) * 0.001f;
            if (!(1.0f > delta)) {
                if (sb.selComp == sb.hlComp) {
                    switch (sb.selComp) {
                    case 1:
                        reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current - static_cast<int>(delta), true);
                        break;
                    case 6:
                        reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current + static_cast<int>(delta), true);
                        break;
                    }
                }
                SetRefreshFlag(1);
            }
        } else if (reinterpret_cast<Stopwatch*>(timer)->GetElapsedTime() > 150) {
            if (sb.selComp == sb.hlComp) {
                switch (sb.selComp) {
                case 2:
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current - sb.pageDelta, true);
                    break;
                case 5:
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current + sb.pageDelta, true);
                    break;
                case 1:
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current - sb.arrowDelta, true);
                    break;
                case 6:
                    reinterpret_cast<IWinScrollbar*>(&sb)->SetValue(sb.current + sb.arrowDelta, true);
                    break;
                }
            }
            SetRefreshFlag(1);
        }
    }
    return true;
}

// @ 0x009816c0
void EA::UTFWinControls::IWinSB2::InvalidateLayoutNoArgs()
{
    void* w = (char*)this - 4;
    VSLOT(void(__thiscall*)(void*, int), w, 0x94)(w, 1);
    ((XWin*)this)->InvalidateLayout();
}

// @ 0x009816e0
int EA::UTFWinControls::WinScrollbar_s0098_0760::IsActive()
{
    if (sb.refresh != 0 || *(int64_t*)((char*)this + 0x248) != 0)
        return 1;
    return 0;
}

// @ 0x00981700
void EA::UTFWinControls::WinScrollbar_s0098_0760::SetRefreshFlag(char on)
{
    XStopwatch* sw = (XStopwatch*)((char*)this + 0x248);
    const bool old = sw->IsRunning();
    if (on) ((EA::Stopwatch*)sw)->Restart();
    else ((EA::Stopwatch*)sw)->Stop();
    if (old != sw->IsRunning())
        SetFlag(8, ((EA::UTFWinControls::ScrollbarActiveCall*)this)->IsActive());
}

// @ 0x00981770
void EA::UTFWinControls::WinScrollbar_s0098_0760::SetRefresh(char on)
{
    if (sb.refresh == (uint8_t)on) return;
    sb.refresh = (uint8_t)on;
    SetFlag(8, ((EA::UTFWinControls::ScrollbarActiveCall*)this)->IsActive());
}

// @ 0x00981800
bool EA::UTFWinControls::ScrollbarDrawable::GetNaturalSize(float* out, int unused, int idx)
{
    (void)unused;
    if (mComponentImage[idx] != 0) {
        out[0] = (float)mComponentImage[idx]->width;
        out[1] = (float)mComponentImage[idx]->height;
        if (idx == 1 || idx == 6 || idx == 3) out[0] = out[0] * 0.25f;
        return true;
    }
    return false;
}

// @ 0x00981860
void EA::UTFWinControls::IScrollbarDrawable_s0098_1860::SetComponentImage(uint32_t idx, Image_s0098_1860* p)
{
    if (idx < 7 && images[idx] != p) {
        if (p) p->AddRef();
        if (images[idx]) images[idx]->Release();
        images[idx] = p;
    }
}

// @ 0x00981900
const char* __stdcall FUN_00981900(int) { return "WinScrollbar"; }

struct il2c_gm0_s00981980 { void m(); };
typedef void (il2c_gm0_s00981980::*il2c_gp0_s00981980)();
struct il2c_vc1_s00981980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int);
};
struct il2c_vc2_s00981980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int);
};
struct S1_00981980 {
    float f_0;
    float f_4;
};
struct S2_00981980 {
    float f_0;
};
// @ 0x00981980
bool WinScrollbar::ComputeContentSize(int arg, float* out)
{
    int buf1[2];
    S2_00981980* obj1;
    S2_00981980* obj2;
    S2_00981980* obj3;
    S2_00981980* obj4;
    __declspec(align(8)) int il2c_al = 0;
    if (arg != 0) {
        return false;
    }
    (((il2c_gm0_s00981980*)this)->*(*(il2c_gp0_s00981980*)&(*(int*)((char*)vt0 + 152))))();
    if (*(int*)((char*)this + 0x1e0) == 0) {
        return false;
    }
    float f1 = 0.0f;
    int t1019 = 0;
    float f2 = f1;
    float f3 = f1;
    float f4 = f1;
    unsigned char n1 = 1;
    if (*(int*)((char*)this + 0x230) == 1) {
        do {
            if (t1019 != 0) {
                if ((unsigned char)((il2c_vc1_s00981980*)*(int*)((char*)this + 0x1e0))->s6((int)&buf1, 0, t1019) != 0) {
                    float f5 = *(float*)&buf1[1];
                    if (f5 > f3) {
                        f3 = f5;
                    }
                    float f6 = *(float*)&buf1;
                    if (t1019 == 1 || t1019 == 6) {
                        f2 = f6 + f2;
                    }
                    if (t1019 == 3 || t1019 == 4) {
                        if (f6 > f4) {
                            obj1 = (S2_00981980*)&buf1;
                        } else {
                            obj1 = (S2_00981980*)&f4;
                        }
                        f4 = obj1->f_0;
                    }
                    n1 = 0;
                }
            }
            ++t1019;
        } while ((unsigned int)t1019 < 7);
        f2 = f4 + f2;
    } else {
        do {
            if (t1019 != 0) {
                if ((unsigned char)((il2c_vc2_s00981980*)*(int*)((char*)this + 0x1e0))->s6((int)&buf1, 0, t1019) != 0) {
                    float f7 = *(float*)&buf1;
                    if (f7 > f2) {
                        f2 = f7;
                    }
                    float f8 = *(float*)&buf1[1];
                    if (t1019 == 1 || t1019 == 6) {
                        f3 = f8 + f3;
                    }
                    if (t1019 == 3 || t1019 == 4) {
                        if (f8 > f4) {
                            obj2 = (S2_00981980*)&buf1[1];
                        } else {
                            obj2 = (S2_00981980*)&f4;
                        }
                        f4 = obj2->f_0;
                    }
                    n1 = 0;
                }
            }
            ++t1019;
        } while ((unsigned int)t1019 < 7);
        f3 = f4 + f3;
    }
    if (n1 != 0) {
        return false;
    }
    float f9 = 14.0f;
    float f10 = f9;
    if (f9 > f2) {
        obj3 = (S2_00981980*)&f10;
    } else {
        obj3 = (S2_00981980*)&f2;
    }
    ((S1_00981980*)out)->f_0 = obj3->f_0;
    float f11 = f9;
    if (f9 > f3) {
        obj4 = (S2_00981980*)&f11;
    } else {
        obj4 = (S2_00981980*)&f3;
    }
    ((S1_00981980*)out)->f_4 = obj4->f_0;
    return true;
}

// @ 0x00981b60
IScrollbarDrawable* IWinScrollbar::GetDrawable()
{ return win()->mpDrawable; }

// @ 0x00981b70
bool WinScrollbar::OnMouseMove(float x, float y, float z)
{
    (void)z;
    void* iwv = this ? (char*)this + 4 : 0;
    void* cap = VSLOT(void*(__thiscall*)(void*, int), winMgr, 0x54)(winMgr, 1);
    if (cap == iwv) {
        switch (sb.selComp) {
        case 3: {
            int range = sb.maxVal - sb.visibleRange - sb.minVal;
            float a, arg;
            if (sb.orientation == 1) {
                a = sb.compArea[4].right - sb.compArea[4].left;
                float b = sb.compArea[3].right - sb.compArea[3].left;
                arg = x - sb.thumbOffset;
                a -= b;
            } else {
                a = sb.compArea[4].bottom - sb.compArea[4].top;
                float b = sb.compArea[3].bottom - sb.compArea[3].top;
                arg = y - sb.thumbOffset;
                a -= b;
            }
            if (a > 0.0f) {
                float num = (float)range * arg;
                int v = (int)(num / a) + sb.minVal;
                VSLOT(void(__thiscall*)(void*, int, int), &sb, 0x24)(&sb, v, 1);
            } else {
                VSLOT(void(__thiscall*)(void*, int, int), &sb, 0x24)(&sb, sb.minVal, 1);
            }
            return true;
        }
        case 1: case 2: case 5: case 6:
            break;
        default:
            return true;
        }
    }
    char c = VSLOT(char(__thiscall*)(void*, float, float), this, 0xa0)(this, x, y);
    if (sb.hlComp != (uint8_t)c) {
        sb.hlComp = (uint8_t)c;
        ((EA::UTFWinControls::ScrollbarWindowInvalidation*)((char*)this + 4))->Invalidate();
    }
    return true;
}

// @ 0x00981cc0
bool WinScrollbar::OnRebuild(void* param)
{
    if (mpDrawable != 0) {
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 0);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 4);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 3);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 1);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 6);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 2);
        VSLOT(void(__thiscall*)(void*, void*, int), this, 0x9c)(this, param, 5);
    } else {
        ((WindowLayout*)this)->WindowLayout::OnRebuild(*(EA::UTFWin::RenderContext*)param);
    }
    return true;
}

// @ 0x00981d50
void WinScrollbar::RenderComponent(void* window, uint32_t component)
{
    if (mpDrawable == 0) return;
    RenderParam p;
    p.dim1 = *(uint32_t*)((char*)this + 0x1dc);
    p.flags = 0;
    p.component = component;
    p.dim2 = *(uint32_t*)((char*)this + 0x1d8);
    if (sb.hlComp == component && sb.selComp == component) p.flags = 3;
    else if (sb.hlComp == component) p.flags = 2;
    uint32_t m = VSLOT(uint32_t(__thiscall*)(void*), (char*)this + 4, 0x28)((char*)this + 4);
    if ((m & 2) == 0) p.flags = 1;
    if (sb.orientation == 2) p.flags |= 0x80;
    mpDrawable->RenderComponent(window, &sb.compArea[component], &p);
}

// @ 0x00981e10
int WinScrollbar::PickComponent(float x, float y)
{
    if (x >= sb.compArea[3].left && y >= sb.compArea[3].top &&
        x < sb.compArea[3].right && y < sb.compArea[3].bottom) return 3;
    if (x >= sb.compArea[5].left && y >= sb.compArea[5].top &&
        x < sb.compArea[5].right && y < sb.compArea[5].bottom) return 5;
    if (x >= sb.compArea[2].left && y >= sb.compArea[2].top &&
        x < sb.compArea[2].right && y < sb.compArea[2].bottom) return 2;
    if (x >= sb.compArea[6].left && y >= sb.compArea[6].top &&
        x < sb.compArea[6].right && y < sb.compArea[6].bottom) return 6;
    if (x >= sb.compArea[1].left && y >= sb.compArea[1].top &&
        x < sb.compArea[1].right && y < sb.compArea[1].bottom) return 1;
    if (sb.compArea[4].Contains(x, y)) return 4;
    return sb.compArea[0].Contains(x, y) ? 0 : -1;
}

static inline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
struct ScrollbarRect : RectF {
    float Width() const { return right - left; }
    float Height() const { return bottom - top; }
};
static __forceinline const ScrollbarRect& AsRect(const float& first) { return (const ScrollbarRect&)first; }    // by its first member
struct ScrollbarSize {
    float x, y;
    ScrollbarSize() {}
    float Width() const { return x; }
};

// @ 0x00981f80
void WinScrollbar::Refresh()
{
    void* found = mpDrawable ? mpDrawable->FindComponent(0xeef3af8c) : 0;
    if (sb.refresh == 0 || found == 0) return;
    VSLOT(void(__thiscall*)(void*, int), this, 0x94)(this, 0);

    const int last = sb.maxVal - sb.visibleRange;
    if (sb.current > last) sb.current = last;
    if (sb.current < sb.minVal) sb.current = sb.minVal;
    sb.pageDelta = sb.visibleRange - sb.pageOverlap;
    if (sb.pageDelta < 1) sb.pageDelta = 1;

    ScrollbarSize sizes[7];
    ScrollbarSize size;
    for (unsigned i = 0; i < 7; i++) {
        const int flags = sb.orientation == 2 ? 0x80 : 0;          // vertical
        if (!mpDrawable->GetNaturalSize(&size.x, flags, i)) {
            const ScrollbarRect& area = *VSLOT(const ScrollbarRect*(__thiscall*)(void*), (char*)this + 4, 0x38)((char*)this + 4);
            size.x = area.Width();
            size.y = area.Height();
            if (i == 6 || i == 1) {                                     // the arrows
                if (sb.orientation == 1)
                    size.x = Smaller(size.y, area.Width() * (1.0f / 3.0f));
                else
                    size.y = Smaller(size.x, area.Height() * (1.0f / 3.0f));
            }
        }
        sizes[i].x = size.x;
        sizes[i].y = size.y;
    }

    if (sb.orientation == 1) {
        for (int i = 0; i < 7; i++) {
            sb.compArea[i].top = (AsRect(clientLeft).Height() - sizes[i].y) * 0.5f;
            sb.compArea[i].bottom = sb.compArea[i].top + sizes[i].y;
        }
    } else {
        for (int i = 0; i < 7; i++) {
            sb.compArea[i].left = (AsRect(clientLeft).Width() - sizes[i].Width()) * 0.5f;
            sb.compArea[i].right = sb.compArea[i].left + sizes[i].Width();
        }
    }

    if (sb.orientation == 1) {
        sb.compArea[6].left = AsRect(clientLeft).Width() - sizes[6].x;
        sb.compArea[6].right = AsRect(clientLeft).Width();
        sb.compArea[4].right = sb.compArea[6].left;
        sb.compArea[1].left = 0.0f;
        sb.compArea[1].right = sizes[1].x;
        sb.compArea[4].left = sizes[1].x;
    } else {
        sb.compArea[6].top = AsRect(clientLeft).Height() - sizes[6].y;
        sb.compArea[6].bottom = AsRect(clientLeft).Height();
        sb.compArea[4].bottom = sb.compArea[6].top;
        sb.compArea[1].top = 0.0f;
        sb.compArea[1].bottom = sizes[1].y;
        sb.compArea[4].top = sizes[1].y;
    }

    sb.compArea[0].left = 0.0f;
    sb.compArea[0].right = AsRect(clientLeft).Width();
    sb.compArea[0].top = 0.0f;
    sb.compArea[0].bottom = AsRect(clientLeft).Height();

    int range = sb.maxVal - sb.minVal;
    if (range <= sb.visibleRange || range <= 0) {
        if (sb.orientation == 1) {
            sb.compArea[3].left = sb.compArea[4].left;
            sb.compArea[3].right = sb.compArea[4].right;
        } else {
            sb.compArea[3].top = sb.compArea[4].top;
            sb.compArea[3].bottom = sb.compArea[4].bottom;
        }
    } else {
        int extra = range - sb.visibleRange;
        if (sb.orientation == 1) {
            float thumb = AsRect(sb.compArea[4].left).Width() *
                          (float)sb.visibleRange / (float)range;
            if (thumb < (float)sb.minThumbSize) thumb = (float)sb.minThumbSize;
            float pos = ((AsRect(sb.compArea[4].left).Width() - thumb) *
                         (float)(sb.current - sb.minVal) + (float)(extra / 2)) /
                        (float)extra + sb.compArea[4].left;
            sb.compArea[3].left = pos;
            sb.compArea[3].right = pos + thumb;
        } else {
            float thumb = AsRect(sb.compArea[4].left).Height() *
                          (float)sb.visibleRange / (float)range;
            if (thumb < (float)sb.minThumbSize) thumb = (float)sb.minThumbSize;
            float pos = ((AsRect(sb.compArea[4].left).Height() - thumb) *
                         (float)(sb.current - sb.minVal) + (float)(extra / 2)) /
                        (float)extra + sb.compArea[4].top;
            sb.compArea[3].top = pos;
            sb.compArea[3].bottom = pos + thumb;
        }
    }

    if (sb.orientation == 1) {
        sb.compArea[2].left = sb.compArea[4].left;
        sb.compArea[2].right = sb.compArea[3].left;
        sb.compArea[5].left = sb.compArea[3].right;
        sb.compArea[5].right = sb.compArea[4].right;
    } else {
        sb.compArea[2].top = sb.compArea[4].top;
        sb.compArea[2].bottom = sb.compArea[3].top;
        sb.compArea[5].top = sb.compArea[3].bottom;
        sb.compArea[5].bottom = sb.compArea[4].bottom;
    }

    VSLOT(void(__thiscall*)(void*), (char*)this + 4, 0x90)((char*)this + 4);
}

// @ 0x00982780
namespace EA { namespace UTFWinControls {
void ScrollbarDrawable::Paint(RenderContext_s0098_2780* rc, const float* r, const DrawInfo* info)
{
    Canvas* c = rc->Begin2D(0);
    c->SetColor(0xffffffff);
    Image_s0098_2780* const img = mComponentImage[info->part];
    switch (info->part) {
    case 0:
        if (img) {
            const float insetX = 0.5f / (float)img->width;
            const float insetY = 0.5f / (float)img->height;
            ((StretchFunction)&EA::UTFWin::Drawing::BltEdgeStretch)(c, r, Edges(0.0f, 0.0f, 1.0f, 1.0f), img,
                                                        Edges(0.5f - insetX, 0.5f - insetY, insetX + 0.5f, insetY + 0.5f), Scale(1.0f, 1.0f));
        }
        break;
    case 4:
        if (img) {
            const float insetX = 0.5f / (float)img->width;
            const float insetY = 0.5f / (float)img->height;
            ((StretchFunction)&EA::UTFWin::Drawing::BltEdgeStretch)(c, r, Edges(0.0f, 0.0f, 1.0f, 1.0f), img,
                                                        Edges(0.5f - insetX, 0.5f - insetY, insetX + 0.5f, insetY + 0.5f), Scale(1.0f, 1.0f));
        } else {
            c->SetColor(0xffaca899);
            c->FillQuad(Corner(r[0], r[1]), Corner(r[2], r[1]),
                            Corner(r[2], r[3]), Corner(r[0], r[3]));
        }
        break;
    case 1:
    case 3:
    case 6: {
        if (img) {
            float u0 = 0.0f;
            switch (info->flags & 7) {
            case 0: u0 = (info->flags & 8) ? 0.75f : 0.25f; break;
            case 1: u0 = 0.0f; break;
            case 2: u0 = 0.5f; break;
            case 3: u0 = 0.75f; break;
            }
            if (info->part == 3) {
                const float insetX = 0.5f / (float)img->width;
                const float insetY = 0.5f / (float)img->height;
                ((StretchFunction)&EA::UTFWin::Drawing::BltEdgeStretch)(c, r, Edges(u0, 0.0f, u0 + 0.25f, 1.0f), img,
                                                            Edges(0.5f - insetX, 0.5f - insetY, insetX + 0.5f, insetY + 0.5f), Scale(1.0f, 1.0f));
            } else {
                const float source[4] = { u0, 0.0f, u0 + 0.25f, 1.0f };
                c->DrawImage(r, img, source);
            }
            return;
        }
        const uint32_t state = info->flags & 7;
        if (state == 3) {
            c->SetColor(0xffece9d8);
            c->FillQuad(Corner(r[0] + 1.0f, r[1] + 1.0f), Corner(r[2] - 1.0f, r[1] + 1.0f),
                            Corner(r[2] - 1.0f, r[3] - 1.0f), Corner(r[0] + 1.0f, r[3] - 1.0f));
            c->SetColor(0xff716f64);
            c->FillQuad(Corner(r[0], r[1]), Corner(r[2] - 1.0f, r[1]),
                            Corner(r[2] - 1.0f, r[1] + 1.0f), Corner(r[0], r[1] + 1.0f));
            c->FillQuad(Corner(r[0], r[1] + 1.0f), Corner(r[0] + 1.0f, r[1] + 1.0f),
                            Corner(r[0] + 1.0f, r[3] - 1.0f), Corner(r[0], r[3] - 1.0f));
            c->FillQuad(Corner(r[2] - 1.0f, r[1]), Corner(r[2], r[1]),
                            Corner(r[2], r[3] - 1.0f), Corner(r[2] - 1.0f, r[3] - 1.0f));
            c->FillQuad(Corner(r[0], r[3] - 1.0f), Corner(r[2], r[3] - 1.0f),
                            Corner(r[2], r[3]), Corner(r[0], r[3]));
        } else {
            c->SetColor((info->flags & 2) ? 0xfffbfbf9u : 0xffece9d8u);
            c->FillQuad(Corner(r[0] + 2.0f, r[1] + 2.0f), Corner(r[2] - 2.0f, r[1] + 2.0f),
                            Corner(r[2] - 2.0f, r[3] - 2.0f), Corner(r[0] + 2.0f, r[3] - 2.0f));
            c->SetColor(0xfff1efe2);
            c->FillQuad(Corner(r[0], r[1]), Corner(r[2] - 1.0f, r[1]),
                            Corner(r[2] - 1.0f, r[1] + 1.0f), Corner(r[0], r[1] + 1.0f));
            c->FillQuad(Corner(r[0], r[1] + 1.0f), Corner(r[0] + 1.0f, r[1] + 1.0f),
                            Corner(r[0] + 1.0f, r[3] - 1.0f), Corner(r[0], r[3] - 1.0f));
            c->SetColor(0xffffffff);
            c->FillQuad(Corner(r[0] + 1.0f, r[1] + 1.0f), Corner(r[2] - 2.0f, r[1] + 1.0f),
                            Corner(r[2] - 2.0f, r[1] + 2.0f), Corner(r[0] + 1.0f, r[1] + 2.0f));
            c->FillQuad(Corner(r[0] + 1.0f, r[1] + 2.0f), Corner(r[0] + 2.0f, r[1] + 2.0f),
                            Corner(r[0] + 2.0f, r[3] - 2.0f), Corner(r[0] + 1.0f, r[3] - 2.0f));
            c->SetColor(0xff716f64);
            c->FillQuad(Corner(r[2] - 1.0f, r[1]), Corner(r[2], r[1]),
                            Corner(r[2], r[3] - 1.0f), Corner(r[2] - 1.0f, r[3] - 1.0f));
            c->FillQuad(Corner(r[0], r[3] - 1.0f), Corner(r[2], r[3] - 1.0f),
                            Corner(r[2], r[3]), Corner(r[0], r[3]));
            c->SetColor(0xffaca899);
            c->FillQuad(Corner(r[2] - 2.0f, r[1] + 1.0f), Corner(r[2] - 1.0f, r[1] + 1.0f),
                            Corner(r[2] - 1.0f, r[3] - 2.0f), Corner(r[2] - 2.0f, r[3] - 2.0f));
            c->FillQuad(Corner(r[0] + 1.0f, r[3] - 2.0f), Corner(r[2] - 1.0f, r[3] - 2.0f),
                            Corner(r[2] - 1.0f, r[3] - 1.0f), Corner(r[0] + 1.0f, r[3] - 1.0f));
        }
        if (info->part == 1 || info->part == 6) {
            // the arrow (pressed buttons shift it by one pixel)
            c->SetColor(0xff000000);
            const float width = (r[2] - r[0]) * 0.2857143f;
            const float height = (r[3] - r[1]) * 0.2857143f;
            float dx = 0.0f;
            float dy = 0.0f;
            if (state == 3)
                dx = dy = 1.0f;
            if (info->part == 1) {
                if (info->flags & 0x80)
                    c->FillQuad(Corner(r[0] + dx + width, r[3] - height + dy), Corner(r[0] + (r[2] - r[0]) * 0.5f + dx, r[1] + dy + height),
                                Corner(r[2] - width + dx, r[3] - height + dy), Corner(r[0] + dx + width, r[3] - height + dy));
                else
                    c->FillQuad(Corner(r[0] + dx + width, r[1] + (r[3] - r[1]) * 0.5f + dy), Corner(r[2] - width + dx, r[1] + dy + height),
                                Corner(r[2] - width + dx, r[3] - height + dy), Corner(r[0] + dx + width, r[1] + (r[3] - r[1]) * 0.5f + dy));
            } else {
                if (info->flags & 0x80)
                    c->FillQuad(Corner(r[0] + dx + width, r[1] + (dy + height)), Corner(r[2] - width + dx, r[1] + (dy + height)),
                                Corner(r[0] + (r[2] - r[0]) * 0.5f + dx, r[3] - height + dy), Corner(r[0] + dx + width, r[1] + (dy + height)));
                else
                    c->FillQuad(Corner(r[0] + dx + width, r[1] + dy + height), Corner(r[2] - width + dx, r[1] + (r[3] - r[1]) * 0.5f + dy),
                                Corner(r[0] + dx + width, r[3] - height + dy), Corner(r[0] + dx + width, r[1] + dy + height));
            }
        }
        break;
    }
    }
}
}}  // namespace EA::UTFWinControls

// ---- items of slice s00983790 begin (stand-ins mirror the slice's class layout byte-for-byte; base-class names
//       carry the _s009838a0 suffix because the canonical versions live in headers under src/game/include)
namespace EA { namespace UTFWinControls { namespace ScrollbarConstruction {
class Image_s009838a0;
class RenderContext_s009838a0;
struct DrawParams_s009838a0;
struct SerInfo_s009838a0;
struct RectF_s009838a0;
struct PointI_s009838a0;
struct PointF_s009838a0;

class IRefCount_s009838a0 { public:
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    IRefCount_s009838a0() {}
};
class IUnknown32_s009838a0 : public IRefCount_s009838a0 { public:
    virtual ~IUnknown32_s009838a0();
    virtual void* AsInterface(unsigned int id) = 0;
};
class IDrawable_s009838a0 : public IUnknown32_s009838a0 { public:
    virtual void CreateRenderables(RenderContext_s009838a0&, const RectF_s009838a0&, const DrawParams_s009838a0&) = 0;
    virtual bool HitTest(const RectF_s009838a0&, const PointI_s009838a0&, const DrawParams_s009838a0&) const = 0;
    virtual bool GetNaturalSize(PointF_s009838a0&, unsigned int, unsigned int) const = 0;
    virtual bool QueryAttribute(unsigned int, unsigned int&) const = 0;
};
class ISerializable_s009838a0 : public IUnknown32_s009838a0 { public:
    virtual void GetSerializationInfo(SerInfo_s009838a0&) = 0;
    virtual unsigned int GetClassId() const = 0;
};
class MultiHeapObject_s009838a0 { public:
    static void operator delete(void*); // 0x00951330
};
class CustomDrawable_s009838a0 : public IDrawable_s009838a0, public ISerializable_s009838a0, public MultiHeapObject_s009838a0 { public:
    int mRefCount;
    CustomDrawable_s009838a0() : mRefCount(0) {}
};
class IScrollbarDrawable_s009838a0 : public IUnknown32_s009838a0 { public:
    virtual IDrawable_s009838a0* AsIDrawable() = 0;
    virtual void SetComponentImage(unsigned int, const Image_s009838a0*) = 0;
};
class ScrollbarDrawable : public CustomDrawable_s009838a0, public IScrollbarDrawable_s009838a0 { public:
    virtual int AddRef(); // 0x00980320
    virtual int Release(); // 0x009800e0
    virtual ~ScrollbarDrawable(); // 0x00982710
    virtual void* AsInterface(unsigned int); // 0x009817c0
    virtual void CreateRenderables(RenderContext_s009838a0&, const RectF_s009838a0&, const DrawParams_s009838a0&); // 0x00982780
    virtual bool HitTest(const RectF_s009838a0&, const PointI_s009838a0&, const DrawParams_s009838a0&) const; // 0x005ac970
    virtual bool GetNaturalSize(PointF_s009838a0&, unsigned int, unsigned int) const; // 0x00981800
    virtual bool QueryAttribute(unsigned int, unsigned int&) const; // 0x00950ea0
    virtual void GetSerializationInfo(SerInfo_s009838a0&); // 0x009826e0
    virtual unsigned int GetClassId() const; // 0x009817b0
    virtual IDrawable_s009838a0* AsIDrawable(); // 0x0096ff50
    virtual void SetComponentImage(unsigned int, const Image_s009838a0*); // 0x00981860
    Image_s009838a0* mpImages[7];
    ScrollbarDrawable();
};
typedef char ScrollbarDrawableSize_s009838a0[(sizeof(ScrollbarDrawable) == 0x2c) ? 1 : -1];

// @ 0x009838a0
ScrollbarDrawable::ScrollbarDrawable() {
    mpImages[0] = 0; mpImages[1] = 0; mpImages[2] = 0; mpImages[3] = 0;
    mpImages[4] = 0; mpImages[5] = 0; mpImages[6] = 0;
}
}}}  // namespace EA::UTFWinControls::ScrollbarConstruction
// ---- items of slice s00983790 end

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_00981910 { int x; };
extern const TypeDesc_00981910 kCurveDesc_00981910;   // 0x1444794

struct PropertyRef_00981910 {
    const TypeDesc_00981910* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_00981910 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_00981910* out);
};

// @ 0x00981910
void AnimCurve_00981910::GetProperty(PropertyRef_00981910* out)
{
    out->type = &kCurveDesc_00981910;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
