// src/game/SPEngine/SPGraphicsShadowWorld.cpp
// Object file: SPEngine/SPGraphicsShadowWorld.obj.

#include "SP/Accessor.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "sse_helpers.h"
#include "cSPMatrix4.h"
#include <stdlib.h>
#include "SP/cPropertyList.h"
#include "SP/cViewer.h"
#include "SP/cShadowWorld.h"
#include "rw/graphics/Raster.h"
#include "rw/math/fpu/VectorTemplates.h"
#include <xmmintrin.h>
#include <string.h>
#include <new>
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/CompiledState.h"
#include "SP/cShaderBase.h"
#include "SP/cTextureInstance.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cILayer.h"
#include "EA/RefCountTemplate.h"
#include "eastl/memory.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

#pragma warning(disable:4035)
#pragma intrinsic(_InterlockedExchangeAdd, sqrt, fabs, tan)

using SP::cPropertyList;
using SP::cViewer;
using rw::graphics::Raster;

typedef cSPMatrix4 ShadowMat44;

// unnamed retail callees and globals (address in the comment)
extern "C" void* Renderer_0067dd50() throw(...);
extern "C" void* __cdecl F_67dd70();                                                    // 0x0067dd70
extern "C" void  __cdecl F_777ae0(int cmd, void* p, int a);                             // 0x00777ae0
extern "C" void  __cdecl DrawFullscreenQuad(void* tex, void* slot, int arg) throw(...);                      // 0x006de020
#include "cSPVector2.h"
#include "SP/PropertyHelpers.h"
#include "EA/Variant.h"
unsigned int ColorRGBAToU32(float const *);
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
struct RefTriple_s760ba0;
RefTriple_s760ba0 * copy_triples(RefTriple_s760ba0 *, RefTriple_s760ba0 *, RefTriple_s760ba0 *);
namespace SP { extern "C" bool GetPropertyAsVector2(cPropertyList const* list, unsigned int id, cSPVector2* dst) throw(...); }   // 0x006a10c0
extern "C" char g_140e8fc[];
extern "C" char g_140e904[];
extern "C" char g_140e90c[];
extern "C" char g_140e910[];
extern "C" char g_140e914[];

extern unsigned int gExpBasisTableId;   // 0x01633c90, defined in _at_012e0000.cpp
extern "C" int g_Unk153a2e8 = 1075847424;             // 0x0153a2e8
extern "C" int   g_Unk153a2e8;          // 0x0153a2e8
int g_table1633e34[6];      // 0x01633e34
extern "C" const float g_f1486110;       // 0x01486110
extern const float g_13ec4d0;       // 0x013ec4d0
extern "C" const float DAT_01485720;       // 0x01485720
extern const float g_13ef61c;       // 0x013ef61c
extern const float g_13eb1bc;       // 0x013eb1bc
extern "C" const float k1488874;       // 0x01488874
extern "C" float g_FovToTan;             // 0x0153a108  pi (writable in retail)
float g_140e8f8 = 1.5f;             // 0x0140e8f8

extern unsigned int g_stageFlags;   // 0x016fa3a8
extern int g_stageTex0;             // 0x016f966c
extern unsigned int g_stageBits0;   // 0x016f954c
int g_stage0a = 0;               // 0x016fa154
int g_stage0b = 0;               // 0x016fa158
extern int g_stage0c;               // 0x016fa168
extern int g_stage0d;               // 0x016fa164
extern int g_stage0e;               // 0x016fa16c
extern int g_stageTex1;             // 0x016f9670
extern unsigned int g_stageBits1;   // 0x016f9550
int g_stage1a = 0;               // 0x016fa18c
int g_stage1b = 0;               // 0x016fa190
extern int g_stage1c;               // 0x016fa1a0
extern int g_stage1d;               // 0x016fa19c
extern int g_stage1e;               // 0x016fa1a4

int g_16fa3a8 = 0;
extern int g_16f954c, g_16f9550, g_16f9558, g_16f955c;
extern int g_16f966c, g_16f9670, g_16f9678, g_16f967c, g_16f9680;
extern int g_16fa168, g_16fa16c, g_16fa164;
extern int g_16fa1a0, g_16fa19c, g_16fa1a4;
extern int g_16fa248, g_16fa244, g_16fa24c;
extern int g_16fa210, g_16fa20c, g_16fa214;

extern const float g_DotToStrength; // 0x0153a2f0
extern const float g_BiasScale;     // 0x01633bc4
extern const bool  g_UseViewWindow; // 0x0153a2ec


static __forceinline void SetVec3(Vector3& out, float px, float py, float pz) {
    _ReadWriteBarrier();
    out.x = px; out.y = py; out.z = pz;
}
extern "C" const Vector3  g_CameraBase;    // 0x01633bd0
extern "C" const Vector3  g_AxisUp;        // 0x0153a124

struct Mat33 {
    float m[9];
    Mat33(const Mat33& o);          // 0x0041cb40
};
extern "C" const Mat33 g_IdentityRot;   // 0x01633d14

namespace SP {
}

struct RasterRef {
    Raster* mRaster;                 // +0x00
    unsigned int mFlags;             // +0x04
    volatile long mRefCount;         // +0x08
};

struct ShadowGraphicsMgr {
    virtual void p00();
    virtual void p01();
    virtual void p02();
    virtual void p03();
    virtual void p04();
    virtual void p05();
    virtual void p06();
    virtual void p07();
    virtual RasterRef* GetTexture(unsigned int instance, unsigned int group, int options);
    virtual void p09();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void release(RasterRef* p);
    virtual void p14();
    virtual RasterRef* create(unsigned int name, unsigned int arg,
                              int w, int a, int b, int c, int d, int e);
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void f4c(int a, int b, int c);
    virtual void f50(int a);
};

struct ShadowCtx {
    uint32_t m00;
    unsigned char f04;               // +0x04
    uint8_t m05[3];
    uint32_t m08[(0x17c - 0x08) / 4];
    Vector3 mTargetLocation;            // +0x17c
    Vector3 mTargetUp;                  // +0x188
    uint32_t m194[(0x1b4 - 0x194) / 4];
    int f1b4;                        // +0x1b4
    uint32_t m1b8[(0x208 - 0x1b8) / 4];
    float mTargetSnap;               // +0x208
    uint32_t m20c[3];
    int f218;                        // +0x218
    void FUN_0077f510(int v);
    void FUN_0077f5a0(float* a, float* b);
};

struct Element174 {
    unsigned char mData[0x174];
    void F_7c3f70();                 // 0x007c3f70
    void F_7c4000();                 // 0x007c4000
    void F_7c3ba0();                 // 0x007c3ba0
    void F_7c4dd0(int a);            // 0x007c4dd0
    void F_7c4a60(void* v);          // 0x007c4a60
    void F_7c3ce0(int a, int b);     // 0x007c3ce0
    void F_7c3c20(void* p);          // 0x007c3c20
    void F_7c4b00(float a, float b); // 0x007c4b00
    void F_7c4be0(void* p, int a);   // 0x007c4be0
    void F_7c3cc0(void* p);          // 0x007c3cc0
    void F_7c3c50(int a);            // 0x007c3c50
    bool F_7c4fd0();                 // 0x007c4fd0
    void F_7c3c10();                 // 0x007c3c10
};

struct RectID { int a; int b; };

// What the casters are handed while drawing: the viewer of the pass being drawn.
struct ShadowDrawArgs {
    Element174* mViewer;
    int m4;
    int m8;
    int mC;
};

struct IShadowCaster {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void DrawShadow(int sel, int index, ShadowDrawArgs* args, void* arg2);
};

struct ShadowCasterEntry {
    IShadowCaster* obj;
    int sel0;
    int sel1;
};

struct ShadowCasterList {             // eastl::vector layout
    ShadowCasterEntry* mpBegin;
    ShadowCasterEntry* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    ShadowCasterEntry& operator[](unsigned int n) { return mpBegin[n]; }
};

struct ShadowWorld {
    void** vftable;                  // +0x000
    int    mRefCount;                // +0x004
    uint32_t m008;                   // +0x008
    bool   m00c;                     // +0x00c
    bool   mUnkD;                    // +0x00d
    unsigned char mReady;            // +0x00e
    uint8_t m00f;                    // +0x00f
    void*  mLightingWorld;           // +0x010
    bool   mUnk14;                   // +0x014
    bool   mUnk15;                   // +0x015
    uint8_t m016[2];                 // +0x016
    void*  mPropertyHost;            // +0x018
    ShadowCasterList mCasters;       // +0x01c
    uint32_t m024[(0x044 - 0x024) / 4];
    int    mUnk44;                   // +0x044
    uint32_t m048[(0x0e8 - 0x048) / 4];
    Raster* mShadowDB;               // +0x0e8
    uint32_t m0ec[2];                // +0x0ec
    Raster* mShadowMaps[2];          // +0x0f4
    RectID  mShadowMapRectIDs[2];    // +0x0fc
    Raster* mShadowBasisMaps[2][4];  // +0x10c
    RectID  mShadowBasisMapRectIDs[2][4]; // +0x12c
    uint32_t m16c[(0x1ac - 0x16c) / 4];
    float  mUnk1ac;                  // +0x1ac
    uint32_t m1b0[3];                // +0x1b0
    void*  mRenderShadow;            // +0x1bc
    int    mUnk1c0;                  // +0x1c0
    bool   mUnk1c4;                  // +0x1c4
    uint8_t m1c5[3];                 // +0x1c5
    cSPVector2 mCameraRange;         // +0x1c8
    cSPVector2 mRange1d0;            // +0x1d0
    float  mScale1d8;                // +0x1d8
    int    mScaleCurveSize;          // +0x1dc
    float* mScaleCurve;              // +0x1e0
    int    mStrengthCurveSize;       // +0x1e4
    float* mStrengthCurve;           // +0x1e8
    int    mCasterDistanceCurveSize; // +0x1ec
    float* mCasterDistanceCurve;     // +0x1f0
    int    mDepthRangeCurveSize;     // +0x1f4
    float* mDepthRangeCurve;         // +0x1f8
    int    mCurve1fcSize;            // +0x1fc
    float* mCurve1fc;                // +0x200
    cSPVector2 mRange204;            // +0x204
    float  mTargetSnap;              // +0x20c
    float  mShadowDirSnap;           // +0x210
    float  mShadowDirLerp;           // +0x214
    float  mScaleSnap;               // +0x218
    float  mValue21c;                // +0x21c
    int   mUnk220;                   // +0x220

    void Init(int n);
    void Update();
    void Cleanup();
    void Apply();
    void SetLightingWorld();
    void NotifyLighting();
    void RefreshShadowMaterial();    // 0x0077f640
};

struct ShadowWorldEditor {
    void* mVT0;                      // +0x000
    void* mVT4;                      // +0x004
    int   m008;                      // +0x008
    Element174 mElems[2];            // +0x00c
    ShadowWorld* mWorld;             // +0x2f4
    Element174 mOwner;               // +0x2f8
    unsigned char mFlag46c;          // +0x46c
    int   mCount;                    // +0x470
    int   mFlag474;                  // +0x474
    unsigned char mFlag478;          // +0x478

    void FUN_0077f2c0(int index, void* arg2);   // 0x0077f2c0
    void FUN_0077f380(int a4, int a8, int a12);  // 0x0077f380
};

