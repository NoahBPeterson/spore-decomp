// src/game/Spui/SPUIStdDrawable.cpp -- migrated from slice(s) s012f64e0, s00830c00, s0082f9a0 by tools/migrate/rewrite.py
// Object file: Spui/SPUIStdDrawable.obj.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/COM/AutoRefCount.h"
#include "EA/RectT.h"
#include "EA/UTFWin/CustomDrawable.h"
#include "EA/UTFWin/Draw2D.h"
#include "EA/UTFWin/Image.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/SerInfo.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <new>
#include "sse_helpers.h"
struct IRenderMode;
double iat_floor(double);  // 0x011e0906

using EA::COM::AutoRefCount;
using EA::RectT;
using EA::UTFWin::CustomDrawable;
using EA::UTFWin::Image;
using EA::UTFWin::MultiHeapObject;
using EA::UTFWin::SerCustomPropInfo;
using EA::UTFWin::SerInfo;
using EA::UTFWin::SerPropertyInfo;
using EA::UTFWin::cDropShadowDescriptor;

struct StdDrawableImageInfo;
struct SPUIStdDrawable;

// External retail globals and callees (addresses in comments).
extern "C" cDropShadowDescriptor g_shadowDefaults;                         // 0x1547690
extern SerCustomPropInfo g_imageInfoPropInfo;                          // 0x141a690
SerPropertyInfo g_spuiStdDrawableProps[8];                             // 0x15476d0
SerPropertyInfo g_stdDrawableImageInfoProps[13];                       // 0x1547790
extern char g_vtblImgInfo;                                             // 0x141a760 (primary)
extern char g_vtblImgInfoSec;                                          // 0x141a750
extern char g_vtblDrawable;                                            // 0x141a7d8
extern char g_vtblDrawableSec;                                         // 0x141a7c0
extern char g_vtblDrawableThr;                                         // 0x141a780
extern char g_vtblEditorResource;                                      // 0x13eb938
extern char g_vtblContentValidation;                                   // 0x13ec458

extern "C" void __cdecl FUN_008304a0(SerInfo *, void *) throw(...);       // 0x8304a0

namespace EA { namespace UTFWin {
struct Point2D_tmp {
    float mX, mY;
    Point2D_tmp() {}
    Point2D_tmp(float x, float y) : mX(x), mY(y) {}
    Point2D_tmp(const Point2D_tmp &o) : mX(o.mX), mY(o.mY) {}
};
namespace Drawing {
extern "C" void FUN_0095c5f0(Draw2D &, const RectT<float> &, const RectT<float> &, Image *, Point2D_tmp, Point2D_tmp) throw(...);          // 0x0095c5f0
extern "C" void FUN_0095ca40(Draw2D &, const RectT<float> &, const RectT<float> &, Image *, const RectT<float> &, Point2D_tmp) throw(...);   // 0x0095ca40
}  // namespace Drawing
struct Canvas;
struct Image_s0095_d000;
namespace Drawing {
void __cdecl BltEdgeStretch(Canvas *, const float *dest, const float *edge, Image_s0095_d000 *, const float *uv, float sx, float sy); // 0x0095d000
void __cdecl DrawStdButton(Canvas *, const float *rect, uint32_t color, uint32_t state, float thickness);              // 0x0095d780
void __cdecl DrawBevel(Canvas *, const float *rect, uint32_t color, float width);                                      // 0x0095da40
}  // namespace Drawing
}}  // namespace EA::UTFWin
float *ScaleAndOffsetRect(float * __restrict dst, float *a, float *b, float *c);   // 0x008306e0

struct Point2F {
    float x, y;
    Point2F() {}
    Point2F(float x_, float y_) : x(x_), y(y_) {}
    Point2F(const Point2F &p) : x(p.x), y(p.y) {}
};

// EA::COM::FactoryRegistry (no generated header in src/game/include).
struct ComFactoryRegistry {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual StdDrawableImageInfo *CreateObject(unsigned int classId, unsigned int interfaceId, int a2, int a3); // slot 8 (+0x20)

    StdDrawableImageInfo *CreateImageInfo(unsigned int classId, AutoRefCount<StdDrawableImageInfo> *out, int a2, int a3); // 0x008304c0
};

extern "C" ComFactoryRegistry *__cdecl GetFactoryRegistry(void);       // 0x920090

// Base subobjects matching cSPUIStdDrawableImageInfo's two vtable pointers (+0x00 and +0x04).
struct ImageInfoResourceBase {
    virtual int AddRef();
    virtual int Release();
    virtual ~ImageInfoResourceBase() {}
};

struct ImageInfoSerializableBase {
    uint32_t mRefCount;                      // +0x08
    ImageInfoSerializableBase() : mRefCount(0) {}
    virtual void Slot0();
    virtual void Slot1();
    virtual ~ImageInfoSerializableBase() {}
    virtual void *AsInterface(unsigned int);
    virtual void GetSerializationInfo(SerInfo &);
    virtual unsigned int GetClassId() const;
};

// cSPUIStdDrawableImageInfo (no generated header in src/game/include; size 0x98).
struct StdDrawableImageInfo : public ImageInfoResourceBase, public ImageInfoSerializableBase, public MultiHeapObject {
    AutoRefCount<Image> mpImage;             // +0x0c
    AutoRefCount<Image> mpIcon;              // +0x10
    uint32_t mImageColor;                    // +0x14
    uint32_t mIconColor;                     // +0x18
    uint32_t mFlags1C;                       // +0x1c
    uint32_t mIconAlign;                     // +0x20
    uint32_t mFlags24;                       // +0x24
    Point2F mImageScale;                     // +0x28
    Point2F mImageOffset;                    // +0x30
    Point2F mIconScale;                      // +0x38
    Point2F mIconOffset;                     // +0x40
    cDropShadowDescriptor mShadowStroke;     // +0x48
    cDropShadowDescriptor mShadowHalo;       // +0x70

    virtual void GetSerializationInfo(SerInfo &info);
    __declspec(noinline) StdDrawableImageInfo() throw();                     // 0x00830810
    void *ScalarDtor(unsigned int flags);                              // 0x00831030
    __declspec(noinline) StdDrawableImageInfo &CopyFrom(const StdDrawableImageInfo *src); // 0x008310a0
};
typedef char sizeof_check_StdDrawableImageInfo[(sizeof(StdDrawableImageInfo) == 0x98) ? 1 : -1];

// QueryInterface/AsInterface stand-in: single vptr + pad, as the lifted slice saw the object.
struct cSPUIStdDrawableImageInfo_s00830430 {
    void *vptr;        // +0x00
    char  pad[0x94];
    void *QueryInterface(unsigned id);   // 0x00830430
};

// Raw vptr view for non-matching constructors / manual vptr restoration.
struct ImageInfoVptrs {
    void *vptr0;
    void *vptr4;
};

struct DrawableVptrs {
    void *vptr0;
    void *vptr4;
    int refCount;
    void *vptrC;
};

struct Batch2D;
struct RenderCtx { Batch2D *Begin2D(IRenderMode *mode); };   // 0x0095bc10; the batch is the EA::UTFWin::Draw2D

struct StdDrawParams {
    uint32_t mFlags;
    uint32_t mField4;
    uint32_t mColor;
    uint32_t mFieldC;
};

