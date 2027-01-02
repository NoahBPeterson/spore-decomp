// src/game/UTFSpore_Win32/RenderUtils.cpp -- migrated from slice(s) s0095c260, s0095d000, s0095b310 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/RenderUtils.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/UTFWin/Renderable2DBuilder.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/UTFWin/IRenderable.h"
#include "EA/UTFWin/IRenderer.h"
#include "EA/Thread/Mutex.h"
#include "EA/Text/Typesetter.h"
#include "hkMonitorStreamAnalyzer.h"
typedef hkMonitorStreamAnalyzer::Node Node;
#include "EA/Allocator/FixedAllocatorBase.h"
typedef EA::Allocator::FixedAllocatorBase::Chunk Chunk;
using EA::UTFWin::IRenderable;
#include "EA/UTFWin/DisplayListEntry.h"
#include "EA/RectT.h"
#include "EA/Point2DT.h"
struct RectF;
typedef EA::UTFWin::DisplayListEntry::RenderData RenderData;

// unnamed retail callees and globals (address in the comment)
extern const float g_1471064, g_1470f1c, g_13eb1bc_f;

// ---- items of slice s0095b310 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint8_t u8;
typedef uint32_t u32;
struct V2 {
    float x, y;
    V2() {}
    V2(float a, float b) : x(a), y(b) {}
    V2(const V2& o) : x(o.x), y(o.y) {}
};
struct IWin;
struct IRel { virtual void r0(); virtual void Release(); };   // vtbl+4
struct IWin {
    virtual void i00();
    virtual void i01();
    virtual void i02();
    virtual void i03();
    virtual IWin* vGetParent();
    virtual void i05();
    virtual void i06();
    virtual void i07();
    virtual void i08();
    virtual void i09();
    virtual void i0a();
    virtual void i0b();
    virtual void i0c();
    virtual void i0d();
    virtual void i0e();
    virtual void i0f();
    virtual void i10();
    virtual void i11();
    virtual void i12();
    virtual void i13();
    virtual void i14();
    virtual void i15();
    virtual void i16();
    virtual void i17();
    virtual void i18();
    virtual void i19();
    virtual void i1a();
    virtual void i1b();
    virtual void i1c();
    virtual void i1d();
    virtual void i1e();
    virtual void vSetFlags(int a, int b);              // vtbl+0x7c (31)
    virtual void i32(); virtual void i33(); virtual void i34(); virtual void i35();
    virtual void i36(); virtual void i37(); virtual void i38(); virtual void i39();
    virtual void i40(); virtual void i41(); virtual void i42(); virtual void i43();
    virtual void i44(); virtual void i45(); virtual void i46();
    virtual bool vHitLocal(V2 p);                      // vtbl+0xbc (47)
    virtual void i48();
    virtual V2 vToLocal(V2 p);                         // vtbl+0xc4 (49)
    virtual bool vHit(V2 p, V2* out);                  // vtbl+0xc8 (50)
    virtual void i51(); virtual void i52(); virtual void i53(); virtual void i54();
    virtual void i55(); virtual void i56(); virtual void i57();
    virtual void vSetOwner(IWin* w);                   // vtbl+0xe8 (58)
    virtual void i59(); virtual void i60(); virtual void i61();
    virtual bool vAccepts(IWin* w);                    // vtbl+0xf8 (62)
};
struct ChunkItem { IRel* obj; u32 b; };
typedef uint16_t u16;
struct RectF {
    float x0, y0, x1, y1;
    bool Intersect(RectF const&, RectF const&);     // 0x634b60
};
struct Xform {
    float m[17];                                                    // 0x44 bytes (Matrix43)
    void __thiscall Init(const float* trans, const float* scale);   // 0x95e810
    void __thiscall Multiply(const Xform* o);                       // 0x95f860
};
struct RenderCtx;
struct IRenderMode {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3();
    virtual void Begin();                                           // +0x10
    virtual void Render(IRenderable* r, RenderCtx* c);              // +0x14
    virtual void End();                                             // +0x18
    virtual bool vFlag();                                           // +0x1c
};
struct IRenderer {
    virtual void AddRef(); virtual void Release(); virtual void r2();
    virtual bool NeedsPrepass();                                    // +0xc
    virtual void* CreateData(IWin* w);                              // +0x10
    virtual void  FreeData(void* d);                                // +0x14
    virtual void  RenderBatch(void* data, RenderCtx* c, Node** begin, int n, int flag);   // +0x18
    virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11();
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16();
    virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21();
    virtual void DrawRect(const RectF* dst, const RectF* clip, const RectF* uv);   // +0x58
};
struct Base2D {                                                  // size 0x24
    Base2D(void* a);                                             // 0x9520a0
    virtual ~Base2D();                                           // 0x951ba0
    u32 d[8];
};
struct Builder {
    Builder();                                                   // 0x952aa0
    ~Builder();                                                  // 0x952f80
    u32 d[40];
};
struct Batch2D : Base2D {
    Builder b;                                                       // +0x24
    Batch2D(void* a) : Base2D(a) {}
    IRenderable* __thiscall Take();                                  // 0x9557c0
};
struct DispEntry {                                                   // 0x100
    Node link;                                                       // +0
    DispEntry* prevEntry;                                            // +8
    u8 bReplace, bActive, bSecond, pad0f;                            // +0xc..
    u16 depth, lowest;                                               // +0x10 / +0x12
    IRenderer* renderer;                                             // +0x14
    Chunk chunks;                                                    // +0x18 (0x30)
    RenderData data[2];                                              // +0x48
};
struct RenderCtx {
    Xform* xf;          // 0
    u32    shade;       // 4
    RectF  clip;        // 8
    RectF  vp;          // 0x18
    float  trans[3];    // 0x28
    float  scale[3];    // 0x34
    IRenderMode* mode;  // 0x40
    IRenderMode* defMode;   // 0x44
    Node*  list;        // 0x48
    Xform* mat;         // 0x4c
    u32    colorMod;    // 0x50
    Chunk* chunks;      // 0x54
    Batch2D batch;      // 0x58