// SP::cILayer as retail has it.
struct ShadowLayer {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~ShadowLayer() {}
    virtual void DrawLayer(unsigned int, unsigned int, SP::cViewer const *const *const, SP::cRenderStats*) = 0;
};
struct RenderConvolutionShadow : ShadowLayer, EA::RefCountTemplate<int> {   // SP::cRenderConvolutionShadow
    cViewer  mViewers[2];            // +0x00c
    ShadowWorld* mShadowWorld;       // +0x2f4
    cViewer  mBasisViewer;           // +0x2f8
    bool     mUseConvolution;        // +0x46c
    int      mNumShadowMaps;         // +0x470
    int      mCounter;               // +0x474
    bool     mDoBlur;                // +0x478

    static __forceinline void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return ::operator new[](size, name, flags, debugFlags, file, line);
    }
    static __forceinline void operator delete(void* p, const char*, int, unsigned, const char*, int) { f_47410(p, 0); }
    static __forceinline void operator delete(void* p) { ::operator delete[](p); }
    RenderConvolutionShadow(ShadowWorld* world, int size, bool useConvolution, int numShadowMaps);   // 0x0077f040
    virtual int AddRef();
    virtual int Release();
    virtual void DrawLayer(unsigned int, unsigned int, SP::cViewer const *const *const, SP::cRenderStats*);
    __forceinline ~RenderConvolutionShadow()
    {
        for (int i = 0; i < mNumShadowMaps; ++i)
            mViewers[i].Shutdown();
        mBasisViewer.Shutdown();
    }
};

struct Elem12 { void* mObj; int mA; int mB; };

struct ShaderObj {
    uint32_t m00[7];                 // +0x00..+0x1b
    ShadowMat44 mMatrix44;           // +0x1c
    uint32_t mMatrix34[12];          // +0x5c
};

struct Mat34 { uint32_t w[12]; };
void Matrix44_ctor(void* out, const void* src);
void Matrix3_Assign(void* out, const void* src);
Raster* CreateRaster(int w, int h, int a, int b, int c);
void    GetImageResource(void* r);
int*    Property_GetInt(void* prop);
void*   FUN_0077f040(ShadowWorld* owner, int a, bool b, int c);
void*   EastlAllocate(unsigned int size, const char* name, int a, int b, int c, int d);

struct IRefCounted {
    virtual void AddRef();
    virtual void Release();
};

struct LightingRefHolder {
    uint32_t m00[4];
    IRefCounted* mObj;               // +0x10
    void SetLightingWorld(IRefCounted* p);
};

struct BoolFlagHolder {
    uint32_t m00;
    bool mFlag;                      // +0x04
    void SetFlag(bool b);
};

extern cPropertyList* g_AppProperties; // 0x015fd918
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }   // 0x0067dd60
extern "C" void* GraphicsSystem_0067dda0() throw(...);

struct ShadowViewerWrapper : cViewer {
    void SetTransform(const void* xform);                     // 0x007c4d00
    void SetNear(float n);                                    // 0x007c4ba0
    void SetFar(float f);                                     // 0x007c4bc0
    void SetViewAngleY(float a);                              // 0x007c53d0
    void SetViewWindow(float w, float h);                     // 0x007c5440
    void GetViewWindow(float* w, float* h);                   // 0x007c40c0
    void SetViewScale(float w, float h);                      // 0x007c4b00
    void ProjectPoint(Vector3* out, const Vector3* p);              // 0x007c4180
    void SetViewShift(float x, float y);                      // 0x007c4ad0
};

struct IShadowManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void SetRenderShadow(RenderConvolutionShadow* rs, int param, int flags);   // 0x4c
};
IShadowManager* GetShadowManager();                           // 0x0067dd50

float SampleCurve(int size, const float* curve, float t);     // 0x0077eef0
float Clamp01(float v);                                       // 0x005a6e00
typedef rw::math::fpu::Matrix44Template<float, 0> ShadowM44Plain;
struct ShadowPropertyList : cPropertyList {
    bool GetDescription(unsigned int) const; // 0x006a25a0
};
ShadowMat44* Transpose(ShadowMat44* out, const ShadowMat44* in); // 0x006ffdc0
ShadowM44Plain* TransposePlain(ShadowM44Plain* out, const ShadowM44Plain* in); // 0x006ffdc0
struct __declspec(align(16)) ShadowM44A : ShadowM44Plain {};
struct ShadowFocusShift { float a, b, x, y; };
typedef rw::math::fpu::Vector4Template<float, 0> ShadowRow;
struct ShadowViewMat34 {
    rw::math::fpu::Vector4Template<float, 0> xAxis, yAxis, zAxis;
};
void  ReportError(int code, int a, int b);                    // 0x00777ae0

struct ShadowVec3 {
    float x, y, z;
    ShadowVec3() {}
    __forceinline ShadowVec3(const ShadowVec3& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline ShadowVec3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};

struct ShadowNegated : Vector3 {
    __forceinline ShadowNegated(const Vector3& v, int sel) {
        float nx, ny, nz;
        if (sel & 1) {
            nx = -v.x;
            ny = -v.y;
            nz = -v.z;
        } else {
            nx = -v.x;
            ny = -v.y;
            nz = -v.z;
        }
        x = nx;
        y = ny;
        z = nz;
    }
};

struct cShadowXform {
    uint16_t mFlags;                                          // +0x00
    uint16_t mModCount;                                       // +0x02
    Vector3 mTranslation;                                        // +0x04
    float mScale;                                             // +0x10
    Mat33 mRotation;                                          // +0x14
    uint32_t m38[2];
    __forceinline cShadowXform(const Vector3& t, const Mat33& r) : mFlags(0), mModCount(0), mTranslation(t), mScale(1.0f), mRotation(r) {}
    void LookAlong(const Vector3& up, const Vector3& dir);          // 0x006bac90
};

struct cShadowXformLocal {
    uint16_t mFlags;                                          // +0x00
    uint16_t mModCount;                                       // +0x02
    ShadowVec3 mTranslation;                                  // +0x04
    float mScale;                                             // +0x10
    Mat33 mRotation;                                          // +0x14
    uint32_t m38[2];
    __forceinline cShadowXformLocal(const Vector3& t, const Mat33& r) : mFlags(0), mModCount(0), mTranslation(t), mScale(1.0f), mRotation(r) {}
    void LookAlong(const Vector3& up, const Vector3& dir);          // 0x006bac90
};

struct cShadowUpdater {
    void** mVtbl;                                             // +0x00
    bool mHasTarget;                                          // +0x04
    bool mEnabled;                                            // +0x05
    bool mUpdateEnabled;                                      // +0x06
    uint8_t m07[5];
    bool mConvolution;                                        // +0x0c
    bool mFlagD;                                              // +0x0d
    uint8_t m0e[2];
    int mUserParam;                                           // +0x10
    uint32_t m14[0x2c / 4];
    ShadowRow mDepthParams;                                   // +0x40: near depth, scale to the far depth, strength, 1
    Vector3 mLightDir;                                           // +0x50
    float mLightBias;                                         // +0x5c
    ShadowFocusShift mFocusShift;                             // +0x60..+0x6c
    ShadowMat44 mLightMatrix;                                 // +0x70
    ShadowViewMat34 mViewMatrix;                              // +0xb0
    uint32_t mE0[(0x164 - 0xe0) / 4];
    Vector3 mShadowDirection;                                    // +0x164
    Vector3 mTargetShadowDirection;                              // +0x170
    Vector3 mTargetLocation;                                     // +0x17c
    Vector3 mTargetUp;                                           // +0x188
    Vector3 mViewerLocation;                                     // +0x194
    float mShadowScale;                                       // +0x1a0
    float mFocus;                                             // +0x1a4
    Vector3 mCameraOffset;                                       // +0x1a8
    RenderConvolutionShadow* mRenderShadow;                   // +0x1b4
    int mCachedVersion;                                       // +0x1b8
    uint32_t m1bc;
    float mRangeMin;                                          // +0x1c0
    float mRangeMax;                                          // +0x1c4
    float mFocusMin;                                          // +0x1c8
    float mFocusMax;                                          // +0x1cc
    float mCasterRadiusScale;                                 // +0x1d0
    int mScaleCurveSize; float* mScaleCurve;
    int mStrengthCurveSize; float* mStrengthCurve;
    int mDepthCurveSize; float* mDepthCurve;
    int mCasterCurveSize; float* mCasterCurve;
    int mFocusCurveSize; float* mFocusCurve;
    float mLightBiasScale;
    float mLightDirScale;
    float mDotSnap;
    float mTargetSnap;
    uint32_t m20c;
    float mShadowDirLerp;
    float mScaleSnap;
    int mManagerParam;

    __forceinline ShadowWorld* World() { return (ShadowWorld*)((char*)this - 8); }
    __forceinline void OnShadowsUpdated(int param) { ((void (__thiscall*)(cShadowUpdater*, int))mVtbl[0x50 / 4])(this, param); }
    void UpdateShadows();                                     // 0x00780b70
};

struct IRefObj {
    virtual void AddRef();
    virtual void Release();
};

struct E12 {
    IRefObj* p;
    int      a;
    int      b;

    E12() {}
    E12(const E12& o) { p = o.p; if (p) p->AddRef(); a = o.a; b = o.b; }
    E12(IRefObj* pp, int aa, int bb) { p = pp; if (p) p->AddRef(); a = aa; b = bb; }
    ~E12() { if (p) p->Release(); }
};

struct Vec12 {
    E12* begin;                     // +0x00
    E12* end;                       // +0x04
    E12* cap;                       // +0x08

    __declspec(noinline) Vec12* Assign(const Vec12& src);           // 0x00782270
    __declspec(noinline) void   Destroy();                          // 0x00781b10
    __declspec(noinline) Vec12* ConstructRange(const Vec12& src);   // 0x00781a60
    __declspec(noinline) void   push_back(const E12& value);        // 0x00782540

    E12*  Allocate(unsigned n, E12* first, E12* last);              // 0x007809f0
    void  DestroyRange(E12* first, E12* last);                      // 0x007809c0
    void  InsertAux(E12* pos, const E12& value);                    // 0x00760ca0
};

struct E36Part {
    Vec12 v;                        // +0x00
    uint32_t m0c[2];                // +0x0c
    int   a;                        // +0x14
    bool  b;                        // +0x18
    int   c;                        // +0x1c
    ~E36Part() { v.Destroy(); }
};

struct E36 {
    void* p0;                       // +0x00
    Vec12 v;                        // +0x04
    uint32_t m10[2];                // +0x10
    int   a;                        // +0x18
    bool  b;                        // +0x1c
    int   c;                        // +0x20
    E36*  Construct(void* p0a, E36Part src);   // 0x00781c30
};

struct E36Vec {
    E36* begin;
    E36* end;
    E36* cap;
};

struct cSWsub {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void SetP0(void* p);    // +0x10
    virtual void SetC(int c);       // +0x14
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void SetB(bool b);      // +0x28
    uint32_t m04[4];
    Vec12 mVec;                     // +0x14
    uint32_t m20[2];
    E36*  mE36b;                    // +0x28
    E36*  mE36e;                    // +0x2c
    E36*  mE36c;                    // +0x30
    uint32_t m34[(0x1c4 - 0x34) / 4];
    bool  mFlag1c4;                 // +0x1c4
    uint8_t m1c5[3];
    uint32_t m1c8[(0x21c - 0x1c8) / 4];
    int   mInt21c;                  // +0x21c
    int   mInt220;                  // +0x220
    int   mInt224;                  // +0x224

