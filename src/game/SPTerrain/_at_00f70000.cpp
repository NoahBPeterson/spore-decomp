// src/game/SPTerrain/_at_00f70000.cpp -- migrated from slice(s) s00f78a60, s00f7caf0, s00f7b520, s00f7a710, s00f79bb0, s00f77940, s00f76000, s00f75c10, s00f74fe0, s00f717b0, s00f708d0, s00f6fc50 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void __cdecl FUN_00f765a0(int, int, int);
extern "C" void FUN_00f77940();
extern "C" void FUN_00f78a60();
extern "C" char g_13ef094[];
extern "C" char g_13f21d4[];
extern "C" char g_148fed4[];
extern "C" char g_148fed8[];
extern "C" char g_148ff14[];
extern "C" char g_148ff18[];

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <math.h>
#include "EA/Allocator/FixedAllocatorBase.h"
#include <xmmintrin.h>
#include <string.h>
#include "EA/Swarm/cTransform.h"
#include <intrin.h>
#include "rw/math/vpu/Vector2.h"
using rw::math::vpu::Vector2;
#include "EA/Swarm/cBoundingBox.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
struct GroundCoverTransform {  // defined in SPEngine/SPAppEffects.cpp
    void TransformVectorByMatrix(float*);  // 0x007cdee0
};
void operator delete[](void*);  // 0x00f47380
namespace EA { namespace Allocator { struct CoreBlock_s0092_6410; } }
namespace EA {
namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    double RandomDoubleUniform();  // 0x009360d0
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
}; } }
namespace SP {
struct cTransform {  // defined in SPEngine/SPAppGameModelDescription.cpp
    void RotateZ(float);  // 0x007d1ac0
}; }
namespace EA {
namespace Allocator {
struct FixedAllocatorBase_s0092_6410 {  // defined in UTFSpore_Win32/EAFixedAllocator.cpp
    bool AddCore(EA::Allocator::CoreBlock_s0092_6410*, unsigned int);  // 0x00926650
}; } }
struct PoolNode;
PoolNode* AllocPoolNode();  // 0x00f75fc0
namespace EA { namespace Swarm { double RandomRangeAboutZero(float); } }  // 0x00a78f80
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using EA::Swarm::cBoundingBox;
#ifndef NULL
#define NULL 0
#endif

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

// ---- items of slice s00f6fc50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IEffect
{
	virtual void  vt00();
	virtual void  vt04();
	virtual void  vt08();
	virtual void  vt0c();
	virtual int   vt10();
	virtual void  vt14();
	virtual void  vt18();
	virtual void  vt1c();
	virtual float vt20(void* p);
};
typedef IEffect* (__thiscall *PFN_MgrLookup)(void* self, int key, int b);
struct CubeInner
{
	char   _pad00[8];
	void*  mp08;                     // +0x08  cTerrainMap<unsigned short>*
	void*  mp0c;                     // +0x0c  cTerrainMap<unsigned int>*
	void*  mp10;                     // +0x10  cCubeImage*
	void*  mp14;                     // +0x14  other sub-object
	char   _pad18[0x38 - 0x18];
	float  m38;                      // +0x38
	float  m3c;                      // +0x3c
	float  m40;                      // +0x40
	float  m44;                      // +0x44
	float  m48;                      // +0x48
};
struct CubeOwner
{
	char        _pad00[0xc];
	CubeInner*  mpInner;             // +0x0c
	void*       mp10;                // +0x10

	float Sample32(const float* p);          // 0x00F6FC50
	float Test32(const float* p);            // 0x00F6FE50
	float Slope16(const float* p);           // 0x00F70080
	float Test16(const float* p);            // 0x00F70250
	int   CountSubs();                       // 0x00F70440
	float SampleImage(const float* p);       // 0x00F70470
	float TestEffect(const float* p);        // 0x00F70660
	int   CountSubsEffect();                 // 0x00F70870
};
// ---- items of slice s00f6fc50 end

// ---- items of slice s00f708d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float DAT_01485720 = 1.0f;    // 1.0f
extern float DAT_013ec4b8;    // 1e-08f
extern const float DAT_016c9a20;
void  Matrix33Assign(void* out, const void* src);         // 0x0041cb40
void  GetCameraLocationInfo(void* viewer, Vector4* out, int, int, int); // 0x007c3d30
void  GetCameraDirInfo(void* viewer, Vector4* out);            // 0x00fb8db0
struct IEff {
    void** mpVtbl;
};
inline void*  EffGet(void* mgr, unsigned int key, void* p) { return ((void*(*)(void*,unsigned int,void*))(((void**)mgr)[0x8c/4]))(mgr, key, p); }
inline void   EffAddRef(IEff* e)                           { ((void(*)(IEff*))(e->mpVtbl[0]))(e); }
inline void   EffRelease(IEff* e)                          { ((void(*)(IEff*))(e->mpVtbl[1]))(e); }
inline float  EffCall20(IEff* e, const Vector4* dir)            { return ((float(*)(IEff*,const Vector4*))(e->mpVtbl[0x20/4]))(e, dir); }
float SqrtF(float f);         // 0x006be790 (linker-resolved CRT sqrt helper)
struct CCubeQuery {
    char pad0[0x0c];
    struct Ctx* mpCtx;        // +0x0c
    struct Terrain* mpTerrain; // +0x10
    struct Viewer* mpViewer;   // +0x14
    void* mpSlot;              // +0x18
    // member functions
    float QueryA(const Vector4* dir);       // 0x00f708d0
    float QueryB(const Vector4* dir);       // 0x00f70c30
    float QueryC(const Vector4* dir);       // 0x00f70fa0
    float QueryD(const Vector4* dir);       // 0x00f71220
    Vector4*   GetCubeUV();                 // 0x00f713c0
    Vector4*   DirToTerrainColor(Vector4* out, const Vector4* dir);  // 0x00f713e0
    Vector4*   GetColorA(Vector4* out, const Vector4* unused);  // 0x00f715d0
    Vector4    GetColorB(const Vector4* unused);           // 0x00f71610
    Vector4*   GetScaledColor(Vector4* out, const Vector4* unused);  // 0x00f716b0
};
struct Ctx {
    char pad0[8];
    void* mpMapA;             // +0x08
    void* mpMapB;             // +0x0c
    void* mpCube;             // +0x10
    void* mpUV;               // +0x14
    char pad1[0x38 - 0x18];
    float f38;                // +0x38
    float f3c;                // +0x3c
    float f40;                // +0x40
    float f44;                // +0x44
    float f48;                // +0x48
};
struct TerrainBody {
    char pad0[0x2a8];
    float colorB_r;           // +0x2a8 (+0x59c)
    float colorB_g;           // +0x2ac (+0x5a0)
    float colorB_b;           // +0x2b0 (+0x5a4)
    char pad1[0x2f4 - 0x2b4];
};
struct Terrain {
    char pad0[0x2f4];
    TerrainBody body;         // +0x2f4 base
};
struct Viewer {
    char pad0[0x14];
    void* mpCubeImage;        // +0x14
};
// ---- items of slice s00f708d0 end

// ---- items of slice s00f717b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cTerrainProbe {
public:
    virtual bool query0();
    virtual bool query1();
    virtual bool query2();
    virtual bool query3();
    virtual bool castPoint(const float* pos, float* hit, int a, int b, int c, int d);  // +0x10
    float distance(const float* pos, int a, int b);                                      // 0x00f71f30
};
struct cSPTransformOps {
    char pad00[0x38];
    float mHeight;                      // +0x38
    cSPTransformOps* Assign(const void* src);
};
struct cTerrainHeightSource {
    char pad00[0x40];
    const float* mBegin;                // +0x40
    const float* mEnd;                  // +0x44
};
// ---- items of slice s00f717b0 end

// ---- items of slice s00f74fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float kFXMaxFloat;               // 0x015B0EDC (FLT_MAX, bounding-box sentinel)
float kFXRandThreshold = 0.2f;          // 0x015B0EE8 (0.5 random split)
float kFXHeightCutoff = 0.5f;           // 0x01471064 (height test for the emit map)
float kFXSampleEpsilon = 30.0f;          // 0x015B0EEC (radius epsilon of the sample jitter)
extern "C" uint32_t kSurfacePinFlags;       // 0x015B0EE4 (surface record flag mask)
extern "C" double FUN_007d45d0(float lo, float hi);
namespace EA {
namespace Random {
class RandomLinearCongruential_s00f7_4fe0 { };   // 0x009360d0
}
}
extern EA::Random::RandomLinearCongruential_s00f7_4fe0 sRandom_Swarm;                  // 0x016778dc
static __forceinline double RandRange(double lo, double hi)
{
    double r = ((EA::Random::RandomLinearCongruential*)&sRandom_Swarm)->RandomDoubleUniform();
    double v = r * (hi - lo) + lo;
    if (v >= hi) return hi;
    if (v < lo) return lo;
    return v;
}
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
struct cTransform {                     // 0x38 bytes (== cSPTransform)
    enum { kHasScale = 1, kHasRotation = 2, kHasTranslation = 4 };

    uint16_t mFlags;                    // +0x00
    uint16_t mModCount;                 // +0x02
    Vector3  mTranslation;              // +0x04
    float    mScale;                    // +0x10
    float    mRotation[3][3];           // +0x14 (row vectors)

    // out of line in the original
    void Assign(const void* pSrc);      // 0x00537DC0 (cSPTransformOps::Assign)
    void Transform(Vector3& v) const;   // 0x007CDEE0
    void InverseTransformPoint(Vector3& v) const;   // 0x007CDA70

    // row 0 is written as two statements so /fp:fast keeps the original ((r10*y + r20*z) + x*r00)
    // summation order (the binary does); rows 1 and 2 are plain left-to-right sums.
    Vector3 Rotate(const Vector3& v) const
    {
        float rx = mRotation[1][0] * v.y + mRotation[2][0] * v.z;
        rx += v.x * mRotation[0][0];
        return Vector3(rx,
                       mRotation[0][1] * v.x + mRotation[1][1] * v.y + mRotation[2][1] * v.z,
                       mRotation[0][2] * v.x + mRotation[1][2] * v.y + mRotation[2][2] * v.z);
    }
    // transform a point: rotate (when flagged), scale, translate
    Vector3 TransformPoint(const Vector3& v) const
    {
        Vector3 r = (mFlags & kHasRotation) ? Rotate(v) : v;
        return Vector3(mTranslation.x + r.x * mScale,
                       mTranslation.y + r.y * mScale,
                       mTranslation.z + r.z * mScale);
    }
};
struct cSurfaceInfo {
    uint32_t mFlags;                    // +0x00
    uint32_t mPad[7];
    float    mPinOffset;                // +0x20
};
struct ISurface {
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3&, Vector3&, Vector3&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3& srcPoint, Vector3& dst, Vector3* normal,
                                         void* orientation, void* stateData, void* particleData) = 0;
};
struct cSurfaceRec {                    // 0x18
    ISurface*     mpSurface;            // +0x00
    cSurfaceInfo* mpInfo;               // +0x04
    int           mHasStateData;        // +0x08
    int           mStateDataOffset;     // +0x0c
    uint32_t      mPad[2];
};
struct IEffectMap {
    virtual int   AddRef() = 0;
    virtual int   Release() = 0;
    virtual void  Start() = 0;
    virtual void  Finish() = 0;
    virtual int   ModificationCount() = 0;
    virtual cBoundingBox GetBounds() = 0;
    virtual bool  PointInMap(const Vector3& position) = 0;         // +0x18
    virtual bool  InWorldSpace() = 0;
    virtual float Height(const Vector3& position) = 0;             // +0x20
    virtual Vector3 Normal(const Vector3& position) = 0;
    virtual Vector3 Velocity(const Vector3& position) = 0;
    virtual Vector4* ColorAlpha(Vector4* pOut, const Vector3& position) = 0;   // +0x2c
};
struct cParticleBase {                  // +0x08 in cParticle
    float   mAge;                       // +0x00
    float   mLife;                      // +0x04
    Vector3 mPosition;                  // +0x08
    Vector3 mVelocity;                  // +0x14
};
struct cParticle {                      // older layout (s00f79bb0)
    void*         mpNext;               // +0x00
    void*         mpPrev;               // +0x04
    cParticleBase mBase;                // +0x08
    float         mSize;                // +0x28
    float         mAspectRatio;         // +0x2c
    float         mRotation;            // +0x30
    float         mAlpha;               // +0x34
    Vector3       mColor;               // +0x38
    uint8_t       mFrame;               // +0x44
    uint8_t       mPad45[3];
    Vector3       mSurfaceNormal;       // +0x48
};
struct cParticlesDescription {          // older layout (s00f79bb0), retail offsets
    enum {
        kFlagEllipsoid = 1 << 4,        // ellipsoid emission volume
        kFlagPinToMap  = 1 << 5         // emit map height/colour modulation
    };

    uint32_t mPad0[2];                  // +0x00
    uint32_t mFlags;                    // +0x08 (low half of the flag bitset)
    uint32_t mFlagsHigh;                // +0x0c
    uint32_t mPad10[21];                // +0x10
    float    mTorusWidth;               // +0x64 (negative: box/ellipsoid instead)
    uint32_t mPad68[32];                // +0x68
    float    mColorVary[3];             // +0xe8
};
class cParticlesEffectOld {             // older layout (s00f79bb0)
public:
    char                   mPad00[0x17];            // +0x00
    uint8_t                mForcePin;               // +0x17 (always place on surface; name guessed)
    uint32_t               mPad18[3];               // +0x18
    cParticlesDescription* mDesc;                   // +0x24
    uint32_t               mPad28[2];               // +0x28
    void*                  mGlobalParams;           // +0x30
    uint32_t               mPad34[31];              // +0x34
    cTransform             mSourceTransform;        // +0xb0
    cTransform             mRigidTransform;         // +0xe8
    uint32_t               mPad120[30];             // +0x120
    IEffectMap*            mEmitMap;                // +0x198
    IEffectMap*            mEmitColorMap;           // +0x19c
    uint8_t                mPad1a0;                 // +0x1a0
    uint8_t                mEmitMapInWorldSpace;    // +0x1a1 (name guessed)
    uint8_t                mEmitColorMapInWorldSpace;   // +0x1a2
    uint8_t                mPad1a3[9];              // +0x1a3
    cBoundingBox           mEmissionVolume;         // +0x1ac
    uint32_t               mPad1c4[4];              // +0x1c4
    cSurfaceRec*           mSurfaceRecsBegin;       // +0x1d4
    cSurfaceRec*           mSurfaceRecsEnd;         // +0x1d8
    uint32_t               mPad1dc[4];              // +0x1dc
    uint8_t*               mSurfaceStateData;       // +0x1ec
    uint32_t               mPad1f0[4];              // +0x1f0
    uint8_t                mHaveSurfacePin;         // +0x200 (name guessed)
    uint8_t                mPad201[3];
};
extern "C" Vector3 FUN_007cdbe0(const cBoundingBox& box);                  // random point in a box
extern "C" Vector3 FUN_00a816d0(const cBoundingBox& box);                  // random point in an ellipsoid
extern "C" Vector3 FUN_00a817c0(const cBoundingBox& box, float width);     // random point on a torus
extern "C" double  FUN_007cdb90(const Vector2& range);                     // random float of a pair
extern "C" void    FUN_00705290(Vector3* dst, const Vector4* src);         // component-wise colour mul
class cDistributeEffectOld {
public:
    uint32_t      mPad00[32];           // +0x00
    Vector3       mBoundsMin;           // +0x80 (name guessed: world bounding box)
    Vector3       mBoundsMax;           // +0x8c
    uint32_t      mPad98;               // +0x98
    Vector3       mPosition;            // +0x9c
    cTransform    mSourceTransform;     // +0xa8
    cTransform    mRigidTransform;      // +0xe0
    uint32_t      mPad118[50];          // +0x118
    uint8_t       mTransformDirty;      // +0x1e0 (cleared here; name guessed)
    uint8_t       mPad1e1[0x9f];        // +0x1e1

    void SetTransforms(const void* pSource, const void* pRigid);
};
// ---- items of slice s00f74fe0 end

// ---- items of slice s00f75c10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3 {
    float x;
    float y;
    float z;
};
struct Xform {
    uint32_t mFlags;                                        // +0x00
    Vec3     mPosition;                                     // +0x04
    float    mScale;                                        // +0x10
    float    mMatrix[9];                                    // +0x14
    void InverseTransformPoint(Vec3* point);                // 0x007cda70 (thiscall, ret 4)
};
struct AttachConfig {                                       // pointed to by owner+0x24
    char     pad00[8];
    uint32_t mFlags;                                        // +0x08
};
struct AttachTarget {                                       // pointed to by owner+0x198
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
    virtual bool  Accept(Vec3* point);                      // +0x18
    virtual void  t1cdummy();
    virtual float GetRange(Vec3* point);                    // +0x20
};
struct RandomGlobal {
};
extern RandomGlobal _sRandomGlobal;                         // 0x016778dc
namespace SP {
struct Vector2_s004d_f2d0 {
    float mData[2];
};
}
namespace SP {
float RandomInRange(const Vector2_s004d_f2d0& range);       // 0x004df2d0
}
struct AttachPoint {
    char pad00[0x10];
    Vec3 mPosition;                                         // +0x10
    char pad1c[0x48 - 0x1c];
    Vec3 mField48;                                          // +0x48
};
struct AttachPointUpdater {
    char          pad00[0x24];
    AttachConfig* mpConfig;                                 // +0x24
    char          pad28[0xb0 - 0x28];
    Xform         mXformA;                                  // +0xb0
    Xform         mXformB;                                  // +0xe8
    char          pad120[0x16c - 0x120];
    float         mMinRange;                                // +0x16c
    float         mMaxRange;                                // +0x170
    char          pad174[0x198 - 0x174];
    AttachTarget* mpTarget;                                 // +0x198
    char          pad19c[0x1a1 - 0x19c];
    bool          mEnabled;                                 // +0x1a1
    char          pad1a2[0x1b4 - 0x1a2];
    float         mField1b4;                                // +0x1b4
    char          pad1b8[0x1c0 - 0x1b8];
    float         mField1c0;                                // +0x1c0
    bool UpdateAttachPoint(AttachPoint* io);                // 0x00f75c10
};
struct PoolNode {
    PoolNode* mpNext;                                       // +0x00
    int       mField4;                                      // +0x04
};
struct PoolAllocator {
    uint32_t  mPad[4];
    PoolNode* mpFreeHead;                                   // +0x10 (0x016c9b68)
};
extern PoolAllocator sPool;                                 // 0x016c9b58
// ---- items of slice s00f75c10 end

// ---- items of slice s00f76000 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void __fastcall FUN_00a7d6b0(void* self, int, float* v);
static inline float InlineSqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
// Reference axis BuildDrawParams2 crosses with an effect's centre to build its tangent frame.
float gReferenceAxis[3];
// Tangent frame BuildDrawParams2 falls back to when the centre is parallel to gReferenceAxis.
float gDegenerateFrame[6];
struct DrawParams {
    float v0, v1, v2;
    float v3, v4, v5;
    float colorR, colorG, colorB, colorA;
    uint8_t flag28;
    uint8_t pad29[3];
    float invW, invH;
    int wMinus1, hMinus1;
    int log2W;
    uint8_t alpha40;
};
struct EffectObject {
    char pad0[0x2c];
    float x0, y0, z0;         // +0x2c
    float x1, y1, z1;         // +0x38
    char pad44[0x134 - 0x44];
    uint8_t mode;             // +0x134
};
// ---- items of slice s00f76000 end

// ---- items of slice s00f77940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
struct Matrix33 {
    float m[3][3];
};
}
}
namespace EA {
namespace Swarm {
struct Matrix44 {
    float m[4][4];
};
}
}
namespace EA {
namespace Swarm {
template <typename T>
struct SPVector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    u32 mAllocator[2];

    int  size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};
}
}
namespace EA {
namespace Swarm {
struct cWiggle {                              // 0x1c
    float   mTimeRate;
    RwVector3 mRateDir;
    RwVector3 mWiggleDir;
};
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_7940 {                            // 0x48
    cParticle_s00f7_7940* mpNext;                        // +0x00 intrusive_list_node
    cParticle_s00f7_7940* mpPrev;                        // +0x04
    float      mAge;                          // +0x08 cParticleBase
    float      mLife;                         // +0x0c
    RwVector3    mPosition;                     // +0x10
    RwVector3    mVelocity;                     // +0x1c
    float      mOverallSize;                  // +0x28 cParticleProperties
    float      mOverallAspect;                // +0x2c
    float      mOverallRotation;              // +0x30
    float      mOverallAlpha;                 // +0x34
    RwVector3    mOverallColor;                 // +0x38
    u8         mFrame;                        // +0x44
    u8         mUnused[3];
};
}
}
namespace EA {
namespace Swarm {
struct cTransform_s00f7_7940 {                           // 0x38
    u16      mFlags;                          // +0x00
    u16      mModificationCount;              // +0x02
    RwVector3  mTranslation;                    // +0x04
    float    mScale;                          // +0x10
    Matrix33 mRotation;                       // +0x14
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_7940 {
    float    mParticleDensity;                // +0x00
    float    mParticleScale;                  // +0x04
    int      mParticleMultThreshold;          // +0x08
    float    mMaxParticleSize;                // +0x0c
    int      mMaxParticles;                   // +0x10
    int      mMaxEffects;                     // +0x14
    int      mMaxDistributeSamples;           // +0x18
    Matrix44 mProjectionMatrix;               // +0x1c
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_7940 {
    void*                 vftable;            // +0x000
    u32                   pad004;
    u32                   mFlags;             // +0x008 (bitset)
    u32                   pad00c[(0x7c - 0x0c) / 4];
    float                 mRateCurveTime;     // +0x07c
    u32                   pad080[2];
    SPVector<float>       mSizeCurve;         // +0x088
    float                 mSizeVary;          // +0x09c
    SPVector<float>       mAspectCurve;       // +0x0a0
    float                 mAspectVary;        // +0x0b4
    SPVector<float>       mRotationCurve;     // +0x0b8
    float                 mRotationVary;      // +0x0cc
    float                 mRotationOffset;    // +0x0d0
    SPVector<RwVector3>     mColorCurve;        // +0x0d4
    RwVector3               mColorVary;         // +0x0e8
    SPVector<float>       mAlphaCurve;        // +0x0f4
    u32                   pad108[(0x164 - 0x108) / 4];
    float                 mVelocityStretch;   // +0x164
    float                 mScrewRate;         // +0x168
    SPVector<cWiggle>     mWiggles;           // +0x16c
    u8                    mScreenBloomAlphaRate;  // +0x180
    u8                    mScreenBloomAlphaBase;  // +0x181
    u8                    mScreenBloomSizeRate;   // +0x182
    u8                    mScreenBloomSizeBase;   // +0x183
    SPVector<RwVector3>     mLoopBoxColorCurve; // +0x184
    SPVector<float>       mLoopBoxAlphaCurve; // +0x198

    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};
}
}
namespace EA {
namespace Swarm {
class cITextureParticleRenderer_s00f7_7940 {
public:
    virtual int  GetBuffer(int count, u8** buffer, int* stride) = 0;   // slot 0
    virtual void GetVertexAndIndexBuffer() = 0;                        // slot 1
    virtual void ReleaseAndDrawBuffer() = 0;                           // slot 2
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect { public:
    u32                    pad000[0x18 / 4];  // vtables + cComponentBase
    cParticle_s00f7_7940*             mParticlesFirst;   // +0x18 intrusive_list anchor.mpNext
    cParticle_s00f7_7940*             mParticlesLast;    // +0x1c
    int                    mParticleCount;    // +0x20
    cParticlesDescription_s00f7_7940* mDesc;             // +0x24
    u32                    pad028[(0x30 - 0x28) / 4];
    cGlobalParams_s00f7_7940*         mGlobalParams;     // +0x30
    u32                    pad034;
    double                 mOverallTime;      // +0x38
    u32                    pad040[(0xb0 - 0x40) / 4];
    cTransform_s00f7_7940             mSourceTransform;  // +0xb0
    cTransform_s00f7_7940             mRigidTransform;   // +0xe8
    u32                    pad120[(0x17c - 0x120) / 4];
    float                  mCurrentSizeScale;     // +0x17c
    float                  mCurrentAlphaScale;    // +0x180
    float                  mCurrentMapForceScale; // +0x184
    RwVector3                mCurrentColorScale;    // +0x188
};
}
}
namespace EA {
namespace Swarm {
struct SinCosEntry { float s, c; };
}
}
namespace EA {
namespace Swarm {
extern "C" SinCosEntry gSinCosTable[16];          // 0x01677840
}
}
namespace EA {
namespace Swarm {
float gSinCosInvStep = 0.0f;            // 0x016c9b24
}
}
namespace EA {
namespace Swarm {
float gSinCosStep = 0.0f;               // 0x016c9b20
}
}
namespace EA {
namespace Swarm {
float gDegToRad = 0.0f;                 // 0x016c9b9c
}
}
namespace EA {
namespace Swarm {
void WigglePoint(float time, const SPVector<cWiggle>& wiggles, const RwVector3& origin,
                 RwVector3& point);             // 0x00a9aff0
}
}
// ---- math helpers -------------------------------------------------------------------

static __forceinline float Min(float a, float b)
{
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

static __forceinline float Max(float a, float b)
{
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

static __forceinline float Clamp(float v, float lo, float hi)
{
    return Min(Max(lo, v), hi);
}

static __forceinline int FloatToInt(float v)          // cvtss2si (current rounding mode)
{
    return _mm_cvt_ss2si(_mm_set_ss(v));
}

static __forceinline int FloorToInt(float v)
{
    int i = FloatToInt(v);
    if (v < (float)i)
        i = i - 1;
    return i;
}

static __forceinline const float& MaxRef(const float& a, const float& b)
{
    return (a < b) ? b : a;
}

static __forceinline const float& MinRef(const float& a, const float& b)
{
    return (b < a) ? b : a;
}

// Table sin/cos: nearest table angle by the 1.5*2^23 rounding trick, then a 2nd-order
// Taylor correction around it.
static __forceinline void FastSinCos(float angle, float& s, float& c)
{
    float k = angle * EA::Swarm::gSinCosInvStep + 12582912.0f;
    u32 bits = *(u32*)&k;
    u32 idx = bits & 0xf;
    float r = angle - (float)(int)(bits - 0x4b400000) * EA::Swarm::gSinCosStep;
    float s0 = EA::Swarm::gSinCosTable[idx].s;
    float c0 = EA::Swarm::gSinCosTable[idx].c;
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}

// Curve evaluation at t in [0,1]; last = number of keys - 1.
static __forceinline float SampleCurve(const float* curve, unsigned int last, float t)
{
    if (last == 0)
        return curve[0];
    float f = (float)last * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f)
        return (curve[i + 1] - curve[i]) * frac + curve[i];
    return curve[i];
}

static __forceinline RwVector3 SampleCurve(const RwVector3* curve, unsigned int last, float t)
{
    RwVector3 v;
    if (last == 0) {
        v = curve[0];
    } else {
        float f = (float)last * t;
        int i = (int)f;
        float frac = f - (float)i;
        const RwVector3& a = curve[i];
        if (frac > 0.0f) {
            const RwVector3& b = curve[i + 1];
            v.x = a.x + (b.x - a.x) * frac;
            v.y = a.y + (b.y - a.y) * frac;
            v.z = a.z + (b.z - a.z) * frac;
        } else {
            v = a;
        }
    }
    return v;
}

// Row-vector times a 3x3 rotation.
static __forceinline RwVector3 Rotate(const RwVector3& v, const EA::Swarm::Matrix33& m)
{
    RwVector3 r;
    r.x = m.m[2][0] * v.z + m.m[1][0] * v.y + m.m[0][0] * v.x;
    r.y = m.m[2][1] * v.z + m.m[1][1] * v.y + m.m[0][1] * v.x;
    r.z = m.m[2][2] * v.z + m.m[1][2] * v.y + m.m[0][2] * v.x;
    return r;
}

static __forceinline u8 ColorToByte(float v)
{
    return (u8)FloatToInt(Min(Max(0.0f, v) * 255.0f, 255.0f));
}

namespace {

// Output of StreamerSetup: the camera-facing quad axes and the screen-bloom factors.
struct StreamerInfo {                         // 0x28 (+ pad)
    RwVector3 mAxis0;                           // +0x00
    RwVector3 mAxis1;                           // +0x0c
    float   mBloomAlphaBase;                  // +0x18
    float   mBloomAlphaRate;                  // +0x1c
    float   mBloomSizeBase;                   // +0x20
    float   mBloomSizeRate;                   // +0x24
};

void StreamerSetup(EA::Swarm::cParticlesEffect* effect, EA::Swarm::cParticlesDescription_s00f7_7940* desc, StreamerInfo* info);  // 0x00f76000
void ApplyLoopBox(EA::Swarm::cParticlesEffect* effect, EA::Swarm::cParticlesDescription_s00f7_7940* desc, RwVector3* pos,
                  RwVector3* color, float* alpha);  // 0x00f74b40

// Curve key counts (minus one) of the description, hoisted out of the particle loop.
struct CurveLimits {
    unsigned int color;
    unsigned int alpha;
    unsigned int size;
    unsigned int aspect;
    unsigned int rotation;
};

// Everything a quad needs: centre + age fraction, the oriented half-axis, size and colour.
struct QuadParticle {
    RwVector3 pos;
    float   t;
    RwVector3 axis;
    float   size;
    u32     color;
};

static __forceinline void ComputeQuadParticle(EA::Swarm::cParticlesEffect* effect, EA::Swarm::cParticlesDescription_s00f7_7940* desc,
                                              const StreamerInfo& info, const CurveLimits& lim,
                                              const EA::Swarm::cParticle_s00f7_7940* particle, QuadParticle& q)
{
    const float t = particle->mAge / particle->mLife;

    float aspect = SampleCurve(desc->mAspectCurve.mpBegin, lim.aspect, t);   // unused by quads
    (void)aspect;

    float size = particle->mOverallSize * effect->mCurrentSizeScale
               * SampleCurve(desc->mSizeCurve.mpBegin, lim.size, t);
    float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve.mpBegin, lim.rotation, t)
                   + desc->mRotationOffset;

    RwVector3 c = SampleCurve(desc->mColorCurve.mpBegin, lim.color, t);
    RwVector3 color;
    color.x = effect->mCurrentColorScale.x * (c.x * particle->mOverallColor.x);
    color.y = effect->mCurrentColorScale.y * (particle->mOverallColor.y * c.y);
    color.z = effect->mCurrentColorScale.z * (particle->mOverallColor.z * c.z);

    float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                * effect->mCurrentAlphaScale;

    RwVector3 pos = particle->mPosition;

    // Screw: spin the particle about the effect's vertical axis.
    const float screwRate = desc->mScrewRate;
    if (screwRate != 0.0f) {
        const RwVector3& origin = effect->mSourceTransform.mTranslation;
        float dx = pos.x - origin.x;
        float dy = pos.y - origin.y;
        float dz = pos.z - origin.z;
        float s, cs;
        if (desc->IsSet(EA::Swarm::cParticlesDescription_s00f7_7940::kFlagScrewCylindrical)) {
            float angle = sqrtf(dx * dx + dy * dy) * screwRate;
            FastSinCos(angle, s, cs);
        } else {
            FastSinCos(screwRate * dz, s, cs);
        }
        pos.x = dx * cs - dy * s + origin.x;
        pos.y = dx * s + dy * cs + origin.y;
    }

    if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
        EA::Swarm::WigglePoint((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                    effect->mSourceTransform.mTranslation, pos);

    if (desc->IsSet(EA::Swarm::cParticlesDescription_s00f7_7940::kFlagLoopBox))
        ApplyLoopBox(effect, desc, &pos, &color, &alpha);

    // Rigid transform (rotation only when flagged, then scale + translation).
    const EA::Swarm::cTransform_s00f7_7940& rigid = effect->mRigidTransform;
    if (rigid.mFlags & 2)
        pos = Rotate(pos, rigid.mRotation);
    const float scale = rigid.mScale;
    pos.x = rigid.mTranslation.x + pos.x * scale;
    pos.y = rigid.mTranslation.y + pos.y * scale;
    pos.z = rigid.mTranslation.z + pos.z * scale;
    size = scale * size;

    // Screen bloom: fade/shrink particles toward the screen edges.
    if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
        const EA::Swarm::Matrix44& m = effect->mGlobalParams->mProjectionMatrix;
        float sx = m.m[2][0] * pos.z + m.m[1][0] * pos.y + m.m[0][0] * pos.x + m.m[3][0];
        float sy = m.m[2][1] * pos.z + m.m[1][1] * pos.y + m.m[0][1] * pos.x + m.m[3][1];
        float sw = m.m[2][3] * pos.z + m.m[1][3] * pos.y + m.m[0][3] * pos.x + m.m[3][3];
        float invW = 1.0f / sw;
        float ay = fabsf(invW * sy);
        float ax = fabsf(invW * sx);
        float d = 1.0f - MaxRef(ax, ay);
        float sizeFactor;
        if (d > 0.0f) {
            float one = 1.0f;
            float a = info.mBloomAlphaRate * d + info.mBloomAlphaBase;
            alpha = alpha * MinRef(a, one);
            float one2 = 1.0f;
            float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
            sizeFactor = MinRef(b, one2);
        } else {
            alpha = info.mBloomAlphaBase * alpha;
            sizeFactor = info.mBloomSizeBase;
        }
        size = sizeFactor * size;
    }

    u8 r = ColorToByte(color.x);
    u8 g = ColorToByte(color.y);
    u8 b = ColorToByte(color.z);
    u8 a = ColorToByte(alpha);
    q.color = ((((u32)a << 8 | r) << 8 | g) << 8) | b;

    // Quad axes: camera-facing by default, aligned with the velocity when stretched.
    RwVector3 axis0 = info.mAxis0;
    RwVector3 axis1 = info.mAxis1;
    if (desc->mVelocityStretch != 0.0f) {
        RwVector3 vel = particle->mVelocity;
        if (rigid.mFlags & 2)
            vel = Rotate(vel, rigid.mRotation);
        float v1 = vel.x * info.mAxis1.x + vel.z * info.mAxis1.z + vel.y * info.mAxis1.y;
        float v0 = vel.x * info.mAxis0.x + vel.z * info.mAxis0.z + vel.y * info.mAxis0.y;
        float len = sqrtf(v0 * v0 + v1 * v1);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float cs = inv * v0;
            float sn = inv * v1;
            axis1.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
            axis1.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
            axis1.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
            axis0.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
            axis0.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
            axis0.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
            if (len > desc->mVelocityStretch) {
                float stretch = len / desc->mVelocityStretch;
                axis1.x = axis1.x * stretch;
                axis1.y = stretch * axis1.y;
                axis1.z = stretch * axis1.z;
            }
        }
    }

    // Particle spin.
    if (fabsf(rotation) > 1e-6f) {
        float s, cs;
        FastSinCos(EA::Swarm::gDegToRad * rotation, s, cs);
        axis1.x = axis1.x * cs - axis0.x * s;
        axis1.y = cs * axis1.y - s * axis0.y;
        axis1.z = cs * axis1.z - s * axis0.z;
    }

    q.pos = pos;
    q.t = t;
    q.axis = axis1;
    q.size = size;
}

static __forceinline void InitCurveLimits(const EA::Swarm::cParticlesDescription_s00f7_7940* desc, CurveLimits& lim)
{
    lim.color    = desc->mColorCurve.size() - 1;
    lim.alpha    = desc->mAlphaCurve.size() - 1;
    lim.aspect   = desc->mAspectCurve.size() - 1;
    lim.size     = desc->mSizeCurve.size() - 1;
    lim.rotation = desc->mRotationCurve.size() - 1;
}

struct V4F { float x, y, z, w; };

} // anonymous namespace
// ---- items of slice s00f77940 end

// ---- items of slice s00f79bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace rw {
namespace math {
namespace fpu {
struct Vector2_s00f7_9bb0
{
    float x, y;
    Vector2_s00f7_9bb0() {}
    Vector2_s00f7_9bb0(float ax, float ay) : x(ax), y(ay) {}
    Vector2_s00f7_9bb0(const Vector2_s00f7_9bb0& v) : x(v.x), y(v.y) {}
};
}
}
}
namespace rw {
namespace math {
namespace fpu {
struct Vector3_s00f7_9bb0
{
    float x, y, z;
    Vector3_s00f7_9bb0() {}
    Vector3_s00f7_9bb0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00f7_9bb0(const Vector3_s00f7_9bb0& v) : x(v.x), y(v.y), z(v.z) {}

