#include "game/types.h"
#include "EA/RectT.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include <intrin.h>
#include <math.h>
#include "sse_helpers.h"
#pragma intrinsic(sqrt)

// Vtable symbols and static serialization metadata relocated by retail
extern "C" char vtbl_cEditorResource[];
extern "C" char vtbl_CustomDrawable_ISerializable[]; // 0x013fa72c
extern "C" char vtbl_IStdDrawable[];                 // 0x01445200
extern "C" char vtbl_StdDrawable_IStdDrawable[];     // 0x01445240
extern "C" char vtbl_StdDrawable_ISerializable[];    // 0x01445280
extern "C" char vtbl_StdDrawable_IDrawable[];        // 0x01445298

extern EA::UTFWin::SerCustomPropInfo sDropShadowCustomProp; // 0x0141a7fc
extern EA::UTFWin::SerCustomPropInfo sAreaCustomProp;       // 0x01440e14
extern EA::UTFWin::SerCustomPropInfo sHitMaskCustomProp;    // 0x014452e0
extern EA::UTFWin::SerPropertyInfo sStdDrawablePropInfo[7]; // 0x0154fbd0

struct ShadowDesc {      // defined in Spui/_at_0082f9a0_b.cpp
    void SetMode2(int mode);                 // 0x00830150
};
void CopyWithQualityAdjustment(ShadowDesc* dst, ShadowDesc* src, int mode);  // 0x0096e3a0
struct Batch2D;
struct IRenderMode;
struct RenderCtx {       // defined in UTFSpore_Win32/Render.cpp
    Batch2D* Begin2D(IRenderMode* mode);     // 0x0095bc10
};

namespace EA {
namespace UTFWin {
struct Canvas;
struct Image_s0095_d000;
struct Point2D_tmp {
    float mX, mY;
    Point2D_tmp() {}
    Point2D_tmp(float x, float y) : mX(x), mY(y) {}
    Point2D_tmp(const Point2D_tmp& o) : mX(o.mX), mY(o.mY) {}
};
namespace Drawing {
extern "C" void FUN_0095c5f0(Draw2D&, const RectT<float>&, const RectT<float>&, Image*, Point2D_tmp, Point2D_tmp) throw(...);              // 0x0095c5f0
extern "C" void FUN_0095ca40(Draw2D&, const RectT<float>&, const RectT<float>&, Image*, const RectT<float>&, Point2D_tmp) throw(...);      // 0x0095ca40
void BltEdgeStretch(Canvas*, const float*, const float*, Image_s0095_d000*, const float*, float, float);    // 0x0095d000
typedef void (*BltEdgeStretchByPoint)(Draw2D&, const RectT<float>&, const RectT<float>&, Image*, const RectT<float>&, Point2D_tmp);
void DrawStdButton(Canvas*, const float*, unsigned int, unsigned int, float);                                  // 0x0095d780
void DrawBevel(Canvas*, const float*, unsigned int, float);                                                    // 0x0095da40
}  // namespace Drawing
}  // namespace UTFWin
}  // namespace EA

struct HitMask {
    virtual int AddRef() = 0;                 // +0x00
    virtual int Release() = 0;                // +0x04
    virtual ~HitMask() {}                     // +0x08
    virtual void* AsInterface(unsigned) = 0;  // +0x0c
    virtual const int* GetSize() = 0;         // +0x10
    virtual bool HitTest(const int* pt) = 0;  // +0x14
};

inline EA::UTFWin::cDropShadowDescriptor::cDropShadowDescriptor() {}

static inline void InitDropShadow(EA::UTFWin::cDropShadowDescriptor& shadow)
{
    shadow.mSize = 0;
    shadow.mStrength = 2;
    shadow.mQuality = 3;
    shadow.mSizeX = 0.0f;
    shadow.mSizeY = 0.0f;
    shadow.mOffsetX = 0.0f;
    shadow.mOffsetY = 0.0f;
    shadow.mColor = 0;
    ((ShadowDesc*)&shadow)->SetMode2(2);
}

template <typename T>
static inline void OrderedStore(volatile T& dst, T val)
{
    dst = val;
}

struct CustomDrawableSubobj {
    void* vDrawable;      // +0x00
    void* vSerializable;  // +0x04
    int   mRefCount;      // +0x08
};

