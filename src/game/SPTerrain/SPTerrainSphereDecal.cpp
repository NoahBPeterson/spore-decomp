// src/game/SPTerrain/SPTerrainSphereDecal.cpp -- migrated from slice(s) s00fae800, s00fad550, s00fac5c0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSphereDecal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainSphereDecal.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTextureInstance.h"
#include "EA/Swarm/cTransform.h"
#include "cSPTransform.h"
#include "rw/graphics/IndexBuffer.h"
#include "rw/graphics/Mesh.h"
#include "rw/graphics/VertexBuffer.h"
#include "rw/graphics/VertexDescriptor.h"
#include <math.h>
#include <string.h>
#include <intrin.h>

#pragma intrinsic(_InterlockedExchangeAdd)

// unnamed retail callees and globals (address in the comment)
extern void FreeArr(void* p);                                         // 0x00f47380, operator delete[] (cdecl)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern void* kVtblTerrainSphereDecal[];                               // 0x01491090
extern void* kVtblRefCountTemplate[];                                 // 0x013ef094

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33f;

struct U32Pair { uint32_t a, b; };
extern const uint8_t kDecalAxisSwizzle[][4];                          // 0x01491030
extern const U32Pair kDecalFacePairs[];                               // 0x016ca3d4

namespace SP {
struct RectVal {
    float mLeft, mTop, mRight, mBottom;
    RectVal() {}
    RectVal(const RectVal& o) : mLeft(o.mLeft), mTop(o.mTop), mRight(o.mRight), mBottom(o.mBottom) {}
};
class cTerrainEditor {
public:
    uint8_t SynthesizeAboveTextureDecal(cTerrainSphere* sphere, cTerrainSphereDecal* decal,
                                        const float* pair, int index, RectVal box, int param3); // 0x00f691d0
};
cTerrainEditor* TerrainEditor();                                      // 0x00f48a70
extern float gDecalAngleScale;                                        // 0x016ca638
void FixupDecalTransform(EA::Swarm::cTransform* xf);                  // 0x00fad1d0
void __fastcall AssignMatrix33(Mat33f* dst, int /*edx*/, const Mat33f* src);                      // 0x0041cb40
void __fastcall AssignTransform(EA::Swarm::cTransform* dst, int /*edx*/, const cSPTransform* src); // 0x00537dc0
void __fastcall GetTextureImageResource(EA::AutoRefCount<cTextureInstance>* dst, int /*edx*/, unsigned int id); // 0x00576650
}  // namespace SP

// @ 0x00fad140
namespace SP {
bool cTerrainSphereDecal::GetBBoxForFace(int face, EA::RectT<float>& out)
{
    for (uint32_t i = 0; i < mFaceArray.size(); ++i) {
        if (static_cast<unsigned int>(face) == mFaceArray[i].mFace) {
            const EA::RectT<float>& r = mFaceArray[i].mBoundingBoxFace;
            out.mLeft = r.mLeft;
            out.mTop = r.mTop;
            out.mRight = r.mRight;
            out.mBottom = r.mBottom;
            return true;
        }
    }
    return false;
}
}  // namespace SP

namespace SP {
struct V3 : Vec3f {
    V3 Cross(V3 b) const {
        const float* p = &x;
        V3 r;
        r.x = p[1] * b.z - p[2] * b.y;
        r.y = p[2] * b.x - p[0] * b.z;
        r.z = p[0] * b.y - p[1] * b.x;
        return r;
    }
    float Dot(const V3& b) const { const float* p = &x; return p[0]*b.x + p[1]*b.y + p[2]*b.z; }
    V3 Normalized() const {
        float xx = x * x;
        float inv = 1.0f / sqrtf((xx + z * z) + y * y);
        V3 r; r.x = x * inv; r.y = y * inv; r.z = z * inv; return r;
    }
    V3 NormalizedE() const {
        float zz = z * z; float xx = x * x;
        float inv = 1.0f / sqrtf((xx + zz) + y * y);
        V3 r; float* rp = &r.x; rp[0] = x * inv; rp[1] = y * inv; rp[2] = z * inv; return r;
    }
};
struct Mat33Init {
    V3 xAxis, yAxis, zAxis;
    Mat33Init(const Mat33f& src); // 0x0041cb40
};
static inline V3 MulS(const Vec3f& v, float s) {
    V3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r;
}

// @ 0x00fad1d0
void FixupDecalTransform(EA::Swarm::cTransform* pNode)
{
    Mat33Init m(pNode->mRotation);
    const Vec3f& t = pNode->mTranslation;
    float invZ = 1.0f / sqrtf(t.x * t.x + t.y * t.y + t.z * t.z + 1e-8f);
    V3 zAxis;
    zAxis.z = t.z * invZ;
    zAxis.y = t.y * invZ;
    zAxis.x = t.x * invZ;
    m.zAxis = MulS(t, invZ);
    float dotA = fabsf(m.xAxis.Dot(zAxis));
    float dotB = fabsf(m.yAxis.Dot(zAxis));
    if (dotA < dotB) {
        m.yAxis = m.zAxis.Cross(m.xAxis).Normalized();
        m.xAxis = m.yAxis.Cross(m.zAxis);
    } else {
        m.xAxis = m.yAxis.Cross(m.zAxis).NormalizedE();
        m.yAxis = m.zAxis.Cross(m.xAxis);
    }
    *reinterpret_cast<Mat33Init*>(&pNode->mRotation) = m;
    pNode->mFlags |= EA::Swarm::cTransform::kHasRotation;
    ++pNode->mModificationCount;
}
}  // namespace SP
// @ 0x00fad4f0
void __fastcall DestroyTerrainSphereDecal(SP::cTerrainSphereDecal* self)
{
    void** vptr = reinterpret_cast<void**>(self);
    *vptr = kVtblTerrainSphereDecal;
    _ReadWriteBarrier();
    SP::cTextureInstance* p = self->mpTexture.mpObject;
    if (p != 0) {
        volatile long* refCount = reinterpret_cast<volatile long*>(&p->mRefCount);
        _InterlockedDecrement(refCount);
        if (_InterlockedExchangeAdd(refCount, 0) < 1)
            _InterlockedExchangeAdd(refCount, 1);
        else
            _InterlockedExchangeAdd(refCount, 0);
    }
    SP::cTerrainSphereDecal::tFaceInfo* faces = self->mFaceArray.mpBegin;
    if (faces != 0 && reinterpret_cast<int*>(faces)[-1] != 0)
        FreeArr(faces);
    *vptr = kVtblRefCountTemplate;
}