    float SquaredLength() const { return x * x + y * y + z * z; }
    Vector3_s00f7_9bb0 operator-(const Vector3_s00f7_9bb0& v) const { return Vector3_s00f7_9bb0(x - v.x, y - v.y, z - v.z); }
    Vector3_s00f7_9bb0 operator*(float s) const { return Vector3_s00f7_9bb0(x * s, y * s, z * s); }
    Vector3_s00f7_9bb0& operator+=(const Vector3_s00f7_9bb0& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3_s00f7_9bb0& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
}
}
}
typedef rw::math::fpu::Vector2_s00f7_9bb0 Vector2_s00f7_9bb0;
typedef rw::math::fpu::Vector3_s00f7_9bb0 Vector3_s00f7_9bb0;
namespace EA {
namespace Random {
class RandomLinearCongruential_s00f7_9bb0
{ public:
    uint32_t mnSeed;
};  // namespace Random
}
}
namespace EA {
namespace SP {
 extern Random::RandomLinearCongruential_s00f7_9bb0 sMathRandom;   // 0x01601760
}
}
namespace EA {
namespace Swarm {
extern Random::RandomLinearCongruential_s00f7_9bb0 sRandom;    // 0x016778dc
}
}
namespace EA {
namespace Swarm {
extern uint64_t kSurfaceEmitFlags;                  // 0x016c9b94 (64-bit flag mask)  (name guessed)
}
}
namespace EA {
namespace Swarm {
uint32_t kSurfacePinFlags_s00f7_9bb0 = 14;                   // 0x015b0ee4  (name guessed)
}
}
namespace EA {
namespace Swarm {
struct ColorRGBA { float r, g, b, a; };
}
}
namespace EA {
namespace Swarm {
struct cBoundingBox_s00f7_9bb0 { Vector3_s00f7_9bb0 mMin, mMax; };
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRangeM(double lo, double hi)
{
    double v = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRangeS(double lo, double hi)
{
    double v = ((EA::Random::RandomLinearCongruential*)&sRandom)->RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomRange(Vector2_s00f7_9bb0 range) { return RandomRangeM(range.x, range.y); }
}
}
namespace EA {
namespace Swarm {
static __forceinline double RandomVary(float vary) { return RandomRangeS(1.0f - vary, 1.0f + vary); }
}
}
namespace EA {
namespace Swarm {
static inline bool TestBit(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
}
}
namespace EA {
namespace Swarm {
float   RandomInRange(const Vector2_s00f7_9bb0& range);                                    // 0x004df2d0
}
}
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInBox(const cBoundingBox_s00f7_9bb0& box);                              // 0x007cdbe0 (name guessed)
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInEllipsoid(const cBoundingBox_s00f7_9bb0& box);                        // 0x00a816d0 (name guessed)
}
}
namespace EA {
namespace Swarm {
Vector3_s00f7_9bb0 RandomPointInTorus(const cBoundingBox_s00f7_9bb0& box, float width);               // 0x00a817c0 (name guessed)
}
}
namespace EA {
namespace Swarm {
struct cPathPoint;
}
}
namespace EA {
namespace Swarm {
struct cPathPoints { cPathPoint* mpBegin; cPathPoint* mpEnd; cPathPoint* mpCapacity; uint32_t mAllocator; };
}
}
namespace EA {
namespace Swarm {
struct cParticleBase_s00f7_9bb0                // +0x08 in cParticle
{
    float   mAge;
    float   mLife;
    Vector3_s00f7_9bb0 mPosition;
    Vector3_s00f7_9bb0 mVelocity;
};
}
}
namespace EA {
namespace Swarm {
bool PlaceParticleOnPath(cParticleBase_s00f7_9bb0* particle, const cPathPoints* path);    // 0x00a79660 (name guessed)
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_9bb0                    // older layout
{
    void*         mpNext;           // +0x00 intrusive_list_node
    void*         mpPrev;
    cParticleBase_s00f7_9bb0 mBase;            // +0x08
    float         mSize;            // +0x28
    float         mAspectRatio;     // +0x2c
    float         mRotation;        // +0x30
    float         mAlpha;           // +0x34
    Vector3_s00f7_9bb0       mColor;           // +0x38
    uint8_t       mFrame;           // +0x44
    uint8_t       mUnused[3];
    Vector3_s00f7_9bb0       mSurfaceNormal;   // +0x48 (name guessed)
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceInfo_s00f7_9bb0
{
    uint32_t mFlags;                // +0x00
    uint32_t mPad[7];
    float    mPinOffset;            // +0x20
};
}
}
namespace EA {
namespace Swarm {
struct ISurface_s00f7_9bb0
{
    virtual int  Release() = 0;
    virtual int  AddRef() = 0;
    virtual bool ApplySurface(float, const Vector3_s00f7_9bb0&, Vector3_s00f7_9bb0&, Vector3_s00f7_9bb0&, void*, void*) = 0;
    virtual float DistanceFromSurface(const Vector3_s00f7_9bb0& srcPoint, void*, void*) = 0;
    virtual bool FindClosestSurfacePoint(const Vector3_s00f7_9bb0& srcPoint, Vector3_s00f7_9bb0& dst, Vector3_s00f7_9bb0* normal,
                                         void* orientation, void* stateData, void* particleData) = 0;
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceRec_s00f7_9bb0                  // 0x18
{
    ISurface_s00f7_9bb0*     mpSurface;
    cSurfaceInfo_s00f7_9bb0* mpInfo;
    int           mHasStateData;    // (name guessed)
    int           mStateDataOffset; // (name guessed)
    uint32_t      mPad[2];
};
}
}
namespace EA {
namespace Swarm {
struct IEffectMap_s00f7_9bb0
{
    virtual int  AddRef() = 0;
    virtual int  Release() = 0;
    virtual void Start() = 0;
    virtual void Finish() = 0;
    virtual int  ModificationCount() = 0;
    virtual cBoundingBox_s00f7_9bb0 GetBounds() = 0;
    virtual bool PointInMap(const Vector3_s00f7_9bb0& position) = 0;
    virtual bool InWorldSpace() = 0;
    virtual float Height(const Vector3_s00f7_9bb0& position) = 0;
    virtual Vector3_s00f7_9bb0 Normal(const Vector3_s00f7_9bb0& position) = 0;
    virtual Vector3_s00f7_9bb0 Velocity(const Vector3_s00f7_9bb0& position) = 0;
    virtual ColorRGBA ColorAlpha(const Vector3_s00f7_9bb0& position) = 0;
};
}
}
namespace EA {
namespace Swarm {
struct cTransform_s00f7_9bb0                   // 0x38
{
    uint16_t mFlags;                // +0x00 (bit 1: has rotation)
    uint16_t mPad;
    Vector3_s00f7_9bb0  mTranslation;          // +0x04
    float    mScale;                // +0x10
    float    mRotation[3][3];       // +0x14 (row vectors)

    void Transform(Vector3_s00f7_9bb0& v) const;   // 0x007cdee0 (name guessed)

    Vector3_s00f7_9bb0 Rotate(const Vector3_s00f7_9bb0& v) const
    {
        float rx = mRotation[1][0] * v.y + mRotation[2][0] * v.z;
        rx += v.x * mRotation[0][0];
        float ry = mRotation[0][1] * v.x + mRotation[1][1] * v.y;
        ry += mRotation[2][1] * v.z;
        float rz = mRotation[0][2] * v.x + mRotation[1][2] * v.y;
        rz += mRotation[2][2] * v.z;
        return Vector3_s00f7_9bb0(rx, ry, rz);
    }
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_9bb0
{
    uint32_t mPad[0x17];
    Vector3_s00f7_9bb0  mCameraRight;          // +0x5c (name guessed)
    uint32_t mPad2[3];
    Vector3_s00f7_9bb0  mCameraUp;             // +0x74 (name guessed)
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_9bb0        // older layout of the description (ModAPI ParticleEffect)
{
    uint32_t mPad0[2];
    uint64_t mFlags;                // +0x08 (bit 31: follow path; bit 4: ellipsoid; bit 3: stretch)
    Vector2_s00f7_9bb0  mLife;                 // +0x10
    uint32_t mPad18[5];
    cBoundingBox_s00f7_9bb0 mEmitDirection;    // +0x2c
    Vector2_s00f7_9bb0  mEmitSpeed;            // +0x44
    uint32_t mPad4c[6];
    float    mTorusWidth;           // +0x64
    uint32_t mPad68[8];
    float*   mSizeCurve;            // +0x88 eastl::vector<float>::mpBegin
    uint32_t mPad8c[4];
    float    mSizeVary;             // +0x9c
    uint32_t mPada0[5];
    float    mAspectRatioVary;      // +0xb4
    uint32_t mPadb8[5];
    float    mRotationVary;         // +0xcc
    uint32_t mPadd0[6];
    float    mColorVary[3];         // +0xe8
    uint32_t mPadf4[16];
    uint16_t mPad134;
    uint8_t  mFrameStride;          // +0x136 (name guessed)
    uint8_t  mFrameRandom;          // +0x137 (name guessed)
    uint32_t mPad138[6];
    float    mRadialForce;          // +0x150
    Vector3_s00f7_9bb0  mRadialForceLocation;  // +0x154
    float    mPad160;
    float    mStretchScale;         // +0x164 (name guessed)
    uint32_t mPad168[61];
    cPathPoints mPathPoints;        // +0x25c
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectOld_s00f7_9bb0
{
public:
    uint32_t               mPad0[9];
    cParticlesDescription_s00f7_9bb0* mDesc;               // +0x24
    uint32_t               mPad28[2];
    cGlobalParams_s00f7_9bb0*         mGlobalParams;       // +0x30
    uint32_t               mPad34[31];
    cTransform_s00f7_9bb0             mSourceTransform;    // +0xb0
    cTransform_s00f7_9bb0             mRigidTransform;     // +0xe8
    uint32_t               mPad120[10];
    float                  mEmitVelocityScale;  // +0x148
    uint32_t               mPad14c[7];
    uint8_t                mFrameStart;         // +0x168
    uint8_t                mPad169[3];
    uint32_t               mPad16c[3];
    float                  mCurrentSizeScale;   // +0x178
    uint32_t               mPad17c[8];
    IEffectMap_s00f7_9bb0*            mEmitColorMap;       // +0x19c
    bool                   mPad1a0[2];
    bool                   mEmitColorMapInWorldSpace;   // +0x1a2
    bool                   mPad1a3;
    uint32_t               mPad1a4[2];
    cBoundingBox_s00f7_9bb0           mEmissionVolume;     // +0x1ac
    uint32_t               mPad1c4[4];
    cSurfaceRec_s00f7_9bb0*           mSurfaceRecsBegin;   // +0x1d4
    cSurfaceRec_s00f7_9bb0*           mSurfaceRecsEnd;     // +0x1d8
    uint32_t               mPad1dc[4];
    uint8_t*               mSurfaceStateData;   // +0x1ec
    uint32_t               mPad1f0[4];
    bool                   mHaveSurfacePin;     // +0x200
    uint8_t                mPad201[3];
    cPathPoints            mPathPoints;         // +0x204

    bool InitParticle(cParticle_s00f7_9bb0* particle);             // 0x00f79bf0 (name guessed)

    bool PlaceOnPath(cParticle_s00f7_9bb0* particle)
    {
        const cPathPoints* path = &mPathPoints;
        if (mPathPoints.mpBegin == mPathPoints.mpEnd)
            path = &mDesc->mPathPoints;
        return PlaceParticleOnPath(&particle->mBase, path);
    }
};
}
}
struct StreamGlobals {
    uint32_t mVtable0;                                  // +0x00
    uint32_t mPad4;                                     // +0x04
    uint32_t mFn8;                                      // +0x08
    uint32_t mFnC;                                      // +0x0c
    uint32_t mPad10[0x1c];                              // +0x10
};
StreamGlobals gStreamGlobals;                           // 0x016c9aa0
namespace EA {
namespace Swarm {
struct EffectSub {
    virtual void v0();
    virtual void v1();
    virtual void Set(int value);                        // +0x08
    virtual void Dispatch(int value);                   // +0x0c
    virtual bool Test();                                // +0x10
};
}
}
namespace EA {
namespace Swarm {
struct ParticleList {
    cParticle_s00f7_9bb0* mNext;                                   // +0x00 (sentinel)
    cParticle_s00f7_9bb0* mPrev;                                   // +0x04
    uint32_t mCount;                                    // +0x08
};
}
}
namespace EA {
namespace Swarm {
struct SwarmEmitterE {
    uint32_t mPad0[2];                                  // +0x00
    EffectSub mSub8;                                    // +0x08
    uint32_t mPadC[3];                                  // +0x0c
    ParticleList mList18;                               // +0x18
    cParticlesDescription_s00f7_9bb0* mDesc24;                     // +0x24
};
}
}
namespace EA {
namespace Swarm {
struct SwarmSystem {
    uint8_t mPad0[0x15];                                // +0x00
    uint8_t mField15;                                   // +0x15
    uint8_t mPad16[0xa];                                // +0x16
    uint32_t mField20;                                  // +0x20
    cParticlesDescription_s00f7_9bb0* mDesc24;                     // +0x24
    uint8_t mPad28[0x1f0];                              // +0x28
    SwarmEmitterE* mEffect218;                          // +0x218

    void InitParticle2(cParticle_s00f7_9bb0* particle);
    void Spawn(cParticle_s00f7_9bb0* particle);
};
}
}
namespace EA {
namespace Swarm {
cParticle_s00f7_9bb0* gFreeParticleList;                           // 0x016c9b68
}
}
// ---- items of slice s00f79bb0 end

// ---- items of slice s00f7a710 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_RadiansScale = 0.0f;      // 0x0167952c
double g1454410 = -1.0;                          // 0x01454410  (-1.0)
struct Matrix3 {
    cSPVector3 row[3];
    Matrix3() {}
    Matrix3(const Matrix3& o) { row[0] = o.row[0]; row[1] = o.row[1]; row[2] = o.row[2]; }
};
struct RawMatrix3 { float f[9]; };
struct OutRow { cSPVector3 v; float w; };
Matrix3 g_Identity3;       // 0x01679540
struct cTransform_s00f7_a710 {               // 0x38
    uint16_t mFlags;
    uint16_t mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    Matrix3 mRotation;
};
void __cdecl BuildBasisMode2(const cSPVector3* dir, Matrix3* out);   // 0x00a81a20
void __cdecl BuildBasisMode3(const cSPVector3* dir, Matrix3* out);   // 0x00a818f0
void __cdecl BuildBasisMode4(const cSPVector3* dir, Matrix3* out);   // 0x00a81b80
struct FloatVec { float* mpBegin; float* mpEnd; float* mpCap; };
struct Vec3Vec { cSPVector3* mpBegin; cSPVector3* mpEnd; cSPVector3* mpCap; };
struct Particle {
    Particle* mpNext;      // +0x00
    uint32_t pad04;
    float mAge;            // +0x08
    float mLifetime;       // +0x0c
    cSPVector3 mPos;          // +0x10
    cSPVector3 mDir;          // +0x1c
    float mSize;           // +0x28
    uint32_t pad2c;
    float mSpin;           // +0x30
    float mAlpha;          // +0x34
    float mColorMul[3];    // +0x38
};
struct EmitterInfo {
    uint32_t pad0[34];
    FloatVec mScaleCurve;      // +0x88
    uint32_t pad94[9];
    FloatVec mSpinCurve;       // +0xb8
    uint32_t padc4[3];
    float mSpinBase;           // +0xd0
    Vec3Vec mColorCurve;       // +0xd4
    uint32_t padE0[5];
    FloatVec mAlphaCurve;      // +0xf4
    uint32_t pad100[13];
    uint8_t mOrientMode;       // +0x134
};
struct IVertexStream {
    virtual int Acquire(int count, char** ppBuf, int* pStride);  // +0
    virtual void Commit();                                       // +4
};
inline float EvalCurve(const FloatVec& v, uint32_t n, float t)
{
    if (n == 0)
        return v.mpBegin[0];
    int i = (int)((float)n * t);
    float frac = (float)n * t - (float)i;
    if (frac > 0.0f) {
        float a = v.mpBegin[i];
        return (v.mpBegin[i + 1] - a) * frac + a;
    }
    return v.mpBegin[i];
}
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
}
inline cSPVector3 operator*(const cSPVector3& a, float s)
{
    cSPVector3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r;
}
inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r;
}
inline cSPVector3 EvalColorCurve(const Vec3Vec& v, uint32_t n, float t)
{
    if (n == 0)
        return v.mpBegin[0];
    int i = (int)((float)n * t);
    float frac = (float)n * t - (float)i;
    if (frac > 0.0f) {
        cSPVector3 d = v.mpBegin[i + 1] - v.mpBegin[i];
        return v.mpBegin[i] + d * frac;
    }
    return v.mpBegin[i];
}
struct cSwarmWriterA {
    uint32_t pad0[5];
    Particle* mpHead;          // +0x14
    uint32_t pad18;
    int mRemaining;            // +0x1c
    EmitterInfo* mpInfo;       // +0x20
    uint32_t pad24[48];
    cTransform_s00f7_a710 mWorld;         // +0xe4
    uint32_t pad11c[3];
    uint16_t mFrame;           // +0x128
    uint16_t pad12a;
    uint32_t pad12c[19];
    float mSizeMul;            // +0x178
    float mAlphaMul;           // +0x17c
    uint32_t pad180;
    float mColorMul[3];        // +0x184
    uint32_t pad190[37];
    uint8_t mColorOffset;      // +0x224 (matrix record offset)
    uint8_t mAlphaOffset;      // +0x225
    void Write(IVertexStream* pStream);
};
struct F1 { float f; };
extern F1 g16c9b28, g16c9b2c, g16c9b30;          // 0x016c9b28 / 2c / 30  (zero-initialised .data)
extern F1 g16c9b78, g16c9b7c;                    // 0x016c9b78 / 7c
extern F1 g16c9b80, g16c9b84, g16c9b88;          // 0x016c9b80 / 84 / 88
extern F1 g1485720;                              // 0x01485720  (1.0f)
extern "C" F1 g1418f90;                              // 0x01418f90  (-10000.0f)
extern "C" F1 g_13f0620;                              // 0x013f0620  (+10000.0f)
void operator delete(void* p);                   // 0x00f47380
struct Matrix33Ctor {
};
struct IntrusiveListBase {
    void Destroy();                                          // 0x00620230
};
struct F218Object {
    uint32_t mPad0;            // +0x00
    uint32_t mPad4;            // +0x04
    void*    mpVtable;         // +0x08
};
struct HeapBlock {
    int32_t  mRefCount;        // allocation header immediately before the payload
};
struct RefVertex;
struct SpVectorRefVertex {     // EA::Swarm::SpVector<EA::Swarm::RefVertex>, size 0x14
    RefVertex* mpBegin;        // +0x00
    RefVertex* mpEnd;          // +0x04
    RefVertex* mpCapacity;     // +0x08
    void*      mpAllocName;    // +0x0c
    uint32_t   mAllocFlags;    // +0x10
    void Destroy();            // 0x00a8c440
};
struct cParticlesEffect_s00f7_a710 {       // size 0x238
    void*    mpVtbl0;                       // +0x000
    volatile void* mpVtbl1;                 // +0x004
    volatile void* mpVtbl2;                 // +0x008
    volatile void* mpVtbl3;                 // +0x00c
    int32_t  mF10;                          // +0x010
    bool     mStarted;                      // +0x014
    bool     mDelayedStopActive;            // +0x015
    bool     mIsVisible;                    // +0x016
    bool     mF17;                          // +0x017
    void*    mpParticlesHead;               // +0x018
    void*    mpParticlesAnchor;             // +0x01c
    int32_t  mParticleCount;                // +0x020
    void*    mpDesc;                        // +0x024
    uint32_t mCollectionIndex;              // +0x028
    void*    mpWorld;                       // +0x02c
    void*    mpGlobalParams;                // +0x030
    uint32_t mF34;                          // +0x034
    double   mOverallTime;                  // +0x038
    bool     mPreroll;                      // +0x040
    char     mPad41[7];                     // +0x041
    double   mParticleSystemTime;           // +0x048
    int32_t  mCurrentCycle;                 // +0x050
    uint32_t mF54;                          // +0x054
    double   mInverseRateCurveTime;         // +0x058
    float    mParticlesToGenerate;          // +0x060
    float    mDirectionalForcesSum[3];      // +0x064
    float    mRandomWalkNextTime;           // +0x070
    float    mRandomWalkStrengthV;          // +0x074
    float    mRandomWalkStrengthH;          // +0x078
    float    mRandomWalkTheta;              // +0x07c
    float    mF80;                          // +0x080
    float    mF84;                          // +0x084
    float    mAttractorForce;               // +0x088
    float    mAttractorLocation[3];         // +0x08c
    float    mAttractorIntensity;           // +0x098
    float    mRetriggerTime;                // +0x09c
    float    mF0a0;                         // +0x0a0
    float    mF0a4;                         // +0x0a4
    float    mF0a8;                         // +0x0a8
    float    mF0ac;                         // +0x0ac
    uint16_t mF0b0;                         // +0x0b0
    uint16_t mF0b2;                         // +0x0b2
    float    mF0b4;                         // +0x0b4
    float    mF0b8;                         // +0x0b8
    float    mF0bc;                         // +0x0bc
    float    mF0c0;                         // +0x0c0
    Matrix3  mMatrix0;                      // +0x0c4
    uint16_t mF0e8;                         // +0x0e8
    uint16_t mF0ea;                         // +0x0ea
    float    mF0ec;                         // +0x0ec
    float    mF0f0;                         // +0x0f0
    float    mF0f4;                         // +0x0f4
    float    mF0f8;                         // +0x0f8
    Matrix3  mMatrix1;                      // +0x0fc
    float    mF120;                         // +0x120
    float    mF124;                         // +0x124
    float    mF128;                         // +0x128
    uint16_t mF12c;                         // +0x12c
    uint16_t mF12e;                         // +0x12e
    float    mF130;                         // +0x130
    float    mF134;                         // +0x134
    float    mF138;                         // +0x138
    float    mF13c;                         // +0x13c
    float    mF140;                         // +0x140
    float    mF144;                         // +0x144
    float    mF148;                         // +0x148
    float    mF14c;                         // +0x14c
    float    mF150;                         // +0x150
    float    mF154;                         // +0x154
    float    mF158;                         // +0x158
    float    mF15c;                         // +0x15c
    float    mF160;                         // +0x160
    float    mF164;                         // +0x164
    uint32_t mF168;                         // +0x168
    float    mF16c;                         // +0x16c
    float    mF170;                         // +0x170
    float    mF174;                         // +0x174
    float    mF178;                         // +0x178
    float    mF17c;                         // +0x17c
    float    mF180;                         // +0x180
    float    mF184;                         // +0x184
    float    mF188;                         // +0x188
    float    mF18c;                         // +0x18c
    float    mF190;                         // +0x190
    void*    mpF194;                        // +0x194
    void*    mpF198;                        // +0x198
    void*    mpF19c;                        // +0x19c
    bool     mF1a0;                         // +0x1a0
    bool     mF1a1;                         // +0x1a1
    bool     mF1a2;                         // +0x1a2
    char     mPad1a3;                       // +0x1a3
    uint32_t mF1a4;                         // +0x1a4
    uint32_t mF1a8;                         // +0x1a8
    float    mF1ac;                         // +0x1ac
    float    mF1b0;                         // +0x1b0
    float    mF1b4;                         // +0x1b4
    float    mF1b8;                         // +0x1b8
    float    mF1bc;                         // +0x1bc
    float    mF1c0;                         // +0x1c0
    char     mPad1c4[4];                    // +0x1c4
    int32_t  mF1c8;                         // +0x1c8
    int32_t  mF1cc;                         // +0x1cc
    uint32_t mF1d0;                         // +0x1d0
    SpVectorRefVertex mRefVertices;         // +0x1d4
    bool     mF1e8;                         // +0x1e8
    char     mPad1e9[3];                    // +0x1e9
    void*    mpF1ec;                        // +0x1ec
    void*    mpF1f0;                        // +0x1f0
    void*    mpF1f4;                        // +0x1f4
    char     mPad1f8[8];                    // +0x1f8
    bool     mF200;                         // +0x200
    char     mPad201[3];                    // +0x201
    void*    mpF204;                        // +0x204
    void*    mpF208;                        // +0x208
    void*    mpF20c;                        // +0x20c
    char     mPad210[8];                    // +0x210
    F218Object* mpF218;                     // +0x218
    bool     mF21c;                         // +0x21c
    char     mPad21d[3];                    // +0x21d
    int32_t  mF220;                         // +0x220
    int32_t  mF224;                         // +0x224
    char     mPad228[6];                    // +0x228
    bool     mF22e;                         // +0x22e
    char     mPad22f[9];                    // +0x22f