    // @ 0x95bb80
    RenderCtx(void* a) : mode(0), defMode(0), mat(0), colorMod(0xffffffff), chunks(0), batch(a) {}
    // @ 0x95bb20
    void __thiscall End2D();
    // @ 0x95bbc0
    void __thiscall AddRenderable(IRenderable* r);
    // @ 0x95bc10
    Batch2D* __thiscall Begin2D(IRenderMode* m);
    // @ 0x95bc40
    Node** __thiscall RenderBatch(Node** pIt, DispEntry* head, int flag);
    // @ 0x95bd60
    void __thiscall RenderList(Node* lst, const RectF* r);
};
extern const float g_1471064, g_1470f1c, g_13eb1bc_f;
// ---- items of slice s0095b310 end

// ---- items of slice s0095d000 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { struct RectF_s0095_c260; }
namespace EA {
namespace UTFWin {
struct Image_s0095_d000 { char pad0[0x1c]; int width; int height; };   // +0x1c w, +0x20 h
}
}
namespace EA {
namespace UTFWin {
struct GradientPoint {
    float x, y;
    GradientPoint(float ax, float ay) : x(ax), y(ay) {}
};

struct Canvas {
    virtual void v00();
    virtual void SetColor(uint32_t);                                  // +0x04
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void FillRectangle(float x0, float y0, float x1, float y1); // +0x38
    virtual void v15();                                               // +0x3c
virtual void v16();
virtual void v17();
    virtual void FillQuadGradient(const GradientPoint& topRight, uint32_t topRightColor,
                                  const GradientPoint& topLeft, uint32_t topLeftColor,
                                  const GradientPoint& bottomLeft, uint32_t bottomLeftColor,
                                  const GradientPoint& bottomRight, uint32_t bottomRightColor); // +0x48
virtual void v19();
virtual void v20();
virtual void v21();
    virtual void DrawImage(const RectF_s0095_c260& rect, Image_s0095_d000* img, const RectF_s0095_c260& uv); // +0x58
};
}
}
namespace EA {
namespace UTFWin {
namespace Color {
uint32_t __cdecl Lerp(uint32_t a, uint32_t b, float t);               // 0x7f5eb0
}
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
void __cdecl BltEdgeStretch(Canvas*, const float* dest, const float* edge, Image_s0095_d000* img,
                            const float* uv, float sx, float sy);                     // 0x95d000
}
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
void __cdecl GradientBox(Canvas*, const float* outer, const float* inner,
                         const float* colOuter, const float* colInner);               // 0x95d540
}
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
void __cdecl DrawStdButton(Canvas*, const float* rect, uint32_t color, uint32_t state,
                           float thickness);                                          // 0x95d780
}
}
}
namespace EA {
namespace UTFWin {
namespace Drawing {
void __cdecl DrawBevel(Canvas*, const float* rect, uint32_t color, float width);      // 0x95da40
}
}
}
// ---- items of slice s0095d000 end

