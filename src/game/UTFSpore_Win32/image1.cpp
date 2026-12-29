#include "game/types.h"
#include "EA/Point2DT.h"
#include "EA/RectT.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/ImageDrawable.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"

#include <math.h>
#include <new>
#include "sse_helpers.h"
#pragma intrinsic(sqrt)

// unnamed retail callees and globals (address in the comment)
#include "EA/UTFWin/MultiHeapObject.h"
struct ShadowDesc;
void CopyWithQualityAdjustment(ShadowDesc* dst, ShadowDesc* src, int quality);   // 0x0096e3a0
extern char g_vtblImageDrawable;
extern char g_vtblImageDrawable2;
extern char g_vtblImageDrawable3;

// The scalar deleting destructor writes the two leading vptrs and the IImageDrawable
// vptr at +0xc, so its slots have to be laid out explicitly.
struct ImageDrawable {
    void* vtbl0;        // +0
    void* vtbl1;        // +4
    char  pad[0x1c];
    void* mpImage;      // +0x24
    ImageDrawable* DestroyScalar(unsigned char flags);
};

struct IntrusiveHolder { void SetIntrusive18(void* p); };
struct NaturalSizeImage { char pad[0x1c]; int mWidth; int mHeight; };   // image w/h at +0x1c/+0x20
struct NaturalSizeHolder {
    char pad[0x24];
    NaturalSizeImage* mpImage;      // +0x24
    bool GetNaturalSize(int* outW, int* outH, int unused);
};
#include "SP/NoOp.h"
extern "C" char vtbl_cEditorResource[];
struct ShadowDesc {  // defined in Spui/_at_0082f9a0_b.cpp
    void SetMode2(int);  // 0x00830150
};
struct Batch2D;
struct IRenderMode;
struct RenderCtx {  // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode*);  // 0x0095bc10
};
struct IRenderer;
struct RectF;
void DrawClippedRect(IRenderer*, RectF const*, RectF const*, RectF const*);  // 0x0095c0d0
namespace EA { struct IRenderer_s0095_c260; }
namespace EA { struct RectF_s0095_c260; }
// Built in place on the stack for the draw calls that take points by value.
struct DrawPoint : EA::Point2DT<float> { DrawPoint(const float& x_, const float& y_) { x = x_; y = y_; } DrawPoint(const DrawPoint& p) { x = p.x; y = p.y; } };
struct FloatRect : EA::RectT<float> { FloatRect(float l, float t, float r, float b) { mLeft = l; mTop = t; mRight = r; mBottom = b; } };
extern "C" void FUN_0095ca40(EA::UTFWin::Draw2D&, const EA::RectT<float>& rect, const EA::RectT<float>& uvRect, EA::UTFWin::Image*, const EA::RectT<float>& edge, DrawPoint scale) throw(...);   // 0x0095ca40
extern "C" void FUN_0095c420(EA::UTFWin::Draw2D&, const EA::RectT<float>& rect, EA::UTFWin::Image*, DrawPoint scale, DrawPoint offset) throw(...);   // 0x0095c420
typedef void (__thiscall* EmptyThunkFn)(void* self);
namespace Cr {

// object returned by RenderContext::Begin2D
struct Target2D {
    virtual void slot0();
    virtual void SetColor(unsigned int argb);
};

struct Image { char pad[0x1c]; int mW; int mH; };

struct RenderContext {
};

struct cDropShadowDescriptor {          // 0x28 bytes
    unsigned int mSize, mStrength, mQuality;
    float mOffsetX, mOffsetY, mSizeX, mSizeY, mSmoothness, mSaturation;
    unsigned int mColor;
    cDropShadowDescriptor() {
        mSize = 0; mStrength = 2; mQuality = 3;
        mSizeX = 0.0f; mSizeY = 0.0f; mOffsetX = 0.0f; mOffsetY = 0.0f;
        mColor = 0;
        ((::ShadowDesc*)this)->SetMode2(2);
    }
    static void CopyWithQualityAdjustment(cDropShadowDescriptor* dst, const cDropShadowDescriptor* src, int q); // 0x96e3a0 cdecl
};

struct ImageDrawable {
    char pad0[0x10];
    float mfScale;                      // +0x10
    unsigned int mnFlags;               // +0x14
    unsigned int mnTiling;              // +0x18
    unsigned int mnAlignmentH;          // +0x1c
    unsigned int mnAlignmentV;          // +0x20
    Cr::Image* mpImage;                 // +0x24
    Cr::cDropShadowDescriptor mDropShadow; // +0x28
    void CreateRenderables(Cr::RenderContext* ctx, const float* rc, int unused);
};

// Constructor layout: the three interface subobjects' vptrs, then the data members.
struct P0  { virtual void p0() = 0; };
struct P4  { virtual void p4() = 0; int mRefCount; P4() : mRefCount(0) {} };   // +4, +8
struct P12 { virtual void p12() = 0; };                                         // +0xc
struct CustomDrawableX : P0, P4, P12 {
    float mfScale;                     // +0x10
    CustomDrawableX() : mfScale(1.0f) {}
};
struct ImageDrawableCtor : CustomDrawableX {
    unsigned int mnFlags;              // +0x14
    unsigned int mnTiling;             // +0x18
    unsigned int mnAlignmentH;         // +0x1c
    unsigned int mnAlignmentV;         // +0x20
    void*        mpImage;              // +0x24
    cDropShadowDescriptor mDropShadow; // +0x28
    ImageDrawableCtor();
};

}  // namespace Cr