// Secondary IStdDrawable subobject at +0x0c of StdDrawable / cSPUIStdDrawable.
struct StdDrawableBody {
    virtual void SetScale(const float *scale);                         // 0x00830af0
    virtual Image *GetImage(unsigned int index) = 0;
    virtual uint32_t GetImageColor(unsigned int index) = 0;
    virtual uint32_t GetImageIconColor(unsigned int index) = 0;
    virtual uint32_t GetImageIconAlign(unsigned int index) = 0;
    void SetImage(unsigned int index, Image *img);                     // 0x008316b0

    AutoRefCount<Image> mpBaseImages[8];                // +0x04 (+0x10)
    int mScalingType;                                   // +0x24 (+0x30)
    RectT<float> mSliceProportions;                     // +0x28 (+0x34)
    Point2F mScale;                                     // +0x38 (+0x44)
    void *mHitMask;                                     // +0x40 (+0x4c)
    float mBevelWidth;                                  // +0x44 (+0x50)
    cDropShadowDescriptor mShadow;                      // +0x48 (+0x54)
    StdDrawableImageInfo mDefaultImageInfo;             // +0x70 (+0x7c)
    AutoRefCount<StdDrawableImageInfo> mImageInfos[8];  // +0x108 (+0x114)
    uint8_t mbHasUserDefaults;                          // +0x128 (+0x134)
    StdDrawParams mDrawParams;                          // +0x12c (+0x138)
    RectT<float> mDrawArea;                             // +0x13c (+0x148)
    Point2F mOODrawAreaSize;                            // +0x14c (+0x158)
};

// cSPUIStdDrawable (no generated header in src/game/include; size 0x160).
struct SPUIStdDrawable : public CustomDrawable, public StdDrawableBody {
    void ConstructBase();                                                      // 0x00988420
    SPUIStdDrawable *Construct();                                              // 0x00830950
    void Destroy();                                                            // 0x00830b30
    __declspec(noinline) StdDrawableImageInfo *GetImageInfo(unsigned int index); // 0x00830c00
    virtual Image *GetImage(unsigned int index);                               // 0x00830c60
    uint32_t GetImageColor(int index);                                         // 0x00830c80
    Point2F GetImageScale(unsigned int index);                                 // 0x00830c90
    Point2F GetImageOffset(unsigned int index);                                // 0x00830cc0
    Image *GetImageIcon(unsigned int index);                                   // 0x00830cf0
    uint32_t GetImageIconColor(int index);                                     // 0x00830d10
    uint32_t GetImageIconAlign(int index);                                     // 0x00830d20
    float *GetImageIconScale(float *out, unsigned int index);                  // 0x00830d30
    float *GetImageIconOffset(float *out, unsigned int index);                 // 0x00830d60
    void DrawWithImageInfo(EA::UTFWin::Draw2D &draw, const RectT<float> &area, StdDrawableImageInfo *info,
                           unsigned int color, int mode);                      // 0x00830d90
    void SetImageColor(unsigned int index, uint32_t color);                    // 0x00831170
    void SetImageIconColor(unsigned int index, uint32_t color);                // 0x008311f0
    void SetImageIconAlign(unsigned int index, uint32_t align);                // 0x00831270
    void SetImageIconScale(unsigned int index, const float *scale);            // 0x008312f0
    void SetImageIconOffset(unsigned int index, const float *offset);          // 0x00831380
    StdDrawableImageInfo *PickImageInfo(unsigned int flags, StdDrawableImageInfo *dst) throw(); // 0x00831410
    bool GetNaturalSize(float *out, unsigned int index, int unused);           // 0x00831530
    bool HitTest(int a, int b, int unused);                                    // 0x008315c0
    void EnsureImageInfo0();                                                   // 0x00831650
    void SetImageIcon(unsigned int index, Image *img);                         // 0x00831760
    void Draw(RenderCtx *context, const RectT<float> *area, const StdDrawParams *params); // 0x00831810
};
typedef char sizeof_check_SPUIStdDrawable[(sizeof(SPUIStdDrawable) == 0x160) ? 1 : -1];

struct DrawableFirst_00830950 {
    virtual void Slot0();
};
struct DrawableSecond_00830950 {
    virtual void Slot0();
    int mField8;   // +0x08
};
struct DrawableThird_00830950 {
    virtual void Slot0();
};
struct RetailStdDrawable : DrawableFirst_00830950, DrawableSecond_00830950, DrawableThird_00830950 {
    char mData[0x6c];
    RetailStdDrawable();   // 0x00988420
    bool HitTest(const RectT<float> &rect, const int *point, int flags); // 0x009880e0
    ~RetailStdDrawable();  // 0x00987b10
};

void FillDefaults(cDropShadowDescriptor *dst, const cDropShadowDescriptor *src); // 0x00830380

static __forceinline StdDrawableImageInfo *CreateImageInfoAt(
    const StdDrawableImageInfo *def, AutoRefCount<StdDrawableImageInfo> *slot)
{
    StdDrawableImageInfo *info = GetFactoryRegistry()->CreateImageInfo(0x540037e, slot, 0, 0);
    info->CopyFrom(def);
    return info;
}

// @ 0x00830380
void FillDefaults(cDropShadowDescriptor *dst, const cDropShadowDescriptor *src)
{
    if (dst->mColor == g_shadowDefaults.mColor) dst->mColor = src->mColor;
    if (dst->mSize == g_shadowDefaults.mSize) dst->mSize = src->mSize;
    if (dst->mStrength == g_shadowDefaults.mStrength) dst->mStrength = src->mStrength;
    if (dst->mQuality == g_shadowDefaults.mQuality) dst->mQuality = src->mQuality;
    if (dst->mSizeX == g_shadowDefaults.mSizeX) dst->mSizeX = src->mSizeX;
    if (dst->mSizeY == g_shadowDefaults.mSizeY) dst->mSizeY = src->mSizeY;
    if (dst->mSmoothness == g_shadowDefaults.mSmoothness) dst->mSmoothness = src->mSmoothness;
    if (dst->mSaturation == g_shadowDefaults.mSaturation) dst->mSaturation = src->mSaturation;
}

// @ 0x00830430
void *cSPUIStdDrawableImageInfo_s00830430::QueryInterface(unsigned id)
{
    switch (id) {
    case 0x5400186:
    case 0xee3f516e:
    case 0xeec58382:
        return this;
    case 0xae9cb0fa:
        return this;
    default:
        return 0;
    }
}

// @ 0x008304c0
__declspec(noinline) StdDrawableImageInfo *ComFactoryRegistry::CreateImageInfo(
    unsigned int classId, AutoRefCount<StdDrawableImageInfo> *out, int a2, int a3)
{
    StdDrawableImageInfo *instance = CreateObject(classId, 0x5400186, a2, a3);
    StdDrawableImageInfo *old = out->mpObject;
    if (instance != old) {
        if (instance)
            instance->AddRef();
        out->mpObject = instance;
        if (old) {
            old->Release();
            return out->mpObject;
        }
        return instance;
    }
    return old;
}