// ---- items of slice s0095c260 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) double __cdecl ceil(double);
double __cdecl iat_floor(double x);   // 0x011e0906 (jumps to the CRT floor)
namespace EA {
struct RectF_s0095_c260 {
  RectF_s0095_c260() {}
  RectF_s0095_c260(float l, float t, float r, float b) : mLeft(l), mTop(t), mRight(r), mBottom(b) {}
  float mLeft, mTop, mRight, mBottom;
};
}
namespace EA {
struct IRenderer_s0095_c260 {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void DrawImage(RectF_s0095_c260 const* pDst, void* pObj, RectF_s0095_c260 const* pUV);  // +0x58
};
}
namespace EA {
struct TileSource {
  char mPad[0x1c];
  int mWidth;   // +0x1c
  int mHeight;  // +0x20
};
}
using EA::IRenderer_s0095_c260;
using EA::RectF_s0095_c260;
using EA::TileSource;
void DrawClippedRect(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pRect, void* pObj, RectF_s0095_c260 const* pDst);
void FUN_0095c260(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, void* pObj,
                  RectF_s0095_c260 const* pClip);
extern "C" void FUN_0095c420(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, TileSource* pObj,
                  EA::Point2DT<float> scale, EA::Point2DT<float> offset) throw(...);
extern "C" void FUN_0095c5f0(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj,
                  EA::Point2DT<float> scale, EA::Point2DT<float> offset) throw(...);
void FUN_0095c800(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj,
                  float sx, float offx);
void FUN_0095c920(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj,
                  float sy, float offy);
extern "C" void FUN_0095ca40(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj,
                  float const* pSlices, float sx, float sy) throw(...);
// ---- items of slice s0095c260 end

// @ 0x0095c0d0
void __cdecl DrawClippedRect(IRenderer* obj, const RectF* a, const RectF* c, const RectF* b)
{
    float x0 = a->x0;
    RectF R;
    if (x0 >= b->x0 && b->x1 >= a->x1 && a->y0 >= b->y0 && b->y1 >= a->y1) {
        R.x0 = 0.0f; R.y0 = 0.0f; R.x1 = 1.0f; R.y1 = 1.0f;   // full-texture uv
        obj->DrawRect(a, c, &R);
        return;
    }
    float x1 = a->x1;
    float y1 = a->y1;
    float y0 = a->y0;
    float w = x1 - x0;
    float h = y1 - y0;
    if (1.0f > w || 1.0f > h)
        return;
    R.x0 = x0; R.y0 = y0; R.x1 = x1; R.y1 = y1;
    R.Intersect(*a, *b);
    if (R.x0 == R.x1 || R.y0 == R.y1)
        return;
    float sx = 1.0f / w;
    float sy = 1.0f / h;
    RectF uv;
    uv.x0 = (R.x0 - x0) * sx;
    uv.y0 = (R.y0 - a->y0) * sy;
    uv.x1 = (R.x1 - x0) * sx;
    uv.y1 = (R.y1 - a->y0) * sy;
    obj->DrawRect(&R, c, &uv);
}

// @ 0x0095c260
void FUN_0095c260(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, void* pObj, RectF_s0095_c260 const* pClip)
{
  float left = pDst->mLeft;
  RectF_s0095_c260 inter;
  if (left >= pClip->mLeft && pClip->mRight >= pDst->mRight && pDst->mTop >= pClip->mTop && pClip->mBottom >= pDst->mBottom) {
    pRenderer->DrawImage(pDst, pObj, pUV);
    return;
  }
  float right = pDst->mRight;
  float bottom = pDst->mBottom;
  float top = pDst->mTop;
  float w = right - left;
  float h = bottom - top;
  if (1.0f > w || 1.0f > h)
    return;
  inter.mLeft = left;
  inter.mTop = top;
  inter.mRight = right;
  inter.mBottom = bottom;
  ((::RectF*)&inter)->Intersect(*(::RectF const*)pDst, *(::RectF const*)pClip);
  if (inter.mLeft == inter.mRight || inter.mTop == inter.mBottom)
    return;
  RectF_s0095_c260 u;
  u.mLeft = (inter.mLeft - left) * (1.0f / w) * (pUV->mRight - pUV->mLeft) + pUV->mLeft;
  u.mTop = (inter.mTop - pDst->mTop) * (1.0f / h) * (pUV->mBottom - pUV->mTop) + pUV->mTop;
  u.mRight = (inter.mRight - left) * (1.0f / w) * (pUV->mRight - pUV->mLeft) + pUV->mLeft;
  u.mBottom = (inter.mBottom - pDst->mTop) * (1.0f / h) * (pUV->mBottom - pUV->mTop) + pUV->mTop;
  pRenderer->DrawImage(&inter, pObj, &u);
}

