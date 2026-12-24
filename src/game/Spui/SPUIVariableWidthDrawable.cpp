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
static inline void** Vtbl(void* o) { return *(void***)o; }
template <class F> static F VFn(void* o, int byteOff) {
    return (F)(*(void**)((char*)Vtbl(o) + byteOff));
}
struct IDrawable { virtual void d0() = 0; };
struct ISerializable2 { virtual void s0() = 0; };
struct CustomDrawable : IDrawable, ISerializable2, MultiHeapObject {
    int mRefCount;
    CustomDrawable() : mRefCount(0) {}
};
struct DrawableImage {
    uint32_t pad0[7];   // +0x00
    int32_t  mWidth;    // +0x1c
};
class cSPUIVariableWidthDrawable : public CustomDrawable { public:
    void* mpImage;       // +0xc
    uint32_t mFillColor; // +0x10
    cSPUIVariableWidthDrawable();
    void Draw(RenderContext* ctx, float* rect, int unused);
};
// ---- items of slice s008356e0 end

// @ 0x00835fe0
void cSPUIVariableWidthDrawable::Draw(RenderContext* ctx, float* rect, int)
{
    void* painter = ((RenderCtx*)ctx)->Begin2D(0);
    if (mpImage == 0) {
        VFn<void(__thiscall*)(void*, uint32_t)>(painter, 4)(painter, mFillColor);
        VFn<void(__thiscall*)(void*, float, float, float, float)>(painter, 0x38)(
            painter, rect[0], rect[1], rect[2], rect[3]);
    } else {
        if (mFillColor)
            VFn<void(__thiscall*)(void*, uint32_t)>(painter, 4)(painter, mFillColor);
        const float x0 = rect[0];
        const float y0 = rect[1];
        const float x1 = rect[2];
        const float y1 = rect[3];
        const float iw = (float)((DrawableImage*)mpImage)->mWidth;
        const float w = x1 - x0;
        if (iw > w) {
            // narrower than the image: draw the left and right slices, cropping the centre
            const float crop = (iw - w) * 0.5f;
            float uv1[4] = { 0.0f, 0.0f, (iw * 0.5f - crop) / iw, 1.0f };
            float d1[4] = { x0, y0, x1 - w * 0.5f, y1 };
            VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                painter, d1, mpImage, uv1);
            float uv2[4] = { (crop + iw * 0.5f) / iw, 0.0f, 1.0f, 1.0f };
            float d2[4] = { x0 + w * 0.5f, y0, x1, y1 };
            VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                painter, d2, mpImage, uv2);
        } else if (w == iw) {
            float uv[4] = { 0.0f, 0.0f, 1.0f, 1.0f };
            VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                painter, rect, mpImage, uv);
        } else {
            // wider than the image: draw the left/right slices and tile the centre strip
            const float half = iw * 0.5f;
            const float quarter = iw * 0.25f;
            float uvL[4] = { 0.0f, 0.0f, 0.5f, 1.0f };
            float dL[4] = { x0, y0, half, y1 };
            VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                painter, dL, mpImage, uvL);
            float uvR[4] = { 0.5f, 0.0f, 1.0f, 1.0f };
            float dR[4] = { x1 - half, y0, x1, y1 };
            VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                painter, dR, mpImage, uvR);
            float left = x0 + half;
            const float right = x1 - half;
            float uvM[4] = { 0.375f, 0.0f, 0.625f, 1.0f };
            float dM[4] = { left, y0, right, y1 };
            if (left < right) {
                do {
                    const float span = right - left;
                    dM[0] = left;
                    if (span > quarter) {
                        dM[2] = left + quarter;
                        uvM[2] = 0.625f;
                    } else {
                        dM[2] = right;
                        uvM[2] = 0.375f + span / iw;
                    }
                    VFn<void(__thiscall*)(void*, float*, void*, float*)>(painter, 0x58)(
                        painter, dM, mpImage, uvM);
                    left += quarter;
                } while (right > left);
            }
        }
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
