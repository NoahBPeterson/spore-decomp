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
#include "sse_helpers.h"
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
extern SerPropertyInfo g_spuiStdDrawableProps[8];                      // 0x15476d0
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
void BltEdgeStretch(Draw2D &, const RectT<float> &, const RectT<float> &, Image *, const RectT<float> &, Point2D_tmp); // 0x0095d000
}  // namespace Drawing
}}  // namespace EA::UTFWin
float *ScaleAndOffsetRect(float * __restrict dst, float *a, float *b, float *c);   // 0x008306e0

struct Point2F {
    float x, y;
    Point2F() {}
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
    virtual void Slot0();
    virtual void Slot1();
    virtual ~ImageInfoSerializableBase() {}
    virtual void *AsInterface(unsigned int);
    virtual void GetSerializationInfo(SerInfo &);
    virtual unsigned int GetClassId() const;
};

// cSPUIStdDrawableImageInfo (no generated header in src/game/include; size 0x98).
struct StdDrawableImageInfo : public ImageInfoResourceBase, public ImageInfoSerializableBase, public MultiHeapObject {
    uint32_t mRefCount;                      // +0x08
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
    StdDrawableImageInfo *Construct();                                 // 0x00830810
    void *ScalarDtor(unsigned int flags);                              // 0x00831030
    void CopyFrom(const StdDrawableImageInfo *src);                    // 0x008310a0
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
    uint32_t mDrawParams[4];                            // +0x12c (+0x138)
    RectT<float> mDrawArea;                             // +0x13c (+0x148)
    Point2F mOODrawAreaSize;                            // +0x14c (+0x158)
};

// cSPUIStdDrawable (no generated header in src/game/include; size 0x160).
struct SPUIStdDrawable : public CustomDrawable, public StdDrawableBody {
    void ConstructBase();                                                      // 0x00988420
    void DestroyBase();                                                        // 0x00987b10
    SPUIStdDrawable *Construct();                                              // 0x00830950
    void Destroy();                                                            // 0x00830b30
    __declspec(noinline) StdDrawableImageInfo *GetImageInfo(unsigned int index); // 0x00830c00
    virtual Image *GetImage(unsigned int index);                               // 0x00830c60
    virtual uint32_t GetImageColor(unsigned int index);                        // 0x00830c80
    Point2F GetImageScale(unsigned int index);                                 // 0x00830c90
    Point2F GetImageOffset(unsigned int index);                                // 0x00830cc0
    Image *GetImageIcon(unsigned int index);                                   // 0x00830cf0
    virtual uint32_t GetImageIconColor(unsigned int index);                    // 0x00830d10
    virtual uint32_t GetImageIconAlign(unsigned int index);                    // 0x00830d20
    float *GetImageIconScale(float *out, unsigned int index);                  // 0x00830d30
    float *GetImageIconOffset(float *out, unsigned int index);                 // 0x00830d60
    void DrawWithImageInfo(EA::UTFWin::Draw2D &draw, const RectT<float> &area, StdDrawableImageInfo *info,
                           unsigned int color, int mode);                      // 0x00830d90
    void SetImageColor(unsigned int index, uint32_t color);                    // 0x00831170
    void SetImageIconColor(unsigned int index, uint32_t color);                // 0x008311f0
    void SetImageIconAlign(unsigned int index, uint32_t align);                // 0x00831270
    void SetImageIconScale(unsigned int index, const float *scale);            // 0x008312f0
    void SetImageIconOffset(unsigned int index, const float *offset);          // 0x00831380
    StdDrawableImageInfo *PickImageInfo(unsigned int flags, StdDrawableImageInfo *dst); // 0x00831410
    float *GetNaturalSize(float *out, unsigned int index);                     // 0x00831530
    bool HitTest(int a, int b);                                                // 0x008315c0
    void EnsureImageInfo0();                                                   // 0x00831650
    void SetImageIcon(unsigned int index, Image *img);                         // 0x00831760
};
typedef char sizeof_check_SPUIStdDrawable[(sizeof(SPUIStdDrawable) == 0x160) ? 1 : -1];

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

