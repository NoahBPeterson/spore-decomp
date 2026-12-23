// src/game/SPTerrain/_at_00f40000.cpp -- migrated from slice(s) s00f4baa0, s00f4aaf0 by tools/migrate/rewrite.py
// Object file: SPTerrain/_at_00f40000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cCommandBase.h"
#include "EA/Swarm/cTransform.h"
#include "cRefObject.h"

// unnamed retail callees and globals (address in the comment)
extern float DAT_016c8ff0;
extern float DAT_016c8ff4;
extern float DAT_016c8ff8;
static const float k9999 = 9999.0f;                            // 0x0148e61c (9999.0f)
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "rw/math/vpu/Vector2.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using rw::math::vpu::Vector2;
using EA::Swarm::cTransform;

// scalar placement allocation operator used by the migrated scenario functions (retail 0x00f473a0)
void* operator new(size_t, const char*, int, int, int, int);

// ---- items of slice s00f4aaf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  uint8;
typedef unsigned short uint16;
typedef unsigned int   uint32;
typedef unsigned __int64 uint64;
struct Matrix3 { float m[9]; Matrix3* Assign(const Matrix3* src); };   // 0x0041cb40
struct FloatVector {                       // eastl::vector<float, sp_vector_allocator> 0x14
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32 mAlloc[2];
    uint32 size() const { return (uint32)(mpEnd - mpBegin); }
};
struct cBrushVertex {                      // SP::cBrushVertex, 0x1c
    Vector3 mPosition;
    Vector2 mUV;
    float mIntensity;
    float mSize;
};
struct BrushVertexVector {                 // eastl::vector<cBrushVertex, sp_vector_allocator>
    cBrushVertex* mpBegin;                 // +0x00
    cBrushVertex* mpEnd;                   // +0x04
    cBrushVertex* mpCapacity;              // +0x08
    uint32 mAlloc[2];                      // +0x0c
    uint32 size() const;                   // 0x00f4b160
    cBrushVertex* back();                  // 0x00f4b180
};
struct cTerrainBrushDescription {          // SP::cTerrainBrushDescription (retail layout)
    uint32 mDescriptionBase[2];            // +0x00
    float  mLocation[3];                   // +0x08
    uint32 pad14;                          // +0x14
    uint32 mTexture[2];                    // +0x18
    uint8  mDrawMode;                      // +0x20
    bool   mDoGaussian;                    // +0x21
    char   pad22[2];
    float  mGaussianSlope;                 // +0x24
    float  mLifetime;                      // +0x28
    FloatVector mSizeCurve;                // +0x2c
    FloatVector mIntensityCurve;           // +0x40
    bool   mWaterLevelIsZero;              // +0x54
    char   pad55[3];
    float  mIntensityVary;                 // +0x58
    float  mSizeVary;                      // +0x5c
    float  mRotationVary;                  // +0x60
    float  mTextureOffset[2];              // +0x64
    float  mLevelValue;                    // +0x6c
    float  mLevelVary;                     // +0x70
    float  mLevelRangeValue1;              // +0x74
    float  mLevelRangeValue2;              // +0x78
    float  mImprintsPerSecond;             // +0x7c
    bool   mDoFiltering;                   // +0x80
    bool   mFilterGlobal;                  // +0x81
    uint8  mKernelType;                    // +0x82
    uint8  mKernelOp;                      // +0x83
    float  mDeltaAmount;                   // +0x84
    FloatVector mSpacingCurve;             // +0x88
    float  mSpacingVary;                   // +0x9c
    uint8  mCondOp;                        // +0xa0
    char   padA1[3];
    float  mCondN1;                        // +0xa4
    float  mCondN2;                        // +0xa8
    uint8  mFallOffOp;                     // +0xac
    char   padAd[3];
    float  mFallOffN1;                     // +0xb0
    float  mFallOffN2;                     // +0xb4
    uint8  mGradientCondOp;                // +0xb8
    char   padB9[3];
    float  mGradientCondN1;                // +0xbc
    float  mGradientCondN2;                // +0xc0
    uint8  mGradientFallOffOp;             // +0xc4
    char   padC5[3];
    float  mGradientFallOffN1;             // +0xc8
    float  mGradientFallOffN2;             // +0xcc
    bool   mDoCubeMap;                     // +0xd0
    char   padD1[3];
    Vector3 mRot;                          // +0xd4
    Vector3 mRotVary;                      // +0xe0
    bool   mRibbonBrush;                   // +0xec
    char   padEd[0x108 - 0xed];            // tail (ribbon params)

    cTerrainBrushDescription();                                  // 0x00f49040
    cTerrainBrushDescription& operator=(const cTerrainBrushDescription&);  // 0x00f4a5d0
    ~cTerrainBrushDescription();                                 // 0x00f48b00
    cTerrainBrushDescription* Construct(const cTerrainBrushDescription& src);  // 0x00f4a810
};
struct SWARM_TerrainBrushCreate {
    void* vtbl;                            // +0x00
    void* vtbl2;                           // +0x04
    int   mRefTarget;                      // +0x08
    void* mParam;                          // +0x0c
    uint8 mFlag10;                         // +0x10
    char  pad11[3];                        // +0x11
    uint16 w14;                            // +0x14
    uint16 w16;                            // +0x16
    Vector3 mPos;                          // +0x18
    float mSize;                           // +0x24
    Matrix3 mRot;                          // +0x28
    float mF4c;                            // +0x4c
    uint16 w50;                            // +0x50
    uint16 w52;                            // +0x52
    Vector3 mPos2;                         // +0x54
    float mSize2;                          // +0x60
    Matrix3 mRot2;                         // +0x64
    float mF88;                            // +0x88
    uint8 mFlag8c;                         // +0x8c
    float mF90;                            // +0x90
    float mF94;                            // +0x94
    float mF98;                            // +0x98
    float mF9c;                            // +0x9c
    float mFa0;                            // +0xa0
    float mFa4;                            // +0xa4
    uint8 mFa8;                            // +0xa8
    uint8 mFa9;                            // +0xa9
    float mFac;                            // +0xac
    float mFb0;                            // +0xb0
    float mFb4;                            // +0xb4
    float mFb8;                            // +0xb8
    float mFbc;                            // +0xbc
    void* mPc0;                            // +0xc0
    void* mPc4;                            // +0xc4
    uint32 mCc8;                           // +0xc8
    uint32 mCcc;                           // +0xcc
    SWARM_TerrainBrushCreate(void* p);     // 0x00f4b220
    ~SWARM_TerrainBrushCreate();           // 0x00f4b3a0
};
struct cComponentStats;
struct cDecalFront {                       // brush/level descriptor
    uint8  mUseNoise;                      // +0x00  (no texture, or gaussian draw)
    uint8  mFilterGlobal;                  // +0x01
    uint8  mDoCubeMap;                     // +0x02
    uint8  pad03;
    float  mGaussianSlope;                 // +0x04
    uint32 mDrawMode;                      // +0x08
    float  mLevel;                         // +0x0c
    float  mLevelRange1;                   // +0x10
    float  mLevelRange2;                   // +0x14
    float  mRotationVary;                  // +0x18
};
struct cDecalBoxParams {                   // filter / gradient descriptor
    uint8  mDoFiltering;                   // +0x00
    uint8  mRibbonKernel;                  // +0x01  (mKernelType == 0x12)
    char   pad02[2];
    uint32 mKernel[17];                    // +0x04  kernel weights (0x44 bytes)
    uint32 mGradientCondOp;                // +0x48
    float  mGradientCondN1;                // +0x4c
    float  mGradientCondN2;                // +0x50
    uint32 mGradientFallOffOp;             // +0x54
    float  mGradientFallOffN1;             // +0x58
    float  mGradientFallOffN2;             // +0x5c
};
struct cDecalDesc {                        // 0x7c bytes
    cDecalBoxParams params;                // +0x00
    cDecalFront front;                     // +0x60
};
struct cTerrainEditor {
    float GetWaterLevel();                                // 0x00f678d0
    float GetHeightAt(Vector3 p);                         // 0x00f67aa0
    void  BuildDecalBox(const Vector3* pos, int rot, float scale, void** outRef, const cDecalDesc* desc,
                        int zero, float offset, float rotVary, int zero2, int one);   // 0x00f6c940
};
cTerrainEditor* TerrainEditor();                          // 0x00f48a70
class cTerrainBrushEffect {
public:
    virtual void Initialize(void*, void*, void*);
    virtual void Dispose();
    virtual void Start(int hardStart);
    virtual int  Stop(int hardStop);
    virtual int  IsRunning();
    virtual void ApplyEffect(float dt, float, cComponentStats*);

    void ApplyGlobal(float intensity, const Matrix3& kernel);   // 0x00f4bcb0
    bool SetParam(int id, float* value, int);                   // 0x00f4b110
    void Imprint(const Vector3& pos, int, int, int, const void* kernel);  // 0x00f4b870
    void SetTransform(void* a, const cTransform* t);            // 0x00f4b6e0

    int mRefCount;                           // +0x04
    int mRefCountPad;                        // +0x08
    cTerrainBrushDescription* mDesc;         // +0x0c
    bool mActive;                            // +0x10
    cTransform mTransform;                   // +0x14
    float mSize;                             // +0x4c
    cTransform mPreviousTransform;           // +0x50
    float mPreviousSize;                     // +0x88
    bool mPreviousValuesInitialized;         // +0x8c
    float mAccumulatedTime;                  // +0x90
    float mLODSizeScale;                     // +0x94
    float mIntensityScale;                   // +0x98
    float mOverallTime;                      // +0x9c
    float mInvLifetime;                      // +0xa0
    float mLifeTime;                         // +0xa4
    bool mDoSpacing;                         // +0xa8
    bool mDoSpacingVary;                     // +0xa9
    float mSpacingVaryVal;                   // +0xac
    float mDistTraveled;                     // +0xb0
    float mUserLevelParm;                    // +0xb4
    float mUserSizeParm;                     // +0xb8
    float mLevelValue;                       // +0xbc
    void* mpTexture;                         // +0xc0
    BrushVertexVector mRibbonBrushList;      // +0xc4
};
__forceinline void ReleaseNoRef(void* p)
{
    long* c = (long*)((char*)p + 8);
    _InterlockedExchangeAdd(c, -1);
    long old = _InterlockedExchangeAdd(c, 0);
    if (old < 1)
        _InterlockedExchangeAdd(c, 1);
    else
        _InterlockedExchangeAdd(c, 0);
}
struct TextureRef { void* p; void Assign(void* src); };      // 0x00576650 (this = destination)
void* Singleton67dd60();                             // 0x0067dd60
extern float DAT_016c8ff0;
extern float DAT_016c8ff4;
extern float DAT_016c8ff8;
extern Matrix3 DAT_016c9020;
// 0x0148e61c (9999.0f)
struct VtblObj { void* slot[16]; };
extern VtblObj kGmeRefCountVtbl;                     // 0x013ef094
extern VtblObj kGmeIComponentVtbl;                   // 0x013f21d4
extern VtblObj kBrushCreateVtbl;                     // 0x0148e714
extern VtblObj kBrushCreateVtbl2;                    // 0x0148e710
struct F7 { float a, b, c, d, e, f, g; };
// ---- items of slice s00f4aaf0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Matrix3 DAT_016c9020;
extern VtblObj kGmeRefCountVtbl;                     // 0x013ef094
extern VtblObj kGmeIComponentVtbl;                   // 0x013f21d4
extern VtblObj kBrushCreateVtbl;                     // 0x0148e714
extern VtblObj kBrushCreateVtbl2;                    // 0x0148e710

// ---- items of slice s00f4baa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __stdcall VectorCopyCtorIterator(void* dst, const void* src, int elemSize,
                                                 int count, void* ctor);   // 0x00406540