    void FUN_007824e0();
    void FUN_007825d0(void* obj, unsigned flag);
    void FUN_00782660(void* obj, unsigned flag);
    void FUN_00782740(void* obj, unsigned flag);
};

void* EastlAllocate(unsigned int size, const char* name, int a, int b, const char* file, int line);
void  EastlFree(void* p);
void  FUN_0077fa70(void* out, void* first, void* last, void* dst, void* extra);
void __fastcall FUN_0077f6a0(ShadowWorld* self);
void  FUN_00777ae0(int a, int b, int c);

struct ShadowSub {
    uint32_t m00;
    char mUnk4;
    char mUnk5;
    char mUnk6;
    char m07;
    int  mUnk8;
    uint32_t m0c;
    int  mUnk10;
    uint32_t m14[(0x1bc - 0x14) / 4];
    bool mUnk1bc;
    void TryApply(int other);
};

void  EastlDeallocate(void* p, int a);
void  __fastcall FUN_00781a60(Vec12* self, int dummy, const Vec12* src);
void  __fastcall FUN_00781c30(E36* self, int dummy, E36 arg);
extern "C" E36*  Func_00781B80(E36* first, E36* last, E36* dst) throw(...);
extern "C" void  Func_00781CB0(E36* first, E36* last, E36* dst) throw(...);
extern "C" void  Func_00782470(E36* first, E36* last, E36* dst) throw(...);
void  __fastcall FUN_00782270(Vec12* self, int dummy, const Vec12* src);
void  __fastcall FUN_00782A60(E36Vec* vec, int dummy, const E36* src);
void  __fastcall FUN_00782860(E36Vec* vec, int dummy, const E36* pos, const E36* value);

// @ 0x0077eef0
float __cdecl FUN_0077eef0(int n, float* arr, float t)
{
    if (n == 1)
        return arr[0];
    t = (float)(n - 1) * t;
    int i = SseFloorToInt(t);
    double r = arr[i];
    t = t - (float)i;
    if (t > 0.0f)
        r = (arr[i + 1] - r) * t + r;
    return (float)r;
}

// Declarations the functions below use (from _at_00770000.cpp).
// ---- items of slice s0077c8b0 end

// ---- items of slice s0077f020 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The shadow-effects adapter preserves the ordinary layer call and forces
// the shadow rendering flags. The adapter stores a nonowning layer pointer.
struct ShadowEffectsLayer_s0077f020 : SP::cILayer, EA::RefCountTemplate<int> {
    SP::cILayer* mLayer; // +0x0c
    virtual void DrawLayer(unsigned int, unsigned int,
        SP::cViewer const* const* const, SP::cRenderStats*);
};

struct Float3 { float x, y, z; };

struct CamThing {
    char pad[0x180];
    void FUN_0077ef60(float* v);
};

// @ 0x0077ef60
void CamThing::FUN_0077ef60(float* v) {
    char* th = (char*)this;
    float f = 1.0f - (*(float*)(th + 0x16c) * v[2] +
                      *(float*)(th + 0x168) * v[1] +
                      *(float*)(th + 0x164) * v[0]);
    if (f > *(float*)(th + 0x20c))
        *(Float3*)(th + 0x164) = *(Float3*)v;
    *(Float3*)(th + 0x170) = *(Float3*)v;
}

// @ 0x0077f020
void ShadowEffectsLayer_s0077f020::DrawLayer(unsigned int layer, unsigned int flags,
    SP::cViewer const* const* const viewers, SP::cRenderStats* stats)
{
    mLayer->DrawLayer(layer, 0x12, viewers, stats);
}

extern cSPColorRGBA gClearColor_0153a208;                      // 0x0153a208

// @ 0x0077f040
RenderConvolutionShadow::RenderConvolutionShadow(ShadowWorld* world, int size, bool useConvolution, int numShadowMaps)
    : mShadowWorld(world), mUseConvolution(useConvolution), mNumShadowMaps(numShadowMaps), mCounter(0), mDoBlur(false)
{
    const EA::RectT<int> viewport = { 0, 0, size, size };
    for (int i = 0; i < mNumShadowMaps; ++i) {
        cViewer& viewer = mViewers[i];
        viewer.Init(false);
        viewer.SetViewport(viewport);
        viewer.SetRenderType(10, 0);
        viewer.SetClearColor(gClearColor_0153a208);
        viewer.SetViewWindow(1.0f, 1.0f);
        const RectID& target = mShadowWorld->mShadowMapRectIDs[0];
        if (target.a != -1) {
            viewer.SetRenderTarget((const SP::cRenderTargetRectID&)target, true);
            viewer.SetDepthRaster(mShadowWorld->mShadowDB);
        }
    }
    mBasisViewer.Init(false);
    mBasisViewer.SetViewport(viewport);
    mBasisViewer.SetClearColor(gClearColor_0153a208);
    mBasisViewer.SetDepthRaster(0);
    if (g_AppProperties) {
        const EA::Variant* blur;
        if (g_AppProperties->GetProperty(0x688fe4b, &blur) && blur->mTypeId == EA::Variant::kTypeBool)
            mDoBlur = *(blur->mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer) ? (const bool*)blur->mPointer.mpData : &blur->mBool);
    }
}

// @ 0x0077f210
void __fastcall FUN_0077f210(ShadowWorldEditor* self)
{
    ((RenderConvolutionShadow*)self)->RenderConvolutionShadow::~RenderConvolutionShadow();
}

// @ 0x0077f2c0
void ShadowWorldEditor::FUN_0077f2c0(int index, void* arg2)
{
    ShadowDrawArgs args = { &mElems[index], 0, 0, 0 };
    ((SP::cViewer*)args.mViewer)->Clear(7);

    F_777ae0(0x223, &mWorld->mUnk44, 0);

    int n = (int)mWorld->mCasters.size();
    for (int i = 0; i < n; ++i) {
        ShadowCasterEntry& entry = mWorld->mCasters[i];
        if (index == 0)
            entry.obj->DrawShadow(entry.sel0, i, &args, arg2);
        else
            entry.obj->DrawShadow(entry.sel1, i, &args, arg2);
    }
}

struct il2c_vc0_s0077f380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc1_s0077f380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
struct il2c_vc2_s0077f380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10(int);
};
// @ 0x0077f380
void ShadowWorldEditor::FUN_0077f380(int a4, int a8, int a12)
{
    void FUN_00777ae0(unsigned short index, void* value, char force);   // 0x00777ae0
    int t1006;
    int t1;
    int t1007;
    int t1008;
    int t1010;
    int t1014;
    int t1016;
    int t1020;
    int t6;
    int t1021;
    int t1022;
    int t7;
    int t8;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    int t1056;
    int t1059;
    int t26;
    int t27;
    int t1060;
    int t1061;
    int t1062;
    int t1066;
    int t1067;
    int t1071;
    int t1072;
    int t1076;
    int t1080;
    int t1084;
    int t1086;
    int t1089;
    int t39;
    int t40;
    int t1090;
    int t1091;
    int t1092;
    int t1096;
    int t1097;
    int t1101;
    int t1102;
    int t1106;
    t1006 = (int)this;
    t1 = (int)((int)(a4) * (int)2);
    t1007 = (int)((int)(a8) + t1);
    t1008 = g_table1633e34[t1007];
    if (t1008 != (int)(-1)) {
        t1010 = (int)((SP::cIMaterialManager* (__thiscall*)(int))&SP::MaterialManager)(t1007);
        t1014 = (int)(t1010);
        t1016 = (int)((il2c_vc0_s0077f380*)(t1014))->s10((int)(t1008));
        t1020 = (int)(*(int*)((char*)(t1006) + 756));
        t6 = (int)((int)(a4) * (int)4);
        t1021 = (int)((int)(a8) + t6);
        t1022 = (int)(t1016);
        t7 = (int)(t1021 * (int)8);
        t8 = (int)(t1020 + t7);
        t1023 = (int)(t8 + (int)300);
        t1024 = (int)(t1006 + (int)760);
        t1025 = (int)(t1024);
        ((SP::cViewer*)(t1025))->SetRenderTarget(*(const SP::cRenderTargetRectID*)t1023, true);
        t1029 = (int)(t1024);
        ((SP::cViewer*)(t1029))->Clear(7);
        t1033 = (int)(t1024);
        t1034 = (int)((SP::cViewer*)(t1033))->BeginUpdate();
        if ((unsigned char)(t1034) != (unsigned char)0) {
            FUN_00777ae0(513, 0, 0);
            t1041 = (int)(*(int*)((char*)(t1006) + 756));
            t1042 = (int)(*(int*)((char*)(t1041) + 244));
            DrawFullscreenQuad((void*)t1022, (void*)t1042, a12);
            t1046 = (int)(t1024);
            ((SP::cViewer*)(t1046))->EndUpdate();
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1006) + 1132) != (unsigned char)0) {
            t1050 = (int)SP::MaterialManager();
            t1054 = (int)(t1050);
            t1056 = (int)((il2c_vc1_s0077f380*)(t1054))->s10((int)((int)1389847889));
            t1059 = (int)(*(int*)((char*)(t1006) + 756));
            t26 = (int)(t1021 * (int)8);
            t27 = (int)(t1059 + t26);
            t1060 = (int)(t27 + (int)316);
            t1061 = (int)(t1024);
            t1062 = (int)(t1056);
            ((SP::cViewer*)(t1061))->SetRenderTarget(*(const SP::cRenderTargetRectID*)t1060, true);
            t1066 = (int)(t1024);
            t1067 = (int)((SP::cViewer*)(t1066))->BeginUpdate();
            if ((unsigned char)(t1067) != (unsigned char)0) {
                t1071 = (int)(*(int*)((char*)(t1006) + 756));
                t1072 = (int)(*(int*)((char*)(t1071) + (t1021)*4 + 268));
                DrawFullscreenQuad((void*)t1062, (void*)t1072, a12);
                t1076 = (int)(t1024);
                ((SP::cViewer*)(t1076))->EndUpdate();
            }
            t1080 = (int)SP::MaterialManager();
            t1084 = (int)(t1080);
            t1086 = (int)((il2c_vc2_s0077f380*)(t1084))->s10((int)((int)896158868));
            t1089 = (int)(*(int*)((char*)(t1006) + 756));
            t39 = (int)(t1021 * (int)8);
            t40 = (int)(t1089 + t39);
            t1090 = (int)(t40 + (int)300);
            t1091 = (int)(t1024);
            t1092 = (int)(t1086);
            ((SP::cViewer*)(t1091))->SetRenderTarget(*(const SP::cRenderTargetRectID*)t1090, true);
            t1096 = (int)(t1024);
            t1097 = (int)((SP::cViewer*)(t1096))->BeginUpdate();
            if ((unsigned char)(t1097) != (unsigned char)0) {
                t1101 = (int)(*(int*)((char*)(t1006) + 756));
                t1102 = (int)(*(int*)((char*)(t1101) + (t1021)*4 + 276));
                DrawFullscreenQuad((void*)t1092, (void*)t1102, a12);
                t1106 = (int)(t1024);
                ((SP::cViewer*)(t1106))->EndUpdate();
            }
        }
    }
    return;
}

