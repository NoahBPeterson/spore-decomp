// src/game/Spui/SPUIVariableWidthDrawable.cpp -- migrated from slice(s) s012f64e0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIVariableWidthDrawable.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1548764[];
extern "C" char g_1548768[];
extern "C" char g_154876c[];
extern "C" char g_1548770[];
extern "C" char g_1548774[];
extern "C" char g_1548778[];
extern "C" char g_154877c[];

#include "game/types.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/MultiHeapObject.h"
using EA::UTFWin::RenderContext;
struct Batch2D;
struct IRenderMode;
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    void End2D();  // 0x0095bb20
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
using EA::UTFWin::MultiHeapObject;
extern "C" void __cdecl VisitWindowTreeDepthFirst(void *, void *, void *); // 0x807d30
extern "C" void __cdecl VisitCallback_30020();                             // 0x830020

// ---- items of slice s008356e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IDrawable { virtual void d0() = 0; };
struct ISerializable2 { virtual void s0() = 0; };
struct CustomDrawable : IDrawable, ISerializable2, MultiHeapObject {
    int mRefCount;
    CustomDrawable() : mRefCount(0) {}
};
class cSPUIVariableWidthDrawable : public CustomDrawable { public:
    EA::UTFWin::Image* mpImage;  // +0xc
    uint32_t mFillColor; // +0x10
    cSPUIVariableWidthDrawable();
    void Draw(RenderContext* ctx, const EA::RectT<float>& area, int unused);
};
// ---- items of slice s008356e0 end

typedef EA::RectT<float> RectF;
static __forceinline float Width(const RectF& rect) { return rect.mRight - rect.mLeft; }
static __forceinline float Width(const EA::UTFWin::Image* image) { return (float)*(const int*)image->mSize; }
static __forceinline void SetRect(RectF& rect, float left, float top, float right, float bottom)
{
    rect.mLeft = left;
    rect.mTop = top;
    rect.mRight = right;
    rect.mBottom = bottom;
}

// Draws the image at its own scale for any width: the ends stay as they are and the middle is cut or tiled.
// @ 0x00835fe0
void cSPUIVariableWidthDrawable::Draw(RenderContext* ctx, const EA::RectT<float>& area, int)
{
    EA::UTFWin::Draw2D* const draw = (EA::UTFWin::Draw2D*)((RenderCtx*)ctx)->Begin2D(0);
    if (mpImage) {
        if (mFillColor)
            draw->SetColor(mFillColor);
        RectF uv, dest;
        const float half = Width(mpImage) * 0.5f;
        if (Width(mpImage) > Width(area)) {
            // narrower than the image: the outer parts of both halves
            const float crop = (Width(mpImage) - Width(area)) * 0.5f;
            SetRect(uv, 0.0f, 0.0f, (half - crop) / Width(mpImage), 1.0f);
            SetRect(dest, area.mLeft, area.mTop, area.mRight, area.mBottom);
            dest.mRight = dest.mRight - Width(dest) * 0.5f;
            draw->Blt(dest, mpImage, uv);
            SetRect(uv, (half + crop) / Width(mpImage), 0.0f, 1.0f, 1.0f);
            SetRect(dest, area.mLeft, area.mTop, area.mRight, area.mBottom);
            dest.mLeft = dest.mLeft + Width(dest) * 0.5f;
            draw->Blt(dest, mpImage, uv);
        } else if (Width(area) == Width(mpImage)) {
            RectF whole;
            SetRect(whole, 0.0f, 0.0f, 1.0f, 1.0f);
            draw->Blt(area, mpImage, whole);
        } else {
            // wider than the image: both halves, then the middle quarter tiled between them
            const float quarter = Width(mpImage) * 0.25f;
            SetRect(uv, 0.0f, 0.0f, 0.5f, 1.0f);
            SetRect(dest, area.mLeft, area.mTop, area.mRight, area.mBottom);
            dest.mRight = half;  // retail does not add the left edge here
            draw->Blt(dest, mpImage, uv);
            SetRect(uv, 0.5f, 0.0f, 1.0f, 1.0f);
            SetRect(dest, area.mLeft, area.mTop, area.mRight, area.mBottom);
            dest.mLeft = dest.mRight - half;
            draw->Blt(dest, mpImage, uv);
            SetRect(dest, area.mLeft, area.mTop, area.mRight, area.mBottom);
            dest.mLeft += half;
            dest.mRight -= half;
            while (dest.mLeft < dest.mRight) {
                RectF tile;
                SetRect(tile, dest.mLeft, dest.mTop, dest.mRight, dest.mBottom);
                if (Width(dest) > quarter) {
                    tile.mRight = dest.mLeft + quarter;
                    SetRect(uv, 0.375f, 0.0f, 0.625f, 1.0f);
                } else {
                    SetRect(uv, 0.375f, 0.0f, 0.375f + Width(dest) / Width(mpImage), 1.0f);
                }
                draw->Blt(tile, mpImage, uv);
                dest.mLeft += quarter;
            }
        }
    } else {
        draw->SetColor(mFillColor);
        draw->Fill(area.mLeft, area.mTop, area.mRight, area.mBottom);
    }
    ((RenderCtx*)ctx)->End2D();
}

// @ 0x00836420
cSPUIVariableWidthDrawable::cSPUIVariableWidthDrawable()
: mpImage(0), mFillColor(0xffffffff) {}

// @ 0x012ffaf0
void init_1548764()
{
    *(int*)g_1548764 = 1;
    *(int*)g_1548768 = 0;
    *(int*)g_154876c = 0; *(int*)g_1548770 = 0xeec1d001; *(short*)g_1548774 = 9; *(int*)g_1548778 = 0x10; *(int*)g_154877c = 1;
}

// globals this file uses, with the values the game starts with
extern "C" { char g_1548764[4]; }  // 0x01548764
extern "C" { char g_1548768[4]; }  // 0x01548768
extern "C" { char g_154876c[4]; }  // 0x0154876c
extern "C" { char g_1548770[4]; }  // 0x01548770
extern "C" { char g_1548774[4]; }  // 0x01548774
extern "C" { char g_1548778[4]; }  // 0x01548778