extern "C" void BrushVertexCopyCtor(void* dst, const void* src);           // 0x00705c00
static const char gSimulatorName[] = "Simulator";   // 0x013f09b4
static const char gAllocatorPath[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";   // 0x013ebb38
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
struct cTextureInstance_s00f4_baa0 {
    void*          vftable;           // +0x00
    unsigned int   mField04;          // +0x04
    volatile long  mnRefCount;        // +0x08

    int Release() {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};
float RandomRange(float lo, float hi);                    // 0x007d45d0
struct TexRef {                       // EA::AutoRefCount<cTextureInstance>
    cTextureInstance_s00f4_baa0* mpObject;       // +0x00

    TexRef& operator=(cTextureInstance_s00f4_baa0* p);               // 0x00576650
    ~TexRef() {
        if (mpObject)
            mpObject->Release();
    }
};
namespace SP {
struct cBrushVertex_s00f4_baa0 {                 // 0x1c
    Vector3 mPosition;             // +0x00
    RwVector2 mUV;                   // +0x0c
    float      mIntensity;            // +0x14
    float      mSize;                 // +0x18

    cBrushVertex_s00f4_baa0() {}
    cBrushVertex_s00f4_baa0(const cBrushVertex_s00f4_baa0& o) {
        mPosition.x = o.mPosition.x;
        mPosition.y = o.mPosition.y;
        mPosition.z = o.mPosition.z;
        mUV.x = o.mUV.x;
        mUV.y = o.mUV.y;
        mIntensity = o.mIntensity;
        mSize = o.mSize;
    }
};
}
namespace SP {
struct cRibbonBrushPoly {             // 0x1c4
    int          mNumVertices;        // +0x000
    cBrushVertex_s00f4_baa0 mVertices[16];       // +0x004

    cRibbonBrushPoly() {}
    cRibbonBrushPoly(const cRibbonBrushPoly& o) {
        mNumVertices = o.mNumVertices;
        VectorCopyCtorIterator(mVertices, o.mVertices, sizeof(cBrushVertex_s00f4_baa0), 16,
                               (void*)BrushVertexCopyCtor);
    }
};
}
namespace SP {
struct cRibbonFalloffParams {         // 0x44
    int   mField00[11];               // +0x00
    int   mFallOffOp;                 // +0x2c
    float mFallOffN1;                 // +0x30
    float mFallOffN2;                 // +0x34
    int   mGradientCondOp;            // +0x38
    float mGradientCondN1;            // +0x3c
    float mGradientCondN2;            // +0x40
};
}
namespace SP {
struct cBrushTextureInfo {            // 0x78
    TexRef mTexture;                  // +0x00
    char   mField04;                  // +0x04
    char   mFilterGlobal;             // +0x05
    char   mDoCubeMap;                // +0x06
    char   pad07;                     // +0x07
    float  mGaussianSlope;            // +0x08
    int    mDrawMode;                 // +0x0c
    float  mVary;                     // +0x10
    float  mLevelRangeValue1;         // +0x14
    float  mLevelRangeValue2;         // +0x18
    float  mIntensity;                // +0x1c
    float  mRotationX;                // +0x20
    float  mRotationY;                // +0x24
    float  mRotationZ;                // +0x28
    char   pad2c[0x10];               // +0x2c
    int    mReserved;                 // +0x3c
    char   pad40[0x38];               // +0x40
};
}
namespace SP {
struct cBrushHeightInfo {             // 0x7c
    char  mDoFiltering;               // +0x00
    char  mRibbonKernel;              // +0x01
    char  pad02[2];                   // +0x02
    cRibbonFalloffParams mFalloff;    // +0x04
    int   mGradientCondOp;            // +0x48
    float mGradientCondN1;            // +0x4c
    float mGradientCondN2;            // +0x50
    int   mGradientFallOffOp;         // +0x54
    float mGradientFallOffN1;         // +0x58
    float mGradientFallOffN2;         // +0x5c
    char  pad60[0x1c];                // +0x60
};
}
struct FloatVector_s00f4_baa0 {                  // eastl::vector<float, sp_vector_allocator>, 0x14
    void*    mpBegin;                 // +0x00
    void*    mpEnd;                   // +0x04
    void*    mpCapacity;              // +0x08
    unsigned mAlloc[2];               // +0x0c
};
struct cTerrainBrushDescription_s00f4_baa0 {     // 0x108
    int    mDescriptionBase[2];       // +0x00
    float  mLocation[3];              // +0x08
    int    pad14;                     // +0x14
    int    mTexture[2];               // +0x18
    unsigned char mDrawMode;          // +0x20
    bool   mDoGaussian;               // +0x21
    char   pad22[2];                  // +0x22
    float  mGaussianSlope;            // +0x24
    float  mLifetime;                 // +0x28
    FloatVector_s00f4_baa0 mSizeCurve;           // +0x2c
    FloatVector_s00f4_baa0 mIntensityCurve;      // +0x40
    bool   mWaterLevelIsZero;         // +0x54
    char   pad55[3];                  // +0x55
    float  mIntensityVary;            // +0x58
    float  mSizeVary;                 // +0x5c
    float  mRotationVary;             // +0x60
    float  mTextureOffset[2];         // +0x64
    float  mLevelValue;               // +0x6c
    float  mLevelVary;                // +0x70
    float  mLevelRangeValue1;         // +0x74
    float  mLevelRangeValue2;         // +0x78
    float  mImprintsPerSecond;        // +0x7c
    bool   mDoFiltering;              // +0x80
    bool   mFilterGlobal;             // +0x81
    unsigned char mKernelType;        // +0x82
    unsigned char mKernelOp;          // +0x83
    float  mDeltaAmount;              // +0x84
    FloatVector_s00f4_baa0 mSpacingCurve;        // +0x88
    float  mSpacingVary;              // +0x9c
    unsigned char mCondOp;            // +0xa0
    char   padA1[3];                  // +0xa1
    float  mCondN1;                   // +0xa4
    float  mCondN2;                   // +0xa8
    unsigned char mFallOffOp;         // +0xac
    char   padAd[3];                  // +0xad
    float  mFallOffN1;                // +0xb0
    float  mFallOffN2;                // +0xb4
    unsigned char mGradientCondOp;    // +0xb8
    char   padB9[3];                  // +0xb9
    float  mGradientCondN1;           // +0xbc
    float  mGradientCondN2;           // +0xc0
    unsigned char mGradientFallOffOp; // +0xc4
    char   padC5[3];                  // +0xc5
    float  mGradientFallOffN1;        // +0xc8
    float  mGradientFallOffN2;        // +0xcc
    bool   mDoCubeMap;                // +0xd0
    char   padD1[3];                  // +0xd1
    float  mRot[3];                   // +0xd4
    float  mRotVary[3];               // +0xe0
    bool   mRibbonBrush;              // +0xec
    char   padEd[0x108 - 0xed];       // +0xed
};
void  operator delete[](void* p);     // 0x00f47380
namespace eastl {
struct sp_vector_allocator_s00f4_baa0 {
    int mFlags;
    int mUnused;

    bool operator==(const sp_vector_allocator_s00f4_baa0&) const { return true; }
    void deallocate(void* p, size_t) {
        if (p != 0 && ((int*)p)[-1] != 0)
            ::operator delete[](p);
    }
};
}
namespace eastl {
template <class T, class Allocator> class vector_s00f4_baa0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;

    void DoInsertValue(T* position, const T& value);  // 0x00621fc0 (eastl::vector::DoInsertValue)
    void push_back();
    void erase(T* first, T* last);    // 0x00d73090
};
}
typedef eastl::vector_s00f4_baa0<SP::cBrushVertex_s00f4_baa0, eastl::sp_vector_allocator_s00f4_baa0> BrushVertexVector_s00f4_baa0;
SP::cBrushVertex_s00f4_baa0*  CopyVerticesForward(SP::cBrushVertex_s00f4_baa0* first, SP::cBrushVertex_s00f4_baa0* last, SP::cBrushVertex_s00f4_baa0* dest);          // 0x00f4b1d0
inline void* operator new(size_t, void* p) { return p; }
template <class T>
inline T* CopyBackward(T* first, T* last, T* resultEnd)
{
    while (last != first)
        *--resultEnd = *--last;
    return resultEnd;
}
class cTerrainEditor_s00f4_baa0 {
public:
    float GetRandom01();                                                              // 0x00f678d0
    void  ApplyBrush(SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo, int count,
                     SP::cRibbonBrushPoly* polys, int flags);                             // 0x00f6e120
    void  ApplyGlobalBrush(SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo,
                           int flags, float vary);                                    // 0x00f6df40
};
cTerrainEditor_s00f4_baa0* TerrainEditor_s00f4_baa0();                                                      // 0x00f48a70
class cTerrainBrushEffect_s00f4_baa0 {
public:
    void*                     vftable;                    // +0x00
    char                      pad04[0x0c - 0x04];         // +0x04
    cTerrainBrushDescription_s00f4_baa0* mDesc;                      // +0x0c
    bool                      mIsActive;                  // +0x10
    char                      pad11[0x9c - 0x11];         // +0x11
    float                     mOverallTime;               // +0x9c
    char                      padA0[0xbc - 0xa0];         // +0xa0
    float                     mVary;                      // +0xbc
    cTextureInstance_s00f4_baa0*         mpTexture;                  // +0xc0
    BrushVertexVector_s00f4_baa0         mRibbonBrushList;           // +0xc4

    void ApplyBrush(float intensity, int count, SP::cRibbonBrushPoly* polys,
                    const SP::cRibbonFalloffParams* params);                              // 0x00f4baa0
    void ApplyGlobalBrush(float vary, const SP::cRibbonFalloffParams* params);             // 0x00f4bcb0
    void Start(int a);                                                                // 0x00f4c2c0
    void Imprint(float intensity, int count, SP::cRibbonBrushPoly* polys,
                 const SP::cRibbonFalloffParams* params);                                 // 0x00f4b870
};
float gRealOne;               // _HK_REAL_ONE, 0x01485720

// ---- items of slice s00f4baa0 end

// ==== migrated from match/slices/s00f3fd90, s00f40d00, s00f41cf0, s00f42a50, s00f43830 ====
// Each former slice keeps its stand-in declarations in its own namespace so names cannot collide.
#include "sse_helpers.h"

namespace ns_f3fd90 {

struct Noun;
struct Entry;
struct C;

void* __stdcall FUN_00f3e8a0(int nounId);
void  __cdecl   FUN_00f3b710(void* e);
void* __stdcall SP_NounManager();
void  __cdecl   FUN_00efe5a0();
void  __cdecl   FUN_00eec2b0(void* a, void* b, int c, void* d, int e);
void  __cdecl   operator_delete(void* p);
void* __cdecl   FUN_00b18e00(void* p);
uint8_t __cdecl FUN_00c9e8e0(int a, void* b);
float __cdecl   FUN_00eed3f0(int a, float b, int c, int d, float* e);
void  __cdecl   FUN_00f21850(Noun* n, float* a, float* b, float* c, float* d, float* e);
void  __cdecl   FUN_00f3b5e0(void* p, float f);
struct UIntVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    void DoInsertKey4(uint32_t* pos, const uint32_t* value);
};
uint8_t __cdecl FUN_00f3b2f0(int a);
int __cdecl FUN_00ba28a0(void* n, int idx, int flag);

extern char DAT_01186577;
extern int  DAT_016c7aa4;
extern int  DAT_015ad298;

struct Vec3p {
    void* begin;
    void* end;
    void* cap;
    void dtor(void* b, void* e);
    void grow(void* a, void* b);
};
struct HTab {
    char pad[0x20];
    void find(void* out, void* key);
    void clear(void* key);
};
struct Entry38 {
    uint32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c, m30, m34;
    Entry38();
};

struct Noun {
    int      nounId;
    char     pad004[0x20 - 0x04];
    float    f20;
    int      i24;
    char     pad028[0x6e - 0x28];
    uint8_t  b6e;
    char     pad06f[0x70 - 0x6f];
    void*    arr70;
    void*    arr74;
    char     pad078[0x224 - 0x78];
    uint32_t flags;
    char     pad228[4];
    int      state;
    bool  m25ee0(); bool m25f20(); bool m25670(); bool m25680();
    char  m25730(); char m25370(); char m25490(); char m254d0();
    char  m25530(); int  m25750(); char m253f0(); char m27730();
    char  m25330(int x); char m25ed0(); char m253e0(); char m3b990();
    void* m_b18530();
};
struct Mgr { void* GetAvatar(); void RemoveNoun(void* n); };
struct Hdr { uint32_t lo : 30; uint32_t b30 : 1; uint32_t b31 : 1; };
struct Node { void* p0; void* p1; };
void __cdecl FUN_00adc970(Node* key, Node val);
struct Entry { Hdr hdr; Noun node; char tail[0x238 - 4 - sizeof(Noun)]; };
struct World {
    char    pad000[0x178];
    Vec3p   v38;
    char    pad184[0x238 - 0x184];
    int     n238;
    char    pad23c[0x2c10 - 0x23c];
    Vec3p   v238;
    char    pad2c1c[8];
    uint32_t n2c24;
};
struct EntryKey { uint32_t m_type, m_group, m_instance; };
struct Entry38List {
    Entry38* mpBegin;
    Entry38* mpEnd;
    Entry38* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entry38& back() { return *(mpEnd - 1); }
    void push_back() {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Entry38();
        else
            ((Vec3p*)this)->grow(mpEnd, &Entry38());
    }
};
struct C {
    char    pad000[0x10];
    World*  world;
    char    pad014[0x8c - 0x14];
    Noun*   m8c;
    HTab    h90;
    HTab    hB0;
    void* m3d780(Noun* n);
    char  m3b9e0(Noun* n, void* o, int x);
    void  m3ecb0(Noun* ent, Noun* n, void* buf);
    char  m3f110(Noun* ent, void* buf, Noun* n, Entry* e, int x);
    void  m3d900();
    void* m_f3e8a0(int nounId);
    int   m_f416b0(int a, int* ctx, int b, int c, int d, int e, int f, int g);
    char  FUN_00f3ff70(Noun* n);
    char  FUN_00f40090(Noun* n);
    bool  FUN_00f401a0();
    bool  FUN_00f40240(Noun* n, uint32_t* pstart);
    uint8_t FUN_00f40370();
    uint8_t FUN_00f40500(int idx, int* p, char flag);
    int   FUN_00f40ae0(void* e);
    void  FUN_00f40c20(uint32_t key, UIntVec* out);
};
uint32_t __stdcall ScenarioTutorials_GetActive();

// @ 0x00f40090
char C::FUN_00f40090(Noun* n)
{
    if (FUN_00f3ff70(n) == 0)
        n->flags |= 2;
    else
        n->flags &= ~2u;
    Noun* ent = (Noun*)m3d780(n);
    if (ent != 0) {
        Noun* o = (Noun*)FUN_00b18e00(ent);
        if (o != 0) {
            if (m3b9e0(n, o, 0) == 0)
                n->flags |= 0x10;
            else
                n->flags &= ~0x10u;
        }
        uint32_t f = n->flags;
        bool b = ((f >> 4) & 1) != 0 || ((f >> 1) & 1) != 0 || ((f >> 2) & 1) != 0;
        Noun* q = (Noun*)FUN_00b18e00(ent);
        q->b6e = b;
        void* vt = *(void**)q;
        void* rr = ((void*(__thiscall*)(void*))((void**)vt)[0xac / 4])(q);
        if (rr != 0) {
            if (!b) {
                *(uint32_t*)((char*)rr + 4) &= ~8u;
            } else {
                *(uint32_t*)((char*)rr + 4) |= 8u;
                *(uint8_t*)((char*)rr + 0x5c) = 1;
            }
        }
    }
    uint32_t f = n->flags;
    if (((f >> 4) & 1) == 0 && ((f >> 1) & 1) == 0 && ((f >> 2) & 1) == 0)
        return 1;
    return 0;
}

// @ 0x00f401a0
bool C::FUN_00f401a0()
{
    bool b = true;
    if (m8c != 0)
        b = (FUN_00f40090(m8c) != 0);
    World* w = world;
    Entry* e = (w->n2c24 < 0x3fffffff)
             ? (Entry*)(w->n2c24 * 0x238 + (int)w->v238.begin)
             : (Entry*)w->v238.end;
    Entry* end = (Entry*)w->v238.end;
    while (end != e) {
        bool r = (FUN_00f40090(&e->node) != 0);
        b = (b && r);
        for (;;) {
            uint32_t f = e->hdr.b30;
            e = (Entry*)((char*)e + 0x238);
            if (f) break;
            if (!e->hdr.b31) break;
        }
    }
    return b;
}

// @ 0x00f40240
bool C::FUN_00f40240(Noun* n, uint32_t* pstart)
{
    Noun* ent = (Noun*)m3d780(n);
    Noun* o = (Noun*)FUN_00b18e00(ent);
    char buf[12];
    m3ecb0(ent, n, buf);
    uint8_t b;
    if (o == 0)
        b = 1;
    else
        b = (uint8_t)m3b9e0(n, o, 0);
    if (b == 0)
        n->flags |= 0x10;
    else
        n->flags &= ~0x10u;
    b &= 1;
    if (ent != 0) {
        Noun* q = (Noun*)ent->m_b18530();
        if (q != 0 && q->m25ed0() != 0) {
            n->flags &= ~4u;
            return 1;
        }
    }
    Entry* e = (Entry*)world->v238.end;
    Entry* end = (Entry*)*pstart;
    while (e != end) {
        if (((n->flags >> 2) & 1) == 0 || ((e->node.flags >> 2) & 1) == 0) {
            if (m3f110(ent, buf, n, e, 0) == 0) {
                b = 0;
                n->flags |= 4;
                e->node.flags |= 4;
            }
        }
        for (;;) {
            uint32_t f = e->hdr.b30;
            e = (Entry*)((char*)e + 0x238);
            if (f) break;
            if (!e->hdr.b31) break;
        }
    }
    return b;
}

struct EntryIterator {
    Entry* m_current;
    EntryIterator(Entry* current) : m_current(current) {}
    static bool IsLast(const Entry* slot) { return slot->hdr.b30 != 0; }
    static bool IsEmpty(const Entry* slot) { return slot->hdr.b31 != 0; }
    __forceinline void Next() {
        do {
            const Entry* const current = m_current;
            ++m_current;
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
struct EntryTable {
    Entry*   m_begin;
    Entry*   m_end;
    uint32_t m_pad[3];
    uint32_t m_first;
    Entry* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    Entry* end() const { return m_end; }
};
inline EntryTable& GetEntries(World* world) { return *(EntryTable*)&world->v238; }

// @ 0x00f40370
uint8_t C::FUN_00f40370()
{
    bool result = true;
    if (Noun* const current = m8c)
        current->flags &= ~4u;
    {
        EntryIterator it(GetEntries(world).begin());
        for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next())
            it.m_current->node.flags &= ~4u;
    }
    if (m8c != 0) {
        EntryIterator first(GetEntries(world).begin());
        result &= FUN_00f40240(m8c, (uint32_t*)&first);
    }
    EntryIterator it(GetEntries(world).begin());
    for (Entry* const end = GetEntries(world).end(); end != it.m_current; it.Next()) {
        Noun* const node = &it.m_current->node;
        EntryIterator next(it);
        next.Next();
        result &= FUN_00f40240(node, (uint32_t*)&next);
    }
    if (*(int*)((char*)DAT_016c7aa4 + 0xcc) != 2)
        m3d900();
    return result;
}

static uint8_t tail_00f40500(Noun*& cur, char& result, int* p)
{
    if (cur == 0) return (uint8_t)result;
    if (cur->m25730()) { result = 1; return (uint8_t)result; }
    result = 0;
    p[0x61] = cur->m25750();
    return (uint8_t)result;
}
static uint8_t lab4063e_00f40500(Noun* nA, Noun*& cur, char& result, int* p)
{
    if (nA->m25730()) return (uint8_t)result;
    return tail_00f40500(cur, result, p);
}

// @ 0x00f40500
uint8_t C::FUN_00f40500(int idx, int* p, char flag)
{
    int idA = p[1];
    Noun* nA = (Noun*)m_f3e8a0(idA);
    Noun* nB = (Noun*)m_f3e8a0(p[2]);
    Noun* cur = nB;
    char result = 0;
    if (flag != 0 &&
        ((nA == 0 && idA != -2) ||
         ((nB == 0 && p[2] != -2) && ((p[0] == 9 || p[0] == 6) || p[0] == 10)))) {
        p[0x61] = 1;
        return 0;
    }
    if (nA != 0) {
        char* nd = (char*)(*(int*)((char*)nA + 0x70) + idx * 0x4e0);
        if (*nd == 0 || (p[0] != 1 && *(int*)((char*)nA + 0x24) == 1)) {
            p[0x61] = 2;
            return 0;
        }
        if (nd[2] != 0) {
            char c1 = nA->m25670();
            if (c1 == 0 || FUN_00f3b2f0(p[0]) == 0) {
                p[0x61] = 3;
                return 0;
            }
        }
    }
    switch (p[0]) {
    case 1:
        if (nA == 0) return (uint8_t)result;
        if (nA->m25490()) { result = 1; return (uint8_t)result; }
        result = 0; p[0x61] = nA->m25750(); return (uint8_t)result;
    case 2:
        if (nA == 0) return (uint8_t)result;
        if (nA->m25490()) return lab4063e_00f40500(nA, cur, result, p);
        result = 0; p[0x61] = nA->m25750(); return (uint8_t)result;
    case 3:
        if (nA == 0) return (uint8_t)result;
        if (nA->m25370()) return lab4063e_00f40500(nA, cur, result, p);
        result = 0; p[0x61] = nA->m25750(); return (uint8_t)result;
    case 4:
    case 5: {
        if (nA == 0 || nA->m25670() == 0) return (uint8_t)result;
        result = 1;
        cur = nA;
        if (FUN_00ba28a0(cur, idx, 0) != 5) return (uint8_t)result;
        result = 0; p[0x61] = 0x10; return (uint8_t)result;
    }
    case 6:
    case 10: {
        if (nA == 0) return (uint8_t)result;
        if (nA->m25490() == 0) result = 1;
        nA->m25490();
        nA->m25730();
        nA->m25730();
        nA->m25530();
        nA->m25530();
        if (m_f416b0(idx, p, p[1], 0, 1, 0, 0, 1) < 2)
            p[0x61] = 0x13;
        if (cur == 0) return (uint8_t)result;
        if (cur->m254d0()) {
            if (cur->m27730()) return (uint8_t)result;
            return tail_00f40500(cur, result, p);
        }
        if (cur->m25730() != 0) return tail_00f40500(cur, result, p);
        return (uint8_t)result;
    }
    case 7:
        if (nA == 0) return (uint8_t)result;
        if (nA->m25490()) return lab4063e_00f40500(nA, cur, result, p);
        return tail_00f40500(cur, result, p);
    case 8:
    case 9: {
        if (nA == 0) return (uint8_t)result;
        if (nA->m254d0()) {
            if (nA->m27730()) return (uint8_t)result;
            return tail_00f40500(cur, result, p);
        }
        if (nA->m25730()) return (uint8_t)result;
        if (p[0] == 9) {
            int e = *(int*)((char*)p + 0x18);
            if (e != 0 && nA->m25330(e) != 0) return (uint8_t)result;
        }
        return tail_00f40500(cur, result, p);
    }
    case 11:
        if (nA == 0) return (uint8_t)result;
        if (nA->m25370()) return lab4063e_00f40500(nA, cur, result, p);
        return tail_00f40500(cur, result, p);
    default:
        return (uint8_t)result;
    }
}

// @ 0x00f409a0
float __cdecl FUN_00f409a0(int* p, int a, float value, int b, float* out)
{
    if (*p == -2)
        return FUN_00eed3f0(a, value, b, 1, out);
    Noun* const info = (Noun*)(*(C**)((char*)DAT_016c7aa4 + 0x74))->m_f3e8a0(*p);
    if (info->m253f0()) {
        float lowest, highest, from, to, middle;
        FUN_00f21850(info, &lowest, &highest, &from, &to, &middle);
        const float result = SseClamp(value, lowest, highest);
        if (out != 0) {
            if (middle > value)
                *out = (value - from) / (middle - from + 0.0000152587890625f) * 0.5f;
            else {
                float share = (value - middle) / (to - middle + 0.0000152587890625f);
                share *= 0.5f;
                share += 0.5f;
                *out = share;
            }
        }
        return result;
    }
    return FUN_00eed3f0(a, value, b, 0, out);
}

// @ 0x00f40ae0
int C::FUN_00f40ae0(void* e)
{
    int result = -1;
    const int index = (*(Entry38List*)&world->v38).size();
    if (index < world->n238) {
        (*(Entry38List*)&world->v38).push_back();
        *(EntryKey*)&(*(Entry38List*)&world->v38).back() = *(const EntryKey*)e;
        if (m8c != 0)
            FUN_00f3b5e0((char*)m8c + 4, m8c->f20);
        result = index;
    }
    return result;
}

struct Node4e0_00f40bb0 { uint8_t flag; char pad[0x4df]; };
struct Obj_00f40bb0 {
    char pad[0x70];
    Node4e0_00f40bb0* mpBegin;
    Node4e0_00f40bb0* mpEnd;
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline Node4e0_00f40bb0& at(uint32_t i) { return mpBegin[i]; }
};
struct Castable_00f40bb0 {
    virtual void m0(); virtual void m1(); virtual void m2(); virtual void* Cast(uint32_t typeId);
};
// @ 0x00f40bb0
void __stdcall FUN_00f40bb0(int* a, void* b)
{
    if (!a) return;
    Obj_00f40bb0* obj = (Obj_00f40bb0*)FUN_00f3e8a0(*a);
    if (!obj) return;
    uint32_t u = ScenarioTutorials_GetActive();
    if (u >= obj->size()) return;
    _ReadWriteBarrier();
    Node4e0_00f40bb0* node = &obj->at(u);
    if (!b) return;
    void* r = ((Castable_00f40bb0*)b)->Cast(0x01186577);
    if (!r) return;
    *(uint8_t*)((char*)r + 0x78) = (node->flag == 0);
}

struct SlotHeader_s00f4_0c20 { uint32_t mIndex : 30; uint32_t mLast : 1; uint32_t mFree : 1; bool IsLast() const { return mLast; } bool IsFree() const { return mFree; } };
struct Slot_s00f4_0c20 { SlotHeader_s00f4_0c20 mHeader; int mNounId; uint32_t mNode[0x8c]; };
struct SlotIterator_s00f4_0c20 {
    Slot_s00f4_0c20* mpSlot;
    SlotIterator_s00f4_0c20(Slot_s00f4_0c20* slot) : mpSlot(slot) {}
    int* operator*() const { return &mpSlot->mNounId; }
    bool operator!=(const SlotIterator_s00f4_0c20& other) const { return mpSlot != other.mpSlot; }
    __forceinline SlotIterator_s00f4_0c20& operator++() {
        do { if ((mpSlot++)->mHeader.IsLast()) break; } while (mpSlot->mHeader.IsFree());
        return *this;
    }
};
struct SlotTable_s00f4_0c20 {
    char mPad00[0x2c10];
    Slot_s00f4_0c20* mpBegin;
    Slot_s00f4_0c20* mpEnd;
    char mPad2c18[0x2c24 - 0x2c18];
    uint32_t mFirstUsed;
    SlotIterator_s00f4_0c20 begin() { return mFirstUsed < 0x3fffffff ? mpBegin + mFirstUsed : mpEnd; }
    SlotIterator_s00f4_0c20 end() { return mpEnd; }
};
struct KeyVector_s00f4_0c20 : UIntVec {
    __forceinline void push_back(const uint32_t& value) {
        if (mpEnd < mpCap) { uint32_t* const slot = mpEnd++; if (slot) *slot = value; }
        else DoInsertKey4(mpEnd, &value);
    }
};
// @ 0x00f40c20
void C::FUN_00f40c20(uint32_t key, UIntVec* out)
{
    if (key == 0xfffffffeu) {
        ((KeyVector_s00f4_0c20*)out)->push_back((const uint32_t&)m8c);
        return;
    }
    SlotTable_s00f4_0c20* const table = (SlotTable_s00f4_0c20*)world;
    SlotIterator_s00f4_0c20 it = table->begin();
    const SlotIterator_s00f4_0c20 end = table->end();
    while (end != it) {
        const Noun& node = *(const Noun*)*it;
        if (node.nounId == (int)key)
            ((KeyVector_s00f4_0c20*)out)->push_back((uint32_t)&node);
        ++it;
    }
}

// @ 0x00f404d0
uint8_t __stdcall FUN_00f404d0(int nounId, int index)
{
    void* p = FUN_00f3e8a0(nounId);
    if (p)
        return *(uint8_t*)(*(int*)((char*)p + 0x70) + index * 0x4e0 + 2);
    return 0;
}

} // namespace ns_f3fd90

namespace ns_f40d00 {

extern void*  g_15ad298;
extern void*  g_16c7aa4;
extern int    DAT_016c87f8, DAT_016c87fc, DAT_016c8800;

struct Iter8   { void* node; void* bucket; };
struct NodeVec { void* begin; void* end; void* cap; };
struct Vec4z   { float x, y, z; int w; };

void* __cdecl  operator_new(int, const char*, int, int, int, int);
void  __cdecl  operator_del(void*);
void  __cdecl  FUN_00f47380(void*);
void* __cdecl  FUN_00b3d300();
void* __fastcall FUN_00b1fdb0(void*, int);
void  __fastcall FUN_00b227c0(void*, int, int);
void  __fastcall FUN_00b25fe0(void*, int);
void  __fastcall FUN_00b22960(void*, int);
void  __fastcall FUN_00b225d0(void*, int, void*);
void* __fastcall FUN_00b6ff20(void*, int, const void*);
void* __fastcall FUN_00b474c0(void*, int, const void*);
void* __cdecl  FUN_00b18e00(int);
void  __fastcall FUN_00e25bd0(void*, int, void*, void*);
void  __fastcall FUN_00e1c7f0(void*, int, void*);
void  __fastcall FUN_00aea5d0(void*, int, void*, void*);
void* __cdecl  FUN_00f20d20(void*);
void* __fastcall FUN_00f3d780(void*, int, void*);
void  __fastcall FUN_00f3ecb0(void*, int, void*, void*, void*);
char  __fastcall FUN_00f3f110(void*, int, void*, void*, void*, int);
void* __cdecl  FUN_00ae66d0(void*);
void  __fastcall FUN_00f3c120(void**, int, void*, int);
int   __fastcall FUN_00f3c160(int, int, int);
void  __fastcall FUN_00dfb850(int, int, int, int);
char  __fastcall FUN_00f3ff70(int, int, int);
char  __cdecl   FUN_00f3b420();
int   __cdecl   FUN_00eeca30(int);
struct SurfaceNodeOwner { void RemoveNode(int* node); };
struct SurfaceNodeSlots { void Recycle(int index); };
char  __fastcall FUN_00f3b9e0(int, int, int, int, int);
void* __cdecl  EA_Messaging_GetServer();
struct NodeMessageServer {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4();
    virtual void Post(int id, int value, int flags);
};
char  __fastcall FUN_00f3bbd0(void*, int, void*, int);
char  __fastcall FUN_00edfde0(void*, int);
void  __fastcall FUN_00f3da90(void*, int, void*, int);
void  __fastcall FUN_00f40bb0(void*, int, void*, void*);
bool  __fastcall FUN_00f40d00(int, int, void*, NodeVec*);
void* __cdecl  FUN_00efc910();
void* __cdecl  FUN_00efc520();
void* __cdecl  FUN_00f3fa20(void*, void*);
void  __fastcall FUN_00693230(void*, int, int, int);
void  __fastcall FUN_00961d60(void*, int, int, int);
void  __fastcall FUN_00645ed0(void*, int, Iter8*, const void*);
void  __fastcall FUN_001068380(void*, int, void*, Iter8);
void* __fastcall FUN_00473810(void*, int, int);
int   __cdecl  FUN_00ef1990(void*, void*, void*);
float __cdecl  FUN_00f3b440(float);
char  __fastcall FUN_00f40500(void*, int, void*, int, int);
char  __fastcall FUN_00f25ed0(void*, int);
char  __fastcall FUN_00f3e6d0(void*, int, void*, void*, int, int);
void* __fastcall FUN_006c0200(void*, int);
void* __cdecl  FUN_00401090();
void* __fastcall FUN_004df550(void*, int, int);
void  __fastcall FUN_00c222f0(void*, int, void*);
void  __fastcall FUN_004df3e0(void*, int, void*);
void* __cdecl  FUN_00ac8960(void*);
void* __cdecl  FUN_00ae6760(void*);
void* __cdecl  FUN_00b67740(void*);
void* __cdecl  FUN_00b67720(void*);
void  __fastcall FUN_00c37180(void*, int, void*, int);
struct SortedIntMap { void* FUN_00c797b0(void* pos, const void* value); };
void  __cdecl  FUN_00f3de30(int*);
void  __cdecl  FUN_00dfcb00(void*);
void  __cdecl  FUN_00dfb380();
bool  __fastcall FUN_00f40ed0(int, int, int, int, int, int);
int   __fastcall FUN_00f3e8a0(int, int, int);
void  __fastcall FUN_00f41890(int, int, int*);
unsigned* __cdecl eastl_lower_bound(unsigned* first, unsigned* last, const unsigned* key, unsigned char flag);

struct V20 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
             virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void q(); };
struct Vc { virtual void p0(); virtual void p1(); virtual void p2(); void f3e910(); };
struct Ecx { float f3e910(); char f3ff70(int); char f3b420(); int f3c160(int); int f314c0(); };

static inline void  vc0(void* o, int off) { ((void(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void* vcp0(void* o, int off) { return ((void*(__cdecl*)(void*))((void**)*(void***)o)[off/4])(o); }
static inline void  vcv1(void* o, int off, int a) { ((void(__cdecl*)(void*,int))((void**)*(void***)o)[off/4])(o,a); }
static inline void  vcv3(void* o, int off, int a, int b, int c) { ((void(__cdecl*)(void*,int,int,int))((void**)*(void***)o)[off/4])(o,a,b,c); }
static inline char  vc_c(void* o, int off) { return ((char (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void  vc_v(void* o, int off) { ((void (__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p(void* o, int off) { return ((void*(__fastcall*)(void*,int))(*(void***)o)[off/4])(o,0); }
static inline void* vc_p1(void* o, int off, int a) { return ((void*(__fastcall*)(void*,int,int))(*(void***)o)[off/4])(o,0,a); }

struct TimerArg { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
// @ 0x00f40ea0
int __fastcall FUN_00f40ea0(void* self, int dummy, int* arg) {
    (void)dummy;
    ((TimerArg*)arg)->v8();
    float f = ((Ecx*)self)->f3e910();
    if (f < 1.0f) return 1;
    return 0;
}

struct C_00dfb850 { void FUN_00dfb850(unsigned int, unsigned int); };
struct C_00f3c160 { int FUN_00f3c160(unsigned int); };
struct C_00f40ed0 { int FUN_00f40ed0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f3b9e0 { int FUN_00f3b9e0(unsigned int, unsigned int, unsigned int); };
struct C_00f3ff70 { int FUN_00f3ff70(unsigned int); };

// @ 0x00f410f0
extern "C" int __fastcall FUN_00f410f0(char* self, int edx_unused, int a4)
{
    int t1001; int t1003; int t1004; int t1007; int t1008; int t1009;
    int t1013; int t1014; int t1016; int t1017; int t1021; int t1025;
    int t1026; int t1027; int t1028; int t1029; int t1030; int t1032;
    t1001 = (int)((int)(a4));
    t1003 = (int)(t1001);
    t1004 = (int)(t1003 * (int)568);
    t1007 = (int)((int)(self));
    t1008 = (int)(t1004 + (int)*(int*)((char*)(t1007)));
    t1009 = (int)(*(int*)((char*)(t1008) + 528));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            FUN_00f47380((void*)(t1009));
        }
    }
    t1013 = (int)(*(int*)((char*)(t1008) + 48));
    t1014 = (int)(*(int*)((char*)(t1008) + 44));
    t1016 = (int)(t1008 + (int)44);
    t1017 = (int)(t1016);
    ((C_00dfb850*)(t1017))->FUN_00dfb850((unsigned int)(t1014), (unsigned int)(t1013));
    t1021 = (int)(*(int*)((char*)(t1016)));
    if (t1021 != (int)0) {
        if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
            FUN_00f47380((void*)(t1021));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1007) + 24));
    t1026 = (int)(*(int*)((char*)(t1008)));
    t1027 = (int)(t1026 & (int)(-1073741824));
    t1028 = (int)(t1025 & (int)1073741823);
    t1029 = (int)(t1027 | t1028);
    t1030 = (int)(t1029 | (int)(-2147483648));
    *(int*)((char*)(t1008)) = (int)(t1030);
    *(int*)((char*)(t1007) + 24) = (int)(t1001);
    if ((int)*(int*)((char*)(t1007) + 20) == t1001) {
        t1032 = (int)(t1007);
        t1028 = (int)((C_00f3c160*)(t1032))->FUN_00f3c160((unsigned int)(t1001));
        *(int*)((char*)(t1007) + 20) = (int)(t1028);
    }
    return (int)(t1028);
}

// @ 0x00f41180
struct NodePosition { int x, y, z; };
struct SurfaceNode {
    uint32_t     m_bits;
    int          m_id;
    NodePosition m_position;
    char         m_pad14[0x238 - 0x14];
};
struct SurfaceNodeTable {
    SurfaceNode* m_begin;
    SurfaceNode* m_end;
    uint32_t     m_pad[3];
    uint32_t     m_first;
    SurfaceNode* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    SurfaceNode* end() const { return m_end; }
};
struct ForwardTag {};
typedef int (__cdecl *CountNodesFn)(SurfaceNode* first, SurfaceNode* last, ForwardTag);
struct PositionList { NodePosition* m_begin; void resize(int count); };
struct SurfaceNodeIterator {
    SurfaceNode* m_current;
    SurfaceNodeIterator(SurfaceNode* current) : m_current(current) {}
    static bool IsLast(const SurfaceNode* slot) { return ((slot->m_bits >> 30) & 1) != 0; }
    static bool IsEmpty(const SurfaceNode* slot) { return ((slot->m_bits >> 31) & 1) != 0; }
    __forceinline void Next() {
        do {
            const SurfaceNode* const current = m_current;
            ++m_current;
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
void __fastcall FUN_00f41180(int self, int, NodeVec* out)
{
    const char* const current = *(const char**)(self + 0x8c);
    const SurfaceNodeTable& nodes = *(const SurfaceNodeTable*)(*(char**)(self + 0x10) + 0x2c10);
    ForwardTag tag;
    ((PositionList*)out)->resize(((CountNodesFn)FUN_00ef1990)(nodes.begin(), nodes.end(), tag) + (current != 0));
    int count = 0;
    SurfaceNodeIterator it(nodes.begin());
    for (SurfaceNode* const end = nodes.end(); end != it.m_current; it.Next())
        ((NodePosition*)out->begin)[count++] = it.m_current->m_position;
    if (current != 0)
        ((NodePosition*)out->begin)[count] = *(const NodePosition*)(current + 4);
}

// @ 0x00f41270
bool __fastcall FUN_00f41270(int self, int dummy, int* out) {
    (void)dummy;
    int result = 0;
    bool ready = true;
    if (*(int*)((char*)g_16c7aa4 + 0xcc) != 1) { result = 1; ready = false; }
    else if (*(int*)(self + 0x18) != 0) { ready = false; }
    else if (*(int*)(self + 0x8c) == 0) { result = 2; ready = false; }
    else if (!((Ecx*)self)->f3ff70(*(int*)(self + 0x8c))) { result = 3; ready = false; }
    else if (*(int*)(self + 0x4c) == *(int*)(self + 0x50)) { result = 4; ready = false; }
    else if (!((Ecx*)self)->f3b420() && !*(char*)(self + 0x85)) { result = 5; ready = false; }
    if (!ready && out) *out = result;
    return ready;
}

// @ 0x00f41300
void __fastcall FUN_00f41300(int self) {
    if (*(int*)((char*)g_16c7aa4 + 0xcc) == 1) {
        ((void(__fastcall*)(void*,int,int))(*(void***)g_15ad298)[0x20/4])(g_15ad298, 0, 0);
    }
    FUN_00693230((char*)self + 0x90, 0, *(int*)((char*)self + 0x94), *(int*)((char*)self + 0x98));
    *(int*)((char*)self + 0x9c) = 0;
    FUN_00961d60((char*)self + 0xb0, 0, *(int*)((char*)self + 0xb4), *(int*)((char*)self + 0xb8));
    *(int*)((char*)self + 0xbc) = 0;
    int node = *(int*)((char*)self + 0x8c);
    if (node) {
        int v = *(int*)(node + 0x20c);
        if (v && *(int*)(v - 4)) FUN_00f47380((void*)v);
        FUN_00dfb850(node + 0x28, 0, *(int*)(node + 0x28), *(int*)(node + 0x2c));
        v = *(int*)(node + 0x28);
        if (v && *(int*)(v - 4)) FUN_00f47380((void*)v);
        FUN_00f47380((void*)node);
        *(int*)((char*)self + 0x8c) = 0;
    }
    FUN_00b227c0(FUN_00b3d300(), 0, 0x0e9cb8ba);
    FUN_00b227c0(FUN_00b3d300(), 0, 0x074e0069);
    FUN_00b227c0(FUN_00b3d300(), 0, 0x07b38ba7);
    FUN_00b25fe0(FUN_00b3d300(), 0);
    FUN_00b22960(FUN_00b3d300(), 0);
}

// @ 0x00f41420
extern "C" bool __fastcall FUN_00f41420(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1001; int t1004; int t1007; int t1008; int t1011; int t1014; int t1017;
    int t1020; int t1021; int t1022; int t1023; int t1026;
    bool t1030;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1007 = (int)FUN_00eeca30((unsigned int)(t1001));
    if (t1007 != (int)0) {
        t1008 = (int)(t1004);
        t1011 = (int)((C_00f3b9e0*)(t1008))->FUN_00f3b9e0((unsigned int)(t1001), (unsigned int)(t1007), (unsigned int)((int)0));
        if ((unsigned char)(t1011) == (unsigned char)0) {
            *(int*)((char*)(t1001) + 548) |= (int)16;
            return 0;
        }
        *(int*)((char*)(t1001) + 548) &= (int)(-17);
    }
    t1014 = (int)(t1004);
    t1017 = (int)((C_00f3ff70*)(t1014))->FUN_00f3ff70((unsigned int)(t1001));
    if ((unsigned char)(t1017) == (unsigned char)0) {
        *(int*)((char*)(t1001) + 548) |= (int)2;
        return 0;
    }
    t1020 = (int)((int)(a16));
    t1021 = (int)((int)(a12));
    t1022 = (int)((int)(a8));
    *(int*)((char*)(t1001) + 548) &= (int)(-3);
    t1023 = (int)(t1004);
    t1026 = (int)((C_00f40ed0*)(t1023))->FUN_00f40ed0((unsigned int)(t1001), (unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
    if ((unsigned char)(t1026) == (unsigned char)0) {
        *(int*)((char*)(t1001) + 548) |= (int)4;
        return 0;
    }
    *(int*)((char*)(t1001) + 548) &= (int)(-5);
    t1030 = true;
    return (bool)(t1030);
}

struct SNInfoW { char pad[4]; unsigned flags; char pad8[0x54]; char m5c; };
struct SNInfo { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
                virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
                virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
                virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
                virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
                virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
                virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
                virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
                virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
                virtual void va0(); virtual void va4(); virtual void va8();
                virtual SNInfoW* GetW(); char pad[0x6a]; char m6e; };
SNInfo* __cdecl SNInfoOf(void* noun);
struct SNFlags {
    unsigned v;
    bool Test(int bit) const { return (v >> bit) & 1; }
    void Set(unsigned mask, bool on) { if (on) v |= mask; else v &= ~mask; }
    bool Any() const { return Test(4) || Test(1) || Test(2); }
};
struct SNNode {
    char IsHidden();
    char pad[0x224];
    SNFlags mFlags;
    unsigned mKey;
};
struct SNSlot { SNFlags mHead; SNNode mNode; char pad[0x238 - 4 - sizeof(SNNode)]; };
struct SNStore { char pad[0x2c10]; SNSlot* mBegin; SNSlot* mEnd; char pad2[0xc]; unsigned mFirst;
    SNSlot* begin() { SNSlot* r; unsigned i = mFirst; if (i < 0x3fffffff) r = mBegin + i; else r = mEnd; return r; }
    SNSlot* end() { return mEnd; } };
struct SNAvatars { void* GetAvatar(); };
SNAvatars* __cdecl SNAvatarMgr();
struct SNHashNode { unsigned key; void* value; };
struct SNIter { SNHashNode* node; SNHashNode** bucket; };
struct SNHash { void* pad; SNHashNode** mBuckets; unsigned mBucketCount;
    SNIter* find(SNIter* out, const unsigned* key);
    void* Lookup(const unsigned& key) {
        void* r = 0; SNIter it; find(&it, &key);
        if (mBuckets[mBucketCount] != it.node) r = it.node->value;
        return r;
    } };
struct SNRegistry {
    char pad[0x10];
    SNStore* mStore;
    char pad14[0x8c - 0x14];
    SNNode* mCurrent;
    char pad90[0xb0 - 0x90];
    SNHash mNouns;
    char Validate(SNNode* node, int a, int b, int c);
    void* NounOf(SNNode* node);
    char ShowNoun(void* noun, bool show);
    bool RefreshAll();
};
// @ 0x00f414b0
bool SNRegistry::RefreshAll()
{
    bool okAll = true;
    if (mCurrent && mCurrent->mFlags.Test(2)) {
        char ok = Validate(mCurrent, 0, 0, 0);
        mCurrent->mFlags.Set(4, !ok);
        void* noun = NounOf(mCurrent);
        if (noun) ShowNoun(noun, mCurrent->IsHidden() == 0);
        okAll = ok != 0;
    }
    SNSlot* p = mStore->begin();
    SNSlot* end = mStore->end();
    while (end != p) {
        SNNode* node = &p->mNode;
        if (node->mFlags.Test(2)) {
            char ok = Validate(node, 0, 0, 0);
            node->mFlags.Set(4, !ok);
            void* noun;
            if (node == mCurrent) noun = SNAvatarMgr()->GetAvatar();
            else noun = mNouns.Lookup(node->mKey);
            if (noun) {
                bool hide = node->mFlags.Any() == false;
                SNInfo* info = SNInfoOf(noun);
                info->m6e = !hide;
                SNInfoW* w = info->GetW();
                if (w) {
                    if (!hide) { w->flags |= 8; w->m5c = 1; }
                    else w->flags &= ~8u;
                }
            }
            okAll = okAll && ok != 0;
        }
        do { SNSlot* cur = p++; if (cur->mHead.Test(30)) break; } while (p->mHead.Test(31));
    }
    return okAll;
}

// @ 0x00f416b0
int __fastcall FUN_00f416b0(void* self, int dummy, int a1, int* a2, int a3, int a4,
                            int a5, int a6, int* a7, int a8) {
    (void)dummy;
    int count = 0;
    int bVar2;
    int t = *a2;
    if (t == 4 || t == 5 || t == 0x0b) bVar2 = 0;
    else {
        int n = FUN_00f3e8a0((int)self, 0, a3);
        if (n == 0 || *(char*)(a1 * 0x4e0 + 2 + *(int*)(n + 0x70)) == 0) bVar2 = 1;
        else bVar2 = 0;
    }
    if ((char)a5 == 0 && FUN_00f40500(self, 0, a2, a1, a8) == 0) return 0;
    int bVar1;
    {
        int n = FUN_00f3e8a0((int)self, 0, a3);
        if (n == 0 || FUN_00f25ed0((void*)n, 0) == 0 || (char)a6 != 0) bVar1 = 0;
        else bVar1 = 1;
    }
    NodeVec vec; vec.begin = 0; vec.end = 0; vec.cap = 0;
    bool found = FUN_00f40d00((int)self, 0, (void*)a3, &vec);
    if (a7) *(char*)a7 = found;
    int n = (int)((char*)vec.end - (char*)vec.begin) >> 2;
    if (n >= 1) {
        int i = 0;
        do {
            if (FUN_00f3e6d0(self, 0, ((void**)vec.begin)[i], a2, a1, a4)) {
                if (bVar1 && bVar2) { count = 0x7fffffff; break; }
                count++;
            }
            i++;
        } while (i < n);
    }
    for (void** q = (void**)vec.begin; q < (void**)vec.end; q++)
        if (*q) vc_v(*q, 0x04);
    if (vec.begin && *(int*)((char*)vec.begin - 4)) FUN_00f47380(vec.begin);
    return count;
}

void  __fastcall FUN_00f40bb0b(void*, int, void*, void*);

// @ 0x00f41820
void __fastcall FUN_00f41820(int self, int dummy, int* node) {
    (void)dummy;
    int id = *node;
    ((SurfaceNodeOwner*)self)->RemoveNode(node);
    if (id == -2) {
        int* position = (int*)(*(int*)(self + 0x10) + 0x150);
        position[0] = DAT_016c87f8;
        position[1] = DAT_016c87fc;
        position[2] = DAT_016c8800;
    } else {
        ((SurfaceNodeSlots*)(*(int*)(self + 0x10) + 0x2c10))->Recycle(node[0x8a]);
    }
    NodeMessageServer* srv = (NodeMessageServer*)EA_Messaging_GetServer();
    srv->Post(0x7311ff7, id, 0);
}

struct RecordNode { int mIndex; int mValue; RecordNode* mpNext; };
struct RecordIterator {
    RecordNode*  mpNode;
    RecordNode** mpBucket;
    __forceinline void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    __forceinline void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};
struct RecordMap {
    int          m_00;
    RecordNode** mpBucketArray;
    unsigned     mnBucketCount;
    __forceinline RecordIterator begin() const {
        RecordIterator i; i.mpNode = *mpBucketArray; i.mpBucket = mpBucketArray;
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    __forceinline RecordIterator end() const {
        RecordIterator i; i.mpNode = mpBucketArray[mnBucketCount]; i.mpBucket = mpBucketArray + mnBucketCount;
        return i;
    }
};
struct SurfaceRecord { int m_00; int mNounId; char m_pad[0x230]; };
struct SurfaceRecords { char m_pad[0x2c10]; SurfaceRecord* mpRecords; };
struct NounRecordOwner {
    char            m_pad00[0x10];
    SurfaceRecords* mpScenario;
    char            m_pad14[0x9c];
    RecordMap       mRecords;
};
// @ 0x00f41a10
void __fastcall FUN_00f41a10(int self, int dummy, int id)
{
    (void)dummy;
    if (!((int(__thiscall*)(int, int))FUN_00f3e8a0)(self, id))
        return;
    NounRecordOwner* const owner = (NounRecordOwner*)self;
    for (RecordIterator it = owner->mRecords.begin(), end = owner->mRecords.end(); it.mpNode != end.mpNode; it.increment()) {
        int* const noun = &owner->mpScenario->mpRecords[it.mpNode->mIndex].mNounId;
        if (*noun == id)
            ((void(__thiscall*)(int, int*))FUN_00f41890)(self, noun);
    }
}

// @ 0x00f40d00
bool __fastcall FUN_00f40d00(int self, int dummy, void* id, NodeVec* vec) {
    (void)dummy;
    bool found = 0;
    FUN_00e25bd0(vec, 0, vec->begin, vec->end);
    if (id == (void*)0xfffffffe) {
        void* av = FUN_00b1fdb0(FUN_00b3d300(), 0);
        if (av && vc_c(av, 0x2c) == 0) {
            void* ref = av;
            vc_v(av, 0x00);
            FUN_00e1c7f0(vec, 0, &ref);
            if (ref) vc_v(ref, 0x04);
        }
        return 1;
    }
    int* mgr = *(int**)(self + 0x10);
    unsigned cnt = *(unsigned*)((char*)mgr + 0x2c24);
    unsigned char* endp = *(unsigned char**)((char*)mgr + 0x2c14);
    unsigned char* p = (cnt < 0x3fffffff)
        ? (unsigned char*)(cnt * 0x238 + *(int*)((char*)mgr + 0x2c10))
        : endp;
    if (p == endp) return found;
    for (;;) {
        if (*(void**)(p + 4) == id) {
            found = 1;
            void* n = FUN_00f3d780((void*)self, 0, p + 4);
            if (n) {
                void* w = vc_p1(n, 0x0c, 0x175cdc9);
                if (w && *(int*)((char*)w + 0x38) == 9) n = FUN_00f20d20(n);
            }
            if (n && vc_c(n, 0x2c) == 0) {
                void* ref = n;
                vc_v(n, 0x00);
                if (vec->end < vec->cap) {
                    void** slot = (void**)vec->end;
                    vec->end = slot + 1;
                    if (slot) { *slot = n; vc_v(n, 0x00); }
                } else {
                    FUN_00aea5d0(vec, 0, vec->end, &ref);
                    n = ref;
                }
                if (n) vc_v(n, 0x04);
            }
        }
        for (;;) {
            unsigned f = *(unsigned*)p;
            p += 0x238;
            if ((f >> 30) & 1) break;
            if ((*(unsigned*)p >> 31) & 1) continue;
            break;
        }
        if (p == endp) break;
    }
    return found;
}

// @ 0x00f40ed0
bool __fastcall FUN_00f40ed0(int self, int dummy, int a, int b, int c, int d) {
    (void)dummy;
    int flagB = (b != 0);
    int node = (int)FUN_00f3d780((void*)self, 0, (void*)a);
    if (!node) return 1;
    void* info = FUN_00b18e00(node);
    Vec4z xf; xf.w = 0;
    FUN_00f3ecb0((void*)self, 0, (void*)a, (void*)node, &xf);
    int cur = *(int*)(self + 0x8c);
    if (cur && a != cur && cur != b && ((char)c == 0 || *(char*)(cur + 0x208) == 0)) {
        char ok;
        if ((char)d == 0) {
            ok = FUN_00f3f110(info, 0, &xf, (void*)a, (void*)cur, flagB);
        } else {
            Vec4z xf2; xf2.w = 0;
            void* n2 = FUN_00f3d780((void*)self, 0, (void*)cur);
            void* i2 = FUN_00b18e00((int)n2);
            void* v = FUN_00ae66d0(i2);
            FUN_00f3ecb0((void*)self, 0, (void*)cur, v, &xf2);
            ok = FUN_00f3f110(i2, 0, &xf2, (void*)cur, (void*)a, flagB);
        }
        if (!ok) return 0;
    }
    if (!info) return 1;
    int* mgr = *(int**)(self + 0x10);
    unsigned cnt = *(unsigned*)((char*)mgr + 0x2c24);
    unsigned char* endp = *(unsigned char**)((char*)mgr + 0x2c14);
    unsigned char* cursor = (cnt < 0x3fffffff)
        ? (unsigned char*)(cnt * 0x238 + *(int*)((char*)mgr + 0x2c10))
        : endp;
    if (cursor == endp) return 1;
    for (;;) {
        unsigned char* np = cursor + 4;
        int skip = 0;
        if (a == (int)np || (int)np == b) skip = 1;
        else if ((char)c != 0 && *(char*)(np + 0x208) != 0) skip = 1;
        if (!skip) {
            char ok;
            if ((char)d == 0) {
                ok = FUN_00f3f110(info, 0, &xf, (void*)a, np, flagB);
            } else {
                Vec4z xf2; xf2.w = 0;
                void* n2 = FUN_00f3d780((void*)self, 0, np);
                void* i2 = FUN_00b18e00((int)n2);
                void* v = FUN_00ae66d0(i2);
                FUN_00f3ecb0((void*)self, 0, np, v, &xf2);
                if ((char)c != 0 && *(char*)(np + 0x208) != 0) ok = 1;
                else ok = FUN_00f3f110(i2, 0, &xf2, np, (void*)a, flagB);
            }
            if (!ok) return 0;
        }
        void* old;
        FUN_00f3c120((void**)&cursor, 0, &old, 0);
        if (endp == cursor) break;
    }
    return 1;
}

// @ 0x00f41890
void __fastcall FUN_00f41890(int self, int dummy, int* node) {
    (void)dummy;
    void* noun = (void*)FUN_00f3e8a0(self, 0, node[0]);
    *(float*)((char*)node + 0x20) = FUN_00f3b440(*(float*)((char*)node + 0x24));
    Iter8 it;
    FUN_00645ed0((void*)(self + 0xb0), 0, &it, (char*)node + 0x228);
    if (it.node == (void*)(*(int*)(self + 0xb4) + *(int*)(self + 0xb8) * 4)) return;
    if (FUN_00efc910() == (void*)node) {
        ((void(__fastcall*)(void*,int,int))(*(void***)g_15ad298)[0x20/4])(g_15ad298, 0, 0);
    }
    void* obj = *(void**)((char*)it.node + 4);
    if (obj) {
        void* a = vc_p1(obj, 0x0c, 0x175cdc9);
        if (a && *(void**)((char*)a + 0x54)) {
            FUN_00b225d0(FUN_00b3d300(), 0, *(void**)((char*)a + 0x54));
            void* n2 = *(void**)((char*)a + 0x54);
            if (n2) { *(int*)((char*)a + 0x54) = 0; vc_v(n2, 0x04); }
        }
    }
    Iter8 it2;
    FUN_00645ed0((void*)(self + 0x90), 0, &it2, &node);
    FUN_001068380((void*)(self + 0x90), 0, &it, it2);
    FUN_00b225d0(FUN_00b3d300(), 0, obj);
    void* r = FUN_00f3fa20(noun, FUN_00efc520());
    int* slot = (int*)FUN_00b6ff20((void*)(self + 0xb0), 0, (char*)node + 0x228);
    int old = *slot;
    if ((int)r != old) {
        if (r) vc_v(r, 0x00);
        *slot = (int)r;
        if (old) vc_v((void*)old, 0x04);
    }
    int* p = (int*)FUN_00b474c0((void*)(self + 0x90), 0, &it);
    *p = *(int*)((char*)node + 0x228);
    FUN_00f3da90((void*)self, 0, node, 1);
    FUN_00f40bb0((void*)self, 0, node, r);
}

// @ 0x00f41bb0
void __fastcall FUN_00f41bb0(void* self, int dummy, int unused, void* arg) {
    (void)dummy; (void)unused;
    if (self) {
        void* w = vc_p1(self, 0x0c, 0x175cdc9);
        if (w && *(int*)((char*)w + 0x38) == 9) return;
    }
    int id = (int)vc_p(self, 0x20);
    switch (id) {
    case 0x18eb45e: {
        void* o = FUN_00ac8960(self);
        void* p = FUN_004df550(FUN_00401090(), 0, (int)arg);
        if (!p) return;
        FUN_00c222f0(o, 0, p);
        if (!((*(unsigned*)((char*)o + 0xb58) >> 9) & 1)) return;
        FUN_004df3e0(FUN_00401090(), 0, p);
        return;
    }
    case 0x070703b3: {
        void* o = FUN_00b67720(self);
        void* sub = (char*)o + 0x34;
        ((void(__fastcall*)(void*,int,int))(*(void***)sub)[0x94/4])(sub, 0, (int)arg);
        return;
    }
    case 0x018c6de8: {
        void* o = FUN_00ae6760(self);
        void* sub = (char*)o + 0x34;
        ((void(__fastcall*)(void*,int,int))(*(void***)sub)[0x94/4])(sub, 0, (int)arg);
        return;
    }
    case 0x018ebadc: {
        void* o = FUN_00b67740(self);
        FUN_00c37180(o, 0, arg, 1);
        return;
    }
    default: break;
    }
    FUN_00f41890((int)arg, 0, (int*)FUN_006c0200(self, 0));
}

} // namespace ns_f40d00

namespace ns_f41cf0 {

struct cGameNounManager_s00f42580 { void* GetAvatar(); };
void* __cdecl SP_NounManager();
void __cdecl FUN_00f41bb0_impl(void** pSelf, void* avatar, void** pV);
static __declspec(noinline) void __cdecl FUN_00f41bb0(void* self, void* avatar, void* v)
{
    if (avatar)
        FUN_00f41bb0_impl(&self, *(void**)avatar, &v);
}
struct V3 { int a, b, c; };

struct RefObj { virtual void vt0(); virtual void vt1(); };
struct RefCnt {
    virtual void destroy(int flag);
    int mnRef;
};
void __cdecl SubEf29c0();
void __cdecl RemoveHandler(void* h, int a, int b, int c, int d);
struct GlobalList {
    void*  begin;
    void*  end;
    char   pad08[0x14 - 0x08];
    int    f14;
    int    f18;
    char   pad1c[0x20 - 0x1c];
    char   f20;
    char   pad21[0x24 - 0x21];
    void*  f24;
    void erase(void* first, void* last);
};
extern GlobalList g_globalList;

struct ScenarioObj {
    char     pad00[0x10];
    void*    mpManager;
    char     pad14[0x8c - 0x14];
    void*    mpField8c;
    char     pad90[0xd0 - 0x90];
    void*    mpFieldD0;
    void*    mpFieldD4;
    int      mFieldD8;
    int      mFieldDC;
    int      mFieldE0;
    int      mFieldE4;
    void Sub_00f41300();
    void Sub_00f3c420();
    void f_41cf0();
    void f_42580(void* v);
};

// @ 0x00f41cf0
void ScenarioObj::f_41cf0()
{
    Sub_00f41300();
    Sub_00f3c420();
    if (mpManager != 0) {
        void* p = mpManager;
        mpManager = 0;
        ((RefObj*)p)->vt1();
    }
    if (mpFieldD0 != 0) {
        RefCnt* rc = (RefCnt*)mpFieldD0;
        mpFieldD0 = 0;
        int n = rc->mnRef - 1;
        rc->mnRef = rc->mnRef - 1;
        if (n == 0) {
            rc->mnRef = 1;
            _ReadWriteBarrier();
            rc->destroy(1);
        }
    }
    g_globalList.f14 = 0;
    g_globalList.erase(g_globalList.begin, g_globalList.end);
    g_globalList.f18++;
    g_globalList.f20 = 1;
    if (g_globalList.f24 != 0) {
        void* p = g_globalList.f24;
        g_globalList.f24 = 0;
        ((RefObj*)p)->vt1();
    }
    SubEf29c0();
    if (mpFieldD4 != 0) {
        void* h = mpFieldD4;
        mpFieldD4 = 0;
        RemoveHandler(h, mFieldD8, mFieldDC, mFieldE0, mFieldE4);
    }
}

// @ 0x00f42580
void ScenarioObj::f_42580(void* v)
{
    *(V3*)((char*)mpManager + 0x130) = *(V3*)v;
    if (mpField8c != 0)
        FUN_00f41bb0(this, ((cGameNounManager_s00f42580*)SP_NounManager())->GetAvatar(), v);
}

struct Vec44 {
    char*    mpBegin;
    char*    mpEnd;
    char*    mpCapacity;
    char     mAllocator[4];
    void assign(unsigned n, const void* value);
};
struct AssignRecord { int m[0x11]; };
struct AssignTag {};
void AssignFill(AssignRecord* first, AssignRecord* last, const AssignRecord& value);
void AssignUninitFillN(AssignRecord* first, unsigned n, const AssignRecord& value, AssignTag);
void AssignFillN(AssignRecord* first, unsigned n, const AssignRecord& value);
static __forceinline void AssignUninitFill(AssignRecord* first, unsigned n, const AssignRecord& value)
{
    AssignTag tag;
    AssignUninitFillN(first, n, value, tag);
}
struct AssignVector {
    AssignRecord *mpBegin, *mpEnd, *mpCapacity;
    int mAllocator[2];
    AssignVector(unsigned n, const AssignRecord& value, const int* allocator);
    ~AssignVector();
    void swap(AssignVector& x);
    void erase(AssignRecord* first, AssignRecord* last);
    __forceinline void DoAssignValues(unsigned n, const AssignRecord& value)
    {
        if (n > (unsigned)(mpCapacity - mpBegin)) {
            AssignVector temp(n, value, mAllocator);
            swap(temp);
        } else if (n > (unsigned)(mpEnd - mpBegin)) {
            AssignFill(mpBegin, mpEnd, value);
            AssignUninitFill(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
            mpEnd += n - (unsigned)(mpEnd - mpBegin);
        } else {
            AssignFillN(mpBegin, n, value);
            erase(mpBegin + n, mpEnd);
        }
    }
};

// @ 0x00f42670
void Vec44::assign(unsigned n, const void* value)
{
    ((AssignVector*)this)->DoAssignValues(n, *(const AssignRecord*)value);
}

} // namespace ns_f41cf0

namespace ns_f43830 {

extern "C" int __stdcall FUN_00f3be60(unsigned int);
struct C_00f43740 { int FUN_00f43740(unsigned int); };

// @ 0x00f43830
extern "C" int __stdcall FUN_00f43830(int a4, int a8)
{
    int t1000;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1016;
    int t1017;
    t1000 = (int)((int)(a4));
    t1004 = (int)FUN_00f3be60((unsigned int)(t1000));
    if (t1004 != (int)0) {
        t1006 = (int)((int)(a8));
        if (t1006 >= (int)0) {
            t1007 = (int)(*(int*)((char*)(t1004) + 136));
            t1008 = (int)(t1007 - (int)*(int*)((char*)(t1004) + 132));
            t1009 = (int)(t1004 + (int)132);
            t1004 = (int)(t1008 / (int)392);
            if (t1006 < t1004) {
                t1016 = (int)(t1006 * (int)392);
                t1017 = (int)(t1016 + (int)*(int*)((char*)(t1009)));
                t1004 = (int)((C_00f43740*)(t1009))->FUN_00f43740((unsigned int)(t1017));
            }
        }
    }
    return (int)(t1004);
}

} // namespace ns_f43830

namespace ns_f42a50 {

void* __cdecl eastl_alloc(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);

struct T34 {
    char  pad00[0x1c];
    char* mpSub;
    char  pad20[0x34 - 0x20];
    T34*  ConstructDefault();
    void  Construct(const T34&) throw();
};
struct Vec34 {
    T34* mpBegin; T34* mpEnd; T34* mpCapacity; char alloc[4];
    T34* insert(T34* pos, const T34& value);
    void DoInsert(T34* pos, const T34& value);
    void DoAssign(T34* pos, uint32_t n, const T34& value);
    void eraseRange(T34* first, T34* last);
    void resize(uint32_t n);
};

// @ 0x00f42dc0
T34* Vec34::insert(T34* pos, const T34& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        T34* p = mpEnd++;
        if (p != 0)
            p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

struct T4e0 { char pad[0x4e0]; void Construct(const T4e0&) throw(); };
struct Vec4e0 {
    T4e0* mpBegin; T4e0* mpEnd; T4e0* mpCapacity; char alloc[4];
    T4e0* insert(T4e0* pos, const T4e0& value);
    void DoInsert(T4e0* pos, const T4e0& value);
    void eraseRange(T4e0* first, T4e0* last);
    Vec4e0* fillCtor(uint32_t n, const T4e0& value, const void* alloc);
    Vec4e0* rangeCtor(const Vec4e0& x);
    void swap(Vec4e0& other);
    void dtor();
    void assign(uint32_t n, const T4e0& value);
};
extern "C" T4e0** __cdecl uninit_copy4e0(T4e0** out, const T4e0* first, const T4e0* last, T4e0* dest, const void* srcVec);
void __cdecl fill4e0(T4e0* first, T4e0* last, const T4e0& value);
void __cdecl fill4e0n(T4e0* first, uint32_t n, const T4e0& value);
void __cdecl assign4e0(T4e0* pos, uint32_t n, const T4e0& value);

// @ 0x00f42e60
Vec4e0* Vec4e0::rangeCtor(const Vec4e0& x)
{    struct FalseType {};
    struct HasTrivialCopy : public FalseType {};
    struct IterMut {
        T4e0* mIterator;
        explicit IterMut(T4e0* x) : mIterator(x) {}
    };
    struct IterConst {
        const T4e0* mIterator;
        explicit IterConst(const T4e0* x) : mIterator(x) {}
    };
    typedef void (__cdecl *UninitCopyFn)(T4e0**, IterConst, IterConst, IterMut, HasTrivialCopy);

    uint32_t n = (uint32_t)(((char*)x.mpEnd - (char*)x.mpBegin) / 0x4e0);
    T4e0* p;
    if (n)
        p = (T4e0*)eastl_alloc(n * 0x4e0, "Simulator", 0, 0, "eastl/allocator.h", 0xd1);
    else
        p = 0;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = (T4e0*)((char*)p + n * 0x4e0);
    HasTrivialCopy tag;
    T4e0* result;
    ((UninitCopyFn)&uninit_copy4e0)(
        &result,
        IterConst(x.mpBegin),
        IterConst(x.mpEnd),
        IterMut(p),
        tag);
    mpEnd = result;
    return this;
}

// @ 0x00f42ef0
void Vec34::resize(uint32_t n)
{
    if (n > (uint32_t)(mpEnd - mpBegin)) {
        T34 tmp;
        T34* pv = tmp.ConstructDefault();
        DoAssign(mpEnd, n - (uint32_t)(mpEnd - mpBegin), *pv);
        if (tmp.mpSub != 0 && *(int*)(tmp.mpSub - 4) != 0)
            eastl_free(tmp.mpSub);
    } else {
        eraseRange(mpBegin + n, mpEnd);
    }
}

// @ 0x00f42f90
Vec4e0* Vec4e0::fillCtor(uint32_t n, const T4e0& value, const void* alloc)
{
    (void)alloc;
    T4e0* p = n ? (T4e0*)eastl_alloc(n * 0x4e0, "Simulator", 0, 0,
                                     "eastl/allocator.h", 0xd1) : 0;
    uint32_t count = n;
    mpBegin = p;
    mpEnd = p;
    mpCapacity = (T4e0*)((char*)p + count * 0x4e0);
    T4e0* it = p;
    while (n > 0) {
        if (it)
            it->Construct(value);
        --n;
        it = (T4e0*)((char*)it + 0x4e0);
    }
    mpEnd = (T4e0*)((char*)mpBegin + count * 0x4e0);
    return this;
}

// @ 0x00f43880
T4e0* Vec4e0::insert(T4e0* pos, const T4e0& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        T4e0* p = mpEnd++;
        if (p != 0) p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

// @ 0x00f438f0
void Vec4e0::assign(uint32_t n, const T4e0& value)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        struct { Vec4e0 v; char pad[4]; } tmp;
        tmp.v.fillCtor(n, value, &alloc[0]);
        swap(tmp.v);
        tmp.v.dtor();
    } else if (n > (uint32_t)(mpEnd - mpBegin)) {
        fill4e0(mpBegin, mpEnd, value);
        assign4e0(mpEnd, n - (uint32_t)(mpEnd - mpBegin), value);
        uint32_t count = (uint32_t)(mpEnd - mpBegin);
        mpEnd = (T4e0*)((char*)mpEnd + (n - count) * 0x4e0);
    } else {
        fill4e0n(mpBegin, n, value);
        eraseRange((T4e0*)((char*)mpBegin + n * 0x4e0), mpEnd);
    }
}

struct T188 {
    char   pad00[0x18];
    char*  mpSubBegin;
    char*  mpSubEnd;
    char   pad20[0x188 - 0x20];
};
struct Vec188 {
    T188* mpBegin; T188* mpEnd; T188* mpCapacity; char alloc[4];
    T188* erase(T188* pos);
};
void __cdecl eastl_copy188(T188* first, T188* last, T188* dest);
struct Sub { void destroy(); };

// @ 0x00f43740
T188* Vec188::erase(T188* pos)
{
    if ((char*)pos + 0x188 < (char*)mpEnd)
        eastl_copy188(pos + 1, mpEnd, pos);
    mpEnd = (T188*)((char*)mpEnd - 0x188);
    T188* last = mpEnd;
    char* end = last->mpSubEnd;
    for (char* it = last->mpSubBegin; it < end; it += 0x44)
        ((Sub*)(it + 4))->destroy();
    char* base = last->mpSubBegin;
    if (base != 0 && *(int*)(base - 4) != 0)
        eastl_free(base);
    return pos;
}

} // namespace ns_f42a50

namespace ns_f43a10 {

void* __cdecl eastl_alloc(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);

struct Sub534 { void destroy() throw(); ~Sub534() throw() { destroy(); } };
struct SubVec534 {
    char* begin; char* end;
    void destroyRange(char* first, char* last) throw();
    ~SubVec534() throw();
};
inline void* operator new(unsigned int, void* p) { return p; }
#pragma pack(push, 1)
struct Pad59  { int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13; short s0; char c0; };
struct Pad71  { int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15,a16; short s0; char c0; };
struct P8     { int a, b; };
struct P64    { P8 a0,a1,a2,a3,a4,a5,a6,a7; };
struct P512   { P64 a0,a1,a2,a3,a4,a5,a6,a7; };
struct Pad1192 { P512 a0, a1; P8 b0,b1,b2,b3,b4,b5,b6,b7,b8,b9,b10,b11,b12,b13,b14,b15,b16,b17,b18,b19,b20; };
#pragma pack(pop)
struct T534 {
    Sub534 m0; Pad59 pad001; Sub534 m3c; Pad71 pad03d; SubVec534 mvec; Pad1192 pad8c;
    T534() throw(); ~T534() throw() {}
    void Construct(const T534&) throw();
};
inline SubVec534::~SubVec534() throw()
{
    destroyRange(begin, end);
    if (begin != 0 && *(int*)(begin - 4) != 0)
        eastl_free(begin);
}
void __cdecl eastl_copy534(T534* first, T534* last, T534* dest);
struct Vec534 {
    T534* mpBegin; T534* mpEnd; T534* mpCapacity; char alloc[4];
    T534* insert(T534* pos, const T534& value);
    void  DoInsert(T534* pos, const T534& value) throw();
    void  pushBackDefault();
    T534* erase(T534* pos);
    int size() const { return (int)(mpEnd - mpBegin); }
};

extern "C" void* __stdcall FUN_00f3be60(void*);
extern "C" void* FUN_00f3e8a0();
extern "C" void  FUN_00f2bd10();
extern "C" void  FUN_00f0b390();
extern "C" void  FUN_00dfd020();
extern "C" void  FUN_00f2e0e0();
extern "C" void  FUN_00dfbba0();
struct Obj52 { void M_b52020(void* p); };
extern "C" Obj52* FUN_00b3d310();
extern "C" int   FUN_00eecba0(void*);
extern "C" void  FUN_00f2d680();
extern "C" char  FUN_00f25730();
extern "C" void  FUN_00f42a50();
extern "C" void  FUN_00f438f0();
extern "C" void  FUN_00f425d0();
extern "C" char  FUN_00f43200(void*, int, int);
extern "C" char  FUN_00f41a10();
extern "C" void  FUN_00f3bce0();
extern "C" void  FUN_00f41bb0(void*);
extern "C" void* FUN_00b3d300(void*);
extern "C" void* FUN_00b1fdb0();
extern "C" int   FUN_004eb930(void*, void*);
extern "C" int   FUN_004bbe20(void*, int);
extern "C" void* FUN_0067dcc0();
extern "C" void  FUN_00dfd2c0(void*, void*, void*);
extern "C" void  FUN_00dfc170(void*, void*, void*);
extern "C" int   FUN_00ef1990(void*, void*, void*);
extern "C" void* FUN_00f2aac0();
extern "C" int   FUN_00f2ed20();
extern "C" void  FUN_00dfc5b0();
extern "C" float FUN_00f3b520();
extern "C" void  FUN_00eec3d0(void*, void*);
extern "C" float FUN_00f409a0(void*, void*, float, int, void*);
extern "C" void  FUN_00f42ef0();
extern "C" void  FUN_00eef7d0(void*);
extern "C" void* FUN_00efc520();
extern "C" void* FUN_00f3fa20(void*, void*);
extern "C" void* FUN_00b474c0();
extern "C" void* FUN_00b6ff20();
extern "C" void  FUN_00eec440(void*);
extern "C" void  FUN_00f3da90();
extern "C" void  FUN_00f40bb0();
extern "C" void  FUN_00f427c0();
extern "C" void* FUN_00883860();
extern "C" void  FUN_00f43420();
extern "C" void  FUN_00b5f950();
extern "C" void  FUN_00f43af0();
extern "C" char  FUN_00f43bf0();
extern "C" int __cdecl atexit(void (__cdecl*)(void));
extern uint32_t DAT_016c8b34;
extern void*    DAT_016c7aa4;
extern float    DAT_01471064;

// Scalar filler of N words: an array member in the working set would make cl add a stack cookie.
template<int N> struct Words { Words<N / 2> mLo; Words<N - N / 2> mHi; };
template<> struct Words<1> { int mWord; };

struct ActionKey { uint32_t m_instance, m_type, m_group; };
// 0x44-byte code holder: a kind plus a string-like body that is torn down by 0x00f280f0.
struct CodeText : Words<0x40 / 4> {
    void Destroy();                                // 0x00f280f0
};
struct CodeSet {
    int      mKind;                                // +0x00
    CodeText mText;                                // +0x04
    CodeSet* Init();                               // 0x00f28b30
};
// Head of a vector of CodeSet that lives inside the working set.
struct CodeVec {
    CodeSet* mpBegin;
    CodeSet* mpEnd;
    CodeSet* mpCapacity;
    void Assign(unsigned n, const CodeSet* value);   // 0x00f42670
    void Resize(unsigned n);                         // 0x00f0b390
};


struct ActionScratch { uint32_t m00,m04,m08,m0C; uint8_t mRest[0x188-0x10]; };
extern ActionScratch DAT_016c89ac;
struct Vec188 { char* begin; char* end; char* cap; };
struct ActionStateObj { uint8_t mPad000[0x84]; Vec188 mVec; };
struct ActionRec {
    uint32_t mKey00, mKey04, mKey08; uint8_t mPad0C[0x18-0x0c]; uint32_t mId18;
    uint8_t mPad1C[0x24-0x1c]; int32_t mMode24; uint8_t mSub28[0x20]; int32_t mMode48;
    uint8_t mPad4C[4]; uint8_t mSub50[0x20]; uint8_t mSet70[0x10];
};
struct ActionList {
    uint32_t mField00,mField04,mKey08,mKey0C,mKey10; uint8_t mPad14[0x20-0x14];
    uint32_t mKey20; uint8_t mFlag24; uint8_t mPad25[0x2c-0x25];
    uint32_t mMode2C,mTri30,mTri34,mTri38; uint8_t mPad3C[0x48-0x3c];
    uint32_t mKey48; uint8_t mFlag4C; uint8_t mPad4D[0x50-0x4d];
    uint32_t mMode50,mTri58,mTri5C,mTri60; uint8_t mPad64[0x70-0x64];
    uint32_t mKey70; uint8_t mFlag74; uint8_t mPad75[0x78-0x75];
    void* mSubBegin; void* mSubEnd; uint8_t mPad80[0x27e8-0x80];
};
struct ActionEntry { uint32_t mField00,mField04,mField08; };
struct WorldItem {
    uint32_t mField00,mField04,mField08,mField0C,mField10,mField14,mField18,mField1C,mField20;
    float mF24,mF28; void* mSubBegin; void* mSubEnd; uint8_t mPad34[0x224-0x34]; float mF224;
    uint8_t mPad228[0x22c-0x228]; uint32_t mIndex;
};
struct World {
    uint8_t mPad0000[0x0130]; int32_t mSelKey0,mSelKey1,mSelKey2; uint8_t mPad013C[0x014C-0x013C];
    uint8_t mDirty14C; uint8_t mPad014D[0x0178-0x014D]; void* mActionsBegin; void* mActionsEnd;
    uint8_t mPad0180[0x023C-0x0180]; void* mNounsBegin; void* mNounsEnd; uint8_t mPad0244[0x2BF4-0x0244];
    void* mListsBegin; void* mListsEnd; uint8_t mPad2BFC[0x2C10-0x2BFC];
    void* mItemsBegin; void* mItemsEnd; uint8_t mPad2C18[0x2C24-0x2C18]; uint32_t mItemsSize;
};
struct VtblObj { void** mpVtbl; };
struct MsgRoot { uint8_t mPad00[0x14]; void* mSink1; };
struct MsgLink { uint8_t mPad00[0x18]; void* mNext; };
struct MsgTail { uint8_t mPad00[0x14]; VtblObj* mObj; };
struct ActionKeyValue {
    unsigned instance, type, group;
    ActionKeyValue(unsigned a, unsigned b, unsigned c) : instance(a), type(b), group(c) {}
};
struct ActionMessageServer {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Send(unsigned id, void* message, void* handler);
};
extern "C" bool IsBakeableActionType(unsigned type, bool allowCreature);
extern "C" bool ActionKeysEqual(const ActionKeyValue& a, const ActionKeyValue& b);
struct W {
    Vec534& GetNouns() { return *(Vec534*)&mpWorld->mNounsBegin; }
    uint8_t mPad000[0x10]; World* mpWorld; uint8_t mFlag014; uint8_t mPad015[0x2c-0x15];
    uint8_t mFlag02C; uint8_t mPad02D[0x8c-0x2d]; void* mpActive;
    uint8_t mSet090[0x20]; uint8_t mSet0B0[0x20];
    void SetAction(int a, void* b);
    bool ApplyAction(ActionKeyValue key);
    bool ApplyAction(int a, int b, int c);
    bool RefreshActions();
    bool HandleMessage(unsigned msg, int arg);
    void RemoveAction(int idx);
    void* CreateAction(int a, void* b, void* c, float d);
    void* PickAction(int* a);
};
static void DispatchActionNotify(const W* self, int key)
{
    (void)self;
    MsgRoot* root = (MsgRoot*)DAT_016c7aa4;
    if (root == 0) return;
    MsgLink* l1 = (MsgLink*)root->mSink1;
    if (l1 == 0) return;
    MsgLink* l2 = (MsgLink*)l1->mNext;
    if (l2 == 0) return;
    MsgTail* tail = (MsgTail*)l2->mNext;
    VtblObj* obj = tail->mObj;
    if (obj == 0) return;
    ((void(__thiscall*)(void*, int))obj->mpVtbl[0x1c/4])(obj, key);
}

extern "C" void __cdecl FUN_013c9910(...);
extern "C" unsigned char g_016c89ac[];
extern "C" unsigned char g_016c89b0[];
extern "C" unsigned char g_016c89b4[];
extern "C" unsigned char g_016c89b8[];
extern "C" unsigned char g_016c89c4[];
extern "C" unsigned char g_016c8b34[];
struct C_00dfd020 { void FUN_00dfd020(unsigned int); };
struct C_00f0b390 { void FUN_00f0b390(unsigned int); };
struct C_00f2bd10 { void FUN_00f2bd10(); };
struct C_00f2e0e0 { void FUN_00f2e0e0(unsigned int, unsigned int); };
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };
extern "C" void __cdecl FUN_011e07ef(...);

// @ 0x00f43a10
extern "C" int __fastcall FUN_00f43a10(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002, t1004, t1007, t1008, t1010, t1017, t1027, t1031, t1032, t1037, t1039, t1044;
    unsigned char t5;
    (void)edx_unused;
    t1002 = -1;
    t1004 = ((C_00f3be60*)((int)(self)))->FUN_00f3be60((unsigned int)((int)(a4)));
    if (t1004 != 0) {
        t1007 = *(int*)((char*)(t1004) + 136);
        t1008 = t1007 - *(int*)((char*)(t1004) + 132);
        t1010 = t1004 + 132;
        t1002 = t1008 / 392;
        if (t1002 < 3) {
            t5 = (*(unsigned char*)g_016c8b34) & 1;
            if (t5 == 0) {
                *(int*)g_016c8b34 = (*(int*)g_016c8b34) | 1;
                t1017 = (int)g_016c89ac;
                ((C_00f2bd10*)(t1017))->FUN_00f2bd10();
                FUN_011e07ef((unsigned int)((int)&FUN_013c9910));
            }
            *(int*)g_016c89ac = a8;
            t1027 = (int)g_016c89c4;
            *(int*)g_016c89b0 = a12;
            *(int*)g_016c89b4 = a16;
            *(int*)g_016c89b8 = 1;
            ((C_00f0b390*)(t1027))->FUN_00f0b390(5);
            t1031 = *(int*)((char*)(t1010) + 4);
            if ((unsigned int)t1031 < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                t1032 = t1031 + 392;
                *(int*)((char*)(t1010) + 4) = t1032;
                if (t1031 != 0)
                    ((C_00dfd020*)(t1031))->FUN_00dfd020((unsigned int)((int)g_016c89ac));
            } else {
                t1039 = t1010;
                ((C_00f2e0e0*)(t1039))->FUN_00f2e0e0((unsigned int)t1031, (unsigned int)((int)g_016c89ac));
            }
        }
    }
    t1044 = t1002;
    return t1044;
}

extern "C" void FUN_00f3c1d0(const ActionKey* key, void** a, void** b, void** c);   // 0x00f3c1d0

// Reference-counted interfaces reached through vtable slots.
struct PropertyOwner : cRefObject {
    virtual void Slot2();
    virtual void* GetProperty(unsigned id);                                // slot 3
};
struct PropertyManager {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10();
    virtual void GetPropertyList(unsigned id, void* arg, cRefObject** out);   // slot 11
};
struct ActionLookup {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual bool Resolve(const ActionKey* key, PropertyOwner** out, int a, int b, int c, int d);   // slot 3
};
struct SpeciesProfile {
    Words<0x544 / 4> mPad000;
    int      mCount544;             // +0x544
    Words<(0x57c - 0x548) / 4> mPad548;
    uint32_t mKey57c;               // +0x57c
    Words<(0x59c - 0x580) / 4> mPad580;
    float    mScore59c;             // +0x59c
    Words<(0x5ac - 0x5a0) / 4> mPad5a0;
    float    mLo5ac;                // +0x5ac
    float    mHi5b0;                // +0x5b0
};
struct SpeciesManager {
    const SpeciesProfile* GetProfile(const ActionKey* key);   // 0x004df550
};
extern "C" PropertyManager* FUN_0067de30();                   // 0x0067de30
extern "C" ActionLookup*    FUN_0067dcd0();                   // 0x0067dcd0
extern "C" SpeciesManager*  FUN_00401090();                   // 0x00401090
extern "C" void FUN_006a08b0(void* list, unsigned id, float** array, int* count);   // 0x006a08b0
extern float    DAT_0148d33c;   // 0x0148d33c
extern void*    DAT_015b052c;   // 0x015b052c
extern int      DAT_016c8974;   // 0x016c8974
extern int      DAT_016c8964;   // 0x016c8964
extern int      DAT_016c8954;   // 0x016c8954
extern float    DAT_016c89a4;   // 0x016c89a4
extern float    DAT_016c8994;   // 0x016c8994
extern float    DAT_016c8984;   // 0x016c8984

// The 0x4e0-byte working set of an action, shared by SetAction and its initialiser.
struct ActionSetup {
    uint8_t  mFlag000;                             // +0x000
    uint8_t  mFlag001;                             // +0x001
    uint8_t  mFlag002;                             // +0x002
    uint8_t  mPad003;
    CodeVec  mCodes004;                            // +0x004
    Words<(0x170 - 0x010) / 4> mPad010;
    CodeVec  mCodes170;                            // +0x170
    Words<(0x484 - 0x17c) / 4> mPad17c;
    float    mScore484;                            // +0x484
    int      mPad488;
    float    mValue48c;                            // +0x48c
    float    mValue490;                            // +0x490
    int      mPad494;
    void*    mP498;                                // +0x498
    void*    mP49c;                                // +0x49c
    void*    mP4a0;                                // +0x4a0
    int      mField4a4;                            // +0x4a4
    int      mField4a8;                            // +0x4a8
    int      mField4ac;                            // +0x4ac
    int      mField4b0;                            // +0x4b0
    int      mField4b4;                            // +0x4b4
    int      mField4b8;                            // +0x4b8
    Words<(0x4e0 - 0x4bc) / 4> mTail4bc;
};

// (0x00f42a50 has its own marker below; this is the TU-local copy with register arguments.)
// initialises the action object from its key descriptor.  Retail passes the key in eax and the working set in
// esi, which cl only does for a static function of the same translation unit.
static __declspec(noinline) void InitActionSetup(const ActionKey* key, ActionSetup* self)
{
    self->mScore484 = 0.0f;
    self->mField4a8 = 1;
    self->mField4ac = 1;
    self->mField4b0 = 1;
    self->mField4b4 = 1;
    self->mField4b8 = 1;
    self->mField4a4 = -1;
    self->mFlag001 = 0;
    self->mFlag002 = 0;

    FUN_00f3c1d0(key, &self->mP49c, &self->mP498, &self->mP4a0);

    CodeSet code;
    code.Init();
    code.mKind = 2;

    switch (key->m_type) {
    case 0x2399be55: {
        self->mFlag001 = 1;
        self->mValue48c = DAT_0148d33c;
        cRefObject* list = 0;
        FUN_0067de30()->GetPropertyList(0x2980610e, DAT_015b052c, &list);
        if (list != 0) {
            float* values = 0;
            int count = 0;
            FUN_006a08b0(list, 0xf69d44ec, &values, &count);
            if (values != 0 && count > 0)
                self->mValue48c = values[count - 1];
            list->Release();
        }
        break;
    }
    case 0x2b978c46: {
        const SpeciesProfile* profile = FUN_00401090()->GetProfile(key);
        if (profile != 0) {
            if (profile->mLo5ac > profile->mHi5b0)
                self->mField4ac = 0;
            else if (profile->mHi5b0 > profile->mLo5ac)
                self->mField4ac = 5;
            else
                self->mField4ac = 4;

            float score = profile->mScore59c;
            if (score >= (float)DAT_016c8974)
                self->mScore484 = DAT_016c89a4;
            else if (score >= (float)DAT_016c8964)
                self->mScore484 = DAT_016c8994;
            else if (score >= (float)DAT_016c8954)
                self->mScore484 = DAT_016c8984;

            self->mValue490 = (float)profile->mCount544;
            self->mField4b8 = 3;

            switch (profile->mKey57c) {
            case 0x372e2c04: case 0x9ea3031a: case 0xccc35c46: case 0x4178b8e8: case 0x65672ade:
                code.mKind = 0;
                break;
            default:
                code.mKind = 1;
                break;
            }
        }
        break;
    }
    case 0x24682294:
    case 0x476a98c7: {
        self->mField4ac = 3;
        PropertyOwner* owner = 0;
        if (FUN_0067dcd0()->Resolve(key, &owner, 0, 0, 0, 0)) {
            const unsigned* r = owner != 0 ? (const unsigned*)owner->GetProperty(0x3c609f8) : 0;
            switch (r[0x18 / 4]) {
            case 0xbc1041e6: case 0x8f963dcb: case 0x9ad7d4aa: case 0xc15695da:
            case 0xf670aa43: case 0x1f2a25b6: case 0x2a5147a9: case 0x7d433fad:
                self->mScore484 = DAT_016c8994;
                break;
            case 0x1a4e0708: case 0x98e03c0d: case 0x441cd3e6: case 0x2090a11b:
            case 0x449c040f:
                self->mScore484 = DAT_016c89a4;
                break;
            default:
                break;
            }
        }
        if (owner != 0)
            owner->Release();
        break;
    }
    default:
        break;
    }

    self->mCodes170.Assign(5, &code);
    self->mCodes004.Assign(5, &code);
    code.mText.Destroy();
}

// @ 0x00f43af0
void W::SetAction(int a, void* b)
{
    ActionRec* rec = (ActionRec*)((void*(__thiscall*)(void*, void*))FUN_00f3e8a0)(this, (void*)a);
    if (rec == 0)
        return;
    switch (rec->mMode24) {
    case 0:
    case 1:
        FUN_00b3d310()->M_b52020(rec);
        break;
    case 2:
        FUN_00b3d310()->M_b52020(&rec->mSub28);
        break;
    }
    if (rec->mMode48 == 2) {
        FUN_00b3d310()->M_b52020(&rec->mSub50);
    }

    uint32_t* src = (uint32_t*)b;
    rec->mKey00 = src[0];
    rec->mKey04 = src[1];
    rec->mKey08 = src[2];
    rec->mId18 = (uint32_t)FUN_00eecba0(b);

    ActionSetup setup;
    ((void(__thiscall*)(void*))FUN_00f2d680)(&setup);
    if (((char(__thiscall*)(void*))FUN_00f25730)(rec) != 0) {
        InitActionSetup((const ActionKey*)b, &setup);
        int n = GetNouns().size();
        ((void(__thiscall*)(void*, int, void*))FUN_00f438f0)(&rec->mSet70, n, &setup);
        rec->mMode24 = 0;
        rec->mMode48 = 0;
    }
    ((void(__thiscall*)(void*, int))FUN_00f425d0)(this, a);
    ((void(__thiscall*)(void*))FUN_00dfbba0)(&setup);
}

struct ActionListRow {
    uint32_t m_id, m_04; ActionKey m_key; char m_pad14[0x1c];
    ActionKey m_second; char m_pad3c[0x1c]; ActionKey m_third; char m_pad64[0x27e8-0x64];
};
struct ActionEntryRow { ActionKey m_key; char m_pad0c[0x2c]; };
struct ActionKeyUser { bool Resolve(ActionKey* key); bool Apply(ActionKey key); };

// @ 0x00f43bf0
bool W::ApplyAction(int a, int b, int c)
{
    int local_c = 0, local_8 = 0, local_4 = 0;
    char found = 0;
    World* w = mpWorld;
    ActionList* it = (ActionList*)w->mListsBegin;
    ActionList* end = (ActionList*)w->mListsEnd;
    if (it != end) {
        do {
            uint32_t key = it->mField00;
            if (it->mKey08 == (uint32_t)a && it->mKey0C == (uint32_t)b && it->mKey10 == (uint32_t)c) {
                if (found == 0) {
                    if (FUN_00f43200(&local_c, b, it->mKey20) == 0) { local_c = a; local_8 = b; local_4 = c; }
                    found = 1;
                }
                ((void(__thiscall*)(void*, int, void*))FUN_00f43af0)(this, (int)key, &local_c);
                it->mFlag24 = 1;
            }
            if (it->mMode2C == 2 && it->mTri30 == (uint32_t)a && it->mTri34 == (uint32_t)b && it->mTri38 == (uint32_t)c) {
                if (found == 0) {
                    if (FUN_00f43200(&local_c, b, it->mKey48) == 0) { local_c = a; local_8 = b; local_4 = c; }
                    found = 1;
                }
                it->mTri30 = (uint32_t)local_c; it->mTri34 = (uint32_t)local_8; it->mTri38 = (uint32_t)local_4;
                it->mFlag4C = 1;
                ((void(__thiscall*)(void*, int))FUN_00f41a10)(this, (int)key);
                DispatchActionNotify(this, (int)key);
            }
            if (it->mMode50 == 2 && it->mTri58 == (uint32_t)a && it->mTri5C == (uint32_t)b && it->mTri60 == (uint32_t)c) {
                if (found == 0) {
                    if (FUN_00f43200(&local_c, b, it->mKey70) == 0) { local_c = a; local_8 = b; local_4 = c; }
                    found = 1;
                }
                it->mTri58 = (uint32_t)local_c; it->mTri5C = (uint32_t)local_8; it->mTri60 = (uint32_t)local_4;
                it->mFlag74 = 1;
                ((void(__thiscall*)(void*, int))FUN_00f41a10)(this, (int)key);
                DispatchActionNotify(this, (int)key);
            }
            it = (ActionList*)((char*)it + 0x27e8);
        } while (it != end);
    }
    if (found == 0) {
        if (FUN_00f43200(&local_c, b, -1) == 0) { local_c = a; local_8 = b; local_4 = c; }
    }
    {
        int idx = 0;
        ActionEntry* e = (ActionEntry*)w->mActionsBegin;
        ActionEntry* eEnd = (ActionEntry*)w->mActionsEnd;
        for (; e != eEnd; e = (ActionEntry*)((char*)e + 0x38)) {
            if (e->mField00 == (uint32_t)a && e->mField04 == (uint32_t)b && e->mField08 == (uint32_t)c) {
                ((void(__thiscall*)(void*, int, void*))FUN_00f3bce0)(this, idx, &local_c);
                ((uint8_t*)e)[0x1c] = 1;
                found = 1;
            }
            ++idx;
        }
    }
    World* mgr = mpWorld;
    if (mgr->mSelKey0 == a && mgr->mSelKey1 == b && mgr->mSelKey2 == c) {
        mgr->mSelKey0 = local_c; mgr->mSelKey1 = local_8; mgr->mSelKey2 = local_4;
        if (mpActive != 0) {
            ((void*(__thiscall*)(void*))FUN_00b1fdb0)(FUN_00b3d300(&local_c));
            FUN_00f41bb0(this);
        }
        mgr->mDirty14C = 1;
        return 1;
    }
    return found;
}

// The selected action's key, three words of the world at +0x130.
static __forceinline ActionKey& SelectedKey(World* world) { return *(ActionKey*)&world->mSelKey0; }

// @ 0x00f43f20
bool W::RefreshActions()
{
    ActionKeyUser* const user = (ActionKeyUser*)this;
    bool changed = false;
    for (ActionListRow* row = (ActionListRow*)mpWorld->mListsBegin, *const end = (ActionListRow*)mpWorld->mListsEnd; row != end; ++row) {
        ActionKey* const second = &row->m_second;
        ActionKey* const third = &row->m_third;
        if (user->Resolve(&row->m_key)) { user->Apply(row->m_key); changed = true; }
        if (second->m_instance != 0 && user->Resolve(second)) { user->Apply(*second); changed = true; }
        if (third->m_instance != 0 && user->Resolve(third)) { user->Apply(*third); changed = true; }
    }
    for (ActionEntryRow* entry = (ActionEntryRow*)mpWorld->mActionsBegin, *const end = (ActionEntryRow*)mpWorld->mActionsEnd; entry != end; ++entry) {
        if (user->Resolve(&entry->m_key)) { entry->m_key.m_type = 0x2b978c46; user->Apply(entry->m_key); changed = true; }
    }
    if (user->Resolve(&SelectedKey(mpWorld))) {
        SelectedKey(mpWorld).m_type = 0x2b978c46;
        user->Apply(SelectedKey(mpWorld));
        return true;
    }
    return changed;
}

// @ 0x00f440b0
bool W::HandleMessage(unsigned msg, int arg)
{
    switch (msg) {
    case 0x04249453: {
        int a = *(int*)(arg + 0x08), b = *(int*)(arg + 0x10), c = *(int*)(arg + 0x18);
        if (IsBakeableActionType((unsigned)a, false)) {
            if (ApplyAction(ActionKeyValue(c, a, b))) mFlag014 = 1;
            ((ActionMessageServer*)FUN_0067dcc0())->Send(0x072bdb11, 0, 0);
        }
        break;
    }
    case 0x57be4886: { mFlag02C = 1; break; }
    case 0xf1ff568b: {
        if (*(char*)(arg + 0x0c) != 0 && mpWorld != 0 &&
            ActionKeysEqual(*(const ActionKeyValue*)arg, *(const ActionKeyValue*)((char*)mpWorld + 8))) {
            *(ActionKeyValue*)(arg + 0x10) = ActionKeyValue(0xa6c97621, 0x00b1b104, 0x490f6945);
            *(uint8_t*)(arg + 0x0c) = 0;
        }
    }
    }
    return false;
}

struct NounRecord { char m_pad[0x4e0]; void Destroy(); };
struct NounVector {
    NounRecord* mpBegin; NounRecord* mpEnd;
    void erase(NounRecord* position) {
        if (position + 1 < mpEnd) ((void(__cdecl*)(void*, void*, void*))eastl_copy534)(position + 1, mpEnd, position);
        --mpEnd; mpEnd->Destroy();
    }
};
struct ItemRecord {
    char m_pad00[0x1c]; int* m_text; char m_pad20[0x34-0x20];
    void Destroy() { if (m_text && m_text[-1] != 0) eastl_free(m_text); }
};
struct ItemVector {
    ItemRecord* mpBegin; ItemRecord* mpEnd;
    void erase(ItemRecord* position) {
        if (position + 1 < mpEnd) FUN_00dfc170(position + 1, mpEnd, position);
        --mpEnd; mpEnd->Destroy();
    }
};
struct ItemIterator {
    WorldItem* m_current;
    ItemIterator(WorldItem* current) : m_current(current) {}
    static bool IsLast(const WorldItem* slot) { return ((slot->mField00 >> 30) & 1) != 0; }
    static bool IsEmpty(const WorldItem* slot) { return ((slot->mField00 >> 31) & 1) != 0; }
    __forceinline void Next() {
        do {
            const WorldItem* const current = m_current;
            m_current = (WorldItem*)((char*)m_current + 0x238);
            if (IsLast(current)) break;
        } while (IsEmpty(m_current));
    }
};
static __forceinline WorldItem* ItemsBegin(const World* world) {
    return world->mItemsSize < 0x3fffffffu ? (WorldItem*)((char*)world->mItemsBegin + world->mItemsSize * 0x238) : (WorldItem*)world->mItemsEnd;
}

// @ 0x00f44210
void W::RemoveAction(int idx)
{
    if (idx < 0 || idx >= GetNouns().size()) return;
    GetNouns().erase(GetNouns().mpBegin + idx);
    char* list = (char*)mpWorld->mListsBegin;
    for (char* const lists = (char*)mpWorld->mListsEnd; list != lists; list += 0x27e8) {
        NounVector& records = *(NounVector*)(list + 0x78);
        records.erase(records.mpBegin + idx);
    }
    ItemIterator it(ItemsBegin(mpWorld));
    for (WorldItem* const end = (WorldItem*)mpWorld->mItemsEnd; end != it.m_current; it.Next()) {
        ItemVector& records = *(ItemVector*)&it.m_current->mSubBegin;
        records.erase(records.mpBegin + idx);
    }
}

// @ 0x00f44370
void* W::CreateAction(int a, void* b, void* c, float d)
{
    ActionRec* rec = (ActionRec*)((void*(__thiscall*)(void*, void*))FUN_00f3e8a0)(this, (void*)a);
    if (rec == 0) return 0;
    World* w = mpWorld;
    void* itemBase;
    if (w->mItemsSize < 0x3fffffffu) itemBase = (char*)w->mItemsBegin + w->mItemsSize * 0x238;
    else itemBase = w->mItemsEnd;
    if (FUN_00ef1990(itemBase, w->mItemsEnd, b) >= 0x400) return 0;
    uint8_t nameBuf[0x248];
    void* name = ((void*(__thiscall*)(void*))FUN_00f2aac0)(&nameBuf);
    int index = ((int(__thiscall*)(void*, void*))FUN_00f2ed20)((char*)w + 0x2c10, name);
    ((void(__thiscall*)(void*))FUN_00dfc5b0)(&nameBuf);
    WorldItem* v = (WorldItem*)((char*)w->mItemsBegin + 4 + index * 0x238);
    v->mField04 = (uint32_t)a; v->mIndex = (uint32_t)index;
    uint32_t* p3 = (uint32_t*)b;
    v->mField08 = p3[0]; v->mField0C = p3[1]; v->mField10 = p3[2];
    uint32_t* p4 = (uint32_t*)c;
    v->mField14 = p4[0]; v->mField18 = p4[1]; v->mField1C = p4[2]; v->mField20 = p4[3];
    if (d > 0.0f) {
        uint8_t scratch[0x240];
        FUN_00eec3d0(scratch, v);
        v->mF24 = FUN_00f409a0(v, scratch, d, 0, &v->mF28);
    } else {
        v->mF24 = FUN_00f3b520(); v->mF28 = DAT_01471064;
    }
    v->mF224 = 0.0f;
    uint32_t n = (uint32_t)((char*)w->mNounsEnd - (char*)w->mNounsBegin) / 0x534;
    ((void(__thiscall*)(void*, uint32_t))FUN_00f42ef0)(&v->mSubBegin, n);
    FUN_00eef7d0(v);
    void* active = FUN_00efc520();
    void* ref = FUN_00f3fa20(rec, active);
    int* h = (int*)((void*(__thiscall*)(void*, void*))FUN_00b474c0)(mSet090, &ref);
    *h = index;
    int** r = (int**)((void*(__thiscall*)(void*, void*))FUN_00b6ff20)(mSet0B0, &ref);
    int* old = *r;
    if (ref != old) {
        if (ref != 0) ((void(__thiscall*)(void*))(*((void***)ref))[0])(ref);
        *r = (int*)ref;
        if (old != 0) ((void(__thiscall*)(void*))(*((void***)old))[1])(old);
    }
    FUN_00eec440(v);
    ((void(__thiscall*)(void*, void*, int))FUN_00f3da90)(this, v, 0);
    ((void(__thiscall*)(void*, void*, void*))FUN_00f40bb0)(this, v, ref);
    ((void(__thiscall*)(void*))FUN_00f427c0)(this);
    void* srv = FUN_00883860();
    ((int(__thiscall*)(void*, int, int, int))(*((void***)srv))[0x14/4])(srv, 0x07311fe9, a, 0);
    return v;
}

struct ActionRef;
struct PanelActions {
    ActionRec* FUN_00f3e8a0(int key);
    void FUN_00f43420(void* first, void* second);
    void FUN_00f3da90(WorldItem* item, int mode);
    void FUN_00f40bb0(WorldItem* item, ActionRef* ref);
};
struct PanelItems { int FUN_00f2ed20(const int* key); };
struct RefHolder { void FUN_00b5f950(ActionRef* ref); };
struct IndexByRef { int& FUN_00b474c0(ActionRef* const& ref); };
struct RefByIndex { RefHolder& FUN_00b6ff20(const int& index); };
struct IMessageServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual int Post(int message, int argument, int unused);
};
ActionRef* FUN_00f3fa20(W* self, WorldItem* item, ActionRec* record, void* active);

// @ 0x00f445c0
void* W::PickAction(int* key)
{
    PanelActions* const actions = (PanelActions*)this;
    if (*key == -2) {
        if (!mpActive) actions->FUN_00f43420(key + 1, key + 4);
        return mpActive;
    }
    WorldItem* item = 0;
    ActionRec* const record = actions->FUN_00f3e8a0(*key);
    if (record) {
        World* const world = mpWorld;
        void* const end = world->mItemsEnd;
        void* const last = world->mItemsSize < 0x3fffffffu ? (char*)world->mItemsBegin + world->mItemsSize * 0x238 : end;
        if ((unsigned int)FUN_00ef1990(last, end, key) < 0x400) {
            int index = ((PanelItems*)&world->mItemsBegin)->FUN_00f2ed20(key);
            item = (WorldItem*)((char*)mpWorld->mItemsBegin + index * 0x238 + 4);
            const int indexKey = index;
            *(int*)((char*)item + 0x228) = index;
            ActionRef* const ref = FUN_00f3fa20(this, item, record, FUN_00efc520());
            ActionRef* const refKey = ref;
            ((IndexByRef*)mSet090)->FUN_00b474c0(refKey) = index;
            ((RefByIndex*)mSet0B0)->FUN_00b6ff20(indexKey).FUN_00b5f950(ref);
            actions->FUN_00f3da90(item, 0);
            actions->FUN_00f40bb0(item, ref);
            ((IMessageServer*)FUN_00883860())->Post(0x07311fe9, *(int*)item, 0);
        }
    }
    return item;
}

// @ 0x00f44190
T534* Vec534::erase(T534* pos)
{
    if ((char*)pos + 0x534 < (char*)mpEnd) eastl_copy534(pos + 1, mpEnd, pos);
    --mpEnd;
    mpEnd->~T534();
    return pos;
}

// @ 0x00f446f0
void Vec534::pushBackDefault()
{
    if (mpEnd < mpCapacity) {
        ::new ((void*)mpEnd++) T534();
    } else {
        DoInsert(mpEnd, T534());
    }
}

// @ 0x00f44780
T534* Vec534::insert(T534* pos, const T534& value)
{
    int index = pos - mpBegin;
    if (pos == mpEnd && mpEnd != mpCapacity) {
        T534* p = mpEnd++;
        if (p != 0) p->Construct(value);
    } else {
        DoInsert(pos, value);
    }
    return mpBegin + index;
}

} // namespace ns_f43a10

namespace ns_f447f0 {

struct V3u { uint32_t x, y, z; };
struct V4u { uint32_t x, y, z, w; };
struct IRef {
    virtual void AddRef();
    virtual void Release();
};

struct ResourceKey {
    uint32_t instance, type, group;
};

struct IRecord : IRef {
    virtual void v2();
    virtual IRef* QueryInterface(uint32_t type);   // 0x0c
};

struct AssetMetadata : IRef {
    char pad[0xd8 - 4];
    AssetMetadata();                                   // 0x550450
    void SetLocalMetadata(const ResourceKey* key, const wchar_t* name, const wchar_t* desc, const wchar_t* tags,
                          const ResourceKey* old, int zero);          // 0x551240
    void GetTagsString(void* outStr);                  // 0x550cf0
    void* F_414e10();                                  // 0x414e10
    void* F_5508c0();                                  // 0x5508c0
};

struct ScenarioResource;

struct IResMan {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void GetResource(const ResourceKey* key, IRecord** out, int, int, int, int);   // 0x0c
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual bool WriteRecord(void* a, int, void* area, int, int);                          // 0x20
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual bool Commit(void* a, int flag);                                                // 0x6c
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void SetPath(const ResourceKey* key, const wchar_t* path);                     // 0x80
};

struct IDGen {
    virtual void v0(); virtual void v1();
    virtual void MakeKey(ResourceKey* out, uint32_t type, uint32_t group);                 // 0x08
};

struct IMsgServer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void PostMessage(uint32_t id, void* data, int arg);                            // 0x14
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void AddListener(void* listener, uint32_t id);                                 // 0x24
};

struct ISink {
    uint32_t d0, d1;
    virtual void s0(const void* a);
    virtual void s1();
    virtual void s2(const void* a);
    virtual void s3();
    virtual void s4(const wchar_t* a);
};

extern wchar_t gEmpty[];   // 0x1667bac
struct EStr16 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    explicit EStr16(const wchar_t* p)
        : mpBegin((wchar_t*)p), mpEnd((wchar_t*)p), mpCapacity((wchar_t*)p + 2) {}
    EStr16() : mpBegin((wchar_t*)gEmpty), mpEnd((wchar_t*)gEmpty), mpCapacity((wchar_t*)gEmpty + 2) {}
    ~EStr16() {
        int32_t capacity = (int32_t)((char*)mpCapacity - (char*)mpBegin) & ~1;
        if (capacity > 2 && mpBegin) {
            delete[] (uint16_t*)mpBegin;
        }
    }
};

struct EStrA {   // eastl::basic_string<wchar_t, allocator>: zeroed then RangeInitialize
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void RangeInitialize(const wchar_t* p);   // 0x579a90
    explicit EStrA(const wchar_t* p)
        : mpBegin(gEmpty), mpEnd(gEmpty), mpCapacity(gEmpty + 1) {
        RangeInitialize(p);
    }
    ~EStrA() {
        if (((mpCapacity - mpBegin) & ~1) > 2 && mpBegin) {
            delete[] mpBegin;
        }
    }
};

struct ScenarioEconomy {
    int mnRefCount;   // +4
    char pad[0x30 - 8];
    ScenarioEconomy();   // 0xecff20
    virtual void Destroy(int);
};

struct Action {   // 0x534 bytes
    char d[0x534];
    Action();    // 0xf2d330
    ~Action();   // 0xdfce40
};

struct ActionVec {   // eastl::vector<Action>, at ScenarioResource+0x23c
    Action* mpBegin;
    Action* mpEnd;
    void Insert(Action* pos, const Action* v);   // 0xf44780
    void Init446f0();                            // 0xf446f0
};

struct Vec4e0 {
    char* mpBegin;
    void set_capacity(int n);           // 0xf2dbe0
    void Copy(char* dst, char* src);    // 0xf43880
};
struct Vec34 {
    char* mpBegin;
    void set_capacity(int n);           // 0xf2bb10
    void Copy(char* dst, char* src);    // 0xf42dc0
};

struct PerActionBlock {   // 0x27e8 bytes, vec at +0x78
    char pad[0x78];
    Vec4e0 vec;
    char pad2[0x27e8 - 0x78 - 4];
};

struct HashNode {   // 0x238 bytes
    uint32_t flags;
    char pad[0x2c - 4];
    Vec34 vec;
    char pad2[0x238 - 0x30];
};

__declspec(align(8)) struct ScenarioResource : IRef {
    uint32_t pad04;
    ResourceKey key;          // +0x08
    char pad14[0x78 - 0x14];
    uint32_t m78;
    char pad7c[0x130 - 0x7c];
    V3u pos;                  // +0x130
    char pad13c[0x150 - 0x13c];
    V3u pos2;                 // +0x150
    V4u rot;                  // +0x15c
    float scale;              // +0x16c
    char pad170[0x23c - 0x170];
    ActionVec actions;        // +0x23c
    char pad244[0x2bf4 - 0x244];
    PerActionBlock* blocksBegin;   // +0x2bf4
    PerActionBlock* blocksEnd;     // +0x2bf8
    char pad2bfc[0x2c10 - 0x2bfc];
    HashNode* hashBegin;      // +0x2c10
    HashNode* hashEnd;        // +0x2c14
    char pad2c18[0x2c24 - 0x2c18];
    uint32_t hashCount;       // +0x2c24
    char pad2c28[0x2c2c - 0x2c28];
    uint8_t m2c2c;
    char pad2c2d[3];
    float camAnchor[3];       // +0x2c30
    float camRot[4];          // +0x2c3c
    float camFloat;           // +0x2c4c
    char pad2c50[0x2ca8 - 0x2c50];
    uint32_t m2ca8;
    char pad2cac[4];

    ScenarioResource();                       // 0xf2e7d0
    ~ScenarioResource();                      // 0xdfef70
    void CopyFrom(const ScenarioResource& o); // 0xdffa30
    void Init2c470();   // 0xf2c470
    void Init26230();   // 0xf26230
    void Init2b340();   // 0xf2b340
    void Init27d80();   // 0xf27d80
    void GatherObjects(void* outVec, uint32_t type, int a);   // 0xf2b040
    int NumActions() { return (int)((char*)actions.mpEnd - (char*)actions.mpBegin) / 0x534; }
};

template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct G534 {
    void Call(uint32_t a, uint32_t b);   // 0xddddf0
};
extern G534 g15b0534;   extern uint32_t g15b0530;
struct LogVec {
    void erase(void* b, void* e);   // 0xe25bd0
    void* mpBegin;
    void* mpEnd;
};
extern LogVec g16065d8;
extern uint32_t g16065ec, g16065f0;
extern uint8_t g16065f8;
extern IRef* g16065fc;
struct G15ad328 {
    void Init();   // 0xf03290
};
extern G15ad328 g15ad328;
struct G16c7c08 {
    void Init();   // 0xf02670
};
extern G16c7c08 g16c7c08;
extern V3u g16c87f8;
extern V4u g15b0398;
extern uint32_t g15b03a8;

V3u* F43010();                                // 0xf43010 (cdecl, returns vec3*)
float __cdecl F_eed280(V3u* v, int n);        // 0xeed280
IMsgServer* MessageServer();                    // 0x67dcc0
IResMan* GetManager();                          // 0x67dcd0
void operator delete(void* p);   // 0xf47380
void F_ef29c0();   void F_b3d3c0();
extern void* g_msgIds;   // 0x148d35c

extern const uint32_t g148d35c[3];   // 0x148d35c

void F_ef29c0();                       // 0xef29c0
void F_6b2350();                       // 0x6b2350
void F_6ad010(AssetMetadata* m);       // 0x6ad010
uint32_t F_10c7aa0();                  // 0x10c7aa0
void* GetSaveArea(uint32_t id);        // 0x6b1f90
IDGen* IDGenerator();                  // 0x67de60
void MakeFileNameValid(const wchar_t* src, wchar_t* dst, int mode);   // 0x931250
void Replace(wchar_t* b, wchar_t* e, const wchar_t& oldv, const wchar_t& newv);   // 0x63eda0
typedef void (__cdecl* BuildPathsFn)(ResourceKey* key, struct EStr16* out, IResMan* mgr, void* area, const wchar_t* name);
extern BuildPathsFn const BuildPaths;   // 0x154c468

struct SingA {
    void m781d0();   // 0xb781d0
    void m79aa0();   // 0xb79aa0
};
SingA* GetSingA();   // 0xb3d3c0
struct SingB {
    void m5a390();   // 0xb5a390
    void m515e0();   // 0xb515e0
};
SingB* GetSingB();   // 0xb3d310
struct Obj37be0 { void Init37be0(); };
struct G7aa4 { char pad[0x18]; Obj37be0* p; };
extern G7aa4* g16c7aa4;
extern const char k13ec468[];

struct FStr {   // eastl fixed string header: begin, end, capacity, +1 dword
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCap; uint32_t pad;
    void append(const wchar_t* s);   // 0x5c3d90
};

struct CamObj {
    float* GetAnchorDirection();   // 0xb10260
    float* GetRotation();          // 0x644a70
    float GetDistance();           // 0xc37540
};
struct Obj1 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual IRecord* GetHost();   // 0x38
};
struct AppX {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual Obj1* Get50();
};
AppX* SP_App();   // 0x67dd10

struct ImgData { void* handle; uint32_t flags; };
struct ImgRef {
    ImgData* p;
    void GetImageResource(void* r);   // 0x576650
};
struct ImgMan {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void* LoadImage(ResourceKey k, int zero);   // 0x1c
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Register(ImgData* d);                  // 0x34
};
ImgMan* GetImgMan();   // 0x67dd60
struct ThumbMgr {
    bool CreateExportThumb(void* r, void* img, void* area, int a, int b);   // 0x5fa8d0
    void RemoveExportThumb(ResourceKey* k);   // 0x5faec0
};
ThumbMgr* GetThumbMgr();   // 0x5f7930
struct ObjTemplateDB {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void Invalidate(ResourceKey* k, int z);     // 0x78
};
ObjTemplateDB* GetObjectTemplateDB();   // 0x67cb40
struct LayoutCollection {
    void Hide();   // 0x801380
};
LayoutCollection* GetLayoutCollection();    // 0x67cab0

struct ScenarioObj8 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(uint32_t id);
    ISink sink;                 // +0x04
    ScenarioResource* mpManager;// +0x10
    uint8_t f14;
    char pad15[3];
    uint32_t m18;               // +0x18
    uint8_t m1c;                // +0x1c
    char pad1d[0x38 - 0x1d];
    ImgRef imgRef;              // +0x38
    char pad3c[0x4c - 0x3c];
    FStr nameStr;               // +0x4c
    FStr descStr;               // +0x5c
    FStr tagStr;                // +0x6c
    uint32_t m7c;
    uint32_t m80;
    uint8_t m84, m85;
    char pad86[0xd0 - 0x86];
    ScenarioEconomy* mpEconomy; // +0xd0
    IMsgServer* mpMsgServer;    // +0xd4
    ScenarioObj8* mpListener;   // +0xd8
    const uint32_t* mpIds;      // +0xdc
    uint32_t mnIds;             // +0xe0
    uint32_t mdummy;            // +0xe4

    bool f447f0(char flag);
    int  f44a40(int idx);
    bool f44bf0(void* msg);
    void f44dd0();
    char f44fe0();
    void F3c420(); void F3d210(); void F41300(); void F3cf10(int a);
    void F3d3e0(const wchar_t* n, const ResourceKey* k, const EStr16* s);   // 0xf3d3e0
    void F3d5d0(const wchar_t* n, const ResourceKey* k, const EStr16* s);   // 0xf3d5d0
};

// @ 0x00f447f0
bool ScenarioObj8::f447f0(char flag)
{
    g15b0534.Call(0x55c0377, g15b0530);

    ScenarioResource* res = new("Simulator/cScenarioResource", 0, 0, 0, 0) ScenarioResource();
    ScenarioResource* old = mpManager;
    if (res != old) {
        if (res) res->AddRef();
        mpManager = res;
        if (old) old->Release();
    }

    ScenarioEconomy* eco = new("Simulator/cScenarioEconomy", 0, 0, 0, 0) ScenarioEconomy();
    ScenarioEconomy* oldEco = mpEconomy;
    if (eco != oldEco) {
        if (eco) eco->mnRefCount++;
        mpEconomy = eco;
        if (oldEco) {
            int cnt = oldEco->mnRefCount;
            --cnt;
            oldEco->mnRefCount = cnt;
            if (cnt == 0) {
                oldEco->mnRefCount = 1;
                oldEco->Destroy(1);
            }
        }
    }
    f14 = 0;
    g16065ec = 0;
    g16065d8.erase(g16065d8.mpBegin, g16065d8.mpEnd);
    g16065f0++;
    g16065f8 = 1;
    if (g16065fc) {
        IRef* p = g16065fc;
        g16065fc = 0;
        p->Release();
    }
    g15ad328.Init();
    g16c7c08.Init();
    F3c420();
    if (flag) {
        ScenarioResource* r = mpManager;
        V3u* v = F43010();
        r->pos = *v;
        r = mpManager;
        r->pos2 = g16c87f8;
        r = mpManager;
        r->rot = g15b0398;
        r = mpManager;
        r->scale = F_eed280(&r->pos, 0);
        mpManager->actions.Init446f0();
        m80 = g16065f0;
        m84 = 0;
        m85 = 0;
    }
    IMsgServer* ms = MessageServer();
    mpMsgServer = ms;
    mpListener = this;
    mpIds = g148d35c;
    mnIds = 3;
    mdummy = 0;
    if (ms) {
        for (uint32_t i = 0; i < 0xc; i += 4) {
            ms->AddListener(this, *(const uint32_t*)((const char*)g148d35c + i));
        }
    }
    return true;
}

// @ 0x00f44a40
// Inserts an action at index idx (1..7), growing every per-action vector in the scenario by one slot.
int ScenarioObj8::f44a40(int idx)
{
    ScenarioResource* r = mpManager;
    int n = r->NumActions();
    if ((uint32_t)(n - 1) > 6 || idx < 1 || idx > r->NumActions()) {
        return -1;
    }
    Action* base = r->actions.mpBegin;
    Action tmp;
    r->actions.Insert((Action*)((char*)base + idx * 0x534), &tmp);

    PerActionBlock* b = mpManager->blocksBegin;
    PerActionBlock* e = mpManager->blocksEnd;
    if (b != e) {
        do {
            b->vec.set_capacity(n + 1);
            char* dst = b->vec.mpBegin + idx * 0x4e0;
            b->vec.Copy(dst, dst - 0x4e0);
            b++;
        } while (b != e);
    }
    ScenarioResource* r2 = mpManager;
    HashNode* it;
    if (r2->hashCount < 0x3fffffff) {
        it = (HashNode*)((char*)r2->hashBegin + r2->hashCount * 0x238);
    } else {
        it = r2->hashEnd;
    }
    HashNode* end = r2->hashEnd;
    if (end != it) {
        do {
            it->vec.set_capacity(n + 1);
            char* dst = it->vec.mpBegin + idx * 0x34;
            it->vec.Copy(dst, dst - 0x34);
            uint32_t f;
            do {
                f = it->flags;
                it = (HashNode*)((char*)it + 0x238);
                if ((f >> 0x1e) & 1) break;
            } while ((int)it->flags < 0);
        } while (end != it);
    }
    return idx;
}

// @ 0x00f44bf0
// Applies a scenario tag/asset message: resolves the record, pushes name/tags to the sink and loads the scenario.
struct TagMsg { uint32_t name; uint32_t pad; uint32_t group; };
bool ScenarioObj8::f44bf0(void* vmsg)
{
    TagMsg* msg = (TagMsg*)vmsg;
    if (msg->group == g15b03a8 && msg->name != 0) {
        bool ok = false;
        ResourceKey key;
        key.instance = msg->name; key.type = 0x30bdee3; key.group = msg->group;
        IRecord* rec = 0;
        IResMan* mgr = GetManager();
        if (rec) { IRecord* t = rec; rec = 0; t->Release(); }
        mgr->GetResource(&key, &rec, 0, 0, 0, 0);

        AssetMetadata* meta = 0;
        if (rec) {
            meta = (AssetMetadata*)rec->QueryInterface(0x30bdee3);
            if (meta) {
                meta->AddRef();
                ISink* s = &sink;
                s->s0(meta->F_414e10());
                s->s2(meta->F_5508c0());
                EStr16 tags((const wchar_t*)key.instance);
                meta->GetTagsString(&tags);
                s->s4(tags.mpBegin);
            }
        }

        ResourceKey key2;
        key2.instance = msg->name; key2.type = 0x366a930d; key2.group = msg->group;
        IRecord* res42 = 0;
        mgr = GetManager();
        if (res42) { IRecord* t = res42; res42 = 0; t->Release(); }
        mgr->GetResource(&key2, &res42, 0, 0, 0, 0);

        if (res42) {
            IRef* p = res42->QueryInterface(0xe742574a);
            if (p) {
                mpManager->CopyFrom(*(ScenarioResource*)p);
                v3(mpManager->m78);
                ok = true;
            }
        }
        if (res42) res42->Release();
        if (meta) meta->Release();
        if (rec) rec->Release();
        return ok;
    }
    return false;
}

// @ 0x00f44dd0
// Reinitializes the scenario state to defaults and re-announces it.
void ScenarioObj8::f44dd0()
{
    ScenarioResource* m = mpManager;
    m->CopyFrom(ScenarioResource());

    ScenarioResource* r = mpManager;
    V3u* v = F43010();
    r->pos = *v;
    r = mpManager;
    r->pos2 = g16c87f8;
    r = mpManager;
    r->rot = g15b0398;
    r = mpManager;
    r->scale = F_eed280(&r->pos, 0);
    mpManager->actions.Init446f0();
    F41300();
    F3c420();
    F3cf10(0);
    sink.s0(k13ec468);
    sink.s2(k13ec468);
    sink.s4((const wchar_t*)k13ec468);
    v3(0x20790816);
    g16c7aa4->p->Init37be0();
    MessageServer()->PostMessage(0x72bdb11, 0, 0);
    MessageServer()->PostMessage(0x86a4609d, (void*)1, 0);
    MessageServer()->PostMessage(0x7e1e46d, 0, 0);
    GetSingA()->m781d0();
    GetSingB()->m5a390();
    GetSingB()->m515e0();
    GetSingA()->m79aa0();
    g16065ec = 0;
    g16065d8.erase(g16065d8.mpBegin, g16065d8.mpEnd);
    g16065f0++;
    g16065f8 = 1;
    if (g16065fc) {
        IRef* p = g16065fc;
        g16065fc = 0;
        p->Release();
    }
    F_ef29c0();
    m84 = 0;
    m85 = 0;
    m80 = g16065f0;
}

struct PtrVec {
    void** mpBegin; void** mpEnd; void** mpCap;
    ~PtrVec() {
        if (mpBegin && ((int*)mpBegin)[-1]) {
            delete[] mpBegin;
        }
    }
};

// @ 0x00f44fe0
// Saves the current scenario: builds the file name, writes the .scenario / thumbnail records and
// announces the result.  Returns true on success.
char ScenarioObj8::f44fe0()
{
    bool ok = false;
    IResMan* mgr = GetManager();
    void* area = GetSaveArea(0x86ca01c9);
    if (mgr && area) {
        ResourceKey key = {0, 0, 0};
        ResourceKey oldkey = {0, 0, 0};
        IDGenerator()->MakeKey(&key, 0x366a930d, g15b03a8);
        oldkey = mpManager->key;
        mpManager->key = key;

        if (nameStr.mpBegin == nameStr.mpEnd) {
            nameStr.append(L"Temporary name");
        }
        wchar_t buf[248];
        MakeFileNameValid(nameStr.mpBegin, buf, 4);
        EStrA name2(buf);
        const wchar_t kBang = L'!', kUnder = L'_';
        Replace(name2.mpBegin, name2.mpEnd, kBang, kUnder);
        EStr16 str;
        BuildPaths(&key, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&key, str.mpBegin);
        ResourceKey k3 = {key.instance, 0x30bdee3, key.group};
        BuildPaths(&k3, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&k3, str.mpBegin);
        ResourceKey k4 = {key.instance, 0x2f7d0004, key.group};
        BuildPaths(&k4, &str, mgr, area, name2.mpBegin);
        mgr->SetPath(&k4, str.mpBegin);
        F3d210();
        F3d3e0(name2.mpBegin, &key, &str);
        F3d5d0(name2.mpBegin, &key, &str);

        CamObj* cam = 0;
        IRecord* host = SP_App()->Get50()->GetHost();
        if (host) {
            cam = (CamObj*)host->QueryInterface(0x11966ed);
            if (cam) {
                ScenarioResource* r = mpManager;
                float* a = cam->GetAnchorDirection();
                r->camAnchor[0] = a[0]; r->camAnchor[1] = a[1]; r->camAnchor[2] = a[2];
                r = mpManager;
                float* q = cam->GetRotation();
                r->camRot[0] = q[0]; r->camRot[1] = q[1]; r->camRot[2] = q[2]; r->camRot[3] = q[3];
                r = mpManager;
                r->camFloat = cam->GetDistance();
            }
        }
        PtrVec objs = {0, 0, 0};
        mpManager->GatherObjects(&objs, 0x30f0f, 0);
        for (uint32_t i = 0; i < (uint32_t)(objs.mpEnd - objs.mpBegin); i++) {
            ((uint8_t*)objs.mpBegin[i])[0x1c] = 0;
        }

        ScenarioResource* r = new("Simulator/cScenarioResource", 0, 0, 0, 0) ScenarioResource();
        if (r) r->AddRef();
        r->CopyFrom(*mpManager);
        r->m2ca8 = F_10c7aa0();
        r->key = key;
        r->Init2c470();
        r->Init26230();
        r->Init2b340();
        r->Init27d80();
        r->m78 = m7c;
        r->m2c2c = 0;

        AssetMetadata* meta = new("Simulator", 0, 0, 0, 0) AssetMetadata();
        if (meta) meta->AddRef();
        meta->SetLocalMetadata(&key, nameStr.mpBegin, descStr.mpBegin, tagStr.mpBegin, &oldkey, 0);
        GetManager()->WriteRecord(meta, 0, area, 0, 0);
        F_6ad010(meta);
        if (GetManager()->WriteRecord(r, 0, area, 0, 0)) {
            ok = true;
            if (!GetManager()->Commit(r, 1)) ok = false;
        } else {
            ok = false;
        }
        ImgData* img = imgRef.p;
        if (!(img->flags & 1)) {
            GetImgMan()->Register(img);
            img = imgRef.p;   // reloaded from the stack copy
        }
        if (GetThumbMgr()->CreateExportThumb(r, img->handle, area, 0, 1)) {
            MessageServer()->PostMessage(0xca665fa7, &key, 0);
        } else {
            ok = false;
        }
        ImgMan* im = GetImgMan();
        ResourceKey rk = r->key;
        void* ih = im->LoadImage(rk, 0);
        imgRef.GetImageResource(ih);
        if (!m1c) {
            ResourceKey rm = oldkey;
            GetThumbMgr()->RemoveExportThumb(&rm);
            GetObjectTemplateDB()->Invalidate(&rm, 0);
        }
        if (meta) meta->Release();
        r->Release();
    }
    F_6b2350();
    m18 = 0;
    GetLayoutCollection()->Hide();
    if (ok) {
        m80 = g16065f0;
        m84 = 0;
        m85 = 0;
        ResourceKey k = mpManager->key;
        MessageServer()->PostMessage(0xfd7a08d0, &k, 0);
    }
    return ok;
}

} // namespace ns_f447f0

// globals referenced by the s00f455e0 scenario functions (declared at global scope so they link to retail addresses)
extern uint32_t g16c87f8, g16c87fc, g16c8800;
extern uint8_t g16065f8;
extern uint32_t g16065ec;
namespace ns_f455e0 { struct IFace; struct Holder; struct Reg; }
extern ns_f455e0::IFace* g16065fc;
extern ns_f455e0::Reg g16065d8;
struct Reg15_s00f455e0 { void FUN_00efc6c0(uint32_t id); };
extern Reg15_s00f455e0 g15ad328;

namespace ns_f455e0 {

struct IRef { virtual void AddRef(); virtual void Release(); };
struct RefPtr { IRef* p; void assign(IRef* o); };
struct Flagged { uint32_t m0; uint32_t m4; char pad8[0x54]; uint8_t m5c; };
struct InfoBase {
    virtual void iv0(); virtual void iv1(); virtual void iv2(); virtual void iv3(); virtual void iv4();
    virtual void iv5(); virtual void iv6(); virtual void iv7(); virtual void iv8(); virtual void iv9();
    virtual void iv10(); virtual void iv11(); virtual void iv12(); virtual void iv13(); virtual void iv14();
    virtual void iv15(); virtual void iv16(); virtual void iv17(); virtual void iv18(); virtual void iv19();
    virtual void iv20(); virtual void iv21(); virtual void iv22(); virtual void iv23(); virtual void iv24();
    virtual void iv25(); virtual void iv26(); virtual void iv27(); virtual void iv28(); virtual void iv29();
    virtual void iv30(); virtual void iv31(); virtual void iv32(); virtual void iv33(); virtual void iv34();
    virtual void iv35(); virtual void iv36(); virtual void iv37(); virtual void iv38(); virtual void iv39();
    virtual void iv40(); virtual void iv41(); virtual void iv42();
    virtual Flagged* GetFlagged();
    char pad04[0x4c];
    uint32_t mFlags;
    char pad54[0x1a];
    uint8_t m6e;
    char pad6f[9];
    uint8_t m78;
};
struct TypeA { char pad[0xb63]; uint8_t b63; char pad2[0xe78 - 0xb64]; uint8_t e78; };
struct TypeC { char pad[0xe68]; uint8_t e68; };
struct Obj : IRef {
    virtual void v2(); virtual void* QueryInterface(uint32_t id);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool IsX();
};
struct Elem { uint8_t b0; char b1; uint8_t b2; char pad3[0x4bc - 3]; uint32_t f4bc, f4c0, f4c4; char pad4c8[0x4e0 - 0x4c8]; };
struct SlotSub70 { void FUN_00f438f0(uint32_t n, void* tmp); };
struct Slot {
    int mId; char pad04[0x2c - 4]; int mKind1; char pad30[0x50 - 0x30]; int mKind2;
    char pad54[0x70 - 0x54]; Elem* mElems; uint32_t m74; Elem* mVecBegin; Elem* mVecEnd;
    char pad80[0x2790 - 0x80]; char sub2790[0x27e8 - 0x2790];
    bool FUN_00f25ed0(); bool FUN_00f25360(); void FUN_00dfee80(void* p);
};
struct PoolNode { uint32_t mFlags; uint32_t mId; char pad08[0x228 - 8]; uint32_t mBits; uint32_t mKey; char pad230[8]; };
struct Pool { char* mBase; char* mEnd; char pad08[0xc]; uint32_t mCount; void FUN_00f410f0(uint32_t key); uint32_t IndexOf(void* node); };
struct SlotVec { Slot* b; Slot* e; char pad08[0xc]; uint8_t mFlag; char pad15[3]; int mNextId; Slot* FUN_00ed37c0(const uint32_t* id); };
struct State {
    char pad00[0x68]; int a68, a6c, a70, a74; char pad78[0x150 - 0x78];
    float f150, f154, f158, f15c; char pad160[0x23c - 0x160]; char* m23c; char* m240;
    char pad244[0x2bf4 - 0x244]; SlotVec slots; Pool pool;
};
struct MsgServer { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Post(uint32_t id, uint32_t a, int b); };
struct HashNode { uint32_t key; uint32_t val; HashNode* next; };
struct Vec3W { uint32_t* p; uint32_t b, c; };
struct Mgr { void FUN_b22960(); };
struct Scenario9;
struct S2790 { void FUN_00f280f0(); };
struct Reg15 { void FUN_00efc6c0(uint32_t id); };
void* __cdecl SP_NounManager();
struct NounMgr { uint32_t GetAvatar(); };
MsgServer* __cdecl EA_Messaging_GetServer();
void __cdecl operator_delete__(void*);
struct Obj52 { void FUN_00b52020(void* p); };
Obj52* __cdecl FUN_00b3d310();
void __cdecl FUN_00eef570(uint32_t v, Vec3W* out);
void __cdecl FUN_00eec940(Vec3W* v, int x);
void __cdecl FUN_00eef4b0(Vec3W* v);
Slot* __cdecl FUN_00ed29b0(Slot* b, Slot* e, int* id, uint8_t flag);
void __cdecl FUN_00dff2f0(Slot* a, Slot* b, Slot* c);
InfoBase* __cdecl FUN_00b18e00(Obj* o);
Obj* __cdecl FUN_00eec0d0(uint32_t* pId);
Obj* __cdecl FUN_00f3fa20(Scenario9* self, Slot* slot, int idx);
void __cdecl FUN_00f20d80(void* p);
void __cdecl FUN_00f42a50(void* b, int param);
struct HashA { uint32_t* FUN_00b474c0(Obj** pp); };
struct HashB { RefPtr* FUN_00b6ff20(uint32_t* key); };
struct TmpB { uint32_t d[0x138]; void FUN_00f2d680(); void FUN_00dfbba0(); };
struct TmpA { uint32_t d[0x9f8]; void* FUN_00f2d260(); void FUN_00dfce90(); };
struct SimRefObject : IRef { char pad[0x2cb0 - 4]; SimRefObject(); void FUN_00dffa30(State* s); };
struct Holder { char pad[0x14]; SimRefObject* mpRef; };
struct IFace : IRef { virtual void v2(); virtual Holder* Query(uint32_t id); };
struct Reg { IFace* FUN_00f31ee0(); void FUN_00f342d0(Holder* h); };
struct ScnObj : IFace { char pad[0x14]; ScnObj(Scenario9* s, SimRefObject* r, int z); };

struct Scenario9 {
    char pad00[0x10]; State* mpManager; char pad14[0x18 - 0x14]; int mField18;
    char pad1c[0x2c - 0x1c]; char mField2C; char pad2d[0x3c - 0x2d];
    int mField3C, mField40, mField44, mField48; char pad4c[0x8c - 0x4c];
    uint32_t* mpAvatarId; HashA mTabA; char pad94[0xb0 - 0x94]; HashB mTabB;
    HashNode** mBuckets; uint32_t mBucketCount;
    void Sub_00f41300(); void Sub_00f3cf10(int); bool f44fe0();
    void FUN_00f3bc20(uint32_t id); void FUN_00f3fd90(uint32_t* pId);
    void FUN_00f414b0(); void FUN_00f427c0(); void FUN_00f43af0(int id, int p);
    void FUN_00f3da90(uint32_t* pId, int z); void FUN_00f3c610(Obj* o);
    Obj* FUN_00f3d780(uint32_t* pId); void FUN_00f43420(float* a, float* b);
    void f45c30(int mode, int idx, char c4, char c5);
    void f46020(int mode, int ia, int ib, char c4, char c5);
    void f455e0(uint32_t id); void f45970(); void f45a80(); bool f45b50();
    void f45fd0(int a, int b, char c); void f46410(int a, int b, int c); int f46450(int a);
};

static inline PoolNode* PoolStart(State* s)
{
    if (s->pool.mCount < 0x3fffffff)
        return (PoolNode*)s->pool.mBase + s->pool.mCount;
    return (PoolNode*)s->pool.mEnd;
}

// @ 0x00f45fd0
void Scenario9::f45fd0(int a, int b, char c)
{
    if (c == 0)
        Sub_00f41300();
    f45c30(a, b, 1, 1);
    ((Mgr*)SP_NounManager())->FUN_b22960();
    f45c30(a, b, 0, 0);
}

// @ 0x00f46410
void Scenario9::f46410(int a, int b, int c)
{
    f46020(a, b, c, 1, 1);
    ((Mgr*)SP_NounManager())->FUN_b22960();
    f46020(a, b, c, 0, 0);
}

// @ 0x00f455e0
void Scenario9::f455e0(uint32_t id)
{
    int sid = (int)id;
    State* s = mpManager;
    Slot* end = s->slots.e;
    Slot* found = FUN_00ed29b0(s->slots.b, end, &sid, s->slots.mFlag);
    if (found == end || sid < found->mId)
        found = end;
    if (end == found)
        return;
    FUN_00f3bc20(id);
    Slot* sl = mpManager->slots.b;
    Slot* slEnd = mpManager->slots.e;
    if (sl != slEnd) {
        do {
            int n = (int)(sl->mVecEnd - sl->mVecBegin);
            Elem* e = sl->mVecBegin;
            for (; n != 0; --n, ++e) {
                if (e->f4bc == id) e->f4bc = 0xffffffff;
                if (e->f4c0 == id) e->f4c0 = 0xffffffff;
                if (e->f4c4 == id) e->f4c4 = 0xffffffff;
            }
            ++sl;
        } while (sl != slEnd);
    }
    s = mpManager;
    PoolNode* cur = PoolStart(s);
    if (s->pool.mEnd != (char*)cur) {
        do {
            PoolNode* p;
            uint32_t fl;
            do {
                p = cur;
                fl = cur->mFlags;
                ++cur;
                if ((fl >> 0x1e) & 1)
                    break;
            } while ((cur->mFlags >> 0x1f) & 1);
            uint32_t* pId = &p->mId;
            if (*pId == id) {
                Vec3W vec;
                vec.p = 0; vec.b = 0; vec.c = 0;
                uint32_t ov;
                if (pId == mpAvatarId) {
                    ov = ((NounMgr*)SP_NounManager())->GetAvatar();
                } else {
                    uint32_t key = p->mKey;
                    uint32_t idx = key % mBucketCount;
                    HashNode* hn = mBuckets[idx];
                    for (; hn; hn = hn->next) {
                        if (hn->key == key)
                            break;
                    }
                    ov = hn ? hn->val : 0;
                }
                FUN_00eef570(ov, &vec);
                uint32_t oid = *pId;
                FUN_00f3fd90(pId);
                if (oid == 0xfffffffe) {
                    State* st = mpManager;
                    *(uint32_t*)&st->f150 = ::g16c87f8;
                    *(uint32_t*)&st->f154 = ::g16c87fc;
                    *(uint32_t*)&st->f158 = ::g16c8800;
                } else {
                    mpManager->pool.FUN_00f410f0(p->mKey);
                }
                EA_Messaging_GetServer()->Post(0x7311ff7, oid, 0);
                FUN_00eec940(&vec, 0);
                FUN_00eef4b0(&vec);
                if (vec.p && vec.p[-1] != 0)
                    operator_delete__(vec.p);
            }
        } while (mpManager->pool.mEnd != (char*)cur);
    }
    int k = found->mKind1;
    char* o = (char*)found + 8;
    if (k == 0 || k == 1 || k == 2) {
        if (k == 2)
            o = (char*)found + 0x30;
        FUN_00b3d310()->FUN_00b52020(o);
    }
    if (found->mKind2 == 2) {
        char* o2 = (char*)found + 0x58;
        FUN_00b3d310()->FUN_00b52020(o2);
    }
    s = mpManager;
    if (found + 1 < s->slots.e)
        FUN_00dff2f0(found + 1, s->slots.e, found);
    s->slots.e = s->slots.e - 1;
    Slot* last = s->slots.e;
    ((S2790*)last->sub2790)->FUN_00f280f0();
    Elem* eb = last->mVecEnd;
    for (Elem* e = last->mVecBegin; e < eb; ++e)
        ((TmpB*)e)->FUN_00dfbba0();
    Elem* arr = last->mVecBegin;
    if (arr && ((int*)arr)[-1] != 0)
        operator_delete__(arr);
    FUN_00f414b0();
    ::g15ad328.FUN_00efc6c0(id);
    FUN_00f427c0();
}

void Scenario9::f45970()
{
    if (!::g16065f8)
        return;
    Holder* h = 0;
    if (::g16065ec > 0) {
        IFace* r = ::g16065d8.FUN_00f31ee0();
        h = r ? r->Query(0x743bb11) : 0;
    }
    SimRefObject* ref = 0;
    if (h) {
        SimRefObject* r = h->mpRef;
        if (r) { r->AddRef(); ref = r; }
    } else {
        SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
        if (r) { r->AddRef(); ref = r; }
        ref->FUN_00dffa30(mpManager);
    }
    ScnObj* n = new ("Simulator", 0, 0, 0, 0) ScnObj(this, ref, 0);
    IFace* old = ::g16065fc;
    if (n != old) {
        if (n) n->AddRef();
        ::g16065fc = n;
        if (old) old->Release();
    }
    ::g16065f8 = 0;
    if (ref) ref->Release();
}

void Scenario9::f45a80()
{
    if (::g16065f8 == 0 && ::g16065fc) {
        Holder* h = ::g16065fc->Query(0x743bb11);
        if (h) {
            SimRefObject* r = new ("Simulator", 0, 0, 0, 0) SimRefObject();
            SimRefObject* old = h->mpRef;
            if (r != old) {
                if (r) r->AddRef();
                h->mpRef = r;
                if (old) old->Release();
            }
            h->mpRef->FUN_00dffa30(mpManager);
            ::g16065f8 = 1;
            ::g16065d8.FUN_00f342d0(h);
            IFace* f = ::g16065fc;
            if (f) { ::g16065fc = 0; f->Release(); }
        }
    }
}

bool Scenario9::f45b50()
{
    switch (mField18) {
    case 1: {
        if (mField2C == 0)
            return false;
        State* s = mpManager;
        uint8_t dl = 0;
        if (s->a68 == 1 && mField3C == 0) s->a68 = 0;
        s = mpManager;
        if (s->a68 != 3) dl = 1;
        if (s->a6c == 1 && mField40 == 0) s->a6c = dl ? 3 : 0;
        s = mpManager;
        if (s->a6c != 3) dl = 1;
        if (s->a70 == 1 && mField44 == 0) s->a70 = dl ? 3 : 0;
        s = mpManager;
        if (s->a70 != 3) dl = 1;
        if (s->a74 == 1 && mField48 == 0) s->a74 = dl ? 3 : 0;
        int i = 0;
        int* p = &mpManager->a68;
        do {
            if (*p == 0) { mField18 = 2; Sub_00f3cf10(1); return false; }
            ++i; ++p;
        } while (i < 4);
        return f44fe0();
    }
    case 2:
        if (mField2C != 0)
            return f44fe0();
        break;
    }
    return false;
}

static inline Obj* RegisterObj(Scenario9* self, PoolNode* it, Slot* slot, int idx)
{
    Obj* o = FUN_00f3fa20(self, slot, idx);
    uint32_t* pKey = &it->mKey;
    *pKey = (uint32_t)(((char*)it - self->mpManager->pool.mBase) / 0x238);
    Obj* tmp = o;
    uint32_t* pv = self->mTabA.FUN_00b474c0(&tmp);
    *pv = *pKey;
    RefPtr* rp = self->mTabB.FUN_00b6ff20(pKey);
    IRef* old = rp->p;
    if (o != old) {
        if (o) o->AddRef();
        rp->p = o;
        if (old) old->Release();
    }
    return o;
}

// @ 0x00f45c30
void Scenario9::f45c30(int mode, int idx, char c4, char c5)
{
    bool idxIsM1 = idx == -1;
    if (idxIsM1) idx = 0;
    State* s = mpManager;
    PoolNode* it = PoolStart(s);
    PoolNode* end = (PoolNode*)s->pool.mEnd;
    if (end != it) {
        do {
            uint32_t* pId = &it->mId;
            Slot* slot = mpManager->slots.FUN_00ed37c0(pId);
            char cVar3 = ((char*)slot->mElems)[idx * 0x4e0];
            if (mode == 1) {
                Obj* o;
                if (c4 == 0) o = FUN_00eec0d0(pId);
                else o = RegisterObj(this, it, slot, idx);
                if (o) {
                    InfoBase* info = FUN_00b18e00(o);
                    if (((info->mFlags & 0x2000) != 0x2000) != (bool)c5) {
                        FUN_00f3da90(pId, 0);
                        if (cVar3 == 0) info->m78 = 1;
                        uint32_t bits = it->mBits;
                        if (((bits >> 4) & 1) || ((bits >> 1) & 1) || ((bits >> 2) & 1)) {
                            InfoBase* i2 = FUN_00b18e00(o);
                            i2->m6e = 1;
                            Flagged* f = i2->GetFlagged();
                            if (f) { f->m4 |= 8; f->m5c = 1; }
                        }
                    }
                }
            } else if (mode == 2) {
                if ((cVar3 != 0 || idxIsM1)) {
                    uint32_t bits = it->mBits;
                    if (((bits >> 4) & 1) == 0 && ((bits >> 1) & 1) == 0 && ((bits >> 2) & 1) == 0) {
                        Obj* o;
                        if (c4 == 0) o = FUN_00eec0d0(pId);
                        else o = RegisterObj(this, it, slot, idx);
                        if (o) {
                            InfoBase* info = FUN_00b18e00(o);
                            if (((info->mFlags & 0x2000) != 0x2000) != (bool)c5) {
                                FUN_00f3da90(pId, 0);
                                FUN_00f3c610(o);
                            }
                        }
                    }
                }
            }
            uint32_t fl;
            do {
                fl = it->mFlags;
                ++it;
                if ((fl >> 0x1e) & 1) break;
            } while ((it->mFlags >> 0x1f) & 1);
        } while (end != it);
    }
    if (c4) {
        State* st = mpManager;
        if (st->f150 != *(float*)&::g16c87f8 || st->f154 != *(float*)&::g16c87fc ||
            st->f158 != *(float*)&::g16c8800)
            FUN_00f43420(&mpManager->f150, &mpManager->f15c);
    }
}

// @ 0x00f46020
void Scenario9::f46020(int mode, int ia, int ib, char c4, char c5)
{
    State* s = mpManager;
    PoolNode* it = PoolStart(s);
    PoolNode* end = (PoolNode*)s->pool.mEnd;
    if (end == it) return;
    int offB = ib * 0x4e0;
    int offA = ia * 0x4e0;
    do {
        uint32_t* pId = &it->mId;
        Slot* slot = mpManager->slots.FUN_00ed37c0(pId);
        char* base = (char*)slot->mElems;
        uint8_t a2 = base[offA + 2];
        uint8_t a0 = base[offA];
        uint8_t b0 = base[offB];
        uint8_t b2 = base[offB + 2];
        if (a0 == b0) {
            if (mode == 2 && b0 != 0) {
                Obj* o = 0;
                if (!slot->FUN_00f25ed0()
                    && ((b2 != 0 && slot->FUN_00f25360()) ||
                        (a2 != 0 && b2 == 0 && !slot->FUN_00f25360()))) {
                    Obj* node = FUN_00f3d780(pId);
                    bool skip = false;
                    if (node) {
                        TypeA* r2 = (TypeA*)node->QueryInterface(0xd0036e08);
                        bool x = node->IsX();
                        if (!x && (!r2 || !r2->b63)) skip = true;
                        else if (r2 && r2->e78 == 1) skip = true;
                    }
                    if (skip) {
                        o = node;
                    } else {
                        if (c4 != 0) {
                            Obj* n2 = FUN_00f3fa20(this, slot, ib);
                            uint32_t* pKey = &it->mKey;
                            *pKey = mpManager->pool.IndexOf(it);
                            Obj* tmp = n2;
                            uint32_t* pv = mTabA.FUN_00b474c0(&tmp);
                            *pv = *pKey;
                            mTabB.FUN_00b6ff20(pKey)->assign(n2);
                            o = n2;
                        } else {
                            o = node;
                        }
                        if (o) {
                            InfoBase* info = FUN_00b18e00(o);
                            if (((info->mFlags & 0x2000) != 0x2000) != (bool)c5) {
                                FUN_00f3da90(pId, 0);
                                FUN_00f3c610(o);
                            }
                        }
                    }
                } else {
                    o = FUN_00f3d780(pId);
                    if (c4 == 0) FUN_00f3c610(o);
                }
                if (o) {
                    TypeC* q = (TypeC*)o->QueryInterface(0xce9f6639);
                    if (q) q->e68 = 0;
                }
            }
        } else if (mode == 1) {
            if (c4 == 0) {
                InfoBase* info = FUN_00b18e00(FUN_00f3d780(pId));
                if (info) info->m78 = (b0 == 0);
            }
        } else if (mode == 2) {
            if (b0 == 0) {
                if (c4 != 0) {
                    if (slot->FUN_00f25ed0()) {
                        Obj* node = FUN_00f3d780(pId);
                        void* q = 0;
                        if (node) {
                            char* t = (char*)node->QueryInterface(0x175cdc9);
                            if (t) q = t + 0x34;
                        }
                        FUN_00f20d80(q);
                    }
                    FUN_00f3fd90(pId);
                }
            } else {
                Obj* o;
                if (c4 == 0) o = FUN_00f3d780(pId);
                else o = RegisterObj(this, it, slot, ib);
                if (o) {
                    InfoBase* info = FUN_00b18e00(o);
                    if (((info->mFlags & 0x2000) != 0x2000) != (bool)c5) {
                        FUN_00f3da90(pId, 0);
                        FUN_00f3c610(o);
                    }
                }
            }
        }
        uint32_t fl;
        do {
            fl = it->mFlags;
            ++it;
            if ((fl >> 0x1e) & 1) break;
        } while ((it->mFlags >> 0x1f) & 1);
    } while (end != it);
}

// @ 0x00f46450
int Scenario9::f46450(int param)
{
    State* s = mpManager;
    if ((int)(s->slots.e - s->slots.b) >= 0x400)
        return -1;
    int id = s->slots.mNextId;
    s->slots.mNextId = id + 1;
    uint32_t idv = (uint32_t)id;
    Slot* ns = mpManager->slots.FUN_00ed37c0(&idv);
    TmpA a;
    ns->FUN_00dfee80(a.FUN_00f2d260());
    a.FUN_00dfce90();
    FUN_00f43af0(id, param);
    TmpB b;
    b.FUN_00f2d680();
    FUN_00f42a50(&b, param);
    ((SlotSub70*)((char*)ns + 0x70))->FUN_00f438f0((uint32_t)((mpManager->m240 - mpManager->m23c) / 0x534), &b);
    b.FUN_00dfbba0();
    return id;
}

} // namespace ns_f455e0

extern "C" void f_47380(int);   // 0x00f47380

namespace ns_f46560 {

extern "C" char g_13eb394[];
extern "C" char FUN_00623f40[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_148d5c0[];
extern "C" char g_148d5c4[];
extern "C" char g_148d5d4[];
extern "C" char g_148d5dc[];
extern "C" char g_013ec458[];
extern "C" char g_013eb938[];
extern "C" char g_0148d6ac[];
extern "C" char g_0148d69c[];
extern wchar_t g_1667bac, g_1667bae;
extern void* g_15fd918;
extern void* g_15b0544;
extern void* g_15b0548;
extern void* g_15b0560;
extern void* g_15b0564;
extern void* g_15b0568;
extern void* g_15b056c;
extern void* g_15b0570;

struct Method { void M(); };
struct Method1 { void FUN_009276c0(void*); };
struct Method6 { void M(int, int, int, int, int, int); };
struct Method8 { void M(int, int, int, int, int, int, int, int); };
struct VBig0 {
    virtual char v0(); virtual char v1(); virtual char v2(); virtual char v3();
    virtual char v4(); virtual char v5(); virtual char v6(); virtual char v7();
    virtual char v8(); virtual char v9(); virtual char v10(); virtual char v11();
    virtual char v12(); virtual char v13(); virtual char v14(); virtual char v15();
    virtual char v16(); virtual char v17(); virtual char v18(); virtual char v19();
    virtual char v20(); virtual char v21(); virtual char v22(); virtual char v23();
    virtual char v24(); virtual char v25(); virtual char v26(); virtual char v27();
    virtual char v28(); virtual char v29(); virtual char v30(); virtual char v31();
    virtual char v32(); virtual char v33(); virtual char v34();
};
extern void __cdecl cdecl_free(void*);
extern char __cdecl cdecl_f935ad0(void*);
extern void* __cdecl cdecl_f935c80(int, void*);
extern void* __cdecl cdecl_f67dd10();
extern void __cdecl cdecl_fddde80(void*);
extern void __cdecl cdecl_f57f3e0(void*);
extern void __cdecl cdecl_feb2e70(void*);
extern void __cdecl cdecl_fef1950(void*);
extern void* __cdecl cdecl_Canvas();
extern char* g_16c8b40;
extern char* g_16c8b44;
typedef void  (__thiscall* FnP)(void*);
typedef void  (__thiscall* FnPi)(void*, int);
typedef void  (__thiscall* FnP2i)(void*, int, int);
typedef void  (__thiscall* FnP3i)(void*, int, int, int);
typedef void  (__thiscall* FnPv)(void*, void*);
typedef char  (__thiscall* FnB)(void*);
typedef char  (__thiscall* FnB2i)(void*, int, int);
typedef void* (__thiscall* FnRetP)(void*);
typedef void* (__thiscall* FnRetP2)(void*, int, int);
typedef void* (__thiscall* FnRetP4)(void*, int, int, int, int);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
struct cSessionState {
    unsigned char mPad00[0xac]; int mSelectedKey[3];
    unsigned char mPadB8[0xcc - 0xb8]; int mEditorId;
};
struct SpVector { void* mpBegin; void* mpEnd; void FUN_00e25bd0(void* first, void* last); };
extern cSessionState* g_16c7aa4;
extern void* g_15ad298;
extern SpVector g_16065d8;
extern void* g_16065ec;
extern int g_16065f0;
extern unsigned char g_16065f8;
extern void* g_16065fc;
extern "C" int   FUN_00efc520();
extern "C" void  FUN_00efc850();
extern "C" void* FUN_00b3d300();
extern "C" void* FUN_00883860();
extern "C" void* FUN_00607a60();
extern "C" void* FUN_00d539d0();
extern "C" void* FUN_0067dd60();
extern "C" void* FUN_0067dcc0();
extern "C" void  FUN_00571db0(void*, void*, void*, void*, void*);
extern "C" void  FUN_00ef29c0();
extern "C" void  GetURL(unsigned int, void*);
extern "C" void  FUN_004e0850(void*, const wchar_t*, ...);
extern "C" void  FUN_00809db0(void*, void*);
#define STR_FMT_I64U   ((const wchar_t*)0x0148d600)
#define STR_148d5f8    ((const wchar_t*)0x0148d5f8)
#define STR_13f01bc    ((const wchar_t*)0x013f01bc)
struct cXHTMLFrameSet_s00f46560 {
    void  FUN_00996cc0(void*);
    void  FUN_00996280(int, int, int, int);
    void  FUN_00997140();
    void  FUN_009968a0();
    void* FUN_00996d40(unsigned int);
    bool  FUN_00997730(void*, const void*, void*, int);
    bool  FUN_009978b0(void*, void*);
    bool  FUN_009979f0(void*, unsigned int);
};
static cXHTMLFrameSet_s00f46560* FrameAt(void* base, int off) { return (cXHTMLFrameSet_s00f46560*)((char*)base + off); }
static inline void* SecondaryBase(void* o) { return o ? (char*)o + 4 : 0; }
static inline void RefAdd(void* p) { _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1); }
static inline void RefReleaseKeepAlive(void* p) {
    volatile long* rc = (volatile long*)((char*)p + 8);
    _InterlockedExchangeAdd(rc, -1);
    if (_InterlockedExchangeAdd(rc, 0) < 1) _InterlockedExchangeAdd(rc, 1);
}
struct Key12 { int a; int b; int c; };
struct cProperty { char* FUN_0041e920(); };
struct cGNM2 { void FUN_00b22960(); };
struct cEditorInner {
    void FUN_00dffa30(int); void FUN_00f2b3d0(); void FUN_00f26330();
    unsigned char mPad00[0x238]; int mId238;
};
struct cImageResHolder { unsigned char mSlot[4]; void FUN_00576650(void* key); };
struct cEditor_s00f46560 {
    unsigned char mPad00[0x10]; cEditorInner* mpInner; unsigned char mFlag14;
    unsigned char mPad15[0x38 - 0x15]; cImageResHolder mRes38; void* mImages[4];
    unsigned char mPad4c[0x80 - 0x4c]; int mf80; unsigned char mFlag84, mFlag85;
    unsigned char mPad86[0x124 - 0x86]; unsigned char mFlag124;
    unsigned char FUN_00f44bf0(void*); void FUN_00f41300(); void FUN_00f40370();
    unsigned char FUN_00f43f20(); void FUN_00f45c30(int, int, int, int);
    unsigned char FUN_00f46630(void* win);
};
struct UIComments {
    unsigned char mPad00[0xc]; cEditor_s00f46560* mpEditor; unsigned char mFrameSet[0x64];
    void FUN_00f46560(int a1); bool FUN_00f468c0(int a1, int* msg);
};
struct WString16 { unsigned int* mpBegin; unsigned int* mpEnd; unsigned int* mpCapacity; };
struct cOnlineTab_s00f46560 {
    unsigned char mPad00[0x10]; unsigned char mFrameSet[0x64];
    void* mpFrame74; void* mpFrame78; WString16 mUrl; unsigned int mf88;
    void* mpHandler; void* mHandlerArg0; void* mHandlerArg1;
    int mHandlerArg2; int mHandlerArg3;
    bool  FUN_00f46920(void* p); bool  FUN_00f46a40();
    void  FUN_00f46ab0(int a2); void* FUN_00f46b50();
    void  FUN_00f46c00(); void  FUN_00f46cf0(int a1, int a2, int a3, int a4);
};
struct OnlineTabWin_00f46ab0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag7c(int, bool);
    virtual void v80(); virtual void v84(); virtual void v88();
    virtual void* GetTarget8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual OnlineTabWin_00f46ab0* FindWindowF0(int, int);
};
struct OnlineTabWinI_00f46ab0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag7c(int, int);
};
struct MsgProc { char Handler(int a1, int a2); };
struct WindowLookup {
    virtual void unused0() = 0; virtual void unused1() = 0; virtual void unused2() = 0;
    virtual void unused3() = 0; virtual void unused4() = 0; virtual void unused5() = 0;
    virtual void unused6() = 0; virtual void unused7() = 0; virtual void unused8() = 0;
    virtual void unused9() = 0; virtual void unused10() = 0; virtual void unused11() = 0;
    virtual void unused12() = 0; virtual void unused13() = 0; virtual void unused14() = 0;
    virtual void unused15() = 0; virtual void unused16() = 0; virtual void unused17() = 0;
    virtual void unused18() = 0; virtual void unused19() = 0; virtual void unused20() = 0;
    virtual void unused21() = 0; virtual void unused22() = 0; virtual void unused23() = 0;
    virtual void unused24() = 0; virtual void unused25() = 0; virtual void unused26() = 0;
    virtual void unused27() = 0; virtual void unused28() = 0; virtual void unused29() = 0;
    virtual void unused30() = 0; virtual void unused31() = 0; virtual void unused32() = 0;
    virtual void unused33() = 0; virtual void unused34() = 0; virtual void unused35() = 0;
    virtual void unused36() = 0; virtual void unused37() = 0; virtual void unused38() = 0;
    virtual void unused39() = 0; virtual void unused40() = 0; virtual void unused41() = 0;
    virtual void unused42() = 0; virtual void unused43() = 0; virtual void unused44() = 0;
    virtual void unused45() = 0; virtual void unused46() = 0; virtual void unused47() = 0;
    virtual void unused48() = 0; virtual void unused49() = 0; virtual void unused50() = 0;
    virtual void unused51() = 0; virtual void unused52() = 0; virtual void unused53() = 0;
    virtual void unused54() = 0; virtual void unused55() = 0; virtual void unused56() = 0;
    virtual void unused57() = 0; virtual void unused58() = 0; virtual void unused59() = 0;
    virtual WindowLookup* GetChild(unsigned int, bool) = 0;
};
struct cScreen {
    unsigned char mPad00[0xc]; unsigned char mFrameSet[0x64];
    void* mpWindow70; void* mpFrame74; void* mpFrame78; void* mpFrame7c;
    bool FUN_00f46d60(int a1, int* msg); void* FUN_00f46dd0(); void FUN_00f46e30();
    bool FUN_00f46eb0(void* p); bool FUN_00f47040(); void FUN_00f47080(int a2);
    void FUN_00f47120(); bool FUN_00f47170(int a1, int a2);
};

// @ 0x00f46560
void UIComments::FUN_00f46560(int a1) {
    void* app = g_15ad298;
    (*(FnPi)Vslot(app, 0x20))(app, 0);
    mpEditor->FUN_00f41300();
    mpEditor->mpInner->FUN_00dffa30(a1);
    unsigned char flag = mpEditor->FUN_00f43f20();
    cSessionState* ss = (cSessionState*)g_16c7aa4;
    int t = FUN_00efc520();
    int id = ss->mEditorId;
    cEditor_s00f46560* ed = mpEditor;
    ed->FUN_00f45c30(id, t, 1, 1);
    ((cGNM2*)FUN_00b3d300())->FUN_00b22960();
    ed->FUN_00f45c30(id, t, 0, 0);
    if (flag) mpEditor->FUN_00f40370();
    FUN_00efc850();
    void* srv = FUN_00883860();
    (*(FnP3i)Vslot(srv, 0x14))(srv, 0x72bdb11, 0, 0);
}

// @ 0x00f46630
unsigned char cEditor_s00f46560::FUN_00f46630(void* win) {
    unsigned char ok = 0;
    if (FUN_00f44bf0(win)) {
        mpInner->FUN_00f2b3d0();
        mFlag14 = FUN_00f43f20();
        mpInner->FUN_00f26330();
        void* inst = FUN_00d539d0();
        *(int*)((char*)inst + 0x18) = mpInner->mId238;
        int id = ((cSessionState*)g_16c7aa4)->mEditorId;
        if (!id) id = 1;
        char propFlag = 0;
        if (g_15fd918) {
            int out = 0;
            char got = (*(FnB2i)Vslot(g_15fd918, 0x24))(g_15fd918, 0x50caab1, (int)&out);
            if (got && *(short*)(out + 0x12) == 1) {
                char* pv = ((cProperty*)out)->FUN_0041e920();
                propFlag = *pv;
            }
        }
        int sel = propFlag ? -1 : 0;
        FUN_00f41300();
        FUN_00f45c30(id, sel, 1, 1);
        ((cGNM2*)FUN_00b3d300())->FUN_00b22960();
        FUN_00f45c30(id, sel, 0, 0);
        Key12 k;
        k.a = ((int*)win)[0]; k.b = ((int*)win)[1]; k.c = ((int*)win)[2];
        void* srv = FUN_0067dd60();
        void* r0 = (*(FnRetP4)Vslot(srv, 0x1c))(srv, k.a, k.b, k.c, 0);
        mRes38.FUN_00576650(r0);
        void** dst = mImages;
        int i = 0;
        do {
            ++i;
            Key12 kk;
            kk.a = ((int*)win)[0]; kk.b = ((int*)win)[1];
            kk.c = ((int*)win)[2] ^ ((i ^ ((int*)win)[2]) & 0xff);
            void* s2 = FUN_0067dd60();
            void* res = (*(FnRetP4)Vslot(s2, 0x1c))(s2, kk.a, kk.b, kk.c, 0);
            void* old = *dst;
            if (res != old) {
                if (res) RefAdd(res);
                *dst = res;
                if (old) RefReleaseKeepAlive(old);
            }
            ++dst;
        } while (i < 4);
        ok = 1;
        mFlag124 = 1;
        void* gs = FUN_00883860();
        (*(FnP3i)Vslot(gs, 0x14))(gs, 0x72bdb11, 0, 0);
        void* ms = FUN_0067dcc0();
        (*(FnP3i)Vslot(ms, 0x14))(ms, 0x7e1e46d, 0, 0);
        cSessionState* st = (cSessionState*)g_16c7aa4;
        st->mSelectedKey[0] = ((int*)win)[0];
        st->mSelectedKey[1] = ((int*)win)[1];
        st->mSelectedKey[2] = ((int*)win)[2];
        g_16065ec = 0;
        g_16065d8.FUN_00e25bd0(g_16065d8.mpBegin, g_16065d8.mpEnd);
        g_16065f0 = g_16065f0 + 1;
        g_16065f8 = 1;
        void* reporter = g_16065fc;
        if (reporter) {
            g_16065fc = 0;
            (*(FnP)Vslot(reporter, 4))(reporter);
        }
        FUN_00ef29c0();
        mf80 = g_16065f0;
        mFlag84 = 0;
        mFlag85 = 0;
    }
    return ok;
}

// @ 0x00f468c0
bool UIComments::FUN_00f468c0(int a1, int* msg) {
    if (msg[2] == (int)0x287259f6) {
        void* p = (void*)msg[0];
        void* r = ((FnRetP)(*(void***)p)[0x1c / 4])(p);
        if (r == (void*)0x519e168) {
            void* am = FUN_00607a60();
            (*(FnP)Vslot(am, 0x44))(am);
        }
    } else if (msg[2] == 0x3326e8a) {
        int v = *(int*)msg[6];
        if (v) return FrameAt(this, 0x10)->FUN_00997730((void*)msg[0], (void*)v, (void*)((int*)msg[6])[1], 0);
    }
    return false;
}

// @ 0x00f46920
bool cOnlineTab_s00f46560::FUN_00f46920(void* p) {
    void* cb = SecondaryBase(this);
    void* srv = FUN_0067dcc0();
    mpHandler = srv; mHandlerArg0 = cb; mHandlerArg1 = (void*)g_148d5c0;
    mHandlerArg2 = 1; mHandlerArg3 = 0;
    if (srv && cb) (*(FnP2i)Vslot(srv, 0x24))(srv, (int)cb, 0x44db12e);
    void* prev = mpFrame74;
    if (p != prev) {
        if (p) (*(FnP)Vslot(p, 0))(p);
        mpFrame74 = p;
        if (prev) (*(FnP)Vslot(prev, 4))(prev);
    }
    if (mpFrame74) {
        FrameAt(this, 0x10)->FUN_00996280(0x1002, 0x1006, 0x1003, 0x1024);
        (*(FnPv)Vslot(p, 0x104))(p, this);
        if (!FrameAt(this, 0x10)->FUN_009979f0(p, 0x451a4c0)) return false;
        void* fr = FrameAt(this, 0x10)->FUN_00996d40((unsigned int)g_15b0544);
        void* q = fr ? (char*)fr + 4 : 0;
        void* prev2 = mpFrame78;
        if (q != prev2) {
            if (q) (*(FnP)Vslot(q, 0))(q);
            mpFrame78 = q;
            if (prev2) (*(FnP)Vslot(prev2, 4))(prev2);
        }
        return mpFrame78 != 0;
    }
    return false;
}

// @ 0x00f46a40
bool cOnlineTab_s00f46560::FUN_00f46a40() {
    if (mpHandler) {
        void* h = mpHandler;
        mpHandler = 0;
        FUN_00571db0(h, mHandlerArg0, mHandlerArg1, (void*)mHandlerArg2, (void*)mHandlerArg3);
    }
    FrameAt(this, 0x10)->FUN_00997140();
    void* p = mpFrame74;
    if (p) {
        (*(FnPv)Vslot(p, 0x108))(p, this);
        p = mpFrame74;
        if (p) { mpFrame74 = 0; (*(FnP)Vslot(p, 4))(p); }
    }
    return true;
}

// @ 0x00f46ab0
void cOnlineTab_s00f46560::FUN_00f46ab0(int a2) {
    cXHTMLFrameSet_s00f46560* fs = FrameAt(this, 0x10);
    OnlineTabWin_00f46ab0* fr = (OnlineTabWin_00f46ab0*)fs->FUN_00996d40((unsigned int)g_15b0544);
    if (fr) {
        ((OnlineTabWinI_00f46ab0*)((char*)fr + 4))->SetFlag7c(1, a2);
        fs->FUN_00997730(mpFrame78, (void*)g_15b0548, 0, 0);
        void* url = mUrl.mpBegin;
        fs->FUN_00997730(fr->GetTarget8c(), url, 0, 0);
    }
    OnlineTabWin_00f46ab0* p = (OnlineTabWin_00f46ab0*)mpFrame74;
    OnlineTabWin_00f46ab0* r = p->FindWindowF0((int)0x7737810, 1);
    if (r) r->SetFlag7c(1, ((unsigned char)a2 == 0));
}

// @ 0x00f46b50
void* cOnlineTab_s00f46560::FUN_00f46b50() {
    *(void* volatile*)((char*)this + 4) = g_13eb394;
    *(void* volatile*)((char*)this + 8) = g_13ec458;
    _ReadWriteBarrier();
    *(void**)((char*)this + 0xc) = 0;
    _ReadWriteBarrier();
    *(void**)((char*)this + 0) = g_148d5dc;
    *(void**)((char*)this + 4) = g_148d5d4;
    *(void**)((char*)this + 8) = g_148d5c4;
    FrameAt(this, 0x10)->FUN_00996cc0(FUN_00623f40);
    mpFrame74 = 0; mpFrame78 = 0;
    mUrl.mpCapacity = (unsigned int*)&g_1667bae;
    _ReadWriteBarrier();
    mUrl.mpBegin = (unsigned int*)&g_1667bac;
    mUrl.mpEnd = (unsigned int*)&g_1667bac;
    mpHandler = 0; mHandlerArg0 = 0; mHandlerArg1 = 0; mHandlerArg2 = 0; mHandlerArg3 = 0;
    _ReadWriteBarrier();
    (*(FnP)Vslot(FrameAt(this, 0x10), 0))(FrameAt(this, 0x10));
    return this;
}

} // namespace ns_f46560

namespace ns_f4ef20 {
namespace SP {

float fabs_f(float v);      // 0x011e08c8
float fmod_f(float, float); // 0x011e08c2
struct cCtx { void Key(int code, int value); void Pointer(int code, float a, float b, int pressed); void Move(int pressed, float x, float y); };
struct cSPVector3_s00f4ef20 { float x, y, z; };
struct cTerrainMapSet_s00f4ef20 { float GetHeightAt(const cSPVector3_s00f4ef20& p) const; };
struct cTerrainSphere {
    virtual int AddRef(); virtual int Release(); virtual void* GetDefinition(); virtual cTerrainMapSet_s00f4ef20* GetMapSet();
    float GetWaterHeight() const;
};
cTerrainSphere* GetActiveTerrainSphere();
extern const float K_pi;
extern const float K_0f, K_n1, K_1f, K_half, K_half3, K_2, K_03f, K_03g, K_5f;
extern const float K_n20, K_p20, K_d2r, K_d2r2, K_10f, K_6f, K_700f, K_07f;
extern int g_screenW, g_screenH;
extern const char S_145cf44[], S_145cf2c[], S_145cf14[], S_145cefc[], S_145cee4[];
extern const char S_145cec8[], S_145ceac[], S_145ce94[], S_145ce7c[], S_145ce64[];
extern const char S_145ce50[], S_145ce44[], S_145ce38[], S_145ce34[], S_145ce24[];
extern const char S_145ce14[], S_145ce04[], S_145cdf4[], S_145cde4[], S_145cdd4[];
extern const char S_145cdc4[], S_145cdb4[], S_145cda0[], S_145cd8c[], S_145cd70[];
extern const char S_145cd50[], S_145cd3c[], S_145cd28[], S_145cd18[];
extern const char S_1412ce0[], S_1457f80[], S_1452788[];
struct cParamCtx { void Set(const char* name, float value); void Flush(); float Get(const char* name); };
extern cParamCtx g_paramCtx;
struct cChannel {
    char mFlag; char mPad01; char mPad02[2];
    float mCur, mStart, mPrev, mParamA, mParamB, mTween, mArg0, mArg1;
    void Advance(float dt);
    void SetTween(const float& v) { if (v != mTween) { mPrev = mParamA; mTween = v; mFlag = 1; } }
};
struct Vector3_s00f4ef20 { float x, y, z; };
struct cTerrainTool {
    float mMat00, mMat04, mMat08, mMat0c;
    float mMat10, mMat14, mMat18, mMat1c;
    float mMat20, mMat24, mMat28, mMat2c;
    float mMat30, mMat34, mMat38, mMat3c;
    float mMat40, mMat44, mMat48, mMat4c;
    float mMat50, mMat54, mMat58, mMat5c;
    float mMat60, mMat64, mMat68;
    float mMat6c, mMat70, mMat74;
    uint8_t mPad78[0x114 - 0x78]; float mVal114; uint8_t mPad118[8];
    cChannel mChanA; cChannel mChanB;
    uint8_t mPad168[0x169 - 0x168]; char mFlag169;
    uint8_t mPad16a[0x274 - 0x16a]; float mVal274;
    uint8_t mPad278[0x28c - 0x278]; float mTween28c, mTween290;
    uint8_t mPad294[0x298 - 0x294]; float mParam298, mParam29c;
    uint8_t mPad2a0[0x2ac - 0x2a0];
    float mParam2ac, mParam2b0, mParam2b4, mParam2b8, mParam2bc, mParam2c0, mParam2c4, mParam2c8;
    uint8_t mPad2cc[0x30c - 0x2cc]; void* mpScript30c;
    float mScriptVal310, mScriptVal314; char mDragFlag318, mPressed319;
    uint8_t mPad31a[0x31c - 0x31a]; cCtx mCtx31c; uint32_t mButtons320;
    uint8_t mPad324[0x328 - 0x324]; uint32_t mButtons328;
    uint8_t mPad32c[0x33c - 0x32c]; int mMode33c;
    uint8_t mPad340[0x348 - 0x340]; float mBrushX348, mBrushY34c;
    uint8_t mPad350[0x368 - 0x350]; float mParam368, mParam36c;
    uint8_t mPad370[0x374 - 0x370]; float mParam374, mParam378, mParam37c;
    void* mpPtr380;
    char SubSet(int code, float value);
    void RegisterParams(float a, float b, float c, float d, float e);
    float SampleCurveValue();
    void SetMatrix(float, float, float);
    char SetParams(int op, float a, float b, float c);
    char OnPointer(float x, float y, int pressed);
    void ReadFromScript();
    float* GetBrushVector();
    void UpdateBrushSize();
    void DragUpdate(float dt);
};
extern float g_brushVec[3];
extern char g_latchB0, g_latchB1;
extern int g_frameWord;
struct Property { float* GetFloat(); };
extern "C" char g_1102b20[];
extern "C" char g_1102b2f[];

// @ 0x00f4ef40
float lerpAngle(float lo, float hi, float t)
{
    float x = fmodf(hi - lo, K_2);
    return ((x > K_pi) ? (x - K_2) : ((-K_pi > x) ? (K_2 + x) : x)) * t + lo;
}

// @ 0x00f4efe0
char cTerrainTool::SubSet(int code, float value)
{
    mCtx31c.Key(code, *(int*)&value);
    return 0;
}

struct Pad6c_00f4f480 { uint8_t pad[0x6c]; };
struct Base6c_00f4f480 { float x, y, z; };
struct Deriv6c_00f4f480 : Pad6c_00f4f480, Base6c_00f4f480 {};

// @ 0x00f4f480
float cTerrainTool::SampleCurveValue()
{
    __assume(this != 0);
    const Base6c_00f4f480* v2 = (const Deriv6c_00f4f480*)this;
    double dt = (double)mMat5c * (double)v2->z + (double)mMat58 * (double)v2->y + (double)mMat54 * (double)v2->x;
    float t = SseClamp((float)dt, -1.0f, 1.0f);
    float x = (float)(acos((double)t) / K_pi);
    x = SseClamp(x, 0.0f, 1.0f);
    return mParam374 + (mParam378 - mParam374) * x;
}

// @ 0x00f4f530
void cChannel::Advance(float dt)
{
    float d = mStart - mCur;
    if (d > 0.0f) {
        float v = (mArg0 * dt) * K_half + mParamA;
        if (v != mTween) { mPrev = mParamA; mTween = v; mFlag = 1; }
        mParamB = mTween; mStart = dt; mArg1 = mArg1 * 0.0f; mCur = 0.0f; mFlag = 0;
    }
}

struct cSmoothVec3_00f4f5a0 {
    char mFlag0; char mFlag1; char mPad02[2];
    float mCur, mStart; Vector3_s00f4ef20 mPrev, mParamA, mParamB, mTween, mArg0, mArg1;
};
static inline Vector3_s00f4ef20 MulVec3_00f4f5a0(const Vector3_s00f4ef20& v, float s) { Vector3_s00f4ef20 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static inline void CopyVec3_00f4f5a0(Vector3_s00f4ef20& dst, const Vector3_s00f4ef20& src) { dst.x = src.x; dst.y = src.y; dst.z = src.z; }

// @ 0x00f4f5a0
void cTerrainTool::SetMatrix(float x, float y, float z)
{
    cSmoothVec3_00f4f5a0* self = (cSmoothVec3_00f4f5a0*)this;
    const Vector3_s00f4ef20& v = *(const Vector3_s00f4ef20*)&x;
    self->mPrev = self->mParamA = self->mParamB = self->mTween = v;
    self->mFlag0 = 0; self->mFlag1 = 0; self->mCur = self->mStart = 0.0f;
    CopyVec3_00f4f5a0(self->mArg0, MulVec3_00f4f5a0(v, 0.0f));
    self->mArg1 = self->mArg0;
}

// @ 0x00f4f630
char cTerrainTool::SetParams(int op, float a, float b, float c)
{
    if (op == 0x3e9) {
        if (mChanB.mStart - mChanB.mCur > 0.0f) {
            float v = mChanB.mArg0 * 0.3f * 0.5f + mChanB.mParamA;
            if (v != mChanB.mTween) { mChanB.mPrev = mChanB.mParamA; mChanB.mTween = v; mChanB.mFlag = 1; }
            mChanB.mParamB = mChanB.mTween; mChanB.mStart = 0.3f; mChanB.mArg1 = mChanB.mArg1 * 0.0f;
            mChanB.mCur = 0.0f; mChanB.mFlag = 0;
        }
        if (mChanA.mStart - mChanA.mCur > 0.0f) {
            float v = mChanA.mArg0 * 0.3f * 0.5f + mChanA.mParamA;
            if (v != mChanA.mTween) { mChanA.mPrev = mChanA.mParamA; mChanA.mTween = v; mChanA.mFlag = 1; }
            mChanA.mParamB = mChanA.mTween; mChanA.mStart = 0.3f; mChanA.mArg1 = mChanA.mArg1 * 0.0f;
            mChanA.mCur = 0.0f; mChanA.mFlag = 0;
        }
    }
    mCtx31c.Pointer(op, a, b, c);
    return 0;
}

// @ 0x00f4f7a0
char cTerrainTool::OnPointer(float x, float y, int pressed)
{
    mDragFlag318 = 1;
    mCtx31c.Move(pressed, x, y);
    if (mPressed319 == 0 && *((char*)mpPtr380 + (int)this - 0xa8) != 0) {
        float dx = mBrushY34c - y;
        float dy = mBrushX348 - x;
        dx = dx < -20.0f ? -20.0f : (dx > 20.0f ? 20.0f : dx);
        float ax = -mParam298 * dx;
        dy = dy < -20.0f ? -20.0f : (dy > 20.0f ? 20.0f : dy);
        float ay = fabs_f(ax) > 0.0f ? (mChanB.mParamA + ax) : 0.0f;
        (void)ay;
        if (fabs_f(ax) > 0.0f) {
            mTween28c = mChanB.mParamA + ax; g_latchB1 = 0;
            if (mTween28c != mChanB.mTween) { mChanB.mPrev = mChanB.mParamA; mChanB.mTween = mTween28c; mChanB.mFlag = 1; }
        } else if (g_latchB1 == 0) { g_latchB1 = 1; mChanB.Advance(0.3f); }
        ax = -mParam29c * dy;
        if (fabs_f(ax) > 0.0f) {
            float v = mChanA.mParamA + ax;
            ax = v < mParam2ac ? mParam2ac : (v > mParam2b0 ? mParam2b0 : v);
            mTween290 = ax; g_latchB0 = 0;
            if (ax != mChanA.mTween) {
                mChanA.mPrev = mChanA.mParamA; mChanA.mFlag = 1; mChanA.mTween = mTween290;
                return pressed != 0;
            }
        } else if (g_latchB0 == 0 && fabs_f(ax) <= 0.0f) { g_latchB0 = 1; mChanA.Advance(0.3f); }
    }
    return pressed != 0;
}

// @ 0x00f4fa20
void cTerrainTool::ReadFromScript()
{
    typedef char (__thiscall *Fn)(void*, uint32_t, Property**);
    if (mpScript30c) {
        Property* prop;
        if (((Fn)(*(int**)mpScript30c)[9])(mpScript30c, (uint32_t)g_1102b20, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            mScriptVal310 = *prop->GetFloat();
    }
    if (mpScript30c) {
        Property* prop;
        if (((Fn)(*(int**)mpScript30c)[9])(mpScript30c, (uint32_t)g_1102b2f, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
            mScriptVal314 = *prop->GetFloat();
    }
}

// @ 0x00f4faa0
float* cTerrainTool::GetBrushVector()
{
    if ((g_frameWord & 1) == 0) g_frameWord |= 1;
    float s = mMat28;
    float a = mMat54 * s; float b = mMat58 * s; float c = mMat5c * s;
    g_brushVec[0] = a; g_brushVec[1] = b; g_brushVec[2] = c;
    return g_brushVec;
}

// @ 0x00f4fb00
void cTerrainTool::UpdateBrushSize()
{
    cTerrainSphere* sphere = GetActiveTerrainSphere();
    float value;
    if (sphere) {
        float waterHeight = sphere->GetWaterHeight();
        float terrainHeight = sphere->GetMapSet()->GetHeightAt(*reinterpret_cast<const cSPVector3_s00f4ef20*>(&mMat6c));
        const float& height = waterHeight > terrainHeight ? waterHeight : terrainHeight;
        value = mParam2b4 + height;
    } else {
        value = 0.0f;
    }
    if (value != mMat30) { mMat24 = mMat28; mMat30 = value; *(char*)&mMat18 = 1; }
}

static inline bool TestBit_f4fb80(uint32_t f, int i) { return ((f >> i) & 1) != 0; }

// @ 0x00f4fb80
void cTerrainTool::DragUpdate(float dt)
{
    if (mMode33c == 1) {
        if (TestBit_f4fb80(mButtons320, 6)) { mTween290 = SseClamp(mChanA.mTween - mParam29c * dt, mParam2ac, mParam2b0); mChanA.SetTween(mTween290); }
        if (TestBit_f4fb80(mButtons320, 8)) { mTween290 = SseClamp(mParam29c * dt + mChanA.mTween, mParam2ac, mParam2b0); mChanA.SetTween(mTween290); }
    } else if (mMode33c == 0) {
        if (TestBit_f4fb80(mButtons320, 1) || TestBit_f4fb80(mButtons328, 9)) {
            mTween290 = SseClamp(mChanA.mTween - mParam29c * dt * 5.0f, mParam2ac, mParam2b0); mChanA.SetTween(mTween290);
        }
        if (TestBit_f4fb80(mButtons320, 2) || TestBit_f4fb80(mButtons328, 3)) {
            mTween290 = SseClamp(mParam29c * dt * 5.0f + mChanA.mTween, mParam2ac, mParam2b0); mChanA.SetTween(mTween290);
        }
    }
    if (mDragFlag318 == 0)
        ((char (__thiscall*)(void*, float, float, int))(*(void***)this)[0x38 / 4])(this, mBrushX348, mBrushY34c, 0);
    mDragFlag318 = 0;
}

} // namespace SP
} // namespace ns_f4ef20

namespace ns_f41dc0 {

struct Action {
    int32_t mType;                 // +0x000
    int32_t mParam1;               // +0x004
    int32_t mParam2;               // +0x008
    int32_t mParam3;               // +0x00c
    char    pad10[0x14 - 0x10];    // +0x010
    uint32_t mFlags;               // +0x014
    char    pad18[0x184 - 0x18];   // +0x018
    int32_t mState;                // +0x184
};
struct ActionBudget { int32_t mUnused0; int32_t mBudget; };
struct EvalObj { bool FUN_00f25ed0(); };
struct EvalObjHolder { EvalObj* mEntries[1]; };
struct Tutorial;
struct ScenarioManager {
    char     pad00[0x178];          // +0x000
    int32_t  mSpanBegin178;         // +0x178
    int32_t  mSpanEnd17c;           // +0x17c
    char     pad180[0x238 - 0x180]; // +0x180
    int32_t  mCount238;             // +0x238
    Tutorial* mTutorialBegin;       // +0x23c
    Tutorial* mTutorialEnd;         // +0x240
    char     pad244[0x2bf4 - 0x244];// +0x244
    void*    mRecordBegin;          // +0x2bf4
    void*    mRecordEnd;            // +0x2bf8
    char     pad2bfc[0x2c08 - 0x2bfc]; // +0x2bfc
    uint8_t  mRecordFlag;           // +0x2c08
};
struct PosseSim { int FUN_00d52df0(); };
struct Tutorial {
    char    pad00[0x84];           // +0x000
    Action* mActionBegin;          // +0x084
    Action* mActionEnd;            // +0x088
    char    pad8c[0x534 - 0x8c];    // +0x08c
};
struct ActionExtra {
    uint8_t mExcluded;             // +0x000
    char    pad01[3];
    int32_t mCost;                 // +0x004
    char    pad08[0x1ac - 0x08];   // +0x008
};
struct ActionExtraTable { ActionExtra mEntries[1]; };
struct ActionInfoEntry {
    uint16_t pad00;                // +0x000
    uint8_t  mFlag;                // +0x002
    char     pad03[0x4e0 - 0x003]; // +0x003
};
struct ActionInfoHolder {
    char pad00[0x70];              // +0x000
    ActionInfoEntry* mEntries;     // +0x070
};
struct ActionRecord {
    int32_t mKey;                  // +0x000
    int32_t mPad04;                // +0x004
    void*   mObject;               // +0x008
    char    pad0c[0x27e8 - 0x0c];  // +0x00c
};
struct CostEntry { int32_t mKey, mValue; };
static int CostFind(const CostEntry* e, int n, int key) {
    int lo = 0, hi = n;
    while (lo < hi) { int mid = (lo + hi) >> 1; if (e[mid].mKey < key) lo = mid + 1; else hi = mid; }
    return (lo < n && e[lo].mKey == key) ? e[lo].mValue : 0;
}
#define COST_MAP_CAPACITY 128
static void CostAdd(CostEntry* e, int* n, int key, int add) {
    int lo = 0, hi = *n;
    while (lo < hi) { int mid = (lo + hi) >> 1; if (e[mid].mKey < key) lo = mid + 1; else hi = mid; }
    if (lo < *n && e[lo].mKey == key) { e[lo].mValue += add; return; }
    if (*n >= COST_MAP_CAPACITY) return;
    for (int i = *n; i > lo; --i) e[i] = e[i-1];
    e[lo].mKey = key; e[lo].mValue = add; ++*n;
}
extern "C" char FUN_00f3b370(int);
extern "C" void* FUN_00ed29b0(void*, void*, int*, unsigned char);
extern "C" void* FUN_00d539d0();
extern "C" int  FUN_00d52df0();
struct ScenarioObj {
    char  pad00[0x10];              // +0x000
    void* mpManager;                // +0x010
    void* CallE8a0(int param);                          // 0x00f3e8a0
    int  FUN_00f416b0(int idx, Action* a, int param, void* extra,
                      int zero1, int zero2, char* out, int flag); // 0x00f416b0
    char FUN_00f404d0(int param, int idx);              // 0x00f404d0
    Tutorial* FUN_00f3be60(int idx);                    // 0x00f3be60
    bool f_41dc0(Action* a, int idx, void* p);
    bool f_420d0(int idx, Action* fixed, int n, int* out, void* p);
    bool Eval427c0();
    void Call41820(int p);
};

// @ 0x00f41dc0
bool ScenarioObj::f_41dc0(Action* a, int idx, void* pv)
{
    ActionBudget* p = (ActionBudget*)pv;
    char out = 0;                       // FUN_00f416b0 output
    bool result = true;                 // local_6
    bool bVar1 = false;                 // mParam1 == mParam2 for the first-probe group
    bool bOther = false;                // local_13
    int limit = a->mParam3 - (p != 0 ? p->mBudget : 0);
    int n1;

    a->mState = -1;

    if ((unsigned)(a->mType - 1) > 0xa)
        return result;

    switch (a->mType) {
    case 6:
    case 9:
    case 10:
        do {
            n1 = FUN_00f416b0(idx, a, a->mParam2, p, 0, 0, &out, 1);
            if (n1 < limit) {
                if (n1 == 0 && out != 0 && a->mState == -1 && p != 0 &&
                    FUN_00f3b370(a->mType)) {
                    int param = a->mParam2;
                    if (FUN_00f404d0(param, idx) == 0) {
                        EvalObj* o = (EvalObj*)CallE8a0(param);
                        if (o != 0 && o->FUN_00f25ed0())
                            break;  // skip result=false for this probe
                    }
                }
                result = false;
                a->mState = 0x11;
            } else {
                if (p == 0) {
                    if (a->mParam3 != 0)
                        break;  // skip this probe's fallback
                } else {
                    n1 = a->mParam3;
                }
                if (n1 == 0) {
                    result = false;
                    a->mState = 0x14;
                }
            }
        } while (0);
        // after_first:
        if (a->mParam1 == a->mParam2)
            bVar1 = true;
        break;
    default:
        break;
    }

    int n2 = FUN_00f416b0(idx, a, a->mParam1, p, 0, 0, &out, 1);
    do {
        if (n2 < limit) {
            if (result) {
                if (n2 == 0 && out != 0 && a->mState == -1 && p != 0 &&
                    FUN_00f3b370(a->mType)) {
                    int param = a->mParam1;
                    if (FUN_00f404d0(param, idx) == 0) {
                        EvalObj* o = (EvalObj*)CallE8a0(param);
                        if (o != 0 && o->FUN_00f25ed0())
                            break;  // leave the remaining branches
                    }
                }
                result = false;
                if (a->mState == -1)
                    a->mState = 0x11;
            }
        } else if (p == 0) {
            if (a->mParam3 == 0) {
                if (n2 == 0) {
                    if (result) {
                        result = false;
                        if (a->mState == -1) {
                            EvalObj* o = (EvalObj*)CallE8a0(a->mParam1);
                            if (o != 0 && o->FUN_00f25ed0())
                                a->mState = 0x15;
                            else
                                a->mState = 0x14;
                        }
                    }
                } else {
                    EvalObj* o = (EvalObj*)CallE8a0(a->mParam1);
                    if (o != 0 && o->FUN_00f25ed0() && result) {
                        result = false;
                        if (a->mState == -1)
                            a->mState = 0x15;
                    }
                }
            }
        } else if (a->mParam3 == 0) {
            if (result) {
                result = false;
                if (a->mState == -1) {
                    EvalObj* o = (EvalObj*)CallE8a0(a->mParam1);
                    if (o != 0 && o->FUN_00f25ed0())
                        a->mState = 0x15;
                    else
                        a->mState = 0x14;
                }
            }
        }
    } while (0);
    // done:
    if (bVar1 && n2 < 2 && result) {
        result = false;
        a->mState = 0x13;
    }
    if (a->mType == 5) {
        ScenarioManager* mgr = (ScenarioManager*)mpManager;
        int value;
        int other;
        if (p == 0) {
            value = mgr->mCount238;
            other = (mgr->mSpanEnd17c - mgr->mSpanBegin178) / 0x38;
        } else {
            value = mgr->mCount238;
            PosseSim* sim = (PosseSim*)FUN_00d539d0();
            other = sim->FUN_00d52df0();
        }
        if (value - other < limit && result) {
            result = false;
            a->mState = 0x16;
        }
    }
    (void)bOther;
    return result;
}

// @ 0x00f420d0
bool ScenarioObj::f_420d0(int idx, Action* fixed, int n, int* out, void* pv)
{
    ActionExtraTable* extraTable = (ActionExtraTable*)pv;
    bool local_39 = false;
    bool local_3a = false;
    char local_3b = 0;
    Tutorial* tutorial = (Tutorial*)FUN_00f3be60(idx);
    int count = (int)(tutorial->mActionEnd - tutorial->mActionBegin);
    if (count <= n)
        count = n + 1;
    if (out != 0)
        *out = -1;

    CostEntry costs[COST_MAP_CAPACITY];
    int costCount = 0;

    for (int pass = 0; pass < 2; ++pass) {
        for (int i = 0; i < count; ++i) {
            Action* a;
            if (fixed == 0 || n != i)
                a = &tutorial->mActionBegin[i];
            else
                a = fixed;

            bool active;
            if (a->mType == 3)
                active = true;
            else if (a->mType == 7 || a->mType == 6 ||
                     a->mType == 10 || a->mType == 9)
                active = false;
            else
                continue;

            if (pass != (active ? 0 : 1))
                continue;

            ActionExtra* extra = 0;
            if (extraTable != 0) {
                extra = &extraTable->mEntries[i];
                if (extra->mExcluded != 0)
                    continue;
            }

            if (a->mParam1 != -1) {
                int cost1 = FUN_00f416b0(idx, a, a->mParam1, extra, 0, 0, &local_3b, 0);

                ScenarioManager* mgr = (ScenarioManager*)mpManager;
                ActionRecord* recEnd = (ActionRecord*)mgr->mRecordEnd;
                ActionRecord* rec = (ActionRecord*)FUN_00ed29b0(
                    mgr->mRecordBegin, mgr->mRecordEnd, &a->mParam1, mgr->mRecordFlag);
                if (rec == recEnd || a->mParam1 < rec->mKey)
                    rec = recEnd;
                void* found = (rec == recEnd) ? 0 : (void*)&rec->mObject;

                if (pass == 0 && local_3b != 0 && extraTable != 0 &&
                    a->mType != 4 && a->mType != 5 && a->mType != 0xb) {
                    ActionInfoHolder* holder = (ActionInfoHolder*)CallE8a0(a->mParam1);
                    bool noFlag = (holder == 0) ||
                                  (holder->mEntries[idx].mFlag == 0);
                    if (noFlag &&
                        (found == 0 || ((EvalObj*)found)->FUN_00f25ed0()))
                        cost1 = 0x7fffffff;
                }

                int value1 = CostFind(costs, costCount, a->mParam1);

                int limit1 = a->mParam3;
                if (limit1 == 0)
                    limit1 = cost1;
                if (extraTable != 0)
                    limit1 -= extra->mCost;

                if (cost1 - value1 < limit1 && value1 > 0) {
                    local_39 = true;
                    if (fixed == 0 || a == fixed) {
                        a->mFlags |= 1;
                        if (a->mState == -1)
                            a->mState = 0x18;
                        if (a == fixed)
                            local_3a = true;
                        if (out != 0 && *out == -1)
                            *out = i;
                    }
                }
                if (pass == 0)
                    CostAdd(costs, &costCount, a->mParam1, limit1);
            }

            if ((a->mType == 9 || a->mType == 6 || a->mType == 10) &&
                a->mParam2 != -1) {
                int cost2 = FUN_00f416b0(idx, a, a->mParam2, extra, 0, 0, &local_3b, 0);
                EvalObj* obj = (EvalObj*)CallE8a0(a->mParam2);

                if (cost2 == 0 && local_3b != 0 && extraTable != 0 &&
                    a->mType != 4 && a->mType != 5 && a->mType != 0xb &&
                    FUN_00f404d0(a->mParam2, idx) == 0 &&
                    (obj == 0 || obj->FUN_00f25ed0()))
                    cost2 = 0x7fffffff;

                int value2 = CostFind(costs, costCount, a->mParam2);

                int limit2 = a->mParam3;
                if (limit2 == 0)
                    limit2 = cost2;
                if (extraTable != 0)
                    limit2 -= extra->mCost;

                if (cost2 - value2 < limit2 && value2 > 0) {
                    local_39 = true;
                    if (fixed == 0 || a == fixed) {
                        a->mFlags |= 1;
                        if (a->mState == -1)
                            a->mState = 0x18;
                        if (a == fixed)
                            local_3a = true;
                        if (out != 0 && *out == -1)
                            *out = i;
                    }
                }
                if (pass == 0)
                    CostAdd(costs, &costCount, a->mParam2, limit2);
            }
        }
    }

    return fixed != 0 ? local_3a : local_39;
}

extern "C" void FUN_00f41bb0(void*, void*, void*);
extern "C" void* g_16c7aa4;
extern "C" int  FUN_00efc520();
extern "C" void FUN_00efc8c0(int);
struct Obj6c0200 { void* FUN_006c0200(); };
struct ObjEE3020 { void FUN_00ee3020(); };
struct ScenarioGlobals {
    char pad00[0x14];
    Obj6c0200* mpField14;
};
static int TutorialCount(void* manager)
{
    ScenarioManager* mgr = (ScenarioManager*)manager;
    return (int)(mgr->mTutorialEnd - mgr->mTutorialBegin);
}

// @ 0x00f427c0
bool ScenarioObj::Eval427c0()
{
    char result = 1;
    int saved = FUN_00efc520();
    int idx = 0;
    int count = TutorialCount(mpManager);

    if (count > 0) {
        int off = 0;
        do {
            FUN_00efc8c0(idx);

            Tutorial* tutorial = 0;
            if (idx >= 0) {
                ScenarioManager* mgr = (ScenarioManager*)mpManager;
                int n = (int)(mgr->mTutorialEnd - mgr->mTutorialBegin);
                if (idx < n)
                    tutorial = (Tutorial*)((char*)mgr->mTutorialBegin + off);
            }
            if (tutorial == 0)
                break;

            int actionCount = (int)(tutorial->mActionEnd - tutorial->mActionBegin);
            unsigned actionOffset = 0;
            unsigned j = 0;
            if (actionCount != 0) {
                do {
                    do {
                        Action* a = (Action*)((char*)tutorial->mActionBegin + actionOffset);
                        if (f_41dc0(a, idx, 0) == 0) {
                            // set the flag below
                        } else {
                            bool matched = false;
                            for (unsigned k = 0; k < j; ++k) {
                                Action* prev = &tutorial->mActionBegin[k];
                                if (a->mType != prev->mType)
                                    continue;
                                if (a->mParam1 == prev->mParam1) {
                                    if ((a->mType != 9 && a->mType != 6 && a->mType != 10) ||
                                        (a->mParam2 == prev->mParam2 && a->mParam2 != -1)) {
                                        matched = true;
                                        break;
                                    }
                                } else if ((a->mType == 9 || a->mType == 6 || a->mType == 10) &&
                                           a->mParam1 == prev->mParam2 &&
                                           a->mParam2 == prev->mParam1) {
                                    matched = true;
                                    break;
                                }
                            }
                            if (matched) {
                                a->mState = 0x17;
                                // fall through to lab_set
                            } else {
                                a->mFlags &= ~1u;
                                break;  // skip setting the flag
                            }
                        }
                        // lab_set:
                        a->mFlags |= 1;
                        result = 0;
                    } while (0);
                    // lab_next:
                    actionOffset += 0x188;
                    ++j;
                } while (j < (unsigned)actionCount);
            }

            if (f_420d0(idx, 0, -1, 0, 0) != 0)
                result = 0;

            off += 0x534;
            ++idx;
        } while (idx < TutorialCount(mpManager));
    }

    FUN_00efc8c0(saved);

    ScenarioGlobals* globals = (ScenarioGlobals*)g_16c7aa4;
    void* refreshed = globals->mpField14->FUN_006c0200();
    ((ObjEE3020*)refreshed)->FUN_00ee3020();

    return result;
}

} // namespace ns_f41dc0

namespace ns_f42a50b {

void* __cdecl FUN_00f473a0(size_t size, const char* name, int a, int b, const char* file, int line);
void  __cdecl eastl_free(void* p);
struct FmTriple { int32_t m00, m04, m08; void* FUN_00f3b5e0(int32_t* key, float f); };
struct FmQuad { int32_t m00, m04, m08, m0C; };
struct FmStr { void* mpBegin; void* mpEnd; void* mpCapacity; void Destroy(void*, void*); };
struct FmEntry {
    int32_t m00, m04, m08, m0C; FmStr mStr; int32_t m1C, m20;
    FmEntry* Build(int32_t, int32_t, int32_t);
    void Construct(const FmEntry&);
    void Destroy();
};
struct FmEntryVec {
    FmEntry* mpBegin; FmEntry* mpEnd; FmEntry* mpCapacity;
    void DoInsertValue(FmEntry*, const FmEntry*); void Destroy();
};
static void fm_push(FmEntryVec* v, int32_t a, int32_t b, int32_t c) {
    FmEntry tmp; FmEntry* e = tmp.Build(a, b, c);
    if (v->mpEnd < v->mpCapacity) { FmEntry* p = v->mpEnd++; if (p) p->Construct(*e); }
    else v->DoInsertValue(v->mpEnd, e);
    tmp.Destroy();
}
extern "C" bool FUN_004bbe20(void*, int32_t);
extern "C" void FUN_00eef810(void*, int32_t, int32_t, int32_t);
extern "C" void* FUN_0067cb40();
extern "C" void* FUN_00b3d300();
extern "C" void FUN_00f3c1d0(const void*, void*, void*, void*);
extern "C" void FUN_00f42670(void*, int, void*);
extern "C" void FUN_00f3fa20(void*, int32_t);
extern "C" void FUN_00f3da90(void*, void*, int32_t);
extern float g_148d33c; extern void* g_15b052c;
extern int32_t g_16c8974, g_16c8964, g_16c8954;
extern float g_16c89a4, g_16c8994, g_16c8984;
struct FmObj544 {
    char pad000[0x544]; int32_t m544; char pad548[0x57C-0x548]; int32_t m57C;
    char pad580[0x59C-0x580]; float f59C; char pad5A0[0x5AC-0x5A0]; float f5AC, f5B0;
};
struct FmObj401090 { FmObj544* FUN_004df550(const void* key); };
extern "C" FmObj401090* FUN_00401090();
struct FmSub5A8 { void BFC470(uint32_t v); };
struct FmAvatar { char pad00[0x5A8]; FmSub5A8 m5A8; };
struct FmNounMgr { void* B1FDB0(); };
struct FmCode { int32_t m00; void FUN_00f28b30(); void FUN_00f280f0(); };
struct FmApplyTarget { void FUN_00f42670(int32_t n, FmCode* code); };
struct ActionDesc { char pad00[4]; uint32_t m04; };
struct Action {
    uint8_t b000, b001, b002; char pad003[1]; int32_t m004; char pad008[0x170-0x008]; int32_t m170;
    char pad174[0x484-0x174]; float f484; char pad488[0x48C-0x488]; float f48C, f490; char pad494[4];
    void* p498; void* p49C; void* p4A0; int32_t m4A4; int32_t m4A8, m4AC, m4B0, m4B4, m4B8;
};
struct FmRecord { int32_t m00, m04, m08, m0C, m10, m14, m18, m1C; float f20; char pad[0x234-0x24]; FmRecord* FUN_00f2aac0(); };
struct FmCtx {
    char pad000[0x128]; char* m128; char* m12C; int32_t m130, m134, m138;
    char pad13C[0x150-0x13C]; int32_t m150, m154, m158, m15C, m160, m164, m168; float f16C; int32_t m170;
    uint8_t m174; char pad175[0x178-0x175]; char* m178; char* m17C;
};
struct FmBuilder {
    char pad00[0x10]; FmCtx* mp10; char pad14[0x8C-0x14]; FmRecord* mp8C;
    char pad90[0x128-0x90]; char* m128; char* m12C;
    FmRecord* Build(const FmTriple& a, const FmQuad& b);
};
static void fm_release(void* p) { if (p) ((void(__thiscall*)(void*))(*((char**)*(void**)p + 1)))(p); }
extern "C" void* FUN_0067de30();
extern "C" void  FUN_006a08b0(void*, int32_t, void**, int32_t*);
extern "C" void* FUN_0067dcd0();

// @ 0x00f42a50
void __cdecl f_42a50(Action* self, const ActionDesc* desc)
{
    self->f484 = 0.0f;
    self->m4A8 = 1;
    self->m4AC = 1;
    self->m4B0 = 1;
    self->m4B4 = 1;
    self->m4B8 = 1;
    self->m4A4 = -1;
    self->b001 = 0;
    self->b002 = 0;

    FUN_00f3c1d0(desc, &self->p49C, &self->p498, &self->p4A0);

    FmCode code;
    code.FUN_00f28b30();
    code.m00 = 2;

    switch (desc->m04) {
    case 0x2399be55: {
        self->b001 = 1;
        self->f48C = g_148d33c;
        void* obj = FUN_0067de30();
        void* sub = 0;
        void* arr = 0;
        int32_t count = 0;
        ((void(__thiscall*)(void*, uint32_t, void*, void**))(*((char**)*(void**)obj + 11)))(obj, 0x2980610e, g_15b052c, &sub);
        if (sub != 0) {
            FUN_006a08b0(sub, 0xf69d44ec, &arr, &count);
            if (arr != 0 && count > 0)
                self->f48C = ((float*)arr)[count - 1];
            fm_release(sub);
        }
        break;
    }
    case 0x2b978c46: {
        FmObj544* o = FUN_00401090()->FUN_004df550(desc);
        if (o != 0) {
            if (o->f5AC > o->f5B0)
                self->m4AC = 0;
            else if (o->f5B0 > o->f5AC)
                self->m4AC = 5;
            else
                self->m4AC = 4;

            float t = o->f59C;
            if (t >= (float)g_16c8974)
                self->f484 = g_16c89a4;
            else if (t >= (float)g_16c8964)
                self->f484 = g_16c8994;
            else if (t >= (float)g_16c8954)
                self->f484 = g_16c8984;

            self->f490 = (float)o->m544;
            self->m4B8 = 3;

            uint32_t k = (uint32_t)o->m57C;
            bool hit = (k == 0x372e2c04 || k == 0x9ea3031a || k == 0xccc35c46 ||
                        k == 0x4178b8e8 || k == 0x65672ade);
            code.m00 = hit ? 0 : 1;
        }
        break;
    }
    case 0x24682294:
    case 0x476a98c7: {
        self->m4AC = 3;
        void* obj = FUN_0067dcd0();
        void* out = 0;
        bool ok = ((bool(__thiscall*)(void*, void*, void**, int, int, int, int))(*((char**)*(void**)obj + 3)))(obj, (void*)desc, &out, 0, 0, 0, 0);
        if (ok && out != 0) {
            void* r = ((void*(__thiscall*)(void*, uint32_t))(*((char**)*(void**)out + 3)))(out, 0x3c609f8);
            int32_t k = *(int32_t*)((char*)r + 0x18);
            switch (k) {
            case 0xbc1041e6: case 0x8f963dcb: case 0x9ad7d4aa: case 0xc15695da:
            case 0xf670aa43: case 0x1f2a25b6: case 0x2a5147a9: case 0x7d433fad:
                self->f484 = g_16c8994;
                break;
            case 0x1a4e0708: case 0x98e03c0d: case 0x441cd3e6: case 0x2090a11b:
            case 0x449c040f:
                self->f484 = g_16c89a4;
                break;
            default:
                break;
            }
        }
        fm_release(out);
        break;
    }
    default:
        break;
    }

    ((FmApplyTarget*)&self->m170)->FUN_00f42670(5, &code);
    ((FmApplyTarget*)&self->m004)->FUN_00f42670(5, &code);
    code.FUN_00f280f0();
}

// @ 0x00f43010
FmTriple f_43010()
{
    FmEntryVec v; v.mpBegin = v.mpEnd = v.mpCapacity = 0;
    fm_push(&v, 0x02dc9d1e, 0, 0x4178b8e8);
    fm_push(&v, 0x54a32960, 0, 1);
    fm_push(&v, 0x03cc89b1, 0, 0x913b23be);
    FmTriple out = {0,0,0};
    void* q = FUN_0067cb40();
    bool ok = ((bool(__thiscall*)(void*, FmTriple*, FmEntryVec*, int))(*((char**)*(void**)q + 12)))(q, &out, &v, 1);
    if (ok && v.mpBegin != v.mpEnd) { out.m00 = v.mpBegin->m00; out.m04 = v.mpBegin->m04; out.m08 = v.mpBegin->m08; }
    v.Destroy();
    return out;
}

struct FmLookupResult { int32_t m00, m04, m08, m0C; };

// @ 0x00f43200
bool __cdecl f_43200(FmTriple* out, void* a, int32_t b)
{
    bool result = false;
    if (FUN_004bbe20(a, 0)) {
        FmEntryVec v; v.mpBegin = v.mpEnd = v.mpCapacity = 0;
        fm_push(&v, b == -1 ? 0x02dd90af : 0x02dc9d1e, 0, b == -1 ? (int32_t)(size_t)a : b);
        fm_push(&v, 0x03cc89b1, 0, 0x913b23be);
        fm_push(&v, 0x54a32960, 0, 1);
        FmTriple tmp = {0,0,0};
        void* q = FUN_0067cb40();
        bool ok = ((bool(__thiscall*)(void*, FmTriple*, FmEntryVec*, int))(*((char**)*(void**)q + 12)))(q, &tmp, &v, 1);
        if (ok) { *out = tmp; result = true; }
        else if (b != -1) result = f_43200(out, a, -1);
        v.Destroy();
    } else {
        FmLookupResult r; FUN_00eef810(&r, 0x6031c03a, 0, 0);
        if (r.m00) { out->m00 = r.m00; out->m04 = r.m04; out->m08 = r.m08; result = true; }
    }
    return result;
}

// @ 0x00f43420
FmRecord* FmBuilder::Build(const FmTriple& a, const FmQuad& b)
{
    if (mp8C != 0) {
        mp8C->m04 = a.m00;
        mp8C->m08 = a.m04;
        mp8C->m0C = a.m08;
        mp8C->m10 = b.m00;
        mp8C->m14 = b.m04;
        mp8C->m18 = b.m08;
        mp8C->m1C = b.m0C;
        FUN_00f3da90(this, mp8C, 1);
        return mp8C;
    }

    FmCtx* ctx = mp10;
    ctx->m150 = a.m00;
    ctx->m154 = a.m04;
    ctx->m158 = a.m08;
    ctx->m15C = b.m00;
    ctx->m160 = b.m04;
    ctx->m164 = b.m08;
    ctx->m168 = b.m0C;

    FmRecord* rec = (FmRecord*)FUN_00f473a0(0x234, (const char*)0x148d340, 0, 0, (const char*)0, 0);
    if (rec != 0)
        rec = rec->FUN_00f2aac0();
    mp8C = rec;

    rec->m00 = -2;
    rec->m04 = ctx->m150;
    rec->m08 = ctx->m154;
    rec->m0C = ctx->m158;
    rec->m10 = ctx->m15C;
    rec->m14 = ctx->m160;
    rec->m18 = ctx->m164;
    rec->m1C = ctx->m168;
    rec->f20 = ctx->f16C;

    bool build = false;
    if (ctx->m130 == 0) {
        build = true;
    } else {
        void* o = FUN_0067dcd0();
        bool ok = ((bool(__thiscall*)(void*, int32_t*, int, int, int, int, int))(*((char**)*(void**)o + 3)))(o, &ctx->m130, 0, 0, 0, 0, 0);
        if (!ok)
            build = true;
    }
    if (build) {
        FmTriple t = f_43010();
        ctx->m130 = t.m00;
        ctx->m134 = t.m04;
        ctx->m138 = t.m08;
    }

    FUN_00f3fa20(&ctx->m130, 0);
    FUN_00f3da90(this, mp8C, 0);

    {
        uint32_t flag = ctx->m174;
        void* nm = FUN_00b3d300();
        void* avatar = ((FmNounMgr*)nm)->B1FDB0();
        ((FmAvatar*)avatar)->m5A8.BFC470(flag);
    }

    int32_t total = (int32_t)((ctx->m17C - ctx->m178) / 0x38);
    if (total > 0) {
        int32_t left = (int32_t)((m12C - m128) / 0xC);
        for (int32_t i = 0; i < total; ++i) {
            char* e = (char*)ctx->m178 + i * 0x38;
            FmTriple t;
            t.m00 = *(int32_t*)(e + 0);
            t.m04 = *(int32_t*)(e + 4);
            t.m08 = *(int32_t*)(e + 8);
            if (*(int32_t*)(e + 0x20) == 0 && left > 0) {
                int32_t n = (int32_t)((m12C - m128) / 0xC);
                char* s = (char*)m128 + (n - left) * 0xC;
                t.m00 = *(int32_t*)(s + 0);
                t.m04 = *(int32_t*)(s + 4);
                t.m08 = *(int32_t*)(s + 8);
                --left;
            }
            void* q = t.FUN_00f3b5e0(&rec->m04, rec->f20);
            if (q != 0) {
                void* r = ((void*(__thiscall*)(void*, uint32_t))(*((char**)*(void**)q + 3)))(q, 0x13f94d4);
                if (r != 0)
                    ((FmSub5A8*)r)->BFC470(ctx->m174);
            }
        }
    }
    return mp8C;
}



} // namespace ns_f42a50b

namespace ns_f4b690 {
extern "C" void* __cdecl EAAllocate(unsigned int size, const char* name, int a, int b, int c, int d);
extern "C" char g_148e750[];
struct SWARM_TerrainBrushCreate_s00f4b690 { SWARM_TerrainBrushCreate_s00f4b690(void* p); };
inline void* operator new(unsigned int, void* p) { return p; }
} // namespace ns_f4b690

namespace ns_f4f000 {
struct VObject_s00f4f000 {
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03();
    virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual int Unk_07();
};
extern "C" unsigned char DAT_01412ce0[]; extern "C" float DAT_0142eae0;
extern "C" unsigned char DAT_01452788[]; extern "C" unsigned char DAT_01457f80[];
extern "C" unsigned char DAT_0145cd18[]; extern "C" unsigned char DAT_0145cd28[];
extern "C" unsigned char DAT_0145cd3c[]; extern "C" unsigned char DAT_0145cd50[];
extern "C" unsigned char DAT_0145cd70[]; extern "C" unsigned char DAT_0145cd8c[];
extern "C" unsigned char DAT_0145cda0[]; extern "C" unsigned char DAT_0145cdb4[];
extern "C" unsigned char DAT_0145cdc4[]; extern "C" unsigned char DAT_0145cdd4[];
extern "C" unsigned char DAT_0145cde4[]; extern "C" unsigned char DAT_0145cdf4[];
extern "C" unsigned char DAT_0145ce04[]; extern "C" unsigned char DAT_0145ce14[];
extern "C" unsigned char DAT_0145ce24[]; extern "C" unsigned char DAT_0145ce34[];
extern "C" unsigned char DAT_0145ce38[]; extern "C" unsigned char DAT_0145ce44[];
extern "C" unsigned char DAT_0145ce50[]; extern "C" unsigned char DAT_0145ce64[];
extern "C" unsigned char DAT_0145ce7c[]; extern "C" unsigned char DAT_0145ce94[];
extern "C" unsigned char DAT_0145ceac[]; extern "C" unsigned char DAT_0145cec8[];
extern "C" unsigned char DAT_0145cee4[]; extern "C" unsigned char DAT_0145cefc[];
extern "C" unsigned char DAT_0145cf14[]; extern "C" unsigned char DAT_0145cf2c[];
extern "C" unsigned char DAT_0145cf44[]; extern "C" float DAT_01473c70;
extern "C" float DAT_0147b9f0; extern "C" float DAT_01485720; extern "C" float DAT_01485ac0;
extern "C" float DAT_0148e7d8; extern "C" float DAT_0148e7f0;
extern "C" int DAT_016c9050; extern "C" int DAT_016c9054;
extern "C" float DAT_016c9074; extern "C" float DAT_016c9078;
extern "C" unsigned char DAT_016c90d8[];
struct C_0067dd50_s00f4f000 { int FUN_0067dd50(); };
struct C_007f2500_s00f4f000 { void FUN_007f2500(); };
struct C_007f2590_s00f4f000 { double FUN_007f2590(unsigned int); };
struct C_007f25c0_s00f4f000 { void FUN_007f25c0(unsigned int, float); };
// @ 0x00f4f000
extern "C" void __fastcall FUN_00f4f000(char* value, int unused, float x, float x2, float x3, float x4, float x5)
{
    float f;
    (void)unused;
    int ptr = ((VObject_s00f4f000*)(int)((C_0067dd50_s00f4f000*)(int)value)->FUN_0067dd50())->Unk_07();
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cf44, *(float*)((char*)(int)value + 0x2b8));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cf2c, *(float*)((char*)(int)value + 0x2bc));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cf14, *(float*)((char*)(int)value + 0x2c0));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cefc, *(float*)((char*)(int)value + 0x2c4));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cee4, *(float*)((char*)(int)value + 0x2c8));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cec8, DAT_01485ac0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ceac, DAT_01473c70);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce94, DAT_01485ac0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce7c, DAT_0147b9f0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce64, DAT_0142eae0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce50, *(float*)((char*)(int)value + 0x114));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce44, *(float*)((char*)(int)value + 0x2b0) * DAT_0148e7d8);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce38, *(float*)((char*)(int)value + 0x2ac) * DAT_0148e7d8);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_01412ce0, x3);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_01457f80, *(float*)((char*)(int)value + 0x114));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_01452788, *(float*)((char*)(int)value + 0x138) * DAT_0148e7d8);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce34, *(float*)((char*)(int)value + 0x15c) * DAT_0148e7d8);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce24, DAT_016c9074);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce14, DAT_016c9078);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145ce04, (float)0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cdf4, (float)0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cde4, (float)0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cdd4, (float)DAT_016c9050 / (float)*(int*)ptr);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cdc4, (float)-DAT_016c9054 / (float)*(int*)((char*)ptr + 4));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cdb4, x4);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cda0, x);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd8c, x2);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd70, *(float*)((char*)(int)value + 0x298) * DAT_0148e7d8);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd50, *(float*)((char*)(int)value + 0x29c) * DAT_0148e7f0);
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd3c, *(float*)((char*)(int)value + 0x274));
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd28, x5);
    if (*(unsigned char*)((char*)(int)value + 0x169) != 0) f = DAT_01485720;
    else f = (float)0;
    x3 = f;
    ((C_007f25c0_s00f4f000*)(int)DAT_016c90d8)->FUN_007f25c0((unsigned int)(int)DAT_0145cd18, x3);
    ((C_007f2500_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2500();
    *(float*)((char*)(int)value + 0x2b8) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf44);
    *(float*)((char*)(int)value + 0x2bc) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf2c);
    *(float*)((char*)(int)value + 0x2c0) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cf14);
    *(float*)((char*)(int)value + 0x2c4) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cefc);
    *(float*)((char*)(int)value + 0x2c8) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cee4);
    *(float*)((char*)(int)value + 0x368) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145cec8);
    *(float*)((char*)(int)value + 0x36c) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ceac);
    *(float*)((char*)(int)value + 0x374) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce94);
    *(float*)((char*)(int)value + 0x378) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce7c);
    *(float*)((char*)(int)value + 0x37c) = (float)(double)((C_007f2590_s00f4f000*)(int)DAT_016c90d8)->FUN_007f2590((unsigned int)(int)DAT_0145ce64);
}
} // namespace ns_f4f000

