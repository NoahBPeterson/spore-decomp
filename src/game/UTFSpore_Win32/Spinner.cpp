// src/game/UTFSpore_Win32/Spinner.cpp -- migrated from slice(s) s00985ad0, s009873a0, s00986680 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Spinner.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/Window.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include "EA/RectT.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinSpinner.h"
#include "eastl/string.h"
#include <math.h>
extern "C" char vtbl_cEditorResource[];
struct Batch2D;
struct IRenderMode;
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0

// ---- items of slice s00986680 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace UTFWin {
struct Image_s0098_6680 { uint32_t pad[7]; int mWidth; int mHeight; };
}
}
namespace EA {
namespace UTFWin {
struct Point2 { float x, y; Point2(float ax, float ay) : x(ax), y(ay) {} };
}
}
namespace EA {
namespace UTFWin {
struct Graphics2D {
    virtual void v0();
    virtual void SetColor(uint32_t color);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14();
    virtual void FillQuad(const Point2& a, const Point2& b, const Point2& c, const Point2& d);
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void DrawImageScaled(const float* area, const Image_s0098_6680* image, const float* texCoords);
};
}
}
namespace EA {
namespace UTFWin {
struct RenderContext_s0098_6680 {
};
}
}
namespace EA {
namespace UTFWinControls {
struct DrawState { uint32_t flags; uint32_t part; };
}
}
namespace EA {
namespace UTFWinControls {
class SpinnerDrawable { public:
    uint32_t pad[4];                        // +0x00 (vptrs, refcount, ...)
    UTFWin::Image_s0098_6680* mImages[3];              // +0x10 (indexed by part)
    void __thiscall CreateRenderables(UTFWin::RenderContext_s0098_6680* ctx, const float* rc, const DrawState* st);
    bool GetNaturalSize(float* out, int unused, int idx);   // 0x986120
};
}
}
// ---- items of slice s00986680 end

// ---- items of slice s009873a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* GetDefaultAllocator_009512c0(void) throw(...);                        // 0x9512c0
#include "EA/UTFWin/MultiHeapObject.h"
extern "C" void* FUN_011e073e(void* dst, int zero, unsigned size); // 0x11e073e operator_new[]
extern "C" wchar_t g_emptyW[2];                                  // 0x1667bac (eastl empty string rep)
extern "C" const wchar_t g_13f01bc[];                             // 0x13f01bc
#pragma intrinsic(sqrt)
class WindowLayout {                            // EA::UTFWin::Window, defined in UTFSpore_Win32/Window.cpp
public:
    WindowLayout();                                        // 0x00962a10
    virtual ~WindowLayout();                               // 0x00962740
    virtual bool OnRebuild(EA::UTFWin::RenderContext& rc); // 0x00960310
    virtual void SetFlag(unsigned int flag, bool on);      // 0x00961760
};
struct WinSpinner {
    char   pad_00[0x20c];
    void*  vtbl20c;    // +0x20c
    char   pad_210[0x248 - 0x210];
    void*  mText;      // +0x248
    char   pad_24c[0x4c0];