// @ 0x0095c420
extern "C" void FUN_0095c420(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, TileSource* pObj, EA::Point2DT<float> scale, EA::Point2DT<float> offset) throw(...)
{
  float w = (float)pObj->mWidth * scale.x;
  float h = (float)pObj->mHeight * scale.y;
  if (1.0f > w || 1.0f > h) return;
  if (offset.x > 0.0f) {
    offset.x = offset.x - (float)ceil((double)(offset.x / w)) * w;
  } else if (offset.x <= w) {
    offset.x = (float)iat_floor((double)-(offset.x / w)) * w + offset.x;
  }
  if (offset.y > 0.0f) {
    offset.y = offset.y - (float)ceil((double)(offset.y / h)) * h;
  } else if (offset.y <= h) {
    offset.y = (float)iat_floor((double)-(offset.y / h)) * h + offset.y;
  }
  EA::Point2DT<float> start(pDst->mLeft + offset.x, pDst->mTop + offset.y);
  for (float y = start.y; y < pDst->mBottom; y += h) {
    for (float x = start.x; x < pDst->mRight; x += w) {
      RectF_s0095_c260 tile(x, y, x + w, y + h);
      DrawClippedRect(pRenderer, &tile, pObj, pDst);
    }
  }
}

// @ 0x0095c5f0
extern "C" void FUN_0095c5f0(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj, EA::Point2DT<float> scale, EA::Point2DT<float> offset) throw(...)
{
  float uvW = pUV->mRight - pUV->mLeft;
  float uvH = pUV->mBottom - pUV->mTop;
  float w = uvW * (float)pObj->mWidth * scale.x;
  float h = uvH * (float)pObj->mHeight * scale.y;
  if (1.0f > w || 1.0f > h) return;
  if (offset.x > 0.0f) {
    offset.x = offset.x - (float)ceil((double)(offset.x / w)) * w;
  } else if (offset.x <= w) {
    offset.x = (float)iat_floor((double)-(offset.x / w)) * w + offset.x;
  }
  if (offset.y > 0.0f) {
    offset.y = offset.y - (float)ceil((double)(offset.y / h)) * h;
  } else if (offset.y <= h) {
    offset.y = (float)iat_floor((double)-(offset.y / h)) * h + offset.y;
  }
  EA::Point2DT<float> start(pDst->mLeft + offset.x, pDst->mTop + offset.y);
  for (float y = start.y; y < pDst->mBottom; y += h) {
    for (float x = start.x; x < pDst->mRight; x += w) {
      RectF_s0095_c260 tile(x, y, x + w, y + h);
      FUN_0095c260(pRenderer, &tile, pUV, pObj, pDst);
    }
  }
}

// @ 0x0095c800
void FUN_0095c800(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj, float sx, float offx)
{
  float w = ((pUV->mRight - pUV->mLeft) * (float)pObj->mWidth) * sx;
  if (1.0f > w) return;
  if (offx > 0.0f) {
    offx = offx - (float)ceil((double)(offx / w)) * w;
  } else if (offx <= w) {
    offx = (float)iat_floor((double)-(offx / w)) * w + offx;
  }
  float x = pDst->mLeft + offx;
  if (x < pDst->mRight) {
    do {
      RectF_s0095_c260 tile(x, pDst->mTop, x + w, pDst->mBottom);
      FUN_0095c260(pRenderer, &tile, pUV, pObj, pDst);
      x += w;
    } while (x < pDst->mRight);
  }
}

// @ 0x0095c920
void FUN_0095c920(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj, float sy, float offy)
{
  float h = ((pUV->mBottom - pUV->mTop) * (float)pObj->mHeight) * sy;
  if (1.0f > h) return;
  if (offy > 0.0f) {
    offy = offy - (float)ceil((double)(offy / h)) * h;
  } else if (offy <= h) {
    offy = (float)iat_floor((double)-(offy / h)) * h + offy;
  }
  float y = pDst->mTop + offy;
  if (y < pDst->mBottom) {
    do {
      RectF_s0095_c260 tile(pDst->mLeft, y, pDst->mRight, y + h);
      FUN_0095c260(pRenderer, &tile, pUV, pObj, pDst);
      y += h;
    } while (y < pDst->mBottom);
  }
}