struct IStdDrawableSubobj {
    void* vIStdDrawable;            // +0x00 (RetailStdDrawable +0x0c)
    EA::UTFWin::Image* mpImage[8];  // +0x04 (RetailStdDrawable +0x10)

    void SetImageAt(unsigned idx, EA::UTFWin::Image* img); // 0x00987970
    EA::UTFWin::Image* GetImageAt(unsigned idx);           // 0x009879b0
};

struct StdDrawableBase0 : CustomDrawableSubobj, IStdDrawableSubobj {
    StdDrawableBase0()
    {
        OrderedStore<void*>(vSerializable, vtbl_CustomDrawable_ISerializable);
        mRefCount = 0;
        OrderedStore<void*>(vIStdDrawable, vtbl_IStdDrawable);
    }
};

struct StdDrawableBase : StdDrawableBase0 {
    StdDrawableBase()
    {
        OrderedStore<void*>(vDrawable, vtbl_StdDrawable_IDrawable);
        OrderedStore<void*>(vSerializable, vtbl_StdDrawable_ISerializable);
        OrderedStore<void*>(vIStdDrawable, vtbl_StdDrawable_IStdDrawable);
    }
};

struct RetailStdDrawable : StdDrawableBase {
    int   mScalingType;                    // +0x30
    EA::RectT<float> mArea;                // +0x34
    EA::UTFWin::Point2D_tmp mScale;        // +0x44
    HitMask* mHitMask;                     // +0x4c
    float mBevelWidth;                     // +0x50
    EA::UTFWin::cDropShadowDescriptor mShadow; // +0x54

    EA::UTFWin::Image* GetImageForState(unsigned state); // 0x009879f0
    ~RetailStdDrawable();                                      // 0x00987b10
    void draw_with_image(EA::UTFWin::Draw2D& draw2D, const EA::RectT<float>& rect, EA::UTFWin::Image* img); // 0x00987bf0
    void CreateRenderables(EA::UTFWin::RenderContext& ctx, const EA::RectT<float>& rect, unsigned* flags);  // 0x00987d40
    bool HitTest(const EA::RectT<float>& rect, const int* pt, int unused);                                  // 0x009880e0
    bool QueryAttribute(int id, unsigned* out);                                                             // 0x009883c0
    bool GetNaturalSize(float* out, int state, int unused);                                                 // 0x009883f0
    RetailStdDrawable();                                                                                          // 0x00988420
};

// @ 0x00987970
void IStdDrawableSubobj::SetImageAt(unsigned idx, EA::UTFWin::Image* img)
{
    if (idx >= 8)
        return;
    if (img)
        img->AddRef();
    EA::UTFWin::Image* old = mpImage[idx];
    if (old)
        old->Release();
    mpImage[idx] = img;
}

// @ 0x009879b0
EA::UTFWin::Image* IStdDrawableSubobj::GetImageAt(unsigned idx)
{
    if (idx >= 8)
        return 0;
    return mpImage[idx];
}

// @ 0x009879f0
EA::UTFWin::Image* RetailStdDrawable::GetImageForState(unsigned state)
{
    switch (state & 7) {
    case 0:
        if ((state & 8) != 0 && mpImage[4] != 0)
            return mpImage[4];
        break;
    case 1:
        if ((state & 8) != 0 && mpImage[5] != 0)
            return mpImage[5];
        if (mpImage[1] != 0)
            return mpImage[1];
        break;
    case 2:
        if ((state & 8) != 0) {
            if (mpImage[6] != 0)
                return mpImage[6];
            if (mpImage[4] != 0)
                return mpImage[4];
        }
        if (mpImage[2] != 0)
            return mpImage[2];
        break;
    case 3:
        if ((state & 8) != 0) {
            if (mpImage[7] != 0)
                return mpImage[7];
            if (mpImage[4] != 0)
                return mpImage[4];
        }
        if (mpImage[3] != 0)
            return mpImage[3];
        break;
    }
    return mpImage[0];
}

void NoOp();  // 0x00c2e4e0