// The rectangles of the shadow: one copy of the image, and the area all copies stay in.
struct ShadowRect : EA::RectT<float> {
    ShadowRect(const EA::RectT<float>& other)
    {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
    }
    void Grow(float x, float y)
    {
        mLeft -= x;
        mTop -= y;
        mRight += x;
        mBottom += y;
    }
    void Translate(float x, float y)
    {
        mLeft += x;
        mTop += y;
        mRight += x;
        mBottom += y;
    }
};

// How the shadow fades from its center.  The switch on a constant leaves no code, but the result is then a variable
// with its own block, which decides the operand order of the multiplication that uses it.
enum ShadowFalloff { kFalloffNone, kFalloffDistance };
static inline float GetShadowFalloff(ShadowFalloff type, float distance2, float radius2)
{
    switch (type) {
    case kFalloffDistance:
        return 1.0f - distance2 / radius2;
    default:
        return 1.0f;
    }
}

// Draws the image into a rectangle in the drawable's tiling mode.
static __forceinline void DrawTiling(EA::UTFWinControls::ImageDrawable* drawable, EA::UTFWin::Draw2D& draw2D, const EA::RectT<float>& rect, const EA::RectT<float>& clip)
{
    if (drawable->mnTiling == 2) {
        FUN_0095ca40(draw2D, rect, FloatRect(0.0f, 0.0f, 1.0f, 1.0f), drawable->mpImage, FloatRect(1.0f / 3.0f, 1.0f / 3.0f, 2.0f / 3.0f, 2.0f / 3.0f), DrawPoint(drawable->mfScale, drawable->mfScale));
    } else if (drawable->mnTiling == 1) {
        FUN_0095c420(draw2D, rect, drawable->mpImage, DrawPoint(drawable->mfScale, drawable->mfScale), DrawPoint(0.0f, 0.0f));
    } else {
        DrawClippedRect((IRenderer*)&draw2D, (RectF const*)&rect, (RectF const*)drawable->mpImage, (RectF const*)&clip);
    }
}

// @ 0x0097d100
void IntrusiveHolder::SetIntrusive18(void* p)
{
    void* self = this;
    if (*(void**)((char*)self + 0x18) != p) {
        if (p) ((void(__thiscall*)(void*))((void**)*(void**)p)[0])(p);
        void* old = *(void**)((char*)self + 0x18);
        if (old) ((void(__thiscall*)(void*))((void**)*(void**)old)[1])(old);
        *(void**)((char*)self + 0x18) = p;
    }
}

// @ 0x0097d170
bool NaturalSizeHolder::GetNaturalSize(int* outW, int* outH, int unused)
{
    (void)unused;
    (void)outH;
    if (mpImage != 0) {
        ((float*)outW)[0] = (float)mpImage->mWidth;
        ((float*)outW)[1] = (float)mpImage->mHeight;
        return true;
    }
    return false;
}

// @ 0x0097d1a0
void ImageDrawable_RefreshDropShadow(void* self)
{
    EA::UTFWinControls::ImageDrawable* d = (EA::UTFWinControls::ImageDrawable*)self;
    ((EmptyThunkFn)NoOp)(self);
    d->mDropShadow.SetSize(d->mDropShadow.mSize);
    ((::ShadowDesc*)&d->mDropShadow)->SetMode2(d->mDropShadow.mStrength);
}

// @ 0x0097d1f0
const char* __stdcall FUN_0097d1f0(int) { return "ImageDrawable"; }