    cParticlesEffect_s00f7_a710* Init(void* pDesc, uint32_t collectionIndex);
    void Destroy();
};
// ---- items of slice s00f7a710 end

// ---- items of slice s00f7b520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int g_1675edc = 0;                  // 0x01675edc
extern "C" int g_1675ee0 = 0;                  // 0x01675ee0
extern "C" int g_1675ee8 = 0;                  // 0x01675ee8
extern "C" int g_1675eec = 0;                  // 0x01675eec
extern "C" int   g_1676430[8];               // 0x01676430  command table
extern "C" int* g_16c9b68 = 0;                  // 0x016c9b68  free node list head
extern "C" char  g_16c9b58;                  // 0x016c9b58  FixedAllocatorBase
extern "C" int   g_15b0ebc[];               // 0x015b0ebc  per-type step callback table
extern "C" char  FUN_00f79bf0(char*);                                 // 0x00f79bf0
extern "C" void  FUN_00f58620(char*);                                 // 0x00f58620
extern "C" void  FUN_00f7a6a0(char*);                                 // 0x00f7a6a0
extern "C" void  FUN_00f7a5d0(char*);                                 // 0x00f7a5d0
extern "C" void  FUN_007cda70(float*);                                // 0x007cda70
namespace EA { namespace Swarm { void  CreatePathPoints(int, void*, int, void*); } }                // 0x00a7ab40
extern "C" void* FUN_007d5590(void*, void*, void*, void*);            // 0x007d5590
extern "C" void* FUN_00aa8ea0(void*, void*);                          // 0x00aa8ea0
extern "C" char  FUN_00f79bb0(void);                                  // 0x00f79bb0
extern "C" void  FUN_00f74480(void);                                  // 0x00f74480 GroundCoverAddCommands
extern "C" char  EA_AddCore(void*, int, int);                         // 0x00bbc... FixedAllocatorBase::AddCore
typedef unsigned char uchar;
struct AllocObj { void* FUN_00f7afd0(void*, void*); };                // 0x00f7afd0 (thiscall)
int FUN_00f7be20(int, int);                                           // defined below
typedef int* (__thiscall *PFN_Get)(void*);
typedef int  (__thiscall *PFN_Slot)(void*, int, int, int, int, int);
struct Swarm_s00f7_b520 {
    int  FUN_00f7b520(int id, float* p, int n);  // 0x00f7b520 (Swarm::FUN_00f7b520)
    void FUN_00f7ba80(float dt);  // 0x00f7ba80 (Swarm::FUN_00f7ba80)
    void FUN_00f7bd70();  // 0x00f7bd70 (Swarm::FUN_00f7bd70)
    void FUN_00f7bef0(int param_2);  // 0x00f7bef0 (Swarm::FUN_00f7bef0)
};
// ---- items of slice s00f7b520 end

// ---- items of slice s00f7caf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace EA {
namespace Swarm {
struct Vector3_s00f7_caf0
{
    float x, y, z;
    Vector3_s00f7_caf0() {}
    Vector3_s00f7_caf0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00f7_caf0(const Vector3_s00f7_caf0& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00f7_caf0 operator*(float s) const { return Vector3_s00f7_caf0(x * s, y * s, z * s); }
    Vector3_s00f7_caf0 operator+(const Vector3_s00f7_caf0& v) const { return Vector3_s00f7_caf0(x + v.x, y + v.y, z + v.z); }
    Vector3_s00f7_caf0 operator-(const Vector3_s00f7_caf0& v) const { return Vector3_s00f7_caf0(x - v.x, y - v.y, z - v.z); }
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
    Vector3_s00f7_caf0& operator+=(const Vector3_s00f7_caf0& v) { Set(v.x + x, v.y + y, v.z + z); return *this; }
    Vector3_s00f7_caf0& operator*=(float s) { Set(x * s, y * s, z * s); return *this; }
    float SquaredLength() const { return y * y + z * z + x * x; }
    static Vector3_s00f7_caf0 Scaled(float s, const Vector3_s00f7_caf0& v) { return Vector3_s00f7_caf0(s * v.x, s * v.y, s * v.z); }
};
}
}
namespace EA {
namespace Swarm {
struct Vector2_s00f7_caf0
{
    float x, y;
    float Lerp(float t) const { return (y - x) * t + x; }
};
}
}
namespace EA {
namespace Swarm {
float kFXMaxFloat_s00f7_caf0 = 3.402823466e+38f;                    // 0x015B0EDC
}
}
namespace EA {
namespace Swarm {
struct cBoundingBox_s00f7_caf0
{
    Vector3_s00f7_caf0 mMin;
    Vector3_s00f7_caf0 mMax;
    void Reset()
    {
        float v = kFXMaxFloat_s00f7_caf0;
        mMin = Vector3_s00f7_caf0(v, v, v);
        mMax = Vector3_s00f7_caf0(-v, -v, -v);
    }
    void AddPoint(const Vector3_s00f7_caf0& p)
    {
        if (p.x < mMin.x) mMin.x = p.x;
        if (p.x > mMax.x) mMax.x = p.x;
        if (p.y < mMin.y) mMin.y = p.y;
        if (p.y > mMax.y) mMax.y = p.y;
        if (p.z < mMin.z) mMin.z = p.z;
        if (p.z > mMax.z) mMax.z = p.z;
    }
    void Transform(const struct cTransform_s00f7_caf0& xf);                 // 0x006E95A0
};
}
}
namespace EA {
namespace Swarm {
struct cTransform_s00f7_caf0
{
    uint16_t mFlags;
    uint16_t mModificationCount;
    Vector3_s00f7_caf0 mTranslation;                                         // +0x04
    float mScale;                                                 // +0x10
    float mRotation[9];                                           // +0x14
    void InverseTransformPoint(Vector3_s00f7_caf0& v) const;                 // 0x007CDA70
};
}
}
namespace EA {
namespace Swarm {
template<int N> struct bitset
{
    uint32_t mWord[(N + 31) / 32];
    bool test(int i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
}
}
namespace EA {
namespace Swarm {
template<class T> struct vector
{
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](uint32_t n) { return mpBegin[n]; }
    T* begin() const { return mpBegin; }
    T* end() const { return mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
}
}
namespace EA {
namespace Swarm {
struct Color3 { float r, g, b; };
}
}
namespace EA {
namespace Swarm {
struct Color4 { float a; Color3 rgb; };
}
}
namespace EA {
namespace Swarm {
struct cEffectStateBlock
{
    uint32_t mField00;                                            // +0x00
    uint32_t mField04;                                            // +0x04
    uint8_t mStatus;                                              // +0x08
    uint8_t mType;                                                // +0x09
    uint8_t pad_0a;
    uint8_t pad_0b;
    uint32_t mField0c;                                            // +0x0C
    uint32_t mField10;                                            // +0x10
    uint32_t mField14;                                            // +0x14
    uint32_t mField18;                                            // +0x18
    uint32_t mField1c;                                            // +0x1C
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceParam
{
    uint32_t mFlags;                                              // +0x00
    uint32_t pad_04;
    uint32_t mIdA;                                                // +0x08
    uint32_t mIdB;                                                // +0x0C
    uint32_t pad_10[18];
};
}
}
namespace EA {
namespace Swarm {
struct cEffectRef
{
    uint32_t mField00;
    uint32_t mField04;
    uint32_t mField08;
    uint32_t mField0c;
    uint32_t mField10;
    uint32_t mField14;
};
}
}
namespace EA {
namespace Swarm {
struct cEffectVector
{
    cEffectRef* mpBegin;
    cEffectRef* mpEnd;
    cEffectRef* mpCapacity;
    uint32_t mAllocator[2];
    cEffectRef* __thiscall erase(cEffectRef* first, cEffectRef* last);   // 0x00A8D020
};
}
}
namespace EA {
namespace Swarm {
struct cBoolVector
{
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint32_t mAllocator[2];

    void erase_range(uint8_t* first, uint8_t* last)
    {
        memcpy(first, last, (unsigned int)(mpEnd - last));
        mpEnd -= last - first;
    }
    void clear() { erase_range(mpBegin, mpEnd); }
    void DoInsertValues(uint8_t* position, uint32_t count, const bool& value);   // 0x004C10E0
    void resize(uint32_t n)
    {
        uint32_t cur = (uint32_t)(mpEnd - mpBegin);
        if (n > cur)
            DoInsertValues(mpEnd, n - cur, false);
        else
            erase_range(mpBegin + n, mpEnd);
    }
};
}
}
namespace EA {
namespace Swarm {
struct cIParam { virtual void AddRef(); virtual void Release(); virtual void v08(); virtual void v0c();
                 virtual uint32_t GetValue();                         // +0x10
virtual void v14();
virtual void v18();
virtual bool IsReady();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
                 virtual void v30(); };
}
}
namespace EA {
namespace Swarm {
struct cIParticleStream
{
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
    virtual void s10(int flags, uint8_t* out);                        // +0x10
    virtual void s14();
    virtual void s18(void* object, void* block, int* out);                // +0x18
    virtual void s1c();
    virtual void s20();
    virtual uint8_t s24(uint32_t a, uint32_t b, int c);                   // +0x24
    virtual void s28();
    virtual void s2c(void* base2, void* block, int* out);                 // +0x2C
};
}
}
namespace EA {
namespace Swarm {
struct cParamFactory
{
virtual void p00();
virtual void p04();
virtual void p08();
virtual void p0c();
    virtual void p10();
    virtual cIParticleStream* p14();                                      // +0x14
virtual void p18();
virtual void p1c();
virtual void p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void p50();
virtual void p54();
virtual void p58();
virtual void p5c();
virtual void p60();
virtual void p64();
virtual void p68();
virtual void p6c();
virtual void p70();
virtual void p74();
virtual void p78();
virtual void p7c();
virtual void p80();
virtual void p84();
    virtual void p88();
    virtual cIParam* CreateParam(uint32_t idA, uint32_t idB);             // +0x8C
};
}
}
namespace EA {
namespace Swarm {
enum
{
    kParticleFlagIgnoreLOD0 = 0,
    kParticleFlagIgnoreLOD1 = 1,
    kParticleFlagSizeScaleTransform = 11,
    kParticleFlagRandomWalk = 19,
    kParticleFlagModelStats = 21,
    kParticleFlagAttractor = 24,
    kParticleFlagScaleSizeOnly = 25,
    kParticleFlagSingleCycle = 28
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_caf0
{
    uint32_t pad_00[2];
    bitset<34> mFlags;                                            // +0x08
    Vector2_s00f7_caf0 mParticleLifetime;                                    // +0x10
    float mPrerollTime;                                           // +0x18
    uint32_t pad_1c[(0x4C - 0x1C) / 4];
    Vector3_s00f7_caf0 mColorParams1;                                        // +0x4C
    Vector3_s00f7_caf0 mColorParams2;                                        // +0x58
    uint32_t pad_64;
    vector<float> mRateCurve;                                     // +0x68
    float mRateCurveTime;                                         // +0x7C
    uint32_t pad_80[(0x88 - 0x80) / 4];
    vector<float> mSizeCurve;                                     // +0x88
    uint32_t pad_9c[(0x110 - 0x9C) / 4];
    cEffectStateBlock mStateBlock;                                // +0x110
    uint8_t mPhysicsType;                                         // +0x130
    uint8_t pad_131[0x135 - 0x131];
    uint8_t mPhysicsSubtype;                                      // +0x135
    uint8_t pad_136[0x13C - 0x136];
    Vector3_s00f7_caf0 mDirectionalForcesSum;                                // +0x13C
    float mWindStrength;                                          // +0x148
    float mGravityStrength;                                       // +0x14C
    float mRadialForce;                                           // +0x150
    Vector3_s00f7_caf0 mRadialForceLocation;                                 // +0x154
    float mDrag;                                                  // +0x160
    uint32_t pad_164[(0x1AC - 0x164) / 4];
    vector<cSurfaceParam> mSurfaceParams;                         // +0x1AC
    uint32_t pad_1c0[(0x1DC - 0x1C0) / 4];
    uint32_t mField1dc;                                           // +0x1DC
    uint32_t mField1e0;                                           // +0x1E0
    uint32_t pad_1e4;
    uint32_t mParamMask0A;                                        // +0x1E8
    uint32_t mParamMask0B;                                        // +0x1EC
    uint32_t mParamMask1A;                                        // +0x1F0
    uint32_t mParamMask1B;                                        // +0x1F4
    uint32_t mParamMask2A;                                        // +0x1F8
    uint32_t mParamMask2B;                                        // +0x1FC
    uint32_t pad_200[(0x234 - 0x200) / 4];
    Vector3_s00f7_caf0 mAttractorOrigin;                                     // +0x234
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_caf0
{
    float mParticleDensity;                                       // +0x00
    float mParticleScale;                                         // +0x04
    int mParticleMultThreshold;                                   // +0x08
    uint32_t pad_0c[(0xBC - 0x0C) / 4];
    Vector3_s00f7_caf0 mWindDirection;                                       // +0xBC
    uint32_t pad_c8[(0xD8 - 0xC8) / 4];
    Vector3_s00f7_caf0 mGravityDirection;                                    // +0xD8
};
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_caf0
{
    cParticle_s00f7_caf0* mpNext;                                            // intrusive_list_node
    cParticle_s00f7_caf0* mpPrev;
    float mAge;                                                   // +0x08
    float mLifeTime;                                              // +0x0C
    Vector3_s00f7_caf0 mPosition;                                            // +0x10
    Vector3_s00f7_caf0 mVelocity;                                            // +0x1C
};
}
}
namespace EA {
namespace Swarm {
struct intrusive_list
{
    cParticle_s00f7_caf0* mpNext;
    cParticle_s00f7_caf0* mpPrev;
    cParticle_s00f7_caf0* begin() { return mpNext; }
    cParticle_s00f7_caf0* end() { return (cParticle_s00f7_caf0*)this; }
    cParticle_s00f7_caf0* erase(cParticle_s00f7_caf0* pNode)
    {
        cParticle_s00f7_caf0* const pPrev = pNode->mpPrev;
        cParticle_s00f7_caf0* const pNext = pNode->mpNext;
        pPrev->mpNext = pNext;
        pNext->mpPrev = pPrev;
        pNode->mpNext = 0;
        pNode->mpPrev = 0;
        return pNext;
    }
};
}
}
namespace EA {
namespace Swarm {
class cIRenderer_s00f7_caf0
{ public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void UpdateTextureParticles(int id, const cBoundingBox_s00f7_caf0& box, float maxSize);   // +0x20
    virtual void StopTextureParticles(int id, int arg);                                    // +0x24
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void UpdateModelParticles(int id, const cBoundingBox_s00f7_caf0& box, float maxSize);     // +0x34
    virtual void StopModelParticles(int id, int arg);                                      // +0x38
};
}
}
namespace EA {
namespace Swarm {
class cIEffectsWorld_s00f7_caf0
{ public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual cIRenderer_s00f7_caf0* GetRenderer();                                                     // +0x20
virtual void v24();
virtual void v28();
    virtual cGlobalParams_s00f7_caf0* GetGlobalParams();                                              // +0x2C
    virtual cParamFactory* GetParamFactory();                                              // +0x30
};
}
}
namespace EA {
namespace Swarm {
struct cSurfaceInfo;
}
}
namespace EA {
namespace Swarm {
struct cSurfaceRec_s00f7_caf0
{
    struct cISurface
    {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
        virtual void InitState(cSurfaceInfo* info, const cTransform_s00f7_caf0& src, const cTransform_s00f7_caf0& rigid, uint8_t* state); // +0x20
    };
    cISurface* mpSurface;                                         // +0x00
    cSurfaceInfo* mpInfo;                                         // +0x04
    uint32_t field_8;
    uint32_t mStateOffset;                                        // +0x0C
    uint32_t field_10;
    uint32_t field_14;
};
}
}
namespace EA {
namespace Swarm {
struct cStats
{
    uint32_t pad_00[4];
    int mTextureParticles;                                        // +0x10
    int mTextureParticlesRendered;                                // +0x14
    int mModelParticles;                                          // +0x18
    int mModelParticlesRendered;                                  // +0x1C
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect_s00f7_caf0;
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectCore;
}
}
namespace EA {
namespace Swarm {
typedef bool (*PhysicsUpdateFn)(cParticle_s00f7_caf0* p, float dt, cParticlesDescription_s00f7_caf0* desc, cParticlesEffect_s00f7_caf0* effect);
}
}
namespace EA {
namespace Swarm {
extern "C" PhysicsUpdateFn sPhysicsUpdate[];                          // 0x015B0EBC
}
}
namespace EA {
namespace Swarm {
class cITextureParticleStreamer_s00f7_caf0 { public: virtual void StreamTextureParticles(); };
}
}
namespace EA {
namespace Swarm {
class cIModelParticleStreamer_s00f7_caf0 { public: virtual void StreamModelParticles(); };
}
}
namespace EA {
namespace Swarm {
class cIComponent_s00f7_caf0
{ public:
    virtual void c00();
    virtual void c04();
    virtual void c08();
    virtual bool Stop(bool hard);                                 // +0x0C
    virtual void ApplyEffect(float deltaTime, float lodFactor, cStats* stats);
};
}
}
namespace EA {
namespace Swarm {
class cComponentBase_s00f7_caf0 : public cIComponent_s00f7_caf0 { public: uint32_t mRefCountBase[2]; };
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect_s00f7_caf0 : public cITextureParticleStreamer_s00f7_caf0, public cIModelParticleStreamer_s00f7_caf0, public cComponentBase_s00f7_caf0
{
public:
    bool mStarted;                                                // +0x14
    bool mDelayedStopActive;                                      // +0x15
    bool mIsVisible;                                              // +0x16
    bool mParamsChanged;                                          // +0x17
    intrusive_list mParticles;                                    // +0x18
    int mParticleCount;                                           // +0x20
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x24
    uint32_t pad_28;
    cIEffectsWorld_s00f7_caf0* mWorld;                                       // +0x2C
    cGlobalParams_s00f7_caf0* mGlobalParams;                                 // +0x30
    uint32_t pad_34;
    double mOverallTime;                                          // +0x38
    bool mPreroll;                                                // +0x40
    double mParticleSystemTime;                                   // +0x48
    uint32_t pad_50[(0x64 - 0x50) / 4];
    Vector3_s00f7_caf0 mDirectionalForcesSum;                                // +0x64
    uint32_t pad_70;
    Vector3_s00f7_caf0 mAttractorLocation;                                   // +0x74
    float mAttractorIntensity;                                    // +0x80
    uint32_t pad_84;
    cBoundingBox_s00f7_caf0 mBoundingBox;                                    // +0x88
    float mMaxParticleSize;                                       // +0xA0
    uint32_t pad_a4[(0xB0 - 0xA4) / 4];
    cTransform_s00f7_caf0 mSourceTransform;                                  // +0xB0
    cTransform_s00f7_caf0 mRigidTransform;                                   // +0xE8
    Vector3_s00f7_caf0 mLastEmitLocation;                                    // +0x120
    uint16_t mRenderCount;                                        // +0x12C
    uint16_t mLastRenderCount;                                    // +0x12E
    Vector2_s00f7_caf0 mLODEmitScale;                                        // +0x130
    Vector2_s00f7_caf0 mLODSizeScale;                                        // +0x138
    Vector2_s00f7_caf0 mLODAlphaScale;                                       // +0x140
    uint32_t pad_148;
    float mEmitScale;                                             // +0x14C
    float mSizeScale;                                             // +0x150
    float mAlphaScale;                                            // +0x154
    Color4 mColorScale;                                           // +0x158
    uint32_t pad_168[3];
    float mCurrentEmitRateScale;                                  // +0x174
    float mCurrentEmitSizeScale;                                  // +0x178
    float mCurrentSizeScale;                                      // +0x17C
    float mCurrentAlphaScale;                                     // +0x180
    Color4 mCurrentColorScale;                                    // +0x184
    uint32_t pad_194;
    cIParam* mParamA;                                             // +0x198
    cIParam* mParamB;                                             // +0x19C
    uint32_t pad_1a0;
    uint32_t mCachedParamA;                                       // +0x1A4
    uint32_t mCachedParamB;                                       // +0x1A8
    uint32_t pad_1ac[(0x1D4 - 0x1AC) / 4];
    vector<cSurfaceRec_s00f7_caf0> mSurfaceRecs;                             // +0x1D4
    bool mSurfaceStateDataValid;                                  // +0x1E8
    vector<uint8_t> mSurfaceStateData;                            // +0x1EC
    uint32_t pad_200[(0x218 - 0x200) / 4];
    cParticlesEffect_s00f7_caf0* mChainSystem;                               // +0x218
    bool mSuppressEmission;                                       // +0x21C
    int mModelParticlesID;                                        // +0x220
    int mTextureParticlesID;                                      // +0x224

    void DestroyParticle(cParticle_s00f7_caf0* p);                           // 0x00AAF670
    void RemoveParticle(cParticle_s00f7_caf0* p)
    {
        --mParticleCount;
        DestroyParticle(p);
    }
    void GenerateNewParticles(float deltaTime);                   // 0x00AB1840
    virtual void ApplyEffect(float deltaTime, float lodFactor, cStats* stats);
};
}
}
namespace EA {
namespace Swarm {
struct cParticleBase0 { virtual void b00(); };
}
}
namespace EA {
namespace Swarm {
struct cParticleBase1 { virtual void b10(); };
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectCore : public cParticleBase0, public cParticleBase1
{
public:
    uint32_t pad_08[(0x24 - 0x08) / 4];
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x24
    uint32_t pad_28[(0x58 - 0x28) / 4];
    double mRateCurveTimeInv;                                     // +0x58
    uint32_t pad_60[(0x74 - 0x60) / 4];
    Vector3_s00f7_caf0 mAttractorLocation;                                   // +0x74
    float mAttractorIntensity;                                    // +0x80
    uint32_t pad_84[(0xA0 - 0x84) / 4];
    float mMaxParticleSize;                                       // +0xA0
    uint32_t pad_a4[(0xE8 - 0xA4) / 4];
    cTransform_s00f7_caf0 mRigidTransform;                                   // +0xE8
    uint32_t pad_120[(0x168 - 0x120) / 4];
    uint32_t mPhysicsType;                                        // +0x168
    uint32_t mPhysicsField16c;                                    // +0x16C
    uint32_t mPhysicsField170;                                    // +0x170
    uint32_t pad_174[(0x194 - 0x174) / 4];
    cIParam* mParam0;                                             // +0x194
    cIParam* mParamA;                                             // +0x198
    cIParam* mParamB;                                             // +0x19C
    bool mParam0Ready;                                            // +0x1A0
    bool mParamAReady;                                            // +0x1A1
    bool mParamBReady;                                            // +0x1A2
    uint8_t pad_1a3;
    uint32_t mCachedParamA;                                       // +0x1A4
    uint32_t mCachedParamB;                                       // +0x1A8
    Vector3_s00f7_caf0 mColorParams1;                                        // +0x1AC
    Vector3_s00f7_caf0 mColorParams2;                                        // +0x1B8
    uint32_t pad_1c4[(0x1D4 - 0x1C4) / 4];
    cEffectVector mSurfaceRecs;                                   // +0x1D4
    bool mSurfaceStateDataValid;                                  // +0x1E8
    uint8_t pad_1e9[3];
    cBoolVector mSurfaceStateData;                                // +0x1EC
    bool mStateDirty;                                             // +0x200

    void F7d3d0(cParamFactory* mgr);                              // 0x00F7D3D0
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffectView
{
public:
    virtual void v00();                                           // +0x00 component vftable
    uint32_t mRefCount[2];                                        // +0x04 (cComponentBase::mRefCountBase)
    uint32_t pad_0c[(0x1C - 0x0C) / 4];
    cParticlesDescription_s00f7_caf0* mDesc;                                 // +0x1C
    uint32_t pad_20;
    cIEffectsWorld_s00f7_caf0* mWorld;                                       // +0x24
    cGlobalParams_s00f7_caf0* mGlobalParams;                                 // +0x28
    uint32_t pad_2c[(0x80 - 0x2C) / 4];
    cBoundingBox_s00f7_caf0 mBoundingBox;                                    // +0x80
    uint32_t pad_98[(0x1C0 - 0x98) / 4];
    uint32_t mSurfaceParamMaskA;                                  // +0x1C0
    uint32_t mSurfaceParamMaskB;                                  // +0x1C4
    uint32_t pad_1c8[(0x218 - 0x1C8) / 4];
    int mModelParticlesID;                                        // +0x218
    int mTextureParticlesID;                                      // +0x21C
    uint8_t mStreamState[5];                                      // +0x220
    uint8_t pad_225;
    uint8_t mStreamFlag;                                          // +0x226

    cParticlesEffectCore* core() { return (cParticlesEffectCore*)((char*)this - 8); }
    void F7d7a0(cIEffectsWorld_s00f7_caf0* world, cParamFactory* mgr, void* unused);  // 0x00F7D7A0
    void F7d990(cParticlesDescription_s00f7_caf0* desc);                     // 0x00F7D990
};
}
}
namespace EA {
namespace Swarm {
extern Vector3_s00f7_caf0 gZeroVector;                                       // 0x016C9B28
}
}
namespace EA {
namespace Swarm {
void BuildSurfaceRecs(cParamFactory* mgr, vector<cSurfaceParam>* params, cEffectVector* recs,
                      int* size0, int* size1, bool* dirty);       // 0x00A7FC10
}
}
namespace EA {
namespace Swarm {
__forceinline bool UpdatePhysicsSimple(cParticle_s00f7_caf0* p, float dt, cParticlesDescription_s00f7_caf0* desc, cParticlesEffect_s00f7_caf0* effect)
{
    p->mAge += dt;
    if (p->mAge >= p->mLifeTime)
        return false;
    Vector3_s00f7_caf0 oldVelocity = p->mVelocity;
    p->mVelocity += effect->mDirectionalForcesSum * dt;
    p->mVelocity *= 1.0f - desc->mDrag * dt;
    p->mPosition += (p->mVelocity + oldVelocity) * (dt * 0.5f);
    return true;
}
}
}
// ---- items of slice s00f7caf0 end

// ---- items of slice s00f78a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace Swarm {
}
}
namespace EA {
namespace Swarm {
struct cWiggle_s00f7_8a60 {                              // 0x1c
    float   mTimeRate;
    RwVector3 mRateDir;
    RwVector3 mWiggleDir;
};
}
}
namespace EA {
namespace Swarm {
struct cParticle_s00f7_8a60 {                            // 0x48
    cParticle_s00f7_8a60* mpNext;                        // +0x00 intrusive_list_node
    cParticle_s00f7_8a60* mpPrev;                        // +0x04
    float      mAge;                          // +0x08 cParticleBase
    float      mLife;                         // +0x0c
    RwVector3    mPosition;                     // +0x10
    RwVector3    mVelocity;                     // +0x1c
    float      mOverallSize;                  // +0x28 cParticleProperties
    float      mOverallAspect;                // +0x2c
    float      mOverallRotation;              // +0x30
    float      mOverallAlpha;                 // +0x34
    RwVector3    mOverallColor;                 // +0x38
    u8         mFrame;                        // +0x44
    u8         mUnused[3];
};
}
}
namespace EA {
namespace Swarm {
struct cTransform_s00f7_8a60 {                           // 0x38
    u16      mFlags;                          // +0x00
    u16      mModificationCount;              // +0x02
    RwVector3  mTranslation;                    // +0x04
    float    mScale;                          // +0x10
    Matrix33 mRotation;                       // +0x14
};
}
}
namespace EA {
namespace Swarm {
struct cGlobalParams_s00f7_8a60 {
    float    mParticleDensity;                // +0x00
    float    mParticleScale;                  // +0x04
    int      mParticleMultThreshold;          // +0x08
    float    mMaxParticleSize;                // +0x0c
    int      mMaxParticles;                   // +0x10
    int      mMaxEffects;                     // +0x14
    int      mMaxDistributeSamples;           // +0x18
    Matrix44 mProjectionMatrix;               // +0x1c
};
}
}
namespace EA {
namespace Swarm {
struct cParticlesDescription_s00f7_8a60 {
    void*                 vftable;            // +0x000
    u32                   pad004;
    u32                   mFlags;             // +0x008 (bitset)
    u32                   pad00c[(0x7c - 0x0c) / 4];
    float                 mRateCurveTime;     // +0x07c
    u32                   pad080[2];
    SPVector<float>       mSizeCurve;         // +0x088
    float                 mSizeVary;          // +0x09c
    SPVector<float>       mAspectCurve;       // +0x0a0
    float                 mAspectVary;        // +0x0b4
    SPVector<float>       mRotationCurve;     // +0x0b8
    float                 mRotationVary;      // +0x0cc
    float                 mRotationOffset;    // +0x0d0
    SPVector<RwVector3>     mColorCurve;        // +0x0d4
    RwVector3               mColorVary;         // +0x0e8
    SPVector<float>       mAlphaCurve;        // +0x0f4
    u32                   pad108[(0x164 - 0x108) / 4];
    float                 mVelocityStretch;   // +0x164
    float                 mScrewRate;         // +0x168
    SPVector<cWiggle_s00f7_8a60>     mWiggles;           // +0x16c
    u8                    mScreenBloomAlphaRate;  // +0x180
    u8                    mScreenBloomAlphaBase;  // +0x181
    u8                    mScreenBloomSizeRate;   // +0x182
    u8                    mScreenBloomSizeBase;   // +0x183
    SPVector<RwVector3>     mLoopBoxColorCurve; // +0x184
    SPVector<float>       mLoopBoxAlphaCurve; // +0x198

