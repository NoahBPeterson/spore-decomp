// src/game/UTFSpore_Win32/Background.cpp -- migrated from slice(s) s008e6340, s008e5320 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/Background.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stddef.h>
#include <string.h>
#include <wchar.h>
#include "EA/XHTML/Layout/Page.h"
#include <math.h>
struct Page_s008e_b960 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int GetResource(unsigned int);  // 0x008eb960
};

// ---- items of slice s008e5320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RectF {
    float x0, y0, x1, y1;
    bool Intersect(const RectF& a, const RectF& b);  // 0x00634b60
};
// ---- items of slice s008e5320 end

// ---- items of slice s008e6340 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
template <typename T>
class RectT_s008e_6340 { public:
    T mLeft, mTop, mRight, mBottom;
    RectT_s008e_6340() {}
    RectT_s008e_6340(T l, T t, T r, T b) : mLeft(l), mTop(t), mRight(r), mBottom(b) {}
    __forceinline RectT_s008e_6340(const RectT_s008e_6340& x) : mLeft(x.mLeft), mTop(x.mTop), mRight(x.mRight), mBottom(x.mBottom) {}
    RectT_s008e_6340& operator=(const RectT_s008e_6340& x)
    {
        mLeft = x.mLeft; mTop = x.mTop; mRight = x.mRight; mBottom = x.mBottom;
        return *this;
    }
    T Width() const { return mRight - mLeft; }
    T Height() const { return mBottom - mTop; }
};
}
namespace EA {
template <typename T>
struct SizeT {
    T w, h;
    SizeT(T aw, T ah) : w(aw), h(ah) {}
    template <typename U> SizeT(const SizeT<U>& s) : w((T)s.w), h((T)s.h) {}
};
}
namespace EA {
template <typename T>
class Point2DT { public:
    T mX, mY;
    Point2DT() {}
    Point2DT(T x, T y) : mX(x), mY(y) {}
    Point2DT(const Point2DT& p) : mX(p.mX), mY(p.mY) {}
};
}
namespace EA {
namespace COM {
class IUnknown32_s008e_6340 {
public:
    virtual void v00();                                      // +0x0
    virtual void v04();                                      // +0x4
    virtual void v08();                                      // +0x8
    virtual IUnknown32_s008e_6340* AsInterface(uint32_t interfaceId);   // +0xc
};  // namespace COM
}
}
namespace EA {
namespace XHTML {
namespace Text {
class Typesetter {
public:
    ~Typesetter();
    uint32_t mData[0x530 / 4];
};  // namespace Text
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
enum Units { kUnitsPixels = 1, kUnitsPercentage = 9, kUnitsAuto = 10 };
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
enum BackgroundRepeat { kNoRepeat = 0, kRepeatX = 1, kRepeatY = 2, kRepeatXY = 3 };
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
enum BackgroundAttachment { kBackgroundScroll = 0, kBackgroundFixed = 1 };
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
struct FontMetrics { public:
    float mfFontSize, mfEmSize, mfExSize, mfAscent, mfDescent;
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
struct LengthContext;
struct Length {
    float mValue;   // +0
    int mUnits;     // +4
    float ToPixels(float reference, const LengthContext* context) const;   // 0x008f95c0
    __forceinline float ToPixels(float reference, const FontMetrics& fm) const
    { return ToPixels(reference, reinterpret_cast<const LengthContext*>(&fm)); }
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
struct ParagraphStyle {
    uint32_t mData[2];
};
}
}
}
namespace EA {
namespace XHTML {
namespace Style {
class StyleState {
public:
    StyleState* mpBase;                    // +0x0
    uint32_t pad004[(0x2a0 - 0x4) / 4];
    const wchar_t* mpBackgroundImage;      // +0x2a0
    int mBackgroundRepeat;                 // +0x2a4
    int mBackgroundAttachment;             // +0x2a8
    Length mBackgroundPosX;                // +0x2ac
    Length mBackgroundPosY;                // +0x2b4
    uint32_t pad2bc[(0x374 - 0x2bc) / 4];
    Length mBoxHeight;                     // +0x374  (units at +0x378)
    uint32_t pad37c[(0x430 - 0x37c) / 4];
    FontMetrics mFontMetrics;              // +0x430
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Page_s008e_6340;
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Background;
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class RenderingContext;
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class ImageRequester {
public:
    virtual void r00();
    void* mpNextLoading;    // +0x4
    uint32_t mnJobId;       // +0x8
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Page_s008e_6340 {
public:
    void LoadImage(ImageRequester* pRequester, const wchar_t* pURL);     // 0x008ec5e0
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class RenderingContext {
public:
    void* mpDC;                            // +0x0
    Text::Typesetter mTypesetter;          // +0x4 (0x530 bytes)
    RectT_s008e_6340<float> mContextRect;             // +0x534
    RectT_s008e_6340<float> mViewRect;                // +0x544
    float mMarginLeft;                     // +0x554
    float mMarginRight;                    // +0x558
    float mYPos;                           // +0x55c

    void SetContextRectRelative(float l, float t, float r, float b);     // 0x008eedb0
    void Fn8ee7a0(int arg);                                              // 0x008ee7a0
    void Fn8ee770(Style::ParagraphStyle* pOut);                          // 0x008ee770
    void SetParagraphStyle(const Style::ParagraphStyle& ps);             // 0x008ee740
    void Fn8eec80(float l, float t, float r, float b, void* p);          // 0x008eec80
    void Fn8ef6d0();                                                     // 0x008ef6d0
};
}
}
}
namespace EA {
namespace XHTML {
namespace Layout {
class Background : public ImageRequester {
public:
    bool Draw(RenderingContext& ctx, const RectT_s008e_6340<float>& pen, const RectT_s008e_6340<float>& rect);   // 0x008e6710
    void SetStyle(Style::StyleState& style);                                               // 0x008e68f0