// @ 0x00fad550
bool __fastcall DispatchTerrainSphereStaticDecal(SP::cTerrainSphereDecal* self, int /*edx*/, int index, int param3)
{
    SP::cTerrainMapSet* mapSet = self->mpParentSphere->GetMapSet();

    float t1 = self->mPosition.mU * 2.0f - 1.0f;
    float h = ((mapSet->mWaterDelta + mapSet->mWaterHeight) * mapSet->mMaxHeight) + mapSet->mRadius;
    const uint8_t* __restrict swz = kDecalAxisSwizzle[self->mPosition.mFace >> 1];
    float t2 = self->mPosition.mV * 2.0f - 1.0f;
    float inv = 1.0f / sqrtf(t2 * t2 + t1 * t1 + 1.0f);
    float s = (self->mPosition.mFace & 1) ? -inv : inv;

    cSPVector3 pos;
    float* __restrict axis = &pos.x;
    axis[swz[0]] = s * t1;
    axis[swz[1]] = inv * t2;
    axis[swz[2]] = s;

    if (h > self->mpTerrainMapSet->GetHeightAt(pos))
        self->mFlags |= SP::cTerrainSphereDecal::kEnabled;
    else
        self->mFlags &= ~SP::cTerrainSphereDecal::kEnabled;

    for (uint32_t i = 0; i < self->mFaceArray.size(); i++) {
        if (static_cast<unsigned int>(index) == self->mFaceArray[i].mFace) {
            U32Pair pair = kDecalFacePairs[self->mFaceArray[i].mFace];
            return SP::TerrainEditor()->SynthesizeAboveTextureDecal(
                self->mpParentSphere, self,
                reinterpret_cast<const float*>(&pair),
                self->mFaceArray[i].mFace,
                *reinterpret_cast<const SP::RectVal*>(&self->mFaceArray[i].mBoundingBoxFace),
                param3);
        }
    }
    return true;
}