    enum { kFlagScrewCylindrical = 29, kFlagLoopBox = 30 };
    bool IsSet(int bit) const { return ((mFlags >> bit) & 1) != 0; }
};
}
}
namespace EA {
namespace Swarm {
class cITextureParticleRenderer_s00f7_8a60 {
public:
    virtual int  GetBuffer(int count, u8** buffer, int* stride) = 0;   // slot 0
    virtual void GetVertexAndIndexBuffer() = 0;                        // slot 1
    virtual void ReleaseAndDrawBuffer() = 0;                           // slot 2
};
}
}
namespace EA {
namespace Swarm {
class cParticlesEffect_s00f7_8a60 { public:
    u32                    pad000[0x18 / 4];  // vtables + cComponentBase
    cParticle_s00f7_8a60*             mParticlesFirst;   // +0x18 intrusive_list anchor.mpNext
    cParticle_s00f7_8a60*             mParticlesLast;    // +0x1c
    int                    mParticleCount;    // +0x20
    cParticlesDescription_s00f7_8a60* mDesc;             // +0x24
    u32                    pad028[(0x30 - 0x28) / 4];
    cGlobalParams_s00f7_8a60*         mGlobalParams;     // +0x30
    u32                    pad034;
    double                 mOverallTime;      // +0x38
    u32                    pad040[(0xb0 - 0x40) / 4];
    cTransform_s00f7_8a60             mSourceTransform;  // +0xb0
    cTransform_s00f7_8a60             mRigidTransform;   // +0xe8
    u32                    pad120[(0x17c - 0x120) / 4];
    float                  mCurrentSizeScale;     // +0x17c
    float                  mCurrentAlphaScale;    // +0x180
    float                  mCurrentMapForceScale; // +0x184
    RwVector3                mCurrentColorScale;    // +0x188
};
}
}
namespace EA {
namespace Swarm {
void WigglePoint(float time, const SPVector<cWiggle_s00f7_8a60>& wiggles, const RwVector3& origin,
                 RwVector3& point);             // 0x00a9aff0
}
}
namespace {

// Output of StreamerSetup: the camera-facing quad axes and the screen-bloom factors.
struct StreamerInfo_s00f7_8a60 {                         // 0x28 (+ pad)
    RwVector3 mAxis0;                           // +0x00
    RwVector3 mAxis1;                           // +0x0c
    float   mBloomAlphaBase;                  // +0x18
    float   mBloomAlphaRate;                  // +0x1c
    float   mBloomSizeBase;                   // +0x20
    float   mBloomSizeRate;                   // +0x24
};

void StreamerSetup(EA::Swarm::cParticlesEffect_s00f7_8a60* effect, EA::Swarm::cParticlesDescription_s00f7_8a60* desc, StreamerInfo_s00f7_8a60* info);  // 0x00f76000
void ApplyLoopBox(EA::Swarm::cParticlesEffect_s00f7_8a60* effect, EA::Swarm::cParticlesDescription_s00f7_8a60* desc, RwVector3* pos,
                  RwVector3* color, float* alpha);  // 0x00f74b40

// ---- math helpers -------------------------------------------------------------------

static __forceinline float Min(float a, float b)
{
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

static __forceinline float Max(float a, float b)
{
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

static __forceinline float Clamp(float v, float lo, float hi)
{
    return Min(Max(lo, v), hi);
}

static __forceinline int FloatToInt(float v)          // cvtss2si (current rounding mode)
{
    return _mm_cvt_ss2si(_mm_set_ss(v));
}

static __forceinline int FloorToInt(float v)
{
    int i = FloatToInt(v);
    if (v < (float)i)
        i = i - 1;
    return i;
}

static __forceinline const float& MaxRef(const float& a, const float& b)
{
    return (a < b) ? b : a;
}

static __forceinline const float& MinRef(const float& a, const float& b)
{
    return (b < a) ? b : a;
}

// Table sin/cos: nearest table angle by the 1.5*2^23 rounding trick, then a 2nd-order
// Taylor correction around it.
static __forceinline void FastSinCos(float angle, float& s, float& c)
{
    float k = angle * EA::Swarm::gSinCosInvStep + 12582912.0f;
    u32 bits = *(u32*)&k;
    u32 idx = bits & 0xf;
    float r = angle - (float)(int)(bits - 0x4b400000) * EA::Swarm::gSinCosStep;
    float s0 = EA::Swarm::gSinCosTable[idx].s;
    float c0 = EA::Swarm::gSinCosTable[idx].c;
    s = (c0 - s0 * r * 0.5f) * r + s0;
    c = c0 - (c0 * r * 0.5f + s0) * r;
}

// Curve evaluation at t in [0,1]; last = number of keys - 1.
static __forceinline float SampleCurve(const float* curve, unsigned int last, float t)
{
    if (last == 0)
        return curve[0];
    float f = (float)last * t;
    int i = (int)f;
    float frac = f - (float)i;
    if (frac > 0.0f)
        return (curve[i + 1] - curve[i]) * frac + curve[i];
    return curve[i];
}

static __forceinline RwVector3 SampleCurve(const RwVector3* curve, unsigned int last, float t)
{
    RwVector3 v;
    if (last == 0) {
        v = curve[0];
    } else {
        float f = (float)last * t;
        int i = (int)f;
        float frac = f - (float)i;
        const RwVector3& a = curve[i];
        if (frac > 0.0f) {
            const RwVector3& b = curve[i + 1];
            v.x = a.x + (b.x - a.x) * frac;
            v.y = a.y + (b.y - a.y) * frac;
            v.z = a.z + (b.z - a.z) * frac;
        } else {
            v = a;
        }
    }
    return v;
}

// Row-vector times a 3x3 rotation.
static __forceinline RwVector3 Rotate(const RwVector3& v, const EA::Swarm::Matrix33& m)
{
    RwVector3 r;
    r.x = m.m[2][0] * v.z + m.m[1][0] * v.y + m.m[0][0] * v.x;
    r.y = m.m[2][1] * v.z + m.m[1][1] * v.y + m.m[0][1] * v.x;
    r.z = m.m[2][2] * v.z + m.m[1][2] * v.y + m.m[0][2] * v.x;
    return r;
}

static __forceinline u8 ColorToByte(float v)
{
    return (u8)FloatToInt(Min(Max(0.0f, v) * 255.0f, 255.0f));
}

// Curve key counts (minus one) of the description, hoisted out of the particle loop.
struct CurveLimits_s00f7_8a60 {
    unsigned int color;
    unsigned int alpha;
    unsigned int size;
    unsigned int aspect;
    unsigned int rotation;
};

// Everything a quad needs: centre + age fraction, the oriented half-axis, size and colour.
struct QuadParticle_s00f7_8a60 {
    RwVector3 pos;
    float   t;
    RwVector3 axis;
    float   size;
    u32     color;
};

static __forceinline void ComputeQuadParticle(EA::Swarm::cParticlesEffect_s00f7_8a60* effect, EA::Swarm::cParticlesDescription_s00f7_8a60* desc,
                                              const StreamerInfo_s00f7_8a60& info, const CurveLimits_s00f7_8a60& lim,
                                              const EA::Swarm::cParticle_s00f7_8a60* particle, QuadParticle_s00f7_8a60& q)
{
    const float t = particle->mAge / particle->mLife;

    float aspect = SampleCurve(desc->mAspectCurve.mpBegin, lim.aspect, t);   // unused by quads
    (void)aspect;

    float size = particle->mOverallSize * effect->mCurrentSizeScale
               * SampleCurve(desc->mSizeCurve.mpBegin, lim.size, t);
    float rotation = particle->mOverallRotation * SampleCurve(desc->mRotationCurve.mpBegin, lim.rotation, t)
                   + desc->mRotationOffset;

    RwVector3 c = SampleCurve(desc->mColorCurve.mpBegin, lim.color, t);
    RwVector3 color;
    color.x = effect->mCurrentColorScale.x * (c.x * particle->mOverallColor.x);
    color.y = effect->mCurrentColorScale.y * (particle->mOverallColor.y * c.y);
    color.z = effect->mCurrentColorScale.z * (particle->mOverallColor.z * c.z);

    float alpha = particle->mOverallAlpha * SampleCurve(desc->mAlphaCurve.mpBegin, lim.alpha, t)
                * effect->mCurrentAlphaScale;

    RwVector3 pos = particle->mPosition;

    // Screw: spin the particle about the effect's vertical axis.
    const float screwRate = desc->mScrewRate;
    if (screwRate != 0.0f) {
        const RwVector3& origin = effect->mSourceTransform.mTranslation;
        float dx = pos.x - origin.x;
        float dy = pos.y - origin.y;
        float dz = pos.z - origin.z;
        float s, cs;
        if (desc->IsSet(EA::Swarm::cParticlesDescription_s00f7_8a60::kFlagScrewCylindrical)) {
            float angle = sqrtf(dx * dx + dy * dy) * screwRate;
            FastSinCos(angle, s, cs);
        } else {
            FastSinCos(screwRate * dz, s, cs);
        }
        pos.x = dx * cs - dy * s + origin.x;
        pos.y = dx * s + dy * cs + origin.y;
    }

    if (desc->mWiggles.mpBegin != desc->mWiggles.mpEnd)
        EA::Swarm::WigglePoint((float)(desc->mRateCurveTime * effect->mOverallTime), desc->mWiggles,
                    effect->mSourceTransform.mTranslation, pos);

    if (desc->IsSet(EA::Swarm::cParticlesDescription_s00f7_8a60::kFlagLoopBox))
        ApplyLoopBox(effect, desc, &pos, &color, &alpha);

    // Rigid transform (rotation only when flagged, then scale + translation).
    const EA::Swarm::cTransform_s00f7_8a60& rigid = effect->mRigidTransform;
    if (rigid.mFlags & 2)
        pos = Rotate(pos, rigid.mRotation);
    const float scale = rigid.mScale;
    pos.x = rigid.mTranslation.x + pos.x * scale;
    pos.y = rigid.mTranslation.y + pos.y * scale;
    pos.z = rigid.mTranslation.z + pos.z * scale;
    size = scale * size;

    // Screen bloom: fade/shrink particles toward the screen edges.
    if (desc->mScreenBloomAlphaRate || desc->mScreenBloomSizeRate) {
        const EA::Swarm::Matrix44& m = effect->mGlobalParams->mProjectionMatrix;
        float sx = m.m[2][0] * pos.z + m.m[1][0] * pos.y + m.m[0][0] * pos.x + m.m[3][0];
        float sy = m.m[2][1] * pos.z + m.m[1][1] * pos.y + m.m[0][1] * pos.x + m.m[3][1];
        float sw = m.m[2][3] * pos.z + m.m[1][3] * pos.y + m.m[0][3] * pos.x + m.m[3][3];
        float invW = 1.0f / sw;
        float ay = fabsf(invW * sy);
        float ax = fabsf(invW * sx);
        float d = 1.0f - MaxRef(ax, ay);
        float sizeFactor;
        if (d > 0.0f) {
            float one = 1.0f;
            float a = info.mBloomAlphaRate * d + info.mBloomAlphaBase;
            alpha = alpha * MinRef(a, one);
            float one2 = 1.0f;
            float b = info.mBloomSizeRate * d + info.mBloomSizeBase;
            sizeFactor = MinRef(b, one2);
        } else {
            alpha = info.mBloomAlphaBase * alpha;
            sizeFactor = info.mBloomSizeBase;
        }
        size = sizeFactor * size;
    }

    u8 r = ColorToByte(color.x);
    u8 g = ColorToByte(color.y);
    u8 b = ColorToByte(color.z);
    u8 a = ColorToByte(alpha);
    q.color = ((((u32)a << 8 | r) << 8 | g) << 8) | b;

    // Quad axes: camera-facing by default, aligned with the velocity when stretched.
    RwVector3 axis0 = info.mAxis0;
    RwVector3 axis1 = info.mAxis1;
    if (desc->mVelocityStretch != 0.0f) {
        RwVector3 vel = particle->mVelocity;
        if (rigid.mFlags & 2)
            vel = Rotate(vel, rigid.mRotation);
        float v1 = vel.x * info.mAxis1.x + vel.z * info.mAxis1.z + vel.y * info.mAxis1.y;
        float v0 = vel.x * info.mAxis0.x + vel.z * info.mAxis0.z + vel.y * info.mAxis0.y;
        float len = sqrtf(v0 * v0 + v1 * v1);
        if (len > 1e-6f) {
            float inv = 1.0f / len;
            float cs = inv * v0;
            float sn = inv * v1;
            axis1.x = info.mAxis1.x * sn + info.mAxis0.x * cs;
            axis1.y = info.mAxis1.y * sn + info.mAxis0.y * cs;
            axis1.z = info.mAxis1.z * sn + info.mAxis0.z * cs;
            axis0.x = info.mAxis0.x * sn - info.mAxis1.x * cs;
            axis0.y = info.mAxis0.y * sn - info.mAxis1.y * cs;
            axis0.z = info.mAxis0.z * sn - info.mAxis1.z * cs;
            if (len > desc->mVelocityStretch) {
                float stretch = len / desc->mVelocityStretch;
                axis1.x = axis1.x * stretch;
                axis1.y = stretch * axis1.y;
                axis1.z = stretch * axis1.z;
            }
        }
    }

    // Particle spin.
    if (fabsf(rotation) > 1e-6f) {
        float s, cs;
        FastSinCos(EA::Swarm::gDegToRad * rotation, s, cs);
        axis1.x = axis1.x * cs - axis0.x * s;
        axis1.y = cs * axis1.y - s * axis0.y;
        axis1.z = cs * axis1.z - s * axis0.z;
    }

    q.pos = pos;
    q.t = t;
    q.axis = axis1;
    q.size = size;
}

static __forceinline void InitCurveLimits(const EA::Swarm::cParticlesDescription_s00f7_8a60* desc, CurveLimits_s00f7_8a60& lim)
{
    lim.color    = desc->mColorCurve.size() - 1;
    lim.alpha    = desc->mAlphaCurve.size() - 1;
    lim.aspect   = desc->mAspectCurve.size() - 1;
    lim.size     = desc->mSizeCurve.size() - 1;
    lim.rotation = desc->mRotationCurve.size() - 1;
}


} // anonymous namespace
// ---- items of slice s00f78a60 end

// @ 0x00f70440
int CubeOwner::CountSubs()
{
	CubeInner* in = mpInner;
	void* p1 = in->mp08;
	void* p2 = in->mp14;
	int a;
	if (p1)
		a = *(int*)((char*)p1 + 0xc);
	else
		a = 0;
	int b;
	if (p2)
		b = *(int*)((char*)p2 + 0xc);
	else
		b = 0;
	return a + b;
}

// @ 0x00f70870
int CubeOwner::CountSubsEffect()
{
	CubeInner* in = mpInner;
	void* a = in->mp08;

	void* mgr = SP::EffectsManager();
	IEffect* obj = ((PFN_MgrLookup)(*(void***)mgr)[0x8c / 4])(mgr, 0x107ae878, 0);
	if (obj != NULL)
		obj->vt00();

	int x;
	if (a)
		x = *(int*)((char*)a + 0xc);
	else
		x = 0;
	int y;
	if (obj)
		y = obj->vt10();
	else
		y = 0;
	x = x + y;
	if (obj)
		obj->vt04();
	return x;
}

// @ 0x00f71220
float CCubeQuery::QueryD(const Vector4* dir)
{
    float m[9];
    Vector4 camLoc;
    Vector4 camDir;

    Matrix33Assign(m, &DAT_016c9a20);
    GetCameraLocationInfo(mpViewer, &camLoc, 0, 0, 0);
    GetCameraDirInfo(mpViewer, &camDir);

    float dx = dir->x, dy = dir->y, dz = dir->z;
    float dscale = 1.0f / SqrtF((dx * dx + dy * dy + dz * dz) + DAT_013ec4b8);
    float cscale = 1.0f / SqrtF(camLoc.x * camLoc.x + camLoc.y * camLoc.y + camLoc.z * camLoc.z);

    camDir.x += cscale * camLoc.x;
    camDir.y += camLoc.y * cscale;
    camDir.z += camLoc.z * cscale;

    float nscale = 1.0f / SqrtF(camDir.x * camDir.x + camDir.y * camDir.y + camDir.z * camDir.z);
    float dot = (camDir.z * nscale) * (dz * dscale)
              + (camDir.y * nscale) * (dy * dscale)
              + (nscale * camDir.x) * (dscale * dx);

    float v = dot;
    if (v < 0.0f)
        v = 0.0f;
    if (v > 1.0f)
        v = 1.0f;
    float v2 = v * v;
    return v2 * v2;
}

// @ 0x00f713c0
Vector4* CCubeQuery::GetCubeUV()
{
    void* p = mpCtx->mpUV;
    if (p)
        return *(Vector4**)((char*)p + 0x0c);
    return 0;
}

// @ 0x00f715d0
Vector4* CCubeQuery::GetColorA(Vector4* out, const Vector4* unused)
{    const float* p = (const float*)((char*)mpTerrain + 0x42c);
    float a = DAT_01485720;
    Vector4* __restrict dst = out;
    dst->x = p[0];
    dst->y = p[1];
    dst->z = p[2];
    *(volatile float*)&dst->w = p[3];
    dst->w = a;
    return dst;}

// @ 0x00f71610
Vector4 CCubeQuery::GetColorB(const Vector4* unused)
{
    const TerrainBody& b = mpTerrain->body;
    Vector4 out;
    out.x = b.colorB_r;
    out.y = b.colorB_g;
    out.z = b.colorB_b;
    out.w = 1.0f;
    return out;
}

// @ 0x00f71660
int QueryScaleA()
{
    void* mgr = SP::EffectsManager();
    IEffect* eff = ((PFN_MgrLookup)(*(void***)mgr)[0x8c / 4])(mgr, 0x107ae878, 0);
    if (eff) {
        eff->vt00();
        int r = eff->vt10();
        eff->vt04();
        return r;
    }
    return 0;
}

// @ 0x00f716b0
Vector4* CCubeQuery::GetScaledColor(Vector4* out, const Vector4* unused)
{
    IEff* eff = (IEff*)EffGet(SP::EffectsManager(), 0x107ae878, 0);
    if (eff)
        EffAddRef(eff);
    float s = 1.0f;
    if (eff) {
        s = EffCall20(eff, unused);
        if (eff)
            EffRelease(eff);
    }
    const float* p = (const float*)((char*)mpTerrain + 0x59c);
    out->x = p[0] * s;
    out->y = p[1] * s;
    out->z = p[2] * s;
    out->w = s;
    if (eff)
        EffRelease(eff);
    return out;
}

// @ 0x00f71760
struct RefCountedObj_f71760 { virtual void Destroy(int); int mRef; };
struct RefCountedHolder_f71760 {
    void* mpVtbl0;                    // +0x00
    void* mpVtbl1;                    // +0x04
    int   m08;                        // +0x08
    RefCountedObj_f71760* mpObj;      // +0x0c
    void* Dtor(unsigned char flags);
};
void* RefCountedHolder_f71760::Dtor(unsigned char flags)
{
    if (RefCountedObj_f71760* rc = mpObj) {
        int n = (*(volatile int*)&rc->mRef += -1);
        if (n == 0) {
            rc->mRef = 1;
            _ReadWriteBarrier();
            rc->Destroy(1);
        }
    }
    mpVtbl1 = g_13ef094;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00f71f30
float cTerrainProbe::distance(const float* pos, int a, int b)
{
    float hit[3];
    if (castPoint(pos, hit, 0, 0, a, b)) {
        float dx = pos[0] - hit[0];
        float dy = pos[1] - hit[1];
        float dz = pos[2] - hit[2];
        return sqrtf(dx * dx + dy * dy + dz * dz);
    }
    return 0.0f;
}

// @ 0x00f71f90
void __stdcall SetTransformHeight(cTerrainHeightSource* src, const void* unused, const void* blob, cSPTransformOps* xf)
{
    xf->Assign(blob);
    xf->mHeight = 0;
    const float* p = src->mBegin;
    if (p != src->mEnd)
        xf->mHeight = *p;
}

// ---- items of slice s00f74180 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA { namespace Swarm {
class cCommandManager;                                       // +0x14 AddDescription, +0x18 AddEffect
void* CreateParticlesDescriptionCommand(void* flags);        // 0x00aa6bf0
void* CreateParticlesEffectCommand(int flags);               // 0x00aa32b0
}}  // namespace EA::Swarm
// ---- items of slice s00f74180 end

// @ 0x00f74480
namespace EA { namespace Swarm {
void GroundCoverAddCommands(void* unused, cCommandManager* mgr)
{
    struct cNarrowCommandManager {
        virtual void m00() {}
        virtual void m04() {}
        virtual void m08() {}
        virtual void m0c() {}
        virtual void m10() {}
        virtual void AddDescription(const char* name, void* cmd) {}
        virtual void AddEffect(const char* name, void* cmd) {}
    };
    ((cNarrowCommandManager*)mgr)->AddDescription("groundCover", CreateParticlesDescriptionCommand((void*)0x2c));
    ((cNarrowCommandManager*)unused)->AddEffect("groundCover", CreateParticlesEffectCommand(0x2c));
}
}}  // namespace EA::Swarm

// @ 0x00f74fe0
bool UpdateParticle(cParticle* particle, float dt, const cParticlesDescription* desc, cParticlesEffectOld* effect)
{
    particle->mBase.mAge += dt;
    if (!(particle->mBase.mAge < particle->mBase.mLife))
        return false;

    // emission anchor and particle point, both taken through the rigid transform
    Vector3 emit = effect->mRigidTransform.TransformPoint(effect->mSourceTransform.mTranslation);
    Vector3 pos = effect->mRigidTransform.TransformPoint(particle->mBase.mPosition);

    float distSqEmit = emit.x * emit.x + emit.z * emit.z + emit.y * emit.y;
    float distSqPos = pos.x * pos.x + pos.z * pos.z + pos.y * pos.y;
    const float eps = kFXSampleEpsilon;
    float dot = pos.x * emit.x + pos.z * emit.z + pos.y * emit.y;
    float limit = (distSqEmit / (eps * eps + distSqEmit)) * distSqEmit * distSqPos;
    float dotSq = dot * dot;

    if (dotSq < limit) {
        if ((float)((EA::Random::RandomLinearCongruential*)&sRandom_Swarm)->RandomDoubleUniform() >= kFXRandThreshold) {
            // pull the particle towards the emission axis by a random fraction
            float s = dot / distSqEmit;
            double r = ((EA::Random::RandomLinearCongruential*)&sRandom_Swarm)->RandomDoubleUniform();
            float t = (s / (float)sqrt((double)(distSqPos - s * dot))) * eps;
            float f = (float)(2.0 * (r + (1.0 - r) * (double)t));
            particle->mBase.mPosition = Vector3((emit.x * s - pos.x) * f + pos.x,
                                                (emit.y * s - pos.y) * f + pos.y,
                                                (emit.z * s - pos.z) * f + pos.z);
        } else if (desc->mTorusWidth < 0.0f) {
            // random point in the emission volume, then into effect space
            Vector3 p = ((desc->mFlags & cParticlesDescription::kFlagEllipsoid) != 0)
                            ? FUN_00a816d0(effect->mEmissionVolume)
                            : FUN_007cdbe0(effect->mEmissionVolume);
            particle->mBase.mPosition = p;
            effect->mSourceTransform.Transform(particle->mBase.mPosition);
        } else {
            Vector3 p = FUN_00a817c0(effect->mEmissionVolume, desc->mTorusWidth);
            particle->mBase.mPosition = p;
            effect->mSourceTransform.Transform(particle->mBase.mPosition);
        }

        particle->mAlpha = 1.0f;

        if ((desc->mFlags & cParticlesDescription::kFlagPinToMap) != 0 && effect->mEmitMap != 0) {
            Vector3 p = particle->mBase.mPosition;
            if (effect->mEmitMapInWorldSpace)
                effect->mRigidTransform.Transform(p);
            else
                effect->mSourceTransform.InverseTransformPoint(p);
            if (effect->mEmitMap->PointInMap(p)) {
                float height = effect->mEmitMap->Height(p);
                Vector2 range(effect->mEmissionVolume.mMin.z, effect->mEmissionVolume.mMax.z);
                height += (float)FUN_007cdb90(range);
                p.z = height;
                if (effect->mEmitMapInWorldSpace)
                    effect->mRigidTransform.InverseTransformPoint(p);
                else
                    effect->mSourceTransform.Transform(p);
                particle->mBase.mPosition = p;
            }
        }

        particle->mColor.x = (float)FUN_007d45d0(1.0f, desc->mColorVary[0]);
        particle->mColor.y = (float)FUN_007d45d0(1.0f, desc->mColorVary[1]);
        particle->mColor.z = (float)FUN_007d45d0(1.0f, desc->mColorVary[2]);

        if (effect->mEmitColorMap != 0) {
            Vector3 p = particle->mBase.mPosition;
            if (effect->mEmitColorMapInWorldSpace)
                effect->mRigidTransform.Transform(p);
            else
                effect->mSourceTransform.InverseTransformPoint(p);
            if (effect->mEmitColorMap->PointInMap(p)) {
                Vector4 color;
                effect->mEmitColorMap->ColorAlpha(&color, p);
                particle->mAlpha *= color.w;
                FUN_00705290(&particle->mColor, &color);
            }
        }

        if (effect->mEmitMap != 0) {
            Vector3 p = particle->mBase.mPosition;
            if (effect->mEmitMapInWorldSpace)
                effect->mRigidTransform.Transform(p);
            else
                effect->mSourceTransform.InverseTransformPoint(p);
            float height = effect->mEmitMap->Height(p);
            if (kFXHeightCutoff > height)
                particle->mAlpha = 0.0f;
        }
    }

    if (!effect->mForcePin && !(dotSq < limit))
        return true;
    if (!effect->mHaveSurfacePin)
        return true;

    uint8_t* stateData = effect->mSurfaceStateData;
    for (cSurfaceRec* rec = effect->mSurfaceRecsBegin; rec != effect->mSurfaceRecsEnd; ++rec) {
        if ((rec->mpInfo->mFlags & kSurfacePinFlags) == 0)
            continue;
        void* state = rec->mHasStateData ? stateData + rec->mStateDataOffset : 0;
        Vector3 normal;
        if (rec->mpSurface->FindClosestSurfacePoint(particle->mBase.mPosition,
                                                    particle->mBase.mPosition, &normal, 0, state, 0)) {
            float pinOffset = rec->mpInfo->mPinOffset;
            if (pinOffset != 0.0f) {
                particle->mBase.mPosition.x += pinOffset * normal.x;
                particle->mBase.mPosition.y += pinOffset * normal.y;
                particle->mBase.mPosition.z += pinOffset * normal.z;
            }
            particle->mSurfaceNormal = normal;
            break;
        }
    }

    particle->mColor.x = (float)RandRange(1.0 - desc->mColorVary[0], 1.0 + desc->mColorVary[0]);
    particle->mColor.y = (float)RandRange(1.0 - desc->mColorVary[1], 1.0 + desc->mColorVary[1]);
    particle->mColor.z = (float)RandRange(1.0 - desc->mColorVary[2], 1.0 + desc->mColorVary[2]);

    if (effect->mEmitColorMap != 0) {
        Vector3 p = particle->mBase.mPosition;
        if (effect->mEmitColorMapInWorldSpace)
            effect->mRigidTransform.Transform(p);
        else
            effect->mSourceTransform.InverseTransformPoint(p);
        if (effect->mEmitColorMap->PointInMap(p)) {
            Vector4 color;
            effect->mEmitColorMap->ColorAlpha(&color, p);
            particle->mAlpha *= color.w;
            particle->mColor.x *= color.x;
            particle->mColor.y *= color.y;
            particle->mColor.z *= color.z;
        }
    }
    return true;
}

// @ 0x00f75990
void cDistributeEffectOld::SetTransforms(const void* pSource, const void* pRigid)
{
    mSourceTransform.Assign(pSource);
    mRigidTransform.Assign(pRigid);

    const Vector3 oldPosition = mPosition;
    mPosition = mSourceTransform.mTranslation;
    mTransformDirty = 0;

    if (mRigidTransform.mFlags & cTransform::kHasRotation)
        mPosition = mRigidTransform.Rotate(mPosition);
    mPosition *= mRigidTransform.mScale;
    mPosition += mRigidTransform.mTranslation;

    if (mBoundsMin.x != kFXMaxFloat && mBoundsMin.x != -kFXMaxFloat) {
        Vector3 delta(mPosition.x - oldPosition.x, mPosition.y - oldPosition.y,
                      mPosition.z - oldPosition.z);
        mBoundsMin += delta;
        mBoundsMax += delta;
    }
}

// @ 0x00f75c10
bool AttachPointUpdater::UpdateAttachPoint(AttachPoint* io)
{
    Vec3 pos;
    pos.x = io->mPosition.x;
    pos.y = io->mPosition.y;
    pos.z = io->mPosition.z;
    if (mEnabled) {
        if (mXformA.mFlags & 2) {
            Vec3 transformed;
            transformed.x = (mXformA.mMatrix[3] * pos.y + mXformA.mMatrix[6] * pos.z)
                            + mXformA.mMatrix[0] * pos.x;
            transformed.y = (mXformA.mMatrix[4] * pos.y + mXformA.mMatrix[7] * pos.z)
                            + mXformA.mMatrix[1] * pos.x;
            transformed.z = (mXformA.mMatrix[5] * pos.y + mXformA.mMatrix[8] * pos.z)
                            + mXformA.mMatrix[2] * pos.x;
            pos = transformed;
        }
        pos.x = mXformA.mScale * pos.x + mXformA.mPosition.x;
        pos.y = mXformA.mPosition.y + mXformA.mScale * pos.y;
        pos.z = mXformA.mPosition.z + mXformA.mScale * pos.z;
        if (mXformB.mFlags & 2) {
            Vec3 transformed;
            transformed.x = (mXformB.mMatrix[3] * pos.y + mXformB.mMatrix[6] * pos.z)
                            + mXformB.mMatrix[0] * pos.x;
            transformed.y = (mXformB.mMatrix[4] * pos.y + mXformB.mMatrix[7] * pos.z)
                            + mXformB.mMatrix[1] * pos.x;
            transformed.z = (mXformB.mMatrix[5] * pos.y + mXformB.mMatrix[8] * pos.z)
                            + mXformB.mMatrix[2] * pos.x;
            pos = transformed;
        }
        pos.x = mXformB.mPosition.x + mXformB.mScale * pos.x;
        pos.y = mXformB.mPosition.y + mXformB.mScale * pos.y;
        pos.z = mXformB.mPosition.z + mXformB.mScale * pos.z;
    }
    AttachTarget* target = mpTarget;
    if (!target)
        return false;
    if (!target->Accept(&pos))
        return false;
    float range = mpTarget->GetRange(&pos);
    unsigned flags = mpConfig->mFlags;
    bool bRangeCheck = ((flags >> 6) & 1) != 0;
    bool bRandomCheck = ((flags >> 7) & 1) != 0;
    if (bRangeCheck) {
        if (range < mMinRange)
            return false;
        if (range > mMaxRange)
            return false;
    } else if (bRandomCheck) {
        if (!(((EA::Random::RandomLinearCongruential*)&_sRandomGlobal)->RandomDoubleUniform() < range))
            return false;
    }
    unsigned flags2 = mpConfig->mFlags;
    bool bOffset = ((flags2 >> 5) & 1) != 0;
    if (bOffset) {
        pos.z = range;
        SP::Vector2_s004d_f2d0 offset;
        offset.mData[0] = mField1b4;
        offset.mData[1] = mField1c0;
        pos.z = pos.z + SP::RandomInRange(offset);
    }
    Vec3 zero;
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    io->mField48 = zero;
    if (mEnabled) {
        mXformB.InverseTransformPoint(&pos);
        mXformA.InverseTransformPoint(&pos);
    }
    io->mPosition = pos;
    return true;
}

// @ 0x00f75fc0
PoolNode* AllocPoolNode()
{
    PoolNode* p;
    do {
        p = sPool.mpFreeHead;
        if (p)
            break;
    } while (((EA::Allocator::FixedAllocatorBase_s0092_6410*)&sPool)->AddCore(0, 0));
    if (!p)
        return 0;
    sPool.mpFreeHead = p->mpNext;
    p->mField4 = 0;
    p->mpNext = 0;
    return p;
}

// @ 0x00f76000
extern "C" void BuildDrawParams2(int param_1, EffectObject* p, DrawParams* out)
{
    char* c = (char*)p;
    float* o = (float*)out;

    switch (p->mode) {
    case 1:
    case 5: {
        float cx = (p->x1 + p->x0) * 0.5f;
        float cy = (p->y1 + p->y0) * 0.5f;
        float cz = (p->z1 + p->z0) * 0.5f;
        if (p->mode == 1) {
            FUN_00a7d6b0((char*)param_1 + 0xb0, 0, &cx);
            FUN_00a7d6b0((char*)param_1 + 0xe8, 0, &cx);
        }
        float d = cy * gReferenceAxis[2] - cz * gReferenceAxis[1];
        float e = cz * gReferenceAxis[0] - cx * gReferenceAxis[2];
        float f = cx * gReferenceAxis[1] - cy * gReferenceAxis[0];
        float len = InlineSqrt(f * f + e * e + d * d);
        if (len <= 0.0001f) {
            out->v0 = gDegenerateFrame[0]; out->v1 = gDegenerateFrame[1]; out->v2 = gDegenerateFrame[2];
            out->v3 = gDegenerateFrame[3]; out->v4 = gDegenerateFrame[4];
            len = gDegenerateFrame[5];
        } else {
            float inv = 1.0f / len;
            float nx = inv * d;
            float ny = e * inv;
            o[0] = nx;
            float nz = f * inv;
            o[1] = ny;
            o[2] = nz;
            float bx = o[2] * gReferenceAxis[1] - o[1] * gReferenceAxis[2];
            float by = o[0] * gReferenceAxis[2] - o[2] * gReferenceAxis[0];
            float bz = o[1] * gReferenceAxis[0] - o[0] * gReferenceAxis[1];
            o[3] = bx;
            o[4] = by;
            len = bz;
        }
        o[5] = len;
        if (p->mode == 5) {
            FUN_00a7d6b0((char*)param_1 + 0xb0, 0, o);
            FUN_00a7d6b0((char*)param_1 + 0xb0, 0, o + 3);
            FUN_00a7d6b0((char*)param_1 + 0xe8, 0, o);
            FUN_00a7d6b0((char*)param_1 + 0xe8, 0, o + 3);
        }
        break;
    }
    case 6: {
        float* b = o + 3;
        b[0] = gReferenceAxis[0]; b[1] = gReferenceAxis[1]; b[2] = gReferenceAxis[2];
        FUN_00a7d6b0((char*)param_1 + 0xb0, 0, b);
        FUN_00a7d6b0((char*)param_1 + 0xe8, 0, b);
        float* pa = *(float**)((char*)param_1 + 0x30);
        o[0] = pa[0x68 / 4]; o[1] = pa[0x6c / 4]; o[2] = pa[0x70 / 4];
        float fy = o[1], fx = o[0];
        o[0] = o[5] * fy - o[4] * o[2];
        o[1] = b[0] * o[2] - o[5] * fx;
        o[2] = o[4] * fx - b[0] * fy;
        float inv = 1.0f / (InlineSqrt(o[0] * o[0] + o[1] * o[1] + o[2] * o[2]) + 0.1f);
        o[0] *= inv; o[1] *= inv; o[2] *= inv;
        break;
    }
    case 7: {
        float* pd = *(float**)((char*)param_1 + 0x30);
        o[3] = pd[0xf4 / 4]; o[4] = pd[0xf8 / 4]; o[5] = pd[0xfc / 4];
        float* pa = *(float**)((char*)param_1 + 0x30);
        o[0] = pa[0x68 / 4]; o[1] = pa[0x6c / 4]; o[2] = pa[0x70 / 4];
        float fy = o[1], fx = o[0];
        o[0] = o[5] * fy - o[4] * o[2];
        o[1] = o[3] * o[2] - o[5] * fx;
        o[2] = o[4] * fx - o[3] * fy;
        float inv = 1.0f / (InlineSqrt(o[0] * o[0] + o[1] * o[1] + o[2] * o[2]) + 0.1f);
        o[0] *= inv; o[1] *= inv; o[2] *= inv;
        break;
    }
    default: {
        float* pf = *(float**)((char*)param_1 + 0x30);
        o[0] = pf[0x5c / 4]; o[1] = pf[0x60 / 4]; o[2] = pf[100 / 4];
        pf = *(float**)((char*)param_1 + 0x30);
        o[3] = pf[0x74 / 4]; o[4] = pf[0x78 / 4]; o[5] = pf[0x7c / 4];
        break;
    }
    }

    if (c[0x180] != 0 || c[0x182] != 0) {
        o[6] = (float)(uint8_t)c[0x181] * 0.003921569f;
        o[7] = (float)(uint8_t)c[0x180] * 0.0627451f;
        o[8] = (float)(uint8_t)c[0x183] * 0.003921569f;
        o[9] = (float)(uint8_t)c[0x182] * 0.0627451f;
    }

    uint8_t flag = ((uint8_t)c[0x132] < 2 && (uint8_t)c[0x133] < 2) ? 0 : 1;
    ((uint8_t*)o)[0x28] = flag;
    o[0x0b] = 1.0f / (float)(uint8_t)c[0x132];
    o[0x0c] = 1.0f / (float)(uint8_t)c[0x133];
    out->wMinus1 = (uint8_t)c[0x132] - 1;
    out->hMinus1 = (uint8_t)c[0x133] - 1;
    out->log2W = 0;

    uint32_t n = (uint8_t)c[0x132];
    if (n > 1) {
        int log2 = 0;
        do {
            n >>= 1;
            log2++;
        } while (n > 1);
        out->log2W = log2;
    }
}

// ---- items of slice s00f765a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#include "sse_helpers.h"

struct il2c_gm0_s00f765a0
{
    int m(unsigned int, unsigned int, unsigned int);
};
typedef int (il2c_gm0_s00f765a0::*il2c_gp0_s00f765a0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc1_s00f765a0
{
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_01677840[];    // 0x01677840 sin/cos table
extern "C" unsigned char g_016c9b20[];    // 0x016c9b20 sin/cos step
extern "C" unsigned char g_016c9b24[];    // 0x016c9b24 sin/cos inverse step
extern "C" unsigned char g_016c9b9c[];    // 0x016c9b9c degrees-to-radians
extern "C" void __cdecl FUN_00a9aff0(float, unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl FUN_00f74b40(...);
extern "C" void __cdecl FUN_00f76000(...);

// @ 0x00f765a0
extern "C" void __cdecl FUN_00f765a0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int v_l372[16];
    int t1012;
    int t1013;
    int t1024;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int v_l160;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    int v_l208;
    int t1027;
    int t1028;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1035;
    int t1036;
    int t1037;
    int v_l176;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int v_l376;
    int t1042;
    int v_l192;
    int v_l412;
    int t1043;
    int t1044;
    int t1046;
    int v_l468;
    int t1047;
    int v_l464;
    int t1048;
    int t1049;
    int v_l384;
    float t1052;
    float t1053;
    int t1054;
    float v_l224;
    int t1055;
    float t1056;
    float t1058;
    int v_l456;
    float v_l460;
    int t1059;
    float t1060;
    float t1061;
    float t1062;
    int t1063;
    float t1064;
    float t1065;
    float t1067;
    float t1068;
    int t1069;
    int t1070;
    float t1071;
    float t1072;
    int t1073;
    float t1074;
    int t1075;
    float t1076;
    float t1077;
    float t1078;
    int t1079;
    float t1080;
    float t1081;
    float t1083;
    float t1084;
    int t1085;
    float t1086;
    int t1087;
    float t1088;
    float t1089;
    float v_l416;
    int t1090;
    float t1091;
    int t1092;
    float t1093;
    float t1094;
    float t1095;
    int t1096;
    float t1097;
    float t1098;
    float t1100;
    float t1101;
    int t1102;
    float t1103;
    int t1104;
    float t1105;
    float t1106;
    float v_l380;
    int t1107;
    int t1108;
    float t1109;
    float t1110;
    float t1111;
    int t1112;
    int t29;
    int t1113;
    float t1114;
    float t1115;
    float t1116;
    float t1117;
    float t1118;
    float t1119;
    int t30;
    int t1120;
    float t1121;
    float t1122;
    float t1123;
    float t1124;
    float t1125;
    float t1126;
    float t1127;
    float t1128;
    float t1129;
    int t31;
    int t1130;
    int t1131;
    int t32;
    float t1132;
    int t1133;
    float t1134;
    float t1135;
    float t1136;
    float t1137;
    float t1138;
    float t1139;
    float t1140;
    float t1141;
    float v_l308;
    float v_l304;
    float v_l300;
    int t1142;
    float t1143;
    int t1144;
    float t1145;
    float t1146;
    float t1147;
    int t1148;
    float t1149;
    float t1150;
    float t1152;
    float t1153;
    int t1154;
    float t1155;
    float t1156;
    float t1157;
    float t1158;
    float t1159;
    float t1160;
    float v_l424;
    float t1162;
    float v_l452;
    float v_l448;
    float v_l444;
    float t1163;
    int t1164;
    float t1165;
    float t1166;
    float t1167;
    float t1168;
    float t1169;
    int t1170;
    float t1171;
    float t1172;
    float t1173;
    unsigned char t39;
    double t44;
    float t1174;
    float v_l280;
    int t1175;
    int t1176;
    int t1177;
    int t1178;
    float t1179;
    float t1180;
    int t1181;
    float t1182;
    float t1183;
    float t1184;
    float t1185;
    float t1186;
    float t1187;
    float t1188;
    float t1189;
    float t1190;
    float t1191;
    float t1192;
    float t1193;
    float t1194;
    float t1195;
    float t1196;
    float t1197;
    float t1198;
    float t1199;
    float t1200;
    float t1201;
    float t1202;
    float v_l276;
    int t1203;
    int t1204;
    int t1205;
    int t1206;
    float t1207;
    int t1208;
    float t1209;
    float t1210;
    float t1211;
    float t1212;
    float t1213;
    float t1214;
    float t1215;
    float t1216;
    float t1217;
    float t1218;
    float t1219;
    float t1220;
    float t1221;
    float t1222;
    float t1223;
    float t1224;
    float t1225;
    float t1226;
    float t1227;
    float t1228;
    float t1229;
    float t1230;
    float t1231;
    float t1232;
    float t1233;
    float t1234;
    float t1235;
    float t1236;
    int t1237;
    int t1238;
    int t1239;
    int t1240;
    int t1243;
    int t1244;
    unsigned char t55;
    int t1245;
    int t1246;
    int t1247;
    unsigned char t62;
    float t1249;
    float t1250;
    float t1251;
    float t1252;
    float t1253;
    float t1254;
    float t1255;
    float t1256;
    float t1257;
    float v_l268;
    float t1258;
    int t1259;
    float t1260;
    float t1261;
    float t1262;
    float t1263;
    float t1264;
    float t1265;
    float v_l264;
    float t1266;
    float t1267;
    float t1268;
    float t1269;
    float t1270;
    float t1271;
    float t1272;
    float t1273;
    float v_l260;
    float t1274;
    float t1275;
    unsigned char t1276;
    unsigned char t1277;
    float t1278;
    float t1279;
    float t1280;
    float t1281;
    float t1282;
    float t1283;
    float t1284;
    float t1285;
    float t1286;
    float t1287;
    float t1288;
    int t1289;
    int t1293;
    float t1290;
    float t1291;
    float t1292;
    float t1294;
    float t1295;
    float t1296;
    float t1297;
    float t1298;
    float t1299;
    float t1300;
    float t1301;
    float t1302;
    float t1303;
    float t1304;
    float t1305;
    float t1306;
    float t1307;
    float t1308;
    float t1309;
    float t1310;
    float t1311;
    float t1312;
    float t1313;
    float t1314;
    float t1315;
    float t1316;
    float t1317;
    float t1318;
    float t1319;
    float t1320;
    float t1321;
    float v_l52;
    double t65;
    float t1322;
    float v_l56;
    int t1323;
    double t66;
    float v_l420;
    float t1324;
    float t1325;
    float t1326;
    float t1327;
    float t1328;
    int v_l144[5];
    float v_l272;
    int t1329;
    float t1330;
    float t1331;
    float t1332;
    float t1333;
    float t1334;
    int v_l108[13];
    int v_l256[5];
    int t1335;
    float t1336;
    float t1337;
    float t1338;
    float t1339;
    float t1340;
    int t1345;
    float t1346;
    unsigned char t1347;
    int t1352;
    float t1353;
    unsigned char t1354;
    int t1359;
    unsigned char v_l437;
    int t1364;
    float t1365;
    float t1366;
    float t1367;
    float t1368;
    int t1369;
    int t1370;
    int t1371;
    int t1372;
    int t1373;
    int t1374;
    int t1375;
    int t1376;
    float v_l436;
    float t1377;
    int t1378;
    float v_l432;
    float t1379;
    int t1380;
    float v_l428;
    float t1381;
    float t1383;
    int t1384;
    unsigned char t76;
    float t1385;
    float v_l408;
    float t1386;
    float v_l404;
    float v_l400;
    float t1387;
    float t1388;
    float t1389;
    float t1390;
    float t1391;
    float t1392;
    float t1393;
    float t1394;
    float t1395;
    float t1396;
    float t1397;
    int t1398;
    float t1399;
    float t1400;
    float t1401;
    float t1402;
    float t1403;
    float t1404;
    float t1405;
    float t1406;
    float t1407;
    int t1408;
    float t1409;
    float t1410;
    float t1411;
    float t1412;
    int t1413;
    float t82;
    float t87;
    double t91;
    float t1414;
    float t1415;
    float t1416;
    float t1417;
    float t1418;
    float t1419;
    float t1420;
    float t1421;
    float t1422;
    float t1423;
    float v_l40;
    float t1424;
    float t1425;
    float t1426;
    float t1427;
    float v_l36;
    float t1428;
    float t1429;
    float v_l292;
    float t1430;
    float t1431;
    float t1432;
    float t1433;
    float t1434;
    float t1435;
    float t1436;
    float v_l296;
    float t1437;
    float t1438;
    float v_l24;
    float t1439;
    float v_l288;
    float t1440;
    float t1441;
    float t1442;
    float t1443;
    float t1444;
    float t1445;
    float t1446;
    float t1447;
    float t1448;
    float t1449;
    float v_l232;
    int t1450;
    float v_l236;
    int t1451;
    float t1452;
    float v_l228;
    int t1453;
    int t1454;
    int t1455;
    int t1456;
    int v_l392;
    int v_l388;
    int v_l396;
    float t1457;
    float t1458;
    double t94;
    float t1459;
    float t1460;
    float t1461;
    float t1462;
    float t1463;
    float v_l112;
    int t1464;
    int t1465;
    int t1466;
    int t1467;
    int t1468;
    float t1469;
    float t1470;
    float t1471;
    float t1472;
    float t1473;
    float t1474;
    float t1475;
    float t1476;
    float t1477;
    float v_l284;
    float t1478;
    float t1479;
    float t1480;
    float t1481;
    float t1482;
    float t1483;
    float t1484;
    float t1485;
    float t1486;
    float t1487;
    float t1488;
    float t1489;
    float t1490;
    float v_l220;
    float t1491;
    float t1492;
    float v_l216;
    float t1493;
    float t1494;
    float t1495;
    float v_l212;
    float t1496;
    float t1497;
    float t1498;
    float v_l188;
    float t1499;
    float t1500;
    float t1501;
    float t1502;
    float v_l184;
    float t1503;
    float t1504;
    float t1505;
    float t1506;
    float t1507;
    float t1508;
    float t1509;
    float t1510;
    float t1511;
    float v_l180;
    float t1512;
    float t1513;
    float t1514;
    float v_l204;
    int t1515;
    float t1516;
    float t1517;
    float t1518;
    float t1519;
    float v_l200;
    int t1520;
    float v_l196;
    int t1521;
    int t1522;
    int t1523;
    int t1524;
    float t1525;
    float t1526;
    int t1527;
    float t1528;
    int t1529;
    float t1057;
    float t1530;
    float t1531;
    float t1532;
    float t1533;
    float t1534;
    float t1535;
    float t1536;
    float t1537;
    float t1538;
    float t1539;
    float t1540;
    float t1541;
    float t1542;
    float t1543;
    float t1544;
    float t1545;
    float t1546;
    float t1547;
    float t1548;
    int t1549;
    float t1550;
    float t1551;
    float t1552;
    float v_l172;
    int t1553;
    float t1554;
    float t1555;
    float t1556;
    float t1557;
    float v_l168;
    int t1558;
    float t1559;
    float t1560;
    float v_l164;
    int t1561;
    int t1562;
    float v_l156;
    int t1563;
    float t1564;
    float v_l152;
    int t1565;
    float t1566;
    float v_l148;
    int t1567;
    float t1568;
    int t1569;
    int t1570;
    int t1571;
    int t1572;
    int t1573;
    float t1574;
    float v_l124;
    int t1575;
    int t1576;
    float t1577;
    float v_l120;
    int t1578;
    float t1579;
    float v_l116;
    int t1580;
    float t1581;
    float t1582;
    float v_l20;
    float t1583;
    int t1588;
    unsigned char t1589;
    int t1590;
    unsigned int t1593;
    int t1594;
    int t1595;
    int t1596;
    int t1597;
    int t1598;
    float t100;
    int t1599;
    int t1600;
    float t102;
    int t1601;
    int t1602;
    float t1603;
    float t1604;
    float t1605;
    float t1606;
    int t1607;
    int t1608;
    int t1609;
    int t1610;
    int t1611;
    int t1612;
    float t1613;
    int t1614;
    int t1615;
    int t1616;
    int t1617;
    int t1618;
    int t1619;
    int t1620;
    int t1621;
    int t1622;
    int t1623;
    int t1624;
    int t103;
    int t1625;
    int t1626;
    __declspec(align(16)) int il2c_al = 0;
    t1006 = (int)(*(int*)((char*)((int)(a4)) + 36));
    t1007 = (int)((int)&v_l372);
    FUN_00f76000((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)(t1007));
    t1012 = (int)(*(int*)((char*)(t1006) + 216));
    t1013 = (int)(t1012 - (int)*(int*)((char*)(t1006) + 212));
    t1024 = (int)(t1013 / (int)12);
    t1017 = (int)(*(int*)((char*)(t1006) + 248));
    t1018 = (int)(t1017 - (int)*(int*)((char*)(t1006) + 244));
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1020 = (int)(t1018 >> (int)2);
    t1021 = (int)(t1020 - (int)1);
    v_l160 = (int)(t1021);
    t1022 = (int)(*(int*)((char*)(t1006) + 140));
    t1023 = (int)(t1022 - (int)*(int*)((char*)(t1006) + 136));
    t1025 = (int)(t1023 >> (int)2);
    t1026 = (int)(t1025 - (int)1);
    v_l208 = (int)(t1026);
    t1027 = (int)(*(int*)((char*)(t1006) + 164));
    t1028 = (int)(t1027 - (int)*(int*)((char*)(t1006) + 160));
    t1030 = (int)(t1028 >> (int)2);
    t1031 = (int)(t1030 - (int)1);
    (*(int*)&v_l108[1]) = (int)(t1031);
    t1032 = (int)(*(int*)((char*)(t1006) + 188));
    t1033 = (int)(t1032 - (int)*(int*)((char*)(t1006) + 184));
    t1035 = (int)(t1033 >> (int)2);
    t1036 = (int)(t1035 - (int)1);
    t1037 = (int)(t1024 + (int)(-1));
    v_l176 = (int)(t1036);
    t1038 = (int)((int)(a12));
    t1039 = (int)(*(unsigned char*)((char*)(t1038)));
    (*(int*)&v_l108[5]) = (int)(t1037);
    t1040 = (int)(*(unsigned char*)((char*)(t1038) + 1));
    t1041 = (int)(*(unsigned char*)((char*)(t1038) + 2));
    v_l376 = (int)(t1041);
    t1042 = (int)(*(int*)((char*)((int)(a4)) + 32));
    v_l192 = (int)(t1039);
    (*(int*)&v_l108[6]) = (int)(t1040);
    v_l412 = (int)(t1042);
    if (t1042 > (int)0) {
        for (;;) {
            t1043 = (int)((int)(a8));
            t1044 = (int)(*(int*)((char*)(t1043)));
            t1046 = (int)((int)&v_l468);
            t1047 = (int)((int)&v_l464);
            t1048 = (int)((int)(a8));
            t1049 = (int)(((il2c_gm0_s00f765a0*)(t1048))->*(*(il2c_gp0_s00f765a0*)&(*(int*)((char*)(t1044)))))((unsigned int)(t1042), (unsigned int)(t1047), (unsigned int)(t1046));
            v_l412 = (int)(v_l412 - t1049);
            if (t1049 > (int)0) {
                v_l384 = (int)(t1049);
                do {
                    t1052 = (float)(*(float*)((char*)(t1019) + 8));
                    t1053 = (float)(t1052 / (float)*(float*)((char*)(t1019) + 12));
                    t1054 = (int)((*(int*)&v_l108[1]));
                    v_l224 = (float)(t1053);
                    if (t1054 == (int)0) {
                        t1055 = (int)(*(int*)((char*)(t1006) + 160));
                        t1056 = (float)(*(float*)((char*)(t1055)));
                        t1058 = (float)((float)0);
                    } else {
                        v_l456 = (int)(t1054);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1059 = (int)(v_l460);
                        t1060 = (float)(v_l460);
                        t1058 = (float)((float)0);
                        t1061 = (float)(t1059);
                        t1062 = (float)(t1060 - t1061);
                        if (t1062 > t1058) {
                            t1063 = (int)(*(int*)((char*)(t1006) + 160));
                            t1064 = (float)(*(float*)((char*)(t1063) + (t1059)*4));
                            t1065 = (float)(*(float*)((char*)(t1063) + (t1059)*4 + 4));
                            t1067 = (float)(t1065 - t1064);
                            t1068 = (float)(t1067 * t1062);
                            t1056 = (float)(t1068 + t1064);
                        } else {
                            t1069 = (int)(*(int*)((char*)(t1006) + 160));
                            t1056 = (float)(*(float*)((char*)(t1069) + (t1059)*4));
                        }
                    }
                    t1070 = (int)(v_l208);
                    t1071 = (float)(*(float*)((char*)(t1019) + 44));
                    t1072 = (float)(t1071 * t1056);
                    (*(float*)&v_l108[4]) = (float)(t1072);
                    if (t1070 == (int)0) {
                        t1073 = (int)(*(int*)((char*)(t1006) + 136));
                        t1074 = (float)(*(float*)((char*)(t1073)));
                    } else {
                        v_l456 = (int)(t1070);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1075 = (int)(v_l460);
                        t1076 = (float)(v_l460);
                        t1077 = (float)(t1075);
                        t1078 = (float)(t1076 - t1077);
                        if (t1078 > t1058) {
                            t1079 = (int)(*(int*)((char*)(t1006) + 136));
                            t1080 = (float)(*(float*)((char*)(t1079) + (t1075)*4));
                            t1081 = (float)(*(float*)((char*)(t1079) + (t1075)*4 + 4));
                            t1083 = (float)(t1081 - t1080);
                            t1084 = (float)(t1083 * t1078);
                            t1074 = (float)(t1084 + t1080);
                        } else {
                            t1085 = (int)(*(int*)((char*)(t1006) + 136));
                            t1074 = (float)(*(float*)((char*)(t1085) + (t1075)*4));
                        }
                    }
                    t1086 = (float)(*(float*)((char*)(t1019) + 40));
                    t1087 = (int)(v_l176);
                    t1088 = (float)(t1086 * (float)*(float*)((char*)((int)(a4)) + 380));
                    t1089 = (float)(t1088 * t1074);
                    v_l416 = (float)(t1089);
                    if (t1087 == (int)0) {
                        t1090 = (int)(*(int*)((char*)(t1006) + 184));
                        t1091 = (float)(*(float*)((char*)(t1090)));
                    } else {
                        v_l456 = (int)(t1087);
                        v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                        t1092 = (int)(v_l460);
                        t1093 = (float)(v_l460);
                        t1094 = (float)(t1092);
                        t1095 = (float)(t1093 - t1094);
                        if (t1095 > t1058) {
                            t1096 = (int)(*(int*)((char*)(t1006) + 184));
                            t1097 = (float)(*(float*)((char*)(t1096) + (t1092)*4));
                            t1098 = (float)(*(float*)((char*)(t1096) + (t1092)*4 + 4));
                            t1100 = (float)(t1098 - t1097);
                            t1101 = (float)(t1100 * t1095);
                            t1091 = (float)(t1101 + t1097);
                        } else {
                            t1102 = (int)(*(int*)((char*)(t1006) + 184));
                            t1091 = (float)(*(float*)((char*)(t1102) + (t1092)*4));
                        }
                    }
                    t1103 = (float)(*(float*)((char*)(t1019) + 48));
                    t1104 = (int)((*(int*)&v_l108[5]));
                    t1105 = (float)(t1103 * t1091);
                    t1106 = (float)(t1105 + (float)*(float*)((char*)(t1006) + 208));
                    v_l380 = (float)(t1106);
                    do {
                        if (t1104 == (int)0) {
                            t1107 = (int)(*(int*)((char*)(t1006) + 212));
                        } else {
                            v_l456 = (int)(t1104);
                            v_l460 = (float)((((unsigned int)(v_l456)) * v_l224));
                            t1108 = (int)(v_l460);
                            t1109 = (float)(v_l460);
                            t1110 = (float)(t1108);
                            t1111 = (float)(t1109 - t1110);
                            if (t1111 > t1058) {
                                t1112 = (int)(*(int*)((char*)(t1006) + 212));
                                t29 = (int)(t1108 << (int)1);
                                t1113 = (int)(t1108 + t29);
                                t1114 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 12));
                                t1115 = (float)(t1114 - (float)*(float*)((char*)(t1112) + (t1113)*4));
                                t1116 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 16));
                                t1117 = (float)(t1116 - (float)*(float*)((char*)(t1112) + (t1113)*4 + 4));
                                t1118 = (float)(*(float*)((char*)(t1112) + (t1113)*4 + 20));
                                t1119 = (float)(t1118 - (float)*(float*)((char*)(t1112) + (t1113)*4 + 8));
                                t30 = (int)(t1113 << (int)2);
                                t1120 = (int)(t1112 + t30);
                                t1121 = (float)(t1115 * t1111);
                                t1122 = (float)(t1121 + (float)*(float*)((char*)(t1120)));
                                t1123 = (float)(t1117 * t1111);
                                t1124 = (float)(t1119 * t1111);
                                t1125 = (float)(t1122);
                                t1126 = (float)(*(float*)((char*)(t1120) + 4));
                                t1127 = (float)(t1126 + t1123);
                                t1128 = (float)(*(float*)((char*)(t1120) + 8));
                                t1129 = (float)(t1128 + t1124);
                                break;
                            }
                            t31 = (int)(t1108 << (int)1);
                            t1130 = (int)(t1108 + t31);
                            t1131 = (int)(*(int*)((char*)(t1006) + 212));
                            t32 = (int)(t1130 << (int)2);
                            t1107 = (int)(t1131 + t32);
                        }
                        t1129 = (float)(*(float*)((char*)(t1107) + 8));
                        t1127 = (float)(*(float*)((char*)(t1107) + 4));
                        t1125 = (float)(*(float*)((char*)(t1107)));
                    } while (0);
                    t1132 = (float)(*(float*)((char*)(t1019) + 56));
                    t1133 = (int)(v_l160);
                    t1134 = (float)(t1132 * t1125);
                    t1135 = (float)(*(float*)((char*)(t1019) + 60));
                    t1136 = (float)(t1134 * (float)*(float*)((char*)((int)(a4)) + 392));
                    t1137 = (float)(t1135 * t1127);
                    t1138 = (float)(*(float*)((char*)(t1019) + 64));
                    t1139 = (float)(t1137 * (float)*(float*)((char*)((int)(a4)) + 396));
                    t1140 = (float)(t1138 * t1129);
                    t1141 = (float)(t1140 * (float)*(float*)((char*)((int)(a4)) + 400));
                    v_l308 = (float)(t1136);
                    v_l304 = (float)(t1139);
                    v_l300 = (float)(t1141);
                    if (t1133 == (int)0) {
                        t1142 = (int)(*(int*)((char*)(t1006) + 244));
                        t1143 = (float)(*(float*)((char*)(t1142)));
                    } else {
                        v_l456 = (int)(t1133);
                        v_l460 = (float)((v_l224 * ((unsigned int)(v_l456))));
                        t1144 = (int)(v_l460);
                        t1145 = (float)(v_l460);
                        t1146 = (float)(t1144);
                        t1147 = (float)(t1145 - t1146);
                        if (t1147 > t1058) {
                            t1148 = (int)(*(int*)((char*)(t1006) + 244));
                            t1149 = (float)(*(float*)((char*)(t1148) + (t1144)*4));
                            t1150 = (float)(*(float*)((char*)(t1148) + (t1144)*4 + 4));
                            t1152 = (float)(t1150 - t1149);
                            t1153 = (float)(t1152 * t1147);
                            t1143 = (float)(t1153 + t1149);
                        } else {
                            t1154 = (int)(*(int*)((char*)(t1006) + 244));
                            t1143 = (float)(*(float*)((char*)(t1154) + (t1144)*4));
                        }
                    }
                    t1155 = (float)(*(float*)((char*)(t1006) + 360));
                    t1156 = (float)(*(float*)((char*)(t1019) + 52));
                    t1157 = (float)(*(float*)((char*)(t1019) + 24));
                    t1158 = (float)(t1156 * t1143);
                    t1159 = (float)(t1158 * (float)*(float*)((char*)((int)(a4)) + 384));
                    t1160 = (float)(*(float*)((char*)(t1019) + 20));
                    v_l424 = (float)(t1159);
                    t1162 = (float)(*(float*)((char*)(t1019) + 16));
                    v_l452 = (float)(t1162);
                    v_l448 = (float)(t1160);
                    v_l444 = (float)(t1157);
                    (*(float*)&v_l108[3]) = (float)(t1155);
                    if (!(t1155 == t1058)) {
                        t1163 = (float)(*(float*)((char*)((int)(a4)) + 180));
                        t1164 = (int)(*(int*)((char*)(t1006) + 8));
                        t1165 = (float)(*(float*)((char*)((int)(a4)) + 184));
                        t1166 = (float)(*(float*)((char*)((int)(a4)) + 188));
                        t1167 = (float)(t1160 - t1165);
                        t1168 = (float)(t1162 - t1163);
                        t1169 = (float)(t1167);
                        t1170 = (int)((unsigned int)(t1164) >> (int)29);
                        t1171 = (float)(t1168);
                        t1172 = (float)(t1157);
                        (*(float*)&v_l108[7]) = (float)(t1171);
                        (*(float*)&v_l108[8]) = (float)(t1169);
                        t1173 = (float)(t1172 - t1166);
                        t39 = (unsigned char)((unsigned char)(t1170) & (unsigned char)1);
                        if (t39 != (unsigned char)0) {
                            t44 = (double)sqrt((double)((((*(float*)&v_l108[8]) * (*(float*)&v_l108[8])) + ((*(float*)&v_l108[7]) * (*(float*)&v_l108[7])))));
                            v_l460 = (float)((t44 * (double)((*(float*)&v_l108[3]))));
                            t1174 = (float)(v_l460);
                            v_l280 = (float)((((t44 * (double)((*(float*)&v_l108[3]))) * (double)((float)(*(float*)g_016c9b24))) + (double)((float)(12582912.0f))));
                            t1175 = (int)((*(int*)&v_l280));
                            t1176 = (int)(t1175);
                            t1177 = (int)(t1176 & (int)15);
                            t1178 = (int)(t1177 + t1177);
                            t1179 = (float)(*(float*)((char*)((t1178)*4) + (int)g_01677840));
                            t1180 = (float)(*(float*)((char*)((t1178)*4) + (int)g_01677840 + 4));
                            t1181 = (int)(t1175 + (int)(-1262485504));
                            t1182 = (float)(t1181);
                            t1183 = (float)(t1182 * (float)(*(float*)g_016c9b20));
                            t1184 = (float)(t1174 - t1183);
                            t1185 = (float)(t1184);
                            t1186 = (float)(t1185 * t1179);
                            t1187 = (float)(t1186 * (float)(0.5f));
                            t1188 = (float)(t1180);
                            t1189 = (float)(t1188 - t1187);
                            t1190 = (float)(t1184);
                            t1191 = (float)(t1190 * t1180);
                            t1192 = (float)(t1191 * (float)(0.5f));
                            t1193 = (float)(t1192 + t1179);
                            t1194 = (float)(t1189 * t1184);
                            t1195 = (float)(t1193 * t1184);
                            t1196 = (float)(t1194 + t1179);
                            t1197 = (float)(t1180 - t1195);
                        } else {
                            t1198 = (float)((float)(0.5f));
                            t1199 = (float)(t1173 * t1155);
                            t1200 = (float)(t1199);
                            t1201 = (float)(t1200 * (float)(*(float*)g_016c9b24));
                            t1202 = (float)(t1201 + (float)(12582912.0f));
                            v_l276 = (float)(t1202);
                            t1203 = (int)((*(int*)&v_l276));
                            t1204 = (int)(t1203);
                            t1205 = (int)(t1204 & (int)15);
                            t1206 = (int)(t1205 + t1205);
                            t1207 = (float)(*(float*)((char*)((t1206)*4) + (int)g_01677840));
                            t1208 = (int)(t1203 + (int)(-1262485504));
                            t1209 = (float)(t1208);
                            t1210 = (float)(t1209 * (float)(*(float*)g_016c9b20));
                            t1211 = (float)(t1199 - t1210);
                            t1212 = (float)(*(float*)((char*)((t1206)*4) + (int)g_01677840 + 4));
                            t1213 = (float)(t1211);
                            t1214 = (float)(t1213);
                            t1215 = (float)(t1214 * t1207);
                            t1216 = (float)(t1215 * t1198);
                            t1217 = (float)(t1212);
                            t1218 = (float)(t1217 - t1216);
                            t1219 = (float)(t1213);
                            t1220 = (float)(t1219 * t1212);
                            t1221 = (float)(t1220 * t1198);
                            t1222 = (float)(t1221 + t1207);
                            t1223 = (float)(t1218 * t1213);
                            t1224 = (float)(t1222 * t1213);
                            t1196 = (float)(t1223 + t1207);
                            t1169 = (float)((*(float*)&v_l108[8]));
                            t1225 = (float)(t1212 - t1224);
                            t1197 = (float)(t1225);
                        }
                        t1089 = (float)(v_l416);
                        t1226 = (float)(t1171);
                        t1227 = (float)(t1171 * t1196);
                        t1228 = (float)(t1169);
                        t1229 = (float)(t1228 * t1196);
                        t1230 = (float)(*(float*)((char*)((int)(a4)) + 184));
                        t1231 = (float)(t1226 * t1197);
                        t1232 = (float)(t1231 - t1229);
                        t1233 = (float)(*(float*)((char*)((int)(a4)) + 180));
                        t1234 = (float)(t1169 * t1197);
                        t1235 = (float)(t1227 + t1234);
                        t1236 = (float)(t1235 + t1230);
                        t1162 = (float)(t1232 + t1233);
                        t1160 = (float)(t1236);
                        v_l452 = (float)(t1162);
                        v_l448 = (float)(t1160);
                    }
                    t1237 = (int)(*(int*)((char*)(t1006) + 364));
                    t1238 = (int)(t1006 + (int)364);
                    if (t1237 != (int)*(int*)((char*)(t1006) + 368)) {
                        t1239 = (int)((int)&v_l452);
                        t1240 = (int)((int)(a4) + (int)180);
                        FUN_00a9aff0((float)((((double)*(float*)((char*)(t1006) + 124) * (double)*(double*)((char*)((int)(a4)) + 56)))), (unsigned int)(t1238), (unsigned int)(t1240), (unsigned int)(t1239));
                        t1157 = (float)(v_l444);
                        t1160 = (float)(v_l448);
                        t1162 = (float)(v_l452);
                        t1089 = (float)(v_l416);
                    }
                    t1243 = (int)(*(int*)((char*)(t1006) + 8));
                    t1244 = (int)((unsigned int)(t1243) >> (int)30);
                    t55 = (unsigned char)((unsigned char)(t1244) & (unsigned char)1);
                    if (t55 != (unsigned char)0) {
                        t1245 = (int)((int)&v_l424);
                        t1246 = (int)((int)&v_l308);
                        t1247 = (int)((int)&v_l452);
                        FUN_00f74b40((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)(t1247), (unsigned int)(t1246), (unsigned int)(t1245));
                        t1157 = (float)(v_l444);
                        t1160 = (float)(v_l448);
                        t1162 = (float)(v_l452);
                        t1089 = (float)(v_l416);
                    }
                    t62 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 232) & (unsigned char)2);
                    if (t62 != (unsigned char)0) {
                        t1249 = (float)(*(float*)((char*)((int)(a4)) + 276));
                        t1250 = (float)(*(float*)((char*)((int)(a4)) + 264));
                        t1251 = (float)(t1249 * t1157);
                        t1252 = (float)(t1250 * t1160);
                        t1253 = (float)(t1251 + t1252);
                        t1254 = (float)(*(float*)((char*)((int)(a4)) + 252));
                        t1255 = (float)(t1254 * t1162);
                        t1256 = (float)(t1253 + t1255);
                        t1257 = (float)(*(float*)((char*)((int)(a4)) + 280));
                        v_l268 = (float)(t1256);
                        t1258 = (float)(*(float*)((char*)((int)(a4)) + 256));
                        t1259 = (int)((*(int*)&v_l268));
                        t1260 = (float)(t1258 * t1162);
                        t1261 = (float)(t1257 * t1157);
                        t1262 = (float)(t1260 + t1261);
                        t1263 = (float)(*(float*)((char*)((int)(a4)) + 268));
                        t1264 = (float)(t1263 * t1160);
                        t1265 = (float)(t1262 + t1264);
                        v_l264 = (float)(t1265);
                        t1266 = (float)(*(float*)((char*)((int)(a4)) + 260));
                        t1237 = (int)((*(int*)&v_l264));
                        t1267 = (float)(t1266 * t1162);
                        t1268 = (float)(*(float*)((char*)((int)(a4)) + 284));
                        t1269 = (float)(t1268 * t1157);
                        t1270 = (float)(t1267 + t1269);
                        t1271 = (float)(*(float*)((char*)((int)(a4)) + 272));
                        t1272 = (float)(t1271 * t1160);
                        t1273 = (float)(t1270 + t1272);
                        v_l260 = (float)(t1273);
                        t1244 = (int)((*(int*)&v_l260));
                        *(int*)&(v_l452) = (int)(t1259);
                        t1162 = (float)(v_l452);
                        *(int*)&(v_l448) = (int)(t1237);
                        t1160 = (float)(v_l448);
                        *(int*)&(v_l444) = (int)(t1244);
                        t1157 = (float)(v_l444);
                    }
                    t1274 = (float)(*(float*)((char*)((int)(a4)) + 248));
                    t1275 = (float)(*(float*)((char*)((int)(a4)) + 240));
                    t1276 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 384));
                    t1277 = (unsigned char)(t1276 | (unsigned char)*(unsigned char*)((char*)(t1006) + 386));
                    t1278 = (float)(t1160 * t1274);
                    t1279 = (float)(t1275 + t1278);
                    t1280 = (float)(*(float*)((char*)((int)(a4)) + 244));
                    t1281 = (float)(t1157 * t1274);
                    t1282 = (float)(t1280 + t1281);
                    t1283 = (float)(t1274);
                    t1284 = (float)(t1283 * t1162);
                    t1285 = (float)(t1284 + (float)*(float*)((char*)((int)(a4)) + 236));
                    t1286 = (float)(t1274);
                    t1287 = (float)(t1286 * t1089);
                    t1288 = (float)((float)(1.0f));
                    v_l452 = (float)(t1285);
                    v_l448 = (float)(t1279);
                    v_l444 = (float)(t1282);
                    if (t1277 != (unsigned char)0) {
                        t1289 = (int)(*(int*)((char*)((int)(a4)) + 48));
                        t1293 = (int)(t1289 + (int)28);
                        t1290 = (float)(*(float*)((char*)(t1293) + 32));
                        t1291 = (float)(*(float*)((char*)(t1293) + 16));
                        t1292 = (float)(*(float*)((char*)(t1293) + 4));
                        t1294 = (float)(t1291 * t1279);
                        t1295 = (float)(t1290 * t1282);
                        t1296 = (float)(t1295 + t1294);
                        t1297 = (float)(t1285);
                        t1298 = (float)(t1297 * (float)*(float*)((char*)(t1293)));
                        t1299 = (float)(t1296 + t1298);
                        t1300 = (float)(*(float*)((char*)(t1293) + 36));
                        t1301 = (float)(t1299 + (float)*(float*)((char*)(t1293) + 48));
                        t1302 = (float)(t1300 * t1282);
                        t1303 = (float)(t1292 * t1285);
                        t1304 = (float)(t1303 + t1302);
                        t1305 = (float)(*(float*)((char*)(t1293) + 20));
                        t1306 = (float)(t1305 * t1279);
                        t1307 = (float)(t1304 + t1306);
                        t1308 = (float)(*(float*)((char*)(t1293) + 12));
                        t1309 = (float)(t1307 + (float)*(float*)((char*)(t1293) + 52));
                        t1310 = (float)(t1308 * t1285);
                        t1311 = (float)(*(float*)((char*)(t1293) + 44));
                        t1312 = (float)(t1311 * t1282);
                        t1313 = (float)(*(float*)((char*)(t1293) + 28));
                        t1314 = (float)(t1310 + t1312);
                        t1315 = (float)(t1313 * t1279);
                        t1316 = (float)(t1314 + t1315);
                        t1317 = (float)(t1316 + (float)*(float*)((char*)(t1293) + 60));
                        t1318 = (float)(t1288);
                        t1319 = (float)(t1318 / t1317);
                        t1320 = (float)(t1319);
                        t1321 = (float)(t1319 * t1309);
                        v_l52 = (float)(t1321);
                        t65 = (double)fabs((double)(v_l52));
                        t1322 = (float)(t1320 * t1301);
                        v_l460 = (float)(t65);
                        v_l56 = (float)(t1322);
                        t1323 = (int)((int)&v_l460);
                        t66 = (double)fabs((double)(v_l56));
                        v_l420 = (float)(t66);
                        if (!(t65 > t66)) {
                            t1323 = (int)((int)&v_l420);
                        }
                        t1324 = (float)(t1288);
                        t1325 = (float)(t1324 - (float)*(float*)((char*)(t1323)));
                        if (t1325 > (float)(0.0f)) {
                            t1326 = (float)((*(float*)&v_l372[7]));
                            t1327 = (float)(t1326 * t1325);
                            t1328 = (float)(t1327 + (*(float*)&v_l372[6]));
                            (*(float*)&v_l144[0]) = (float)(t1328);
                            v_l272 = (float)(t1288);
                            t1329 = (int)((int)&v_l144);
                            if (!(t1288 > t1328)) {
                                t1329 = (int)((int)&v_l272);
                            }
                            t1330 = (float)(*(float*)((char*)(t1329)));
                            t1331 = (float)(t1330 * v_l424);
                            v_l424 = (float)(t1331);
                            t1332 = (float)((*(float*)&v_l372[9]));
                            t1333 = (float)(t1332 * t1325);
                            t1334 = (float)(t1333 + (*(float*)&v_l372[8]));
                            (*(float*)&v_l108[0]) = (float)(t1334);
                            (*(float*)&v_l256[0]) = (float)(t1288);
                            t1335 = (int)((int)&v_l108);
                            if (!(t1288 > t1334)) {
                                t1335 = (int)((int)&v_l256);
                            }
                            t1336 = (float)(*(float*)((char*)(t1335)));
                        } else {
                            t1337 = (float)((*(float*)&v_l372[6]));
                            t1338 = (float)(t1337 * v_l424);
                            v_l424 = (float)(t1338);
                            t1336 = (float)((*(float*)&v_l372[8]));
                        }
                        t1339 = (float)(t1336 * t1287);
                        t1287 = (float)(t1339);
                    }
                    t1340 = (float)(v_l308);
                    (*(float*)&v_l144[4]) = (float)(t1340);
                    t1345 = (int)SseSaturate255ToByte((float)(t1340));
                    t1346 = (float)(v_l304);
                    t1347 = (unsigned char)((unsigned char)(t1345));
                    (*(float*)&v_l256[4]) = (float)(t1346);
                    t1352 = (int)SseSaturate255ToByte((float)(t1346));
                    t1353 = (float)(v_l300);
                    t1354 = (unsigned char)((unsigned char)(t1352));
                    (*(float*)&v_l108[2]) = (float)(t1353);
                    t1359 = (int)SseSaturate255ToByte((float)(t1353));
                    v_l437 = (unsigned char)((unsigned char)(t1359));
                    t1364 = (int)SseSaturate255ToByte((float)(v_l424));
                    t1365 = (float)((*(float*)&v_l372));
                    t1366 = (float)((*(float*)&v_l372[3]));
                    t1367 = (float)((*(float*)&v_l372[4]));
                    t1368 = (float)((*(float*)&v_l372[5]));
                    t1369 = (int)((unsigned char)(t1364));
                    t1370 = (int)(v_l437);
                    t1371 = (int)(t1369 << (int)8);
                    t1372 = (int)(t1347);
                    t1373 = (int)(t1371 | t1372);
                    t1374 = (int)(t1373 << (int)8);
                    t1375 = (int)(t1354);
                    t1376 = (int)(t1374 | t1375);
                    v_l436 = (float)(t1365);
                    t1377 = (float)((*(float*)&v_l372[1]));
                    t1378 = (int)(t1376 << (int)8);
                    v_l432 = (float)(t1377);
                    t1379 = (float)((*(float*)&v_l372[2]));
                    t1380 = (int)(t1378 | t1370);
                    v_l428 = (float)(t1379);
                    t1381 = (float)(*(float*)((char*)(t1006) + 356));
                    if (!(t1381 == (float)(0.0f))) {
                        t1383 = (float)(*(float*)((char*)(t1019) + 28));
                        t1384 = (int)((int)(a4));
                        t76 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1384) + 232) & (unsigned char)2);
                        t1385 = (float)(*(float*)((char*)(t1019) + 36));
                        v_l408 = (float)(t1383);
                        t1386 = (float)(*(float*)((char*)(t1019) + 32));
                        v_l404 = (float)(t1386);
                        v_l400 = (float)(t1385);
                        if (t76 != (unsigned char)0) {
                            t1387 = (float)(*(float*)((char*)(t1384) + 276));
                            t1388 = (float)(t1387 * t1385);
                            t1389 = (float)(*(float*)((char*)(t1384) + 264));
                            t1390 = (float)(t1389 * t1386);
                            t1391 = (float)(t1388 + t1390);
                            t1392 = (float)(v_l408);
                            t1393 = (float)(t1392 * (float)*(float*)((char*)(t1384) + 252));
                            t1394 = (float)(t1391 + t1393);
                            t1395 = (float)(*(float*)((char*)(t1384) + 280));
                            t1396 = (float)(t1395 * v_l400);
                            (*(float*)&v_l256[1]) = (float)(t1394);
                            t1397 = (float)(*(float*)((char*)(t1384) + 268));
                            t1398 = (int)((*(int*)&v_l256[1]));
                            t1399 = (float)(t1397 * t1386);
                            t1400 = (float)(*(float*)((char*)(t1384) + 256));
                            t1401 = (float)(t1400 * v_l408);
                            t1402 = (float)(t1396 + t1399);
                            t1288 = (float)((float)(1.0f));
                            t1403 = (float)(t1402 + t1401);
                            t1404 = (float)(*(float*)((char*)(t1384) + 284));
                            t1405 = (float)(t1404 * v_l400);
                            (*(float*)&v_l256[2]) = (float)(t1403);
                            t1406 = (float)(*(float*)((char*)(t1384) + 272));
                            t1407 = (float)(t1406 * v_l404);
                            t1408 = (int)((*(int*)&v_l256[2]));
                            t1409 = (float)(t1405 + t1407);
                            t1410 = (float)(*(float*)((char*)(t1384) + 260));
                            t1411 = (float)(t1410 * v_l408);
                            t1412 = (float)(t1409 + t1411);
                            (*(float*)&v_l256[3]) = (float)(t1412);
                            t1413 = (int)((*(int*)&v_l256[3]));
                            *(int*)&(v_l408) = (int)(t1398);
                            *(int*)&(v_l404) = (int)(t1408);
                            *(int*)&(v_l400) = (int)(t1413);
                        }
                        t82 = (float)((((*(float*)&v_l372[5]) * v_l400) + ((*(float*)&v_l372[4]) * v_l404)) + ((*(float*)&v_l372[3]) * v_l408));
                        v_l420 = (float)(t82);
                        t87 = (float)(((v_l400 * (*(float*)&v_l372[2])) + (v_l404 * (*(float*)&v_l372[1]))) + (v_l408 * (*(float*)&v_l372)));
                        *(float*)&(v_l456) = (float)(t87);
                        t91 = (double)sqrt((double)(((t82 * t82) + (t87 * t87))));
                        v_l460 = (float)(t91);
                        if (t91 > (double)((float)(1.0e-6f))) {
                            t1414 = (float)((*(float*)&v_l372[1]));
                            t1415 = (float)((*(float*)&v_l372[4]));
                            t1416 = (float)((*(float*)&v_l372));
                            t1417 = (float)(t1288);
                            t1418 = (float)(t1417 / v_l460);
                            t1419 = (float)((*(float*)&v_l372[5]));
                            t1420 = (float)(t1418);
                            t1421 = (float)(t1418 * (*(float*)&v_l456));
                            t1422 = (float)(t1420 * v_l420);
                            t1423 = (float)(t1414 * t1421);
                            v_l40 = (float)(t1423);
                            t1424 = (float)((*(float*)&v_l372[2]));
                            t1425 = (float)(t1424 * t1421);
                            t1426 = (float)(t1415 * t1422);
                            t1427 = (float)(t1426 + v_l40);
                            v_l36 = (float)(t1425);
                            t1428 = (float)((*(float*)&v_l372[3]));
                            t1429 = (float)(t1416 * t1421);
                            v_l292 = (float)(t1427);
                            t1430 = (float)((*(float*)&v_l372[5]));
                            t1431 = (float)(t1430 * t1421);
                            t1432 = (float)(t1428 * t1422);
                            t1433 = (float)(t1432 + t1429);
                            t1434 = (float)((*(float*)&v_l372[3]));
                            t1435 = (float)(t1419 * t1422);
                            t1436 = (float)(t1435 + v_l36);
                            v_l296 = (float)(t1433);
                            t1437 = (float)((*(float*)&v_l372[4]));
                            t1438 = (float)(t1437 * t1421);
                            v_l24 = (float)(t1431);
                            t1439 = (float)((*(float*)&v_l372[1]));
                            v_l288 = (float)(t1436);
                            t1440 = (float)((*(float*)&v_l372[2]));
                            t1441 = (float)(t1434 * t1421);
                            t1442 = (float)((*(float*)&v_l372));
                            t1443 = (float)(t1439 * t1422);
                            t1444 = (float)(t1442 * t1422);
                            t1445 = (float)(t1440 * t1422);
                            t1446 = (float)(t1445 - v_l24);
                            t1447 = (float)(*(float*)((char*)(t1006) + 356));
                            t1448 = (float)(t1443 - t1438);
                            t1449 = (float)(t1444 - t1441);
                            v_l232 = (float)(t1448);
                            t1450 = (int)((*(int*)&v_l232));
                            v_l236 = (float)(t1449);
                            t1451 = (int)((*(int*)&v_l236));
                            t1452 = (float)(v_l460);
                            v_l228 = (float)(t1446);
                            t1453 = (int)((*(int*)&v_l228));
                            *(int*)&(v_l432) = (int)(t1450);
                            t1454 = (int)((*(int*)&v_l292));
                            *(int*)&(v_l428) = (int)(t1453);
                            t1455 = (int)((*(int*)&v_l288));
                            *(int*)&(v_l436) = (int)(t1451);
                            t1456 = (int)((*(int*)&v_l296));
                            v_l392 = (int)(t1454);
                            t1367 = (float)((*(float*)&v_l392));
                            v_l388 = (int)(t1455);
                            t1368 = (float)((*(float*)&v_l388));
                            v_l396 = (int)(t1456);
                            if (t1452 > t1447) {
                                t1457 = (float)(v_l296);
                                t1458 = (float)(t1452 / t1447);
                                t1366 = (float)(t1457 * t1458);
                                t1367 = (float)(t1367 * t1458);
                                t1368 = (float)(t1368 * t1458);
                            } else {
                                t1366 = (float)((*(float*)&v_l396));
                            }
                        }
                    }
                    t94 = (double)fabs((double)(v_l380));
                    if (t94 > (double)((float)(1.0e-6f))) {
                        t1459 = (float)((float)(*(float*)g_016c9b9c));
                        t1460 = (float)(t1459 * v_l380);
                        t1461 = (float)(t1460);
                        t1462 = (float)(t1461 * (float)(*(float*)g_016c9b24));
                        t1463 = (float)(t1462 + (float)(12582912.0f));
                        v_l112 = (float)(t1463);
                        t1464 = (int)((*(int*)&v_l112));
                        t1465 = (int)(t1464);
                        t1466 = (int)(t1465 & (int)15);
                        t1467 = (int)(t1466 + t1466);
                        t1468 = (int)(t1464 + (int)(-1262485504));
                        t1469 = (float)(t1468);
                        t1470 = (float)(t1469 * (float)(*(float*)g_016c9b20));
                        t1471 = (float)(t1460 - t1470);
                        t1472 = (float)(*(float*)((char*)((t1467)*4) + (int)g_01677840 + 4));
                        t1473 = (float)(t1471);
                        t1474 = (float)(*(float*)((char*)((t1467)*4) + (int)g_01677840));
                        t1475 = (float)(t1473);
                        t1476 = (float)(t1475 * t1474);
                        t1477 = (float)(t1476 * (float)(0.5f));
                        v_l284 = (float)(t1473);
                        t1478 = (float)(t1472);
                        t1479 = (float)(t1478 - t1477);
                        t1480 = (float)(*(float*)((char*)((t1467)*4) + (int)g_01677840));
                        t1481 = (float)(t1479 * t1473);
                        t1482 = (float)(t1481 + t1480);
                        t1483 = (float)(t1473);
                        t1484 = (float)(*(float*)((char*)((t1467)*4) + (int)g_01677840));
                        t1485 = (float)(t1483 * t1472);
                        t1486 = (float)(t1485 * (float)(0.5f));
                        t1487 = (float)(t1486 + t1484);
                        t1488 = (float)(v_l436);
                        t1489 = (float)(t1487 * v_l284);
                        t1490 = (float)(t1488 * t1482);
                        v_l220 = (float)(t1490);
                        t1491 = (float)(v_l432);
                        t1492 = (float)(t1491 * t1482);
                        v_l216 = (float)(t1492);
                        t1493 = (float)(v_l428);
                        t1494 = (float)(t1493 * t1482);
                        t1495 = (float)(t1472 - t1489);
                        v_l212 = (float)(t1494);
                        t1496 = (float)(t1366);
                        t1497 = (float)(t1496 * t1495);
                        t1498 = (float)(t1497 - v_l220);
                        v_l188 = (float)(t1498);
                        t1499 = (float)(t1367);
                        t1500 = (float)(t1499 * t1495);
                        (*(float*)&v_l108[11]) = (float)(t1500);
                        t1501 = (float)((*(float*)&v_l108[11]));
                        t1502 = (float)(t1501 - v_l216);
                        v_l184 = (float)(t1502);
                        t1503 = (float)(t1367 * t1482);
                        t1504 = (float)(t1368);
                        t1505 = (float)(t1504 * t1495);
                        t1506 = (float)(t1368 * t1482);
                        t1507 = (float)(t1505);
                        t1508 = (float)(t1507 - v_l212);
                        t1509 = (float)(t1366 * t1482);
                        t1510 = (float)(v_l436);
                        (*(float*)&v_l108[12]) = (float)(t1505);
                        t1511 = (float)(v_l428);
                        v_l180 = (float)(t1508);
                        t1512 = (float)(v_l432);
                        t1513 = (float)(t1510 * t1495);
                        t1514 = (float)(t1513 + t1509);
                        v_l204 = (float)(t1514);
                        t1515 = (int)((*(int*)&v_l204));
                        t1516 = (float)(t1512 * t1495);
                        t1517 = (float)(t1511 * t1495);
                        t1518 = (float)(t1516 + t1503);
                        t1519 = (float)(t1517 + t1506);
                        v_l200 = (float)(t1518);
                        t1520 = (int)((*(int*)&v_l200));
                        v_l196 = (float)(t1519);
                        t1521 = (int)((*(int*)&v_l196));
                        *(int*)&(v_l436) = (int)(t1515);
                        t1522 = (int)((*(int*)&v_l188));
                        *(int*)&(v_l432) = (int)(t1520);
                        *(int*)&(v_l428) = (int)(t1521);
                        v_l396 = (int)(t1522);
                        t1523 = (int)((*(int*)&v_l184));
                        t1524 = (int)((*(int*)&v_l180));
                        t1366 = (float)((*(float*)&v_l396));
                        t1279 = (float)(v_l448);
                        v_l392 = (int)(t1523);
                        t1367 = (float)((*(float*)&v_l392));
                        v_l388 = (int)(t1524);
                        t1368 = (float)((*(float*)&v_l388));
                    }
                    t1525 = (float)(v_l436);
                    t1526 = (float)(v_l432);
                    t1527 = (int)(v_l464);
                    t1528 = (float)(t1368 * t1287);
                    t1529 = (int)(v_l192);
                    t1057 = (float)(t1366 * t1287);
                    t1530 = (float)(t1367 * t1287);
                    t1531 = (float)(t1287 * (*(float*)&v_l108[4]));
                    t1532 = (float)(t1525 * t1531);
                    t1533 = (float)(t1526 * t1531);
                    t1534 = (float)(t1528);
                    t1535 = (float)(v_l428);
                    t1536 = (float)(t1535 * t1531);
                    t1537 = (float)((float)(0.5f));
                    v_l436 = (float)(t1532);
                    v_l432 = (float)(t1533);
                    v_l428 = (float)(t1536);
                    t1538 = (float)(t1532 + t1057);
                    t1539 = (float)(t1538 * t1537);
                    t1540 = (float)(t1533 + t1530);
                    t1541 = (float)(t1540 * t1537);
                    t1542 = (float)(t1536 + t1534);
                    t1543 = (float)(t1542 * t1537);
                    t1544 = (float)(v_l452);
                    t1545 = (float)(t1544 - t1539);
                    t1546 = (float)(t1545);
                    t1547 = (float)(v_l444);
                    t1548 = (float)(t1547 - t1543);
                    t1549 = (int)(t1527 + t1529);
                    t1550 = (float)(t1548);
                    t1551 = (float)(t1546);
                    t1552 = (float)(t1551 + t1057);
                    v_l172 = (float)(t1552);
                    t1553 = (int)((*(int*)&v_l172));
                    *(int*)((char*)(t1549)) = (int)(t1553);
                    t1554 = (float)(t1279 - t1541);
                    t1555 = (float)(t1554);
                    t1556 = (float)(t1555);
                    t1557 = (float)(t1556 + t1530);
                    v_l168 = (float)(t1557);
                    t1558 = (int)((*(int*)&v_l168));
                    *(int*)((char*)(t1549) + 4) = (int)(t1558);
                    t1559 = (float)(t1550);
                    t1560 = (float)(t1559 + t1534);
                    v_l164 = (float)(t1560);
                    t1561 = (int)((*(int*)&v_l164));
                    *(int*)((char*)(t1549) + 8) = (int)(t1561);
                    t1562 = (int)(t1549 + v_l468);
                    v_l156 = (float)(t1546);
                    t1563 = (int)((*(int*)&v_l156));
                    t1564 = (float)(t1546 + v_l436);
                    *(int*)((char*)(t1562)) = (int)(t1563);
                    v_l152 = (float)(t1555);
                    t1565 = (int)((*(int*)&v_l152));
                    t1566 = (float)(t1555 + v_l432);
                    *(int*)((char*)(t1562) + 4) = (int)(t1565);
                    v_l148 = (float)(t1550);
                    t1567 = (int)((*(int*)&v_l148));
                    t1568 = (float)(t1550 + v_l428);
                    *(int*)((char*)(t1562) + 8) = (int)(t1567);
                    t1569 = (int)(t1562 + v_l468);
                    (*(float*)&v_l144[1]) = (float)(t1564);
                    t1570 = (int)((*(int*)&v_l144[1]));
                    *(int*)((char*)(t1569)) = (int)(t1570);
                    (*(float*)&v_l144[2]) = (float)(t1566);
                    t1571 = (int)((*(int*)&v_l144[2]));
                    *(int*)((char*)(t1569) + 4) = (int)(t1571);
                    (*(float*)&v_l144[3]) = (float)(t1568);
                    t1572 = (int)((*(int*)&v_l144[3]));
                    *(int*)((char*)(t1569) + 8) = (int)(t1572);
                    t1573 = (int)(v_l468);
                    t1574 = (float)(t1564 + t1057);
                    v_l124 = (float)(t1574);
                    t1575 = (int)((*(int*)&v_l124));
                    t1576 = (int)(t1569 + t1573);
                    t1577 = (float)(t1566 + t1530);
                    v_l120 = (float)(t1577);
                    t1578 = (int)((*(int*)&v_l120));
                    t1579 = (float)(t1568 + t1534);
                    v_l116 = (float)(t1579);
                    *(int*)((char*)(t1576)) = (int)(t1575);
                    t1580 = (int)((*(int*)&v_l116));
                    *(int*)((char*)(t1576) + 4) = (int)(t1578);
                    *(int*)((char*)(t1576) + 8) = (int)(t1580);
                    if ((*(unsigned char*)&v_l372[10]) != (unsigned char)0) {
                        t1581 = (float)(*(float*)((char*)(t1006) + 312));
                        t1582 = (float)(t1581 * (float)*(float*)((char*)(t1019) + 8));
                        v_l20 = (float)(t1582);
                        t1583 = (float)(v_l20);
                        t1588 = (int)SseFloorToInt((float)(t1583));
                        t1589 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 310));
                        if (t1589 != (unsigned char)0) {
                            t1590 = (int)(t1589);
                            t1593 = (unsigned int)((unsigned int)(t1588) % (unsigned int)(t1590));
                            t1588 = (int)((int)(t1593));
                        }
                        t1594 = (int)(*(unsigned char*)((char*)(t1019) + 68));
                        t1595 = (int)((*(int*)&v_l372[13]));
                        t1596 = (int)(t1588 + t1594);
                        t1597 = (int)(t1595 & t1596);
                        v_l456 = (int)(t1597);
                        t1598 = (int)((*(int*)&v_l372[15]));
                        t100 = (float)(((unsigned int)(v_l456)) * (*(float*)&v_l372[11]));
                        t1599 = (int)((unsigned int)(t1596) >> (unsigned char)(t1598));
                        v_l420 = (float)(t100);
                        t1600 = (int)(t1599 & (*(int*)&v_l372[14]));
                        v_l456 = (int)(t1600);
                        t102 = (float)(((unsigned int)(v_l456)) * (*(float*)&v_l372[12]));
                        t1601 = (int)(v_l464);
                        t1602 = (int)(v_l376);
                        t1603 = (float)((*(float*)&v_l372[12]));
                        t1604 = (float)((*(float*)&v_l372[11]));
                        *(float*)&(v_l456) = (float)(t102);
                        t1605 = (float)(t1603 + (*(float*)&v_l456));
                        t1606 = (float)(t1604 + v_l420);
                        *(float*)((char*)(t1602) + t1601) = (float)(t100);
                        t1607 = (int)(t1602 + t1601);
                        *(float*)((char*)(t1607) + 4) = (float)(t102);
                        t1608 = (int)(t1607 + v_l468);
                        *(float*)((char*)(t1608)) = (float)(t100);
                        *(float*)((char*)(t1608) + 4) = (float)(t1605);
                        t1609 = (int)(t1608 + v_l468);
                        *(float*)((char*)(t1609)) = (float)(t1606);
                        *(float*)((char*)(t1609) + 4) = (float)(t1605);
                        t1610 = (int)(t1609 + v_l468);
                        *(float*)((char*)(t1610) + 4) = (float)(t102);
                    } else {
                        t1611 = (int)(v_l464);
                        t1612 = (int)(v_l376);
                        t1613 = (float)((float)0);
                        t1606 = (float)((float)(1.0f));
                        *(float*)((char*)(t1611) + t1612) = (float)(t1613);
                        *(float*)((char*)(t1611) + t1612 + 4) = (float)(t1613);
                        t1614 = (int)(t1611 + t1612);
                        t1615 = (int)(t1614 + v_l468);
                        *(float*)((char*)(t1615)) = (float)(t1613);
                        *(float*)((char*)(t1615) + 4) = (float)(t1606);
                        t1616 = (int)(t1615 + v_l468);
                        *(float*)((char*)(t1616)) = (float)(t1606);
                        *(float*)((char*)(t1616) + 4) = (float)(t1606);
                        t1610 = (int)(t1616 + v_l468);
                        *(float*)((char*)(t1610) + 4) = (float)(t1613);
                    }
                    t1617 = (int)((*(int*)&v_l108[6]));
                    *(float*)((char*)(t1610)) = (float)(t1606);
                    t1618 = (int)(v_l464);
                    *(int*)((char*)(t1618) + t1617) = (int)(t1380);
                    t1619 = (int)(t1618 + t1617);
                    t1620 = (int)(t1619 + v_l468);
                    *(int*)((char*)(t1620)) = (int)(t1380);
                    t1621 = (int)(t1620 + v_l468);
                    v_l384 = (int)(v_l384 - (int)1);
                    *(int*)((char*)(t1621)) = (int)(t1380);
                    t1622 = (int)(v_l468);
                    *(int*)((char*)(t1621) + t1622) = (int)(t1380);
                    t1623 = (int)(v_l464);
                    t1624 = (int)(v_l468);
                    t103 = (int)(t1624 << (int)2);
                    t1625 = (int)(t1623 + t103);
                    v_l464 = (int)(t1625);
                    t1019 = (int)(*(int*)((char*)(t1019)));
                } while (v_l384 != (int)0);
            }
            t1626 = (int)((int)(a8));
            t1042 = (int)((il2c_vc1_s00f765a0*)(t1626))->s2();
            if (v_l412 <= (int)0) {
                break;
            }
            t1042 = (int)(v_l412);
        }
    }
    return;
}

// ---- items of slice s00f765a0 end

// @ 0x00f77940
void Stream_Quad_V4F_N4F_C4B_T2F_Old(EA::Swarm::cParticlesEffect* effect, EA::Swarm::cITextureParticleRenderer_s00f7_7940* renderer, u8* offsets)
{
    EA::Swarm::cParticlesDescription_s00f7_7940* desc = effect->mDesc;
    StreamerInfo info;
    StreamerSetup(effect, desc, &info);

    EA::Swarm::cParticle_s00f7_7940* particle = effect->mParticlesFirst;
    CurveLimits lim;
    InitCurveLimits(desc, lim);

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        for (; count > 0; count--) {
            QuadParticle q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);

            // T2F: unit square (0,0) (1,0) (1,1) (0,1).
            static const float kU[4] = { 0.0f, 1.0f, 1.0f, 0.0f };
            static const float kV[4] = { 0.0f, 0.0f, 1.0f, 1.0f };

            u8* pPos   = buffer + offsets[0];
            u8* pAxis  = buffer + offsets[1];
            u8* pColor = buffer + offsets[2];
            u8* pTex   = buffer + offsets[3];
            for (int i = 0; i < 4; i++) {
                V4F& v = *(V4F*)pPos;
                v.x = q.pos.x;
                v.y = q.pos.y;
                v.z = q.pos.z;
                v.w = q.t;
                pPos += stride;

                V4F& n = *(V4F*)pAxis;
                n.x = q.axis.x * q.size;
                n.y = q.axis.y * q.size;
                n.z = q.axis.z * q.size;
                n.w = q.size;
                pAxis += stride;

                *(u32*)pColor = q.color;
                pColor += stride;

                ((float*)pTex)[0] = kU[i];
                ((float*)pTex)[1] = kV[i];
                pTex += stride;
            }

            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00f78a60
void Stream_Quad_V4F_N4F_C4B_T4B_Old(EA::Swarm::cParticlesEffect_s00f7_8a60* effect, EA::Swarm::cITextureParticleRenderer_s00f7_8a60* renderer, u8* offsets)
{
    EA::Swarm::cParticlesDescription_s00f7_8a60* desc = effect->mDesc;
    StreamerInfo_s00f7_8a60 info;
    StreamerSetup(effect, desc, &info);

    EA::Swarm::cParticle_s00f7_8a60* particle = effect->mParticlesFirst;
    CurveLimits_s00f7_8a60 lim;
    InitCurveLimits(desc, lim);

    int remaining = effect->mParticleCount;
    while (remaining > 0) {
        u8* buffer;
        int stride;
        int count = renderer->GetBuffer(remaining, &buffer, &stride);
        remaining -= count;

        for (; count > 0; count--) {
            QuadParticle_s00f7_8a60 q;
            ComputeQuadParticle(effect, desc, info, lim, particle, q);

            // T4B: (frame, u, v, 0) bytes; corners (0,0) (1,0) (1,1) (0,1).
            const u32 frame = (u32)particle->mFrame << 24;
            const u32 corner[4] = { frame, frame | 0xff0000, frame | 0xffff00, frame | 0xff00 };

            u8* pPos   = buffer + offsets[0];
            u8* pAxis  = buffer + offsets[1];
            u8* pColor = buffer + offsets[2];
            u8* pTex   = buffer + offsets[3];
            for (int i = 0; i < 4; i++) {
                Vector4& v = *(Vector4*)pPos;
                v.x = q.pos.x;
                v.y = q.pos.y;
                v.z = q.pos.z;
                v.w = q.t;
                pPos += stride;

                Vector4& n = *(Vector4*)pAxis;
                n.x = q.axis.x * q.size;
                n.y = q.axis.y * q.size;
                n.z = q.axis.z * q.size;
                n.w = q.size;
                pAxis += stride;

                *(u32*)pColor = q.color;
                pColor += stride;

                *(u32*)pTex = corner[i];
                pTex += stride;
            }

            buffer += stride * 4;
            particle = particle->mpNext;
        }
        renderer->ReleaseAndDrawBuffer();
    }
}

// @ 0x00f79bb0
void FUN_00f79bb0(char init)
{
    if (init != 0) {
        memset(&gStreamGlobals, 0, sizeof(gStreamGlobals));
        gStreamGlobals.mVtable0 = (int)FUN_00f765a0;
        gStreamGlobals.mFn8 = (int)FUN_00f77940;
        gStreamGlobals.mFnC = (int)FUN_00f78a60;
    }
}

// @ 0x00f79bf0
namespace EA { namespace Swarm {
bool cParticlesEffectOld_s00f7_9bb0::InitParticle(cParticle_s00f7_9bb0* particle)
{
    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange(mDesc->mLife);

    particle->mFrame = mFrameStart;
    if (mDesc->mFrameRandom > 0)
    {
        if (mDesc->mFrameStride > 0)
            particle->mFrame += (uint8_t)(((EA::Random::RandomLinearCongruential*)&sRandom)->RandomUint32Uniform(mDesc->mFrameRandom) * mDesc->mFrameStride);
        else
            particle->mFrame += (uint8_t)((EA::Random::RandomLinearCongruential*)&sRandom)->RandomUint32Uniform(mDesc->mFrameRandom);
    }

    const bool onPath = TestBit((uint32_t)mDesc->mFlags, 31) && PlaceOnPath(particle);
    bool placed = true;
    float speed;
    if (!onPath)
    {
        if (mDesc->mTorusWidth >= 0.0f)
            particle->mBase.mPosition = RandomPointInTorus(mEmissionVolume, mDesc->mTorusWidth);
        else if (TestBit((uint32_t)mDesc->mFlags, 4))
            particle->mBase.mPosition = RandomPointInEllipsoid(mEmissionVolume);
        else
            particle->mBase.mPosition = RandomPointInBox(mEmissionVolume);

        if ((mDesc->mFlags & kSurfaceEmitFlags) != 0)
            placed = ((AttachPointUpdater*)this)->UpdateAttachPoint((AttachPoint*)particle);

        particle->mBase.mVelocity = RandomPointInBox(mDesc->mEmitDirection);
        speed = RandomInRange(Vector2_s00f7_9bb0(mDesc->mEmitSpeed)) * mEmitVelocityScale;
        {
            float lengthSq = particle->mBase.mVelocity.SquaredLength();
            if (lengthSq > 0.0f)
                particle->mBase.mVelocity *= speed / sqrtf(lengthSq);
        }
        {
            float radial = mDesc->mRadialForce;
            if (radial != 0.0f)
            {
                Vector3_s00f7_9bb0 d = particle->mBase.mPosition - mDesc->mRadialForceLocation;
                float lengthSq = d.SquaredLength();
                if (lengthSq > 0.0f)
                    particle->mBase.mVelocity += d * (radial / sqrtf(lengthSq));
            }
        }
    }

    particle->mSize = (float)(RandomVary(mDesc->mSizeVary) * mCurrentSizeScale);
    particle->mAspectRatio = (float)RandomVary(mDesc->mAspectRatioVary);
    particle->mAlpha = placed ? 1.0f : 0.0f;
    particle->mColor.x = (float)RandomVary(mDesc->mColorVary[0]);
    particle->mColor.y = (float)RandomVary(mDesc->mColorVary[1]);
    particle->mColor.z = (float)RandomVary(mDesc->mColorVary[2]);

    if (mEmitColorMap)
    {
        Vector3_s00f7_9bb0 p = particle->mBase.mPosition;
        if (mEmitColorMapInWorldSpace)
        {
            ((::GroundCoverTransform*)&mSourceTransform)->TransformVectorByMatrix((float*)&(p));
            ((::GroundCoverTransform*)&mRigidTransform)->TransformVectorByMatrix((float*)&(p));
        }
        if (mEmitColorMap->PointInMap(p))
        {
            ColorRGBA c = mEmitColorMap->ColorAlpha(p);
            particle->mAlpha = particle->mAlpha * c.a;
            particle->mColor = Vector3_s00f7_9bb0(particle->mColor.x * c.r, particle->mColor.y * c.g,
                                       particle->mColor.z * c.b);
        }
    }

    {
        float rotationVary = mDesc->mRotationVary;
        if (rotationVary > 0.0f)
            particle->mRotation = EA::Swarm::RandomRangeAboutZero(rotationVary);
        else
            particle->mRotation = 1.0f;
    }

    Vector3_s00f7_9bb0& pos = particle->mBase.mPosition;
    if (mSourceTransform.mFlags & 2)
        pos = mSourceTransform.Rotate(pos);
    {
        float s = mSourceTransform.mScale;
        pos.x = s * pos.x;
        pos.y = s * pos.y;
        pos.z = s * pos.z;
    }
    pos.x = mSourceTransform.mTranslation.x + pos.x;
    pos.y = mSourceTransform.mTranslation.y + pos.y;
    pos.z = mSourceTransform.mTranslation.z + pos.z;
    if (mSourceTransform.mFlags & 2)
        particle->mBase.mVelocity = mSourceTransform.Rotate(particle->mBase.mVelocity);

    if (!onPath && TestBit((uint32_t)mDesc->mFlags, 3))
    {
        const cGlobalParams_s00f7_9bb0* gp = mGlobalParams;
        const Vector3_s00f7_9bb0& v = particle->mBase.mVelocity;
        float up = v.x * gp->mCameraUp.x + v.z * gp->mCameraUp.z + v.y * gp->mCameraUp.y;
        float right = v.x * gp->mCameraRight.x + v.z * gp->mCameraRight.z + v.y * gp->mCameraRight.y;
        float invSpeed = 1.0f / speed;
        float screen = sqrtf(right * right + up * up) / mDesc->mStretchScale;
        float size0 = *mDesc->mSizeCurve;
        pos += v * 0.5f * screen * size0 * invSpeed;
    }

    if (mHaveSurfacePin)
    {
        uint8_t* stateData = mSurfaceStateData;
        for (cSurfaceRec_s00f7_9bb0* rec = mSurfaceRecsBegin; rec != mSurfaceRecsEnd; ++rec)
        {
            if ((rec->mpInfo->mFlags & kSurfacePinFlags_s00f7_9bb0) == 0)
                continue;
            void* state = rec->mHasStateData ? stateData + rec->mStateDataOffset : 0;
            Vector3_s00f7_9bb0 normal;
            if (rec->mpSurface->FindClosestSurfacePoint(pos, pos, &normal, 0, state, 0))
            {
                float offset = rec->mpInfo->mPinOffset;
                if (offset != 0.0f)
                {
                    pos.x = pos.x + normal.x * offset;
                    pos.y = normal.y * offset + pos.y;
                    pos.z = normal.z * offset + pos.z;
                }
                particle->mSurfaceNormal = normal;
                return true;
            }
        }
    }
    return true;
}
}}  // namespace EA::Swarm

// @ 0x00f7a5d0
namespace EA { namespace Swarm {
void SwarmSystem::InitParticle2(cParticle_s00f7_9bb0* particle)
{
    cParticlesDescription_s00f7_9bb0* desc = mEffect218->mDesc24;

    particle->mBase.mAge = 0.0f;
    particle->mBase.mLife = (float)RandomRange(desc->mLife);

    if (!mEffect218->mSub8.Test())
        mEffect218->mSub8.Set(0);

    if (TestBit((uint32_t)desc->mFlags, 26))
        ((cParticlesEffectOld_s00f7_9bb0*)mEffect218)->InitParticle(particle);

    SwarmEmitterE* const effect = mEffect218;
    ParticleList* list = &effect->mList18;
    particle->mpPrev = list->mPrev;
    particle->mpNext = list;
    list->mPrev = particle;
    ((cParticle_s00f7_9bb0*)particle->mpPrev)->mpNext = particle;
    effect->mList18.mCount++;
}
}}  // namespace EA::Swarm

// @ 0x00f7a6a0
namespace EA { namespace Swarm {
void SwarmSystem::Spawn(cParticle_s00f7_9bb0* particle)
{
    float age = particle->mBase.mAge;
    float life = particle->mBase.mLife;
    if (mEffect218 == 0 ||
        ((!(life <= age)) &&
         !TestBit((uint32_t)mDesc24->mFlags, 27))) {
        particle->mpNext = gFreeParticleList;
        gFreeParticleList = particle;
        return;
    }

    InitParticle2(particle);

    if (mEffect218 != 0 && mField20 == 0 && mField15 != 0) {
        EffectSub* sub = (EffectSub*)((char*)mEffect218 + 8);
        sub->Dispatch(0);
    }
}
}}  // namespace EA::Swarm

// @ 0x00f7a710
void cSwarmWriterA::Write(IVertexStream* pStream)
{
    EmitterInfo* info = mpInfo;
    Particle* p = mpHead;
    uint32_t nColor = (uint32_t)(info->mColorCurve.mpEnd - info->mColorCurve.mpBegin) - 1;
    uint32_t offColor = mAlphaOffset;
    uint32_t nScale = (uint32_t)(info->mScaleCurve.mpEnd - info->mScaleCurve.mpBegin) - 1;
    uint32_t offMatrix = mColorOffset;
    int remaining = mRemaining;
    uint32_t nAlpha = (uint32_t)(info->mAlphaCurve.mpEnd - info->mAlphaCurve.mpBegin) - 1;
    char* buf;
    int stride;
    while (remaining > 0) {
        int n = pStream->Acquire(remaining, &buf, &stride);
        remaining -= n;
        if (n > 0) {
            do {
                float t = p->mAge / p->mLifetime;
                cTransform_s00f7_a710 xf;
                xf.mTranslation = cSPVector3(p->mPos);
                cSPVector3 c = EvalColorCurve(mpInfo->mColorCurve, nColor, t);
                cSPVector3 col;
                col.x = mColorMul[0] * (p->mColorMul[0] * c.x);
                col.y = (p->mColorMul[1] * c.y) * mColorMul[1];
                col.z = (p->mColorMul[2] * c.z) * mColorMul[2];
                float alpha = (p->mAlpha * mAlphaMul) * EvalCurve(mpInfo->mAlphaCurve, nAlpha, t);
                float scale = EvalCurve(mpInfo->mScaleCurve, nScale, t);
                xf.mRotation.row[0] = cSPVector3(g_Identity3.row[0]);
                xf.mRotation.row[1] = cSPVector3(g_Identity3.row[1]);
                xf.mRotation.row[2] = cSPVector3(g_Identity3.row[2]);
                xf.mModificationCount = 2;
                xf.mFlags = 4;
                scale = (p->mSize * mSizeMul) * scale;
                xf.mScale = scale;
                uint8_t mode = mpInfo->mOrientMode;
                if (mode >= 2 && mode <= 4) {
                    cSPVector3 dir(p->mDir);
                    Matrix3 m;
                    m.row[0] = cSPVector3(g_Identity3.row[0]);
                    m.row[1] = cSPVector3(g_Identity3.row[1]);
                    m.row[2] = cSPVector3(g_Identity3.row[2]);
                    float len = (float)sqrt((dir.z * dir.z + dir.y * dir.y) + dir.x * dir.x);
                    if (0.0f < len) {
                        float inv = 1.0f / len;
                        dir.x = inv * dir.x;
                        dir.y = dir.y * inv;
                        dir.z = dir.z * inv;
                    }
                    switch (mpInfo->mOrientMode) {
                    case 2: BuildBasisMode2(&dir, &m); break;
                    case 3: BuildBasisMode3(&dir, &m); break;
                    case 4: BuildBasisMode4(&dir, &m); break;
                    }
                    *(RawMatrix3*)&xf.mRotation = *(RawMatrix3*)&m;
                    xf.mFlags = 6;
                    xf.mModificationCount = 3;
                }
                float rot = EvalCurve(mpInfo->mSpinCurve,
                                      (uint32_t)(mpInfo->mSpinCurve.mpEnd - mpInfo->mSpinCurve.mpBegin) - 1, t);
                ((SP::cTransform*)&xf)->RotateZ((p->mSpin * rot + mpInfo->mSpinBase) * g_RadiansScale);
                ((EA::Swarm::cTransform*)&xf)->PostTransformBy((*(EA::Swarm::cTransform const*)&(mWorld)));
                float s = xf.mScale;
                OutRow* d = (OutRow*)(buf + offMatrix);
                d[0].v = xf.mRotation.row[0] * s;
                d[1].v = xf.mRotation.row[1] * s;
                d[2].v = xf.mRotation.row[2] * s;
                d[3].v = xf.mTranslation;
                OutRow* e = (OutRow*)(buf + offColor);
                e->v = col;
                e->w = alpha;
                buf += stride;
                p = p->mpNext;
            } while (--n != 0);
        }
        pStream->Commit();
    }
    ++mFrame;
}

// @ 0x00f7afd0
cParticlesEffect_s00f7_a710* cParticlesEffect_s00f7_a710::Init(void* pDesc, uint32_t collectionIndex)
{
    float zero = 0.0f;
    float one;
    void* anchor;

    mpVtbl1 = (void*)0x140b5a0;
    mpVtbl3 = (void*)0x13ef094;
    mF10 = 0;
    mpVtbl2 = (void*)0x13f21d4;
    mpVtbl3 = (void*)0x13f2194;
    mpVtbl0 = (void*)0x148ff18;
    mpVtbl1 = (void*)0x148ff14;
    mpVtbl2 = (void*)0x148fed8;
    mpVtbl3 = (void*)0x148fed4;
    mStarted = false;
    mDelayedStopActive = false;
    mIsVisible = true;
    mF17 = false;
    anchor = (void*)&mpParticlesHead;
    mpParticlesAnchor = anchor;
    mpParticlesHead = anchor;
    mOverallTime = 0.0;
    mParticleSystemTime = 0.0;
    mpDesc = pDesc;
    mCollectionIndex = collectionIndex;
    mInverseRateCurveTime = g1454410;
    mParticlesToGenerate = zero;
    mParticleCount = 0;
    mpWorld = 0;
    mpGlobalParams = 0;
    mPreroll = false;
    mCurrentCycle = 0;

    mDirectionalForcesSum[0] = g16c9b28.f;
    mDirectionalForcesSum[1] = g16c9b2c.f;
    mDirectionalForcesSum[2] = g16c9b30.f;
    mRandomWalkNextTime = zero;
    mRandomWalkStrengthV = g16c9b28.f;
    mRandomWalkStrengthH = g16c9b2c.f;
    mRandomWalkTheta = g16c9b30.f;
    mF80 = zero;
    mF84 = zero;
    mAttractorForce = zero;
    mAttractorLocation[0] = zero;
    mAttractorLocation[1] = zero;
    mAttractorLocation[2] = zero;
    mAttractorIntensity = zero;
    mRetriggerTime = zero;
    mF0a0 = zero;
    mF0a4 = g16c9b28.f;
    mF0a8 = g16c9b2c.f;
    mF0ac = g16c9b30.f;
    mF0b0 = 0;
    mF0b2 = 0;
    mF0b4 = g16c9b28.f;
    mF0b8 = g16c9b2c.f;
    mF0bc = g16c9b30.f;
    one = g1485720.f;
    mF0c0 = one;

    ((rw::math::fpu::Matrix33Template<float, 0>*)&mMatrix0)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((const void*)0x16c9b34)));