// @ 0x0095ca40
static inline float MapTileEdge(const float& v, const float& size, const float& origin) { return size * v + origin; }
extern "C" void FUN_0095ca40(IRenderer_s0095_c260* pRenderer, RectF_s0095_c260 const* pDst, RectF_s0095_c260 const* pUV, TileSource* pObj, float const* pSlices, float sx, float sy) throw(...)
{
    const RectF_s0095_c260& dst = *pDst;
    const RectF_s0095_c260& src = *pUV;
    float du = 0.0f, dv = 0.0f;
    RectF_s0095_c260 uvIn;                      // the border as fractions, then the inner uv rect
    uvIn.mLeft = pSlices[0];
    uvIn.mTop = pSlices[1];
    uvIn.mRight = pSlices[2];
    uvIn.mBottom = pSlices[3];
    const float top = src.mTop;
    const int width = pObj->mWidth;
    const float ew = src.mRight - src.mLeft;
    du = (float)width;
    du *= ew;
    du *= sx;
    const int height = pObj->mHeight;
    const float eh = src.mBottom - top;
    dv = (float)height;
    dv *= eh;
    dv *= sy;
    const float innerBottom = dst.mBottom - (1.0f - uvIn.mBottom) * dv;
    const float innerRight = dst.mRight - (1.0f - uvIn.mRight) * du;
    const float innerTop = uvIn.mTop * dv + dst.mTop;
    const float innerLeft = uvIn.mLeft * du + dst.mLeft;
    RectF_s0095_c260 in(innerLeft, innerTop, innerRight, innerBottom);
    // A border wider than the rect collapses to its middle.
    if (in.mLeft > in.mRight)
        in.mLeft = in.mRight = (in.mRight + in.mLeft) * 0.5f;
    if (in.mTop > in.mBottom)
        in.mTop = in.mBottom = (in.mBottom + in.mTop) * 0.5f;

    uvIn.mLeft = MapTileEdge(uvIn.mLeft, ew, src.mLeft);
    uvIn.mRight = MapTileEdge(uvIn.mRight, ew, src.mLeft);
    uvIn.mTop = MapTileEdge(uvIn.mTop, eh, src.mTop);
    uvIn.mBottom = MapTileEdge(uvIn.mBottom, eh, src.mTop);

    // corners
    {
        RectF_s0095_c260 dstRect, uvRect;
    uvRect.mLeft = src.mLeft;
    uvRect.mTop = src.mTop;
    uvRect.mRight = uvIn.mLeft;
    uvRect.mBottom = uvIn.mTop;
    dstRect.mLeft = dst.mLeft;
    dstRect.mTop = dst.mTop;
    dstRect.mRight = in.mLeft;
    dstRect.mBottom = in.mTop;
    pRenderer->DrawImage(&dstRect, pObj, &uvRect);
    }
    {
        RectF_s0095_c260 dstRect, uvRect;
    uvRect.mLeft = uvIn.mRight;
    uvRect.mTop = src.mTop;
    uvRect.mRight = src.mRight;
    uvRect.mBottom = uvIn.mTop;
    dstRect.mLeft = in.mRight;
    dstRect.mTop = dst.mTop;
    dstRect.mRight = dst.mRight;
    dstRect.mBottom = in.mTop;
    pRenderer->DrawImage(&dstRect, pObj, &uvRect);
    }
    {
        RectF_s0095_c260 dstRect, uvRect;
    uvRect.mLeft = src.mLeft;
    uvRect.mTop = uvIn.mBottom;
    uvRect.mRight = uvIn.mLeft;
    uvRect.mBottom = src.mBottom;
    dstRect.mLeft = dst.mLeft;
    dstRect.mTop = in.mBottom;
    dstRect.mRight = in.mLeft;
    dstRect.mBottom = dst.mBottom;
    pRenderer->DrawImage(&dstRect, pObj, &uvRect);
    }
    {
        RectF_s0095_c260 dstRect, uvRect;
    uvRect.mLeft = uvIn.mRight;
    uvRect.mTop = uvIn.mBottom;
    uvRect.mRight = src.mRight;
    uvRect.mBottom = src.mBottom;
    dstRect.mLeft = in.mRight;
    dstRect.mTop = in.mBottom;
    dstRect.mRight = dst.mRight;
    dstRect.mBottom = dst.mBottom;
    pRenderer->DrawImage(&dstRect, pObj, &uvRect);
    }
    // top and bottom band
    if (in.mRight - in.mLeft > 0.0f) {
        {
            RectF_s0095_c260 dstRect, uvRect;
        uvRect.mLeft = uvIn.mLeft;
        uvRect.mTop = src.mTop;
        uvRect.mRight = uvIn.mRight;
        uvRect.mBottom = uvIn.mTop;
        dstRect.mLeft = in.mLeft;
        dstRect.mTop = dst.mTop;
        dstRect.mRight = in.mRight;
        dstRect.mBottom = in.mTop;
        FUN_0095c800(pRenderer, &dstRect, &uvRect, pObj, sx, 0.0f);
        }
        {
            RectF_s0095_c260 dstRect, uvRect;
        uvRect.mLeft = uvIn.mLeft;
        uvRect.mTop = uvIn.mBottom;
        uvRect.mRight = uvIn.mRight;
        uvRect.mBottom = src.mBottom;
        dstRect.mLeft = in.mLeft;
        dstRect.mTop = in.mBottom;
        dstRect.mRight = in.mRight;
        dstRect.mBottom = dst.mBottom;
        FUN_0095c800(pRenderer, &dstRect, &uvRect, pObj, sx, 0.0f);
        }
    }
    // left and right band
    if (in.mBottom - in.mTop > 0.0f) {
        {
            RectF_s0095_c260 dstRect, uvRect;
        uvRect.mLeft = src.mLeft;
        uvRect.mTop = uvIn.mTop;
        uvRect.mRight = uvIn.mLeft;
        uvRect.mBottom = uvIn.mBottom;
        dstRect.mLeft = dst.mLeft;
        dstRect.mTop = in.mTop;
        dstRect.mRight = in.mLeft;
        dstRect.mBottom = in.mBottom;
        FUN_0095c920(pRenderer, &dstRect, &uvRect, pObj, sy, 0.0f);
        }
        {
            RectF_s0095_c260 dstRect, uvRect;
        uvRect.mLeft = uvIn.mRight;
        uvRect.mTop = uvIn.mTop;
        uvRect.mRight = src.mRight;
        uvRect.mBottom = uvIn.mBottom;
        dstRect.mLeft = in.mRight;
        dstRect.mTop = in.mTop;
        dstRect.mRight = dst.mRight;
        dstRect.mBottom = in.mBottom;
        FUN_0095c920(pRenderer, &dstRect, &uvRect, pObj, sy, 0.0f);
        }
    }
    // centre
    if (in.mLeft != in.mRight && in.mTop != in.mBottom)
        FUN_0095c5f0(pRenderer, &in, &uvIn, pObj, EA::Point2DT<float>(sx, sy), EA::Point2DT<float>(0.0f, 0.0f));
}

