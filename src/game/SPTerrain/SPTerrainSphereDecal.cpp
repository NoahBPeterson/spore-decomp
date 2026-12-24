// src/game/SPTerrain/SPTerrainSphereDecal.cpp -- migrated from slice(s) s00fae800, s00fad550, s00fac5c0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSphereDecal.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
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
#include "rw/math/fpu/VectorTemplates.h"
#include <math.h>
#include <string.h>
#include <intrin.h>
#include <xmmintrin.h>
void operator delete[](void*);  // 0x00f47380

#pragma intrinsic(_InterlockedExchangeAdd)

// unnamed retail callees and globals (address in the comment)
extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern void* kVtblTerrainSphereDecal[];                               // 0x01491090
extern "C" void* kRefCountBaseVtbl[];                                 // 0x013ef094

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;
typedef rw::math::fpu::Matrix33Template<float, 0> Mat33f;

struct U32Pair { uint32_t a, b; };
extern "C" const uint8_t kDecalAxisSwizzle[][4];                          // 0x01491030
extern "C" const U32Pair g_16ca3d4[];                               // 0x016ca3d4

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
void* TerrainEditor();                                                // 0x00f48a70
float gDecalAngleScale = 0.0f;                                        // 0x016ca638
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
    Mat33Init(const Mat33f& src) { reinterpret_cast<Mat33f*>(this)->Assign(src); }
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
        operator delete[](faces);
    *vptr = kRefCountBaseVtbl;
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
            U32Pair pair = g_16ca3d4[self->mFaceArray[i].mFace];
            return static_cast<SP::cTerrainEditor*>(SP::TerrainEditor())->SynthesizeAboveTextureDecal(
                self->mpParentSphere, self,
                reinterpret_cast<const float*>(&pair),
                self->mFaceArray[i].mFace,
                *reinterpret_cast<const SP::RectVal*>(&self->mFaceArray[i].mBoundingBoxFace),
                param3);
        }
    }
    return true;
}

// ---- functions of SPTerrain/SPTerrainSphereDecal.obj between 0x00fad550 and 0x00fae800 ----
// Declarations and helpers in the spelling of the original slice.
struct FaceQuad {
    void AddDecal(void* pOwner);                // 0x00fb4a50
    void RemoveDecal(void* pOwner);             // 0x00fb3660
};
struct QuadMesh {
    char pad[0x118];
    FaceQuad* mFaces[6];                        // +0x118
};
struct DecalHost {
    char pad0[0x78];                            // +0x0
    QuadMesh* mpMesh;                           // +0x78
    char pad1[0xb8 - 0x7c];                     // +0x7c
    uint32_t mFlags;                            // +0xb8

    void AttachDecal();                         // 0x00facfc0
    void DetachDecal();                         // 0x00fad000
};
struct BoxElem {
    uint32_t mKey;                              // +0x0
    float mVal[4];                              // +0x4
};
extern "C" BoxElem* CopyBoxElemsChecked(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst) throw(...);
BoxElem* CopyBoxElems(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDst);
extern "C" BoxElem* CopyBoxElemsBackward(const BoxElem* pFirst, const BoxElem* pLast, BoxElem* pDstEnd) throw(...);

extern "C" long _InterlockedDecrement(volatile long* p);
extern const float    kF_16ca628;                    // 0x16ca628
extern const float    kF_16ca62c;                    // 0x16ca62c
extern const float    kF_16ca630;                    // 0x16ca630
extern const float    kF_16ca5c4;                    // 0x16ca5c4
extern const float    kF_16ca5c8;                    // 0x16ca5c8
extern const float    kF_16ca5cc;                    // 0x16ca5cc
extern const float    kF_16ca5d0;                    // 0x16ca5d0
extern const float    kF_16ca5d4;                    // 0x16ca5d4
extern const float    kF_16ca5d8;                    // 0x16ca5d8
extern const float    kF_16ca5dc;                    // 0x16ca5dc
extern const float    kF_15b14f8;                    // 0x15b14f8
extern const float    kF_15b14fc;                    // 0x15b14fc
extern const float    kF_15b1500;                    // 0x15b1500
extern const float    kF_15b1504;                    // 0x15b1504
extern const float    kF_15b1508;                    // 0x15b1508
extern const float    kF_15b150c;                    // 0x15b150c
extern char           kVtbl_1491090;                 // 0x1491090
typedef unsigned short u16;
typedef unsigned int   u32;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct DecalEntry {
    int     m_index;    // +0x00
    Vector4 m_box;      // +0x04
};
struct DecalEntryVector {
    DecalEntry* mBegin;     // +0x00
    DecalEntry* mEnd;       // +0x04
    DecalEntry* mCapacity;  // +0x08