    mF0e8 = 0;
    mF0ea = 0;
    mF0ec = g16c9b28.f;
    mF0f0 = g16c9b2c.f;
    mF0f4 = g16c9b30.f;
    one = g1485720.f;
    mF0f8 = one;

    ((rw::math::fpu::Matrix33Template<float, 0>*)&mMatrix1)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)((const void*)0x16c9b34)));

    mF120 = g16c9b28.f;
    mF124 = g16c9b2c.f;
    mF128 = g16c9b30.f;
    mF12c = 0;
    mF12e = 0;
    mF130 = g16c9b78.f;
    mF134 = g16c9b7c.f;
    mF138 = g16c9b78.f;
    mF13c = g16c9b7c.f;
    mF140 = g16c9b78.f;
    mF144 = g16c9b7c.f;
    one = g1485720.f;
    mF148 = one;
    mF14c = one;
    mF150 = one;
    mF154 = one;
    mF158 = one;
    mF15c = g16c9b80.f;
    mF160 = g16c9b84.f;
    mF164 = g16c9b88.f;
    mF168 = 0;
    mF16c = g1418f90.f;
    mF170 = g_13f0620.f;
    mF174 = one;
    mF178 = one;
    mF17c = one;
    mF180 = one;
    mF184 = one;
    mF188 = g16c9b80.f;
    mF18c = g16c9b84.f;
    mF190 = g16c9b88.f;
    mpF194 = 0;
    mpF198 = 0;
    mpF19c = 0;
    mF1a0 = false;
    mF1a1 = false;
    mF1a2 = false;
    mF1a4 = 0;
    mF1a8 = 0;
    mF1ac = 0.0f;
    mF1b0 = 0.0f;
    mF1b4 = 0.0f;
    mF1b8 = 0.0f;
    mF1bc = 0.0f;
    mF1c0 = 0.0f;
    mF1c8 = -1;
    mF1cc = -1;
    mF1d0 = 0;
    mRefVertices.mpBegin = 0;
    mRefVertices.mpEnd = 0;
    mRefVertices.mpCapacity = 0;
    mF1e8 = false;
    mpF1ec = 0;
    mpF1f0 = 0;
    mpF1f4 = 0;
    mF200 = false;
    mpF204 = 0;
    mpF208 = 0;
    mpF20c = 0;
    mpF218 = 0;
    mF220 = -1;
    mF224 = -1;
    mF21c = false;
    mF22e = false;
    return this;
}