// @ 0x0077f510
void ShadowCtx::FUN_0077f510(int v)
{
    if (f218 == v)
        return;
    if (f04 && f1b4) {
        ShadowGraphicsMgr* m = (ShadowGraphicsMgr*)Renderer_0067dd50();
        m->f50(f218);
        m = (ShadowGraphicsMgr*)Renderer_0067dd50();
        m->f4c(f1b4, v, 0);
    }
    f218 = v;
}

struct Delta_77f5a0 {
    float x, y, z;
    Delta_77f5a0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float LengthSquared() const { float s = x * x; s += y * y; s += z * z; return s; }
};
static __forceinline Delta_77f5a0 Sub_77f5a0(const Vector3& p, const Vector3& q) { return Delta_77f5a0(p.x - q.x, p.y - q.y, p.z - q.z); }
// @ 0x0077f5a0
void ShadowCtx::FUN_0077f5a0(float* a, float* b)
{
    if (Sub_77f5a0(*(Vector3*)a, mTargetLocation).LengthSquared() > mTargetSnap * mTargetSnap) {
        mTargetLocation = *(Vector3*)a;
        mTargetUp = *(Vector3*)b;
    }
}

// @ 0x0077f640
void __fastcall FUN_0077f640(char* p)
{
    if (p[0xd] && *(int*)(p + 0x1bc)) {
        if (p[0xc] && p[0xe]) {
            ShadowGraphicsMgr* m = (ShadowGraphicsMgr*)Renderer_0067dd50();
            m->f4c(*(int*)(p + 0x1bc), *(int*)(p + 0x220), 0);
            return;
        }
        ShadowGraphicsMgr* m = (ShadowGraphicsMgr*)Renderer_0067dd50();
        m->f50(*(int*)(p + 0x220));
    }
}

inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
struct ShadowPropertyHost {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual SP::cPropertyList* GetPropertyList();   // +0x38
};
// @ 0x0077f6a0
void __fastcall FUN_0077f6a0(ShadowWorld* self)
{
    self->mCameraRange = cSPVector2(5.0f, 100.0f);
    self->mRange1d0 = cSPVector2(0.0f, 0.0f);
    self->mScale1d8 = 1.0f;
    self->mScaleCurveSize = 2;
    self->mScaleCurve = (float*)g_140e8fc;
    self->mStrengthCurveSize = 2;
    self->mStrengthCurve = (float*)g_140e904;
    self->mCasterDistanceCurveSize = 1;
    self->mCasterDistanceCurve = (float*)g_140e90c;
    self->mDepthRangeCurveSize = 1;
    self->mDepthRangeCurve = (float*)g_140e910;
    self->mCurve1fcSize = 1;
    self->mCurve1fc = (float*)g_140e914;
    self->mRange204 = cSPVector2(-2.0f, 1.0f);
    self->mTargetSnap = -1.0f;
    self->mShadowDirSnap = 1.0f;
    self->mShadowDirLerp = 0.1f;
    self->mScaleSnap = 0.0f;
    self->mValue21c = 0.0f;
    self->mReady = 0;

    if (self->mPropertyHost == 0)
        return;

    const SP::cPropertyList* list = ((ShadowPropertyHost*)self->mPropertyHost)->GetPropertyList();
    self->mReady = SP::GetPropertyAsFloatArray(list, 0x27f36bb, &self->mStrengthCurveSize, &self->mStrengthCurve);
    if (!self->mReady)
        return;

    SP::GetPropertyAsVector2(list, 0x27f36b9, &self->mCameraRange);
    SP::GetPropertyAsFloatArray(list, 0x27f36ba, &self->mScaleCurveSize, &self->mScaleCurve);
    if (!self->mReady)
        return;

    SP::GetPropertyAsFloatArray(list, 0x5d1b951, &self->mCasterDistanceCurveSize, &self->mCasterDistanceCurve);
    SP::GetPropertyAsFloatArray(list, 0x5d1b952, &self->mDepthRangeCurveSize, &self->mDepthRangeCurve);
    if (self->mUnk14)
        SP::GetPropertyAsFloatArray(list, 0x614a8f1, &self->mScaleCurveSize, &self->mScaleCurve);
    SP::GetPropertyAsFloatArray(list, 0x6148bad, &self->mCurve1fcSize, &self->mCurve1fc);
    SP::GetPropertyAsVector2(list, 0x68ce755, &self->mRange1d0);
    SP::GetFloatProperty(list, 0x692e9aa, self->mScale1d8);
    SP::GetPropertyAsVector2(list, 0x625e847, &self->mRange204);
    SP::GetFloatProperty(list, 0x681a110, self->mTargetSnap);
    SP::GetFloatProperty(list, 0x5879278, self->mShadowDirSnap);
    SP::GetFloatProperty(list, 0x5879279, self->mShadowDirLerp);
    SP::GetFloatProperty(list, 0x587927a, self->mScaleSnap);
    SP::GetFloatProperty(list, 0x587927b, self->mValue21c);
}

struct StageDirtyBits_0077f980 {
    unsigned b0 : 1;
    unsigned b1 : 1;
    unsigned b2 : 1;
    unsigned b3 : 1;
    unsigned b4 : 1;
    unsigned b5 : 1;
    unsigned b6 : 1;
};

// @ 0x0077f980
void __fastcall FUN_0077f980(ShadowWorld* self)
{
    self->mUnk44 = (self->mUnk14 != 0);

    if (self->mShadowMapRectIDs[0].a != -1) {
        int src = self->mShadowMaps[0]->m_format;
        g_stageFlags |= 0x80u;
        g_stageTex0 = src;
        StageDirtyBits_0077f980& bits = *(StageDirtyBits_0077f980*)&g_stageBits0;
        bits.b0 = 1;
        g_stage0a = 3;
        bits.b1 = 1;
        g_stage0b = 3;
        bits.b5 = 1;
        g_stage0c = 2;
        bits.b4 = 1;
        g_stage0d = 2;
        bits.b6 = 1;
        g_stage0e = 2;
    } else {
        g_stageFlags |= 0x80u;
        g_stageTex0 = 0;
    }

    if (self->mShadowMapRectIDs[1].a != -1) {
        int src = self->mShadowMaps[1]->m_format;
        g_stageFlags |= 0x100u;
        g_stageTex1 = src;
        StageDirtyBits_0077f980& bits = *(StageDirtyBits_0077f980*)&g_stageBits1;
        bits.b0 = 1;
        g_stage1a = 3;
        bits.b1 = 1;
        g_stage1b = 3;
        bits.b5 = 1;
        g_stage1c = 2;
        bits.b4 = 1;
        g_stage1d = 2;
        bits.b6 = 1;
        g_stage1e = 2;
    } else {
        g_stageFlags |= 0x100u;
        g_stageTex1 = 0;
    }
}

// uninitialized_copy over 12-byte elements that start with a counted reference
struct RefElement_0077fa70 {
    void* mObj; int mA; int mB;
    __forceinline RefElement_0077fa70(const RefElement_0077fa70& o)
    {
        mObj = o.mObj;
        if (mObj != 0)
            (**(void(__thiscall***)(void*))mObj)(mObj);
        mA = o.mA;
        mB = o.mB;
    }
    static void* operator new(unsigned, void* p) { return p; }
    static void operator delete(void*, void*) {}
};
template <class T> struct RefElementIter_0077fa70 {
    T* mIterator;
    __forceinline RefElementIter_0077fa70(const RefElementIter_0077fa70& x) : mIterator(x.mIterator) {}
    __forceinline RefElementIter_0077fa70& operator++() { ++mIterator; return *this; }
    __forceinline bool operator!=(const RefElementIter_0077fa70& x) const { return mIterator != x.mIterator; }
    __forceinline T& operator*() const { return *mIterator; }
};

// @ 0x0077fa70 ?UninitCopyRefs_0077fa70@@YA?AU?$RefElementIter_0077fa70@URefElement_0077fa70@@@@U?$RefElementIter_0077fa70@$$CBURefElement_0077fa70@@@@0U1@@Z
RefElementIter_0077fa70<RefElement_0077fa70> __cdecl UninitCopyRefs_0077fa70(RefElementIter_0077fa70<const RefElement_0077fa70> first, RefElementIter_0077fa70<const RefElement_0077fa70> last, RefElementIter_0077fa70<RefElement_0077fa70> dest)
{
    RefElementIter_0077fa70<RefElement_0077fa70> current(dest);
    for (; first != last; ++first, ++current)
        new ((void*)&*current) RefElement_0077fa70(*first);
    return current;
}

struct Elem12Copy {
    void* mObj; int mA; int mB;
    Elem12Copy(const Elem12Copy& o)
    {
        mObj = o.mObj;
        if (mObj != 0)
            (**(void(__thiscall***)(void*))mObj)(mObj);
        mA = o.mA;
        mB = o.mB;
    }
    static void* operator new(unsigned, void* p) { return p; }
    static void operator delete(void*, void*) {}
};

// @ 0x0077fb10
Elem12* __cdecl FUN_0077fb10(Elem12* first, Elem12* last, Elem12* dst)
{
    for (; first != last; ++first, ++dst)
        new ((void*)dst) Elem12Copy(*(const Elem12Copy*)first);
    return dst;
}

// The raster texture's reference as the two gradient builders hold it (the count is atomic: every access is interlocked).
struct AtomicCount {
    volatile long mValue;
    long Get() { return _InterlockedExchangeAdd(&mValue, 0); }
    void Increment() { _InterlockedIncrement(&mValue); }
    void Decrement() { _InterlockedDecrement(&mValue); }
};
struct CountedRaster : RasterRef {
    AtomicCount& Count() { return (AtomicCount&)mRefCount; }
    Raster* GetRaster() const { return mRaster; }
    bool IsManaged() const { return (mFlags & 1u) != 0; }
    void AddRef() { Count().Increment(); }
    long Release()
    {
        Count().Decrement();
        if (Count().Get() < 1) {
            Count().Increment();
            return 0;
        }
        return Count().Get();
    }
};
struct RasterReference {
    CountedRaster* mpRaster;
    RasterReference(RasterRef* raster) : mpRaster((CountedRaster*)raster) { if (mpRaster) mpRaster->AddRef(); }
    ~RasterReference() { if (mpRaster) mpRaster->Release(); }
    CountedRaster* operator->() const { return mpRaster; }
    operator CountedRaster*() const { return mpRaster; }
};

