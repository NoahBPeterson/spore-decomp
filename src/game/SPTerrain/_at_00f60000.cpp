#include "SP/cPropertyList.h"
#include <intrin.h>
// src/game/SPTerrain/_at_00f60000.cpp -- migrated from slice(s) s00f6df40, s00f6c940, s00f66f80, s00f66050, s00f63a50 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainDistributeInfo.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const uint8_t g_swizzle[16];                    // 0x01491464
#include <math.h>
#include "SP/cTerrainEditor.h"
#include "EA/Swarm/cEffectParams.h"
#include "EA/Swarm/cIRenderer.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainSphere.h"
#include "EA/Swarm/cTransform.h"
#include <new>
#include <float.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "EA/Swarm/SwarmMath.h"
#include "sse_helpers.h"
// Definitions other files give under these names.
struct cVec3 { float x, y, z; cVec3() {} cVec3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
namespace eastl {
template <class T> struct vector_s004c_10e0 { void DoInsertValues(T* pos, unsigned int n, const T& value); };  // 0x004c10e0
struct StoredList_00a66170 { ~StoredList_00a66170(); };                                                        // 0x00620230
}
namespace s00f585b0 { struct cSwarmField { void SetPoint(float* p); }; }                          // 0x00f58b70
namespace s00f5e910_swarm { namespace EA { namespace Swarm {
struct cParticle;
struct cParticlesEffect { bool InitParticle(cParticle* p); void Kill(cParticle* p); };             // 0x00f5ebf0 / 0x00f5f6a0
} } }
extern "C" void* const kRefCountBaseVtbl[];
struct BoundsVec3;
struct BoundsBox {  // defined in SPBake/SPEditorBaker.cpp
    void Extend(BoundsVec3 const&);  // 0x0041bd50
};
void TerraSmooth(float*, int*, float*);  // 0x00fc2c70
double RandomRange(float, float);  // 0x007d45d0
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
static float kMaxFloat = 3.402823466e+38f;     // 0x015b0cb0, this file's own copy of the largest float

// ---- items of slice s00f63a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct cCellEffectInfo {            // 0x10
    int   mEffectIndex;             // +0x0
    float mMinHeight;               // +0x4
    float mMaxHeight;               // +0x8
    char  mDistributeType;          // +0xc
    char  mResourceType;            // +0xd
    unsigned char mOverrideSet;     // +0xe

    cCellEffectInfo()
        : mEffectIndex(-1), mMinHeight(0.0f), mMaxHeight(kMaxFloat),
          mDistributeType((char)0xff), mResourceType((char)0xff), mOverrideSet(0) {}
};
}
namespace SP {
extern "C" cCellEffectInfo* __cdecl eastl_copy(const cCellEffectInfo* first,
                                               const cCellEffectInfo* last,
                                               cCellEffectInfo* dst);
}
namespace SP {
struct EffectVector {
    cCellEffectInfo* mpBegin;       // +0x0
    cCellEffectInfo* mpEnd;         // +0x4
    cCellEffectInfo* mpCapacity;    // +0x8
    int mAllocator[2];              // +0xc

    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }

    EffectVector& operator=(const EffectVector& rhs);   // 0x00f63570
    void DoInsertValues(cCellEffectInfo* pos, unsigned n, const cCellEffectInfo& v); // 0x0088fe00
    void resize(unsigned n);                            // 0x00f63ab0

    cCellEffectInfo* erase(cCellEffectInfo* first, cCellEffectInfo* last)
    {
        eastl_copy(last, mpEnd, first);
        mpEnd -= (last - first);
        return first;
    }

    void resize_inline(unsigned n)
    {
        if (n > size())
            DoInsertValues(mpEnd, n - size(), cCellEffectInfo());
        else
            erase(mpBegin + n, mpEnd);
    }
};
}
namespace SP {
struct cLevelInfo {                 // 0x28 (retail; the 2008 PDB says 0x20)
    float mActiveDist;              // +0x0
    float mChildActiveDist;         // +0x4
    float mActiveFacing;            // +0x8
    float mChildActiveFacing;       // +0xc
    float mExtra;                   // +0x10
    EffectVector mEffectInfo;       // +0x14

    cLevelInfo& operator=(const cLevelInfo& rhs)
    {
        mActiveDist = rhs.mActiveDist;
        mChildActiveDist = rhs.mChildActiveDist;
        mActiveFacing = rhs.mActiveFacing;
        mChildActiveFacing = rhs.mChildActiveFacing;
        mExtra = rhs.mExtra;
        mEffectInfo = rhs.mEffectInfo;
        return *this;
    }
};
}
namespace SP {
struct cCell {                      // 0x18
    unsigned short mMinHeight;      // +0x0
    unsigned short mMaxHeight;      // +0x2
    unsigned short mTypeMask;       // +0x4
    short mActiveSlot;              // +0x6
    short mActiveChildren;          // +0x8
    float mDirX, mDirY, mDirZ;      // +0xc
};
}
namespace SP {
class cHeightRanges { public:
    int mFaceSize;                      // +0x00
    int mLevelOffsets[5];               // +0x04
    int* mCellData;                     // +0x18
};
}
namespace SP {
struct cTerrainDistributeInfo_s00f6_3a50 {
    int mFaceSize;                      // +0x00
    int mLevelOffsets[5];               // +0x04
    cCell* mCellData;                   // +0x18
};
}
namespace SP {
class cDistGrid { public:                      // 0x108+
    void* mWorld;                       // +0x00
    int   mCollectionIndex;             // +0x04
    int   mFaceSize;                    // +0x08
    cLevelInfo* mLevelInfo;             // +0x0c
    int   mLevelOffsets[5];             // +0x10
    cCell* mCellData;                   // +0x24
    void* mTerrainMapSet;               // +0x28
    float mHeightBase;                  // +0x2c
    float mHeightRange16;               // +0x30
    void* mActiveCellSlots[8];          // +0x34 (slot_deque, 0x24 bytes) ... +0x54
    void* mSlots[8];                    // +0x54
    float mDistInfo0;                   // +0x74
    float mDistInfo1;                   // +0x78
    cTerrainDistributeInfo_s00f6_3a50* mDistInfo;  // +0xa0
    uint32_t mPadA4;                    // +0xa4

    void Init(cLevelInfo* level, int collectionIndex);
    void SetTerrainMapSet(void* mapset);
    void ReleaseSlots();
    int* CellIndex(int level, int face, unsigned char a, unsigned char b);
};
}
extern "C" const uint8_t g_swizzle[16];                    // 0x01491464
// ---- items of slice s00f63a50 end

// ---- items of slice s00f66050 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cFormatInfo {
    uint8_t  mPad00[0xf];                    // +0x00
    uint8_t  mIndexStride;                   // +0x0f
};
}
namespace SP {
class cMeshBuffer {                          // 0x10 (vertex/index buffer interface)
public:
    void* Lock(unsigned int type, unsigned int first, unsigned int count);  // 0x011F3620
    cFormatInfo* mpFormat;                   // +0x00
    uint32_t mPad04;                         // +0x04
    int mBaseIndex;                          // +0x08
    int mCapacity;                           // +0x0c
};
}
namespace SP {
class cDistCellMesh {                        // 0x34
public:
    void Init(const void* desc, int indexCount, int numCells);
    ~cDistCellMesh();
    bool LockItems(int* pOut, void* unused, int count, int param);

    uint32_t mPad00;                         // +0x00
    void*    mTexture;                       // +0x04
    cMeshBuffer* mBuffer;                    // +0x08
    void*    mDynamicBuffer;                 // +0x0c
    void*    mMesh;                          // +0x10
    int      mIndexCount;                    // +0x14 (capacity in entries)
    int      mBaseOffset;                    // +0x18 (next free entry)
    int      mNumCells;                      // +0x1c
    uint32_t mPad20;                         // +0x20
    int      mItemCount;                     // +0x24
    uint32_t mPad28;                         // +0x28
    int      mParam;                         // +0x2c
    int      mFlag;                          // +0x30
};
}
// ---- items of slice s00f66050 end

// ---- items of slice s00f66f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl RWVertexBufferUnlock(void* self);                                                   // 0x011f36a0
void  __cdecl RWCompiledStateDispatch(void* cs);                                                  // 0x011ee580
void  __cdecl RWGlobalStateD3D9Sync();                                                            // 0x011f21a0
int   __cdecl RWVertexDescriptorAreEqual(void* a, void* b);                                       // 0x011f2e70
void  __cdecl FUN_011f2bc0(void* vd);                                                             // 0x011f2bc0
struct VBi {
    void*    mpBuffer;    // +0x00  byte +0x0f is the stride
    int32_t  mPad04;      // +0x04
    int32_t  mOffset;     // +0x08
    int32_t  mCount;      // +0x0c
    unsigned Lock(unsigned pool, unsigned offset, unsigned size);  // 0x011f3620
};
struct IBuf {
    int LockIndex(IBuf* self, int offset, int count, int* out, unsigned flags);  // 0x2c slot
};
struct IBufWrap {
    IBuf*   mpObject;     // +0x00
    int32_t mBase;        // +0x04
};
struct TerrainDraw {
    void**  mpVtbl;      // +0x00
    void*   mpVb;        // +0x04
    void*   mpIb;        // +0x08
    void*   mpIb2;       // +0x0c
    void*   mpShader;    // +0x10
    int32_t mStart0;     // +0x14
    int32_t mCount0;     // +0x18
    int32_t mStart1;     // +0x1c
    int32_t mCount1;     // +0x20
    int32_t mBase0;      // +0x24
    int32_t mBase1;      // +0x28
    void*   mpParam;     // +0x2c
    int32_t mLockState;  // +0x30

    char BuildIndexed(unsigned* pa, void* unused, int vertCount, int* pd, int indexCount, void* param);  // 0x00f66f80
    int  Draw(void* compiledState, void* out);                                              // 0x00f67070
    void Advance();                                                                         // 0x00f67290
    void Init(void* a, void* b, void* c);                                                   // 0x00f66d20
    void Deinit();                                                                          // 0x00f66e70
};
struct TerrainFace {
    char raw[0x300];
    void SetDepth(float d);        // 0x00f67540
    void ClearDepth();             // 0x00f67560
    void SetLodByte(int slot, unsigned char v);  // 0x00f67580
    void Draw(int slot, void* a3); // 0x00f67810
    float GetDepth();              // 0x00f678d0
    void MergeRectA(int slot, float* r);  // 0x00f67900
    void MergeRectB(int slot, float* r);  // 0x00f679b0
    float ProjectDir(float dx, float dy, float dz);  // 0x00f67aa0
    void ClearSprites();           // 0x00f67da0
};
// ---- items of slice s00f66f80 end