// @ 0x00f7b460
void cParticlesEffect_s00f7_a710::Destroy()
{
    mpVtbl0 = (void*)g_148ff18;
    mpVtbl1 = (void*)g_148ff14;
    mpVtbl2 = (void*)g_148fed8;
    mpVtbl3 = (void*)g_148fed4;
    _ReadWriteBarrier();
    if (mpF218) {
        void* obj = (void*)&mpF218->mpVtable;
        void** vt = *(void***)obj;
        ((void (__thiscall*)(void*))vt[0x38 / 4])(obj);
    }
    if (mpF204 && ((HeapBlock*)mpF204)[-1].mRefCount != 0)
        operator delete(mpF204);
    if (mpF1ec && ((HeapBlock*)mpF1ec)[-1].mRefCount != 0)
        operator delete(mpF1ec);
    mRefVertices.Destroy();
    if (mpF19c) {
        void** vt = *(void***)mpF19c;
        ((void (__thiscall*)(void*))vt[1])(mpF19c);
    }
    if (mpF198) {
        void** vt = *(void***)mpF198;
        ((void (__thiscall*)(void*))vt[1])(mpF198);
    }
    if (mpF194) {
        void** vt = *(void***)mpF194;
        ((void (__thiscall*)(void*))vt[1])(mpF194);
    }
    ((IntrusiveListBase*)&mpParticlesHead)->Destroy();
    mpVtbl2 = (void*)g_13f21d4;
    mpVtbl3 = (void*)g_13ef094;
}