static __forceinline void InitDropShadow(cDropShadowDescriptor *shadow)
{
    shadow->mSize = 0;
    shadow->mStrength = 2;
    shadow->mQuality = 3;
    shadow->mSizeX = 0.0f;
    shadow->mSizeY = 0.0f;
    shadow->mOffsetX = 0.0f;
    shadow->mOffsetY = 0.0f;
    shadow->mColor = 0;
    shadow->SetStrength(2);
}

// @ 0x00830810
StdDrawableImageInfo *StdDrawableImageInfo::Construct()
{
    ImageInfoVptrs *vptrs = reinterpret_cast<ImageInfoVptrs *>(this);
    *reinterpret_cast<void * volatile *>(&vptrs->vptr4) = &g_vtblContentValidation;
    mRefCount = 0;
    vptrs->vptr0 = &g_vtblImgInfo;
    vptrs->vptr4 = &g_vtblImgInfoSec;
    mpImage.mpObject = 0;
    mpIcon.mpObject = 0;
    mImageColor = 0xffffffff;
    mIconColor = 0xffffffff;
    mFlags1C = 1;
    mIconAlign = 1;
    mFlags24 = 1;
    mImageScale.x = 1.0f; mImageScale.y = 1.0f;
    mImageOffset.x = 0.0f; mImageOffset.y = 0.0f;
    mIconScale.x = 1.0f; mIconScale.y = 1.0f;
    mIconOffset.x = 0.0f; mIconOffset.y = 0.0f;

    InitDropShadow(&mShadowStroke);
    InitDropShadow(&mShadowHalo);
    return this;
}