// ---- items of slice s00f6c940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int  u32;
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float& operator[](int i) { return (&x)[i]; }
};
static inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
static inline Vector3 operator-(const Vector3& a) { return Vector3(-a.x, -a.y, -a.z); }
static inline float Dot(const Vector3& a, const Vector3& b)
{
    float s = a.x * b.x;
    s += a.y * b.y;
    s += a.z * b.z;
    return s;
}
static inline Vector3 Cross(const Vector3& a, const Vector3& b)
{
    return Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static inline float Length(const Vector3& v) { return sqrtf(Dot(v, v)); }
static inline Vector3 Normalized(const Vector3& v) { return v * (1.0f / Length(v)); }
struct Plane {
    Vector3 n;
    float   d;
    // Ray (origin, dir) / plane intersection; t >= 0 only.
    bool Intersect(const Vector3& origin, const Vector3& dir, float& t) const
    {
        float denom = Dot(n, dir);
        if (denom != 0.0f) {
            t = -((Dot(n, origin) + d) / denom);
            if (t >= 0.0f)
                return true;
        }
        return false;
    }
};
struct BoundingBox {
    Vector3 lo;
    Vector3 hi;
    BoundingBox() : lo(FLT_MAX, FLT_MAX, FLT_MAX),
                    hi(-FLT_MAX, -FLT_MAX, -FLT_MAX) {}
    explicit BoundingBox(const Vector3& p) : lo(p), hi(p) {}
    bool IsEmpty() const { return lo.x > hi.x; }
    __forceinline void ExtendInline(const Vector3& p)       // same body, inlined in the clip loop
    {
        if (IsEmpty()) {
            lo = p;
            hi = p;
            return;
        }
        if (lo.x > p.x) lo.x = p.x;
        else if (hi.x < p.x) hi.x = p.x;
        if (lo.y > p.y) lo.y = p.y;
        else if (hi.y < p.y) hi.y = p.y;
        if (lo.z > p.z) lo.z = p.z;
        else if (hi.z < p.z) hi.z = p.z;
    }
};
struct ClipVertex {
    Vector3 pos;
    float   extra[4];
};
struct Decal {                      // param_4
    char    pad00[6];
    char    noRandomSpin;           // +0x06
    char    pad07[0x2c - 7];
    Plane   plane;                  // +0x2c
    char    pad3c[4];
    Vector3 origin;                 // +0x40
    Vector3 axisU;                  // +0x4c
    float   sizeU;                  // +0x58
    Vector3 axisV;                  // +0x5c
    float   sizeV;                  // +0x68
};
struct CubeTarget {                 // param_5
    char pad00[0x60];
    u32  width;                     // +0x60
    u32  height;                    // +0x64
    u32  depth;                     // +0x68
};
struct FaceRect { float minU, minV, maxU, maxV; };
extern "C" const Vector3    DAT_015b0df8;       // base axis U
extern "C" const Vector3    DAT_015b0e04;       // base axis V
extern "C" const Vector3    DAT_015b0e10;       // random-spin axis
extern "C" const Vector3    gCubeFaceClipPlanes[6][4]; // side-plane normals per cube face 0x016d6fa8
extern "C" const u8         T_148f608[6 / 2][4]; // per-axis component permutation 0x0148f608
__forceinline Vector3 FUN_0059aed0(const Vector3& v, const Quaternion& q)    // 0x0059aed0 rotate v by q
{
    cVec3 r = mig59acb0::port59aed0::Rotate(reinterpret_cast<const cVec3&>(v), reinterpret_cast<const cQuat&>(q));
    return reinterpret_cast<Vector3&>(r);
}
static __forceinline int CubeFaceUV(const Vector3& d, float& u, float& v)
{
    float ax = fabsf(d.x);
    float ay = fabsf(d.y);
    float az = fabsf(d.z);
    if (az < ax || az < ay) {
        if (ay < ax) {
            u = (d.y / d.x + 1.0f) * 0.5f;
            v = (d.z / ax + 1.0f) * 0.5f;
            return d.x < 0.0f ? 3 : 2;
        }
        u = (d.z / d.y + 1.0f) * 0.5f;
        v = (d.x / ay + 1.0f) * 0.5f;
        return d.y < 0.0f ? 5 : 4;
    }
    u = (d.x / d.z + 1.0f) * 0.5f;
    v = (d.y / az + 1.0f) * 0.5f;
    return d.z < 0.0f ? 1 : 0;
}
class DecalProjector {
public:
    void BuildDecal(const float* position, const Quaternion* orient, float size, Decal* decal,
                    CubeTarget* target, u32 arg6, float arg7, float spinRange, FaceRect* rects,
                    u32 arg10);
    // 0x00f6c600
    void EmitFace(CubeTarget* target, Vector3* pts, int count, int face, Decal* decal,
                  FaceRect* rect, u32 arg10, u32 arg6);
};
// ---- items of slice s00f6c940 end

// ---- items of slice s00f6df40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(memcpy, memset)
#pragma intrinsic(fabs)
struct AABox {   // min/max box, empty while min.x > max.x
    cSPVector3 mMin;
    cSPVector3 mMax;
    void Extend(const cSPVector3& p) {
        if (mMin.x > mMax.x) {
            mMin = p;
            mMax = p;
        } else {
            if (mMin.x > p.x) mMin.x = p.x;
            else if (p.x > mMax.x) mMax.x = p.x;
            if (mMin.y > p.y) mMin.y = p.y;
            else if (p.y > mMax.y) mMax.y = p.y;
            if (mMin.z > p.z) mMin.z = p.z;
            else if (p.z > mMax.z) mMax.z = p.z;
        }
    }
};
extern "C" void* __cdecl memcpy(void*, const void*, size_t);
extern "C" void* __cdecl memset(void*, int, size_t);
// ---- items of slice s00f6df40 end

// ---- migrated from match/slices/s00f5f7e0 (stand-ins carry an _s00f600a0 suffix) ----
struct Vector3_s00f600a0 {
    float x, y, z;
    Vector3_s00f600a0() {}
    Vector3_s00f600a0(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3_s00f600a0(const Vector3_s00f600a0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix3_s00f600a0 {
    Vector3_s00f600a0 row[3];
    Matrix3_s00f600a0() {}
    Matrix3_s00f600a0(const Matrix3_s00f600a0& o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
struct RawMatrix3_s00f600a0 { float f[9]; };
struct OutRow_s00f600a0 { Vector3_s00f600a0 v; float w; };

extern Matrix3_s00f600a0 g_Identity3_s00f600a0;       // 0x016c9440
extern float g_RadiansScale_s00f600a0;                // 0x016c949c

struct cTransform_s00f600a0 {               // 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00f600a0 mTranslation;
    float mScale;
    Matrix3_s00f600a0 mRotation;
    void RotateZ(float angle);                         // 0x007d1ac0
    void PostTransformBy(const cTransform_s00f600a0& parent);    // 0x00a8a140
    __forceinline void InverseTransformPoint(Vector3_s00f600a0& v) const      // 0x007cda70
    {
        reinterpret_cast<const EA::Swarm::cTransform*>(this)->BackTransformPoint(
            reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(v));
    }
};

void __cdecl BuildBasisMode2_s00f600a0(const Vector3_s00f600a0* dir, Matrix3_s00f600a0* out);   // 0x00a81a20
void __cdecl BuildBasisMode3_s00f600a0(const Vector3_s00f600a0* dir, Matrix3_s00f600a0* out);   // 0x00a818f0
void __cdecl BuildBasisMode4_s00f600a0(const Vector3_s00f600a0* dir, Matrix3_s00f600a0* out);   // 0x00a81b80

struct cListLink
{
    cListLink* mpNext;        // +0x00
    cListLink** mppPrev;      // +0x04
    uint32_t mPad08[2];            // +0x08
    Vector3_s00f600a0 mField10;              // +0x10
    uint32_t mPad1C[7];            // +0x1C
    Vector3_s00f600a0 mField38;              // +0x38
    __forceinline cListLink* Unlink()
    {
        cListLink* const next = mpNext;
        cListLink** const prev = mppPrev;
        *prev = next;
        next->mppPrev = prev;
        mpNext = 0;
        mppPrev = 0;
        return next;
    }
};

struct cSwarmParticleList_s00f600a0
{
    cListLink* mpHead;        // +0x00
    cListLink* mpTail;        // +0x04
    // eastl's iterator, passed and returned by value
    struct iterator
    {
        cListLink* mpNode;
        iterator(cListLink* p) : mpNode(p) {}
        iterator(const iterator& x) : mpNode(x.mpNode) {}
    };
    iterator erase(iterator i);   // 0x00aa8ea0
};

struct cSwarmInfo_s00f600a0
{
    uint32_t mPad00[2];            // +0x00
    uint32_t mField08;             // +0x08
    uint8_t  mPad0C[0x40 - 0x0C];  // +0x0C
    float    mField40;             // +0x40
    uint8_t  mPad44[0x129 - 0x44]; // +0x44
    uint8_t  mByte129;             // +0x129
    __forceinline bool HasFlag(int bit) const { return (mField08 >> bit) & 1; }
};

struct cSwarmStream_s00f600a0
{
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    virtual void v60() = 0; virtual void v64() = 0; virtual void v68() = 0; virtual void v6C() = 0;
    virtual void v70() = 0; virtual bool v74(int mode, int id, int zero, int count, const float* data) = 0;   // +0x74
};

struct cSwarmWorld_s00f600a0
{
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual cSwarmStream_s00f600a0* GetStream() = 0;                    // +0x20
};

// Particle helpers are members of the complete effect object (this - 8).
struct cSwarmField
{
    uint32_t mPad00[6];                                  // +0x00
    cSwarmParticleList_s00f600a0 mParticles;             // +0x18
    int32_t mParticleCount;                              // +0x20
    __forceinline void AddParticle()
    {
        cListLink* const p = AllocParticle();
        if (InitParticle(p))
            AddNode(p);
    }
    __forceinline void RemoveParticle(cListLink*& p)
    {
        cListLink* const particle = p;
        p = particle->Unlink();
        --mParticleCount;
        DestroyParticle(particle);
    }
    __forceinline void ReleaseParticle(cListLink* p)
    {
        --mParticleCount;
        DestroyParticle(p);
    }
    cListLink* AllocParticle();                          // 0x00f5a1c0
    __forceinline bool InitParticle(cListLink* p)                     // 0x00f5ebf0
    {
        return reinterpret_cast<s00f5e910_swarm::EA::Swarm::cParticlesEffect*>(this)->InitParticle(
            reinterpret_cast<s00f5e910_swarm::EA::Swarm::cParticle*>(p));
    }
    void AddNode(cListLink* p);                           // 0x00f58620
    void DestroyParticle(cListLink* p);                  // 0x00f5f770
    __forceinline void SetPoint(const float* data)                          // 0x00f58b70
    {
        reinterpret_cast<s00f585b0::cSwarmField*>(this)->SetPoint(const_cast<float*>(data));
    }
};

struct cSwarmParamView_s00f600a0
{
    uint32_t mPad00[4];                                       // +0x00
    cSwarmParticleList_s00f600a0 mParticles;                            // +0x10
    int32_t mParticleCount;                                   // +0x18
    cSwarmInfo_s00f600a0* mDesc;                                        // +0x1C
    uint32_t mPad20;                                          // +0x20
    uint32_t mPad24;                                          // +0x24
    cSwarmWorld_s00f600a0* mWorld;                                      // +0x28
    uint32_t mPad2C[(0x8C - 0x2C) / 4];                       // +0x2C
    Vector3_s00f600a0 mField8C;                                         // +0x8C
    float mField98;                                           // +0x98
    uint32_t mPad9C[(0xBC - 0x9C) / 4];                       // +0x9C
    Vector3_s00f600a0 mFieldBC;                                         // +0xBC
    cTransform_s00f600a0 mXform0;                                       // +0xC8
    cTransform_s00f600a0 mXform1;                                       // +0x100
    uint32_t mPad138[(0x148 - 0x138) / 4];                    // +0x138
    float mField148;                                          // +0x148
    float mField14C;                                          // +0x14C
    float mField150;                                          // +0x150
    float mField154;                                          // +0x154
    float mField158;                                          // +0x158
    float mField15C;                                          // +0x15C
    float mField160;                                          // +0x160
    float mField164;                                          // +0x164
    float mField168;                                          // +0x168
    float mField16C;                                          // +0x16C
    float mField170;                                          // +0x170
    Vector3_s00f600a0 mField174;                                        // +0x174
    float mField180;                                          // +0x180
    float mField184;                                          // +0x184
    float mField188;                                          // +0x188
    uint32_t mPad18C[(0x1A0 - 0x18C) / 4];                    // +0x18C
    Vector3_s00f600a0 mField1A0;                                        // +0x1A0
    uint32_t mPad1AC[(0x1E0 - 0x1AC) / 4];                    // +0x1AC
    const float* mField1E0;                                   // +0x1E0
    uint32_t mPad1E4[(0x214 - 0x1E4) / 4];                    // +0x1E4
    uint8_t mSamples[0x1C];                                   // +0x214
    int32_t mField230;                                        // +0x230
    int32_t mField234;                                        // +0x234

    cSwarmField* Core() { return (cSwarmField*)((char*)this - 8); }
    bool SetParameter(int opcode, const float* data, int count);
};

extern "C" void* CopyElem38(void* out, void* a, const void* b) throw(...);   // 0x007d5590, SPEngine/SPAppGameModelEffect.cpp
void __cdecl BuildSwarmPath_s00f600a0(int count, const Vector3_s00f600a0* data, float speed, const void* opts, void* samples); // 0x00a7ab40

static __forceinline Vector3_s00f600a0 Minus_00f600a0(const Vector3_s00f600a0& a, const Vector3_s00f600a0& b)
{
    return Vector3_s00f600a0(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline float Dot_00f600a0(Vector3_s00f600a0 a, Vector3_s00f600a0 b) { return a.z * b.z + a.y * b.y + a.x * b.x; }

// @ 0x00f600a0
// Takes one command for the effect's particles; returns false for a command it does not know.
bool cSwarmParamView_s00f600a0::SetParameter(int opcode, const float* data, int count)
{
    switch (opcode)
    {
    case 0:
        mField160 = data[0];
        return true;
    case 1:
        mField168 = data[0];
        return true;
    case 3:
        mField164 = data[0];
        return true;
    case 4:
        mField16C = data[0];
        return true;
    case 0x12:
        mField170 = data[0];
        return true;
    case 5: {
        const Vector3_s00f600a0 v(data[0], data[1], data[2]);
        mField174 = v;
        mField1A0 = v;
        return true;
    }
    case 6: {
        const int target = count / 3;
        while (mParticleCount < target)
            Core()->AddParticle();
        {
            cListLink* p = mParticles.mpHead;
            while (mParticleCount > target)
                Core()->RemoveParticle(p);
        }
        cListLink* p = mParticles.mpHead;
        for (int i = 0; i < target; ++i) {
            cListLink* const particle = p;
            p = p->mpNext;
            particle->mField38 = ((const Vector3_s00f600a0*)data)[i];
        }
        return true;
    }
    case 0x10:
        if (count != 2 && SseRoundToInt(data[2]) != mDesc->mByte129)
            return false;
        mField184 = data[0];
        mField188 = data[1];
        return true;
    case 7:
        mField1E0 = data;
        Core()->SetPoint(data);
        return true;
    case 9:
        mField8C = *(const Vector3_s00f600a0*)data;
        return true;
    case 0xA:
        mField98 = data[0];
        return true;
    case 0xB: {
        // Projects the member's point onto the line through start, and notes which way along the line it lies.
        const Vector3_s00f600a0& start = *(const Vector3_s00f600a0*)data;
        const Vector3_s00f600a0& direction = *(const Vector3_s00f600a0*)(data + 3);
        const cSPVector3& slope = *(const cSPVector3*)(data + 3);
        const float startZ = data[2];
        const Vector3_s00f600a0 point(start);
        const Vector3_s00f600a0 along(direction);
        const Vector3_s00f600a0 heading(data[3], data[4], data[5]);
        const Vector3_s00f600a0 offset = Minus_00f600a0(mFieldBC, Vector3_s00f600a0(point.x, point.y, startZ));
        const float t = Dot_00f600a0(offset, heading) / Dot_00f600a0(*(const Vector3_s00f600a0*)(data + 3), along);
        Vector3_s00f600a0 step;
        step.x = slope.x * t;
        step.y = slope.y * t;
        step.z = slope.z * t;
        const float nearestX = start.x + step.x;
        const float nearestY = step.y + point.y;
        const float nearestZ = step.z + startZ;
        mField8C = Vector3_s00f600a0(nearestX, nearestY, nearestZ);
        mField98 = (float)(t >= 0.0f);
        mXform1.InverseTransformPoint(mField8C);
        return true;
    }
    case 0xE:
        if (mField234 >= 0)
            return mWorld->GetStream()->v74(0, mField234, 0, count, data);
        if (mField230 >= 0)
            return mWorld->GetStream()->v74(1, mField230, 0, count, data);
        return false;
    case 0xD: {
        const int target = count / 3;
        cSwarmInfo_s00f600a0* const desc = mDesc;
        if (desc->HasFlag(31)) {
            cTransform_s00f600a0 xf;
            BuildSwarmPath_s00f600a0(target, (const Vector3_s00f600a0*)data, desc->mField40,
                           CopyElem38(&xf, &mXform0, &mXform1), mSamples);
            return true;
        }
        while (mParticleCount < target)
            Core()->AddParticle();
        {
            cSwarmParticleList_s00f600a0::iterator it(mParticles.mpHead);
            while (mParticleCount > target) {
                const cSwarmParticleList_s00f600a0::iterator particle(it);
                it = mParticles.erase(it);
                Core()->ReleaseParticle(particle.mpNode);
            }
        }
        cListLink* p = mParticles.mpHead;
        for (int i = 0; i < target; ++i) {
            cListLink* const particle = p;
            p = p->mpNext;
            particle->mField10 = ((const Vector3_s00f600a0*)data)[i];
        }
        return true;
    }
    case 0x101:
        mField148 = data[0];
        mField150 = data[1];
        mField158 = data[2];
        mField14C = data[3];
        mField154 = data[4];
        mField15C = data[5];
        return true;
    }
    return false;
}

// ---- migrated from match/slices/s00f60630 (stand-ins carry an _s00f60630 suffix) ----
extern "C" { void* g_particleFreeList = 0; }                              // 0x016c9478

struct Allocator_s00f60630   { bool __thiscall AddCore(void* block, u32 size); };   // 0x016c9468 (0x926650)
struct cParticlesEffect { bool __thiscall Init(void* node);                   // 0x00f5ebf0
                     bool __thiscall Emit(void* node, float dt);         // 0x00f5eb80
                     __forceinline void Kill(void* node)                 // 0x00f5f6a0
                     {
                         reinterpret_cast<s00f5e910_swarm::EA::Swarm::cParticlesEffect*>(this)->Kill(
                             reinterpret_cast<s00f5e910_swarm::EA::Swarm::cParticle*>(node));
                     } };
struct RefCounted_s00f60630 { void* vt; int refs;                       // refcounted object (+4 = strong count)
                     int __thiscall release(); };
struct ComponentIface_s00f60630 { void* vt; void* owner;                     // interface sub-object (owner at +4)
                         void __thiscall Release();                  // vtable slot 1
                         void __thiscall Destroy(); };               // vtable slot 0
struct SpVectorRefVertex_s00f60630 { void __thiscall Destroy(); };                 // 0x00a8c440
struct IntrusiveList_s00f60630     {                                                 // 0x00620230
    __forceinline void Destroy() { reinterpret_cast<eastl::StoredList_00a66170*>(this)->~StoredList_00a66170(); } };

typedef int  (__thiscall *TFnVI)(void*, int);
#define VFN(p, slot) ((*(void***)(p))[(slot) / 4])

typedef void  (__thiscall *VFn1)(void*);
typedef void  (__thiscall *VFn2)(void*, int);
typedef void  (__thiscall *VFn2p)(void*, void*);
typedef void  (__thiscall *VFn3)(void*, int, int);
typedef void* (__thiscall *VFnR1)(void*);


struct Node_s00f60630 {
    Node_s00f60630* next;   // +0x00  also the free-list link while pooled
    Node_s00f60630* prev;   // +0x04
    float a;      // +0x08
    float b;      // +0x0c
    float x;      // +0x10
    float y;      // +0x14
    float z;      // +0x18
};

struct Swarm_s00f60630 {
    void*   vtbl0;      // 0x000
    void*   vtbl1;      // 0x004
    void*   vtbl2;      // 0x008
    void*   vtbl3;      // 0x00c
    int     field_10;   // 0x010
    uint8_t b14;        // 0x014
    uint8_t b15;        // 0x015
    uint8_t b16;        // 0x016
    uint8_t pad17;      // 0x017
    Node_s00f60630*   head;       // 0x018  intrusive list sentinel
    Node_s00f60630*   tail;       // 0x01c
    int     count;      // 0x020
    void*   ctx24;      // 0x024
    void*   ctx28;      // 0x028
    void*   ctx2c;      // 0x02c
    void*   ctx30;      // 0x030
    int     i34;        // 0x034
    float   f38;        // 0x038
    int     i3c;        // 0x03c
    double  d40;        // 0x040
    uint8_t b48;        // 0x048
    uint8_t pad49[7];   // 0x049
    double  d50;        // 0x050
    int     i58;        // 0x058
    int     pad5c;      // 0x05c
    double  d60;        // 0x060
    float   f68;        // 0x068
    float   f6c;        // 0x06c
    float   f70;        // 0x070
    float   f74;        // 0x074
    int     i78;        // 0x078
    int     i7c;        // 0x07c
    int     i80;        // 0x080
    int     i84;        // 0x084
    int     i88;        // 0x088
    int     i8c;        // 0x08c
    float   f90;        // 0x090
    float   f94;        // 0x094
    float   f98;        // 0x098
    float   f9c;        // 0x09c
    float   fa0;        // 0x0a0
    float   fa4;        // 0x0a4
    float   fa8;        // 0x0a8  min x
    float   fac;        // 0x0ac  min y
    float   fb0;        // 0x0b0  min z
    float   fb4;        // 0x0b4  max x
    float   fb8;        // 0x0b8  max y
    float   fbc;        // 0x0bc  max z
    float   fc0;        // 0x0c0
    float   fc4;        // 0x0c4
    float   fc8;        // 0x0c8
    float   fcc;        // 0x0cc
    uint16_t wd0;       // 0x0d0
    uint16_t wd2;       // 0x0d2
    float   fd4;        // 0x0d4
    float   fd8;        // 0x0d8
    float   fdc;        // 0x0dc
    float   fe0;        // 0x0e0
    float   m33a[9];    // 0x0e4
    uint16_t w108;      // 0x108
    uint16_t w10a;      // 0x10a
    float   f10c;       // 0x10c
    float   f110;       // 0x110
    float   f114;       // 0x114
    float   f118;       // 0x118
    float   m33b[9];    // 0x11c
    float   f140;       // 0x140
    float   f144;       // 0x144
    float   f148;       // 0x148
    uint16_t w14c;      // 0x14c
    uint16_t w14e;      // 0x14e
    float   f150;       // 0x150
    float   f154;       // 0x154
    float   f158;       // 0x158
    float   f15c;       // 0x15c
    float   f160;       // 0x160
    float   f164;       // 0x164
    float   f168;       // 0x168
    float   f16c;       // 0x16c
    float   f170;       // 0x170
    float   f174;       // 0x174
    float   f178;       // 0x178
    float   f17c;       // 0x17c
    float   f180;       // 0x180
    float   f184;       // 0x184
    int     i188;       // 0x188
    float   f18c;       // 0x18c
    float   f190;       // 0x190
    float   f194;       // 0x194
    float   f198;       // 0x198
    float   f19c;       // 0x19c
    float   f1a0;       // 0x1a0
    float   f1a4;       // 0x1a4
    float   f1a8;       // 0x1a8
    float   f1ac;       // 0x1ac
    float   f1b0;       // 0x1b0
    RefCounted_s00f60630*    p1b4;  // 0x1b4  strong refcount at +4
    ComponentIface_s00f60630* p1b8;  // 0x1b8
    ComponentIface_s00f60630* p1bc;  // 0x1bc
    ComponentIface_s00f60630* p1c0;  // 0x1c0
    uint8_t b1c4;       // 0x1c4
    uint8_t b1c5;       // 0x1c5
    uint8_t b1c6;       // 0x1c6
    uint8_t pad1c7;     // 0x1c7
    float   f1c8;       // 0x1c8
    float   f1cc;       // 0x1cc
    float   f1d0;       // 0x1d0
    float   f1d4;       // 0x1d4
    float   f1d8;       // 0x1d8
    float   f1dc;       // 0x1dc
    int     i1e0;       // 0x1e0
    int     i1e4;       // 0x1e4
    int     i1e8;       // 0x1e8
    void*   p1ec;       // 0x1ec  SpVector<RefVertex>
    void*   p1f0;       // 0x1f0
    void*   p1f4;       // 0x1f4
    uint8_t pad1f8[8];  // 0x1f8  (not initialised by the constructor)
    uint8_t b200;       // 0x200
    uint8_t pad201[3];  // 0x201
    void*   p204;       // 0x204  operator-new array (element count at -4)
    int     i208;       // 0x208
    int     i20c;       // 0x20c
    int     pad210;     // 0x210
    int     pad214;     // 0x214
    uint8_t b218;       // 0x218
    uint8_t pad219[3];  // 0x219
    void*   p21c;       // 0x21c  operator-new array (element count at -4)
    int     i220;       // 0x220
    int     i224;       // 0x224
    uint8_t pad228[8];  // 0x228  (not initialised by the constructor)
    ComponentIface_s00f60630* p230;  // 0x230  optional sub-object (interface sub-object at +8)
    uint8_t b234;       // 0x234
    uint8_t pad235[3];  // 0x235
    int     i238;       // 0x238  (-1 == none)
    int     i23c;       // 0x23c  (-1 == none)
    int     pad240;     // 0x240
    uint8_t b244;       // 0x244

    void    __thiscall FUN_00f60630(float dt);          // 0x00f60630
    void    __fastcall FUN_00f60810();                  // 0x00f60810
    void    __fastcall FUN_00f60d80();                  // 0x00f60d80
    void    __thiscall FUN_00f60e60(void* arg);         // 0x00f60e60
};

typedef char check_head_s00f60630[(sizeof(Swarm_s00f60630) >= 0x245) ? 1 : -1];

extern "C" Allocator_s00f60630 g_allocatorCore;                           // 0x016c9468
static __forceinline Node_s00f60630* AllocateNode()
{
    Node_s00f60630* node;
    do {
        node = (Node_s00f60630*)g_particleFreeList;
        if (node) {
            g_particleFreeList = node->next;
            node->prev = 0;
            node->next = 0;
            return node;
        }
    } while (g_allocatorCore.AddCore(0, 0));
    return 0;
}

// Appends to the intrusive list whose sentinel links are `end`.
static __forceinline void PushBack(Node_s00f60630* end, Node_s00f60630* node)
{
    node->prev = end->prev;
    node->next = end;
    end->prev = node;
    node->prev->next = node;
}

// @ 0x00f60630
void __thiscall Swarm_s00f60630::FUN_00f60630(float dt)
{
    d50 += dt * d60;
    if (d50 < i58)
        return;
    int wanted = SseCeilToInt(**(float**)((uint8_t*)ctx24 + 0x64) * f194) - count;
    while (wanted > 0) {
        Node_s00f60630* node = AllocateNode();
        if (((cParticlesEffect*)this)->Init(node) && ((cParticlesEffect*)this)->Emit(node, dt)) {
            PushBack((Node_s00f60630*)&head, node);
            ++count;
            if (fa8 > node->x) fa8 = node->x;
            if (node->x > fb4) fb4 = node->x;
            if (fac > node->y) fac = node->y;
            if (node->y > fb8) fb8 = node->y;
            if (fb0 > node->z) fb0 = node->z;
            if (node->z > fbc) fbc = node->z;
        } else if (p230 != 0 &&
                   (node->a >= node->b || ((char)(*(uint32_t*)((uint8_t*)ctx24 + 8) >> 27) & 1))) {
            ((cParticlesEffect*)this)->Kill(node);
            if (p230 != 0 && count == 0 && b15 != 0) {
                void* obj = (uint8_t*)p230 + 8;
                ((TFnVI)VFN(obj, 0x0c))(obj, 0);
            }
        } else {
            node->next = (Node_s00f60630*)g_particleFreeList;
            g_particleFreeList = node;
        }
        --wanted;
    }
}

// @ 0x00f60810
void __fastcall Swarm_s00f60630::FUN_00f60810()
{
    Node_s00f60630* sentinel = (Node_s00f60630*)((uint8_t*)this + 0x18);
    Node_s00f60630* node = head;
    while (node != sentinel) {
        Node_s00f60630* cur = node;
        Node_s00f60630* prev = node->prev;
        Node_s00f60630* next = node->next;
        prev->next = next;
        next->prev = prev;
        node->next = 0;
        node->prev = 0;
        --count;

        node = next;
        if (p230 != 0
            && (cur->a >= cur->b || ((char)(*(uint32_t*)((uint8_t*)ctx24 + 8) >> 27) & 1))) {
            ((cParticlesEffect*)this)->Kill(cur);
            if (p230 != 0 && count == 0 && b15 != 0) {
                void* obj = (uint8_t*)p230 + 8;
                ((TFnVI)VFN(obj, 0xc))(obj, 0);
            }
            continue;
        }
        cur->next = (Node_s00f60630*)g_particleFreeList;
        g_particleFreeList = cur;
    }

    Node_s00f60630* rest = head;
    if (rest != sentinel) {
        do {
            Node_s00f60630* nx = rest->next;
            rest->prev = 0;
            rest->next = 0;
            rest = nx;
        } while (rest != sentinel);
    }
    sentinel->prev = sentinel;
    sentinel->next = sentinel;
}

// The base classes and members the constructor 0x00f608c0 builds, in retail's order; names are ours.
struct SwarmVector3 {
    float x, y, z;
    SwarmVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    SwarmVector3(const SwarmVector3& other) : x(other.x), y(other.y), z(other.z) {}
};
struct SwarmVector2 {
    float x, y;
    SwarmVector2(const SwarmVector2& other) : x(other.x), y(other.y) {}
};
struct SwarmRotation {
    float m[9];
    __forceinline SwarmRotation(const SwarmRotation& other)          // 0x0041cb40
    {
        typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
        reinterpret_cast<Matrix33*>(this)->Assign(reinterpret_cast<const Matrix33&>(other));
    }
};
extern const SwarmVector3 gSwarmZeroVector;      // 0x016c9434
extern const SwarmRotation gSwarmIdentity;       // 0x016c9440
extern const SwarmVector2 gSwarmUnitPair;        // 0x016c9488
extern const SwarmVector3 gSwarmUnitVector;      // 0x016c9490
struct SwarmTransform {
    unsigned short mFlags;                 // +0x00
    unsigned short mModificationCount;     // +0x02
    SwarmVector3 mTranslation;             // +0x04
    float mScale;                          // +0x10
    SwarmRotation mRotation;               // +0x14
    SwarmTransform()
        : mFlags(0), mModificationCount(0), mTranslation(gSwarmZeroVector), mScale(1.0f), mRotation(gSwarmIdentity) {}
};
struct SwarmBounds {
    SwarmVector3 mMin;
    SwarmVector3 mMax;
    SwarmBounds() : mMin(0.0f, 0.0f, 0.0f), mMax(0.0f, 0.0f, 0.0f) {}
};
struct SwarmRange {
    float mMin;
    float mMax;
    SwarmRange(float low, float high) : mMin(low), mMax(high) {}
};
struct SwarmRandomWalkState {              // EA::Swarm::cRWState
    float mNextTime;
    float mStrengthV;
    float mStrengthH;
    float mTheta;
    float mGamma;
    unsigned int mTurnCounter;
};
struct SwarmArray {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned int mAllocator[2];
    SwarmArray() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct SwarmListNode {
    SwarmListNode* mpNext;
    SwarmListNode* mpPrev;
    SwarmListNode()
    {
        mpPrev = this;
        mpNext = this;
    }
};
struct SwarmReference {
    void* mpObject;
    SwarmReference() : mpObject(0) {}
};
struct SwarmTextureStreamer {
    virtual void StreamTextureParticles(void* renderer);
};
struct SwarmModelStreamer {
    virtual void StreamModelParticles(void* renderer);
    SwarmModelStreamer() {}
};
struct SwarmComponent {
    virtual void Init(void* world, void* manager, void* params);
};
struct SwarmRefCount {
    int mnRefCount;
    SwarmRefCount() : mnRefCount(0) {}
    virtual ~SwarmRefCount() {}
};
struct SwarmComponentBase : SwarmComponent, SwarmRefCount {
    SwarmComponentBase() {}
};
struct SwarmParticlesEffect : SwarmTextureStreamer, SwarmModelStreamer, SwarmComponentBase {
    bool mStarted;                         // +0x014
    bool mDelayedStopActive;               // +0x015
    bool mIsVisible;                       // +0x016
    SwarmListNode mParticles;              // +0x018
    int mParticleCount;                    // +0x020
    void* mDesc;                           // +0x024
    void* mBaseDesc;                       // +0x028 (the same description)
    void* mOwner;                          // +0x02c
    void* mWorld;                          // +0x030
    void* mGlobalParams;                   // +0x034
    float m038;                            // +0x038
    double mOverallTime;                   // +0x040
    bool mPreroll;                         // +0x048
    double mParticleSystemTime;            // +0x050
    int mCurrentCycle;                     // +0x058
    double mInverseRateCurveTime;          // +0x060
    float mParticlesToGenerate;            // +0x068
    SwarmVector3 mDirectionalForcesSum;    // +0x06c
    SwarmRandomWalkState mRandomWalkState; // +0x078
    float mAttractorForce;                 // +0x090
    SwarmVector3 mAttractorLocation;       // +0x094
    float mAttractorIntensity;             // +0x0a0
    float mRetriggerTime;                  // +0x0a4
    SwarmBounds mBoundingBox;              // +0x0a8
    float mMaxParticleSize;                // +0x0c0
    SwarmVector3 mLocation;                // +0x0c4
    SwarmTransform mSourceTransform;       // +0x0d0
    SwarmTransform mRigidTransform;        // +0x108
    SwarmVector3 mLastEmitLocation;        // +0x140
    unsigned short mRenderCount;           // +0x14c
    unsigned short mLastRenderCount;       // +0x14e
    SwarmVector2 mLODEmitScale;            // +0x150
    SwarmVector2 mLODSizeScale;            // +0x158
    SwarmVector2 mLODAlphaScale;           // +0x160
    float m168, m16c, m170, m174, m178;    // +0x168 .. +0x178
    SwarmVector3 mColorScale;              // +0x17c
    unsigned int m188;                     // +0x188
    SwarmRange m18c;                       // +0x18c
    float mCurrentEmitRateScale;           // +0x194
    float m198, m19c, m1a0, m1a4;          // +0x198 .. +0x1a4
    SwarmVector3 mCurrentColorScale;       // +0x1a8
    SwarmReference m1b4;                   // +0x1b4
    SwarmReference m1b8;                   // +0x1b8
    SwarmReference m1bc;                   // +0x1bc
    SwarmReference m1c0;                   // +0x1c0
    bool m1c4, m1c5, m1c6;                 // +0x1c4 .. +0x1c6
    SwarmBounds mEmissionVolume;           // +0x1c8
    int m1e0, m1e4;                        // +0x1e0, +0x1e4
    unsigned int m1e8;                     // +0x1e8
    SwarmArray mRefVertices;               // +0x1ec
    bool m200;                             // +0x200
    SwarmArray m204;                       // +0x204
    bool m218;                             // +0x218
    SwarmArray m21c;                       // +0x21c
    SwarmReference mChainEffect;           // +0x230
    bool m234;                             // +0x234
    int m238, m23c;                        // +0x238, +0x23c (-1: none)
    int m240;                              // +0x240 (not set by the constructor)
    bool m244;                             // +0x244
    __declspec(noinline) SwarmParticlesEffect(void* description, void* owner);
    virtual ~SwarmParticlesEffect();
    virtual void StreamTextureParticles(void* renderer);
    virtual void StreamModelParticles(void* renderer);
    virtual void Init(void* world, void* manager, void* params);
    void TickRetrigger(float dt);                          // 0x00f61ab0
};

// @ 0x00f608c0
SwarmParticlesEffect::SwarmParticlesEffect(void* description, void* owner)
    : mStarted(false), mDelayedStopActive(false), mIsVisible(true), mParticleCount(0), mDesc(description),
      mBaseDesc(description), mOwner(owner), mWorld(0), mGlobalParams(0), m038(0.0f), mOverallTime(0.0), mPreroll(false),
      mParticleSystemTime(0.0), mCurrentCycle(0), mInverseRateCurveTime(-1.0), mParticlesToGenerate(0.0f),
      mDirectionalForcesSum(gSwarmZeroVector), mRandomWalkState(), mAttractorForce(0.0f),
      mAttractorLocation(gSwarmZeroVector), mAttractorIntensity(0.0f), mRetriggerTime(0.0f), mMaxParticleSize(0.0f),
      mLocation(gSwarmZeroVector), mLastEmitLocation(gSwarmZeroVector), mRenderCount(0), mLastRenderCount(0),
      mLODEmitScale(gSwarmUnitPair), mLODSizeScale(gSwarmUnitPair), mLODAlphaScale(gSwarmUnitPair),
      m168(1.0f), m16c(1.0f), m170(1.0f), m174(1.0f), m178(1.0f), mColorScale(gSwarmUnitVector), m188(0),
      m18c(-10000.0f, 10000.0f), mCurrentEmitRateScale(1.0f), m198(1.0f), m19c(1.0f), m1a0(1.0f), m1a4(1.0f),
      mCurrentColorScale(gSwarmUnitVector), m1c4(false), m1c5(false), m1c6(false), m1e0(-1), m1e4(-1), m1e8(0),
      m200(false), m218(false), m234(false), m238(-1), m23c(-1), m244(false)
{
}

extern void* const vtbl_Swarm0_00f60d80[];        // @ 0x0148f0e0
extern void* const vtbl_Swarm1_00f60d80[];        // @ 0x0148f0dc
extern void* const vtbl_Swarm2_00f60d80[];        // @ 0x0148f0a0
extern void* const vtbl_Swarm3_00f60d80[];        // @ 0x0148f09c
extern "C" { extern char vtbl_GmeIComponent[]; }   // 0x013f21d4

// @ 0x00f60d80
void __fastcall Swarm_s00f60630::FUN_00f60d80()
{
    vtbl0 = (void*)vtbl_Swarm0_00f60d80;
    vtbl1 = (void*)vtbl_Swarm1_00f60d80;
    vtbl2 = (void*)vtbl_Swarm2_00f60d80;
    vtbl3 = (void*)vtbl_Swarm3_00f60d80;
    _ReadWriteBarrier();

    if (p230 != 0) {
        ComponentIface_s00f60630* p = (ComponentIface_s00f60630*)((uint8_t*)p230 + 8);
        ((VFn1)VFN(p, 0x38))(p);
    }

    if (p21c != 0 && *(int*)((uint8_t*)p21c - 4) != 0)
        operator delete[](p21c);
    if (p204 != 0 && *(int*)((uint8_t*)p204 - 4) != 0)
        operator delete[](p204);

    ((SpVectorRefVertex_s00f60630*)((uint8_t*)this + 0x1ec))->Destroy();

    if (p1c0 != 0) {
        ComponentIface_s00f60630* p = p1c0;
        ((VFn1)VFN(p, 4))(p);
    }
    if (p1bc != 0) {
        ComponentIface_s00f60630* p = p1bc;
        ((VFn1)VFN(p, 4))(p);
    }
    if (p1b8 != 0) {
        ComponentIface_s00f60630* p = p1b8;
        ((VFn1)VFN(p, 4))(p);
    }

    RefCounted_s00f60630* p = p1b4;
    if (p != 0) {
        int n = (*(volatile int*)&p->refs += -1);
        if (n == 0) {
            p->refs = 1;
            _ReadWriteBarrier();
            ((VFn2)VFN(p, 0))(p, 1);
        }
    }

    ((IntrusiveList_s00f60630*)((uint8_t*)this + 0x18))->Destroy();

    vtbl2 = vtbl_GmeIComponent;
    vtbl3 = (void*)kRefCountBaseVtbl;
}

// @ 0x00f60e60
void __thiscall Swarm_s00f60630::FUN_00f60e60(void* arg)
{
    uint8_t* self = (uint8_t*)this;
    if (self[0xc] != 0) {
        void* sub = *(void**)(self + 0x228);
        if (sub != 0 && *(int*)(self + 0x18) == 0) {
            void** vt = *(void***)((uint8_t*)sub + 8);
            ((VFn2p)vt[3])((uint8_t*)sub + 8, arg);
        }

        bool off = (arg == 0);
        self[0xd] = off;
        if (!off) {
            self[0xc] = 0;
            ((Swarm_s00f60630*)(self - 8))->FUN_00f60810();
            if (*(int*)(self + 0x234) >= 0) {
                void* ctx = *(void**)(self + 0x28);
                void* o = ((VFnR1)(*(void***)ctx)[0x20 / 4])(ctx);
                void** vt = *(void***)o;
                ((VFn3)vt[0x24 / 4])(o, *(int*)(self + 0x234), 0);
            } else if (*(int*)(self + 0x230) >= 0) {
                void* ctx = *(void**)(self + 0x28);
                void* o = ((VFnR1)(*(void***)ctx)[0x20 / 4])(ctx);
                void** vt = *(void***)o;
                ((VFn3)vt[0x38 / 4])(o, *(int*)(self + 0x230), 0);
            }
        }
    }
}

// ---- particle effect factory and retrigger (from match/slices/s00f60f00) ----
void* __cdecl operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace s00f5e910_swarm { namespace EA { namespace Swarm {
void InitParticleQuadTables(bool init);                    // 0x00f5eb30
} } }
extern void* g_1676418;                                    // 0x01676418  effect factory
extern void* g_1676410;                                    // 0x01676410  table setup hook

// @ 0x00f61a30
int FUN_00f61a30(uint32_t a, uint32_t b)
{
    void* mem = operator new[](0x248, "Swarm", 0, 0, 0, 0);
    if (mem) {
        SwarmParticlesEffect* effect = ::new (mem) SwarmParticlesEffect((void*)a, (void*)b);
        if (effect)
            return (int)static_cast<SwarmComponentBase*>(effect);
    }
    return 0;
}

// @ 0x00f61a70
void FUN_00f61a70()
{
    g_1676418 = (void*)&FUN_00f61a30;
    g_1676410 = (void*)&s00f5e910_swarm::EA::Swarm::InitParticleQuadTables;
}

namespace EA { namespace Swarm {
class cParticlesEffect { public: void Update(float dt); void UpdateByFrames(float dt); };  // 0x00f60f00 / 0x00f61600
} }
struct cParticlesDescription_s00f61ab0 {
    uint32_t mPad0[2];
    uint32_t mFlags;                // +0x08
    uint32_t mPad0c[2];
    float    mMaxTimeSlice;         // +0x14
};

static inline bool TestBit_s00f61ab0(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

// @ 0x00f61ab0
void SwarmParticlesEffect::TickRetrigger(float dt)
{
    if (mRetriggerTime > 0.0f) {
        dt = mRetriggerTime - dt;
        mRetriggerTime = dt;
        if (dt > 0.0f)
            return;
        dt = -dt;
    }

    float limit = ((cParticlesDescription_s00f61ab0*)mDesc)->mMaxTimeSlice;
    if (limit > 0.01f) {
        limit = limit - 0.01f;
        if (dt > limit)
            dt = limit;
    }

    uint32_t flags = ((cParticlesDescription_s00f61ab0*)mDesc)->mFlags;
    if (TestBit_s00f61ab0(flags, 1))
        ((Swarm_s00f60630*)this)->FUN_00f60630(dt);
    else if (TestBit_s00f61ab0(flags, 0))
        reinterpret_cast<EA::Swarm::cParticlesEffect*>(this)->UpdateByFrames(dt);
    else
        reinterpret_cast<EA::Swarm::cParticlesEffect*>(this)->Update(dt);
}

// ---- migrated from match/slices/s00f61b40 (stand-ins carry an _s00f61b40 suffix) ----
struct Vector3_s00f61b40 {
    float x, y, z;
    Vector3_s00f61b40() {}
    Vector3_s00f61b40(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f61b40(const Vector3_s00f61b40& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3_s00f61b40 operator-(const Vector3_s00f61b40& o) const { return Vector3_s00f61b40(x - o.x, y - o.y, z - o.z); }
    Vector3_s00f61b40 operator*(float s) const { return Vector3_s00f61b40(x * s, y * s, z * s); }
    Vector3_s00f61b40& operator+=(const Vector3_s00f61b40& o) { x += o.x; y += o.y; z += o.z; return *this; }
    float SquaredLength() const { return z * z + y * y + x * x; }
};

struct BoundingBox_s00f61b40 {
    Vector3_s00f61b40 lower;
    Vector3_s00f61b40 upper;
    void Transform(const struct GroundCoverTransform& t);             // 0x006e95a0
    void AddPoint(const Vector3_s00f61b40& p)
    {
        if (lower.x > p.x) lower.x = p.x;
        if (p.x > upper.x) upper.x = p.x;
        if (lower.y > p.y) lower.y = p.y;
        if (p.y > upper.y) upper.y = p.y;
        if (lower.z > p.z) lower.z = p.z;
        if (p.z > upper.z) upper.z = p.z;
    }
};

struct GroundCoverTransform {                                         // size 0x38
    uint16_t mFlags;
    uint16_t mRefCount;
    Vector3_s00f61b40 mOffset;
    float mfScale;
    float mRotation[9];
    void TransformVectorByMatrix(float* v);                          // 0x007cdee0
    __forceinline void Rotate(Vector3_s00f61b40& v) const            // 0x00a78e90
    {
        reinterpret_cast<const EA::Swarm::cTransform*>(this)->BackTransformDirection(
            reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(v));
    }
    __forceinline void InverseTransformPoint(Vector3_s00f61b40& v) const   // 0x007cda70
    {
        reinterpret_cast<const EA::Swarm::cTransform*>(this)->BackTransformPoint(
            reinterpret_cast<rw::math::fpu::Vector3Template<float, 0>&>(v));
    }
};

extern float g_fMinMoveSquared_s00f61b40;                            // 0x015b0c58
extern float gMaxEffectFloat;                                  // 0x015b0c34

struct cParticle_s00f61b40 {
    cParticle_s00f61b40* mpNext;
    cParticle_s00f61b40* mpPrev;
    float mfAge;                                           // +0x08
    float mfLifetime;                                      // +0x0c
    Vector3_s00f61b40 mPosition;                                     // +0x10
    Vector3_s00f61b40 mVelocity;                                     // +0x1c
};

struct Vector2_s00f61b40 {
    float x, y;
    Vector2_s00f61b40() {}
    Vector2_s00f61b40(float ax, float ay) : x(ax), y(ay) {}
    Vector2_s00f61b40(const Vector2_s00f61b40& o) : x(o.x), y(o.y) {}
};

struct FloatVector_s00f61b40 {
    float* mpBegin;                                        // +0x00
    float* mpEnd;                                          // +0x04
    float* mpCapacity;                                     // +0x08
    uint32_t mAllocator[2];                                // +0x0c
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};

struct cEffectEntry_s00f61b40 {
    uint32_t pad00[2];
    int mnEffectIdA;                                       // +0x08
    int mnEffectIdB;                                       // +0x0c
    uint32_t pad10[18];                                    // +0x10
};

struct EffectListVector_s00f61b40 {
    cEffectEntry_s00f61b40* mpBegin;                                 // +0x00
    cEffectEntry_s00f61b40* mpEnd;                                   // +0x04
    cEffectEntry_s00f61b40* mpCapacity;                              // +0x08
    uint32_t mAllocator[2];                                // +0x0c
};

struct MapID_s00f61b40 {
    uint32_t mIdA;
    uint32_t mIdB;
};

struct cSurfaceRec_s00f61b40 {
    void* mpSurface;                                       // +0x00
    void* mpSurfaceInfo;                                   // +0x04
    int mnStateBytes;                                      // +0x08
    int mnStateDataOffset;                                 // +0x0c
    int mnParticleBytes;                                   // +0x10
    int mnParticleDataOffset;                              // +0x14
};

struct SurfaceRecVector_s00f61b40 {
    cSurfaceRec_s00f61b40* mpBegin;                                  // +0x00
    cSurfaceRec_s00f61b40* mpEnd;                                    // +0x04
    cSurfaceRec_s00f61b40* mpCapacity;                               // +0x08
    uint32_t mAllocator[2];                                // +0x0c
    cSurfaceRec_s00f61b40* erase(cSurfaceRec_s00f61b40* first, cSurfaceRec_s00f61b40* last);   // 0x00a8d020
};

struct ByteVector_s00f61b40 {
    unsigned char* mpBegin;                                // +0x00
    unsigned char* mpEnd;                                  // +0x04
    unsigned char* mpCapacity;                             // +0x08
    uint32_t mAllocator[2];                                // +0x0c
    __forceinline void DoInsertValues(unsigned char* pos, unsigned int n, const bool* value)  // 0x004c10e0
    {
        reinterpret_cast<eastl::vector_s004c_10e0<bool>*>(this)->DoInsertValues(reinterpret_cast<bool*>(pos), n, *value);
    }
    unsigned char* erase(unsigned char* first, unsigned char* last)
    {
        memcpy(first, last, (unsigned int)(mpEnd - last));
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned int count)
    {
        if (count > (unsigned int)(mpEnd - mpBegin)) {
            bool value = false;
            DoInsertValues(mpEnd, count - (unsigned int)(mpEnd - mpBegin), &value);
        } else {
            unsigned int size = (unsigned int)(mpEnd - mpBegin);
            (void)size;
            erase(mpBegin + count, mpEnd);
        }
    }
};

struct cParticleDescription_s00f61b40 {
    uint32_t pad0[2];
    uint32_t mFlags;                                       // +0x08
    uint32_t pad1[2];
    float mfPreroll;                                       // +0x14
    uint32_t pad2a[12];                                    // +0x18
    BoundingBox_s00f61b40 mEmitVolume;                               // +0x48
    float mfEmitTorusWidth;                                // +0x60
    FloatVector_s00f61b40 mRateCurve;                                // +0x64
    float mRateCurveTime;                                  // +0x78
    uint16_t mRateCurveCycles;                             // +0x7c
    uint16_t pad7e;
    float mRateSpeedScale;                                 // +0x80
    FloatVector_s00f61b40 mSizeCurve;                                // +0x84
    uint32_t pad4b[28];                                    // +0x98
    EA::Swarm::cIRenderer::cDrawInfo mDrawInfo;            // +0x108
    uint8_t mUpdateMode;                                   // +0x128
    uint8_t pad5a[4];                                      // +0x129
    uint8_t mFrameStart;                                   // +0x12d
    uint8_t pad5b[6];                                      // +0x12e
    Vector3_s00f61b40 mWind;                                         // +0x134
    float mfWindStrength;                                  // +0x140
    float mfGravityStrength;                               // +0x144
    uint32_t pad6[4];
    float mfDrag;                                          // +0x158
    uint32_t pad7a[19];                                    // +0x15c
    EffectListVector_s00f61b40 mEffectList;                          // +0x1a8
    uint32_t pad7b[2];                                     // +0x1bc
    float mfAlphaScale;                                    // +0x1c4
    uint32_t pad8a[4];                                     // +0x1c8
    Vector2_s00f61b40 mAltitudeRange;                                // +0x1d8
    MapID_s00f61b40 mForceMapID;                                     // +0x1e0
    MapID_s00f61b40 mEmitRateMapID;                                  // +0x1e8
    MapID_s00f61b40 mEmitColorMapID;                                 // +0x1f0
    struct Curve { uint32_t pad[13]; } mEmitCurve;         // +0x1f8
    Vector3_s00f61b40 mDirection;                                    // +0x22c

    bool Flag(int bit) const { return (mFlags >> bit) & 1; }
};

struct cParticleSource_s00f61b40 {
    float mfSizeScale;                                     // +0x00
    float mfColorScale;                                    // +0x04
    int mnLevel;                                           // +0x08
    uint32_t pad[44];
    Vector3_s00f61b40 mWindDir;                                      // +0xbc
    uint32_t pad2[4];
    Vector3_s00f61b40 mGravityDir;                                   // +0xd8
};

struct cParticleStats_s00f61b40 {
    uint32_t pad[4];
    int mnParticles;                                       // +0x10
    int mnSpawned;                                         // +0x14
    int mnScreenParticles;                                 // +0x18
    int mnScreenSpawned;                                   // +0x1c
};

struct cEmitTimer_s00f61b40 {
    float mfTime;
    uint32_t pad[6];
    void Advance(Vector3_s00f61b40& accel);                          // 0x00a79300
    __forceinline void Step(cParticleDescription_s00f61b40::Curve& curve)   // 0x00a790a0
    {
        reinterpret_cast<EA::Swarm::cRWState*>(this)->Update(reinterpret_cast<EA::Swarm::cRandomWalk&>(curve));
    }
};

struct IParticleRenderer_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void GetElementOffsets(int format, signed char* offsets);   // 0x10
    virtual void v14();
    virtual bool AddTextureParticleSet(void* streamer, const EA::Swarm::cIRenderer::cDrawInfo& info, int* id);  // 0x18
    virtual void v1c();
    virtual void UpdateBounds(int id, const BoundingBox_s00f61b40& b, float alpha);   // 0x20
    virtual void Hide(int id, int flags);                                   // 0x24
    virtual void v28();
    virtual bool AddModelParticleSet(void* streamer, const EA::Swarm::cIRenderer::cDrawInfo& info, int* id);    // 0x2c
    virtual void v30();
    virtual void UpdateBounds2(int id, const BoundingBox_s00f61b40& b, float alpha);  // 0x34
    virtual void Hide2(int id, int flags);                                  // 0x38
};

struct cEffectsWorld_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IParticleRenderer_s00f61b40* GetRenderer();              // 0x20
    virtual void v24(); virtual void v28();
    virtual cParticleSource_s00f61b40* GetGlobalParams();            // 0x2c
};

struct IAttachment_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Attach(int id, const GroundCoverTransform* a, const GroundCoverTransform* b, char* data);  // 0x20
};

struct cAttachment_s00f61b40 {                                       // size 0x18
    IAttachment_s00f61b40* mpTarget;
    int mnId;
    uint32_t pad;
    int mnDataOffset;
    uint32_t pad2[2];
};

struct IEffectCallback_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void OnFinished(int flags);                    // 0x0c
};
struct cEffectOwner_s00f61b40 {
    uint32_t pad[2];
    IEffectCallback_s00f61b40 mCallback;                             // +0x08
};

struct cIRefObj_s00f61b40 {
    virtual void AddRef();                                 // +0x00
    virtual void Release();                                // +0x04
};
struct cIMap_s00f61b40 : cIRefObj_s00f61b40 {
    virtual void Prepare();                                // +0x08
    virtual void v0c();
    virtual int GetValue();                                // +0x10
    virtual void v14();
    virtual void v18();
    virtual bool IsEnabled();                              // +0x1c
};

struct IEffectsResources_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual unsigned char GetPreferredMaterialFormat(unsigned __int64 material, int format);  // +0x24
};
struct cIEffectsManager_s00f61b40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual IEffectsResources_s00f61b40* GetResources();             // +0x14
    virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual cIMap_s00f61b40* CreateMap(uint32_t idA, uint32_t idB);  // +0x8c
};

struct IObjC_s00a7fc10; struct Src58_s00a7fc10; struct Vec24_s00a7f2e0;
void FUN_00a7fc10(IObjC_s00a7fc10* mgr, Src58_s00a7fc10** list, Vec24_s00a7f2e0* recs, int* count, int* total,
                  char* haveSurfacePin);                                       // 0x00a7fc10
__forceinline void BuildSurfaceRecs_s00f61b40(cIEffectsManager_s00f61b40* mgr, EffectListVector_s00f61b40* list,
                                              SurfaceRecVector_s00f61b40* recs, int* count, int* total, bool* haveSurfacePin)
{
    FUN_00a7fc10(reinterpret_cast<IObjC_s00a7fc10*>(mgr), reinterpret_cast<Src58_s00a7fc10**>(list),
                 reinterpret_cast<Vec24_s00a7f2e0*>(recs), count, total, reinterpret_cast<char*>(haveSurfacePin));
}

extern const float kRealEpsilon_s00f61b40;                           // 0x013f11c8 (1e-6)
extern const float kRealOne_s00f61b40;                               // 0x01485720
extern const Vector3_s00f61b40 kVector3Zero_s00f61b40;                         // 0x016c9434

struct cParticleEffectBase_s00f61b40 {
    virtual void v00();
    uint32_t m4;
};

class cParticleEffect_s00f61b40;
typedef bool (*ParticleUpdateFn_s00f61b40)(cParticle_s00f61b40* p, float dt, cParticleDescription_s00f61b40* desc,
                                  cParticleEffect_s00f61b40* effect);
extern ParticleUpdateFn_s00f61b40 g_particleUpdateFns_s00f61b40[];             // 0x015b0c00
bool UpdateParticleFull_s00f61b40(cParticle_s00f61b40* p, float dt, cParticleDescription_s00f61b40* desc,
                         cParticleEffect_s00f61b40* effect);          // 0x00f5e910

// The reference counting of the terrain maps, inline in retail.
struct cTerrainMap_s00f61b40 {
    virtual ~cTerrainMap_s00f61b40();
    volatile int mRefCount;   // EA::Thread::AtomicInt<int>
    void AddRef() { ++mRefCount; }
    void Release()
    {
        const int count = --mRefCount;
        if (count == 0) {
            mRefCount = 1;
            delete this;
        }
    }
};

struct IParticleUpdater_s00f61b40 {
    virtual void v00();
    virtual void Create(cEffectsWorld_s00f61b40* world, cIEffectsManager_s00f61b40* manager, int unused);   // 0x04
    virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void Update(float dt, float t, cParticleStats_s00f61b40* stats) = 0;   // 0x18
};

class cParticleEffect_s00f61b40 : public cParticleEffectBase_s00f61b40, public IParticleUpdater_s00f61b40 {
public:
    virtual void Create(cEffectsWorld_s00f61b40* world, cIEffectsManager_s00f61b40* manager, int unused);   // 0x00f62930
    virtual void Update(float dt, float t, cParticleStats_s00f61b40* stats);
    void Init(cIEffectsManager_s00f61b40* mgr);                      // 0x00f62580
    void FreeParticle(cParticle_s00f61b40* p);                       // 0x00f5f770
    void Spawn(float dt);                                  // 0x00f61ab0

    uint32_t pad04[2];
    bool mbVisible;                                        // +0x0c
    bool mbStopping;                                       // +0x0d
    cParticle_s00f61b40* mpHead;                                     // +0x10 (list sentinel next)
    cParticle_s00f61b40* mpTail;                                     // +0x14
    int mnParticles;                                       // +0x18
    cParticleDescription_s00f61b40* mpDesc;                          // +0x1c
    cParticleDescription_s00f61b40* mpBaseDesc;                      // +0x20
    uint32_t pad24;
    cEffectsWorld_s00f61b40* mpWorld;                                // +0x28
    cParticleSource_s00f61b40* mpSource;                             // +0x2c
    float mfAge;                                           // +0x30
    uint32_t pad34;
    double mdTime;                                         // +0x38
    bool mbFirstUpdate;                                    // +0x40
    double mdProgress;                                     // +0x48
    int mCurrentCycle;                                     // +0x50
    double mdInvRateCurveTime;                             // +0x58
    float mfParticlesToGenerate;                           // +0x60
    Vector3_s00f61b40 mAccel;                                        // +0x64
    cEmitTimer_s00f61b40 mEmitTimer;                                 // +0x70
    Vector3_s00f61b40 mDirection;                                    // +0x8c
    float mfDirectionW;                                    // +0x98
    uint32_t pad9c;
    BoundingBox_s00f61b40 mBounds;                                   // +0xa0
    float mfMaxParticleSize;                               // +0xb8
    uint32_t padbc[3];
    GroundCoverTransform mTransform;                                  // +0xc8
    GroundCoverTransform mWorldTransform;                             // +0x100
    Vector3_s00f61b40 mLastPosition;                                 // +0x138
    uint16_t mnSpawned;                                    // +0x144
    uint16_t mnCounted;                                    // +0x146
    float mSizeRange[2];                                   // +0x148
    float mAlphaRange[2];                                  // +0x150
    float mAspectRange[2];                                 // +0x158
    float mfSizeScale;                                     // +0x160 unused here
    float mfSize;                                          // +0x164
    float mfAlphaMul;                                      // +0x168
    float mfAspect;                                        // +0x16c
    float mfAlphaBase;                                     // +0x170
    Vector3_s00f61b40 mColor;                                  // +0x174
    int mFrameStart;                                       // +0x180
    Vector2_s00f61b40 mParamAltitudeRange;                           // +0x184
    float mfOutSize;                                       // +0x18c
    float mfOutAlpha;                                      // +0x190
    float mfOutFade;                                       // +0x194
    float mfOutAspect;                                     // +0x198
    float mfOutAlphaBase;                                  // +0x19c
    Vector3_s00f61b40 mOutColor;                               // +0x1a0
    EA::AutoRefCount<cTerrainMap_s00f61b40> mpHeightMap;   // +0x1ac
    cIMap_s00f61b40* mpForceMap;                                     // +0x1b0
    cIMap_s00f61b40* mpEmitRateMap;                                  // +0x1b4
    cIMap_s00f61b40* mpEmitColorMap;                                 // +0x1b8
    bool mbForceMapInWorldSpace;                           // +0x1bc
    bool mbEmitMapInWorldSpace;                            // +0x1bd
    bool mbEmitColorMapInWorldSpace;                       // +0x1be
    uint8_t pad1bf;
    BoundingBox_s00f61b40 mEmissionVolume;                           // +0x1c0
    uint64_t mOverrideID;                                  // +0x1d8
    uint32_t mpTargetPoint;                                // +0x1e0
    union {
        struct { cAttachment_s00f61b40* mpAttachBegin; cAttachment_s00f61b40* mpAttachEnd; };
        SurfaceRecVector_s00f61b40 mSurfaceRecs;                     // +0x1e4
    };
    bool mbAttached;                                       // +0x1f8
    union {
        struct { char* mpDataBegin; char* mpDataEnd; };
        ByteVector_s00f61b40 mSurfaceStateData;                      // +0x1fc
    };
    bool mbHaveSurfacePin;                                 // +0x210
    uint8_t pad211[3];
    uint32_t pad21c[5];
    cEffectOwner_s00f61b40* mpOwner;                                 // +0x228
    bool mbNoSpawn;                                        // +0x22c
    int mnRenderId2;                                       // +0x230
    int mnRenderId;                                        // +0x234
    signed char mElementOffsets[4];                        // +0x238
    unsigned char mCurrentFormat;                          // +0x23c

    cParticle_s00f61b40* ListEnd() { return (cParticle_s00f61b40*)&mpHead; }
};

// Vector arithmetic of the inlined ballistic step; views a particle's position and velocity.
struct ParticleVector {
    float x, y, z;
    __forceinline ParticleVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ParticleVector(const ParticleVector& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    __forceinline ParticleVector operator*(const float& s) const { return ParticleVector(s * x, s * y, s * z); }
    __forceinline ParticleVector operator+(const ParticleVector& v) const { return ParticleVector(x + v.x, y + v.y, z + v.z); }
    __forceinline ParticleVector& operator+=(const ParticleVector& v) { Set(v.x + x, v.y + y, v.z + z); return *this; }
    __forceinline ParticleVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static __forceinline float SquaredDistance(const Vector3_s00f61b40& a, const Vector3_s00f61b40& b)
{
    const Vector3_s00f61b40 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.x * d.x + d.y * d.y + d.z * d.z;
}
static __forceinline Vector3_s00f61b40 Scaled(const Vector3_s00f61b40& v, float s) { return Vector3_s00f61b40(v.x * s, v.y * s, v.z * s); }
static __forceinline void AddTo(Vector3_s00f61b40& sum, const Vector3_s00f61b40& v)
{
    const float x = v.x + sum.x, y = v.y + sum.y, z = v.z + sum.z;
    sum.x = x; sum.y = y; sum.z = z;
}
static __forceinline float Lerp(const float* range, float t) { return (range[1] - range[0]) * t + range[0]; }
static __forceinline void ScaleBy(float& value, const float& scale) { value *= scale; }
static __forceinline void ResetBounds(BoundingBox_s00f61b40& box)
{
    const float big = gMaxEffectFloat;
    box.lower = Vector3_s00f61b40(big, big, big);
    box.upper = Vector3_s00f61b40(-big, -big, -big);
}
// Either of the two "ignore LOD" flags (bits 0 and 1).
static __forceinline bool IgnoresLod(const cParticleDescription_s00f61b40* desc)
{
    const uint32_t flags = desc->mFlags;
    const bool ignore0 = (flags & 1) != 0, ignore1 = ((flags >> 1) & 1) != 0;
    return ignore0 || ignore1;
}
// Takes a dead particle out of the list and returns the one after it.
static __forceinline cParticle_s00f61b40* UnlinkParticle(cParticle_s00f61b40* p)
{
    cParticle_s00f61b40* const prev = p->mpPrev;
    cParticle_s00f61b40* const next = p->mpNext;
    prev->mpNext = next;
    next->mpPrev = prev;
    p->mpNext = 0;
    p->mpPrev = 0;
    return next;
}
static __forceinline void RemoveParticle(cParticleEffect_s00f61b40* effect, cParticle_s00f61b40* p)
{
    --effect->mnParticles;
    effect->FreeParticle(p);
}
static __forceinline bool StepParticle(cParticle_s00f61b40* p, const float dt, cParticleDescription_s00f61b40* desc, const Vector3_s00f61b40& force)
{
    p->mfAge += dt;
    if (p->mfAge >= p->mfLifetime)
        return false;
    ParticleVector& velocity = (ParticleVector&)p->mVelocity;
    const ParticleVector old(p->mVelocity.x, p->mVelocity.y, p->mVelocity.z);
    const ParticleVector next((const ParticleVector&)force * dt + velocity);
    velocity.Set(next.x, next.y, next.z);
    const float drag = desc->mfDrag * dt;
    velocity *= 1.0f - drag;
    const ParticleVector move((velocity + old) * (dt * 0.5f));
    p->mPosition.x = move.x + p->mPosition.x;
    p->mPosition.y = move.y + p->mPosition.y;
    p->mPosition.z = move.z + p->mPosition.z;
    return true;
}

// @ 0x00f61b40
void cParticleEffect_s00f61b40::Update(float dt, float t, cParticleStats_s00f61b40* stats)
{
    if (mbFirstUpdate) {
        if (mpDesc->Flag(28))
            mdProgress = 1.0;
        else
            dt += mpDesc->mfPreroll;
        mbFirstUpdate = false;
    } else if (mnSpawned > mnCounted) {
        const int n = (mnSpawned - mnCounted) * mnParticles;
        if (mpDesc->Flag(21))
            stats->mnScreenSpawned += n;
        else
            stats->mnSpawned += n;
        mnCounted = mnSpawned;
    }

    if (dt < 0.0f)
        return;

    cParticleDescription_s00f61b40* const desc = mpDesc;
    if (desc->Flag(28) && !mbStopping) {
        float limit = (float)(1.0 - mdProgress) * desc->mRateCurveTime - 0.01f;
        if (limit <= 0.0f)
            dt = 0.0f;
        else if (dt > limit)
            dt = limit;
    }

    const Vector3_s00f61b40 position = mTransform.mOffset;
    if (SquaredDistance(position, mLastPosition) > g_fMinMoveSquared_s00f61b40)
        mLastPosition = position;

    mfOutSize = Lerp(mSizeRange, t) * mfSize;
    const float alpha = Lerp(mAlphaRange, t) * mfAlphaMul;
    mfOutAspect = Lerp(mAspectRange, t) * mfAspect;
    mOutColor = mColor;
    mfOutAlphaBase = desc->mfAlphaScale * mfAlphaBase;
    if (desc->Flag(25)) {
        mfOutAlpha = 1.0f;
        mfOutFade = alpha;
    } else {
        mfOutAlpha = alpha;
        mfOutFade = 1.0f;
    }
    if (desc->Flag(11))
        mfOutAlpha *= mTransform.mfScale;

    // The global scales apply to every effect with LOD, and to the others above the threshold.
    if (!IgnoresLod(desc)) {
        const cParticleSource_s00f61b40* const source = mpSource;
        ScaleBy(mfOutAlpha, source->mfColorScale);
        ScaleBy(mfOutSize, source->mfSizeScale);
    } else if (*desc->mRateCurve.mpBegin > (float)mpSource->mnLevel) {
        mfOutAlpha *= mpSource->mfColorScale;
        float& size = mfOutSize;
        size *= mpSource->mfSizeScale;
    }

    if (desc->Flag(24)) {
        mDirection = desc->mDirection;
        mTransform.TransformVectorByMatrix(&mDirection.x);
        mfDirectionW = 1.0f;
    }

    mdTime += dt;

    {
        const float gravity = mpDesc->mfGravityStrength;
        mAccel = mpSource->mGravityDir * gravity;
    }
    {
        const float wind = mpDesc->mfWindStrength;
        (ParticleVector&)mAccel += (const ParticleVector&)Scaled(mpSource->mWindDir, wind);
    }
    mWorldTransform.Rotate(mAccel);
    AddTo(mAccel, mpDesc->mWind);
    if (mpDesc->Flag(19))
        mEmitTimer.Advance(mAccel);

    if (mpDataBegin != mpDataEnd && !mbAttached) {
        for (cAttachment_s00f61b40* it = mpAttachBegin; it != mpAttachEnd; ++it)
            it->mpTarget->Attach(it->mnId, &mTransform, &mWorldTransform, mpDataBegin + it->mnDataOffset);
        mbAttached = true;
    }

    if (mpDesc != mpBaseDesc)
        mfAge += dt;

    cParticle_s00f61b40* p = mpHead;
    ResetBounds(mBounds);

    if (g_particleUpdateFns_s00f61b40[mpDesc->mUpdateMode]) {
        while (p != ListEnd()) {
            cParticle_s00f61b40* const cur = p;
            if (g_particleUpdateFns_s00f61b40[mpDesc->mUpdateMode](cur, dt, mpDesc, this)) {
                mBounds.AddPoint(cur->mPosition);
                p = p->mpNext;
            } else {
                p = UnlinkParticle(p);
                RemoveParticle(this, cur);
            }
        }
    } else if (mpDesc->mfDrag * dt > 0.05f) {
        while (p != ListEnd()) {
            cParticle_s00f61b40* const cur = p;
            if (UpdateParticleFull_s00f61b40(cur, dt, mpDesc, this)) {
                mBounds.AddPoint(cur->mPosition);
                p = p->mpNext;
            } else {
                p = UnlinkParticle(p);
                RemoveParticle(this, cur);
            }
        }
    } else {
        while (p != ListEnd()) {
            cParticle_s00f61b40* const cur = p;
            if (StepParticle(cur, dt, mpDesc, mAccel)) {
                mBounds.AddPoint(cur->mPosition);
                p = p->mpNext;
            } else {
                p = UnlinkParticle(p);
                RemoveParticle(this, cur);
            }
        }
    }

    if (!mbStopping && !mbNoSpawn)
        Spawn(dt);

    mBounds.Transform(mWorldTransform);
    float renderAlpha = mWorldTransform.mfScale * mfMaxParticleSize;
    renderAlpha *= mfOutFade;
    renderAlpha *= mfOutAlpha;
    if (mnRenderId >= 0)
        mpWorld->GetRenderer()->UpdateBounds(mnRenderId, mBounds, renderAlpha);
    else if (mnRenderId2 >= 0)
        mpWorld->GetRenderer()->UpdateBounds2(mnRenderId2, mBounds, renderAlpha);

    if (mnParticles == 0 && mbStopping) {
        mbVisible = false;
        if (mnRenderId >= 0)
            mpWorld->GetRenderer()->Hide(mnRenderId, 0);
        else if (mnRenderId2 >= 0)
            mpWorld->GetRenderer()->Hide2(mnRenderId2, 0);
        if (mpOwner)
            mpOwner->mCallback.OnFinished(0);
        return;
    }

    if (mpDesc->Flag(19)) {
        mEmitTimer.mfTime -= dt;
        while (mEmitTimer.mfTime < 0.0f)
            mEmitTimer.Step(mpDesc->mEmitCurve);
    }
    mLastPosition = position;
    if (mpDesc->Flag(21))
        stats->mnScreenParticles += mnParticles;
    else
        stats->mnParticles += mnParticles;
}

struct MapKeyPE_s00f61b40 {
    uint32_t a, b;
    MapKeyPE_s00f61b40(uint32_t ia, uint32_t ib) : a(ia), b(ib) {}
    bool IsNull() const { return (a & b) == 0xffffffff; }
};
static void AssignMapRef_s00f61b40(cIMap_s00f61b40*& slot, cIEffectsManager_s00f61b40* mgr, uint32_t idA, uint32_t idB)
{
    MapKeyPE_s00f61b40 k(idA, idB);
    if (k.IsNull())
        return;
    cIMap_s00f61b40* p = mgr->CreateMap(k.a, k.b);
    cIMap_s00f61b40* old = slot;
    if (p == old)
        return;
    if (p)
        p->AddRef();
    slot = p;
    if (old)
        old->Release();
}

static inline void CopyBoxUL_s00f61b40(BoundingBox_s00f61b40& dst, const BoundingBox_s00f61b40& src) { dst.upper = src.upper; dst.lower = src.lower; }

// @ 0x00f62580
void cParticleEffect_s00f61b40::Init(cIEffectsManager_s00f61b40* mgr)
{
    float local = 1e-6f;
    const float* pf = &mpDesc->mRateCurveTime;
    if (!(mpDesc->mRateCurveTime > local))
        pf = &local;
    mdInvRateCurveTime = 1.0 / *pf;

    mParamAltitudeRange = mpDesc->mAltitudeRange;
    mFrameStart = mpDesc->mFrameStart;

    if (mpDesc->Flag(24)) {
        mDirection = mpDesc->mDirection;
        mWorldTransform.InverseTransformPoint(mDirection);
        mfDirectionW = 1.0f;
    } else {
        mDirection = kVector3Zero_s00f61b40;
        mfDirectionW = 0.0f;
    }

    CopyBoxUL_s00f61b40(mEmissionVolume, mpDesc->mEmitVolume);

    mfMaxParticleSize = mpDesc->mSizeCurve.mpBegin[0];
    for (uint32_t i = 1; i < mpDesc->mSizeCurve.size(); ++i) {
        float v = mpDesc->mSizeCurve.mpBegin[i];
        if (v > mfMaxParticleSize)
            mfMaxParticleSize = v;
    }

    AssignMapRef_s00f61b40(mpForceMap, mgr, mpDesc->mForceMapID.mIdA, mpDesc->mForceMapID.mIdB);
    AssignMapRef_s00f61b40(mpEmitRateMap, mgr, mpDesc->mEmitRateMapID.mIdA, mpDesc->mEmitRateMapID.mIdB);
    AssignMapRef_s00f61b40(mpEmitColorMap, mgr, mpDesc->mEmitColorMapID.mIdA, mpDesc->mEmitColorMapID.mIdB);

    if (mpForceMap) {
        mpForceMap->Prepare();
        mbForceMapInWorldSpace = mpForceMap->IsEnabled();
    }
    if (mpEmitRateMap) {
        mpEmitRateMap->Prepare();
        mbEmitMapInWorldSpace = mpEmitRateMap->IsEnabled();
    }
    if (mpEmitColorMap) {
        mpEmitColorMap->Prepare();
        mbEmitColorMapInWorldSpace = mpEmitColorMap->IsEnabled();
    }

    mSurfaceRecs.erase(mSurfaceRecs.mpBegin, mSurfaceRecs.mpEnd);

    EffectListVector_s00f61b40* effects = &mpDesc->mEffectList;
    if (effects->mpBegin != effects->mpEnd) {
        int count = 0;
        int total = 0;
        BuildSurfaceRecs_s00f61b40(mgr, effects, &mSurfaceRecs, &count, &total, &mbHaveSurfacePin);
        mbAttached = false;
        mSurfaceStateData.resize(count);
    } else {
        mSurfaceStateData.resize(0);
        mbHaveSurfacePin = false;
    }
}

// ---- migrated from match/slices/s00f62930 (stand-ins carry an _s00f62930 suffix) ----
extern float g_1488874;                     // 0.1f constant
extern float g_1485720;                     // 1.0f constant
extern void* PTR_s_showLevels;              // "showLevels"
extern void* PTR_s_heights;                 // "heights"
extern void* PTR_s_types;                   // "types"
extern void* PTR_s_active;                  // "active"
extern void* PTR_s_debug;
extern void* PTR_s_level;
extern void* PTR_s_effect;
extern void* PTR_s_distance;
extern void* PTR_s_facing;
extern void* PTR_s_terrainDistribute;

void* __cdecl operator_new(int, const char*, int, int, int, int);
void* __cdecl operator_new(int, const char*, int, int, const char*, int);
void  __cdecl operator_del(void*);
void  __cdecl EA_IO_WriteUint32(void*, void*, int, int);
namespace SP { void* TerrainEditor(); }              // 0x00f48a70
void* __cdecl FUN_00b2afb0();
void  __cdecl FUN_0083c780(int, int);
void  __cdecl FUN_0089a510();
void  __cdecl FUN_007f1890(void*, void*, void*, void*, void*);
void  __cdecl FUN_0092a100(void*, void*);
float __cdecl FUN_00a6eaf0(int);
char  __cdecl EA_ParseEnum(int, void*);
int   __cdecl EA_GetPropertyAsKey(void*, int, void*);
void  __cdecl EA_cCommandBase_ctor(void*);

extern int  g_013ef094;                     // 0x013ef094 hkReferencedObject vtable
extern int  g_0148f288;                     // 0x0148f288 cTerrainDistributeDescription vtable
extern int  g_0148f28c;                     // 0x0148f28c ArgScript::TerrainDistributeEffect vtable
extern int  g_0148f2b0;                     // 0x0148f2b0 cTDDebugCommand vtable
extern int  g_0148f2dc;                     // 0x0148f2dc cTDLevelCommand vtable
extern int  g_0148f300;                     // 0x0148f300 cTDEffectCommand vtable
extern int  g_0148f318;                     // 0x0148f318 cTDDistanceCommand vtable
extern int  g_0148f340;                     // 0x0148f340 cTDFacingCommand vtable
extern int  g_0148f1d4[5];                  // 0x0148f1d4 property keys
extern void* g_keyTDDebug;                  // 0x015b0c78
extern void* g_keyTDLevel;                  // 0x015b0c7c
extern void* g_keyTDEffect;                 // 0x015b0c80
extern void* g_keyTDDistance;               // 0x015b0c84
extern void* g_keyTDFacing;                 // 0x015b0c88

struct cArguments_s00f62930;
struct cCommandBaseCtor_s00f62930 { void ctor(); };                     // 0x0083c800
struct cAppPropsFields_s00f62930  { void ctor(); };                     // 0x0083cdd0
struct cCommandBaseBase_s00f62930 { void BaseOnRegister(int, int); };   // 0x0083c780
struct cTextFont_s00f62930        { void SetUserData(void*); };         // 0x00fd9450
struct cEffectsParser_s00f62930   { int  MapFindA(int); };              // 0x00a6eaf0
struct cDescInstaller_s00f62930   { void Install(void*, int, void*); }; // 0x00a6f9c0
struct cCommandBase_s00f62930 {                                         // vtable installed by 0x00f63190
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void AddChild(void* key, void* obj);               // +0x18
};

struct cPropertyList_s00f62930;
struct cTypeKey_s00f62930 { int mKey; int mValue; };
struct cTypeInfo_s00f62930 {
    void*    mpProps;          // +0x00  property list (ref counted)
    float    mMin;             // +0x04  0.1f
    float    mMax;             // +0x08  kMaxFloat
    float    mHeight;          // +0x0c  1.0f
    cTypeKey_s00f62930 mKeys[5];         // +0x10 .. +0x37 (key/value pairs)
    int      mPad38;           // +0x38
    int      mPad3c;           // +0x3c  (record stride is 0x40)
};
struct cPropertyList_s00f62930 {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual char GetProperty(int key, void** out);      // +0x24
};
struct cTerrainDistributeInfo_s00f62930 {
    int       mVtbl;           // +0x000
    int       mVtbl2;          // +0x004
    int       mPad08;          // +0x008
    cTypeInfo_s00f62930 mTypes[9];       // +0x010 (stride 0x40)
    int       mPad250;         // +0x250
    int       mPad254;         // +0x254
    int       mPad258;         // +0x258
    void SetInfoFromProps(int idx, cPropertyList_s00f62930* props);   // 0x00f62ea0
};

struct cLevelInfo_s00f62930 {
    float mActiveDist;         // +0x00
    float mChildActiveDist;    // +0x04
    float mActiveFacing;       // +0x08
    float mChildActiveFacing;  // +0x0c
    float mScale;              // +0x10
    int   mChildrenBegin;      // +0x14  eastl vector begin
    int   mChildrenEnd;        // +0x18
    int   mChildrenCap;        // +0x1c
    int   mPad20;              // +0x20
    int   mPad24;              // +0x24
};
struct cTerrainDistributeDescription_s00f62930 {
    int        mVtbl;          // +0x000
    int        mPad04;         // +0x004
    int        mFlags08;       // +0x008
    cLevelInfo_s00f62930 mLevel[5];      // +0x00c (stride 0x28)
};

struct cTerrainDistributeCommand_s00f62930 {
    int  mVtbl;                // +0x000
    int  mPad04;               // +0x004
    int  mPad08;               // +0x008
    int  mPad0c;               // +0x00c
    int  mPad10;               // +0x010
    int  mPad14;               // +0x014
    int  mPad18;               // +0x018
    int  mPad1c;               // +0x01c
    int  mPad20;               // +0x020
    int  mPad24;               // +0x024
    int  mPad28;               // +0x028
    int  mPad2c;               // +0x02c
    int  mState;               // +0x030  parser state - 0xc
    int  mHash34;              // +0x034  0x33109bb
    cTerrainDistributeDescription_s00f62930 mDesc;   // +0x038
    int  mPad10c;              // +0x10c
    int  mInstaller;           // +0x110  copy of mState
    int* mpStrBegin;           // +0x114
    int* mpStrEnd;             // +0x118
    int* mStrCap;              // +0x11c
    int  mPad120;              // +0x120
    void OnRegister(int parser, int state);   // 0x00f633a0
    void OnEndBlock(char end);                // 0x00f63850
};

struct cTDEntry_s00f62930 {
    int   mId;                 // +0x00
    float mLo;                 // +0x04
    float mHi;                 // +0x08
    unsigned char mType;       // +0x0c
    unsigned char mResource;   // +0x0d
    unsigned char mOverride;   // +0x0e
    unsigned char mPad0f;      // +0x0f
};
struct cTDLevelBlock_s00f62930 {
    float mValue;              // +0x00
    float mMin;                // +0x04
    float mMax;                // +0x08
    float mFacing;             // +0x0c
    float mFacingMax;          // +0x10
    int   mBegin;              // +0x14
    int   mEnd;                // +0x18
    int   mCap;                // +0x1c
    int   mPad20;              // +0x20
    int   mPad24;              // +0x24
};
struct cTDDistDesc_s00f62930 {
    int   mPad00;              // +0x00
    int   mPad04;              // +0x04
    int   mPad08;              // +0x08
    int   mPad0c;              // +0x0c
    cTDLevelBlock_s00f62930 mBlock[5];   // +0x10 (stride 0x28)
    int   mLevelIndex;         // +0xd8
    void* mpEffectsParser;     // +0xdc
};
struct cTDEffectCommand_s00f62930 {
    int  mVtbl;                // +0x00
    void* mpConverter;         // +0x04
    int  mPad08;               // +0x08
    cTDDistDesc_s00f62930* mpDesc;       // +0x0c
    void Execute(cArguments_s00f62930* args);   // 0x00f636f0
};

#define VPTR_s00f62930(ret, obj, slot, ...) \
    ((ret (__thiscall*)(void*, __VA_ARGS__))((void**)*(void**)(obj))[(slot) / 4])

struct cArguments_s00f62930 {
    int  MainArguments(int def);
    int* OptionArguments(const char* name, int n);
    char HasFlag(const char* name);
};
struct cArguments3_s00f62930 {
    int* MainArgsThree(int* out, int a, int b);   // 0x00838020 (thiscall, ret 0xc)
};
struct cArguments1_s00f62930 {
    int* MainArgsOne(int def);                    // 0x00838320 (thiscall, ret 4)
};
extern int g_0145fd90;
extern int g_0145fd8c;

// @ 0x00f62930
// Binds the effect to its world: the height map of the current planet, the global parameters, empty bounds, and a
// particle set of the renderer.
void cParticleEffect_s00f61b40::Create(cEffectsWorld_s00f61b40* world, cIEffectsManager_s00f61b40* manager, int)
{
    SP::cTerrainSphere* const sphere = ((SP::cTerrainEditor*)SP::TerrainEditor())->GetCurrentTerrainSphere();
    mpHeightMap.Reset();
    if (sphere)
        mpHeightMap = (cTerrainMap_s00f61b40*)sphere->GetMapSet()->mMaps[0].mpObject;

    mpWorld = world;
    cParticleSource_s00f61b40* const source = world->GetGlobalParams();
    const float limit = gMaxEffectFloat;   // read before the member store
    mpSource = source;
    mBounds.lower = Vector3_s00f61b40(limit, limit, limit);
    mBounds.upper = Vector3_s00f61b40(-limit, -limit, -limit);
    Init(manager);

    IEffectsResources_s00f61b40* const resources = manager->GetResources();
    IParticleRenderer_s00f61b40* const renderer = world->GetRenderer();
    if (!renderer)
        return;

    EA::Swarm::cIRenderer::cDrawInfo drawInfo = mpDesc->mDrawInfo;
    if (mOverrideID != ~0ULL)
        drawInfo.mResourceID = mOverrideID;

    if (mpDesc->Flag(21)) {
        if (drawInfo.mDrawMode == 0x0f)
            drawInfo.mFormat = resources->GetPreferredMaterialFormat(drawInfo.mResourceID2, 9);
        else
            drawInfo.mFormat = 9;
        // the model streamer is the base class at +4
        renderer->AddModelParticleSet(this ? &m4 : 0, drawInfo, &mnRenderId2);
        renderer->GetElementOffsets(drawInfo.mFormat, mElementOffsets);
        mCurrentFormat = drawInfo.mFormat;
    } else {
        if (drawInfo.mDrawMode == 0x0f)
            drawInfo.mFormat = resources->GetPreferredMaterialFormat(drawInfo.mResourceID, 0);
        else
            drawInfo.mFormat = 0;
        renderer->AddTextureParticleSet(this, drawInfo, &mnRenderId);
        renderer->GetElementOffsets(drawInfo.mFormat, mElementOffsets);
        mCurrentFormat = drawInfo.mFormat;
    }
}

// @ 0x00f62b70
SP::cTerrainDistributeInfo::cTypeInfo::cTypeInfo()
    : mMinEmitMap(0.1f), mMaxEmitMap(kMaxFloat), mSpriteScale(1.0f), mModCount(0)
{
    for (int i = 0; i < 5; ++i)
        mResourceIDs[i] = 0;
}

// @ 0x00f63da0
int* SP::cDistGrid::CellIndex(int level, int face, unsigned char a, unsigned char b)
{    unsigned int t = ((unsigned int)g_swizzle[b >> 4] << 1) | g_swizzle[a >> 4];
    t = (t << 7) | g_swizzle[b & 0xf];
    t = (t << 1) | g_swizzle[a & 0xf];
    return ((SP::cHeightRanges*)this)->mCellData +
           (t + ((SP::cHeightRanges*)this)->mLevelOffsets[level] +
            ((SP::cHeightRanges*)this)->mFaceSize * face);
}

extern const float g_angleThree;           // 0x013eb95c
extern const float g_quarterPi;            // 0x015b0cc4
// The angle whose cosine is `a`, from a fast approximation.
// @ 0x00f63e10
double SP_AngleToCos(float a)
{
    float s = (float)sqrt((double)(1.0f - a * a));
    float abs_a = fabsf(a);
    double k1 = g_quarterPi;
    float f = (s - abs_a) / (abs_a + s + 1e-10f);
    f = (0.9817f - f * f * 0.1963f) * f;
    if (a >= 0.0f)
        return k1 + f;
    return k1 * g_angleThree - f;
}

// @ 0x00f6c940
void DecalProjector::BuildDecal(const float* position, const Quaternion* orient, float size, Decal* decal, CubeTarget* target, u32 arg6, float arg7, float spinRange, FaceRect* rects, u32 arg10)
{
    target->width  = 0x200;
    target->height = 0x200;
    target->depth  = 0x200;

    // ---- 1. frame around pos ------------------------------------------------------------
    Vector3 n = Normalized(*(const Vector3*)position);
    Vector3 up(0.0f, 0.0f, 1.0f);
    if (Dot(n, Vector3(0.0f, 0.0f, 1.0f)) >= 0.999f)
        up = Vector3(0.0f, 1.0f, 0.0f);
    Vector3 side = Cross(up, *(const Vector3*)position);
    Vector3 up2  = -Cross(side, *(const Vector3*)position);      // = pos x side; written negated, as the original emits it
    Vector3 fwd  = Normalized(Cross(side, up2));

    Vector3 axisU = DAT_015b0df8;
    Vector3 axisV = DAT_015b0e04;
    if (decal->noRandomSpin == 0 && spinRange != 0.0f) {
        float half = RandomRange(0.0f, spinRange) * 0.017453292f * 0.5f;
        float s = sinf(half);
        Quaternion spin;
        spin.x = s * DAT_015b0e10.x;
        spin.y = s * DAT_015b0e10.y;
        spin.z = s * DAT_015b0e10.z;
        spin.w = cosf(half);
        axisU = FUN_0059aed0(DAT_015b0df8, spin);
        axisV = FUN_0059aed0(DAT_015b0e04, spin);
    }
    axisU = FUN_0059aed0(axisU, *orient);
    axisV = FUN_0059aed0(axisV, *orient);
    if (Dot(Cross(axisU, axisV), fwd) < 0.95f) {
        axisU = Normalized(side);
        axisV = Normalized(up2);
    }

    // ---- 2. corners, plane and decal frame -------------------------------------------------
    Vector3 a = axisU * size;
    Vector3 b = axisV * size;
    Vector3 corner0 = *(const Vector3*)position - a - b;
    Vector3 dir[4];
    dir[1] = Normalized(*(const Vector3*)position - a + b);
    dir[2] = Normalized(*(const Vector3*)position + a + b);
    dir[3] = Normalized(*(const Vector3*)position + a - b);
    dir[0] = Normalized(corner0);

    Plane plane;
    plane.n = n;
    plane.d = -Dot(n, *(const Vector3*)position);
    decal->plane = plane;
    float t;
    if (decal->plane.Intersect(Vector3(0.0f, 0.0f, 0.0f), dir[0], t))
        corner0 = dir[0] * t;
    decal->origin = corner0;

    float lenU = Length(a);
    decal->sizeU = lenU * 2.0f;
    decal->axisU = a * (1.0f / lenU);
    float lenV = Length(b);
    decal->sizeV = lenV * 2.0f;
    decal->axisV = b * (1.0f / lenV);

    // ---- 3. cube faces of the four corners ---------------------------------------------------
    float u[4], v[4];
    int face1 = CubeFaceUV(dir[1], u[1], v[1]);
    int face2 = CubeFaceUV(dir[2], u[2], v[2]);
    int face3 = CubeFaceUV(dir[3], u[3], v[3]);
    int face0 = CubeFaceUV(dir[0], u[0], v[0]);

    FaceRect localRects[6];
    if (rects == 0)
        rects = localRects;

    Vector3 quad[4];
    quad[0] = dir[1];
    quad[1] = dir[2];
    quad[2] = dir[3];
    quad[3] = dir[0];

    Vector3 pts[16];
    if (face1 == face2 && face1 == face3 && face1 == face0) {
        // whole decal on one face: a single quad
        float w = (float)target->width;
        float h = (float)target->height;
        for (int i = 0; i < 4; ++i)
            pts[i] = Vector3(u[i] * w, v[i] * h, 0.0f);
        BoundingBox box(Vector3(u[1], v[1], 0.0f));
        ((::BoundsBox*)&box)->Extend((*(BoundsVec3 const*)&(Vector3(u[0], v[0], 0.0f))));
        ((::BoundsBox*)&box)->Extend((*(BoundsVec3 const*)&(Vector3(u[3], v[3], 0.0f))));
        ((::BoundsBox*)&box)->Extend((*(BoundsVec3 const*)&(Vector3(u[2], v[2], 0.0f))));
        FaceRect* r = &rects[face1];
        r->minU = box.lo.x;
        r->minV = box.lo.y;
        r->maxU = box.hi.x;
        r->maxV = box.hi.y;
        EmitFace(target, pts, 4, face1, decal, r, arg10, arg6);
        return;
    }

    // ---- spans several faces: clip against each face's frustum ------------------------------
    for (int face = 0; face < 6; ++face) {
        ClipVertex poly[16];
        for (int i = 0; i < 4; ++i)
            poly[i].pos = quad[i];
        int count = 4;
        for (int k = 0; k < 4; ++k) {
            if (count == 0)
                break;
            TerraSmooth((float*)poly, &count, (float*)(&gCubeFaceClipPlanes[face][k]));
        }
        if (count == 0)
            continue;

        BoundingBox box;
        float sign = (face & 1) ? -1.0f : 1.0f;
        const u8* perm = T_148f608[face >> 1];
        float flip[3];
        flip[0] = sign;
        flip[1] = 1.0f;
        flip[2] = sign;
        Vector3 scale(flip[perm[0]], flip[perm[1]], flip[perm[2]]);

        float w = (float)target->width;
        float h = (float)target->height;
        for (int i = 0; i < count; ++i) {
            Vector3 f;
            f[perm[0]] = poly[i].pos.x * scale.x;
            f[perm[1]] = poly[i].pos.y * scale.y;
            f[perm[2]] = poly[i].pos.z * scale.z;
            float pu = (f.x * (1.0f / f.z) + 1.0f) * 0.5f;
            float pv = (f.y * (1.0f / f.z) + 1.0f) * 0.5f;
            pts[i] = Vector3(pu * w, pv * h, 0.0f);
            box.ExtendInline(Vector3(pu, pv, 0.0f));
        }
        FaceRect* r = &rects[face];
        r->minU = box.lo.x;
        r->minV = box.lo.y;
        r->maxU = box.hi.x;
        r->maxV = box.hi.y;
        EmitFace(target, pts, count, face, decal, r, arg10, arg6);
    }
    (void)arg7;
}

// @ 0x00f6eb40
void __stdcall FUN_00f6eb40(AABox* box)
{
    AABox tmp = {cSPVector3(-1000.0f, -1000.0f, -1000.0f),
                 cSPVector3(1000.0f, 1000.0f, 1000.0f)};
    const AABox& r = tmp;
    box->mMax = r.mMax;
    box->mMin = r.mMin;
}
// ---- items of slice s00f6edc0 begin (TODO(rewrite): local stubs, replace by canonical classes)

// the map set a cTerrainEffectMapNormal points at (*(this+0xc))

// the map itself
// ---- items of slice s00f6edc0 end

// Globals this file owns
float gMaxEffectFloat = 3.402823466e+38f;   // 0x015b0c34
float g_fMinMoveSquared_s00f61b40 = 1225.0f;   // 0x015b0c58

extern "C" { extern char vtbl_GmeIComponent[]; }                    // 0x013f21d4
