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

static Vec3f CrossVec(Vec3f a, Vec3f b)
{
    Vec3f r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}

static Vec3f NormVec(Vec3f v)
{
    float inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    Vec3f r;
    r.x = v.x * inv;
    r.y = v.y * inv;
    r.z = v.z * inv;
    return r;
}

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

// @ 0x00fad1d0
namespace SP {
void FixupDecalTransform(EA::Swarm::cTransform* pNode)
{
    Mat33f m;
    AssignMatrix33(&m, 0, &pNode->mRotation);

    Vec3f zAxis;
    zAxis.x = pNode->mTranslation.x;
    float invZ = 1.0f / sqrtf(zAxis.x * zAxis.x +
                              pNode->mTranslation.z * pNode->mTranslation.z +
                              pNode->mTranslation.y * pNode->mTranslation.y + 1e-8f);
    zAxis.x = zAxis.x * invZ;
    zAxis.y = pNode->mTranslation.y * invZ;
    zAxis.z = pNode->mTranslation.z * invZ;
    m.zAxis = zAxis;

    Vec3f xAxis = m.xAxis;
    Vec3f yAxis = m.yAxis;

    float dotA = fabsf(xAxis.x * zAxis.x + xAxis.y * zAxis.y + xAxis.z * zAxis.z);
    float dotB = fabsf(yAxis.x * zAxis.x + yAxis.y * zAxis.y + yAxis.z * zAxis.z);

    if (dotB <= dotA) {
        // Rebuild the x row from y x z, then y from z x x.
        xAxis = NormVec(CrossVec(yAxis, zAxis));
        m.xAxis = xAxis;
        yAxis = CrossVec(zAxis, xAxis);
        m.yAxis = yAxis;
    } else {
        // Rebuild the y row from z x x, then x from y x z.
        yAxis = NormVec(CrossVec(zAxis, xAxis));
        m.yAxis = yAxis;
        xAxis = CrossVec(yAxis, zAxis);
        m.xAxis = xAxis;
    }

    pNode->mFlags |= EA::Swarm::cTransform::kHasRotation;
    ++pNode->mModificationCount;
    pNode->mRotation = m;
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

// @ 0x00fae800
namespace SP {
void cTerrainSphereDecal::UpdateDecal()
{
    float angle = mTurns * gDecalAngleScale;
    float fSin = sinf(angle);
    float fCos = cosf(angle);
    float fRepeat = (mType == 9) ? 1.0f : mAspect;

    EA::Swarm::cTransform xf = mTransform;
    Mat33f rot;
    AssignMatrix33(&rot, 0, &mTransform.mRotation);
    FixupDecalTransform(&xf);

    float fNegSin = -fSin;
    float fHalfScale = 0.5f / xf.mScale;
    float f12 = (rot.xAxis.x * fCos + rot.yAxis.x * fSin) * fHalfScale;
    float f13 = (rot.xAxis.y * fCos + rot.yAxis.y * fSin) * fHalfScale;
    float f7 = (rot.xAxis.z * fCos + rot.yAxis.z * fSin) * fHalfScale;
    float fNegHalf = -0.5f / (xf.mScale * fRepeat);
    float f10 = (rot.xAxis.x * fNegSin + rot.yAxis.x * fCos) * fNegHalf;
    float f14 = (rot.xAxis.y * fNegSin + rot.yAxis.y * fCos) * fNegHalf;
    float f8 = (rot.xAxis.z * fNegSin + rot.yAxis.z * fCos) * fNegHalf;

    float fAbsX = fabsf(xf.mTranslation.x);
    float fAbsY = fabsf(xf.mTranslation.y);
    float fAbsZ = fabsf(xf.mTranslation.z);

    mShaderDataDecalState.mDirScaleU.w = 0.5f - ((xf.mTranslation.x * f12 + xf.mTranslation.z * f7) +
                                                 xf.mTranslation.y * f13);
    mShaderDataDecalState.mDirScaleU.x = f12;
    mShaderDataDecalState.mDirScaleU.y = f13;
    mShaderDataDecalState.mDirScaleU.z = f7;
    mShaderDataDecalState.mDirScaleV.x = f10;
    mShaderDataDecalState.mDirScaleV.y = f14;
    mShaderDataDecalState.mDirScaleV.w = 0.5f - ((xf.mTranslation.x * f10 + xf.mTranslation.z * f8) +
                                                 xf.mTranslation.y * f14);
    mShaderDataDecalState.mDirScaleV.z = f8;

    float fU;
    float fV;
    int face;
    if (fAbsZ < fAbsX || fAbsZ < fAbsY) {
        if (fAbsY < fAbsX) {
            fU = (xf.mTranslation.y / xf.mTranslation.x + 1.0f) * 0.5f;
            fV = (xf.mTranslation.z / fAbsX + 1.0f) * 0.5f;
            face = (xf.mTranslation.x < 0.0f) ? 3 : 2;
        } else {
            fU = (xf.mTranslation.z / xf.mTranslation.y + 1.0f) * 0.5f;
            fV = (xf.mTranslation.x / fAbsY + 1.0f) * 0.5f;
            face = (xf.mTranslation.y < 0.0f) ? 5 : 4;
        }
    } else {
        fU = (xf.mTranslation.x / xf.mTranslation.z + 1.0f) * 0.5f;
        fV = (xf.mTranslation.y / fAbsZ + 1.0f) * 0.5f;
        face = (xf.mTranslation.z < 0.0f) ? 1 : 0;
    }

    float fUSize = xf.mScale /
                   ((mpParentSphere->GetMapSet()->mRadius * gDecalAngleScale) * 0.25f);
    float fVSize = fUSize * fRepeat;

    if (mPosition.mU != fU || mPosition.mV != fV || mPosition.mFace != face ||
        mUSizeInput != fUSize || mVSizeInput != fVSize) {
        mPosition.mU = fU;
        mPosition.mV = fV;
        mUSizeInput = fUSize;
        mVSizeInput = fVSize;
        mUSize = fUSize;
        mVSize = fVSize;
        mPosition.mFace = face;
        mDecalRadius = (fVSize > fUSize) ? (fVSize * 0.55f) : (fUSize * 0.55f);
        cSPTransform spXf;
        spXf.mFlags = xf.mFlags;
        spXf.mModificationCount = xf.mModificationCount;
        spXf.mTranslation.x = xf.mTranslation.x;
        spXf.mTranslation.y = xf.mTranslation.y;
        spXf.mTranslation.z = xf.mTranslation.z;
        spXf.mScale = xf.mScale;
        spXf.mRotation.xAxis = xf.mRotation.xAxis;
        spXf.mRotation.yAxis = xf.mRotation.yAxis;
        spXf.mRotation.zAxis = xf.mRotation.zAxis;
        SetFaceInfoArray(spXf, fRepeat);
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