// @ 0x0095d000
namespace EA { namespace UTFWin { namespace Drawing {
// A fraction of a source span, as a coordinate.
static inline float MapEdge(const float& v, const float& size, const float& origin) { return size * v + origin; }

void __cdecl BltEdgeStretch(Canvas* c, const float* dest, const float* edge, Image_s0095_d000* img, const float* uv, float sx, float sy)
{
    const RectF_s0095_c260& dst = *(const RectF_s0095_c260*)dest;
    const RectF_s0095_c260& src = *(const RectF_s0095_c260*)edge;
    const RectF_s0095_c260& bd = *(const RectF_s0095_c260*)uv;
    float du = 0.0f, dv = 0.0f;                 // size of one tile
    RectF_s0095_c260 uvIn;                      // the border as fractions, then the inner uv rect
    uvIn.mLeft = bd.mLeft; uvIn.mTop = bd.mTop; uvIn.mRight = bd.mRight; uvIn.mBottom = bd.mBottom;
    const float& top = src.mTop;
    const float ew = src.mRight - src.mLeft;
    du = (float)img->width;
    du *= ew;
    du *= sx;
    const float eh = src.mBottom - top;
    dv = (float)img->height;
    dv *= eh;
    dv *= sy;

    RectF_s0095_c260 in;                        // the inner destination rect
    in.mLeft = uvIn.mLeft * du + dst.mLeft;
    in.mTop = uvIn.mTop * dv + dst.mTop;
    in.mRight = dst.mRight - (1.0f - uvIn.mRight) * du;
    in.mBottom = dst.mBottom - (1.0f - uvIn.mBottom) * dv;
    // A border wider than the rect collapses to its middle.
    if (in.mLeft > in.mRight)
        in.mLeft = in.mRight = (in.mRight + in.mLeft) * 0.5f;
    if (in.mTop > in.mBottom)
        in.mTop = in.mBottom = (in.mBottom + in.mTop) * 0.5f;

    uvIn.mLeft = MapEdge(uvIn.mLeft, ew, src.mLeft);
    uvIn.mRight = MapEdge(uvIn.mRight, ew, src.mLeft);
    uvIn.mTop = MapEdge(uvIn.mTop, eh, top);
    uvIn.mBottom = MapEdge(uvIn.mBottom, eh, top);

    // corners
    c->DrawImage(RectF_s0095_c260(dst.mLeft, dst.mTop, in.mLeft, in.mTop),
                 img, RectF_s0095_c260(src.mLeft, top, uvIn.mLeft, uvIn.mTop));
    c->DrawImage(RectF_s0095_c260(in.mRight, dst.mTop, dst.mRight, in.mTop),
                 img, RectF_s0095_c260(uvIn.mRight, src.mTop, src.mRight, uvIn.mTop));
    c->DrawImage(RectF_s0095_c260(dst.mLeft, in.mBottom, in.mLeft, dst.mBottom),
                 img, RectF_s0095_c260(src.mLeft, uvIn.mBottom, uvIn.mLeft, src.mBottom));
    c->DrawImage(RectF_s0095_c260(in.mRight, in.mBottom, dst.mRight, dst.mBottom),
                 img, RectF_s0095_c260(uvIn.mRight, uvIn.mBottom, src.mRight, src.mBottom));
    // top and bottom band
    if (in.mRight - in.mLeft > 0.0f) {
        c->DrawImage(RectF_s0095_c260(in.mLeft, dst.mTop, in.mRight, in.mTop),
                 img, RectF_s0095_c260(uvIn.mLeft, src.mTop, uvIn.mRight, uvIn.mTop));
        c->DrawImage(RectF_s0095_c260(in.mLeft, in.mBottom, in.mRight, dst.mBottom),
                 img, RectF_s0095_c260(uvIn.mLeft, uvIn.mBottom, uvIn.mRight, src.mBottom));
    }
    // left and right band
    if (in.mBottom - in.mTop > 0.0f) {
        c->DrawImage(RectF_s0095_c260(dst.mLeft, in.mTop, in.mLeft, in.mBottom),
                 img, RectF_s0095_c260(src.mLeft, uvIn.mTop, uvIn.mLeft, uvIn.mBottom));
        c->DrawImage(RectF_s0095_c260(in.mRight, in.mTop, dst.mRight, in.mBottom),
                 img, RectF_s0095_c260(uvIn.mRight, uvIn.mTop, src.mRight, uvIn.mBottom));
    }
    // centre
    if (in.mLeft != in.mRight && in.mTop != in.mBottom)
        c->DrawImage(in, img, uvIn);
}
}}}  // namespace EA::UTFWin::Drawing