    void DoGrow(DecalEntry* pos, const DecalEntry* value);
    void push_back(const DecalEntry& value);
};
struct cDecalHost {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int  GetTarget();                       // vtable slot +0xc
    void         MergeFaceBox(Vector4 box, int index);
};
extern "C" const Matrix33 kMat_16ca604;                  // 0x16ca604
void operator delete(void* p);
extern "C" {
struct cTerrainSphereDecal {
    void*       m_vtbl;         // +0x000
    int         m_04;           // +0x004
    u16         m_08;           // +0x008
    u16         m_0a;           // +0x00a
    float       m_0c;           // +0x00c
    float       m_10;           // +0x010
    float       m_14;           // +0x014
    float       m_18;           // +0x018
    Matrix33    m_mat;          // +0x01c
    float       m_40[8];        // +0x040
    float       m_60;           // +0x060
    float       m_64;           // +0x064
    int         m_68;           // +0x068
    int         m_6c;           // +0x06c
    int         m_70;           // +0x070
    int         m_74;           // +0x074
    void*       m_78;           // +0x078
    void*       m_7c;           // +0x07c
    DecalEntry* m_80;           // +0x080
    DecalEntry* m_84;           // +0x084
    int         m_88;           // +0x088
    int         m_8c;           // +0x08c
    int         m_90;           // +0x090
    float       m_94;           // +0x094
    float       m_98;           // +0x098
    int         m_9c;           // +0x09c
    float       m_a0;           // +0x0a0
    float       m_a4;           // +0x0a4
    float       m_a8;           // +0x0a8
    float       m_ac;           // +0x0ac
    float       m_b0;           // +0x0b0
    int         m_b4;           // +0x0b4
    int         m_b8;           // +0x0b8
    int         m_bc[0xc];      // +0x0bc .. +0x0ec
    float       m_ec[7];        // +0x0ec .. +0x108
    float       m_108[3];       // +0x108 .. +0x114
    float       m_114;          // +0x114
    float       m_118[3];       // +0x118 .. +0x124
    float       m_124;          // +0x124
    void*       m_128;          // +0x128

    cTerrainSphereDecal* InitDecal();
    void  Uninit();
    bool  DispatchStaticDecal(int index, int param3);
};
}  // extern "C"
static void CopyEntry(DecalEntry* dst, const DecalEntry* src)
{
    dst->m_index = src->m_index;
    dst->m_box.x = src->m_box.x;
    dst->m_box.y = src->m_box.y;
    dst->m_box.z = src->m_box.z;
    dst->m_box.w = src->m_box.w;
}

struct Vector3_s00fadc20
{
    float x, y, z;
    Vector3_s00fadc20() {}
    Vector3_s00fadc20(float ax, float ay, float az) : x(ax), y(ay), z(az) {}