// @ 0x008306a0
void RefreshImageInfoShadows(StdDrawableImageInfo *info)
{
    info->mShadowHalo.SetSize(info->mShadowHalo.mSize);
    info->mShadowHalo.SetStrength(info->mShadowHalo.mStrength);
    info->mShadowStroke.SetSize(info->mShadowStroke.mSize);
    info->mShadowStroke.SetStrength(info->mShadowStroke.mStrength);
}

// @ 0x008306e0
float *ScaleAndOffsetRect(float * __restrict dst, float *a, float *b, float *c)
{
    float f1 = a[0]; dst[0] = f1;
    float f2 = a[1]; dst[1] = f2;
    float f3 = a[2]; dst[2] = f3;
    float f4 = a[3]; dst[3] = f4;
    float d6 = iat_floor(((b[0] - 1.0f) * (f3 - f1)) * 0.5f);
    float d7 = iat_floor(((b[1] - 1.0f) * (f4 - f2)) * 0.5f);
    float d8 = iat_floor(c[1]);
    float d9 = iat_floor(c[0]);
    dst[0] = (dst[0] - d6) + d9;
    dst[1] = (dst[1] - d7) + d8;
    dst[2] = (dst[2] + d9) + d6;
    dst[3] = (d8 + dst[3]) + d7;
    return dst;
}

inline EA::UTFWin::cDropShadowDescriptor::cDropShadowDescriptor()
    : mSize(0), mStrength(2), mQuality(3)
{
    mSizeX = 0.0f;
    mSizeY = 0.0f;
    mOffsetX = 0.0f;
    mOffsetY = 0.0f;
    mColor = 0;
    SetStrength(2);
}

// @ 0x00830810
StdDrawableImageInfo::StdDrawableImageInfo() throw()
    : mpImage(), mpIcon(), mImageColor(0xffffffff), mIconColor(0xffffffff), mFlags1C(1), mIconAlign(1), mFlags24(1),
      mImageScale(1.0f, 1.0f), mImageOffset(0.0f, 0.0f), mIconScale(1.0f, 1.0f), mIconOffset(0.0f, 0.0f)
{
}

// @ 0x00830910
#pragma optimize("", off)
void StdDrawableImageInfo::GetSerializationInfo(SerInfo &info)
{
    FUN_008304a0(&info, this);
    info.mClassId = GetClassId();
}
#pragma optimize("", on)