// @ 0x00830910
#pragma optimize("", off)
void StdDrawableImageInfo::GetSerializationInfo(SerInfo &info)
{
    FUN_008304a0(&info, this);
    info.mClassId = GetClassId();
}
#pragma optimize("", on)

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
struct Drawable_00830950 : DrawableFirst_00830950, DrawableSecond_00830950, DrawableThird_00830950 {
    char mData[0x6c];
    Drawable_00830950();   // 0x00988420
};
struct ImageInfo_00830950 {
    virtual void AddRef();
    virtual void Release();
    char mData[0x94];
    ImageInfo_00830950();   // 0x00830810
};
struct ImageRef_00830950 {
    ImageInfo_00830950* mpObject;
    ImageRef_00830950() : mpObject(0) {}
    ImageRef_00830950& operator=(ImageInfo_00830950* object)
    {
        ImageInfo_00830950* const old = mpObject;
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
struct StdDrawable_00830950 : Drawable_00830950 {
    ImageInfo_00830950 mDefaultImage;   // +0x7c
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
    DestroyBase();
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
uint32_t SPUIStdDrawable::GetImageColor(unsigned int index)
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
uint32_t SPUIStdDrawable::GetImageIconColor(unsigned int index)
{
    return GetImageInfo(index)->mIconColor;
}

// @ 0x00830d20
uint32_t SPUIStdDrawable::GetImageIconAlign(unsigned int index)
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

// @ 0x00830d90
void SPUIStdDrawable::DrawWithImageInfo(EA::UTFWin::Draw2D &draw, const RectT<float> &area, StdDrawableImageInfo *info,
                                        unsigned int color, int mode)
{
    RectT<float> uvRect;
    uvRect.mLeft = 0.0f;
    uvRect.mTop = 0.0f;
    uvRect.mRight = 1.0f;
    uvRect.mBottom = 1.0f;

    RectT<float> edge;
    edge.mLeft = mSliceProportions.mLeft;
    edge.mTop = mSliceProportions.mTop;
    edge.mRight = 1.0f - mSliceProportions.mRight;
    edge.mBottom = 1.0f - mSliceProportions.mBottom;

    draw.SetColor(color);

    RectT<float> rect;
    if (mode == 0) {
        Image *image = info->mpImage.mpObject;
        ScaleAndOffsetRect(&rect.mLeft, const_cast<float *>(&area.mLeft), &info->mImageScale.x, &info->mImageOffset.x);
        switch (mScalingType) {
        case 1:
            draw.Blt(rect, image, uvRect);
            return;
        case 2:
            EA::UTFWin::Drawing::BltEdgeStretch(draw, rect, uvRect, image, edge, EA::UTFWin::Point2D_tmp(mScale.x, mScale.y));
            return;
        case 3:
            EA::UTFWin::Drawing::FUN_0095c5f0(draw, rect, uvRect, image, EA::UTFWin::Point2D_tmp(mScale.x, mScale.y),
                                          EA::UTFWin::Point2D_tmp(0.0f, 0.0f));
            return;
        case 4:
            EA::UTFWin::Drawing::FUN_0095ca40(draw, rect, uvRect, image, edge, EA::UTFWin::Point2D_tmp(mScale.x, mScale.y));
            return;
        }
        return;
    }
    if (mode != 1)
        return;

    Image *icon = info->mpIcon.mpObject;
    uint32_t flags = info->mFlags1C;
    float offset[2];
    offset[0] = info->mIconOffset.x + info->mImageOffset.x;
    float scale[2];
    scale[0] = info->mIconScale.x * info->mImageScale.x;
    scale[1] = info->mIconScale.y * info->mImageScale.y;
    offset[1] = info->mIconOffset.y + info->mImageOffset.y;
    if (flags == 0) {
        const int *size = reinterpret_cast<const int *>(icon->mSize);
        scale[0] = static_cast<float>(size[0]) * mOODrawAreaSize.x * scale[0];
        scale[1] = static_cast<float>(size[1]) * mOODrawAreaSize.y * scale[1];
    }
    ScaleAndOffsetRect(&rect.mLeft, const_cast<float *>(&area.mLeft), scale, offset);
    if (flags == 0) {
        rect.mLeft = static_cast<float>(iat_floor(rect.mLeft));
        rect.mRight = static_cast<float>(iat_floor(rect.mRight));
        rect.mTop = static_cast<float>(iat_floor(rect.mTop));
        rect.mBottom = static_cast<float>(iat_floor(rect.mBottom));
    }
    draw.Blt(rect, icon, uvRect);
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

// Readable member copy used throughout this file; the byte-exact retail version is FUN_008310a0 below.
void StdDrawableImageInfo::CopyFrom(const StdDrawableImageInfo *src)
{
    mpImage = src->mpImage.mpObject;
    mpIcon = src->mpIcon.mpObject;
    mImageColor = src->mImageColor;
    mIconColor = src->mIconColor;
    mFlags1C = src->mFlags1C;
    mIconAlign = src->mIconAlign;
    mFlags24 = src->mFlags24;
    mImageScale = src->mImageScale;
    mImageOffset = src->mImageOffset;
    mIconScale = src->mIconScale;
    mIconOffset = src->mIconOffset;
    mShadowStroke = src->mShadowStroke;
    mShadowHalo = src->mShadowHalo;
}

// Virtual-call views used by the lifted assignment operator (slots 0 = AddRef, 1 = Release).
struct ImageInfoVc0_s008310a0 { virtual void s0(); };
struct ImageInfoVc1_s008310a0 { virtual void s0(); virtual void s1(); };
struct ImageInfoVc2_s008310a0 { virtual void s0(); };
struct ImageInfoVc3_s008310a0 { virtual void s0(); virtual void s1(); };

// @ 0x008310a0
extern "C" int __fastcall FUN_008310a0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1011;
    int t1017;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1043;
    int t1047;
    int t1048;
    t1002 = (int)((int)(a4));
    t1004 = (int)(*(int*)((char*)(t1002) + 12));
    t1006 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1006) + 12));
    if (t1004 != t1008) {
        if (t1004 != (int)0) {
            t1011 = (int)(t1004);
            ((ImageInfoVc0_s008310a0*)(t1011))->s0();
        }
        *(int*)((char*)(t1006) + 12) = (int)(t1004);
        if (t1008 != (int)0) {
            t1017 = (int)(t1008);
            ((ImageInfoVc1_s008310a0*)(t1017))->s1();
        }
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 16));
    t1022 = (int)(*(int*)((char*)(t1006) + 16));
    if (t1021 != t1022) {
        if (t1021 != (int)0) {
            t1025 = (int)(t1021);
            ((ImageInfoVc2_s008310a0*)(t1025))->s0();
        }
        *(int*)((char*)(t1006) + 16) = (int)(t1021);
        if (t1022 != (int)0) {
            t1031 = (int)(t1022);
            ((ImageInfoVc3_s008310a0*)(t1031))->s1();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1002) + 20));
    *(int*)((char*)(t1006) + 20) = (int)(t1035);
    t1036 = (int)(*(int*)((char*)(t1002) + 24));
    *(int*)((char*)(t1006) + 24) = (int)(t1036);
    t1037 = (int)(*(int*)((char*)(t1002) + 28));
    *(int*)((char*)(t1006) + 28) = (int)(t1037);
    t1038 = (int)(*(int*)((char*)(t1002) + 32));
    *(int*)((char*)(t1006) + 32) = (int)(t1038);
    t1039 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1006) + 36) = (int)(t1039);
    *(float*)((char*)(t1006) + 40) = (float)(*(float*)((char*)(t1002) + 40));
    t1040 = (int)(t1002 + (int)72);
    t1041 = (int)(t1006 + (int)72);
    *(float*)((char*)(t1006) + 44) = (float)(*(float*)((char*)(t1002) + 44));
    t1043 = (int)(t1006);
    *(float*)((char*)(t1006) + 48) = (float)(*(float*)((char*)(t1002) + 48));
    *(float*)((char*)(t1006) + 52) = (float)(*(float*)((char*)(t1002) + 52));
    *(float*)((char*)(t1006) + 56) = (float)(*(float*)((char*)(t1002) + 56));
    *(float*)((char*)(t1006) + 60) = (float)(*(float*)((char*)(t1002) + 60));
    *(float*)((char*)(t1006) + 64) = (float)(*(float*)((char*)(t1002) + 64));
    *(float*)((char*)(t1006) + 68) = (float)(*(float*)((char*)(t1002) + 68));
    memcpy((void*)(t1041), (const void*)(t1040), (unsigned int)((int)40));
    t1047 = (int)(t1002 + (int)112);
    t1048 = (int)(t1006 + (int)112);
    memcpy((void*)(t1048), (const void*)(t1047), (unsigned int)((int)40));
    return (int)(t1043);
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
StdDrawableImageInfo *SPUIStdDrawable::PickImageInfo(unsigned int flags, StdDrawableImageInfo *dst)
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
float *SPUIStdDrawable::GetNaturalSize(float *out, unsigned int /*index*/)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    return out;
}