    Vector3_s00fadc20& operator*=(const float& s)
    {
        x *= s;
        y *= s;
        z *= s;
        return *this;
    }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }

    float Dot(const Vector3_s00fadc20& v) const
    {
        // The original evaluates dot products in SSE (mulss/addss), not on x87.
        __m128 px = _mm_mul_ss(_mm_set_ss(x), _mm_set_ss(v.x));
        __m128 py = _mm_mul_ss(_mm_set_ss(y), _mm_set_ss(v.y));
        __m128 pz = _mm_mul_ss(_mm_set_ss(z), _mm_set_ss(v.z));
        return _mm_cvtss_f32(_mm_add_ss(_mm_add_ss(px, py), pz));
    }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void Normalize()
    {
        // The original rounds 1/len to float before scaling (it spills it and multiplies in SSE); cl 15.00.30729
        // keeps it on the x87 stack instead, which differs for huge/denormal inputs. The volatile store
        // reproduces the rounding.
        volatile float inv = 1.0f / sqrtf(x * x + y * y + z * z);
        float s = inv;
        *this *= s;
    }
    Vector3_s00fadc20 Normalized() const
    {
        Vector3_s00fadc20 r(*this);
        r.Normalize();
        return r;
    }
};
static inline Vector3_s00fadc20 operator+(const Vector3_s00fadc20& a, const Vector3_s00fadc20& b) { return Vector3_s00fadc20(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3_s00fadc20 operator-(const Vector3_s00fadc20& a, const Vector3_s00fadc20& b) { return Vector3_s00fadc20(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3_s00fadc20 EdgeSub(const Vector3_s00fadc20& a, const Vector3_s00fadc20& b)
{
    volatile float ax = a.x, ay = a.y, az = a.z;
    volatile float bx = b.x, by = b.y, bz = b.z;
    volatile float x = ax - bx, y = ay - by, z = az - bz;
    return Vector3_s00fadc20(x, y, z);
}
static inline Vector3_s00fadc20 operator*(const Vector3_s00fadc20& a, float s) { return Vector3_s00fadc20(a.x * s, a.y * s, a.z * s); }
static inline Vector3_s00fadc20 operator/(const Vector3_s00fadc20& a, float s)
{
    float inv = 1.0f / s;
    return Vector3_s00fadc20(a.x * inv, a.y * inv, a.z * inv);
}
struct Plane
{
    Vector3_s00fadc20 mNormal;
    float   mD;
    Plane() {}
    __forceinline Plane(const Vector3_s00fadc20& normal, const Vector3_s00fadc20& point)
    {
        mNormal = normal;
        mNormal.Normalize();
        mD = -mNormal.Dot(point);
    }
};
static inline void IntersectRayPlane(const Plane& plane, const Vector3_s00fadc20& origin, const Vector3_s00fadc20& dir, Vector3_s00fadc20& point)
{
    float denom = dir.Dot(plane.mNormal);
    if (denom != 0.0f)
    {
        float t = -(plane.mNormal.Dot(origin) + plane.mD) / denom;
        if (t >= 0.0f)
            point = dir * t;
    }
}
struct RectF                    // EA::RectT<float>
{
    float mLeft, mTop, mRight, mBottom;
    RectF() {}
    RectF(float l, float t, float r, float b) : mLeft(l), mTop(t), mRight(r), mBottom(b) {}
    bool Intersect(const RectF& a, const RectF& b);     // 0x00634b60
};
template <typename T> inline const T& min_(const T& a, const T& b) { return (b < a) ? b : a; }
template <typename T> inline const T& max_(const T& a, const T& b) { return (a < b) ? b : a; }
struct cFaceCoord
{
    float u, v;
    int   face;
    cFaceCoord(float au, float av, int f) : u(au), v(av), face(f) {}
};
struct cFaceRect_s00fadc20
{
    int   mFace;
    RectF mRect;
};
struct cFaceRectVector
{
    cFaceRect_s00fadc20* mpBegin;
    cFaceRect_s00fadc20* mpEnd;
    cFaceRect_s00fadc20* mpCapacity;
    uint32_t   mAllocator;

    void push_back(const cFaceRect_s00fadc20& value)
    {
        reinterpret_cast<DecalEntryVector*>(this)->push_back(*reinterpret_cast<const DecalEntry*>(&value));
    }
    cFaceRect_s00fadc20* erase(cFaceRect_s00fadc20* first, cFaceRect_s00fadc20* last);
    void clear() { erase(mpBegin, mpEnd); }
};
inline cFaceRect_s00fadc20* cFaceRectVector::erase(cFaceRect_s00fadc20* first, cFaceRect_s00fadc20* last)
{
    cFaceRect_s00fadc20* const pNewEnd = (cFaceRect_s00fadc20*)CopyBoxElems((BoxElem const*)last, (BoxElem const*)mpEnd, (BoxElem*)first);
    (void)pNewEnd;
    mpEnd -= (last - first);
    return first;
}
struct cViewRect
{
    uint32_t mUnknown0;
    Vector3_s00fadc20  mPosition;     // +0x04: center of the rectangle
    float    mScale;        // +0x10
    Vector3_s00fadc20  mRight;        // +0x14
    Vector3_s00fadc20  mUp;           // +0x20
};
class cViewFaceCover
{
public:
    void Update(const cViewRect& view, float aspect);

    uint32_t        mPad0[0x20];
    cFaceRectVector mFaceRects;     // +0x80
    uint32_t        mPad90[0x17];
    Vector3_s00fadc20         mOrigin;        // +0xec
    Plane           mPlane;         // +0xf8
    Vector3_s00fadc20         mUAxis;         // +0x108
    float           mULength;       // +0x114
    Vector3_s00fadc20         mVAxis;         // +0x118
    float           mVLength;       // +0x124
};

struct DecalBox_00fadac0 {
    float mMinX, mMinY, mMaxX, mMaxY;
    DecalBox_00fadac0(const DecalBox_00fadac0& other) : mMinX(other.mMinX), mMinY(other.mMinY), mMaxX(other.mMaxX), mMaxY(other.mMaxY) {}
};
struct DecalFace_00fadac0 {
    int mnFace;   // +0x00
    DecalBox_00fadac0 mBox;   // +0x04
};
static inline void CopyFaces_00fadac0(DecalFace_00fadac0* first, DecalFace_00fadac0* last, DecalFace_00fadac0* result)
{
    CopyBoxElems(reinterpret_cast<BoxElem const*>(first), reinterpret_cast<BoxElem const*>(last), reinterpret_cast<BoxElem*>(result));
}
struct DecalFaceVector_00fadac0 {
    DecalFace_00fadac0* mpBegin;   // +0x00
    DecalFace_00fadac0* mpEnd;   // +0x04
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    DecalFace_00fadac0* erase(DecalFace_00fadac0* first, DecalFace_00fadac0* last)
    {
        CopyFaces_00fadac0(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }
    DecalFace_00fadac0& operator[](unsigned int index) { return *(mpBegin + index); }
    void clear() { erase(mpBegin, mpEnd); }
};
struct DecalSurface_00fadac0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* GetTarget();   // +0x0c
    void MergeFaceBox(int face, DecalBox_00fadac0 box);   // 0x00f98620
};
struct DecalTexture_00fadac0 {
    void* mpVtable;   // +0x00
    unsigned int mnFlags;   // +0x04
    volatile long mnRefCount;   // +0x08
    void Release()
    {
        volatile long* const count = &mnRefCount;
        _InterlockedDecrement(count);
        if (_InterlockedExchangeAdd(count, 0) < 1)
            _InterlockedIncrement(count);
        else
            _InterlockedExchangeAdd(count, 0);
    }
};
struct DecalTexturePtr_00fadac0 {
    DecalTexture_00fadac0* mpObject;
    void Reset()
    {
        DecalTexture_00fadac0* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct SphereDecal_00fadac0 {
    char mPad00[0x74];
    int mnIndex;   // +0x74
    DecalSurface_00fadac0* mpSurface;   // +0x78
    void* mpOwner;   // +0x7c
    DecalFaceVector_00fadac0 mFaces;   // +0x80
    char mPad88[0x30];
    unsigned int mnFlags;   // +0xb8
    char mPadBC[0x6c];
    DecalTexturePtr_00fadac0 mTexture;   // +0x128
};
static inline bool TestFlag_00fadac0(unsigned int flags, int bit) { return ((flags >> bit) & 1) != 0; }

// @ 0x00fad730
cTerrainSphereDecal* cTerrainSphereDecal::InitDecal()
{
    m_08 = 0;
    m_0a = 0;
    m_0c = kF_16ca628;
    m_10 = kF_16ca62c;
    m_14 = kF_16ca630;
    m_18 = 1.0f;
    ((rw::math::fpu::Matrix33Template<float, 0>*)&m_mat)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(kMat_16ca604)));
    m_40[0] = 1.0f;
    m_40[1] = 1.0f;
    m_40[2] = 1.0f;
    m_40[3] = 1.0f;
    m_40[4] = 1.0f;
    m_40[5] = 1.0f;
    m_40[6] = 1.0f;
    m_40[7] = 1.0f;
    m_60 = 0.0f;
    m_64 = 0.0f;
    m_68 = 0;
    m_6c = 0;
    m_04 = 0;
    m_78 = 0;
    m_7c = 0;
    m_vtbl = &kVtbl_1491090;
    m_74 = -1;
    m_80 = 0;
    m_84 = 0;
    m_88 = 0;
    m_9c = 0;
    m_94 = 0.0f;
    m_98 = 0.0f;
    m_b4 = 0;
    m_b8 = 0;
    m_a0 = 0.0f;
    m_a4 = 0.0f;
    m_a8 = 0.0f;
    m_ac = 0.0f;
    m_b0 = 1.0f;
    m_ec[0] = kF_16ca5c4;
    m_ec[1] = kF_16ca5c8;
    m_ec[2] = kF_16ca5cc;
    m_ec[3] = kF_16ca5d0;
    m_ec[4] = kF_16ca5d4;
    m_ec[5] = kF_16ca5d8;
    m_ec[6] = kF_16ca5dc;
    m_108[0] = kF_15b14f8;
    m_108[1] = kF_15b14fc;
    m_108[2] = kF_15b1500;
    m_114 = 1.0f;
    m_118[0] = kF_15b1504;
    m_118[1] = kF_15b1508;
    m_118[2] = kF_15b150c;
    m_124 = 1.0f;
    m_128 = 0;
    return this;
}

// @ 0x00fad930
void DecalEntryVector::DoGrow(DecalEntry* pos, const DecalEntry* value)
{
    if (mEnd != mCapacity) {
        const DecalEntry* src = value;
        if (src >= pos && src < mEnd)
            src = src + 1;
        if (mEnd)
            CopyEntry(mEnd, mEnd - 1);
        CopyBoxElemsBackward((const BoxElem*)pos, (const BoxElem*)(mEnd - 1), (BoxElem*)mEnd);
        CopyEntry(pos, src);
        ++mEnd;
    } else {
        int count = (int)((char*)mEnd - (char*)mBegin) / 0x14;
        int newCap;
        if (count != 0)
            newCap = count * 2;
        else
            newCap = 1;
        DecalEntry* newBuf;
        if (newCap)
            newBuf = (DecalEntry*)operator new[](newCap * 0x14, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
        else
            newBuf = 0;
        DecalEntry* oldBegin = mBegin;
        DecalEntry* p = (DecalEntry*)CopyBoxElemsChecked((const BoxElem*)oldBegin, (const BoxElem*)pos, (BoxElem*)newBuf);
        if (p)
            CopyEntry(p, value);
        const DecalEntry* oldEnd = mEnd;
        DecalEntry* newEnd = (DecalEntry*)CopyBoxElemsChecked((const BoxElem*)pos, (const BoxElem*)oldEnd, (BoxElem*)(p + 1));
        if (mBegin && ((int*)mBegin)[-1] != 0)
            operator delete(mBegin);
        mBegin = newBuf;
        mEnd = newEnd;
        mCapacity = newBuf + newCap;
    }
}

// @ 0x00fada70
__declspec(noinline) void DecalEntryVector::push_back(const DecalEntry& value)
{
    DecalEntry* end = mEnd;
    if (end < mCapacity) {
        mEnd = end + 1;
        if (end)
            CopyEntry(end, &value);
    } else {
        DoGrow(end, &value);
    }
}

// @ 0x00fadac0
void cTerrainSphereDecal::Uninit()
{
    SphereDecal_00fadac0* const self = (SphereDecal_00fadac0*)this;
    if (TestFlag_00fadac0(self->mnFlags, 3)) {
        for (unsigned int i = 0; i < self->mFaces.size(); ++i) {
            if (self->mpSurface->GetTarget())
                self->mpSurface->MergeFaceBox(self->mFaces[i].mnFace, self->mFaces[i].mBox);
        }
    } else if (TestFlag_00fadac0(self->mnFlags, 4))
        ((DecalHost*)this)->DetachDecal();
    self->mFaces.clear();
    self->mpSurface = 0;
    self->mpOwner = 0;
    self->mTexture.Reset();
    self->mnIndex = -1;
}

// @ 0x00fadc20
void cViewFaceCover::Update(const cViewRect& view, float aspect)
{
    mFaceRects.clear();

    Vector3_s00fadc20 pos = view.mPosition;
    float scale = view.mScale;
    Vector3_s00fadc20 right = view.mRight * scale;
    Vector3_s00fadc20 up = view.mUp * scale * aspect;

    Vector3_s00fadc20 c0 = pos - right + up;
    Vector3_s00fadc20 c1 = pos + right + up;
    Vector3_s00fadc20 c2 = pos + right - up;
    Vector3_s00fadc20 c3 = pos - right - up;

    Vector3_s00fadc20 n0 = c0.Normalized();
    Vector3_s00fadc20 n1 = c1.Normalized();
    Vector3_s00fadc20 n2 = c2.Normalized();
    Vector3_s00fadc20 n3 = c3.Normalized();

    mPlane = Plane(pos.Normalized(), pos);

    Vector3_s00fadc20 origin(0.0f, 0.0f, 0.0f);
    IntersectRayPlane(mPlane, origin, n3, c3);
    IntersectRayPlane(mPlane, origin, n2, c2);
    IntersectRayPlane(mPlane, origin, n1, c1);

    Vector3_s00fadc20 uEdge = EdgeSub(c2, c3);
    Vector3_s00fadc20 vEdge = EdgeSub(c1, c2);

    mOrigin = c3;
    mULength = uEdge.Length();
    mUAxis = uEdge / mULength;
    mVLength = vEdge.Length();
    mVAxis = vEdge / mVLength;

    RectF unit(0.0f, 0.0f, 1.0f, 1.0f);

    for (int face = 0; face < 6; ++face)
    {
        cFaceCoord f0(0.0f, 0.0f, face);
        cFaceCoord f1(1.0f, 0.0f, face);
        cFaceCoord f2(1.0f, 1.0f, face);
        cFaceCoord f3(0.0f, 1.0f, face);

        const uint8_t* axes = kDecalAxisSwizzle[face >> 1];
        float sign = (face & 1) ? -1.0f : 1.0f;
        int u = axes[0];
        int v = axes[1];
        int w = axes[2];

        if (sign * n0[w] < 1e-6f || n1[w] * sign < 1e-6f || n3[w] * sign < 1e-6f || n2[w] * sign < 1e-6f)
            continue;

        float sign2 = sign * sign;
        float inv0 = 1.0f / n0[w];
        float inv1 = 1.0f / n1[w];
        float inv2 = 1.0f / n2[w];
        float inv3 = 1.0f / n3[w];

        f0.u = (n0[u] * inv0 * sign2 + 1.0f) * 0.5f;
        f1.u = (n1[u] * inv1 * sign2 + 1.0f) * 0.5f;
        f2.u = (n2[u] * inv2 * sign2 + 1.0f) * 0.5f;
        f3.u = (n3[u] * inv3 * sign2 + 1.0f) * 0.5f;
        f0.v = (n0[v] * sign * inv0 + 1.0f) * 0.5f;
        f1.v = (n1[v] * sign * inv1 + 1.0f) * 0.5f;
        f2.v = (n2[v] * sign * inv2 + 1.0f) * 0.5f;
        f3.v = (n3[v] * sign * inv3 + 1.0f) * 0.5f;

        RectF r(min_(f2.u, min_(f3.u, min_(f0.u, f1.u))),
                min_(f2.v, min_(f3.v, min_(f0.v, f1.v))),
                max_(f2.u, max_(f3.u, max_(f0.u, f1.u))),
                max_(f2.v, max_(f3.v, max_(f0.v, f1.v))));

        if (r.mLeft < 1.0f && r.mRight > 0.0f && r.mTop < 1.0f && r.mBottom > 0.0f)
        {
            r.Intersect(r, unit);
            cFaceRect_s00fadc20 fr;
            fr.mFace = face;
            fr.mRect = r;
            mFaceRects.push_back(fr);
        }
    }
}

namespace SP {
struct Mat33Ctor : Mat33f {
    Mat33Ctor() {}
    void CopyFrom(const Mat33f* src) { Assign(*src); }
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
        reinterpret_cast<cViewFaceCover*>(this)->Update(*reinterpret_cast<const cViewRect*>(&xf), fRepeat);
    }
}
}  // namespace SP

struct cAtomicRefObject;
struct cAtomicRefPtr { cAtomicRefPtr& operator=(cAtomicRefObject* p); };   // 0x00576650

namespace {
struct cTextureRefOps : EA::AutoRefCount<SP::cTextureInstance> {
    void GetImageResource(unsigned int id)
    {
        *reinterpret_cast<cAtomicRefPtr*>(this) = reinterpret_cast<cAtomicRefObject*>(id);
    }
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