// Declarations the functions below use (from s00f4fe50.cpp).
// ---------------------------------------------------------------------------------------------
// Support types
// ---------------------------------------------------------------------------------------------

struct cVec3 {
    float x;
    float y;
    float z;

    cVec3() {}                  // empty user-provided ctor: guards the function-local static below
};

// Four-float vector: rows of the transform, and its two derived vectors.
struct cVec4 {
    float x;
    float y;
    float z;
    float w;

    inline void Set(float ax, float ay, float az, float aw) {
        w = aw; x = ax; y = ay; z = az;
    }
};

// 4x4 transform: two byte flags, two floats, the row-major matrix (four cVec4 rows), then
// two derived four-float vectors.
struct cMat4 {
    unsigned char mb00;                   // +0x00
    unsigned char mb01;                   // +0x01
    unsigned char mPad02[2];              // +0x02
    float mf04;                           // +0x04
    float mf08;                           // +0x08
    cVec4 mRows[4];                       // +0x0c  rows 0..3
    cVec4 mQ;                             // +0x4c
    cVec4 mS;                             // +0x5c

    void   SetColumns(cVec4 v);           // 0x00f4fe50
    void   SetRow(const float* src, char flag);   // 0x00f4ff00
    cVec3* GetDirection(cVec3* out);      // 0x00f501d0
};