struct ImageRef_00830950 {
    StdDrawableImageInfo* mpObject;
    ImageRef_00830950() : mpObject(0) {}
    ImageRef_00830950& operator=(StdDrawableImageInfo* object)
    {
        StdDrawableImageInfo* const old = mpObject;
        if (object != old) {
            if (object)
                object->AddRef();
            mpObject = object;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct Area_00830950 {
    float mLeft, mTop, mRight, mBottom;
    Area_00830950(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
};
struct Size_00830950 {
    float x, y;
    Size_00830950(float a, float b) : x(a), y(b) {}
};
struct Params_00830950 {
    int mValues[3];
    unsigned int mColor;
    Params_00830950()
    {
        mValues[0] = 0;
        mValues[1] = 0;
        mValues[2] = 0;
        mColor = 0xffffffff;
    }
};
struct StdDrawable_00830950 : RetailStdDrawable {
    StdDrawableImageInfo mDefaultImage;   // +0x7c
    ImageRef_00830950 mImages[8];   // +0x114
    bool mbHasUserDefaults;   // +0x134
    Params_00830950 mDrawParams;   // +0x138
    Area_00830950 mDrawArea;   // +0x148
    Size_00830950 mDrawSize;   // +0x158
    virtual void Slot0();
    StdDrawable_00830950();
};
// @ 0x00830950
StdDrawable_00830950::StdDrawable_00830950()
    : mbHasUserDefaults(false), mDrawArea(0.0f, 0.0f, 0.0f, 0.0f), mDrawSize(1.0f, 1.0f)
{
    mDefaultImage.AddRef();
    for (int i = 0; i < 8; ++i)
        mImages[i] = &mDefaultImage;
}

// @ 0x00830af0
void StdDrawableBody::SetScale(const float *scale)
{
    mScale.x = scale[0];
    mScale.y = scale[1];
}

// @ 0x00830b30
void SPUIStdDrawable::Destroy()
{
    DrawableVptrs *vptrs = reinterpret_cast<DrawableVptrs *>(this);
    vptrs->vptr0 = &g_vtblDrawable;
    vptrs->vptr4 = &g_vtblDrawableSec;
    vptrs->vptrC = &g_vtblDrawableThr;

    for (int i = 0; i < 8; ++i) {
        StdDrawableImageInfo *info = mImageInfos[i];
        if (!info)
            continue;
        if (info->mpImage) {
            _ReadWriteBarrier();
            Image *img = info->mpImage;
            if (img) {
                info->mpImage.mpObject = 0;
                img->Release();
            }
        }
        info = mImageInfos[i];
        if (info->mpIcon) {
            _ReadWriteBarrier();
            Image *icon = info->mpIcon;
            if (icon) {
                info->mpIcon.mpObject = 0;
                icon->Release();
            }
        }
    }
    AutoRefCount<StdDrawableImageInfo> *slot = mImageInfos + 8;
    for (int i = 7; i >= 0; --i) {
        StdDrawableImageInfo *info = (--slot)->mpObject;
        if (info)
            info->Release();
    }
    if (mDefaultImageInfo.mpIcon)
        mDefaultImageInfo.mpIcon->Release();
    if (mDefaultImageInfo.mpImage)
        mDefaultImageInfo.mpImage->Release();
    ImageInfoVptrs *defVptrs = reinterpret_cast<ImageInfoVptrs *>(&mDefaultImageInfo);
    defVptrs->vptr4 = &g_vtblContentValidation;
    defVptrs->vptr0 = &g_vtblEditorResource;
    reinterpret_cast<RetailStdDrawable *>(this)->~RetailStdDrawable();
}

// @ 0x00830c00
StdDrawableImageInfo *SPUIStdDrawable::GetImageInfo(unsigned int index)
{
    StdDrawableImageInfo *def = &mDefaultImageInfo;
    if (index < 8) {
        if (mImageInfos[index].mpObject == 0) {
            _ReadWriteBarrier();
            StdDrawableImageInfo *old = mImageInfos[index].mpObject;
            if (def != old) {
                if (def)
                    def->AddRef();
                mImageInfos[index].mpObject = def;
                if (old)
                    old->Release();
            }
        }
        return mImageInfos[index].mpObject;
    }
    return def;
}

// @ 0x00830c60
Image *SPUIStdDrawable::GetImage(unsigned int index)
{
    AutoRefCount<Image> *slot = &GetImageInfo(index)->mpImage;
    _ReadWriteBarrier();
    return slot->mpObject;
}

// @ 0x00830c80
uint32_t SPUIStdDrawable::GetImageColor(int index)
{
    return GetImageInfo(index)->mImageColor;
}

// @ 0x00830c90
Point2F SPUIStdDrawable::GetImageScale(unsigned int index)
{
    return GetImageInfo(index)->mImageScale;
}

// @ 0x00830cc0
Point2F SPUIStdDrawable::GetImageOffset(unsigned int index)
{
    return GetImageInfo(index)->mImageOffset;
}

// @ 0x00830cf0
Image *SPUIStdDrawable::GetImageIcon(unsigned int index)
{
    AutoRefCount<Image> *slot = &GetImageInfo(index)->mpIcon;
    _ReadWriteBarrier();
    return slot->mpObject;
}

// @ 0x00830d10
uint32_t SPUIStdDrawable::GetImageIconColor(int index)
{
    return GetImageInfo(index)->mIconColor;
}

// @ 0x00830d20
uint32_t SPUIStdDrawable::GetImageIconAlign(int index)
{
    return GetImageInfo(index)->mIconAlign;
}

// @ 0x00830d30
float *SPUIStdDrawable::GetImageIconScale(float *out, unsigned int index)
{
    const Point2F &scale = GetImageInfo(index)->mIconScale;
    out[0] = scale.x;
    out[1] = scale.y;
    return out;
}

// @ 0x00830d60
float *SPUIStdDrawable::GetImageIconOffset(float *out, unsigned int index)
{
    const Point2F &offset = GetImageInfo(index)->mIconOffset;
    out[0] = offset.x;
    out[1] = offset.y;
    return out;
}

struct SliceRect_00830d90 : RectT<float> {      // a rectangle with the copy written out
    SliceRect_00830d90(const RectT<float> &other)
    {
        mLeft = other.mLeft;
        mTop = other.mTop;
        mRight = other.mRight;
        mBottom = other.mBottom;
    }
};
typedef void (__cdecl *BltEdgeStretchFn_00830d90)(EA::UTFWin::Draw2D &, const RectT<float> &, const RectT<float> &, Image *,
                                                 const RectT<float> &, EA::UTFWin::Point2D_tmp);

// @ 0x00830d90
void SPUIStdDrawable::DrawWithImageInfo(EA::UTFWin::Draw2D &draw, const RectT<float> &area, StdDrawableImageInfo *info,
                                        unsigned int color, int mode)
{
    RectT<float> uvRect;
    uvRect.mLeft = 0.0f;
    uvRect.mTop = 0.0f;
    uvRect.mRight = 1.0f;
    uvRect.mBottom = 1.0f;

    SliceRect_00830d90 edge(mSliceProportions);
    edge.mRight = 1.0f - edge.mRight;
    edge.mBottom = 1.0f - edge.mBottom;

    draw.SetColor(color);

    RectT<float> rect;
    Image *image;
    if (mode == 0) {
        image = info->mpImage.mpObject;
        ScaleAndOffsetRect(&rect.mLeft, const_cast<float *>(&area.mLeft), &info->mImageScale.x, &info->mImageOffset.x);
        const EA::UTFWin::Point2D_tmp &scale = reinterpret_cast<const EA::UTFWin::Point2D_tmp &>(mScale);
        switch (mScalingType) {
        case 1:
            draw.Blt(rect, image, uvRect);
            return;
        case 2:
            ((BltEdgeStretchFn_00830d90)&EA::UTFWin::Drawing::BltEdgeStretch)(draw, rect, uvRect, image, edge, scale);
            return;
        case 3:
            EA::UTFWin::Drawing::FUN_0095c5f0(draw, rect, uvRect, image, scale,
                                          EA::UTFWin::Point2D_tmp(0.0f, 0.0f));
            return;
        case 4:
            EA::UTFWin::Drawing::FUN_0095ca40(draw, rect, uvRect, image, edge, scale);
            return;
        }
        return;
    }
    if (mode != 1)
        return;

    image = info->mpIcon.mpObject;
    uint32_t flags = info->mFlags1C;
    float scale[2];
    float offset[2];
    scale[0] = info->mIconScale.x * info->mImageScale.x;
    scale[1] = info->mIconScale.y * info->mImageScale.y;
    offset[0] = info->mIconOffset.x + info->mImageOffset.x;
    offset[1] = info->mIconOffset.y + info->mImageOffset.y;
    if (flags == 0) {
        scale[0] = static_cast<float>(((const int *)image->mSize)[0]) * mOODrawAreaSize.x * scale[0];
        scale[1] = static_cast<float>(((const int *)image->mSize)[1]) * mOODrawAreaSize.y * scale[1];
    }
    ScaleAndOffsetRect(&rect.mLeft, const_cast<float *>(&area.mLeft), scale, offset);
    if (flags == 0) {
        rect.mLeft = static_cast<float>(iat_floor(rect.mLeft));
        rect.mRight = static_cast<float>(iat_floor(rect.mRight));
        rect.mTop = static_cast<float>(iat_floor(rect.mTop));
        rect.mBottom = static_cast<float>(iat_floor(rect.mBottom));
    }
    draw.Blt(rect, image, uvRect);
}

// @ 0x00831030
void *StdDrawableImageInfo::ScalarDtor(unsigned int flags)
{
    if (mpIcon)
        mpIcon->Release();
    if (mpImage)
        mpImage->Release();
    ImageInfoVptrs *vptrs = reinterpret_cast<ImageInfoVptrs *>(this);
    vptrs->vptr4 = &g_vtblContentValidation;
    vptrs->vptr0 = &g_vtblEditorResource;
    if (flags & 1)
        MultiHeapObject::operator delete(this);
    return this;
}

// @ 0x008310a0
StdDrawableImageInfo &StdDrawableImageInfo::CopyFrom(const StdDrawableImageInfo *src)
{
    mpImage = src->mpImage.mpObject;
    mpIcon = src->mpIcon.mpObject;
    mImageColor = src->mImageColor;
    mIconColor = src->mIconColor;
    mFlags1C = src->mFlags1C;
    mIconAlign = src->mIconAlign;
    mFlags24 = src->mFlags24;
    mImageScale.x = src->mImageScale.x;
    mImageScale.y = src->mImageScale.y;
    mImageOffset.x = src->mImageOffset.x;
    mImageOffset.y = src->mImageOffset.y;
    mIconScale.x = src->mIconScale.x;
    mIconScale.y = src->mIconScale.y;
    mIconOffset.x = src->mIconOffset.x;
    mIconOffset.y = src->mIconOffset.y;
    mShadowStroke = src->mShadowStroke;
    mShadowHalo = src->mShadowHalo;
    return *this;
}

// @ 0x00831170
void SPUIStdDrawable::SetImageColor(unsigned int index, uint32_t color)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo) {
        info = GetFactoryRegistry()->CreateImageInfo(0x540037e, &mImageInfos[index], 0, 0);
        info->CopyFrom(&mDefaultImageInfo);
    }
    info->mImageColor = color;
    int userDefaults;
    if (mbHasUserDefaults == 0 && index != 8)
        userDefaults = 0;
    else
        userDefaults = 1;
    mbHasUserDefaults = userDefaults;
}

// @ 0x008311f0
void SPUIStdDrawable::SetImageIconColor(unsigned int index, uint32_t color)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo) {
        info = GetFactoryRegistry()->CreateImageInfo(0x540037e, &mImageInfos[index], 0, 0);
        info->CopyFrom(&mDefaultImageInfo);
    }
    info->mIconColor = color;
    int userDefaults;
    if (mbHasUserDefaults == 0 && index != 8)
        userDefaults = 0;
    else
        userDefaults = 1;
    mbHasUserDefaults = userDefaults;
}