// @ 0x0095d540
namespace EA { namespace UTFWin { namespace Drawing {
void __cdecl GradientBox(Canvas* c, const float* outer, const float* inner, const float* colOuter, const float* colInner)
{
    if (outer[0] == outer[2] || outer[1] == outer[3])
        return;

    // The gradient colour arrays arrive as raw ARGB words stored behind a "const float*" API.
    const uint32_t* co = (const uint32_t*)colOuter;
    const uint32_t* ci = (const uint32_t*)colInner;

    // left band
    c->FillQuadGradient(GradientPoint(outer[0], outer[1]), co[0],
                        GradientPoint(inner[0], inner[1]), ci[0],
                        GradientPoint(inner[0], inner[3]), ci[0],
                        GradientPoint(outer[0], outer[3]), co[0]);
    // top band
    c->FillQuadGradient(GradientPoint(outer[0], outer[1]), co[1],
                        GradientPoint(outer[2], outer[1]), co[1],
                        GradientPoint(inner[2], inner[1]), ci[1],
                        GradientPoint(inner[0], inner[1]), ci[1]);
    // right band
    c->FillQuadGradient(GradientPoint(inner[2], inner[1]), ci[2],
                        GradientPoint(outer[2], outer[1]), co[2],
                        GradientPoint(outer[2], outer[3]), co[2],
                        GradientPoint(inner[2], inner[3]), ci[2]);
    // bottom band
    c->FillQuadGradient(GradientPoint(inner[0], inner[3]), ci[3],
                        GradientPoint(inner[2], inner[3]), ci[3],
                        GradientPoint(outer[2], outer[3]), co[3],
                        GradientPoint(outer[0], outer[3]), co[3]);
}
}}}  // namespace EA::UTFWin::Drawing

namespace EA { namespace UTFWin { namespace Drawing {
// Copy of a rect given as four floats (left, top, right, bottom), grown in place.
struct BevelRect : EA::RectT<float> {
    BevelRect(const float* r) { mLeft = r[0]; mTop = r[1]; mRight = r[2]; mBottom = r[3]; }
    void Inflate(float x, float y) { mLeft -= x; mTop -= y; mRight += x; mBottom += y; }
};
// One raw ARGB word per corner, passed to GradientBox behind its "const float*" colour API.
struct BevelColors {
    uint32_t mColor[4];
    BevelColors(uint32_t c) { mColor[0] = mColor[1] = mColor[2] = mColor[3] = c; }
};
}}}  // namespace EA::UTFWin::Drawing