// @ 0x0077fbb0
void __cdecl FUN_0077fbb0()
{
    RasterReference texture(((ShadowGraphicsMgr*)SP::TextureManager())->create(0x7543c109, (unsigned int)g_Unk153a2e8,
                                                                         0x40, 2, 1, 8, 0x15, 0));
    if (!texture->IsManaged())
        ((ShadowGraphicsMgr*)SP::TextureManager())->release(texture);

    Raster::Locked locked;
    if (texture->GetRaster()->Lock(2, 0, locked)) {
        unsigned int* __restrict const row0 = (unsigned int*)locked.pixelData;
        unsigned int* __restrict const row1 = row0 + 0x40;
        for (unsigned int i = 0; i < 0x40; ++i) {
            const float t = ((float)(int)i + 0.5f) * 0.03125f;
            const float a = g_FovToTan * t;
            const float b = a * 3.0f;
            float low[4];
            low[0] = (cosf(a) + 1.0f) * 0.5f;
            low[1] = (cosf(b) + 1.0f) * 0.5f;
            low[2] = (sinf(a) + 1.0f) * 0.5f;
            low[3] = (sinf(b) + 1.0f) * 0.5f;
            row0[i] = ColorRGBAToU32(low);

            const float c = g_FovToTan * t * 5.0f;
            const float d = g_FovToTan * t * 7.0f;
            float high[4];
            high[0] = (cosf(c) + 1.0f) * 0.5f;
            high[1] = (cosf(d) + 1.0f) * 0.5f;
            high[2] = (sinf(c) + 1.0f) * 0.5f;
            high[3] = (sinf(d) + 1.0f) * 0.5f;
            row1[i] = ColorRGBAToU32(high);
        }
        if (!texture->IsManaged())
            ((ShadowGraphicsMgr*)SP::TextureManager())->release(texture);
        texture->GetRaster()->Unlock(locked);
    }
    texture->AddRef();
}

// @ 0x0077fde0
void __cdecl FUN_0077fde0()
{
    RasterReference texture(((ShadowGraphicsMgr*)SP::TextureManager())->create(gExpBasisTableId, (unsigned int)g_Unk153a2e8,
                                                                         0x40, 1, 1, 8, 0x15, 0));
    if (!texture->IsManaged())
        ((ShadowGraphicsMgr*)SP::TextureManager())->release(texture);

    Raster::Locked locked;
    if (texture->GetRaster()->Lock(2, 0, locked)) {
        unsigned int* const row = (unsigned int*)locked.pixelData;
        for (unsigned int i = 0; i < 0x40; ++i) {
            const float t = ((float)(int)i + 0.5f) * 0.015625f;
            float powers[4];
            powers[0] = t;
            powers[1] = t * t;
            powers[2] = t * t * t;
            powers[3] = t * t * t * t;
            row[i] = ColorRGBAToU32(powers);
        }
        if (!texture->IsManaged())
            ((ShadowGraphicsMgr*)SP::TextureManager())->release(texture);
        texture->GetRaster()->Unlock(locked);
    }
    texture->AddRef();
}

// Binds the shadow maps and the rotation lookup texture to the samplers the shadowed materials read.
// @ 0x00780810
void ShadowWorld::Apply()
{
    if (mUnk14 && mUnk1ac >= 1.5f)
        mUnk44 = 3;
    else
        mUnk44 = 2;

    const int shadowMap = (int)((CountedRaster*)mShadowBasisMaps[0][0])->GetRaster();
    g_16fa3a8 |= 0x80;
    g_16f954c |= 0x70;
    g_16f966c = shadowMap;
    g_16fa168 = 2;
    g_16fa164 = 2;
    g_16fa16c = 2;
    if (mUnk14) {
        const int secondMap = (int)((CountedRaster*)mShadowBasisMaps[0][1])->GetRaster();
        g_16fa3a8 |= 0x100;
        g_16f9550 |= 0x70;
        g_16f9670 = secondMap;
        g_16fa1a0 = 2;
        g_16fa19c = 2;
        g_16fa1a4 = 2;
        const int basisMap = (int)((CountedRaster*)mShadowBasisMaps[1][0])->GetRaster();
        g_16fa3a8 |= 0x800;
        g_16f955c |= 0x70;
        g_16f967c = basisMap;
        g_16fa248 = 2;
        g_16fa244 = 2;
        g_16fa24c = 2;
    }

    RasterReference texture(((ShadowGraphicsMgr*)SP::TextureManager())->GetTexture(0x7543c109, (unsigned int)g_Unk153a2e8, 0));
    if (texture) {
        if (!texture->IsManaged())
            ((ShadowGraphicsMgr*)SP::TextureManager())->release(texture);
        const int lookup = (int)texture->GetRaster();
        g_16fa3a8 |= 0x400;
        g_16f9558 |= 0x70;
        g_16f9678 = lookup;
        g_16fa210 = 2;
        g_16fa20c = 2;
        g_16fa214 = 0;
    }
}

namespace rw { namespace math { namespace fpu {
template <typename T, int Aligned> class Matrix44Template_s0045_df90 { public:
    float m[16];
    Matrix44Template_s0045_df90(const Matrix44Template_s0045_df90& m);   // 0x0045dca0
};
} } }
// The transforms the effects are drawn with; the shadow pass swaps in the light's own.
struct ShadowEffectPosition {
    float x, y, z;
    ShadowEffectPosition(const ShadowEffectPosition& v) : x(v.x), y(v.y), z(v.z) {}
};
struct ShadowInts3 { int x, y, z; };
struct ShadowInts4 { int x, y, z, w; };
struct ShadowViewerTransforms {                            // what a viewer starts with
    ShadowInts4 mAxes[3];                                  // +0x00
    ShadowInts4 mPosition;                                 // +0x30
    uint32_t    m40[32];                                   // +0x40
    rw::math::fpu::Matrix44Template_s0045_df90<float, 0> mWorldToClip;   // +0xc0
};
struct ShadowEffectTransforms {
    uint32_t m00[7];                                       // +0x00
    rw::math::fpu::Matrix44Template_s0045_df90<float, 0> mWorldToClip;   // +0x1c
    rw::math::fpu::Matrix33Template<float, 0> mRotation;   // +0x5c
    ShadowEffectPosition mPosition;                        // +0x80
    __forceinline void SetView(const ShadowViewerTransforms& view)
    {
        (ShadowInts3&)mRotation.xAxis = (const ShadowInts3&)view.mAxes[0];
        (ShadowInts3&)mRotation.yAxis = (const ShadowInts3&)view.mAxes[1];
        (ShadowInts3&)mRotation.zAxis = (const ShadowInts3&)view.mAxes[2];
        (ShadowInts3&)mPosition = (const ShadowInts3&)view.mPosition;
        mWorldToClip = view.mWorldToClip;
    }
};
struct IShadowEffectsManager {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual ShadowEffectTransforms* GetTransforms();       // +0xa0
};
static __forceinline void BuildBasisMap(ShadowWorldEditor* editor, int light, int map, SP::cRenderStats* stats)
{
    editor->FUN_0077f380(light, map, (int)stats);   // 0x0077f380
}

// @ 0x0077ff30
void RenderConvolutionShadow::DrawLayer(unsigned int, unsigned int, SP::cViewer const *const *const, SP::cRenderStats* stats)
{
    ++(int&)mShadowWorld->mLightingWorld;
    const int index = mCounter++ % mNumShadowMaps;
    ShadowEffectTransforms* const transforms = ((IShadowEffectsManager*)SP::EffectsManager())->GetTransforms();
    const rw::math::fpu::Matrix44Template_s0045_df90<float, 0> worldToClip(transforms->mWorldToClip);
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    rotation.Assign(transforms->mRotation);
    const ShadowEffectPosition position(transforms->mPosition);

    int first[2], second[2];   // each light's two shadow textures
    first[0] = g_16f966c;
    g_16fa3a8 |= 0x80;
    g_16f966c = 0;
    if (mNumShadowMaps > 1) {
        second[0] = g_16f967c;
        g_16fa3a8 |= 0x800;
        g_16f967c = 0;
    }
    first[1] = g_16f9670;
    g_16fa3a8 |= 0x100;
    g_16f9670 = 0;
    if (mNumShadowMaps > 1) {
        second[1] = g_16f9680;
        g_16fa3a8 |= 0x1000;
        g_16f9680 = 0;
    }

    transforms->SetView(*(const ShadowViewerTransforms*)&mViewers[index]);

    ShadowWorldEditor* const editor = (ShadowWorldEditor*)this;
    if (mNumShadowMaps > 1 && mDoBlur) {
        if (index == 0) {
            editor->FUN_0077f2c0(1, stats);
        } else {
            BuildBasisMap(editor, 1, 1, stats);
            editor->FUN_0077f2c0(0, stats);
            BuildBasisMap(editor, 0, 0, stats);
            BuildBasisMap(editor, 0, 1, stats);
        }
    } else {
        editor->FUN_0077f2c0(0, stats);
        BuildBasisMap(editor, 0, 0, stats);
        if (mNumShadowMaps > 1 && mShadowWorld->mUnk1ac >= g_140e8f8) {
            BuildBasisMap(editor, 0, 1, stats);
            editor->FUN_0077f2c0(1, stats);
            BuildBasisMap(editor, 1, 0, stats);
        }
    }

    transforms->mWorldToClip = worldToClip;
    transforms->mRotation = rotation;
    transforms->mPosition = position;
    g_16fa3a8 |= 0x80;
    g_16f966c = first[0];
    if (mNumShadowMaps > 1) {
        g_16fa3a8 |= 0x800;
        g_16f967c = second[0];
    }
    g_16fa3a8 |= 0x100;
    g_16f9670 = first[1];
    if (mNumShadowMaps > 1) {
        g_16fa3a8 |= 0x1000;
        g_16f9680 = second[1];
    }
    --(int&)mShadowWorld->mLightingWorld;
}

// @ 0x00780210
void LightingRefHolder::SetLightingWorld(IRefCounted* p)
{
    IRefCounted* old = mObj;
    if (p != old) {
        if (p)
            p->AddRef();
        mObj = p;
        if (old)
            old->Release();
    }
    ((ShadowWorld*)((char*)this - 8))->SetLightingWorld();
}

// @ 0x00780250
void BoolFlagHolder::SetFlag(bool b)
{
    if (mFlag != b) {
        mFlag = b;
        ((ShadowWorld*)((char*)this - 8))->NotifyLighting();
    }
}

struct cAtomicRefObject;
struct cAtomicRefPtr {                       // defined in SPEditors/SPAppModeEditorBase.cpp
    cAtomicRefObject* mpObject;
    cAtomicRefPtr& operator=(cAtomicRefObject* p);   // 0x00576650
};
void* SP_CreateRaster(int width, int height, int depth, int flags, int format);   // 0x00761420
extern "C" void* GraphicsSystem_0067dda0() throw(...);                            // 0x0067dda0
namespace ShadowWorldInit {
struct RenderTargetManager {                 // the graphics system's shared render targets
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual RectID CreateRect(int width, int height, int format, int depthFormat, uint32_t id, int flags);   // +0x10
    virtual void v14(); virtual void v18();
    virtual Raster* GetRaster(RectID rect);                                                                 // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void SetName(RectID rect, const char* name);                                                    // +0x48
};
struct SharedRasterRef {                     // a counted reference to a raster
    CountedRaster* mpObject;
    __forceinline void operator=(Raster* raster)
    {
        CountedRaster* const old = mpObject;
        CountedRaster* const added = (CountedRaster*)raster;
        if (added != old) {
            if (added)
                added->AddRef();
            mpObject = added;
            if (old)
                old->Release();
        }
    }
};
struct RenderShadowObject { virtual void AddRef(); virtual void Release(); };
struct RenderShadowRef {
    void* mpObject;
    __forceinline void operator=(void* shadow)
    {
        void* const old = mpObject;
        if (shadow != old) {
            if (shadow)
                ((RenderShadowObject*)shadow)->AddRef();
            mpObject = shadow;
            if (old)
                ((RenderShadowObject*)old)->Release();
        }
    }
};
// Reads an int property; value keeps what it had when list has no such property.
static __forceinline bool ReadIntProperty(const cPropertyList* list, uint32_t id, int& value)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeInt32) {
        value = *property->GetInt();
        return true;
    }
    return false;
}
}
static const uint32_t kShadowBasisMapIDs[2][4] = {   // 0x0140e920
    { 0x7e97d2e6, 0x7e97d2e7, 0xa4fc73f6, 0xed336f45 },
    { 0xbe95f8cf, 0xbe95f8ce, 0x3a66043d, 0xf2248f4e },
};