// @ 0x00831270
void SPUIStdDrawable::SetImageIconAlign(unsigned int index, uint32_t align)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo) {
        info = GetFactoryRegistry()->CreateImageInfo(0x540037e, &mImageInfos[index], 0, 0);
        info->CopyFrom(&mDefaultImageInfo);
    }
    info->mIconAlign = align;
    int userDefaults;
    if (mbHasUserDefaults == 0 && index != 8)
        userDefaults = 0;
    else
        userDefaults = 1;
    mbHasUserDefaults = userDefaults;
}

// @ 0x008312f0
void SPUIStdDrawable::SetImageIconScale(unsigned int index, const float *scale)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo) {
        info = GetFactoryRegistry()->CreateImageInfo(0x540037e, &mImageInfos[index], 0, 0);
        info->CopyFrom(&mDefaultImageInfo);
    }
    info->mIconScale.x = scale[0];
    info->mIconScale.y = scale[1];
    int userDefaults;
    if (mbHasUserDefaults == 0 && index != 8)
        userDefaults = 0;
    else
        userDefaults = 1;
    mbHasUserDefaults = userDefaults;
}

// @ 0x00831380
void SPUIStdDrawable::SetImageIconOffset(unsigned int index, const float *offset)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo) {
        info = GetFactoryRegistry()->CreateImageInfo(0x540037e, &mImageInfos[index], 0, 0);
        info->CopyFrom(&mDefaultImageInfo);
    }
    info->mIconOffset.x = offset[0];
    info->mIconOffset.y = offset[1];
    int userDefaults;
    if (mbHasUserDefaults == 0 && index != 8)
        userDefaults = 0;
    else
        userDefaults = 1;
    mbHasUserDefaults = userDefaults;
}

// @ 0x00831410
StdDrawableImageInfo *SPUIStdDrawable::PickImageInfo(unsigned int flags, StdDrawableImageInfo *dst) throw()
{
    StdDrawableImageInfo *info = &mDefaultImageInfo;
    switch (flags & 7) {
    case 0:
        if (flags & 8)
            info = GetImageInfo(4);
        else
            info = GetImageInfo(0);
        break;
    case 1:
        if (flags & 8)
            info = GetImageInfo(5);
        else
            info = GetImageInfo(1);
        break;
    case 2:
        if (flags & 8)
            info = GetImageInfo(6);
        else
            info = GetImageInfo(2);
        break;
    case 3:
        if (flags & 8)
            info = GetImageInfo(7);
        else
            info = GetImageInfo(3);
        break;
    }
    if (dst) {
        dst->CopyFrom(info);
        if (dst->mpImage.mpObject == 0)
            dst->mpImage = mDefaultImageInfo.mpImage.mpObject;
        if (dst->mpIcon.mpObject == 0)
            dst->mpIcon = mDefaultImageInfo.mpIcon.mpObject;
        FillDefaults(&dst->mShadowStroke, &mDefaultImageInfo.mShadowStroke);
        FillDefaults(&dst->mShadowHalo, &mDefaultImageInfo.mShadowHalo);
    }
    return info;
}

// @ 0x00831530
bool SPUIStdDrawable::GetNaturalSize(float *out, unsigned int index, int /*unused*/)
{
    // Raw storage: retail releases the two images itself and runs no destructor.
    unsigned int storage[sizeof(StdDrawableImageInfo) / sizeof(unsigned int)];
    ::new (storage) StdDrawableImageInfo;
    StdDrawableImageInfo &info = *reinterpret_cast<StdDrawableImageInfo *>(storage);
    PickImageInfo(index, &info);

    Image *img = *static_cast<Image *volatile *>(&info.mpImage.mpObject);
    Image *icon = *static_cast<Image *volatile *>(&info.mpIcon.mpObject);
    if (img) {
        const int *size = reinterpret_cast<const int *>(img->mSize);
        out[0] = (float)size[0];
        out[1] = (float)size[1];
        if (icon)
            icon->Release();
        img->Release();
        return true;
    }
    if (icon)
        icon->Release();
    return false;
}

// @ 0x008315c0
bool SPUIStdDrawable::HitTest(int a, int b, int /*unused*/)
{
    // Raw storage: retail releases the two images itself and runs no destructor.
    unsigned int storage[sizeof(StdDrawableImageInfo) / sizeof(unsigned int)];
    ::new (storage) StdDrawableImageInfo;
    StdDrawableImageInfo &info = *reinterpret_cast<StdDrawableImageInfo *>(storage);
    PickImageInfo(mDrawParams.mFlags, &info);

    float rect[4];
    ScaleAndOffsetRect(rect, reinterpret_cast<float *>(a), &info.mImageScale.x, &info.mImageOffset.x);
    bool hit = reinterpret_cast<RetailStdDrawable *>(this)->HitTest(*reinterpret_cast<RectT<float> *>(rect),
                                                                  reinterpret_cast<const int *>(b),
                                                                  reinterpret_cast<int>(&mDrawParams));

    if (info.mpIcon.mpObject)
        info.mpIcon.mpObject->Release();
    if (info.mpImage.mpObject)
        info.mpImage.mpObject->Release();
    return hit;
}

// @ 0x00831650
void SPUIStdDrawable::EnsureImageInfo0()
{
    if (mbHasUserDefaults != 0)
        return;
    StdDrawableImageInfo *def = &mDefaultImageInfo;
    if (mImageInfos[0].mpObject == 0) {
        _ReadWriteBarrier();
        StdDrawableImageInfo *old = mImageInfos[0].mpObject;
        if (def != old) {
            if (def)
                def->AddRef();
            mImageInfos[0].mpObject = def;
            if (old)
                old->Release();
        }
    }
    def->CopyFrom(mImageInfos[0].mpObject);
}

// @ 0x008316b0
void StdDrawableBody::SetImage(unsigned int index, Image *img)
{
    __assume(this != 0);
    SPUIStdDrawable *self = static_cast<SPUIStdDrawable *>(this);
    StdDrawableImageInfo *info = self->GetImageInfo(index);
    if (index < 8) {
        StdDrawableImageInfo *def = &mDefaultImageInfo;
        if (info == def)
            info = CreateImageInfoAt(def, &mImageInfos[index]);
    }
    info->mpImage = img;
    int v;
    if (mbHasUserDefaults == 0 && index != 8)
        v = 0;
    else
        v = 1;
    mbHasUserDefaults = v;
    self->EnsureImageInfo0();
}

// @ 0x00831760
void SPUIStdDrawable::SetImageIcon(unsigned int index, Image *img)
{
    StdDrawableImageInfo *info = GetImageInfo(index);
    if (index < 8 && info == &mDefaultImageInfo)
        info = CreateImageInfoAt(&mDefaultImageInfo, &mImageInfos[index]);
    info->mpIcon = img;
    int v;
    if (mbHasUserDefaults == 0 && index != 8)
        v = 0;
    else
        v = 1;
    mbHasUserDefaults = v;
    EnsureImageInfo0();
}

// ---- helpers for cSPUIStdDrawable::Draw ----
// Image reference that releases its object at the end of its scope.
struct ScopedImageRef {
    Image *mpObject;
    ~ScopedImageRef() { if (mpObject) mpObject->Release(); }
    operator Image *() const { return mpObject; }
};