// @ 0x00987a80
extern "C" void FUN_00987a80(RetailStdDrawable* drawable)
{
    // NoOp is empty (a folded `ret`), but retail passes the drawable in ecx, hence the __fastcall cast.
    ((void (__fastcall*)(RetailStdDrawable*))&NoOp)(drawable);
    drawable->mShadow.SetSize(drawable->mShadow.mSize);
    ((ShadowDesc*)&drawable->mShadow)->SetMode2(drawable->mShadow.mStrength);
}

// @ 0x00987ad0
const char* __stdcall FUN_00987ad0(int) { return "StdDrawable"; }

// @ 0x00987b10
RetailStdDrawable::~RetailStdDrawable()
{
    vDrawable = vtbl_StdDrawable_IDrawable;
    vSerializable = vtbl_StdDrawable_ISerializable;
    vIStdDrawable = vtbl_StdDrawable_IStdDrawable;
    for (int i = 0; i < 8; i++) {
        if (mpImage[i])
            mpImage[i]->Release();
        mpImage[i] = 0;
    }
    if (mHitMask)
        mHitMask->Release();
    vIStdDrawable = vtbl_cEditorResource;
    vSerializable = vtbl_cEditorResource;
    vDrawable = vtbl_cEditorResource;
}

// @ 0x00987bf0
void RetailStdDrawable::draw_with_image(EA::UTFWin::Draw2D& draw2D, const EA::RectT<float>& rect, EA::UTFWin::Image* img)
{
    EA::RectT<float> uvRect;
    uvRect.mLeft = 0.0f;
    uvRect.mTop = 0.0f;
    uvRect.mRight = 1.0f;
    uvRect.mBottom = 1.0f;

    EA::RectT<float> edge;
    edge.mLeft = mArea.mLeft;
    edge.mTop = mArea.mTop;
    float areaR = mArea.mRight;
    float areaB = mArea.mBottom;
    edge.mRight = 1.0f - areaR;
    edge.mBottom = 1.0f - areaB;

    switch (mScalingType) {
    case 1:
        draw2D.Blt(rect, img, uvRect);
        return;
    case 2:
        reinterpret_cast<EA::UTFWin::Drawing::BltEdgeStretchByPoint>(&EA::UTFWin::Drawing::BltEdgeStretch)(draw2D, rect, uvRect, img, edge, mScale);
        return;
    case 3:
        EA::UTFWin::Drawing::FUN_0095c5f0(draw2D, rect, uvRect, img, mScale, EA::UTFWin::Point2D_tmp(0.0f, 0.0f));
        return;
    case 4:
        EA::UTFWin::Drawing::FUN_0095ca40(draw2D, rect, uvRect, img, edge, mScale);
        return;
    }
}

// The rectangle one shadow copy is drawn into.
struct ShadowRect : EA::RectT<float> {
    ShadowRect(const EA::RectT<float>& other)
    {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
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

// @ 0x00987d40
void RetailStdDrawable::CreateRenderables(EA::UTFWin::RenderContext& ctx, const EA::RectT<float>& rect, unsigned* flags)
{
    EA::UTFWin::Draw2D& draw2D = *(EA::UTFWin::Draw2D*)((RenderCtx*)&ctx)->Begin2D(0);
    draw2D.SetColor(0xffffffffu);
    const unsigned state = *flags;
    EA::UTFWin::Image* image = GetImageForState(state);
    if (image != 0) {
        EA::UTFWin::cDropShadowDescriptor shadow;
        InitDropShadow(shadow);
        CopyWithQualityAdjustment((ShadowDesc*)&shadow, (ShadowDesc*)&mShadow, 0);
        const float radius = sqrtf(shadow.mSizeX * shadow.mSizeX + shadow.mSizeY * shadow.mSizeY) + 1.0f;
        const float offsetX = shadow.mOffsetX;
        const float maxX = shadow.mSizeX;
        const float minX = -shadow.mSizeX;
        const float offsetY = shadow.mOffsetY;
        const float minY = -shadow.mSizeY;
        const float maxY = shadow.mSizeY;
        const float centerY = (minY + maxY) * 0.5f;
        const float centerX = (minX + maxX) * 0.5f;
        const float radius2 = (maxX - centerX) * (maxX - centerX) + (maxY - centerY) * (maxY - centerY) + 1.0f;
        const unsigned color = shadow.mColor & 0xffffffu;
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
                    draw_with_image(draw2D, shifted, image);
                }
            }
        }
        draw2D.SetColor(0xffffffffu);
        draw_with_image(draw2D, rect, image);
    } else {
        EA::UTFWin::Drawing::DrawStdButton((EA::UTFWin::Canvas*)&draw2D, &rect.mLeft, flags[2], state & 0xf, 3.0f);
        if ((*flags & 0x10) != 0)
            EA::UTFWin::Drawing::DrawBevel((EA::UTFWin::Canvas*)&draw2D, &rect.mLeft, 0xffffffffu, mBevelWidth);
    }
}