    Page_s008e_6340* mpPage;                          // +0xc
    unsigned int mImageTableIndex;         // +0x10
    const wchar_t* mpImageURL;             // +0x14
    Style::BackgroundRepeat mRepeat;       // +0x18
    int mAttachment;                       // +0x1c
    Style::Length mPosX;                   // +0x20
    Style::Length mPosY;                   // +0x28
    Style::FontMetrics mFontMetrics;       // +0x30
    bool mbDraw;                           // +0x44
};
}
}
}
// ---- items of slice s008e6340 end

// The 2D renderer a rendering context starts with; only the slot used here is named.
struct IRenderer2D {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4(); virtual void Slot5();
    virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21();
    virtual void DrawRect(const RectF* rect, void* image, const RectF* uv);   // +0x58
};
// @ 0x008e61b0
void Fn8e61b0(IRenderer2D** context, RectF rect, void* image, RectF* clip)
{
    RectF area;   // the whole texture when nothing is clipped, else the visible part of the rectangle
    if (rect.x0 >= clip->x0 && clip->x1 >= rect.x1 && rect.y0 >= clip->y0 && clip->y1 >= rect.y1) {
        area.x0 = 0.0f;
        area.y0 = 0.0f;
        area.x1 = 1.0f;
        area.y1 = 1.0f;
        (*context)->DrawRect(&rect, image, &area);
        return;
    }
    const float w = rect.x1 - rect.x0;
    const float h = rect.y1 - rect.y0;
    if (1.0f > w || 1.0f > h)
        return;
    area.x0 = rect.x0;
    area.y0 = rect.y0;
    area.x1 = rect.x1;
    area.y1 = rect.y1;
    area.Intersect(rect, *clip);
    if (area.x0 == area.x1 || area.y0 == area.y1)
        return;
    const float scaleX = 1.0f / w;
    const float scaleY = 1.0f / h;
    RectF uv;
    uv.x0 = (area.x0 - rect.x0) * scaleX;
    uv.y0 = (area.y0 - rect.y0) * scaleY;
    uv.x1 = (area.x1 - rect.x0) * scaleX;
    uv.y1 = (area.y1 - rect.y0) * scaleY;
    (*context)->DrawRect(&area, image, &uv);
}

// Fn8e61b0 with this file's types for its arguments (the rectangle is passed by its constructor).
typedef void (*DrawClippedFn)(EA::XHTML::Layout::RenderingContext&, EA::RectT_s008e_6340<float>, void*, EA::RectT_s008e_6340<float>&);

// Draws one tile at (x, y), clipped to the destination rectangle.
static inline void DrawTile(EA::XHTML::Layout::RenderingContext& ctx, float x, float y, float w, float h, void* pImage, EA::RectT_s008e_6340<float>& clip)
{
    const float bottom = y + h;
    const float right = x + w;
    reinterpret_cast<DrawClippedFn>(&Fn8e61b0)(ctx, EA::RectT_s008e_6340<float>(x, y, right, bottom), pImage, clip);
}

// @ 0x008e6340
namespace EA { namespace XHTML { namespace Layout {
void BltTiled(RenderingContext& ctx, RectT_s008e_6340<float> rect, COM::IUnknown32_s008e_6340* pImage, Point2DT<float> scale, Point2DT<float> offset, Style::BackgroundRepeat repeat)
{
    if (pImage == 0)
        return;

    SizeT<int>* pSize = (SizeT<int>*)pImage->AsInterface(0x2f84737);
    if (pSize == 0)
        return;

    const float imageW = (float)pSize->w;
    const float imageH = (float)pSize->h;
    const float tileW = scale.mX * imageW;
    const float tileH = scale.mY * imageH;
    if (tileW < 1.0f)
        return;
    if (tileH < 1.0f)
        return;

    if (repeat == Style::kRepeatX || repeat == Style::kRepeatXY) {
        if (offset.mX > 0.0f) {
            offset.mX -= (float)ceil((double)offset.mX / (double)tileW) * tileW;
        } else if (tileW >= offset.mX) {
            offset.mX = (float)floor(-((double)offset.mX / (double)tileW)) * tileW + offset.mX;
        }
    }
    if (repeat == Style::kRepeatY || repeat == Style::kRepeatXY) {
        if (offset.mY > 0.0f) {
            offset.mY -= (float)ceil((double)offset.mY / (double)tileH) * tileH;
        } else if (tileH >= offset.mY) {
            offset.mY = (float)floor(-((double)offset.mY / (double)tileH)) * tileH + offset.mY;
        }
    }

    rect.mLeft += ctx.mContextRect.mLeft;
    rect.mTop += ctx.mContextRect.mTop;
    rect.mRight += ctx.mContextRect.mLeft;
    rect.mBottom += ctx.mContextRect.mTop;

    const float y = rect.mTop + offset.mY;
    const Point2DT<float> pos(rect.mLeft + offset.mX, y);

    switch (repeat) {
    case Style::kNoRepeat:
        DrawTile(ctx, pos.mX, y, tileW, tileH, pImage, rect);
        break;
    case Style::kRepeatX:
        for (float cx = pos.mX; cx < rect.mRight; cx += tileW)
            DrawTile(ctx, cx, y, tileW, tileH, pImage, rect);
        break;
    case Style::kRepeatY:
        // Retail (and dev) bug: y is never advanced inside the loop, so once entered this
        // degenerate loop re-blits the same tile forever.  Kept verbatim to match the bytes.
        for (float cy = y; cy < rect.mBottom; )
            DrawTile(ctx, pos.mX, cy, tileW, tileH, pImage, rect);
        break;
    case Style::kRepeatXY:
        for (float cy = y; cy < rect.mBottom; cy += tileH)
            for (float cx = pos.mX; cx < rect.mRight; cx += tileW)
                DrawTile(ctx, cx, cy, tileW, tileH, pImage, rect);
        break;
    }
}
}}}  // namespace EA::XHTML::Layout

// @ 0x008e6710
namespace EA { namespace XHTML { namespace Layout {
bool Background::Draw(RenderingContext& ctx, const RectT_s008e_6340<float>& pen, const RectT_s008e_6340<float>& rect)
{
    if (mbDraw && !(rect.mLeft == rect.mRight || rect.mTop == rect.mBottom)) {
        COM::IUnknown32_s008e_6340* pResource = (COM::IUnknown32_s008e_6340*)((::Page_s008e_b960*)mpPage)->GetResource(mImageTableIndex);
        if (pResource) {
            COM::IUnknown32_s008e_6340* pImage = pResource->AsInterface(0xee3f516e);
            if (pImage) {
                SizeT<int>* pSize = (SizeT<int>*)pImage->AsInterface(0x2f84737);
                if (pSize) {
                    SizeT<float> size(*pSize);
                    Point2DT<float> offset;

                    if (mPosX.mUnits == Style::kUnitsAuto)
                        offset.mX = (rect.Width() - size.w) * 0.5f;
                    else
                        offset.mX = mPosX.ToPixels(rect.Width() - size.w, reinterpret_cast<const Style::LengthContext*>(&mFontMetrics));
                    if (mPosY.mUnits == Style::kUnitsAuto)
                        offset.mY = (rect.Height() - size.h) * 0.5f;
                    else
                        offset.mY = mPosY.ToPixels(rect.Height() - size.h, reinterpret_cast<const Style::LengthContext*>(&mFontMetrics));

                    offset.mX = (float)floor(offset.mX);
                    offset.mY = (float)floor(offset.mY);
                    if (mAttachment == Style::kBackgroundFixed) {
                        offset.mX -= pen.mLeft;
                        offset.mY -= pen.mTop;
                    }

                    ctx.Fn8ee7a0(-1);
                    BltTiled(ctx, rect, pImage, Point2DT<float>(1.0f, 1.0f), offset, mRepeat);
                    return true;
                }
            }
        }
    }
    return false;
}
}}}  // namespace EA::XHTML::Layout