// @ 0x0097d270
void EA::UTFWinControls::ImageDrawable::CreateRenderables(EA::UTFWin::RenderContext& context, const EA::RectT<float>& rect, const EA::UTFWin::DrawParams&)
{
    if (mpImage == 0)
        return;
    EA::UTFWin::Draw2D& draw2D = *(EA::UTFWin::Draw2D*)((RenderCtx*)&context)->Begin2D(0);
    draw2D.SetColor(0xffffffffu);

    // the image's rectangle: its own size where the flags ask for it, else the whole area
    ShadowRect area(rect);
    if (mnFlags & 1) {
        const float width = (float)((const Cr::Image*)mpImage)->mW * mfScale;
        switch (mnAlignmentH) {
        case 1: area.mLeft = rect.mLeft; break;
        case 2: area.mLeft = rect.mRight - width; break;
        case 3: area.mLeft = (rect.mRight - rect.mLeft - width) * 0.5f + rect.mLeft; break;
        }
        area.mRight = area.mLeft + width;
    }
    if (mnFlags & 2) {
        const float height = (float)((const Cr::Image*)mpImage)->mH * mfScale;
        switch (mnAlignmentV) {
        case 1: area.mTop = rect.mTop; break;
        case 2: area.mTop = rect.mBottom - height; break;
        case 3: area.mTop = (rect.mBottom - rect.mTop - height) * 0.5f + rect.mTop; break;
        }
        area.mBottom = area.mTop + height;
    }

    Cr::cDropShadowDescriptor shadow;
    ::CopyWithQualityAdjustment((ShadowDesc*)&shadow, (ShadowDesc*)&mDropShadow, 0);
    const float radius = sqrtf(shadow.mSizeX * shadow.mSizeX + shadow.mSizeY * shadow.mSizeY) + 1.0f;
    const float offsetX = shadow.mOffsetX;
    const float maxX = shadow.mSizeX;
    const float minX = -shadow.mSizeX;
    const float centerX = (minX + maxX) * 0.5f;
    const float offsetY = shadow.mOffsetY;
    const float minY = -shadow.mSizeY;
    const float maxY = shadow.mSizeY;
    const float centerY = (minY + maxY) * 0.5f;
    const float radius2 = (maxX - centerX) * (maxX - centerX) + (maxY - centerY) * (maxY - centerY) + 1.0f;
    const unsigned color = shadow.mColor & 0xffffffu;
    ShadowRect clip(rect);
    clip.Grow(radius, radius);
    clip.Grow(shadow.mOffsetX, shadow.mOffsetY);

    // the shadow: the image drawn once per offset, fainter with the distance from the center
    for (float x = minX; x <= maxX; x += 1.0f) {
        for (float y = minY; y <= maxY; y += 1.0f) {
            const float dx = floorf(x + offsetX);
            const float dy = floorf(y + offsetY);
            if (dx != 0.0f || dy != 0.0f) {
                ShadowRect shifted(rect);
                shifted.Translate(dx, dy);
                const float ey = y - centerY;
                const float ex = x - centerX;
                const float falloff = GetShadowFalloff(kFalloffDistance, ex * ex + ey * ey, radius2);
                float t = (shadow.mSaturation / radius) * falloff + shadow.mSmoothness;
                if (t < 0.0f)
                    t = 0.0f;
                else if (t > 1.0f)
                    t = 1.0f;
                const unsigned alpha = static_cast<unsigned>(X87RoundToInt64(t * 255.0f));
                draw2D.SetColor((alpha << 24) + color);
                DrawTiling(this, draw2D, shifted, clip);
            }
        }
    }
    draw2D.SetColor(0xffffffffu);
    DrawTiling(this, draw2D, area, clip);
}

// @ 0x0097d8d0
Cr::ImageDrawableCtor::ImageDrawableCtor()
    : mnFlags(0), mnTiling(0), mnAlignmentH(3), mnAlignmentV(3), mpImage(0) {}

// @ 0x0097d950
ImageDrawable* ImageDrawable::DestroyScalar(unsigned char flags)
{
    void* img = mpImage;
    vtbl0 = &g_vtblImageDrawable;
    vtbl1 = &g_vtblImageDrawable2;
    ((void**)((char*)this + 0xc))[0] = &g_vtblImageDrawable3;
    if (img) {
        ((void(__thiscall*)(void*))((void**)*(void**)img)[1])(img);
    }
    *(void**)((char*)this + 0xc) = vtbl_cEditorResource;
    vtbl1 = vtbl_cEditorResource;
    vtbl0 = vtbl_cEditorResource;
    if (flags & 1) EA::UTFWin::MultiHeapObject::operator delete(this);
    return this;
}