// @ 0x009880e0
bool RetailStdDrawable::HitTest(const EA::RectT<float>& rect, const int* pt, int unused)
{
    (void)unused;
    int px0 = pt[0];
    if (px0 < 0 || px0 >= (rect.mRight - rect.mLeft))
        return false;
    int py0 = pt[1];
    if (py0 < 0 || py0 >= (rect.mBottom - rect.mTop))
        return false;
    HitMask* hitMask = mHitMask;
    if (hitMask != 0) {
        int hitPt[2];
        OrderedStore(hitPt[0], px0);
        OrderedStore(hitPt[1], py0);

        const int* maskSize = hitMask->GetSize();
        int scalingType = mScalingType;
        int maskW = maskSize[0];
        int maskH = maskSize[1];
        switch (scalingType) {
        case 1:
            hitPt[0] = static_cast<int>((pt[0] * maskW) / (rect.mRight - rect.mLeft));
            hitPt[1] = static_cast<int>((pt[1] * maskH) / (rect.mBottom - rect.mTop));
            break;
        case 3:
            hitPt[0] = pt[0] % maskW;
            hitPt[1] = pt[1] % maskH;
            break;
        case 2:
        case 4: {
            EA::RectT<float> srcRect;
            float maskWf = (float)maskW;
            float maskHf = (float)maskH;
            srcRect.mLeft = mArea.mLeft * maskWf;
            srcRect.mTop = mArea.mTop * maskHf;
            srcRect.mRight = (1.0f - mArea.mRight) * maskWf;
            srcRect.mBottom = (1.0f - mArea.mBottom) * maskHf;
            float dstLeft = srcRect.mLeft;
            float dstRight = (rect.mRight - rect.mLeft) - (maskWf - srcRect.mRight);
            float dstBottom = (rect.mBottom - rect.mTop) - (maskHf - srcRect.mBottom);
            if (dstRight - srcRect.mLeft < 0.0f) {
                dstRight = (dstRight + srcRect.mLeft) * 0.5f;
                dstLeft = dstRight;
            }
            float dstSpanY = dstBottom - srcRect.mTop;
            if (dstSpanY < 0.0f) {
                dstRight = (dstRight + dstLeft) * 0.5f;
                dstLeft = dstRight;
            }
            float px = (float)pt[0];
            if (px < dstLeft) {
                hitPt[0] = pt[0];
            } else if (px > dstRight) {
                hitPt[0] = static_cast<int>((px - dstRight) + srcRect.mRight);
            } else {
                if (dstRight - dstLeft <= 0.0f || (srcRect.mRight - srcRect.mLeft) <= 0.0f) {
                    hitPt[0] = static_cast<int>(srcRect.mRight + srcRect.mLeft) / 2;
                } else if (scalingType == 2) {
                    hitPt[0] = static_cast<int>(((px - dstLeft) * (srcRect.mRight - srcRect.mLeft)) / (dstRight - dstLeft) + srcRect.mLeft);
                } else {
                    hitPt[0] = static_cast<int>(px - dstLeft) % static_cast<int>(srcRect.mRight - srcRect.mLeft) + static_cast<int>(srcRect.mLeft);
                }
            }
            float py = (float)pt[1];
            if (py < srcRect.mTop) {
                hitPt[1] = pt[1];
            } else if (py > dstBottom) {
                hitPt[1] = static_cast<int>((py - dstBottom) + srcRect.mBottom);
            } else {
                if (dstSpanY <= 0.0f || (srcRect.mBottom - srcRect.mTop) <= 0.0f) {
                    hitPt[1] = static_cast<int>(srcRect.mBottom + srcRect.mTop) / 2;
                } else if (scalingType == 2) {
                    hitPt[1] = static_cast<int>(((py - srcRect.mTop) * (srcRect.mBottom - srcRect.mTop)) / dstSpanY + srcRect.mTop);
                } else {
                    hitPt[1] = static_cast<int>(py - srcRect.mTop) % static_cast<int>(srcRect.mBottom - srcRect.mTop) + static_cast<int>(srcRect.mTop);
                }
            }
            break;
        }
        }
        return mHitMask->HitTest(hitPt);
    }
    return true;
}

