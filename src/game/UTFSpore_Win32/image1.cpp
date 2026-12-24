#include "game/types.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWinControls/ImageDrawable.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"

#include <math.h>
#include <new>
#include "sse_helpers.h"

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
namespace EA { struct TileSource; }
extern "C" void FUN_0095ca40(EA::IRenderer_s0095_c260*, EA::RectF_s0095_c260 const*, EA::RectF_s0095_c260 const*, EA::TileSource*, float const*, float, float) throw(...);  // 0x0095ca40  EA::UTFWin::Drawing::BltEdgeTiled
extern "C" void FUN_00830280(void);   // 0x00830280  cDropShadowDescriptor::SetSize
typedef void (__thiscall* EmptyThunkFn)(void* self);
typedef int  (__thiscall* ShadowSetSizeFn)(void* self, unsigned value);
typedef int  (__thiscall* ShadowSetStrengthFn)(void* self, unsigned value);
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

extern "C" void FUN_0095c420(Cr::Target2D*, const float* rect, Cr::Image*, float sx, float sy, float ox, float oy) throw(...); // 0x95c420 cdecl

// Picks the draw call for the image drawable's tiling mode.
static __forceinline void DrawTiling(Cr::ImageDrawable* d, Cr::Target2D* t, const float* dst, const float* expanded)
{
    if (d->mnTiling == 2) {
        float inner[4]; float uv[4];
        inner[0] = (1.0f / 3.0f); inner[1] = (1.0f / 3.0f); inner[2] = (2.0f / 3.0f); inner[3] = (2.0f / 3.0f);
        uv[0] = 0.0f; uv[1] = 0.0f; uv[2] = 1.0f; uv[3] = 1.0f;
        FUN_0095ca40((EA::IRenderer_s0095_c260*)t, (EA::RectF_s0095_c260 const*)dst, (EA::RectF_s0095_c260 const*)uv, (EA::TileSource*)d->mpImage, (float const*)inner, d->mfScale, d->mfScale);
    } else if (d->mnTiling == 1) {
        FUN_0095c420(t, dst, d->mpImage, d->mfScale, d->mfScale, 0.0f, 0.0f);
    } else {
        DrawClippedRect((IRenderer*)t, (RectF const*)dst, (RectF const*)d->mpImage, (RectF const*)expanded);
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
int ImageDrawable_GetWidth(void* self)
{
    EA::UTFWinControls::ImageDrawable* d = (EA::UTFWinControls::ImageDrawable*)self;
    ((EmptyThunkFn)NoOp)(self);
    ((ShadowSetSizeFn)FUN_00830280)(&d->mDropShadow, d->mDropShadow.mSize);
    ((::ShadowDesc*)&d->mDropShadow)->SetMode2(d->mDropShadow.mStrength);
    int result;
    return result;
}

// @ 0x0097d1f0
const char* __stdcall FUN_0097d1f0(int) { return "ImageDrawable"; }

// @ 0x0097d270
void Cr::ImageDrawable::CreateRenderables(Cr::RenderContext* ctx, const float* rc, int unused)
{
    if (!mpImage) return;
    Cr::Target2D* t = ((Target2D*)((RenderCtx*)ctx)->Begin2D(0));
    t->SetColor(0xffffffff);
    float r[4];
    r[0] = rc[0]; r[1] = rc[1]; r[2] = rc[2]; r[3] = rc[3];
    if (mnFlags & 1) {
        float w = (float)mpImage->mW * mfScale;
        switch (mnAlignmentH) {
        case 1: break;
        case 2: r[0] = r[2] - w; break;
        case 3: r[0] = ((r[2] - r[0]) - w) * 0.5f + r[0]; break;
        }
        r[2] = r[0] + w;
    }
    if (mnFlags & 2) {
        float h = (float)mpImage->mH * mfScale;
        switch (mnAlignmentV) {
        case 1: break;
        case 2: r[1] = r[3] - h; break;
        case 3: r[1] = ((r[3] - rc[1]) - h) * 0.5f + rc[1]; break;
        }
        r[3] = r[1] + h;
    }
    Cr::cDropShadowDescriptor sh;
    ::CopyWithQualityAdjustment((ShadowDesc*)&sh, (ShadowDesc*)&mDropShadow, 0);
    float sx = sh.mSizeX, sy = sh.mSizeY;
    float loY = -sy, loX = -sx;
    float cy = (loY + sy) * 0.5f;
    float cx = (loX + sx) * 0.5f;
    float norm = ((sy - cy) * (sy - cy) + (sx - cx) * (sx - cx)) + 1.0f;
    unsigned int rgb = sh.mColor & 0xffffff;
    float R = sqrt(sy * sy + sx * sx) + 1.0f;
    float ex[4];
    ex[0] = (rc[0] - R) - sh.mOffsetX;
    ex[1] = (rc[1] - R) - sh.mOffsetY;
    ex[2] = (rc[2] + R) + sh.mOffsetX;
    ex[3] = (rc[3] + R) + sh.mOffsetY;
    for (float i = loX; sx >= i; i += 1.0f) {
        if (sy >= loY) {
            float dx = floor(i + sh.mOffsetX);
            for (float j = loY; sy >= j; j += 1.0f) {
                float dy = floor(j + sh.mOffsetY);
                if (dx != 0.0f || dy != 0.0f) {
                    float d[4];
                    d[0] = rc[0] + dx; d[1] = rc[1] + dy; d[2] = rc[2] + dx; d[3] = rc[3] + dy;
                    float a = (sh.mSaturation / R) * (1.0f - ((i - cx) * (i - cx) + (j - cy) * (j - cy)) / norm) + sh.mSmoothness;
                    if (0.0f > a) a = 0.0f;
                    else if (a > 1.0f) a = 1.0f;
                    unsigned int ai = (unsigned int)X87RoundToInt64(a * 255.0f);
                    t->SetColor((ai << 24) + rgb);
                    DrawTiling(this, t, d, ex);
                }
            }
        }
    }
    t->SetColor(0xffffffff);
    DrawTiling(this, t, r, ex);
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