// @ 0x00f7b520
int Swarm_s00f7_b520::FUN_00f7b520(int param_2, float* param_3, int param_4)
{
    char* s = (char*)this;
    float f2, f3, f4, f5, f6, f16;
    int   i9, i15;
    char* p14;
    char* p7; char* p8;
    void* u13;
    char  c11;

    if (param_2 < 0x102) {
        if (param_2 == 0x101) {
            *(float*)(s + 0x128) = param_3[0];
            *(float*)(s + 0x130) = param_3[1];
            *(float*)(s + 0x138) = param_3[2];
            *(float*)(s + 300)   = param_3[3];
            *(float*)(s + 0x134) = param_3[4];
            *(float*)(s + 0x13c) = param_3[5];
            return 1;
        }
        switch (param_2) {
        case 0:
            *(float*)(s + 0x140) = param_3[0];
            return 1;
        case 1:
            *(float*)(s + 0x148) = param_3[0];
            return 1;
        case 3:
            *(float*)(s + 0x144) = param_3[0];
            return 1;
        case 4:
            *(float*)(s + 0x14c) = param_3[0];
            return 1;
        case 5:
            f2 = param_3[1];
            f3 = param_3[2];
            *(float*)(s + 0x154) = param_3[0];
            *(float*)(s + 0x158) = f2;
            *(float*)(s + 0x15c) = f3;
            return 1;
        case 6:
            i15 = param_4 / 3;
            i9 = *(int*)(s + 0x18);
            while (i9 < i15) {
                char* node = (char*)AllocPoolNode();
                if (FUN_00f79bf0(node) != 0) {
                    *(char**)(node + 4) = *(char**)(s + 0x14);
                    *(char**)node       = s + 0x10;
                    *(char**)(s + 0x14) = node;
                    *(char**)*(char**)(node + 4) = node;
                    *(int*)(s + 0x18) = *(int*)(s + 0x18) + 1;
                }
                i9 = *(int*)(s + 0x18);
            }
            i9 = *(int*)(s + 0x18);
            p14 = *(char**)(s + 0x10);
            while (i15 < i9) {
                p7 = *(char**)(p14 + 4);
                p8 = *(char**)p14;
                *(char**)p7 = p8;
                *(char**)(p8 + 4) = p7;
                *(char**)p14 = 0;
                *(char**)(p14 + 4) = 0;
                *(int*)(s + 0x18) = *(int*)(s + 0x18) - 1;
                FUN_00f7a6a0(p14);
                p14 = p8;
                i9 = *(int*)(s + 0x18);
            }
            p14 = *(char**)(s + 0x10);
            if (0 < i15) {
                do {
                    *(float*)(p14 + 0x38) = param_3[0];
                    *(float*)(p14 + 0x3c) = param_3[1];
                    f16 = param_3[2];
                    param_3 += 3;
                    --i15;
                    *(float*)(p14 + 0x40) = f16;
                    p14 = *(char**)p14;
                } while (i15 != 0);
            }
            return 1;
        case 9:
            *(float*)(s + 0x6c) = param_3[0];
            *(float*)(s + 0x70) = param_3[1];
            *(float*)(s + 0x74) = param_3[2];
            return 1;
        case 10:
            *(float*)(s + 0x78) = param_3[0];
            return 1;
        case 0xb:
            f2 = param_3[5];
            f3 = param_3[3];
            f4 = param_3[4];
            f16 = (((*(float*)(s + 0xa4) - param_3[2]) * f2 +
                    (*(float*)(s + 0xa0) - param_3[1]) * f4) +
                   (*(float*)(s + 0x9c) - param_3[0]) * f3) /
                  ((f4 * f4 + f3 * f3) + f2 * f2);
            f2 = param_3[5];
            f5 = param_3[1];
            f6 = param_3[2];
            *(float*)(s + 0x6c) = param_3[0] + f3 * f16;
            *(float*)(s + 0x70) = f4 * f16 + f5;
            *(float*)(s + 0x74) = f2 * f16 + f6;
            *(float*)(s + 0x78) = (float)(0.0f <= f16);
            FUN_007cda70((float*)(s + 0x6c));
            return 1;
        case 0xd:
            i9 = *(int*)(s + 0x1c);
            i15 = param_4 / 3;
            if (*(int*)(i9 + 8) < 0) {
                char auStack_38[56];
                u13 = FUN_007d5590(auStack_38, s + 0xa8, s + 0xe0, s + 0x1fc);
                EA::Swarm::CreatePathPoints(i15, param_3, *(int*)(i9 + 0x44), u13);
                return 1;
            }
            i9 = *(int*)(s + 0x18);
            while (i9 < i15) {
                char* node = (char*)AllocPoolNode();
                if (FUN_00f79bf0(node) != 0)
                    FUN_00f58620(node);
                i9 = *(int*)(s + 0x18);
            }
            i9  = *(int*)(s + 0x18);
            u13 = *(void**)(s + 0x10);
            while (i15 < i9) {
                void* nx = *(void**)FUN_00aa8ea0(&param_2, u13);
                *(int*)(s + 0x18) = *(int*)(s + 0x18) - 1;
                FUN_00f7a6a0((char*)u13);
                u13 = nx;
                i9 = *(int*)(s + 0x18);
            }
            p14 = *(char**)(s + 0x10);
            if (0 < i15) {
                do {
                    *(float*)(p14 + 0x10) = param_3[0];
                    *(float*)(p14 + 0x14) = param_3[1];
                    f16 = param_3[2];
                    param_3 += 3;
                    --i15;
                    *(float*)(p14 + 0x18) = f16;
                    p14 = *(char**)p14;
                } while (i15 != 0);
            }
            return 1;
        case 0xe:
            if (-1 < *(int*)(s + 0x21c)) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                return ((PFN_Slot)*(void**)(*v + 0x74))(v, 0, *(int*)(s + 0x21c), 0, param_4, (int)param_3);
            }
            if (-1 < *(int*)(s + 0x218)) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                return ((PFN_Slot)*(void**)(*v + 0x74))(v, 1, *(int*)(s + 0x218), 0, param_4, (int)param_3);
            }
            break;
        case 0x10:
            if (param_4 == 2 ||
                (int)(param_3[2] < 0.0f ? param_3[2] - 0.5f : param_3[2] + 0.5f) ==
                    (int)*(uchar*)(*(int*)(s + 0x1c) + 0x131)) {
                *(float*)(s + 0x164) = param_3[0];
                *(float*)(s + 0x168) = param_3[1];
                return 1;
            }
            break;
        case 0x12:
            *(float*)(s + 0x150) = param_3[0];
            return 1;
        }
    }
    return 0;
}