// StdDrawableImageInfo as Draw holds it on the stack: only the two image references are destroyed.
struct ScopedImageInfo {
    void *mVptr0;
    void *mVptr4;
    uint32_t mRefCount;                      // +0x08
    ScopedImageRef mpImage;                  // +0x0c
    ScopedImageRef mpIcon;                   // +0x10
    uint32_t mImageColor;                    // +0x14
    uint32_t mIconColor;                     // +0x18
    uint32_t mIconDrawMode;                  // +0x1c
    uint32_t mShadowStrokeMode;              // +0x20
    uint32_t mShadowHaloMode;                // +0x24
    Point2F mImageScale;                     // +0x28
    Point2F mImageOffset;                    // +0x30
    Point2F mIconScale;                      // +0x38
    Point2F mIconOffset;                     // +0x40
    uint32_t mShadowStroke[10];              // +0x48 (cDropShadowDescriptor)
    uint32_t mShadowHalo[10];                // +0x70 (cDropShadowDescriptor)
    ScopedImageInfo();                       // 0x00830810

    StdDrawableImageInfo *Get() { return reinterpret_cast<StdDrawableImageInfo *>(this); }
    const cDropShadowDescriptor *Stroke() const { return reinterpret_cast<const cDropShadowDescriptor *>(mShadowStroke); }
    const cDropShadowDescriptor *Halo() const { return reinterpret_cast<const cDropShadowDescriptor *>(mShadowHalo); }
};
typedef char sizeof_check_ScopedImageInfo[(sizeof(ScopedImageInfo) == 0x98) ? 1 : -1];

// When a shadow is drawn: for both layers, for the image only, or for the icon only.
enum { kShadowBoth = 1, kShadowImage = 2, kShadowIcon = 3 };

struct DrawLayerPass {
    StdDrawableImageInfo *mpInfo;
    Image *mpImage;
    uint32_t mColor;
    uint32_t mIsIcon;
    const cDropShadowDescriptor *mpShadow;
    bool mbEnabled;
};

struct OffsetRect : public RectT<float> {
    OffsetRect(const RectT<float> &rect)
    {
        mLeft = rect.mLeft;
        mTop = rect.mTop;
        mRight = rect.mRight;
        mBottom = rect.mBottom;
    }
    OffsetRect &Offset(float dx, float dy)
    {
        mLeft += dx;
        mTop += dy;
        mBottom += dy;
        mRight += dx;
        return *this;
    }
};

static inline bool SameRect(const RectT<float> &a, const RectT<float> &b)
{
    return a.mLeft == b.mLeft && a.mTop == b.mTop && a.mRight == b.mRight && a.mBottom == b.mBottom;
}

static inline void CopyRect(RectT<float> &dst, const RectT<float> &src)
{
    dst.mLeft = src.mLeft;
    dst.mTop = src.mTop;
    dst.mRight = src.mRight;
    dst.mBottom = src.mBottom;
}

static inline float RectWidth(const RectT<float> &rect) { return rect.mRight - rect.mLeft; }
static inline float RectHeight(const RectT<float> &rect) { return rect.mBottom - rect.mTop; }

// @ 0x00831810
void SPUIStdDrawable::Draw(RenderCtx *context, const RectT<float> *area, const StdDrawParams *params)
{
    EA::UTFWin::Draw2D *draw = reinterpret_cast<EA::UTFWin::Draw2D *>(context->Begin2D(0));
    draw->SetColor(0xffffffff);
    mDrawParams = *params;

    ScopedImageInfo info;
    PickImageInfo(mDrawParams.mFlags, info.Get());

    if (!SameRect(mDrawArea, *area)) {
        CopyRect(mDrawArea, *area);
        mOODrawAreaSize.x = 1.0f / RectWidth(mDrawArea) + 1e-6f;
        mOODrawAreaSize.y = 1.0f / RectHeight(mDrawArea) + 1e-6f;
    }

    if (!info.mpImage && !info.mpIcon) {
        EA::UTFWin::Canvas *const canvas = reinterpret_cast<EA::UTFWin::Canvas *>(draw);
        EA::UTFWin::Drawing::DrawStdButton(canvas, &mDrawArea.mLeft, params->mColor, params->mFlags & 0xf, 3.0f);
        if (params->mFlags & 0x10)
            EA::UTFWin::Drawing::DrawBevel(canvas, &mDrawArea.mLeft, 0xffffffff, mBevelWidth);
        return;
    }

    DrawLayerPass passes[6] = {
        { info.Get(), info.mpImage, info.mImageColor, 0, info.Halo(),
          info.mShadowHaloMode == kShadowBoth || info.mShadowHaloMode == kShadowImage },
        { info.Get(), info.mpImage, info.mImageColor, 0, info.Stroke(),
          info.mShadowStrokeMode == kShadowBoth || info.mShadowStrokeMode == kShadowImage },
        { info.Get(), info.mpImage, info.mImageColor, 0, 0, true },
        { info.Get(), info.mpIcon, info.mIconColor, 1, info.Halo(),
          info.mShadowHaloMode == kShadowBoth || info.mShadowHaloMode == kShadowIcon },
        { info.Get(), info.mpIcon, info.mIconColor, 1, info.Stroke(),
          info.mShadowStrokeMode == kShadowBoth || info.mShadowStrokeMode == kShadowIcon },
        { info.Get(), info.mpIcon, info.mIconColor, 1, 0, true },
    };

    for (int i = 0; i < 6; ++i) {
        if (passes[i].mpImage && passes[i].mbEnabled) {
            if (passes[i].mpShadow) {
                cDropShadowDescriptor shadow;
                cDropShadowDescriptor::CopyWithQualityAdjustment(&shadow, passes[i].mpShadow, cDropShadowDescriptor::kImage);

                // Draw the image once for each pixel of the shadow's area, fading out from the centre.
                const float reach = (float)sqrt(shadow.mSizeX * shadow.mSizeX + shadow.mSizeY * shadow.mSizeY) + 1.0f;
                const float sizeX = shadow.mSizeX;
                const float offsetX = shadow.mOffsetX;
                const float startX = -sizeX;
                const float offsetY = shadow.mOffsetY;
                const float centerX = (startX + sizeX) * 0.5f;
                const float sizeY = shadow.mSizeY;
                const float startY = -sizeY;
                const float endY = sizeY;
                const float centerY = (startY + sizeY) * 0.5f;
                const float maxDistanceSq = (shadow.mSizeX - centerX) * (shadow.mSizeX - centerX)
                                          + (shadow.mSizeY - centerY) * (shadow.mSizeY - centerY) + 1.0f;
                const uint32_t rgb = shadow.mColor & 0xffffff;

                for (float x = startX; x <= sizeX; x += 1.0f) {
                    for (float y = startY; y <= endY; y += 1.0f) {
                        const float dx = (float)floor((double)(x + offsetX));
                        const float dy = (float)floor((double)(y + offsetY));
                        if (dx != 0.0f || dy != 0.0f) {
                            const RectT<float> &rect = OffsetRect(mDrawArea).Offset(dx, dy);
                            const float distanceSq = (x - centerX) * (x - centerX) + (y - centerY) * (y - centerY);
                            const Point2F fade(1.0f - distanceSq / maxDistanceSq, shadow.mSaturation / reach);
                            float opacity = fade.x * fade.y + shadow.mSmoothness;
                            if (opacity < 0.0f)
                                opacity = 0.0f;
                            else if (opacity > 1.0f)
                                opacity = 1.0f;
                            const uint32_t alpha = (uint32_t)(int)X87RoundToInt64(opacity * 255.0f);
                            DrawWithImageInfo(*draw, rect, passes[i].mpInfo, (alpha << 24) + rgb, passes[i].mIsIcon);
                        }
                    }
                }
            } else {
                DrawWithImageInfo(*draw, mDrawArea, passes[i].mpInfo, passes[i].mColor, passes[i].mIsIcon);
            }
        }
    }
}

