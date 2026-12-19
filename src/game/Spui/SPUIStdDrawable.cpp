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

// 0x008310a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s008310a0/s008310a0.cpp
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

// @ 0x012fdfe0
void InitDefaultDropShadow()
{
    g_shadowDefaults.SetStrength(2);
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