// @ 0x008315c0
bool SPUIStdDrawable::HitTest(int /*a*/, int /*b*/)
{
    return false;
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

// ---- helpers for cSPUIStdDrawable::Draw (lifted from s00831810) ----
struct Canvas_s00831810 { virtual void v0(); virtual void SetValue(int v); };   // Begin2D result, slot 1 = 0x4
struct RefImage_s00831810 { virtual void AddRef(); virtual void Release(); };
struct ARef_s00831810 {
    RefImage_s00831810 *p;
    ~ARef_s00831810() { if (p) p->Release(); }
};
struct DropShadowDesc_s00831810 {
    uint32_t mSize, mStrength, mQuality;
    float mOffsetX, mOffsetY, mSizeX, mSizeY, mSmoothness, mSaturation;
    uint32_t mColor;
    void SetStrength(uint32_t s);   // 0x00830150 (other TU)
};
extern "C" void __cdecl CopyWithQualityAdjustment(DropShadowDesc_s00831810 *dst, const DropShadowDesc_s00831810 *src, int quality); // 0x96e3a0

struct StdImageInfo_s00831810 {
    void *vt0, *vt4;
    int mRef;
    ARef_s00831810 mpImage;          // +0x0c
    ARef_s00831810 mpImageIcon;      // +0x10
    uint32_t mImageColor, mImageIconColor, mIconDrawMode;   // +0x14..
    uint32_t mShadowStrokeMode, mShadowHaloMode;            // +0x20, +0x24
    float mBgScale[2], mBgOffset[2], mIconScale[2], mIconOffset[2];
    DropShadowDesc_s00831810 mShadowStroke;   // +0x48
    DropShadowDesc_s00831810 mShadowHalo;     // +0x70
    StdImageInfo_s00831810();                 // 0x00830810 (other TU)
};

inline int FloatToInt_s00831810(float f)
{
    return (int)X87RoundToInt64(f);
}

struct RenderContext_s00831810 { Canvas_s00831810 *Begin2D(int flag); };   // 0x95bc10
struct DrawParams_s00831810 { uint32_t flags; uint32_t f4; uint32_t color; uint32_t fc; };
struct RectF_s00831810 {
    float l, t, r, b;
    bool operator==(const RectF_s00831810 &o) const { return l == o.l && t == o.t && r == o.r && b == o.b; }
    float Width() const { return r - l; }
    float Height() const { return b - t; }
    RectF_s00831810 &operator=(const RectF_s00831810 &o) { l = o.l; t = o.t; r = o.r; b = o.b; return *this; }
};

extern "C" void __cdecl DrawStdButton(Canvas_s00831810 *c, const RectF_s00831810 *r, uint32_t color, uint32_t state, float thickness); // 0x95d780
extern "C" void __cdecl DrawFocusRect(Canvas_s00831810 *c, const RectF_s00831810 *r, uint32_t color, float w);  // 0x95da40

struct DrawLayerPass_s00831810 {
    StdImageInfo_s00831810 *info;
    RefImage_s00831810 *image;
    uint32_t color;
    uint32_t isIcon;
    DropShadowDesc_s00831810 *shadow;
    bool enabled;
};

struct StdDrawable_s00831810 {
    char pad0[0x50];
    float mFocusWidth;          // +0x50
    char pad54[0x138 - 0x54];
    DrawParams_s00831810 mDrawParams;     // +0x138
    RectF_s00831810 mDrawArea;            // +0x148
    float mOOWidth, mOOHeight;  // +0x158
    void FillInfo(uint32_t flags, StdImageInfo_s00831810 *out);                                    // 0x831410
    void DrawLayer(Canvas_s00831810 *c, const RectF_s00831810 *r, StdImageInfo_s00831810 *info, uint32_t color, uint32_t isIcon); // 0x830d90
    void Draw(RenderContext_s00831810 *ctx, const RectF_s00831810 *area, const DrawParams_s00831810 *params);
};

// @ 0x00831810
void StdDrawable_s00831810::Draw(RenderContext_s00831810 *ctx, const RectF_s00831810 *area, const DrawParams_s00831810 *params)
{
    Canvas_s00831810 *canvas = ctx->Begin2D(0);
    canvas->SetValue(-1);
    mDrawParams = *params;
    StdImageInfo_s00831810 info;
    FillInfo(mDrawParams.flags, &info);
    if (!(mDrawArea == *area)) {
        mDrawArea = *area;
        mOOWidth = 1.0f / mDrawArea.Width() + 1e-6f;
        mOOHeight = 1.0f / mDrawArea.Height() + 1e-6f;
    }
    if (info.mpImage.p == 0 && info.mpImageIcon.p == 0) {
        DrawStdButton(canvas, &mDrawArea, params->color, params->flags & 0xf, 3.0f);
        if (params->flags & 0x10)
            DrawFocusRect(canvas, &mDrawArea, -1, mFocusWidth);
        return;
    }
    DrawLayerPass_s00831810 passes[6];
    passes[0].info = &info; passes[0].image = info.mpImage.p; passes[0].color = info.mImageColor;
    passes[0].isIcon = 0; passes[0].shadow = &info.mShadowHalo;
    passes[0].enabled = false;
    if (info.mShadowHaloMode == 1 || info.mShadowHaloMode == 2) passes[0].enabled = true;
    passes[1].info = &info; passes[1].image = info.mpImage.p; passes[1].color = info.mImageColor;
    passes[1].isIcon = 0; passes[1].shadow = &info.mShadowStroke;
    passes[1].enabled = false;
    if (info.mShadowStrokeMode == 1 || info.mShadowStrokeMode == 2) passes[1].enabled = true;
    passes[2].info = &info; passes[2].image = info.mpImage.p; passes[2].color = info.mImageColor;
    passes[2].isIcon = 0; passes[2].shadow = 0; passes[2].enabled = true;
    passes[3].info = &info; passes[3].image = info.mpImageIcon.p; passes[3].color = info.mImageIconColor;
    passes[3].isIcon = 1; passes[3].shadow = &info.mShadowHalo;
    passes[3].enabled = false;
    if (info.mShadowHaloMode == 1 || info.mShadowHaloMode == 3) passes[3].enabled = true;
    passes[4].info = &info; passes[4].image = info.mpImageIcon.p; passes[4].color = info.mImageIconColor;
    passes[4].isIcon = 1; passes[4].shadow = &info.mShadowStroke;
    passes[4].enabled = false;
    if (info.mShadowStrokeMode == 1 || info.mShadowStrokeMode == 3) passes[4].enabled = true;
    passes[5].info = &info; passes[5].image = info.mpImageIcon.p; passes[5].color = info.mImageIconColor;
    passes[5].isIcon = 1; passes[5].shadow = 0; passes[5].enabled = true;

    for (int off = 0; off < 6 * (int)sizeof(DrawLayerPass_s00831810); off += sizeof(DrawLayerPass_s00831810)) {
        DrawLayerPass_s00831810 &p = *(DrawLayerPass_s00831810 *)((char *)passes + off);
        if (p.image == 0 || !p.enabled)
            continue;
        if (p.shadow == 0) {
            DrawLayer(canvas, &mDrawArea, p.info, p.color, p.isIcon);
            continue;
        }
        DropShadowDesc_s00831810 d;
        d.mSize = 0; d.mStrength = 2; d.mQuality = 3;
        d.mOffsetX = 0.0f; d.mOffsetY = 0.0f; d.mSizeX = 0.0f; d.mSizeY = 0.0f;
        d.mColor = 0;
        d.SetStrength(2);
        CopyWithQualityAdjustment(&d, p.shadow, 1);
        float offX = d.mOffsetX, offY = d.mOffsetY;
        float negX = -d.mSizeX, negY = -d.mSizeY;
        float cenX = (negX + d.mSizeX) * 0.5f;
        float cenY = (negY + d.mSizeY) * 0.5f;
        uint32_t rgb = d.mColor & 0xffffff;
        float maxR2 = ((d.mSizeX - cenX) * (d.mSizeX - cenX) + (d.mSizeY - cenY) * (d.mSizeY - cenY)) + 1.0f;
        float dist = (float)sqrt((double)(d.mSizeX * d.mSizeX + d.mSizeY * d.mSizeY)) + 1.0f;
        for (float x = negX; x <= d.mSizeX; x += 1.0f) {
            for (float y = negY; y <= d.mSizeY; y += 1.0f) {
                float dx = (float)floor((double)(x + offX));
                float dy = (float)floor((double)(y + offY));
                if (dx != 0.0f || dy != 0.0f) {
                    RectF_s00831810 r;
                    r.l = mDrawArea.l + dx;
                    r.t = mDrawArea.t + dy;
                    r.r = mDrawArea.r + dx;
                    r.b = mDrawArea.b + dy;
                    float a = (d.mSaturation / dist) *
                              (1.0f - ((x - cenX) * (x - cenX) + (y - cenY) * (y - cenY)) / maxR2) + d.mSmoothness;
                    if (0.0f <= a) {
                        if (1.0f < a)
                            a = 1.0f;
                    } else {
                        a = 0.0f;
                    }
                    a = a * 255.0f;
                    uint32_t alpha = FloatToInt_s00831810(a);
                    DrawLayer(canvas, &r, p.info, (alpha << 24) + rgb, p.isIcon);
                }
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
struct ImageInfo2_s00831ef0 {
    void *vptr0, *vptr4;
    uint32_t r8;
    void *mpImage, *mpIcon;
    char  pad[0x84];
    void CopyFrom(const ImageInfo2_s00831ef0 *src);   // 0x008310a0 (other TU)
};
extern "C" void __cdecl FUN_00987900();           // 0x987900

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

struct ImageInfo2 {
    void    *vptr0, *vptr4;
    uint32_t r8;
    void    *mpImage, *mpIcon;
    char     pad[0x84];
    void CopyFrom(const ImageInfo2 *src);   // 0x008310a0 (other TU)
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
// @ 0x00831ef0
void DebugConsole::ResetImages()
{
    FUN_00987900();
    for (int i = 0; i < 8; ++i) {
        void *p = mImageInfos[i];
        if (p == 0) {
            void *def = (char *)this + 0x7c;
            void *old = mImageInfos[i];
            if (def != old) {
                if (def)
                    ((void (__thiscall *)(void *))(*(void ***)def)[0])(def);
                mImageInfos[i] = def;
                if (old)
                    ((void (__thiscall *)(void *))(*(void ***)old)[1])(old);
            }
        } else {
            ((ShadowDesc *)((char *)p + 0x70))->SetMode1(*(int *)((char *)p + 0x70));
            ((ShadowDesc *)((char *)p + 0x70))->SetMode2(*(int *)((char *)p + 0x74));
            ((ShadowDesc *)((char *)p + 0x48))->SetMode1(*(int *)((char *)p + 0x48));
            ((ShadowDesc *)((char *)p + 0x48))->SetMode2(*(int *)((char *)p + 0x4c));
        }
    }
    mbHasUserDefaults = 0;
    void *def = (char *)this + 0x7c;
    if (mImageInfos[0] == 0) {
        void *old = mImageInfos[0];
        if (def != old) {
            if (def)
                ((void (__thiscall *)(void *))(*(void ***)def)[0])(def);
            mImageInfos[0] = def;
            if (old)
                ((void (__thiscall *)(void *))(*(void ***)old)[1])(old);
        }
    }
    ((ImageInfo2 *)def)->CopyFrom((const ImageInfo2 *)mImageInfos[0]);
}

// @ 0x012fdfe0
void InitDefaultDropShadow()
{
    g_shadowDefaults.SetStrength(2);
}

// ---- globals for init_15477a4 (from _at_012f0000.cpp) ----
extern "C" char g_14150a8[];
extern "C" char g_141a7fc[];
extern "C" char g_15477a4[];
extern "C" char g_15477a8[];
extern "C" char g_15477ac[];
extern "C" char g_15477b0[];
extern "C" char g_15477b4[];
extern "C" char g_15477b8[];
extern "C" char g_15477bc[];
extern "C" char g_15477c0[];
extern "C" char g_15477c4[];
extern "C" char g_15477c8[];
extern "C" char g_15477cc[];
extern "C" char g_15477d0[];
extern "C" char g_15477d4[];
extern "C" char g_15477d8[];
extern "C" char g_15477dc[];
extern "C" char g_15477e0[];
extern "C" char g_15477e4[];
extern "C" char g_15477e8[];
extern "C" char g_15477ec[];
extern "C" char g_15477f0[];
extern "C" char g_15477f4[];
extern "C" char g_15477f8[];
extern "C" char g_15477fc[];
extern "C" char g_1547800[];
extern "C" char g_1547804[];
extern "C" char g_1547808[];
extern "C" char g_154780c[];
extern "C" char g_1547810[];
extern "C" char g_1547814[];
extern "C" char g_1547818[];
extern "C" char g_154781c[];
extern "C" char g_1547820[];
extern "C" char g_1547824[];
extern "C" char g_1547828[];
extern "C" char g_154782c[];
extern "C" char g_1547830[];
extern "C" char g_1547834[];
extern "C" char g_1547838[];
extern "C" char g_154783c[];
extern "C" char g_1547840[];
extern "C" char g_1547844[];
extern "C" char g_1547848[];
extern "C" char g_154784c[];
extern "C" char g_1547850[];
extern "C" char g_1547854[];
extern "C" char g_1547858[];
extern "C" char g_154785c[];
extern "C" char g_1547860[];
extern "C" char g_1547864[];
extern "C" char g_1547868[];
extern "C" char g_154786c[];
extern "C" char g_1547870[];
extern "C" char g_1547874[];
extern "C" char g_1547878[];
extern "C" char g_154787c[];
extern "C" char g_1547880[];
extern "C" char g_1547884[];
extern "C" char g_1547888[];
extern "C" char g_154788c[];
extern "C" char g_1547890[];
extern "C" char g_1547894[];
extern "C" char g_1547898[];
extern "C" char g_154789c[];
extern "C" char g_15478a0[];
extern "C" char g_15478a4[];
extern "C" char g_15478a8[];
extern "C" char g_15478ac[];
extern "C" char g_15478b0[];
extern "C" char g_15478b4[];
extern "C" char g_15478b8[];
extern "C" char g_15478bc[];
extern "C" char g_15478c0[];
extern "C" char g_15478c4[];

// @ 0x012fe000
void init_15477a4()
{
    *(int*)g_15477a4 = 1;
    *(int*)g_15477a8 = 0;
    *(void**)g_15477ac = (void*)g_14150a8; *(int*)g_15477b0 = 2; *(short*)g_15477b4 = 0x13; *(int*)g_15477b8 = 0x10; *(int*)g_15477bc = 1; *(int*)g_15477c0 = 0;
    *(int*)g_15477c4 = 0; *(int*)g_15477c8 = 3; *(short*)g_15477cc = 9; *(int*)g_15477d0 = 0x14; *(int*)g_15477d4 = 1; *(int*)g_15477d8 = 0;
    *(int*)g_15477dc = 0; *(int*)g_15477e0 = 4; *(short*)g_15477e4 = 9; *(int*)g_15477e8 = 0x18; *(int*)g_15477ec = 1; *(int*)g_15477f0 = 0;
    *(int*)g_15477f4 = 0; *(int*)g_15477f8 = 5; *(short*)g_15477fc = 9; *(int*)g_1547800 = 0x1c; *(int*)g_1547804 = 1; *(int*)g_1547808 = 0;
    *(int*)g_154780c = 0; *(int*)g_1547810 = 6; *(short*)g_1547814 = 0x11; *(int*)g_1547818 = 0x38; *(int*)g_154781c = 1; *(int*)g_1547820 = 0;
    *(int*)g_1547824 = 0; *(int*)g_1547828 = 7; *(short*)g_154782c = 0x11; *(int*)g_1547830 = 0x40; *(int*)g_1547834 = 1; *(int*)g_1547838 = 0;
    *(int*)g_154783c = 0; *(int*)g_1547840 = 8; *(short*)g_1547844 = 9; *(int*)g_1547848 = 0x20; *(int*)g_154784c = 1; *(int*)g_1547850 = 0;
    *(int*)g_1547854 = 0; *(int*)g_1547858 = 9; *(short*)g_154785c = 9; *(int*)g_1547860 = 0x24; *(int*)g_1547864 = 1; *(int*)g_1547868 = 0;
    *(void**)g_154786c = (void*)g_141a7fc; *(int*)g_1547870 = 0xa; *(short*)g_1547874 = 0x14; *(int*)g_1547878 = 0x48; *(int*)g_154787c = 1; *(int*)g_1547880 = 0;
    *(void**)g_1547884 = (void*)g_141a7fc; *(int*)g_1547888 = 0xb; *(short*)g_154788c = 0x14; *(int*)g_1547890 = 0x70; *(int*)g_1547894 = 1; *(int*)g_1547898 = 0;
    *(int*)g_154789c = 0; *(int*)g_15478a0 = 0xc; *(short*)g_15478a4 = 0x11; *(int*)g_15478a8 = 0x28; *(int*)g_15478ac = 1; *(int*)g_15478b0 = 0;
    *(int*)g_15478b4 = 0; *(int*)g_15478b8 = 0xd; *(short*)g_15478bc = 0x11; *(int*)g_15478c0 = 0x30; *(int*)g_15478c4 = 1;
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