namespace SP {
struct Mat33Ctor : Mat33f {
    Mat33Ctor() {}
    void CopyFrom(const Mat33f* src);                                 // 0x0041cb40
};
static inline Vec3f VecAdd(const Vec3f& a, const Vec3f& b) {
    Vec3f r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
static inline Vec3f VecScale(const Vec3f& v, float s) {
    Vec3f r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r;
}
static inline float VecDot(const Vec3f& a, const Vec3f& b) {
    return (a.x * b.x + a.z * b.z) + a.y * b.y;
}
struct DecalTransform {
    unsigned short mFlags;
    unsigned short mModificationCount;
    Vec3f mTranslation;
    float mScale;
    Mat33Ctor mRotation;
    __forceinline void CopyFrom(const EA::Swarm::cTransform& o) {
        mFlags = o.mFlags;
        mModificationCount = o.mModificationCount;
        const float* sp = &o.mTranslation.x;
        float* dp = &mTranslation.x;
        dp[0] = sp[0]; dp[1] = sp[1]; dp[2] = sp[2];
        mScale = o.mScale;
        mRotation.CopyFrom(&o.mRotation);
    }
    __forceinline const Vec3f& Translation() const { return mTranslation; }
    __forceinline const Mat33f& Rotation() const { return mRotation; }
    __forceinline float Scale() const { return mScale; }
};
struct CubeCoordLocal {
    float mU;
    float mV;
    int mFace;
};

// @ 0x00fae800
void cTerrainSphereDecal::UpdateDecal()
{
    float angle = mTurns * gDecalAngleScale;
    float fSin = sinf(angle);
    float fCos = cosf(angle);
    float fRepeat = (mType == 9) ? 1.0f : mAspect;

    DecalTransform xf;
    xf.CopyFrom(mTransform);
    FixupDecalTransform(reinterpret_cast<EA::Swarm::cTransform*>(&xf));

    float sU;
    Vec3f uRow = VecAdd(VecScale(xf.Rotation().xAxis, fCos), VecScale(xf.Rotation().yAxis, fSin));
    Vec3f vRow = VecAdd(VecScale(xf.Rotation().xAxis, -fSin), VecScale(xf.Rotation().yAxis, fCos));
    sU = 0.5f / xf.Scale();
    Vec3f dirU = VecScale(uRow, sU);
    Vec3f dirV = VecScale(vRow, -0.5f / (xf.Scale() * fRepeat));

    mShaderDataDecalState.mDirScaleU.w = 0.5f - VecDot(xf.Translation(), dirU);
    reinterpret_cast<Vec3f&>(mShaderDataDecalState.mDirScaleU) = dirU;
    reinterpret_cast<Vec3f&>(mShaderDataDecalState.mDirScaleV) = dirV;
    mShaderDataDecalState.mDirScaleV.w = 0.5f - VecDot(xf.Translation(), dirV);

    const Vec3f& t = xf.Translation();
    float fAbsX = fabsf(t.x);
    float fAbsY = fabsf(t.y);
    float fAbsZ = fabsf(t.z);
    CubeCoordLocal pos;
    if (fAbsZ >= fAbsX && fAbsZ >= fAbsY) {
        pos.mU = (t.x / t.z + 1.0f) * 0.5f;
        pos.mV = (t.y / fAbsZ + 1.0f) * 0.5f;
        pos.mFace = (t.z >= 0.0f) ? 0 : 1;
    } else if (fAbsY >= fAbsX) {
        pos.mU = (t.z / t.y + 1.0f) * 0.5f;
        pos.mV = (t.x / fAbsY + 1.0f) * 0.5f;
        pos.mFace = (t.y >= 0.0f) ? 4 : 5;
    } else {
        pos.mU = (t.y / t.x + 1.0f) * 0.5f;
        pos.mV = (t.z / fAbsX + 1.0f) * 0.5f;
        pos.mFace = (t.x >= 0.0f) ? 2 : 3;
    }

    float fMapRad = mpParentSphere->GetMapSet()->mRadius;
    float fUSize = xf.Scale() / ((fMapRad * gDecalAngleScale) * 0.25f);
    float fVSize = fUSize * fRepeat;

    if (mPosition.mU != pos.mU || mPosition.mV != pos.mV || mPosition.mFace != pos.mFace ||
        mUSizeInput != fUSize || mVSizeInput != fVSize) {
        mUSizeInput = fUSize;
        mVSizeInput = fVSize;
        mUSize = fUSize;
        mVSize = fVSize;
        reinterpret_cast<CubeCoordLocal&>(mPosition) = pos;
        if (fUSize > fVSize)
            mDecalRadius = fUSize * 0.55f;
        else
            mDecalRadius = fVSize * 0.55f;
        SetFaceInfoArray(*reinterpret_cast<const cSPTransform*>(&xf), fRepeat);
    }
}
}  // namespace SP

namespace {
struct cTextureRefOps : EA::AutoRefCount<SP::cTextureInstance> {
    void GetImageResource(unsigned int id);                           // 0x00576650
};
struct cDecalFlagsOps {
    unsigned int mBits;
    bool test(int i) const { return ((mBits >> i) & 1) != 0; }
    void set(int i, bool v) {
        if (v)
            mBits |= (1u << i);
        else
            mBits &= ~(1u << i);
    }
};
struct cTerrainSphereLocal : SP::cTerrainSphere {
    void GrowDecalFaceUpdateBBox(int face, SP::RectVal box);          // 0x00f98620
};
}  // namespace

// @ 0x00faec70
void __fastcall InitTerrainSphereDecal(SP::cTerrainSphereDecal* self, int /*edx*/, int id, unsigned int textureId,
                                       SP::cTerrainSphere* sphere, const cSPTransform* xf, float turns, bool flag)
{
    self->mRefCount = static_cast<unsigned int>(id);
    reinterpret_cast<cTextureRefOps*>(&self->mpTexture)->GetImageResource(textureId);
    self->mpParentSphere = sphere;
    self->mpTerrainMapSet = sphere->GetMapSet();
    reinterpret_cast<cSPTransform&>(self->mTransform) = *xf;
    self->mTurns = turns;

    cDecalFlagsOps* flags = reinterpret_cast<cDecalFlagsOps*>(&self->mFlags);
    flags->set(3, flag);
    flags->set(1, false);

    if (flags->test(3)) {
        self->UpdateDecal();
        for (uint32_t i = 0; i < static_cast<uint32_t>(self->mFaceArray.mpEnd - self->mFaceArray.mpBegin); ++i) {
            if (self->mpParentSphere->GetMapSet())
                static_cast<cTerrainSphereLocal*>(self->mpParentSphere)->GrowDecalFaceUpdateBBox(
                    self->mFaceArray[i].mFace,
                    *reinterpret_cast<const SP::RectVal*>(&self->mFaceArray[i].mBoundingBoxFace));
        }
    }
}