// @ 0x009883c0
bool RetailStdDrawable::QueryAttribute(int id, unsigned* out)
{
    if (id != 0x19c46fb) // kAttrHasHitMask
        return false;
    *out = (mHitMask != 0);
    return true;
}

// @ 0x009883f0
bool RetailStdDrawable::GetNaturalSize(float* out, int state, int unused)
{
    (void)unused;
    EA::UTFWin::Image* img = GetImageForState(state);
    if (img != 0) {
        out[0] = *reinterpret_cast<const int*>(img->mSize);     // image width
        out[1] = *reinterpret_cast<const int*>(img->mSize + 4); // image height
        return true;
    }
    return false;
}

// @ 0x00988420
RetailStdDrawable::RetailStdDrawable()
{
    OrderedStore(mScalingType, 1);
    OrderedStore(mArea.mLeft, 0.33333334f);
    OrderedStore(mArea.mTop, 0.33333334f);
    OrderedStore(mArea.mRight, 0.33333334f);
    OrderedStore(mArea.mBottom, 0.33333334f);
    OrderedStore(mScale.mX, 1.0f);
    OrderedStore(mScale.mY, 1.0f);
    OrderedStore<HitMask*>(mHitMask, 0);
    OrderedStore(mBevelWidth, 6.0f);
    InitDropShadow(mShadow);
    for (int i = 0; i < 8; i++)
        mpImage[i] = 0;
}

// @ 0x01300c50
void init_StdDrawablePropInfo()
{
    sStdDrawablePropInfo[0].count = 8;

    sStdDrawablePropInfo[1].name = 0;
    sStdDrawablePropInfo[1].custom = 0;
    sStdDrawablePropInfo[1].id = 0xef3c000a;
    sStdDrawablePropInfo[1].type = 9;
    sStdDrawablePropInfo[1].offset = 0x30;
    sStdDrawablePropInfo[1].count = 1;

    sStdDrawablePropInfo[2].name = 0;
    sStdDrawablePropInfo[2].custom = 0;
    sStdDrawablePropInfo[2].id = 0xef3c000b;
    sStdDrawablePropInfo[2].type = 0x11;
    sStdDrawablePropInfo[2].offset = 0x44;
    sStdDrawablePropInfo[2].count = 1;

    sStdDrawablePropInfo[3].name = 0;
    sStdDrawablePropInfo[3].custom = &sAreaCustomProp;
    sStdDrawablePropInfo[3].id = 0xef3c000c;
    sStdDrawablePropInfo[3].type = 0x14;
    sStdDrawablePropInfo[3].offset = 0x34;
    sStdDrawablePropInfo[3].count = 1;

    sStdDrawablePropInfo[4].name = 0;
    sStdDrawablePropInfo[4].custom = &sHitMaskCustomProp;
    sStdDrawablePropInfo[4].id = 0xf3c000d;
    sStdDrawablePropInfo[4].type = 0x13;
    sStdDrawablePropInfo[4].offset = 0x4c;
    sStdDrawablePropInfo[4].count = 1;

    sStdDrawablePropInfo[5].name = 0;
    sStdDrawablePropInfo[5].custom = 0;
    sStdDrawablePropInfo[5].id = 0xf3c000e;
    sStdDrawablePropInfo[5].type = 0xb;
    sStdDrawablePropInfo[5].offset = 0x50;
    sStdDrawablePropInfo[5].count = 1;

    sStdDrawablePropInfo[6].name = 0;
    sStdDrawablePropInfo[6].custom = &sDropShadowCustomProp;
    sStdDrawablePropInfo[6].id = 0x39a69e6;
    sStdDrawablePropInfo[6].type = 0x14;
    sStdDrawablePropInfo[6].offset = 0x54;
    sStdDrawablePropInfo[6].count = 1;
}