// ---- ResetImages helpers (lifted from s00831810) ----
struct ShadowDesc_s00831ef0 {
    uint32_t mode1, mode2, f8, fc, f10;
    float    s14, s18, s1c, s20;
    uint32_t f24;
    void SetMode1(int mode);   // 0x00830280 (other TU)
    void SetMode2(int mode);   // 0x00830150 (other TU)
};
struct StdDrawable {
    void FUN_00987900();   // 0x987900
};

struct DebugConsole_s00831ef0 {
    void *mImageInfos[8]; // +0x114
    uint8_t mbHasUserDefaults; // +0x134
    char  pad135[0xdb];  // +0x135..+0x210
    void  ResetImages();      // 0x00831ef0
};

// Declarations the functions below use (from s00831810.cpp).
struct ShadowDesc {
    uint32_t mode1, mode2, f8, fc, f10;
    float    s14, s18, s1c, s20;
    uint32_t f24;
    void SetMode1(int mode);   // 0x00830280 (other TU)
    void SetMode2(int mode);   // 0x00830150 (other TU)
};

// The console's timer slot (+0x10): the low/high pair is tested as a unit and the
// same object provides the restart / stop helpers the retail code calls.
struct ConsoleTimer {
    union {
        struct { uint32_t mLow, mHigh; };
        long long mStarted;
    };
    uint32_t mExtra8;               // +0x08
    uint32_t mExtraC;               // +0x0c
    unsigned mUnits;                // +0x10
    float mScale;                   // +0x14
    void Start();                   // 0x00435480
    void Stop();         // 0x0093a2e0
    long long GetElapsedTicks();    // 0x0093a3a0
    double GetElapsed() { return (double)GetElapsedTicks() * mScale; }
};

struct DebugConsole {
    void    *vptr0;        // +0x000
    void    *vptr4;        // +0x004
    uint32_t r8;           // +0x008
    void    *mpAlloc;      // +0x00c
    ConsoleTimer mTimer;   // +0x010..+0x028
    char     pad28[8];     // +0x028..+0x030
    float    fDuration;    // +0x030
    float    f34;          // +0x034
    uint8_t  b38;          // +0x038
    uint8_t  mbFlag39;     // +0x039
    char     pad3a[2];     // +0x03a
    uint32_t mBehaviourId; // +0x03c
    char     mAnimator[0x20]; // +0x040..+0x060
    void    *mpRectProvider;  // +0x060
    void    *f64;          // +0x064
    char     pad68[0x14];  // +0x068..+0x07c
    char     mInfoInline[0xc];  // +0x07c
    void    *mpOwnerWidth;      // +0x088
    char     mInfoTail[0x88];   // +0x08c..+0x114
    void    *mImageInfos[8]; // +0x114
    uint8_t  mbHasUserDefaults; // +0x134
    char     pad135[0xdb];  // +0x135..+0x210
    void    *mpText;        // +0x210

    void  ResetImages();      // 0x00831ef0
    DebugConsole *Ctor();           // 0x008320d0
    void  Dtor();             // 0x00832160
    bool  CheckTimeout();     // 0x008321d0
    bool  SetTextProperty(struct PropOut *out, int kind, const struct StrVal *val);   // 0x00832010
    bool  StateCheck();       // 0x00832370
    void  Update();           // 0x008326c0
    bool  LayoutCheck(bool animate);    // 0x00832230
    void  RefreshValues();          // 0x008324d0
    void  ApplyPending();           // 0x00832580
    void  Dtor2();            // 0x00832710
    void *GetImageInfo(int index);   // 0x00830c00 (other TU)
};

struct PropOut { uint32_t pad0; uint32_t *mpSlot; };

struct StrVal  { uint32_t mInstance; uint32_t pad4; uint32_t mTable; };

// ---------------------------------------------------------------- 0x00831ef0
struct il2c_vc0_s00831ef0 {
    virtual void s0();
};
struct il2c_vc1_s00831ef0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00831ef0 {
    virtual void s0();
};
struct il2c_vc3_s00831ef0 {
    virtual void s0(); virtual void s1();
};
struct C_00830150_s00831ef0 { void FUN_00830150(unsigned int); };
// @ 0x00831ef0
void DebugConsole::ResetImages()
{
    ((StdDrawable*)this)->FUN_00987900();
    int t1009 = (int)this + 276;
    int t1063 = t1009;
    int t25 = 8;
    do {
        int t1010 = *(int*)t1009;
        if (t1010 == 0) {
            int t1011 = *(volatile int*)t1009;
            int t1012 = (int)this + 124;
            if (t1012 != t1011) {
                if (t1012 != 0) {
                    ((il2c_vc0_s00831ef0*)t1012)->s0();
                }
                *(int*)t1009 = t1012;
                if (t1011 != 0) {
                    ((il2c_vc1_s00831ef0*)t1011)->s1();
                }
            }
        } else {
            int t1026 = t1010 + 112;
            ((EA::UTFWin::cDropShadowDescriptor*)t1026)->SetSize((unsigned int)((unsigned int)*(int*)((char*)t1010 + 112)));
            ((C_00830150_s00831ef0*)t1026)->FUN_00830150((unsigned int)*(int*)((char*)t1010 + 116));
            int t1037 = t1010 + 72;
            ((EA::UTFWin::cDropShadowDescriptor*)t1037)->SetSize((unsigned int)((unsigned int)*(int*)((char*)t1010 + 72)));
            ((C_00830150_s00831ef0*)t1037)->FUN_00830150((unsigned int)*(int*)((char*)t1010 + 76));
        }
        t1009 = t1009 + 4;
        t25 = t25 - 1;
    } while (t25 != 0);
    mbHasUserDefaults = 0;
    int t1048 = (int)this + 124;
    if (*(int*)t1063 == 0) {
        int t1049 = *(volatile int*)t1063;
        if (t1048 != t1049) {
            if (t1048 != 0) {
                ((il2c_vc2_s00831ef0*)t1048)->s0();
            }
            *(int*)t1063 = t1048;
            if (t1049 != 0) {
                ((il2c_vc3_s00831ef0*)t1049)->s1();
            }
        }
    }
    ((StdDrawableImageInfo*)t1048)->CopyFrom((StdDrawableImageInfo const *)((unsigned int)*(int*)t1063));
}

// @ 0x012fdfe0
void InitDefaultDropShadow()
{
    g_shadowDefaults.SetStrength(2);
}