// @ 0x00780270
// Creates the shadow map, the basis maps of each shadow (with blurred copies for a convolution shadow) and the renderer.
void ShadowWorld::Init(int numShadowMaps)
{
    using namespace ShadowWorldInit;
    const cPropertyList* const properties = g_AppProperties;
    int mapSize = 0x200;
    ReadIntProperty(properties, 0x276ac00, mapSize);
    int basisMapSize = 0x200;
    ReadIntProperty(properties, 0x33cb1dad, basisMapSize);

    mShadowDB = (Raster*)SP_CreateRaster(mapSize, mapSize, 1, 2, 0x50);

    RenderTargetManager* const targets = (RenderTargetManager*)GraphicsSystem_0067dda0();
    mShadowMapRectIDs[0] = targets->CreateRect(mapSize, mapSize, 0x15, 0, 0xd24f7, 0);
    targets->SetName(mShadowMapRectIDs[0], "ShadowMap");
    (cAtomicRefPtr&)mShadowMaps[0] = (cAtomicRefObject*)targets->GetRaster(mShadowMapRectIDs[0]);

    const bool convolution = ((const ShadowPropertyList*)g_AppProperties)->GetDescription(0x5879277);
    int format = 0x15;
    if (mUnk15)
        format = 0x72;

    for (int i = 0; i < numShadowMaps; ++i) {
        int numMaps = 2;
        if (i == numShadowMaps - 1)
            numMaps = 1;
        for (int j = 0; j < numMaps; ++j) {
            const RectID rect = targets->CreateRect(basisMapSize, basisMapSize, format, 0, kShadowBasisMapIDs[i][j], 0);
            if (rect.a != -1) {
                targets->SetName(rect, "WorldShadowBasisMap");
                (SharedRasterRef&)mShadowBasisMaps[i][j] = targets->GetRaster(rect);
                mShadowBasisMapRectIDs[i][j] = rect;
            }
        }
        if (convolution) {
            for (int j = 2; j < 4; ++j) {
                const RectID rect = targets->CreateRect(basisMapSize, basisMapSize, format, 0, kShadowBasisMapIDs[i][j], 0);
                if (rect.a != -1) {
                    targets->SetName(rect, "WorldShadowBasisMapBlur");
                    (SharedRasterRef&)mShadowBasisMaps[i][j] = targets->GetRaster(rect);
                    mShadowBasisMapRectIDs[i][j] = rect;
                }
            }
        }
    }

    (RenderShadowRef&)mRenderShadow = new ("Graphics", 0, 0, 0, 0) RenderConvolutionShadow(this, mapSize, convolution, numShadowMaps);
}

static __forceinline int GetPropertyListVersion(cPropertyList* props)
{
    return (props->mParent ? props->mParent->GetModificationCount() : 0) + props->mModificationCount;
}

// @ 0x00780ab0
void SP::cShadowWorld::Update()
{
    ShadowWorld* const self = (ShadowWorld*)this;
    void* g = SP::TextureManager();
    bool b = ((bool(__thiscall*)(void*, uint32_t, int))((void**)(*(void**)g))[10])(g, 0x7543c109, g_Unk153a2e8);
    if (!b) {
        FUN_0077fbb0();
        FUN_0077fde0();
    }
    ShadowPropertyList* pl = (ShadowPropertyList*)g_AppProperties;
    if (pl->GetDescription(0x276abef)
        && pl->GetDescription(0x276abf0)
        && self->mRenderShadow == 0) {
        pl = (ShadowPropertyList*)g_AppProperties;
        self->mUnkD = 1;
        self->mLightingWorld = 0;
        self->mUnk1c4 = pl->GetDescription(0x33cb1dac);
        self->mUnk14 = pl->GetDescription(0x276abf8);
        self->mUnk15 = pl->GetDescription(0x65a8c87);
        int n = 1;
        if (self->mUnk14)
            n = 2;
        if (self->mUnk1c4)
            self->Init(n);
    }
}