// ---------------------------------------------------------------------------------------------
// Implementations
// ---------------------------------------------------------------------------------------------

// @ 0x00f4fe50
void cMat4::SetColumns(cVec4 v)
{
    const float zero = 0.0f;

    // All four rows get the same (a, b, c, d) vector.
    mRows[3] = v;
    mRows[2] = v;
    mRows[1] = v;
    mRows[0] = v;

    mb00 = 0;
    mb01 = 0;
    mf08 = zero;
    mf04 = zero;

    mQ.x = v.x * zero;
    mQ.y = v.y * zero;
    mQ.z = v.z * zero;
    mQ.w = v.w * zero;

    mS = mQ;
}

namespace ns_f4fe50 {
extern "C" char g_13eb394[]; extern "C" char g_13eb938[]; extern "C" char g_13ef094[];
extern "C" char g_148e7f8[]; extern "C" char g_148e7fc[]; extern "C" char g_148e810[];
struct cVec3_s00f4fe50 { float x, y, z; cVec3_s00f4fe50() {} };
struct cVec4_s00f4fe50 { float x, y, z, w; inline void Set(float a, float b, float c, float d) { w=d; x=a; y=b; z=c; } };
extern "C" void FUN_00f47380(void*);
extern "C" void* FUN_00f48aa0();
struct cViewTarget_s00f4fe50 { void Project(cVec3_s00f4fe50*, const cVec3_s00f4fe50*); };
struct cMat4_s00f4fe50 {
    unsigned char mb00, mb01; unsigned char mPad02[2]; float mf04, mf08;
    cVec4_s00f4fe50 mRows[4], mQ, mS;
    void SetColumns(cVec4_s00f4fe50); void SetRow(const float*, char);
};
} // namespace ns_f4fe50