    void* Ctor();
    void* ScalarDtor(unsigned flags);
};
struct WStrTmp : public eastl::basic_string<wchar_t> {
    WStrTmp() { mpBegin = g_emptyW; mpEnd = g_emptyW; mpCapacity = g_emptyW + 1; }
    ~WStrTmp() {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
// ---- items of slice s009873a0 end

// ---- items of slice s00985ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
#pragma pack(push, 4)
class Stopwatch_s0098_5ad0 { public:
    uint64_t mnStartTime;                   // +0x00 (tested as one 64-bit value)
    uint64_t mnTotalElapsedTime;            // +0x08
    int      mnUnits;                       // +0x10
    float    mfCyclesToUnitsCoefficient;    // +0x14
    int64_t GetElapsedTime() { return (int64_t)((EA::Stopwatch*)this)->GetElapsedTime(); }
    void    Restart() { ((EA::Stopwatch*)this)->Restart(); }
    void    Stop() { ((EA::Stopwatch*)this)->Stop(); }
};
#pragma pack(pop)
}
namespace EA {
namespace UTFWinControls {
class WinSpinner_s0098_5ad0;
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerPrim;
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerIWin;
}
}
namespace EA {
namespace UTFWinControls {
struct Image {
    virtual void AddRef();
    virtual void Release();
    uint32_t pad[6];
    int w, h;                               // +0x1c, +0x20
};
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerMsg { uint32_t w0, w1, type, src; int from, to; uint32_t w6; };
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerDrawableIf {
    virtual void d00();
    virtual void d04();
    virtual void d08();
    virtual void* QueryInterface(uint32_t id);          // 0x0c
    virtual void Render(int g, float* rect, void* state);   // 0x10
    virtual void d14();
    virtual char GetSize(float* out, int mask, int idx);    // 0x18
};
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerWinMgr {
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
virtual void m2c();
virtual void m30();
virtual void m34();
virtual void m38();
virtual void m3c();
virtual void m40();
virtual void m44();
virtual void m48();
virtual void m4c();
    virtual void m50();
    virtual void* GetCapture(int which);                // 0x54
    virtual void SetCapture(int which, void* w);        // 0x58
    virtual void ReleaseCapture(int which, void* w);    // 0x5c
};
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerPrim {
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void p50();
virtual void p54();
virtual void p58();
virtual void p5c();
virtual void p60();
virtual void p64();
virtual void p68();
virtual void p6c();
virtual void p70();
virtual void p74();
virtual void p78();
virtual void p7c();
virtual void p80();
virtual void p84();
virtual void p88();
    virtual void Refresh();                             // 0x8c
    virtual void RenderComponent(int g, uint32_t idx);  // 0x90
    virtual int  PickComponent(float x, float y);       // 0x94
    virtual void p98();
};
}
}
namespace EA {
namespace UTFWinControls {
struct SpinnerIWin {
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
    virtual uint8_t GetFlags();                         // 0x28
virtual void w2c();
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
virtual void w7c();
virtual void w80();
virtual void w84();
virtual void w88();
virtual void w8c();
    virtual void Invalidate();                          // 0x90
virtual void w94();
virtual void w98();
virtual void w9c();
virtual void wa0();
virtual void wa4();
virtual void wa8();
virtual void wac();
    virtual void SetDrawable(void* d);                  // 0xb0
virtual void wb4();
virtual void wb8();
virtual void wbc();
virtual void wc0();
virtual void wc4();
virtual void wc8();
virtual void wcc();
virtual void wd0();
virtual void wd4();
virtual void wd8();
virtual void wdc();
virtual void we0();
virtual void we4();
virtual void we8();
virtual void wec();
virtual void wf0();
virtual void wf4();
virtual void wf8();
virtual void wfc();
virtual void w100();
virtual void w104();
virtual void w108();
virtual void w10c();
    virtual void w110();
    virtual void SendMessage(SpinnerMsg* m);            // 0x114
    void SetFlag(uint32_t flag, uint8_t on);            // 00961760
};
}
}
namespace EA {
namespace UTFWinControls {
struct Window : SpinnerPrim, SpinnerIWin {
    uint32_t p08[(0x34 - 0x08) / 4];        // +0x008
    SpinnerWinMgr* mgr;                     // +0x034
    uint32_t p38[(0x80 - 0x38) / 4];        // +0x038
    int id0, id1;                           // +0x080, +0x084
    EA::RectT<float> area;                  // +0x088
    uint32_t p98[(0x1d8 - 0x98) / 4];       // +0x098
    uint32_t state0, state1;                // +0x1d8, +0x1dc
    SpinnerDrawableIf* drawable;            // +0x1e0
    uint32_t p1e4[(0x20c - 0x1e4) / 4];     // +0x1e4
    Window();                               // 00962A10
};
}
}
namespace EA {
namespace UTFWinControls {
class IWinSpinner_s0098_5ad0 { public:
virtual void i00();
virtual void i04();
virtual void i08();
virtual void i0c();
    virtual void i10();
    virtual void SetValue(int v, char notify);          // 0x14
virtual void i18();
virtual void i1c();
virtual void i20();
virtual void i24();
    virtual void i28();
    virtual void SetMinimumValue(int v, int notify);    // 0x2c
    virtual void i30();
    virtual void SetMaximumValue(int v, int notify);    // 0x34
    virtual void i38();
    virtual void SetMode(int v);                        // 0x3c
    virtual void i40();
    virtual void SetComponentDrawable(Image* p);        // 0x44
    virtual void i48();
    virtual void SetDrawable(void* d);                  // 0x4c
    virtual void* GetDrawable();                        // 0x50 0x00986360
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
    EA::Stopwatch_s0098_5ad0 timer;                    // +0x24
    Image* compDrawable;                    // +0x3c
    EA::RectT<float> compArea[3];           // +0x40, by EA::UTFWinControls::IWinSpinner::tSpinnerComponents
    IWinSpinner_s0098_5ad0() { minVal = 0; maxVal = 0; }
    WinSpinner_s0098_5ad0*   win() { return (WinSpinner_s0098_5ad0*)((char*)this - 0x20c); }
    SpinnerIWin*  iw()  { return (SpinnerIWin*)((char*)this - 0x208); }
};
}
}
namespace EA {
namespace UTFWinControls {
class WinSpinner_s0098_5ad0 : public Window, public IWinSpinner_s0098_5ad0 { public:
    bool OnMouseDown(float x, float y, int a3, int button);   // 00985e50 0x00985e50
    bool OnMouseUp(float x, float y, int a3, int flags);      // 00985f30 0x00985f30
    bool OnMouseMove(float x, float y, int flags);            // 00985fc0 0x00985fc0
    bool OnTick();                                            // 00986000 0x00986000
    bool GetPreferredSize(int flag, float* out);              // 009861a0
    bool OnRebuild(int g);                                    // 009863c0 0x009863c0
    void Refresh();                                           // 00987590 (override) 0x00987590
    void RenderComponent(int g, uint32_t idx);                // 00986420 (override) 0x00986420
    int  PickComponent(float x, float y);                     // 00986510 (override) 0x00986510
};
}
}
// ---- items of slice s00985ad0 end

namespace EA { namespace UTFWinControls {
struct RenderState { uint32_t flags, idx, s1, s0; };
template <class T> inline const T& smax(const T& a, const T& b) { return (a > b) ? a : b; }
template <class T> inline const T& smin(const T& a, const T& b) { return (b < a) ? b : a; }
inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
}}
#define VSLOT(T, obj, off) ((T)(*(void***)(obj))[(off) / 4])

// ---- GetClassNameById (shape clones of GetName@AnimationCurveFactory; PDB names) ----
namespace EA { namespace UTFWinControls {
struct BasicFactory_SpinnerDrawable { const char* GetClassNameById(int); };
struct BasicFactory_WinSpinner { const char* GetClassNameById(int); };
}}

// @ 0x00985c70
const char* EA::UTFWinControls::BasicFactory_SpinnerDrawable::GetClassNameById(int) { return "SpinnerDrawable"; }

// @ 0x00985cf0
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetDrawable(void* d)
{
    void* r;
    if (d) r = VSLOT(void*(__thiscall*)(void*), d, 0x10)(d);
    else r = 0;
    iw()->SetDrawable(r);
    refresh = 1;
}

// @ 0x00985d30
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetValue(int v, char notify)
{
    int old = current;
    if (v > maxVal) v = maxVal;
    if (v < minVal) v = minVal;
    if (v == old) return;
    current = v;
    if (notify) {
        SpinnerMsg m;
        m.type = 0xaf0b6441;
        WinSpinner_s0098_5ad0* w = win();
        m.src = w->id1 ? w->id1 : w->id0;
        m.from = old;
        m.to = v;
        iw()->SendMessage(&m);
    }
    refresh = 1;
}

// @ 0x00985dc0
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetMinimumValue(int v, int notify)
{
    if (minVal != v) {
        int c = current;
        minVal = v;
        SetValue(c, notify);
        refresh = 1;
    }
}

// @ 0x00985df0
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetMaximumValue(int v, int notify)
{
    if (maxVal != v) {
        int c = current;
        maxVal = v;
        SetValue(c, notify);
        refresh = 1;
    }
}

// @ 0x00985e20
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetMode(int v)
{
    if (v != mode) {
        mode = v;
        refresh = 1;
    }
}

// @ 0x00985e50
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::OnMouseDown(float x, float y, int a3, int button)
{
    (void)a3;
    if (button == 8) {
        timer.Stop();
        uint8_t c = (uint8_t)PickComponent(x, y);
        selComp = c;
        if (c != 0xff) {
            SpinnerIWin* iw = (SpinnerIWin*)((char*)this + 4);
            if (mgr->GetCapture(1) != iw) mgr->SetCapture(1, iw);
            switch (selComp) {
            case 1:
                SetValue(current + deltaPerTick, 1);
                timer.Restart();
                break;
            case 2:
                SetValue(current - deltaPerTick, 1);
                timer.Restart();
                break;
            }
            iw->Invalidate();
        }
        return true;
    }
    return false;
}

// @ 0x00985f30
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::OnMouseUp(float x, float y, int a3, int flags)
{
    (void)a3;
    if (!(flags & 8)) {
        SpinnerIWin* iw = this;
        if (mgr->GetCapture(1) == iw) {
            SpinnerIWin* p = (SpinnerIWin*)((char*)this + 4);
            SpinnerIWin*& pCapture = p; mgr->ReleaseCapture(1, pCapture);
        }
        selComp = 0xff;
        hlComp = (uint8_t)this->PickComponent(x, y);
        timer.Stop();
        ((SpinnerIWin*)((char*)this + 4))->Invalidate();
        return true;
    }
    return false;
}

// @ 0x00985fc0
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::OnMouseMove(float x, float y, int flags)
{
    (void)flags;
    uint8_t h = PickComponent(x, y);
    if (hlComp != h) {
        hlComp = h;
        ((SpinnerIWin*)((char*)this + 4))->Invalidate();
    }
    return true;
}

// @ 0x00986000
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::OnTick()
{
    Refresh();
    if (timer.mnStartTime) {
        if ((uint64_t)timer.GetElapsedTime() > (uint64_t)(uint32_t)tickPeriod) {
            uint8_t c = selComp;
            if (c == hlComp) {
                switch (c) {
                case 1: SetValue(current + deltaPerTick, 1); break;
                case 2: SetValue(current - deltaPerTick, 1); break;
                }
            }
            timer.Restart();
        }
    }
    return true;
}

// @ 0x00986120
bool EA::UTFWinControls::SpinnerDrawable::GetNaturalSize(float* out, int unused, int idx)
{
    (void)unused;
    uint32_t u = (uint32_t)idx;
    if (u <= 0 || u > 2 || mImages[idx] == 0) return false;
    out[0] = (float)mImages[idx]->mWidth * 0.25f;
    out[1] = (float)mImages[idx]->mHeight;
    return true;
}

// @ 0x00986190
const char* EA::UTFWinControls::BasicFactory_WinSpinner::GetClassNameById(int) { return "WinSpinner"; }

// @ 0x009861a0
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::GetPreferredSize(int flag, float* out)
{
    (void)flag;
    Refresh();
    if (drawable) {
        // the two buttons side by side (horizontal) or stacked (vertical)
        const EA::RectT<float>& incArea = compArea[IWinSpinner::kComponentIncButton];
        float w, h;
        if (mode == IWinSpinner::kSpinnerOrientationHorizontal) {
            w = Width(incArea);
            w += Width(compArea[IWinSpinner::kComponentDecButton]);
            h = Height(incArea);
            if (Height(compArea[IWinSpinner::kComponentDecButton]) > h)
                h = Height(compArea[IWinSpinner::kComponentDecButton]);
        } else {
            w = Width(incArea);
            h = Height(compArea[IWinSpinner::kComponentDecButton]) + Height(incArea);
            if (Width(compArea[IWinSpinner::kComponentDecButton]) > w)
                w = Width(compArea[IWinSpinner::kComponentDecButton]);
        }
        out[0] = smax(w, 14.0f);
        out[1] = smax(h, 14.0f);
        return true;
    }
    return false;
}

// @ 0x00986360
void* EA::UTFWinControls::IWinSpinner_s0098_5ad0::GetDrawable()
{
    EA::UTFWinControls::SpinnerDrawableIf* d = win()->drawable;
    if (d) return d->QueryInterface(0x6f0631df);
    return 0;
}

// @ 0x00986380
void EA::UTFWinControls::IWinSpinner_s0098_5ad0::SetComponentDrawable(Image* p)
{
    Image* old = compDrawable;
    if (p != old) {
        if (p) p->AddRef();
        compDrawable = p;
        if (old) old->Release();
    }
    refresh = 1;
}

// @ 0x009863c0
bool EA::UTFWinControls::WinSpinner_s0098_5ad0::OnRebuild(int g)
{
    if (drawable) {
        RenderComponent(g, 0);
        RenderComponent(g, 1);
        RenderComponent(g, 2);
        return true;
    }
    ((WindowLayout*)this)->WindowLayout::OnRebuild(*(EA::UTFWin::RenderContext*)g);
    return true;
}

// @ 0x00986420
void EA::UTFWinControls::WinSpinner_s0098_5ad0::RenderComponent(int g, uint32_t idx)
{
    SpinnerDrawableIf* d = drawable;
    if (d != 0 && d->QueryInterface(0x6f0631df)) {
        RenderState st;
        st.s1 = state1;
        st.flags = 0;
        st.idx = idx;
        st.s0 = state0;
        if (hlComp == idx && selComp == idx) st.flags = 3;
        else if (hlComp == idx) st.flags = 2;
        uint8_t wf = ((SpinnerIWin*)((char*)this + 4))->GetFlags();
        if (!(wf & 2) || (current == maxVal && idx == 1) || (current == minVal && idx == 2))
            st.flags = 1;
        if (mode == 2) st.flags |= 0x80;
        drawable->Render(g, &compArea[idx].mLeft, &st);
    }
}

// @ 0x00986510
int EA::UTFWinControls::WinSpinner_s0098_5ad0::PickComponent(float x, float y)
{
    if (x >= compArea[1].mLeft && y >= compArea[1].mTop && x < compArea[1].mRight && y < compArea[1].mBottom) return 1;
    if (x >= compArea[2].mLeft && y >= compArea[2].mTop && x < compArea[2].mRight && y < compArea[2].mBottom) return 2;
    if (x >= compArea[0].mLeft && y >= compArea[0].mTop && x < compArea[0].mRight && y < compArea[0].mBottom) return 0;
    return -1;
}
namespace EA { namespace Allocator { class ICoreAllocator; } }
void * AllocAligned(unsigned int, unsigned int, char const *, EA::Allocator::ICoreAllocator *);

// @ 0x00986680
namespace EA { namespace UTFWinControls {
void __thiscall SpinnerDrawable::CreateRenderables(UTFWin::RenderContext_s0098_6680* ctx, const float* rc, const DrawState* st)
{
    using namespace UTFWin;
    Graphics2D* g = ((Graphics2D*)((RenderCtx*)ctx)->Begin2D(0));
    g->SetColor(0xffffffff);
    uint32_t part = st->part;
    Image_s0098_6680* img = mImages[part];
    switch (st->part) {
    case 1:
    case 2: {
        if (img) {
            uint32_t flags = st->flags;
            float u0 = 0.0f;
            switch (flags & 7) {
            case 0: u0 = (flags & 8) ? 0.75f : 0.25f; break;
            case 1: u0 = 0.0f; break;
            case 2: u0 = 0.5f; break;
            case 3: u0 = 0.75f; break;
            }
            float uv[4];
            uv[0] = u0; uv[1] = 0.0f; uv[2] = u0 + 0.25f; uv[3] = 1.0f;
            g->DrawImageScaled(rc, img, uv);
            return;
        }

        uint32_t flags = st->flags;
        uint32_t state = flags & 7;
        if (state != 3 && state != 1) {
            g->SetColor((flags & 2) ? 0xfffbfbf9u : 0xffece9d8u);
            g->FillQuad(Point2(rc[0] + 2.0f, rc[1] + 2.0f), Point2(rc[2] - 2.0f, rc[1] + 2.0f),
                        Point2(rc[2] - 2.0f, rc[3] - 2.0f), Point2(rc[0] + 2.0f, rc[3] - 2.0f));
            g->SetColor(0xfff1efe2);
            g->FillQuad(Point2(rc[0], rc[1]), Point2(rc[2] - 1.0f, rc[1]),
                        Point2(rc[2] - 1.0f, rc[1] + 1.0f), Point2(rc[0], rc[1] + 1.0f));
            g->FillQuad(Point2(rc[0], rc[1] + 1.0f), Point2(rc[0] + 1.0f, rc[1] + 1.0f),
                        Point2(rc[0] + 1.0f, rc[3] - 1.0f), Point2(rc[0], rc[3] - 1.0f));
            g->SetColor(0xffffffff);
            g->FillQuad(Point2(rc[0] + 1.0f, rc[1] + 1.0f), Point2(rc[2] - 2.0f, rc[1] + 1.0f),
                        Point2(rc[2] - 2.0f, rc[1] + 2.0f), Point2(rc[0] + 1.0f, rc[1] + 2.0f));
            g->FillQuad(Point2(rc[0] + 1.0f, rc[1] + 2.0f), Point2(rc[0] + 2.0f, rc[1] + 2.0f),
                        Point2(rc[0] + 2.0f, rc[3] - 2.0f), Point2(rc[0] + 1.0f, rc[3] - 2.0f));
            g->SetColor(0xff716f64);
            g->FillQuad(Point2(rc[2] - 1.0f, rc[1]), Point2(rc[2], rc[1]),
                        Point2(rc[2], rc[3] - 1.0f), Point2(rc[2] - 1.0f, rc[3] - 1.0f));
            g->FillQuad(Point2(rc[0], rc[3] - 1.0f), Point2(rc[2], rc[3] - 1.0f),
                        Point2(rc[2], rc[3]), Point2(rc[0], rc[3]));
            g->SetColor(0xffaca899);
            g->FillQuad(Point2(rc[2] - 2.0f, rc[1] + 1.0f), Point2(rc[2] - 1.0f, rc[1] + 1.0f),
                        Point2(rc[2] - 1.0f, rc[3] - 2.0f), Point2(rc[2] - 2.0f, rc[3] - 2.0f));
            g->FillQuad(Point2(rc[0] + 1.0f, rc[3] - 2.0f), Point2(rc[2] - 1.0f, rc[3] - 2.0f),
                        Point2(rc[2] - 1.0f, rc[3] - 1.0f), Point2(rc[0] + 1.0f, rc[3] - 1.0f));
        } else {
            g->SetColor(0xffece9d8);
            g->FillQuad(Point2(rc[0] + 1.0f, rc[1] + 1.0f), Point2(rc[2] - 1.0f, rc[1] + 1.0f),
                        Point2(rc[2] - 1.0f, rc[3] - 1.0f), Point2(rc[0] + 1.0f, rc[3] - 1.0f));
            g->SetColor(0xff716f64);
            g->FillQuad(Point2(rc[0], rc[1]), Point2(rc[2] - 1.0f, rc[1]),
                        Point2(rc[2] - 1.0f, rc[1] + 1.0f), Point2(rc[0], rc[1] + 1.0f));
            g->FillQuad(Point2(rc[0], rc[1] + 1.0f), Point2(rc[0] + 1.0f, rc[1] + 1.0f),
                        Point2(rc[0] + 1.0f, rc[3] - 1.0f), Point2(rc[0], rc[3] - 1.0f));
            g->FillQuad(Point2(rc[2] - 1.0f, rc[1]), Point2(rc[2], rc[1]),
                        Point2(rc[2], rc[3] - 1.0f), Point2(rc[2] - 1.0f, rc[3] - 1.0f));
            g->FillQuad(Point2(rc[0], rc[3] - 1.0f), Point2(rc[2], rc[3] - 1.0f),
                        Point2(rc[2], rc[3]), Point2(rc[0], rc[3]));
        }

        // the arrow (pressed buttons shift it by one pixel)
        if (state == 1)
            g->SetColor(0xffc0c0c0);
        else
            g->SetColor(0xff000000);
        const float width = (rc[2] - rc[0]) * 0.2857143f;
        const float height = (rc[3] - rc[1]) * 0.2857143f;
        float dx = 0.0f;
        float dy = 0.0f;
        if (state == 3 || state == 1)
            dx = dy = 1.0f;
        if (st->part == 2)
            if (st->flags & 0x80)
                g->FillQuad(Point2(rc[0] + width + dx, rc[1] + (height + dy)), Point2(rc[2] - width + dx, rc[1] + (height + dy)),
                                Point2(rc[0] + (rc[2] - rc[0]) * 0.5f + dx, rc[3] - height + dy), Point2(rc[0] + width + dx, rc[1] + (height + dy)));
            else
                g->FillQuad(Point2(rc[0] + width + dx, rc[1] + (rc[3] - rc[1]) * 0.5f + dy), Point2(rc[2] - width + dx, rc[1] + height + dy),
                                Point2(rc[2] - width + dx, rc[3] - height + dy), Point2(rc[0] + width + dx, rc[1] + (rc[3] - rc[1]) * 0.5f + dy));
        else
            if (st->flags & 0x80)
                g->FillQuad(Point2(rc[0] + width + dx, rc[3] - height + dy), Point2(rc[0] + (rc[2] - rc[0]) * 0.5f + dx, rc[1] + height + dy),
                                Point2(rc[2] - width + dx, rc[3] - height + dy), Point2(rc[0] + width + dx, rc[3] - height + dy));
            else
                g->FillQuad(Point2(rc[0] + width + dx, rc[1] + height + dy), Point2(rc[2] - width + dx, rc[1] + (rc[3] - rc[1]) * 0.5f + dy),
                                Point2(rc[0] + width + dx, rc[3] - height + dy), Point2(rc[0] + width + dx, rc[1] + height + dy));
        break;
    }
    }
}
}}  // namespace EA::UTFWinControls

extern "C" char g_1444e90[];  // WinSpinner vtables
extern "C" char g_1445060[];
extern "C" char g_1444f40[];
extern "C" char g_1444ee8[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01444e90[];
extern "C" unsigned char g_01444ee8[];
extern "C" unsigned char g_01444f40[];
extern "C" unsigned char g_01445060[];
// @ 0x009873a0
void* WinSpinner::Ctor()
{
    int t1004 = (int)this;
    ((WindowLayout*)this)->WindowLayout::WindowLayout();
    *(volatile int*)((char*)t1004 + 524) = (int)g_01444e90;
    _ReadWriteBarrier();
    unsigned char t1008 = 255;
    *(int*)t1004 = (int)g_01445060;
    *(int*)((char*)(((int)(t1004 + 4)))) = (int)g_01444f40;
    *(int*)((char*)t1004 + 524) = (int)g_01444ee8;
    *(int*)((char*)t1004 + 528) = 0;
    *(int*)((char*)t1004 + 532) = 0;
    *(int*)((char*)t1004 + 536) = 256;
    *(int*)((char*)t1004 + 540) = 1;
    *(int*)((char*)t1004 + 544) = 100;
    *(unsigned char*)((char*)t1004 + 548) = (unsigned char)t1008;
    *(unsigned char*)((char*)t1004 + 549) = (unsigned char)t1008;
    *(int*)((char*)t1004 + 552) = 2;
    *(unsigned char*)((char*)t1004 + 556) = 1;
    ((EA::Stopwatch*)((int)(t1004 + 560)))->EA::Stopwatch::Stopwatch(0, false);
    *(int*)((char*)t1004 + 584) = 0;
    memset((void*)((unsigned int)(((int)(t1004 + 588)))), (int)0, 48);
    ((EA::Stopwatch*)((int)(t1004 + 560)))->SetUnits(4);
    ((WindowLayout*)((int)(t1004 + 4)))->WindowLayout::SetFlag(8, true);
    return (void*)t1004;
}


// @ 0x00987470
void* WinSpinner::ScalarDtor(unsigned flags)
{
    WinSpinner* self = this;
    *(void**)self = g_1445060;
    *(void**)((char*)self + 4) = g_1444f40;
    *(void**)((char*)self + 0x20c) = g_1444ee8;
    _ReadWriteBarrier();
    void* p = self->mText;
    if (p)
        (*(void(__thiscall**)(void*))((char*)*(void**)p + 4))(p);
    *(void**)((char*)self + 0x20c) = vtbl_cEditorResource;
    ((WindowLayout*)self)->WindowLayout::~WindowLayout();
    if (flags & 1)
        EA::UTFWin::MultiHeapObject::operator delete(self);
    return self;
}

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_014450f8[];
extern "C" unsigned char g_01445110[];
extern "C" unsigned char g_01445128[];
extern "C" unsigned char g_01445170[];
#pragma pack(push, 1)
struct il2c_bc0_s00987530 { virtual void f();  __forceinline il2c_bc0_s00987530() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00987530 { virtual void f();  __forceinline il2c_bc1_s00987530() {  } };
#pragma pack(pop)
// @ 0x00987530
void* __stdcall BasicFactory_SpinnerDrawable_CreateInstance(int unused, int alloc)
{
    int t7 = (int)alloc;
    if (t7 == 0) {
        t7 = (int)GetDefaultAllocator_009512c0();
    }
    int t1006 = (int)AllocAligned(28, 4, (char const *)g_01445170, (EA::Allocator::ICoreAllocator *)t7);
    if (t1006 != 0) {
        ((il2c_bc0_s00987530*)((char*)t1006 + 4))->il2c_bc0_s00987530::il2c_bc0_s00987530();
        *(int*)((char*)t1006 + 8) = 0;
        ((il2c_bc1_s00987530*)((char*)t1006 + 12))->il2c_bc1_s00987530::il2c_bc1_s00987530();
        *(int*)t1006 = (int)g_01445128;
        *(int*)((char*)t1006 + 4) = (int)g_01445110;
        char* op1 = (char*)t1006 + 12;
        *(int*)op1 = (int)g_014450f8;
        *(int*)((char*)t1006 + 16) = 0;
        *(int*)((char*)t1006 + 20) = 0;
        *(int*)((char*)t1006 + 24) = 0;
        return (void*)t1006;
    }
    return (void*)0;
}

// @ 0x00987590
void EA::UTFWinControls::WinSpinner_s0098_5ad0::Refresh()
{
    if (refresh && drawable) {
        refresh = 0;
        for (uint32_t i = 0; i < IWinSpinner::kComponentCount; i++) {
            float size[2];
            int stateMask = (mode == IWinSpinner::kSpinnerOrientationVertical) ? 0x80 : 0;
            if (!drawable->GetSize(size, stateMask, i)) {
                // no image to measure: square buttons, at most half the window
                const EA::RectT<float>& winArea = ((EA::UTFWin::IWindow*)static_cast<SpinnerIWin*>(this))->GetPhysicalArea();
                if (mode == IWinSpinner::kSpinnerOrientationHorizontal) {
                    size[0] = smin(Height(winArea), Width(winArea) * 0.5f);
                    size[1] = Height(winArea);
                } else {
                    size[0] = Width(winArea);
                    size[1] = smin(Width(winArea), Height(winArea) * 0.5f);
                }
            }
            compArea[i].mLeft = 0.0f;
            compArea[i].mTop = 0.0f;
            compArea[i].mRight = size[0];
            compArea[i].mBottom = size[1];
        }

        EA::RectT<float>& incArea = compArea[IWinSpinner::kComponentIncButton];
        EA::RectT<float>& decArea = compArea[IWinSpinner::kComponentDecButton];
        float incWidth = Width(incArea);
        float incHeight = Height(incArea);
        float decWidth = Width(decArea);
        float decHeight = Height(decArea);
        if (mode == IWinSpinner::kSpinnerOrientationHorizontal) {
            decArea.mLeft = 0.0f;
            decArea.mRight = decWidth;
            decArea.mTop = (Height(area) - decHeight) * 0.5f;
            decArea.mBottom = decArea.mTop + decHeight;
            incArea.mLeft = Width(area) - incWidth;
            incArea.mRight = incArea.mLeft + incWidth;
            incArea.mTop = (Height(area) - incHeight) * 0.5f;
            incArea.mBottom = incArea.mTop + incHeight;
        } else {
            incArea.mLeft = (Width(area) - incWidth) * 0.5f;
            incArea.mRight = incArea.mLeft + incWidth;
            incArea.mTop = 0.0f;
            incArea.mBottom = incHeight;
            decArea.mLeft = (Width(area) - decWidth) * 0.5f;
            decArea.mRight = decArea.mLeft + decWidth;
            decArea.mTop = Height(area) - decHeight;
            decArea.mBottom = decArea.mTop + decHeight;
        }

        if (compDrawable) {
            // +0x248 holds the window that shows the value (SetComponentDrawable only counts references on it)
            WStrTmp text;
            text.sprintf(g_13f01bc, current);
            ((EA::UTFWin::IWindow*)compDrawable)->SetText(text.c_str());
            ((EA::UTFWin::IWindow*)compDrawable)->Invalidate();
        }
        ((EA::UTFWin::IWindow*)static_cast<SpinnerIWin*>(this))->Invalidate();
    }
}

// Same shape as s009515e0's AnimationCurve::GetProperty (0x00951650): fills a
// PropertyRef with the curve descriptor, this, count 1 and the slot-5 vtable call.

struct TypeDesc_009862e0 { int x; };
extern const TypeDesc_009862e0 kCurveDesc_009862e0;   // 0x1444e30

struct PropertyRef_009862e0 {
    const TypeDesc_009862e0* type;
    void* obj;
    int count;
    int value;
};

struct AnimCurve_009862e0 {
    virtual void pv0();
    virtual void pv1();
    virtual void pv2();
    virtual int  pv3();
    virtual void pv4();
    virtual int  f5();                                // slot 5, offset 0x14
    void GetProperty(PropertyRef_009862e0* out);
};

// @ 0x009862e0
void AnimCurve_009862e0::GetProperty(PropertyRef_009862e0* out)
{
    out->type = &kCurveDesc_009862e0;
    out->obj = this;
    out->count = 1;
    out->value = f5();
}