// the parts of the emitter 0x00f7bd70 uses
struct SwarmNode_00f7bd70
{
    SwarmNode_00f7bd70* mpNext;     // +0x00, also the free-list link while pooled
    SwarmNode_00f7bd70* mpPrev;     // +0x04
    float mAge;                     // +0x08
    float mLife;                    // +0x0c
};
struct SwarmComponent_00f7bd70
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void SetActive(int active);     // slot 3
};
struct SwarmEffect_00f7bd70
{
    char pad00[0x15];
    unsigned char mNotifyWhenEmpty;         // +0x15
    char pad16[2];
    SwarmNode_00f7bd70* mpHead;             // +0x18, the list's own node
    SwarmNode_00f7bd70* mpTail;             // +0x1c
    int mCount;                             // +0x20
    char* mpDescription;                    // +0x24, flags at +8
    char pad28[0x218 - 0x28];
    char* mpOwner;                          // +0x218, component at +8
};

// @ 0x00f7ba80
void Swarm_s00f7_b520::FUN_00f7ba80(float param_2)
{
    char* s = (char*)this;
    float f9, f2, f3, f4, f10, f11, f12;
    int   i5, i8;
    char* p6;
    char  c7;

    f9 = param_2 * (float)*(double*)(s + 0x58) + (float)*(double*)(s + 0x48);
    *(double*)(s + 0x48) = (double)f9;

    if ((float)*(int*)(s + 0x50) <= f9) {
        f9 = **(float**)(*(int*)(s + 0x24) + 0x68) * *(float*)(s + 0x174);
        i8 = (int)(f9 < 0.0f ? f9 - 0.5f : f9 + 0.5f);
        if ((float)i8 < f9)
            i8 = i8 + 1;

        for (i8 = i8 - *(int*)(s + 0x20); 0 < i8; i8 = i8 - 1) {
            for (;;) {
                p6 = (char*)g_16c9b68;
                if (g_16c9b68 != 0) {
                    g_16c9b68 = *(int**)g_16c9b68;
                    *(void**)(p6 + 4) = 0;
                    *(void**)p6 = 0;
                    break;
                }
                c7 = EA_AddCore(&g_16c9b58, 0, 0);
                if (c7 != 0)
                    break;
            }
            c7 = FUN_00f79bf0(p6);
            if (c7 == 0) {
            LAB_ret:
                if (*(int*)(s + 0x218) == 0 ||
                    (*(float*)(p6 + 8) < *(float*)(p6 + 0xc) &&
                     ((*(u32*)(*(int*)(s + 0x24) + 8) >> 0x1b & 1) == 0))) {
                    *(int**)p6 = g_16c9b68;
                    g_16c9b68 = (int*)p6;
                } else {
                    FUN_00f7a5d0(p6);
                    if (*(int*)(s + 0x218) != 0 && *(int*)(s + 0x20) == 0 &&
                        *(char*)(s + 0x15) != 0)
                        ((void(__thiscall*)(void*, int))*(void**)(*(int*)(*(int*)(s + 0x218) + 8) + 0xc))
                            (*(void**)(s + 0x218), 0);
                }
            } else {
                i5 = *(int*)(s + 0x24);
                int fncell = g_15b0ebc[(u32)*(uchar*)(i5 + 0x130)];
                if (fncell == 0) {
                    f9 = *(float*)(p6 + 8);
                    *(float*)(p6 + 8) = f9 + param_2;
                    if (f9 + param_2 < *(float*)(p6 + 0xc)) {
                        f9  = *(float*)(s + 100);
                        f2  = *(float*)(p6 + 0x24);
                        f10 = *(float*)(s + 0x68);
                        f3  = *(float*)(p6 + 0x1c);
                        f4  = *(float*)(p6 + 0x20);
                        f11 = *(float*)(s + 0x6c) * param_2 + *(float*)(p6 + 0x24);
                        *(float*)(p6 + 0x24) = f11;
                        f9  = f3 + f9 * param_2;
                        *(float*)(p6 + 0x1c) = f9;
                        f10 = f4 + f10 * param_2;
                        *(float*)(p6 + 0x20) = f10;
                        f12 = 1.0f - *(float*)(i5 + 0x160) * param_2;
                        f9  = f9 * f12;
                        *(float*)(p6 + 0x1c) = f9;
                        f11 = f11 * f12;
                        f10 = f10 * f12;
                        *(float*)(p6 + 0x20) = f10;
                        *(float*)(p6 + 0x24) = f11;
                        f12 = param_2 * 0.5f;
                        *(float*)(p6 + 0x14) = *(float*)(p6 + 0x14) + (f10 + f4) * f12;
                        *(float*)(p6 + 0x10) = *(float*)(p6 + 0x10) + (f9 + f3) * f12;
                        *(float*)(p6 + 0x18) = *(float*)(p6 + 0x18) + (f11 + f2) * f12;
                        c7 = 1;
                    } else {
                        c7 = 0;
                    }
                } else {
                    c7 = ((char(__thiscall*)(void*, float, int, char*))fncell)(p6, param_2, i5, s);
                }
                if (c7 == 0)
                    goto LAB_ret;

                *(char**)(p6 + 4) = *(char**)(s + 0x1c);
                *(char**)p6       = s + 0x18;
                *(char**)(s + 0x1c) = p6;
                *(char**)*(char**)(p6 + 4) = p6;
                *(int*)(s + 0x20) = *(int*)(s + 0x20) + 1;

                if (*(float*)(p6 + 0x10) < *(float*)(s + 0x88))
                    *(float*)(s + 0x88) = *(float*)(p6 + 0x10);
                f9 = *(float*)(p6 + 0x10);
                if (*(float*)(s + 0x94) <= f9 && f9 != *(float*)(s + 0x94))
                    *(float*)(s + 0x94) = f9;
                if (*(float*)(p6 + 0x14) < *(float*)(s + 0x8c))
                    *(float*)(s + 0x8c) = *(float*)(p6 + 0x14);
                f9 = *(float*)(p6 + 0x14);
                if (*(float*)(s + 0x98) <= f9 && f9 != *(float*)(s + 0x98))
                    *(float*)(s + 0x98) = f9;
                if (*(float*)(p6 + 0x18) < *(float*)(s + 0x90))
                    *(float*)(s + 0x90) = *(float*)(p6 + 0x18);
                f9 = *(float*)(p6 + 0x18);
                if (*(float*)(s + 0x9c) <= f9 && f9 != *(float*)(s + 0x9c))
                    *(float*)(s + 0x9c) = f9;
            }
        }
    }
}

// @ 0x00f7bd70
void Swarm_s00f7_b520::FUN_00f7bd70()
{
    SwarmEffect_00f7bd70* const self = (SwarmEffect_00f7bd70*)this;
    SwarmNode_00f7bd70* const list = (SwarmNode_00f7bd70*)&self->mpHead;
    SwarmNode_00f7bd70* node = self->mpHead;
    while (node != list) {
        SwarmNode_00f7bd70* const cur = node;
        SwarmNode_00f7bd70* const prev = node->mpPrev;
        SwarmNode_00f7bd70* const next = node->mpNext;
        prev->mpNext = next;
        next->mpPrev = prev;
        node->mpNext = 0;
        node->mpPrev = 0;
        --self->mCount;
        node = next;
        if (self->mpOwner != 0 && (cur->mAge >= cur->mLife || ((char)(*(u32*)(self->mpDescription + 8) >> 27) & 1))) {
            ((EA::Swarm::SwarmSystem*)this)->InitParticle2((EA::Swarm::cParticle_s00f7_9bb0*)cur);
            if (self->mpOwner != 0 && self->mCount == 0 && self->mNotifyWhenEmpty != 0) {
                ((SwarmComponent_00f7bd70*)(self->mpOwner + 8))->SetActive(0);
            }
            continue;
        }
        cur->mpNext = (SwarmNode_00f7bd70*)g_16c9b68;
        g_16c9b68 = (int*)cur;
    }

    SwarmNode_00f7bd70* rest = self->mpHead;
    if (rest != list) {
        do {
            SwarmNode_00f7bd70* const next = rest->mpNext;
            rest->mpPrev = 0;
            rest->mpNext = 0;
            rest = next;
        } while (rest != list);
    }
    list->mpPrev = list;
    list->mpNext = list;
}

// @ 0x00f7be20
int FUN_00f7be20(int param_1, int param_2)
{
    char* p = (char*)operator new[](0x230, "Swarm", 0, 0, 0, 0);
    if (p != 0) {
        char* r = (char*)((AllocObj*)p)->FUN_00f7afd0((void*)param_1, (void*)param_2);
        if (r != 0)
            return (int)(r + 8);
    }
    return 0;
}

// @ 0x00f7be60
void FUN_00f7be60(void)
{
    int local[8];
    local[0] = 0;
    local[1] = (int)&FUN_00f74480;
    local[2] = (int)&FUN_00f7be20;
    local[3] = g_1675edc;
    local[4] = g_1675ee0;
    local[5] = 0;
    local[6] = g_1675ee8;
    local[7] = g_1675eec;
    memcpy((void*)g_1676430, local, sizeof(local));
    g_1676430[0] = (int)(void (*)(char))&FUN_00f79bb0;
}

// @ 0x00f7bef0
void Swarm_s00f7_b520::FUN_00f7bef0(int param_2)
{
    char* s = (char*)this;
    if (*(char*)(s + 0xc) != 0) {
        if (*(int*)(s + 0x210) != 0 && *(int*)(s + 0x18) == 0) {
            void* obj = (char*)*(void**)(s + 0x210) + 8;
            ((void(__thiscall*)(void*, int))*(void**)(*(int*)obj + 0xc))(obj, param_2);
        }
        *(char*)(s + 0xd) = (param_2 == 0);

        if (*(char*)(s + 0xd) == 0) {
            *(char*)(s + 0xc) = *(char*)(s + 0xd);
            ((Swarm_s00f7_b520*)((char*)this - 8))->FUN_00f7bd70();   // lea ecx,[esi-8]: list owner is 8 bytes below

            if (*(int*)(s + 0x21c) >= 0) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                ((void(__thiscall*)(void*, int, int))*(void**)(*v + 0x24))(v, *(int*)(s + 0x21c), 0);
                return;
            }
            if (*(int*)(s + 0x218) >= 0) {
                void* obj = *(void**)(s + 0x24);
                int* v = (int*)((PFN_Get)*(void**)(*(int*)obj + 0x20))(obj);
                ((void(__thiscall*)(void*, int, int))*(void**)(*v + 0x38))(v, *(int*)(s + 0x218), 0);
            }
        }
    }
}

// @ 0x00f7caf0
namespace EA { namespace Swarm {
void cParticlesEffect_s00f7_caf0::ApplyEffect(float deltaTime, float lodFactor, cStats* stats)
{
    if (mPreroll) {
        if (mDesc->mFlags.test(kParticleFlagSingleCycle)) {
            mParticleSystemTime = 1.0;
            mPreroll = false;
        } else {
            deltaTime += mDesc->mPrerollTime;
            mPreroll = false;
        }
    } else if (mRenderCount > mLastRenderCount) {
        int n = (mRenderCount - mLastRenderCount) * mParticleCount;
        if (mDesc->mFlags.test(kParticleFlagModelStats))
            stats->mModelParticlesRendered += n;
        else
            stats->mTextureParticlesRendered += n;
        mLastRenderCount = mRenderCount;
    }

    if (deltaTime < 0.0f)
        return;

    if (mParamA) {
        uint32_t v = mParamA->GetValue();
        if (mCachedParamA != v) {
            mCachedParamA = v;
            mParamsChanged = true;
        }
    }
    if (mParamB) {
        uint32_t v = mParamB->GetValue();
        if (mCachedParamB != v) {
            mCachedParamB = v;
            mParamsChanged = true;
        }
    }

    if (mDesc->mFlags.test(kParticleFlagSingleCycle) && !mDelayedStopActive) {
        float timeLeft = (float)(1.0 - mParticleSystemTime) * mDesc->mRateCurveTime - 0.01f;
        if (timeLeft <= 0.0f)
            deltaTime = 0.0f;
        else if (deltaTime > timeLeft)
            deltaTime = timeLeft;
    }

    Vector3_s00f7_caf0 location = mSourceTransform.mTranslation;
    if ((location - mLastEmitLocation).SquaredLength() > 1.0f)
        mLastEmitLocation = location;

    mCurrentEmitRateScale = mLODEmitScale.Lerp(lodFactor) * mEmitScale;
    float sizeScale = mLODSizeScale.Lerp(lodFactor) * mSizeScale;
    mCurrentAlphaScale = mLODAlphaScale.Lerp(lodFactor) * mAlphaScale;
    mCurrentColorScale.a = mColorScale.a;
    mCurrentColorScale.rgb = mColorScale.rgb;
    if (mDesc->mFlags.test(kParticleFlagScaleSizeOnly)) {
        mCurrentEmitSizeScale = 1.0f;
        mCurrentSizeScale = sizeScale;
    } else {
        mCurrentEmitSizeScale = sizeScale;
        mCurrentSizeScale = 1.0f;
    }
    if (mDesc->mFlags.test(kParticleFlagSizeScaleTransform))
        mCurrentEmitSizeScale *= mSourceTransform.mScale;

    uint32_t lodFlags = mDesc->mFlags.mWord[0];
    if (!((lodFlags & 1) || ((lodFlags >> 1) & 1))) {
        mCurrentEmitSizeScale *= mGlobalParams->mParticleScale;
        mCurrentEmitRateScale *= mGlobalParams->mParticleDensity;
    }

    if (mDesc->mFlags.test(kParticleFlagAttractor)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        ((::GroundCoverTransform*)&mSourceTransform)->TransformVectorByMatrix((float*)&(mAttractorLocation));
        mAttractorIntensity = 1.0f;
    }

    mOverallTime += deltaTime;

    mDirectionalForcesSum = Vector3_s00f7_caf0::Scaled(mDesc->mGravityStrength, mGlobalParams->mGravityDirection);
    mDirectionalForcesSum += Vector3_s00f7_caf0::Scaled(mDesc->mWindStrength, mGlobalParams->mWindDirection);
    ((EA::Swarm::cTransform*)&mRigidTransform)->BackTransformDirection((*(rw::math::fpu::Vector3Template<float, 0>*)&(mDirectionalForcesSum)));
    mDirectionalForcesSum += mDesc->mDirectionalForcesSum;

    if (!mSurfaceStateData.empty() && !mSurfaceStateDataValid) {
        for (cSurfaceRec_s00f7_caf0* rec = mSurfaceRecs.begin(); rec != mSurfaceRecs.end(); ++rec)
            rec->mpSurface->InitState(rec->mpInfo, mSourceTransform, mRigidTransform,
                                      &mSurfaceStateData[rec->mStateOffset]);
        mSurfaceStateDataValid = true;
    }

    cParticle_s00f7_caf0* it = mParticles.begin();
    mBoundingBox.Reset();

    if (sPhysicsUpdate[mDesc->mPhysicsType]) {
        while (it != mParticles.end()) {
            cParticle_s00f7_caf0* p = it;
            if (sPhysicsUpdate[mDesc->mPhysicsType](p, deltaTime, mDesc, this)) {
                mBoundingBox.AddPoint(p->mPosition);
                it = it->mpNext;
            } else {
                it = mParticles.erase(it);
                RemoveParticle(p);
            }
        }
    } else {
        while (it != mParticles.end()) {
            cParticle_s00f7_caf0* p = it;
            if (UpdatePhysicsSimple(p, deltaTime, mDesc, this)) {
                mBoundingBox.AddPoint(p->mPosition);
                it = it->mpNext;
            } else {
                it = mParticles.erase(it);
                RemoveParticle(p);
            }
        }
    }

    if (!mDelayedStopActive && !mSuppressEmission)
        GenerateNewParticles(deltaTime);

    float maxSize = mRigidTransform.mScale * mMaxParticleSize * mCurrentSizeScale * mCurrentEmitSizeScale;
    mBoundingBox.Transform(mRigidTransform);
    if (mTextureParticlesID >= 0)
        mWorld->GetRenderer()->UpdateTextureParticles(mTextureParticlesID, mBoundingBox, maxSize);
    else if (mModelParticlesID >= 0)
        mWorld->GetRenderer()->UpdateModelParticles(mModelParticlesID, mBoundingBox, maxSize);

    if (mParticleCount == 0 && mDelayedStopActive) {
        mStarted = false;
        if (mTextureParticlesID >= 0)
            mWorld->GetRenderer()->StopTextureParticles(mTextureParticlesID, 0);
        else if (mModelParticlesID >= 0)
            mWorld->GetRenderer()->StopModelParticles(mModelParticlesID, 0);
        if (mChainSystem)
            mChainSystem->Stop(false);
        return;
    }

    mLastEmitLocation = location;
    if (mDesc->mFlags.test(kParticleFlagModelStats))
        stats->mModelParticles += mParticleCount;
    else
        stats->mTextureParticles += mParticleCount;
    mParamsChanged = false;
}
}}  // namespace EA::Swarm

// @ 0x00f7d3d0
namespace EA { namespace Swarm {
void __thiscall cParticlesEffectCore::F7d3d0(cParamFactory* mgr)
{
    const float minRate = 1e-6f;
    const float& rate = mDesc->mRateCurveTime > minRate ? mDesc->mRateCurveTime : minRate;
    mRateCurveTimeInv = 1.0 / rate;

    mPhysicsField16c = mDesc->mField1dc;
    mPhysicsField170 = mDesc->mField1e0;
    mPhysicsType = mDesc->mPhysicsSubtype;

    if (mDesc->mFlags.test(kParticleFlagAttractor)) {
        mAttractorLocation = mDesc->mAttractorOrigin;
        mRigidTransform.InverseTransformPoint(mAttractorLocation);
        mAttractorIntensity = 1.0f;
    } else {
        mAttractorLocation = gZeroVector;
        mAttractorIntensity = 0.0f;
    }

    Vector3_s00f7_caf0* col = &mColorParams1;
    const Vector3_s00f7_caf0* dsc = &mDesc->mColorParams1;
    col[1] = dsc[1];
    col[0] = dsc[0];

    mMaxParticleSize = mDesc->mSizeCurve[0];
    for (uint32_t i = 1; i < mDesc->mSizeCurve.size(); ++i) {
        if (mMaxParticleSize < mDesc->mSizeCurve[i])
            mMaxParticleSize = mDesc->mSizeCurve[i];
    }

    uint32_t ma0 = mDesc->mParamMask0A;
    uint32_t mb0 = mDesc->mParamMask0B;
    if ((ma0 & mb0) != 0xffffffff) {
        cIParam* p = mgr->CreateParam(ma0, mb0);
        cIParam* old = mParam0;
        if (p != old) {
            if (p) p->AddRef();
            mParam0 = p;
            if (old) old->Release();
        }
    }
    uint32_t ma1 = mDesc->mParamMask1A;
    uint32_t mb1 = mDesc->mParamMask1B;
    if ((ma1 & mb1) != 0xffffffff) {
        cIParam* p = mgr->CreateParam(ma1, mb1);
        cIParam* old = mParamA;
        if (p != old) {
            if (p) p->AddRef();
            mParamA = p;
            if (old) old->Release();
        }
    }
    uint32_t ma2 = mDesc->mParamMask2A;
    uint32_t mb2 = mDesc->mParamMask2B;
    if ((ma2 & mb2) != 0xffffffff) {
        cIParam* p = mgr->CreateParam(ma2, mb2);
        cIParam* old = mParamB;
        if (p != old) {
            if (p) p->AddRef();
            mParamB = p;
            if (old) old->Release();
        }
    }

    if (mParam0) {
        mParam0->v08();
        mParam0Ready = mParam0->IsReady();
    }
    if (mParamA) {
        mParamA->v08();
        mParamAReady = mParamA->IsReady();
        mCachedParamA = mParamA->GetValue();
    }
    if (mParamB) {
        mParamB->v08();
        mParamBReady = mParamB->IsReady();
        mCachedParamB = mParamB->GetValue();
    }

    cEffectVector& recs = mSurfaceRecs;
    recs.erase(recs.mpBegin, recs.mpEnd);

    vector<cSurfaceParam>& params = mDesc->mSurfaceParams;
    if (!params.empty()) {
        int size0 = 0;
        int size1 = 0;
        BuildSurfaceRecs(mgr, &params, &mSurfaceRecs, &size0, &size1, &mStateDirty);
        mSurfaceStateDataValid = false;
        mSurfaceStateData.resize((uint32_t)size0);
    } else {
        mSurfaceStateData.clear();
        mStateDirty = false;
    }
}
}}  // namespace EA::Swarm

// @ 0x00f7d7a0
namespace EA { namespace Swarm {
void __thiscall cParticlesEffectView::F7d7a0(cIEffectsWorld_s00f7_caf0* world, cParamFactory* mgr, void* unused)
{
    mWorld = world;
    mGlobalParams = world->GetGlobalParams();
    mBoundingBox.Reset();
    core()->F7d3d0(mgr);

    cIParticleStream* p6 = mgr->p14();
    cIParticleStream* p7 = (cIParticleStream*)world->GetRenderer();
    if (!p7)
        return;

    cParticlesDescription_s00f7_caf0* desc = mDesc;
    cEffectStateBlock block = desc->mStateBlock;
    uint32_t maskA = mSurfaceParamMaskA;
    uint32_t maskB = mSurfaceParamMaskB;
    if ((maskA & maskB) != 0xffffffff) {
        block.mField00 = maskA;
        block.mField04 = maskB;
    }

    if (desc->mFlags.test(kParticleFlagModelStats)) {
        if (block.mType == 0x0f)
            block.mStatus = p6->s24(block.mField18, block.mField1c, 9);
        else
            block.mStatus = 9;
        p7->s2c(core() ? (cParticleBase1*)((char*)this - 4) : 0, &block, &mModelParticlesID);
        p7->s10(block.mStatus, &mStreamState[0]);
    } else {
        if (block.mType == 0x0f) {
            block.mStatus = 0x10;
            mStreamState[0] = 0;
            mStreamState[1] = 0x10;
            mStreamState[2] = 0x20;
            mStreamState[3] = 0x24;
            mStreamState[4] = 0x28;
        } else {
            block.mStatus = 0;
            p7->s10(0, &mStreamState[0]);
        }
        p7->s18(core(), &block, &mTextureParticlesID);
    }
    mStreamFlag = block.mStatus;
}
}}  // namespace EA::Swarm

// @ 0x00f7d990
namespace EA { namespace Swarm {
void __thiscall cParticlesEffectView::F7d990(cParticlesDescription_s00f7_caf0* desc)
{
    mDesc = desc;
    cParamFactory* mgr = mWorld->GetParamFactory();
    core()->F7d3d0(mgr);
}
}}  // namespace EA::Swarm

// globals this file uses, with the values the game starts with
extern "C" { int g_1676430[8]; }  // 0x01676430
F1 g16c9b30;  // 0x016c9b28
PoolAllocator sPool;  // 0x016c9b58
F1 g16c9b7c;  // 0x016c9b78
F1 g16c9b88;  // 0x016c9b80
extern "C" uint32_t kSurfacePinFlags = 14;  // 0x015b0ee4