// @ 0x00f4b110
bool cTerrainBrushEffect::SetParam(int id, float* value, int)
{
    switch (id) {
    case 4:
        mIntensityScale = *value;
        return true;
    case 0x15:
        mUserLevelParm = *value;
        return true;
    case 0x16:
        mUserSizeParm = *value;
        return true;
    }
    return false;
}

struct BrushObject_00f4b220 {
    virtual void Slot0();
};
struct BrushCount_00f4b220 {
    int mnRefCount;   // +0x08
    BrushCount_00f4b220() : mnRefCount(0) {}
    virtual void Slot0();
};
struct Point_00f4b220 {
    float x, y, z;
    Point_00f4b220(const Point_00f4b220& o) : x(o.x), y(o.y), z(o.z) {}
};
extern "C" const Point_00f4b220 g_16c8ff0;   // 0x016c8ff0
struct Rotation_00f4b220 {
    float m[9];
    Rotation_00f4b220(const Matrix3& source) { ((Matrix3*)this)->Assign(&source); }
};
struct Transform_00f4b220 {
    uint16 mFlags;                // +0x00
    uint16 mnModCount;            // +0x02
    Point_00f4b220 mPosition;     // +0x04
    float mScale;                 // +0x10
    Rotation_00f4b220 mRotation;   // +0x14
    Transform_00f4b220() : mFlags(0), mnModCount(0), mPosition(g_16c8ff0), mScale(1.0f), mRotation(DAT_016c9020) {}
};
struct Target_00f4b220 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00f4b220 {
    Target_00f4b220* mpObject;
    Ref_00f4b220(Target_00f4b220* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00f4b220()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct BrushCreate_00f4b220 : BrushObject_00f4b220, BrushCount_00f4b220 {
    void* mpParam;   // +0x0c
    bool m10;   // +0x10
    Transform_00f4b220 mTransform;   // +0x14
    float m4c;   // +0x4c
    Transform_00f4b220 mTransform2;   // +0x50
    float m88;   // +0x88
    bool m8c;   // +0x8c
    float m90;   // +0x90
    float m94;   // +0x94
    float m98;   // +0x98
    float m9c;   // +0x9c
    float ma0;   // +0xa0
    float ma4;   // +0xa4
    bool ma8;   // +0xa8
    bool ma9;   // +0xa9
    float mac;   // +0xac
    float mb0;   // +0xb0
    float mb4;   // +0xb4
    float mb8;   // +0xb8
    float mbc;   // +0xbc
    Ref_00f4b220 mc0;   // +0xc0
    Ref_00f4b220 mc4;   // +0xc4
    uint32 mc8;   // +0xc8
    uint32 mcc;   // +0xcc
    BrushCreate_00f4b220(void* param);
    virtual void Slot0();
};
struct TerrainTexMgr_f4b420 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
    virtual void* GetTexture(uint32 lo, uint32 hi, uint32 flags);  // slot 8 (+0x20)
};

// the terrain editor's brush call at one position
struct cTerrainDecalEditor_00f4b870 {
    void ApplyBrushAt(const Vector3* pos, int rotation, float scale, SP::cBrushTextureInfo* texInfo, SP::cBrushHeightInfo* heightInfo, int zero, float vary, float rotVary, int zero2, int one);   // 0x00f6c940
};

void* gTerrainEditor;  // 0x016c8eb0
namespace SP { void* TerrainEditor(); }

// @ 0x00f48a70
void* SP::TerrainEditor()
{
    return gTerrainEditor;
}

namespace SP { class cTerrainSphere; }
SP::cTerrainSphere* gActiveTerrainSphere;  // 0x016c8ebc
namespace SP { SP::cTerrainSphere* ActiveTerrainSphere(); }

// @ 0x00f48aa0
SP::cTerrainSphere* SP::ActiveTerrainSphere()
{
    return gActiveTerrainSphere;
}

// @ 0x00f4ff00
void cMat4::SetRow(const float* src, char flag)
{
    if (flag != 0) {
        const float zero = 0.0f;

        // Replicate the source vector into every row of the matrix (top row last).
        mRows[3] = *(const cVec4*)src;
        mRows[2] = *(const cVec4*)src;
        mRows[1] = *(const cVec4*)src;
        mRows[0] = *(const cVec4*)src;

        mQ.Set(src[0] * zero, src[1] * zero, src[2] * zero, src[3] * zero);

        cVec4* q = &mQ;
        mS = *q;

        mb00 = 0;
        mb01 = 0;
        return;
    }

    // Flag clear: only rebase when the source vector differs from the last row.
    if (src[0] == mRows[3].x && src[1] == mRows[3].y &&
        src[2] == mRows[3].z && src[3] == mRows[3].w)
        return;

    mRows[0] = mRows[1];
    mRows[3] = *(const cVec4*)src;
    mb00 = 1;
}