// @ 0x0095d780
namespace EA { namespace UTFWin { namespace Drawing {
void __cdecl DrawStdButton(Canvas* c, const float* rect, uint32_t color, uint32_t state, float)
{
    BevelRect inner(rect);
    inner.Inflate(-3.0f, -3.0f);
    // Edge colours in the order GradientBox reads them: left, top, right, bottom.
    // As in retail, a state above 3 draws with them unset.
    uint32_t edge[4];
    if (state & 8) {
        switch (state & 7) {
        case 0:
        case 3:
            color = Color::Lerp(color, color & 0xff000000, 0.1f);
            edge[0] = Color::Lerp(color, color & 0xff000000, 0.4f);
            edge[1] = Color::Lerp(color, color & 0xff000000, 0.7f);
            edge[2] = Color::Lerp(color, color | 0x00ffffff, 0.4f);
            edge[3] = Color::Lerp(color, color | 0x00ffffff, 0.7f);
            break;
        case 1:
            color = Color::Lerp(color, 0xff7f7f7f, 0.2f);
            edge[0] = Color::Lerp(color, color | 0x00ffffff, 0.2f);
            edge[1] = Color::Lerp(color, color | 0x00ffffff, 0.3f);
            edge[2] = Color::Lerp(color, color & 0xff000000, 0.2f);
            edge[3] = Color::Lerp(color, color & 0xff000000, 0.3f);
            break;
        case 2:
            edge[0] = Color::Lerp(color, color & 0xff000000, 0.4f);
            edge[1] = Color::Lerp(color, color & 0xff000000, 0.7f);
            edge[2] = Color::Lerp(color, color | 0x00ffffff, 0.4f);
            edge[3] = Color::Lerp(color, color | 0x00ffffff, 0.7f);
            break;
        }
    } else {
        switch (state & 7) {
        case 0:
            edge[0] = Color::Lerp(color, color | 0x00ffffff, 0.6f);
            edge[1] = Color::Lerp(color, color | 0x00ffffff, 0.9f);
            edge[2] = Color::Lerp(color, color & 0xff000000, 0.4f);
            edge[3] = Color::Lerp(color, color & 0xff000000, 0.7f);
            break;
        case 1:
            color = Color::Lerp(color, 0xff7f7f7f, 0.2f);
            edge[0] = Color::Lerp(color, color | 0x00ffffff, 0.2f);
            edge[1] = Color::Lerp(color, color | 0x00ffffff, 0.3f);
            edge[2] = Color::Lerp(color, color & 0xff000000, 0.2f);
            edge[3] = Color::Lerp(color, color & 0xff000000, 0.3f);
            break;
        case 3:
            color = Color::Lerp(color, color & 0xff000000, 0.1f);
            edge[0] = Color::Lerp(color, color & 0xff000000, 0.4f);
            edge[1] = Color::Lerp(color, color & 0xff000000, 0.7f);
            edge[2] = Color::Lerp(color, color | 0x00ffffff, 0.4f);
            edge[3] = Color::Lerp(color, color | 0x00ffffff, 0.7f);
            break;
        case 2:
            color = Color::Lerp(color, color | 0x00ffffff, 0.4f);
            edge[0] = Color::Lerp(color, color | 0x00ffffff, 0.6f);
            edge[1] = Color::Lerp(color, color | 0x00ffffff, 0.9f);
            edge[2] = Color::Lerp(color, color & 0xff000000, 0.4f);
            edge[3] = Color::Lerp(color, color & 0xff000000, 0.7f);
            break;
        }
    }
    uint32_t fill[4];
    fill[0] = color;
    fill[2] = color;
    fill[1] = color;
    fill[3] = color;
    GradientBox(c, rect, &inner.mLeft, (const float*)edge, (const float*)fill);
    c->SetColor(color);
    c->FillRectangle(inner.mLeft, inner.mTop, inner.mRight, inner.mBottom);
}
}}}  // namespace EA::UTFWin::Drawing

// @ 0x0095da40
namespace EA { namespace UTFWin { namespace Drawing {
void __cdecl DrawBevel(Canvas* c, const float* rect, uint32_t color, float width)
{
    BevelColors colInner(0);
    BevelColors colOuter(color);
    BevelRect outerHalf(rect);
    BevelRect outerFull(rect);
    outerHalf.Inflate(width * 0.5f, width * 0.5f);
    outerFull.Inflate(width, width);
    GradientBox(c, &outerHalf.mLeft, rect, (const float*)colOuter.mColor, (const float*)colInner.mColor);
    GradientBox(c, &outerFull.mLeft, &outerHalf.mLeft, (const float*)colInner.mColor, (const float*)colOuter.mColor);
}
}}}  // namespace EA::UTFWin::Drawing