namespace ShadowMath {
// Vector arithmetic as the shadow updater inlines it: every result is built component by component.
static __forceinline Vector3 Scaled(const Vector3& v, const float& s)
{
    const float x = v.x * s;
    const float y = v.y * s;
    const float z = v.z * s;
    Vector3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

static __forceinline Vector3 Sum(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vector3 Negated(const Vector3& v)
{
    Vector3 r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}

static __forceinline void Subtract(Vector3& from, const Vector3& v)
{
    from.x -= v.x;
    from.y -= v.y;
    from.z -= v.z;
}

static __forceinline void Assign(Vector3& to, const Vector3& v)
{
    to.x = v.x;
    to.y = v.y;
    to.z = v.z;
}

static __forceinline void AssignRow(ShadowRow& to, const ShadowRow& row)
{
    to = row;
}

static __forceinline float SquaredLength(const Vector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}
}

// @ 0x00780b70
void cShadowUpdater::UpdateShadows()
{
    using namespace ShadowMath;
    ShadowPropertyList* props = (ShadowPropertyList*)g_AppProperties;
    bool enabled = props->GetDescription(0x276abef) && props->GetDescription(0x276abf0);
    if (enabled != mEnabled) {
        if (enabled) {
            if (mRenderShadow == 0)
                World()->Update();
        } else if (mRenderShadow != 0) {
            World()->Cleanup();
        }
        mEnabled = enabled;
    }

    bool active = mEnabled && mHasTarget;
    if (active)
        World()->SetLightingWorld();
    World()->RefreshShadowMaterial();

    if (!active || !mUpdateEnabled) {
        ReportError(0x223, 0, 0);
        return;
    }

    props = (ShadowPropertyList*)g_AppProperties;
    int modCount;
    if (mCachedVersion != (props->mParent ? props->mParent->GetModificationCount() : 0) + (modCount = props->mModificationCount)) {
        mCachedVersion = (props->mParent ? props->mParent->GetModificationCount() : 0) + modCount;
        bool convolution = props->GetDescription(0x276abf8);
        bool flagB = props->GetDescription(0x5879277);
        bool flagD = props->GetDescription(0x65a8c87);
        if (mConvolution != convolution || mRenderShadow->mUseConvolution != flagB || mFlagD != flagD) {
            World()->Cleanup();
            World()->Update();
            GetShadowManager()->SetRenderShadow(mRenderShadow, mManagerParam, 0);
        }
    }

    const Vector3& targetLoc = mTargetLocation;
    Vector3 toViewer;
    toViewer.x = mViewerLocation.x - targetLoc.x;
    toViewer.y = mViewerLocation.y - targetLoc.y;
    toViewer.z = mViewerLocation.z - targetLoc.z;
    float dist = (float)sqrt((double)(((toViewer.y * toViewer.y) + toViewer.z * toViewer.z) + toViewer.x * toViewer.x));
    float u = (dist - mRangeMin) / (mRangeMax - mRangeMin);
    float t = SseClamp01(u);

    float strength = SampleCurve(mStrengthCurveSize, mStrengthCurve, t);
    float scaleTarget = SampleCurve(mScaleCurveSize, mScaleCurve, t);
    if (fabs((double)(mShadowScale - scaleTarget)) > mScaleSnap)
        mShadowScale = scaleTarget;

    Vector3& dir = mShadowDirection;
    const Vector3& moved = mShadowDirection;
    Vector3& result = mShadowDirection;
    const float& lerp = mShadowDirLerp;
    const float ax = mShadowDirection.x * (1.0f - lerp);
    const float ay = mShadowDirection.y * (1.0f - lerp);
    const float az = mShadowDirection.z * (1.0f - lerp);
    const float bx = mTargetShadowDirection.x * mShadowDirLerp;
    const float by = mTargetShadowDirection.y * mShadowDirLerp;
    const float bz = mTargetShadowDirection.z * mShadowDirLerp;
    dir.y = by + ay;
    dir.z = bz + az;
    dir.x = bx + ax;
    const float dz = moved.z;
    const float dx = moved.x;
    const float dy = by + ay;
    const float inverse = 1.0f / (float)sqrt((double)(((dx * dx) + dy * dy) + dz * dz));
    const float nx = inverse * dx;
    const float ny = inverse * dy;
    const float nz = inverse * dz;
    // both arms are equal and leave no branch, but the merge fixes the order of the stores
    float ux, uy, uz;
    if (inverse > 0.0f) {
        ux = nx;
        uy = ny;
        uz = nz;
    } else {
        ux = nx;
        uy = ny;
        uz = nz;
    }
    Vector3 unit;
    unit.x = ux;
    unit.y = uy;
    unit.z = uz;
    result = unit;

    const Vector3& up = mTargetUp;
    const Vector3& up22 = mTargetUp;
    const Vector3& sd22 = mShadowDirection;
    float dot = (sd22.z * up22.z + sd22.y * up22.y) + sd22.x * up22.x;
    float s = (float)fabs((double)dot) * g_DotToStrength;
    float dotFactor = SseClamp01(s);
    strength *= dotFactor;
    if (dot < mDotSnap) {
        Vector3* __restrict sdDst = &mShadowDirection;
        const Vector3* __restrict upSrc = &up;
        *sdDst = *upSrc;
    }

    float casterDist = SampleCurve(mCasterCurveSize, mCasterCurve, t);
    float camDist = SampleCurve(mDepthCurveSize, mDepthCurve, t);
    if (camDist - 0.01f < casterDist)
        casterDist = camDist - 0.01f;
    float nearLimit = SseMin(dist, casterDist);

    float angle = mShadowScale;
    float window = (float)(tan((double)(angle * (g_FovToTan * 0.0027777778f))) * camDist);
    nearLimit = SseMax(nearLimit, window);
    float nearA = camDist - casterDist;
    float farA = casterDist + camDist;
    float nearB = camDist - nearLimit;
    float farB = nearLimit + camDist;

    const Vector3& upY23 = mTargetUp;
    float along = (upY23.y * toViewer.y + up.z * toViewer.z) + up.x * toViewer.x;
    float perpSq = SseMaxZero(dist * dist - along * along);
    // the part across the up axis, limited to the room around the casters, moves the camera
    Subtract(toViewer, Scaled(up, along));
    const float room = SseMaxZero((float)(window * mCasterRadiusScale - sqrt((double)perpSq)));
    Assign(toViewer, Negated(toViewer));
    Assign(toViewer, Scaled(toViewer, room));
    const cSPVector3 offset(Scaled(toViewer, 1.0f / (dist + 1e-06f)));
    if (SquaredLength(Difference(offset, mCameraOffset)) > mTargetSnap * mTargetSnap)
        mCameraOffset = offset;

    const Vector3& sd24 = mShadowDirection;
    const Vector3& off24 = mCameraOffset;
    float bias = (((sd24.z * mCameraOffset.z + sd24.y * mCameraOffset.y)
                   + off24.x * sd24.x)) * g_BiasScale;
    nearA += bias;
    farA += bias;
    nearB += bias;
    farB += bias;
    float shiftX = 0.0f;
    float shiftY = 0.0f;

    if (!mRenderShadow->mDoBlur || mRenderShadow->mCounter % mRenderShadow->mNumShadowMaps == 0) {
        if (mConvolution) {
            if (mFocusMax > mFocusMin) {
                float f = Clamp01((dist - mFocusMin) / (mFocusMax - mFocusMin));
                mFocus = 1.0f / SampleCurve(mFocusCurveSize, mFocusCurve, f);
            } else {
                mFocus = SampleCurve(mFocusCurveSize, mFocusCurve, t);
            }
        } else {
            mFocus = 1.0f;
        }
        float invFocus = 1.0f / mFocus;

        cShadowXformLocal xform(g_CameraBase, g_IdentityRot);
        ((cShadowXform*)&xform)->LookAlong(g_AxisUp, ShadowNegated(mShadowDirection, (int)mRenderShadow));
        xform.mFlags |= 4;
        xform.mModCount++;
        const Vector3 eye = Sum(Sum(Scaled(mShadowDirection, camDist), mTargetLocation), mCameraOffset);
        const float eyeX = eye.x + xform.mTranslation.x;
        const float eyeY = eye.y + xform.mTranslation.y;
        const float eyeZ = eye.z + xform.mTranslation.z;
        xform.mTranslation.x = eyeX;
        xform.mTranslation.y = eyeY;
        xform.mTranslation.z = eyeZ;

        for (int i = 0; i < mRenderShadow->mNumShadowMaps; i++) {
            ((ShadowViewerWrapper*)&mRenderShadow->mViewers[i])->SetTransform((cShadowXform*)&xform);
            ((ShadowViewerWrapper*)&mRenderShadow->mViewers[i])->SetNear(bias + nearA);
            ((ShadowViewerWrapper*)&mRenderShadow->mViewers[i])->SetFar(bias + farA);
            if (!g_UseViewWindow)
                ((ShadowViewerWrapper*)&mRenderShadow->mViewers[i])->SetViewAngleY(angle);
            else
                ((ShadowViewerWrapper*)&mRenderShadow->mViewers[i])->SetViewWindow(window, window);
            if (i == 0 && mFocus >= 1.5f) {
                float w, h;
                ((ShadowViewerWrapper*)&mRenderShadow->mViewers[0])->GetViewWindow(&w, &h);
                w = w * invFocus;
                h = h * invFocus;
                ((ShadowViewerWrapper*)&mRenderShadow->mViewers[0])->SetViewScale(w, h);
                ShadowViewerWrapper* v0 = (ShadowViewerWrapper*)&mRenderShadow->mViewers[0];
                if (mCasterRadiusScale > 0.0f) {
                    Vector3 p0, p1, probe;
                    v0->ProjectPoint(&p0, &targetLoc);
                    const Vector3& off2 = mCameraOffset;
                    const Vector3& tl2 = mTargetLocation;
                    SetVec3(probe, tl2.x + off2.x, tl2.y + off2.y, tl2.z + off2.z);
                    ((ShadowViewerWrapper*)&mRenderShadow->mViewers[0])->ProjectPoint(&p1, &probe);
                    const float deltaX = p0.x - p1.x;
                    const float deltaY = p0.y - p1.y;
                    shiftX = deltaX;
                    shiftY = deltaY;
                    ((ShadowViewerWrapper*)&mRenderShadow->mViewers[0])->SetViewShift(-(w * shiftX), -(h * shiftY));
                } else {
                    v0->SetViewShift(0.0f, 0.0f);
                }
            }
        }
        OnShadowsUpdated(mUserParam);
    }

    if (!mRenderShadow->mDoBlur || mRenderShadow->mCounter % mRenderShadow->mNumShadowMaps == 1) {
        ShadowM44A tmp;
        ShadowM44Plain m = *(ShadowM44Plain*)&mRenderShadow->mViewers[0].mWorldToClipTransform;
        m = *TransposePlain(&tmp, &m);
        AssignRow(mLightMatrix.xAxis, m.xAxis);
        AssignRow(mLightMatrix.yAxis, m.yAxis);
        AssignRow(mLightMatrix.zAxis, m.zAxis);
        AssignRow(mLightMatrix.wAxis, m.wAxis);
        RenderConvolutionShadow* rs2 = mRenderShadow;
        m = *(ShadowM44Plain*)&rs2->mViewers[0].mWorldToCameraTransform;
        m = *TransposePlain(&tmp, &m);
        mViewMatrix.xAxis = m.xAxis;
        mViewMatrix.yAxis = m.yAxis;
        mViewMatrix.zAxis = m.zAxis;

        ShadowRow& depth = mDepthParams;
        depth.x = bias + nearB;
        depth.w = 1.0f;
        depth.y = 1.0f / (farB - nearB);
        depth.z = strength;
        ShadowFocusShift fs;
        fs.a = 1.0f / mFocus;
        fs.b = 1.0f / mFocus;
        fs.x = shiftX;
        fs.y = shiftY;
        mFocusShift = fs;
    }
    const Vector3& sd = mShadowDirection;
    SetVec3(mLightDir, mLightDirScale * sd.x, sd.y * mLightDirScale, sd.z * mLightDirScale);
    mLightBias = -(mLightBiasScale * mLightDirScale);
}

// @ 0x007819d0
void ShadowSub::TryApply(int other)
{
    ShadowSub* self = this;
    if (self->mUnk8 != 0)
        return;
    if (self->mUnk10 != 0 && other == self->mUnk10 && self->mUnk5 && self->mUnk4 && self->mUnk6) {
        FUN_00777ae0(0x20a, 0, 0);
        FUN_00777ae0(0x20b, 0, 0);
        FUN_00777ae0(0x223, (int)self + 0x3c, 1);
        if (self->mUnk1bc) {
            ((ShadowWorld*)((char*)self - 8))->Apply();
            return;
        }
        FUN_0077f980((ShadowWorld*)((char*)self - 8));
        return;
    }
    FUN_00777ae0(0x223, 0, 0);
}

static inline void* AllocateItems_00781a60(size_t size, int flags) { return operator new[](size, "Graphics", flags, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1); }
struct RangeConstant_00781a60 {};
struct RangeTag_00781a60 : RangeConstant_00781a60 {};
struct RangeIterator_00781a60 {
    E12* mpItem;
    explicit RangeIterator_00781a60(E12* const& item) : mpItem(item) {}
    E12* base() const { return mpItem; }
};
RangeIterator_00781a60 CopyRange_00781a60(RangeIterator_00781a60 first, RangeIterator_00781a60 last, RangeIterator_00781a60 dest, RangeTag_00781a60 tag);   // 0x0077fa70
static inline E12* CopyItems_00781a60(E12* first, E12* last, E12* dest)
{
    const RangeIterator_00781a60 end(CopyRange_00781a60(RangeIterator_00781a60(first), RangeIterator_00781a60(last), RangeIterator_00781a60(dest), RangeTag_00781a60()));
    return end.base();
}
struct ShadowVectorBase_00781a60 {
    E12* mpBegin;
    E12* mpEnd;
    E12* mpCapacity;
    ShadowVectorBase_00781a60(int count) : mpBegin(Allocate(count)), mpEnd(mpBegin), mpCapacity(mpBegin + count) {}
    ~ShadowVectorBase_00781a60();
    static E12* Allocate(int count)
    {
        if (count != 0) {
            const size_t size = count * sizeof(E12);
            return (E12*)operator new[](size, "Graphics", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        }
        return 0;
    }
};
struct ShadowVector_00781a60 : ShadowVectorBase_00781a60 {
    ShadowVector_00781a60(const ShadowVector_00781a60& other);
};
// @ 0x00781a60
ShadowVector_00781a60::ShadowVector_00781a60(const ShadowVector_00781a60& other) : ShadowVectorBase_00781a60((int)(other.mpEnd - other.mpBegin))
{
    mpEnd = CopyItems_00781a60(other.mpBegin, other.mpEnd, mpBegin);
}

struct SWE12Tag { SWE12Tag() {} };
template <class P> struct SWE12It {
    P mIterator;
    explicit SWE12It(P p) : mIterator(p) {}
};
SWE12It<E12*> __cdecl SWE12UninitCopy(SWE12It<const E12*> first, SWE12It<const E12*> last, SWE12It<E12*> dest, SWE12Tag);   // 0x0077fa70
inline E12* SWE12UCP(const E12* first, const E12* last, E12* result)
{
    const SWE12It<E12*> i(SWE12UninitCopy(SWE12It<const E12*>(first), SWE12It<const E12*>(last), SWE12It<E12*>(result), SWE12Tag()));
    return i.mIterator;
}

// @ 0x007809f0
E12* Vec12::Allocate(unsigned n, E12* first, E12* last)
{
    E12* const p = n ? (E12*)operator new[](n * sizeof(E12), "Graphics", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    SWE12UCP(first, last, p);
    return p;
}

// @ 0x00781b80
extern "C" E36* Func_00781B80(E36* first, E36* last, E36* dst) throw(...)
{
    struct E36Copy : E36 {
        E36Copy(const E36& s)
        {
            p0 = s.p0;
            v.ConstructRange(s.v);
            a = s.a;
            b = s.b;
            c = s.c;
        }
    };
    while (first != last) {
        new (dst) E36Copy(*first);
        first = (E36*)((char*)first + 0x24);
        dst = (E36*)((char*)dst + 0x24);
    }
    return dst;
}

// @ 0x00781c30
E36* E36::Construct(void* p0a, E36Part src)
{
    p0 = p0a;
    v.ConstructRange(src.v);
    a = src.a;
    b = src.b;
    c = src.c;
    return this;
}

// @ 0x00782270
Vec12* Vec12::Assign(const Vec12& src)
{
    if (&src != this) {
        const unsigned n = (unsigned)(src.end - src.begin);
        if (n > (unsigned)(cap - begin)) {
            E12* const pNewData = Allocate(n, src.begin, src.end);
            DestroyRange(begin, end);
            if (begin && ((int*)begin)[-1] != 0)
                operator delete[](begin);
            begin = pNewData;
            cap = begin + n;
        } else if (n > (unsigned)(end - begin)) {
            copy_triples((RefTriple_s760ba0 *)src.begin, (RefTriple_s760ba0 *)(src.begin + (end - begin)), (RefTriple_s760ba0 *)begin);
            SWE12UCP(src.begin + (end - begin), src.end, end);
        } else {
            E12* const pNewEnd = (E12*)copy_triples((RefTriple_s760ba0 *)src.begin, (RefTriple_s760ba0 *)src.end, (RefTriple_s760ba0 *)begin);
            DestroyRange(pNewEnd, end);
        }
        end = begin + n;
    }
    return this;
}

// @ 0x00782420
E36* Func_00782420(E36* first, E36* last, E36* dst)
{
    while (first != last) {
        dst->p0 = first->p0;
        dst->v.Assign(first->v);
        dst->a = first->a;
        dst->b = first->b;
        dst->c = first->c;
        first = (E36*)((char*)first + 0x24);
        dst = (E36*)((char*)dst + 0x24);
    }
    return dst;
}

// @ 0x007824e0
void cSWsub::FUN_007824e0()
{
    E36* last = mE36e - 1;
    SetP0(last->p0);
    mVec.Assign(last->v);
    mInt21c = last->a;
    SetC(last->c);
    SetB(last->b);
    FUN_0077f6a0((ShadowWorld*)((char*)this - 8));
    --mE36e;
    mE36e->v.Destroy();
}

// @ 0x00782540
void Vec12::push_back(const E12& value)
{
    if (end < cap) {
        new (end++) E12(value);
    } else {
        InsertAux(end, value);
    }
}

// Declarations the functions below use (from _at_00780000.cpp).
// the compiler's `eh vector constructor iterator` (??_L@YGXPAXIHP6EX0@Z1@Z), named by its address
void __stdcall FUN_011e0b85(void* p, unsigned elemSize, int count,
                            void (*ctor)(void*), void (*dtor)(void*));

void __stdcall EhVecDtorIterator(void* p, unsigned elemSize, int count,
                                 void (*dtor)(void*));

// @ 0x007825d0
void cSWsub::FUN_007825d0(void* obj, unsigned flag)
{
    unsigned f = flag | 0x11d00;
    IRefObj* p = (IRefObj*)((void*(__thiscall*)(void*))((void**)(*(void**)obj))[0x13c / 4])(obj);
    E12 tmp(p, (int)f, (int)f);
    mVec.push_back(tmp);
}

// Declarations the functions below use (from _at_00780000.cpp).
struct Obj10Primary {
    virtual void p0();
    virtual void p1();
};

struct Obj10RefCounted {
    virtual void r0();
    virtual void r1();
    int n8;
    Obj10RefCounted() : n8(0) {}
    virtual ~Obj10RefCounted();
};

struct Obj10 : Obj10Primary, Obj10RefCounted {
    virtual void d0();
    virtual void d1();
    int nc;
    Obj10(int v) { nc = v; }
    virtual ~Obj10();
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void operator delete(void* p, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f47410

// @ 0x00782660
void cSWsub::FUN_00782660(void* obj, unsigned flag)
{
    Obj10* p = new ("Graphics", 0, 0, 0, 0) Obj10(((int(__thiscall*)(void*))((void**)(*(void**)obj))[0xa0 / 4])(obj));
    E12 tmp((IRefObj*)p, (int)flag, (int)(flag | 0x40000));
    mVec.push_back(tmp);
}

// @ 0x00782740
void cSWsub::FUN_00782740(void* obj, unsigned flag)
{
    E12 tmp((IRefObj*)obj, (int)flag, (int)flag);
    mVec.push_back(tmp);
}

// Declarations the functions below use (from _at_00780000.cpp).
struct Sub14 { void FreeRange(void* a, void* b); };

struct ShadowBase { void Notify(); };

// @ 0x007827c0
void __fastcall Func_007827C0(int param_1)
{
    int* p = *(int**)(param_1 + 0x10);
    if (p) {
        *(int*)(param_1 + 0x10) = 0;
        ((IRefObj*)p)->Release();
    }
    ((Sub14*)(param_1 + 0x14))->FreeRange(*(void**)(param_1 + 0x14), *(void**)(param_1 + 0x18));
    ((ShadowBase*)(param_1 - 8))->Notify();
}

// @ 0x00782800
char* __fastcall Func_00782800(char* self, int /*edx*/, char* first, char* last)
{
    // eastl vector<36-byte element>::erase(first, last)
    E36* oldEnd = *(E36**)(self + 4);
    char* dst = (char*)Func_00782420((E36*)last, oldEnd, (E36*)first);
    char* end = *(char**)(self + 4);
    char* it = dst;
    if (dst < end) {
        do {
            ((Vec12*)(it + 4))->Destroy();
            it += 0x24;
        } while (it < end);
    }
    *(E36**)(self + 4) -= (E36*)last - (E36*)first;
    return first;
}

struct DetailSlice_00782860 {
    int mData[5];
    __forceinline DetailSlice_00782860(const DetailSlice_00782860& x)               // 0x00781a60
    {
        ((ShadowVector_00781a60*)this)->ShadowVector_00781a60::ShadowVector_00781a60(*(const ShadowVector_00781a60*)&x);
    }
    __forceinline ~DetailSlice_00782860();                                          // 0x00781b10
    __forceinline DetailSlice_00782860& operator=(const DetailSlice_00782860& x)    // 0x00782270
    {
        ((Vec12*)this)->Assign(*(const Vec12*)&x);
        return *this;
    }
};
struct Vec12Obj { ~Vec12Obj(); };
__forceinline DetailSlice_00782860::~DetailSlice_00782860() { ((Vec12Obj*)this)->Vec12Obj::~Vec12Obj(); }
struct ElementSlice_00782860 {
    int    m00;
    DetailSlice_00782860 mDetail;         // +0x04
    int    m18;
    bool   mbFlag;
    int    m20;
};
struct ElementVectorSlice_00782860 {
    ElementSlice_00782860* mpBegin;
    ElementSlice_00782860* mpEnd;
    ElementSlice_00782860* mpCapacity;
};
static __forceinline void CopyBackwardSlice_00782860(void* first, void* last, void* resultEnd)   // 0x00782470
{
    Func_00782470((E36*)first, (E36*)last, (E36*)resultEnd);
}
static __forceinline ElementSlice_00782860* UninitializedMoveSlice_00782860(ElementSlice_00782860* first, ElementSlice_00782860* last, ElementSlice_00782860* dest)
{
    ElementSlice_00782860* const result = (ElementSlice_00782860*)Func_00781B80((E36*)first, (E36*)last, (E36*)dest);
    Func_00781CB0((E36*)first, (E36*)last, (E36*)dest);
    return result;
}

// @ 0x00782860
void __fastcall FUN_00782860(E36Vec* vec, int dummy, const E36* pos, const E36* value)
{
    ElementVectorSlice_00782860* pVec = (ElementVectorSlice_00782860*)vec;
    ElementSlice_00782860* position = (ElementSlice_00782860*)pos;
    if (pVec->mpEnd != pVec->mpCapacity) {
        const ElementSlice_00782860* pValue = (const ElementSlice_00782860*)value;
        if (pValue >= position && pValue < pVec->mpEnd)
            ++pValue;
        ::new ((void*)pVec->mpEnd) ElementSlice_00782860(*(pVec->mpEnd - 1));
        CopyBackwardSlice_00782860(position, pVec->mpEnd - 1, pVec->mpEnd);
        *position = *pValue;
        ++pVec->mpEnd;
    } else {
        const unsigned nPreviousSize = (unsigned)(pVec->mpEnd - pVec->mpBegin);
        const unsigned nNewSize = nPreviousSize > 0 ? 2 * nPreviousSize : 1;
        ElementSlice_00782860* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(ElementSlice_00782860);
            pNewData = (ElementSlice_00782860*)operator new[](nBytes, "Graphics", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        } else {
            pNewData = 0;
        }
        ElementSlice_00782860* pNewEnd = UninitializedMoveSlice_00782860(pVec->mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) ElementSlice_00782860(*(const ElementSlice_00782860*)value);
        ++pNewEnd;
        pNewEnd = UninitializedMoveSlice_00782860(position, pVec->mpEnd, pNewEnd);
        if (pVec->mpBegin && ((int*)pVec->mpBegin)[-1])
            operator delete[](pVec->mpBegin);
        pVec->mpBegin = pNewData;
        pVec->mpEnd = pNewEnd;
        pVec->mpCapacity = pNewData + nNewSize;
    }
}

struct E36VecMember_00782a60 {
    E36* begin;
    E36* end;
    E36* cap;
    void DoInsertValue(E36* position, const E36& value);   // 0x00782860
};

// @ 0x00782a60
void __fastcall FUN_00782A60(E36Vec* vec, int dummy, const E36* src)
{
    struct E36Entry {
        void* p0;
        Vec12 v;
        uint32_t m10[2];
        int  a;
        bool b;
        int  c;
        E36Entry(const E36Entry& s) {
            p0 = s.p0;
            v.ConstructRange(s.v);
            a = s.a;
            b = s.b;
            c = s.c;
        }
        ~E36Entry() { v.Destroy(); }
    };
    E36* end = vec->end;
    if (end < vec->cap)
        ::new ((void*)vec->end++) E36Entry(*(const E36Entry*)src);
    else
        ((E36VecMember_00782a60*)vec)->DoInsertValue(end, *src);
}


// globals this file uses, with the values the game starts with
int g_16f966c = 0;  // 0x016f966c
int g_16f9670 = 0;  // 0x016f9670
int g_16f967c = 0;  // 0x016f967c
int g_16f9680 = 0;  // 0x016f9680

// Declarations the functions below use (from s00782860.cpp).
void  __fastcall FUN_00781b10(Vec12* self, int dummy);

void  __fastcall FUN_00782A60(int p, int dummy, const E36* src);

__declspec(noinline)
void __fastcall FUN_00782A60(int p, int dummy, const E36* src);

// A queued shadow request: its owner, a copy of the caster list and three settings.
struct ShadowCasters : Vec12 {
    uint32_t mAllocator[2];
    ShadowCasters(const ShadowCasters& other);   // 0x00781a60
    ~ShadowCasters();                            // 0x00781b10
};
struct ShadowRequest {
    void* mpOwner;            // +0x00
    ShadowCasters mCasters;   // +0x04
    int mnFirst;              // +0x18
    bool mbEnabled;           // +0x1c
    int mnCount;              // +0x20
    ShadowRequest(void* owner, ShadowCasters casters, int first, bool enabled, int count);   // 0x00781c30
};
struct ShadowRequests {
    void push_back(const ShadowRequest& request);   // 0x00782a60
};
struct ShadowOwnerRef {
    void* mpObject;
    operator void*() const { return mpObject; }
};
struct ShadowRequestSource {
    char mReserved00[4];
    bool mbEnabled;           // +0x004
    char mReserved05[0xb];
    ShadowOwnerRef mpOwner;   // +0x010
    ShadowCasters mCasters;   // +0x014
    ShadowRequests mRequests; // +0x028
    char mReserved29[0x1ef];
    int mnCount;              // +0x218
    int mnFirst;              // +0x21c
};

// @ 0x00782b30
void __fastcall FUN_00782B30(ShadowRequestSource* self)
{
    self->mRequests.push_back(ShadowRequest(self->mpOwner, self->mCasters, self->mnFirst, self->mbEnabled, self->mnCount));
}

// @ 0x005725f0 ??1?$RefCountTemplate@H@EA@@UAE@XZ
// Optimized EA::RefCountTemplate<int> destructor emitted for the reference-counted base.

// @ 0x012138e0 __unwindfunclet$??0RenderConvolutionShadow@@QAE@PAUShadowWorld@@H_NH@Z$0
// Constructor cleanup for RenderConvolutionShadow (0x0077f040), including the viewer array.