// ---- globals for init_15477a4 (from _at_012f0000.cpp) ----
extern "C" char g_14150a8[];
extern "C" char g_141a7fc[];
// @ 0x012fe000
void init_15477a4()
{
    g_stdDrawableImageInfoProps[0].count = 1;
    g_stdDrawableImageInfoProps[1].name = 0; g_stdDrawableImageInfoProps[1].custom = (SerCustomPropInfo*)g_14150a8; g_stdDrawableImageInfoProps[1].id = 2; g_stdDrawableImageInfoProps[1].type = 0x13; g_stdDrawableImageInfoProps[1].offset = 0x10; g_stdDrawableImageInfoProps[1].count = 1;
    g_stdDrawableImageInfoProps[2].name = 0; g_stdDrawableImageInfoProps[2].custom = 0; g_stdDrawableImageInfoProps[2].id = 3; g_stdDrawableImageInfoProps[2].type = 9; g_stdDrawableImageInfoProps[2].offset = 0x14; g_stdDrawableImageInfoProps[2].count = 1;
    g_stdDrawableImageInfoProps[3].name = 0; g_stdDrawableImageInfoProps[3].custom = 0; g_stdDrawableImageInfoProps[3].id = 4; g_stdDrawableImageInfoProps[3].type = 9; g_stdDrawableImageInfoProps[3].offset = 0x18; g_stdDrawableImageInfoProps[3].count = 1;
    g_stdDrawableImageInfoProps[4].name = 0; g_stdDrawableImageInfoProps[4].custom = 0; g_stdDrawableImageInfoProps[4].id = 5; g_stdDrawableImageInfoProps[4].type = 9; g_stdDrawableImageInfoProps[4].offset = 0x1c; g_stdDrawableImageInfoProps[4].count = 1;
    g_stdDrawableImageInfoProps[5].name = 0; g_stdDrawableImageInfoProps[5].custom = 0; g_stdDrawableImageInfoProps[5].id = 6; g_stdDrawableImageInfoProps[5].type = 0x11; g_stdDrawableImageInfoProps[5].offset = 0x38; g_stdDrawableImageInfoProps[5].count = 1;
    g_stdDrawableImageInfoProps[6].name = 0; g_stdDrawableImageInfoProps[6].custom = 0; g_stdDrawableImageInfoProps[6].id = 7; g_stdDrawableImageInfoProps[6].type = 0x11; g_stdDrawableImageInfoProps[6].offset = 0x40; g_stdDrawableImageInfoProps[6].count = 1;
    g_stdDrawableImageInfoProps[7].name = 0; g_stdDrawableImageInfoProps[7].custom = 0; g_stdDrawableImageInfoProps[7].id = 8; g_stdDrawableImageInfoProps[7].type = 9; g_stdDrawableImageInfoProps[7].offset = 0x20; g_stdDrawableImageInfoProps[7].count = 1;
    g_stdDrawableImageInfoProps[8].name = 0; g_stdDrawableImageInfoProps[8].custom = 0; g_stdDrawableImageInfoProps[8].id = 9; g_stdDrawableImageInfoProps[8].type = 9; g_stdDrawableImageInfoProps[8].offset = 0x24; g_stdDrawableImageInfoProps[8].count = 1;
    g_stdDrawableImageInfoProps[9].name = 0; g_stdDrawableImageInfoProps[9].custom = (SerCustomPropInfo*)g_141a7fc; g_stdDrawableImageInfoProps[9].id = 0xa; g_stdDrawableImageInfoProps[9].type = 0x14; g_stdDrawableImageInfoProps[9].offset = 0x48; g_stdDrawableImageInfoProps[9].count = 1;
    g_stdDrawableImageInfoProps[10].name = 0; g_stdDrawableImageInfoProps[10].custom = (SerCustomPropInfo*)g_141a7fc; g_stdDrawableImageInfoProps[10].id = 0xb; g_stdDrawableImageInfoProps[10].type = 0x14; g_stdDrawableImageInfoProps[10].offset = 0x70; g_stdDrawableImageInfoProps[10].count = 1;
    g_stdDrawableImageInfoProps[11].name = 0; g_stdDrawableImageInfoProps[11].custom = 0; g_stdDrawableImageInfoProps[11].id = 0xc; g_stdDrawableImageInfoProps[11].type = 0x11; g_stdDrawableImageInfoProps[11].offset = 0x28; g_stdDrawableImageInfoProps[11].count = 1;
    g_stdDrawableImageInfoProps[12].name = 0; g_stdDrawableImageInfoProps[12].custom = 0; g_stdDrawableImageInfoProps[12].id = 0xd; g_stdDrawableImageInfoProps[12].type = 0x11; g_stdDrawableImageInfoProps[12].offset = 0x30; g_stdDrawableImageInfoProps[12].count = 1;
}

// @ 0x012fe300
#pragma optimize("", off)
void InitStdDrawableSerProperties()
{
    g_spuiStdDrawableProps[0].count = 1;
    g_spuiStdDrawableProps[1].name = 0;
    g_spuiStdDrawableProps[1].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[1].id = 0x54010a1; g_spuiStdDrawableProps[1].type = 0x13; g_spuiStdDrawableProps[1].offset = offsetof(SPUIStdDrawable, mImageInfos[1]); g_spuiStdDrawableProps[1].count = 1;
    g_spuiStdDrawableProps[2].name = 0;
    g_spuiStdDrawableProps[2].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[2].id = 0x54010a2; g_spuiStdDrawableProps[2].type = 0x13; g_spuiStdDrawableProps[2].offset = offsetof(SPUIStdDrawable, mImageInfos[2]); g_spuiStdDrawableProps[2].count = 1;
    g_spuiStdDrawableProps[3].name = 0;
    g_spuiStdDrawableProps[3].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[3].id = 0x54010a3; g_spuiStdDrawableProps[3].type = 0x13; g_spuiStdDrawableProps[3].offset = offsetof(SPUIStdDrawable, mImageInfos[3]); g_spuiStdDrawableProps[3].count = 1;
    g_spuiStdDrawableProps[4].name = 0;
    g_spuiStdDrawableProps[4].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[4].id = 0x54010a4; g_spuiStdDrawableProps[4].type = 0x13; g_spuiStdDrawableProps[4].offset = offsetof(SPUIStdDrawable, mImageInfos[4]); g_spuiStdDrawableProps[4].count = 1;
    g_spuiStdDrawableProps[5].name = 0;
    g_spuiStdDrawableProps[5].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[5].id = 0x54010a5; g_spuiStdDrawableProps[5].type = 0x13; g_spuiStdDrawableProps[5].offset = offsetof(SPUIStdDrawable, mImageInfos[5]); g_spuiStdDrawableProps[5].count = 1;
    g_spuiStdDrawableProps[6].name = 0;
    g_spuiStdDrawableProps[6].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[6].id = 0x54010a6; g_spuiStdDrawableProps[6].type = 0x13; g_spuiStdDrawableProps[6].offset = offsetof(SPUIStdDrawable, mImageInfos[6]); g_spuiStdDrawableProps[6].count = 1;
    g_spuiStdDrawableProps[7].name = 0;
    g_spuiStdDrawableProps[7].custom = &g_imageInfoPropInfo; g_spuiStdDrawableProps[7].id = 0x54010a7; g_spuiStdDrawableProps[7].type = 0x13; g_spuiStdDrawableProps[7].offset = offsetof(SPUIStdDrawable, mImageInfos[7]); g_spuiStdDrawableProps[7].count = 1;
}
#pragma optimize("", on)
