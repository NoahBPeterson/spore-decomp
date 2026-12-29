#include <intrin.h>
#include <new>
#include "SP/Accessor.h"
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp * App(); }
// src/game/SPTerrain/SPTerrainStateMgr.cpp -- migrated from slice(s) s00fbddb0, s00fc03c0, s00fbe7d0, s00fbce30, s00fba330 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainStateMgr.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerrainStateMgr.h"
#include "EA/Variant.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Swarm/cGlobalParams.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPTransform.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cPCATextureResource.h"
#include "SP/cITextureManager.h"
#include "SP/cImageData32.h"
#include "SP/cTextureInstance.h"
#include <math.h>
#pragma intrinsic(sqrt)
#include <string.h>
#include "sse_helpers.h"
#include "SP/cTerrainEditor.h"
#include "SP/cIPropertyManager.h"
#include "SP/MathUtilities.h"
namespace SP { unsigned int GetTerraformPlanetType(float); }
struct BasisM {  // defined in SPEngine/_at_006b0000.cpp
    void Build(float*);  // 0x006b9440
};
struct XForm2 {  // defined in SPEngine/_at_006b0000.cpp
    void SetB(int, int);  // 0x006bac90
};
namespace SP { void *TerrainEditor(); }  // 0x00f48a70
struct T12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cTerrainSphere_s00fa_3860 {  // defined in SPTerrain/SPTerrainSphere.cpp
    void Relevel(void*, char);  // 0x00fa43e0
};
struct cSPVector4;
namespace SP { bool GetPropertyAsVector4(SP::cPropertyList const*, unsigned int, cSPVector4*); }  // 0x006a1160
struct cSPVector3;
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
namespace SP { extern "C" bool GetPropertyAsVector2(SP::cPropertyList const*, unsigned int, cSPVector2*) throw(...); }  // 0x006a10c0
struct cSPVector2;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector2Array_006a0920(SP::cPropertyList const*, unsigned int, int*, cSPVector2**) throw(...); }  // 0x006a0920
float TerraStrengthPick(float, float, float);  // 0x00fc2300

extern "C" long __cdecl _InterlockedExchangeAdd(volatile long*, long);
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
extern "C" long __cdecl _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)

typedef long double float10;  // x87 wide float: returned in ST(0)
typedef rw::math::fpu::Vector2Template<float, 0> Vec2;
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;
typedef rw::math::fpu::Vector4Template<float, 0> Vec4;

struct Vec2Init : public Vec2 {
    Vec2Init(float ax, float ay) { x = ax; y = ay; }
};
struct Vec3Init : public Vec3 {
    Vec3Init(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Vec4Init : public Vec4 {
    Vec4Init(float ax, float ay, float az, float aw) { x = ax; y = ay; z = az; w = aw; }
};

struct Matrix3 {
    float m[3][3];
};

struct Matrix4 {
    float m[4][4];
    struct IdentityTag {};
    Matrix4() {}
    Matrix4(IdentityTag)
    {
        m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f;
        m[0][0] = 1.0f; m[1][1] = 1.0f; m[2][2] = 1.0f; m[3][3] = 1.0f;
    }
};

extern const Vec3 kVector3Zero;         // 0x016d6710
extern "C" const Matrix3 kMatrix3Identity_16d6db0;  // 0x016d6db0
uint32_t gTerrainVector3ArrayIDs[4] = { 0x4bf10436, 0xba2b0967, 0xe5d4840d, 0xa219cc45 };  // 0x014911c0
float gTerraformColor[4];        // 0x016d671c
extern const float kBaseSamplePointX;   // 0x016d6710
extern const float kBaseSamplePointY;   // 0x016d6714
extern const float kBaseSamplePointZ;   // 0x016d6718
extern const float kInvThirtyOne;       // 0x01432214 (1/31)
extern const float DAT_01471064;          // 0x01471064 (0.5f)
extern "C" const float DAT_01485720;           // 0x01485720 (1.0f)
extern const float kFloatHundredth;     // 0x013eb960 (0.01f)
extern "C" void* gRenderDevice;             // 0x015b1600

void __cdecl operator delete[](void* p);  // 0x00f47380

// ---------------------------------------------------------------------------
// Declarations for the functions migrated from match/slices.  The stand-in
// structs carry the retail layouts the slices used; the _s<address> suffix
// keeps them distinct from any class a generated header already defines.
// ---------------------------------------------------------------------------

// SetPosition (0x00fbacb0): Matrix33T method shape and the cSPTransform-shaped POD.
struct Matrix33T_s00fbacb0 {
    __forceinline void Assign(const void* src)          // 0x0041cb40
    {
        ((rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src);
    }
    __forceinline void Build(const float* pos, const float* dir)  // 0x006bac90
    {
        ((XForm2*)this)->SetB((int)pos, (int)dir);
    }
    __forceinline void BuildBasis(float* out) { ((BasisM*)this)->Build(out); }  // 0x006b9440
};
struct TransformP_s00fbacb0 {
    uint16_t field00;                                   // +0x00
    int16_t counter02;                                  // +0x02
    float mx04, my08, mz0c, mOne10;                     // +0x04..+0x13
    float mMat[9];                                      // +0x14..+0x37
};
// The caller in SPGonzago/SPSpaceBackgroundSim.cpp declares SetFromQuaternion with this name.
struct Quaternion_s00fbad70 { float x, y, z, w; };
struct TerrainMgr_s00fbacb0 {
    char pad00[0x34];
    Vec3 mPos34;                                        // +0x34
    float mBasis40[9];                                  // +0x40
    void SetPosition(const Vec3& p);                    // 0x00fbacb0
    void SetFromQuaternion(const Vec3& position, const Quaternion_s00fbad70& q);  // 0x00fbad70
};

// The retail-offset stand-in shared by 0x00fbc130 / 0x00fbc770 / 0x00fbcc20 / 0x00fbcd80.
struct Key_s00fbc130 { uint32_t mInstance, mType, mGroup; };
extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, Key_s00fbc130*) throw(...);  // 0x006a1250
void __cdecl TextureManager_00fbc130(Key_s00fbc130* out, Key_s00fbc130 key);  // 0x00fba2f0
void FUN_0067ff30(float, float, float, float*, float*, float*);  // SPEngine/_at_00670000.cpp
__forceinline void RGBToHSL_00fbc770(Vec3 rgb, float* p0, float* p1, float* p2)
{
    FUN_0067ff30(rgb.x, rgb.y, rgb.z, p0, p1, p2);
}
void __cdecl HSLToRGB_00fbc770(Vec3 hsl, Vec3* out);  // 0x0067fe30
int FUN_0067fe30(float* out, float h, float s, float l);  // SPEngine/_at_00670000.cpp

struct IRefObject_00fbc130 {
    virtual void v00();
    virtual void Release();                             // +0x04
    virtual void v08();
    virtual void v0c();
};
struct CloudImage_00fbc130 {
    uint32_t pad00[7];
    int mnWidth;                                        // +0x1c
    int mnHeight;                                       // +0x20
    uint32_t pad24;
    uint8_t* mpData;                                    // +0x28
};
struct IEffect_00fbc130 {
    virtual void v00();
    virtual void Release();                             // +0x04
    virtual bool Activate(unsigned int key, int arg, IEffect_00fbc130** out);  // +0x08
    virtual void SetActive(int on);                     // +0x0c
};
struct IEffectsManager_00fbc130 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual IEffect_00fbc130* GetEffect(unsigned int id);  // +0x54
};
void __fastcall FUN_00fb9f40(int self);
struct Sub13c_00fbcd80 {
    __forceinline void Cleanup() { FUN_00fb9f40((int)this); }  // 0x00fb9f40
};
struct IGameMode_00fbc770;
struct IApp_00fbc770 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual IGameMode_00fbc770* GetActiveMode();        // +0x38
};
namespace SP {
__forceinline IApp_00fbc770* App_00fbc770() { return (IApp_00fbc770*)App(); }  // 0x0067dd10
}
static float gLightBlend = 0.4f;                        // 0x015b15c4
static int gLightCountA = 3;                            // 0x015b15c8
static int gLightCountB = 3;                            // 0x015b15cc

// One light color. Fade takes the brightness by reference and reaches the alpha through a reference, as retail's code needs.
struct LightColor_00fbc290 : public Vec4 {
    __forceinline float& Alpha() { return w; }
    __forceinline void Fade(const float& light)
    {
        x *= light;
        y *= light;
        z *= light;
        Alpha() *= light;
    }
};

struct cTerrainStateMgr_00fbc130 {
    void* mpTerrainSphere;                              // +0x000
    char pad004[0x2c - 4];
    float m02c;                                         // +0x02c
    float m030;                                         // +0x030
    char pad034[0x80 - 0x34];
    uint32_t m080;                                      // +0x080
    char pad084[0x120 - 0x84];
    void* m120;                                         // +0x120
    char pad124[0x13c - 0x124];
    char m13c[8];                                       // +0x13c
    char pad144[0x1ec - 0x144];
    void* m1ec;                                         // +0x1ec
    float m1f0;                                         // +0x1f0
    char pad1f4[0x200 - 0x1f4];
    float m200;                                         // +0x200
    void* m204;                                         // +0x204
    void* m208;                                         // +0x208
    CloudImage_00fbc130* mpImageMain;                   // +0x20c
    CloudImage_00fbc130* mpImageA;                      // +0x210
    CloudImage_00fbc130* mpImageB;                      // +0x214
    CloudImage_00fbc130* mpImageC;                      // +0x218
    float m21c[18];                                     // +0x21c
    bool m264;                                          // +0x264
    char pad265[0x28c - 0x265];
    float m28c;                                         // +0x28c
    float m290;                                         // +0x290
    float m294;                                         // +0x294
    char pad298[0x2a4 - 0x298];
    void* m2a4;                                         // +0x2a4
    char pad2a8[0x300 - 0x2a8];
    char mKeys[0x34];                                   // +0x300
    char pad334[0x348 - 0x334];
    void* m348;                                         // +0x348
    char pad34c[0x3cc - 0x34c];
    Vec4 mLightColor[3];                                // +0x3cc
    Vec4 mLightScale[3];                                // +0x3fc
    char pad42c[0x4f8 - 0x42c];
    float m4f8;                                         // +0x4f8
    char pad4fc[0x5fc - 0x4fc];
    IEffect_00fbc130* m5fc;                             // +0x5fc
    char pad600[0x620 - 0x600];
    float m620;                                         // +0x620

    void UpdateFromDefinition(SP::cPropertyList* def);  // 0x00fbc130
    void ComputeLightColors(LightColor_00fbc290* colors, bool flag);  // 0x00fbc290
    void UpdateLightColors(float t, bool flag);         // 0x00fbc770
    void SetTemperature(float temp);                    // 0x00fbcc20
    void DestroySubObjects();                           // 0x00fbcd80
};
typedef char sizeof_check_cTerrainStateMgr_00fbc130[(sizeof(cTerrainStateMgr_00fbc130) == 0x624) ? 1 : -1];

// PlanetColor stand-in for the ramp/histogram functions (0x00fbb1a0 / 0x00fbbc00).
void* __cdecl SpNew_00fbb1a0(unsigned int size, int align, int a3, const char* name,
                             int a5, int a6, int a7, int a8);  // 0x00f473d0
void __cdecl BuildPaintTexture_00fbbc00(void* p1, void* p2, void* p3, void* p4,
                                        void* p5, void* p6, void* p7);   // 0x00fb8790
#include "rw/graphics/Raster.h"

namespace s00fb84e0 {

struct ColorRGB {
    float r, g, b;
    ColorRGB() {}
    ColorRGB(float rr, float gg, float bb) : r(rr), g(gg), b(bb) {}
    ColorRGB(const ColorRGB& o) : r(o.r), g(o.g), b(o.b) {}
    ColorRGB& operator=(const ColorRGB& o) { r = o.r; g = o.g; b = o.b; return *this; }
};
ColorRGB ScaleHSL(ColorRGB c, float sS, float sL); // 0x00fb8fc0
}
struct HeightImage_00fbb1a0 { uint8_t pad00[0x10]; const uint16_t* mpHeights; };   // +0x10: 6 x 512 x 512 samples
struct HeightMap_00fbb1a0 { uint8_t pad00[8]; HeightImage_00fbb1a0* mpImage; };     // +0x08
struct TerrainSphere_00fbb1a0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual HeightMap_00fbb1a0* v0c();                          // +0x0c
};
struct RampColor_s00fbb7a0 {
    float x, y, z;
    RampColor_s00fbb7a0() {}
    RampColor_s00fbb7a0(float a, float b, float c) : x(a), y(b), z(c) {}
    RampColor_s00fbb7a0(const RampColor_s00fbb7a0& o) : x(o.x), y(o.y), z(o.z) {}
};
template <class T>
struct RampStops_s00fbb7a0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    unsigned mAllocator[2];
    int size() const { return mpEnd - mpBegin; }
    const T& operator[](int i) const { return mpBegin[i]; }
};

struct PlanetColor_s00fbb1a0 {
    TerrainSphere_00fbb1a0* mpTerrainSphere;                    // +0x00
    uint8_t pad04[4];
    float mTerrainType;                                         // +0x08
    float mDeadTerrainType;                                     // +0x0c
    float f10;                                                  // +0x10
    float f14;                                                  // +0x14
    uint8_t pad18[0x264 - 0x18];
    uint8_t b264;                                               // +0x264
    uint8_t pad265[0x268 - 0x265];
    s00fb84e0::ColorRGB stop0;                                    // +0x268
    s00fb84e0::ColorRGB stop1;                                    // +0x274
    uint8_t pad280[0x298 - 0x280];
    RampStops_s00fbb7a0<float> mTimes;                           // +0x298
    RampStops_s00fbb7a0<RampColor_s00fbb7a0> mColors;            // +0x2ac
    float f2c0;                                                 // +0x2c0
    uint8_t pad2c4[0x2d8 - 0x2c4];
    float f2d8;                                                 // +0x2d8
    uint8_t pad2dc[0x328 - 0x2dc];
    SP::cTextureInstance* mpAboveColorRamp;                     // +0x328
    uint8_t pad32c[0x330 - 0x32c];
    SP::cImageData32* mpAboveDeadColorRamp;                     // +0x330
    SP::cImageData32* mpAboveLiveColorRamp;                     // +0x334
    SP::cImageData32* mpAboveColorRampsIce;                     // +0x338
    SP::cImageData32* mpAboveColorRampsLava;                    // +0x33c
    SP::cImageData32* mpLatitudeControlRamp;                    // +0x340
    uint8_t pad344[0x50c - 0x344];
    struct RampEntry {
        float rgba[4];
        float& operator[](int i) { return rgba[i]; }
    } mRamp[10];                                         // +0x50c
    uint8_t pad5ac[0x628 - 0x5ac];
    float mPct[101];                                            // +0x628
    uint8_t b7bc;                                               // +0x7bc
    uint8_t pad7bd[0x7c0 - 0x7bd];
    float mBlockMin[6][4][4];                                         // +0x7c0 lowest height in each block
    float mBlockMax[6][4][4];                                         // +0x940 highest height in each block
    float mBlockLand[6][4][4];                                        // +0xac0 share of each block above the 80th percentile

    void BuildHeightHistogram();                                // 0x00fbb1a0
    bool ExportRampTexture();                                   // 0x00fbb8b0
    bool ExportRampTextureEx();                                 // 0x00fbbc00
    void CountHeights(unsigned int* counts);                    // 0x00fbafa0
    const uint16_t* GetHeights() { return mpTerrainSphere->v0c()->mpImage->mpHeights; }
};


// Stand-ins for 0x00fbf570 (cTerrainStateMgr shader/lighting Update).
struct cVersionedData_s00fbf570 {
    uint32_t pad00[12];
    SP::cPropertyList* mpPropList;                              // +0x30
    int mnVersion;                                                   // +0x34
    int GetVersion() { return mnVersion + (mpPropList ? mpPropList->GetModificationCount() : 0); }
};
struct cTerrainMapSet_s00fbf570 {
    uint32_t pad00[13];
    float mRadius;                                                   // +0x34
    float mMaxHeight;                                                // +0x38
    float mWaterHeight;                                              // +0x3c
    float mWaterDelta;                                               // +0x40
    float mBeachHeight;                                              // +0x44
    float GetWaterLevel() const { return (mWaterDelta + mWaterHeight) * mMaxHeight; }
    float GetBeachLevel() const { return (mBeachHeight + mWaterHeight) * mMaxHeight; }
    void SetTime(float t);                                           // 0x00f924f0
};
struct cImage32_s00fbf570 {
    uint32_t pad00[7];
    unsigned int mWidth;                                             // +0x1c
    uint32_t pad20[2];
    uint8_t* mpData;                                                 // +0x28
};
struct cCamera_s00fbf570 { uint32_t pad00[12]; Vec3 mPosition; };    // +0x30
struct cCurve_s00fbf570 { uint32_t data[5]; };
double EvalCurve_s00fbf570(void* curve, float t);                     // 0x00fb9870
// A (low, high) pair, what the light and sky curves hold per key.
struct cLightRange_s00fbf570 { float mLow, mHigh; cLightRange_s00fbf570() {} };
__declspec(noalias) void FUN_00fb9950(float* out, int* curve, float t);
extern "C" long double TerraScatter(void* scatter) throw(...);        // 0x00fc2ab0
__forceinline float GetAltitude_s00fbf570(const Vec3* p) { return (float)TerraScatter((void*)p); }
__forceinline float LengthSquared_s00fbf570(const Vec3& v)
{
    float lengthSquared = v.x * v.x;
    lengthSquared += v.z * v.z;
    lengthSquared += v.y * v.y;
    return lengthSquared;
}
// Built at run time (retail guards the static with a flag), although the constructor leaves it unset.
struct cSunConstant_s00fbf570 : Vec4 { cSunConstant_s00fbf570() {} };
// The two unit vectors of the sun test; the 1e-8 keeps a zero vector finite.
__forceinline Vec3 SunDirection_s00fbf570(const Vec3& v)
{
    const float z = v.z, y = v.y, x = v.x;
    float lengthSquared = x * x;
    lengthSquared += y * y;
    lengthSquared += z * z;
    const float scale = 1.0f / sqrtf(lengthSquared + 1e-8f);
    Vec3 unit;
    unit.x = scale * x;
    unit.y = scale * y;
    unit.z = scale * z;
    return unit;
}
__forceinline Vec3 CameraDirection_s00fbf570(const Vec3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    float lengthSquared = x * x;
    lengthSquared += z * z;
    lengthSquared += y * y;
    const float scale = 1.0f / sqrtf(lengthSquared + 1e-8f);
    Vec3 unit;
    unit.x = scale * x;
    unit.y = scale * y;
    unit.z = scale * z;
    return unit;
}
__forceinline float Dot_s00fbf570(const Vec3& a, const Vec3& b)
{
    float dot = a.x * b.x;
    dot += a.z * b.z;
    dot += a.y * b.y;
    return dot;
}
struct cTerrainEditor_s00fbf570 { bool IsActive(); };                 // 0x00f678a0
namespace SP {
__forceinline cTerrainEditor_s00fbf570* TerrainEditor_s00fbf570()      // 0x00f48a70
{
    return (cTerrainEditor_s00fbf570*)TerrainEditor();
}
}
unsigned char __cdecl FUN_00685520(int flag);
__forceinline bool IsWorldFlagSet_s00fbf570(int flag) { return FUN_00685520(flag) != 0; }
struct IRenderer_s00fbf570 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void SetFogAmount(float f);                              // +0xbc
    virtual void SetAtmosphereAmount(float f);                       // +0xc0
};
struct IEffectsRenderer;
namespace SP { extern "C" IEffectsRenderer* EffectsRenderer() throw(...); }  // 0x0067de00
__forceinline IRenderer_s00fbf570* GetRenderer_s00fbf570() { return (IRenderer_s00fbf570*)SP::EffectsRenderer(); }
void FUN_00777ae0(unsigned short id, void* data, char count);
__forceinline void SetShaderConstant_s00fbf570(unsigned short id, void* data, char count)
{
    FUN_00777ae0(id, data, count);
}
struct cLightingParams_s00fbf570 {
    float mSunIntensity;      // +0x00
    float mShadowIntensity;   // +0x04
    float mTimeOfDay;         // +0x08
    float mAtmosphereTop;     // +0x0c
    float mCameraHeight;      // +0x10
    Vec4 mScatter;            // +0x14
    Vec4 mSunDir;             // +0x24
    Vec4 mColor0;             // +0x34
    Vec4 mColor1;             // +0x44
    Vec4 mColor2;             // +0x54
    Vec4 mColorAlpha;         // +0x64
    Vec4 mColorScale;         // +0x74
    uint32_t pad84[4];
    float mExposure;          // +0x94
};
struct cLightBuffer_s00fbf570 { Vec4 mLights[3]; };
struct ILightingManager_s00fbf570 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual void SetSunLights(const Vec4* sunDir, int count, cLightBuffer_s00fbf570* lights);  // +0x28
    virtual void SetParams(const cLightingParams_s00fbf570* params);                            // +0x2c
};
namespace SP {
__forceinline ILightingManager_s00fbf570* LightingManager_s00fbf570()      // 0x0067dd90
{
    return (ILightingManager_s00fbf570*)LightingManager();
}
}
struct cLightColor_s00fbf570 {
    float mAlpha, mScaleA, mScaleB, pad;
    float GetIntensity() const { return mScaleB * mScaleA; }
};
// The sky tint and the fog levels, both written through a reference (they alias the members read beside them).
struct cSkyTint_s00fbf570 {
    float r, g, b, a;
    void SetBGRA8(const unsigned char* pixel)
    {
        b = pixel[0] * (1.0f / 255.0f);
        g = pixel[1] * (1.0f / 255.0f);
        r = pixel[2] * (1.0f / 255.0f);
        a = pixel[3] * (1.0f / 255.0f);
    }
};
struct cFogLevels_s00fbf570 { float m00, m04, mBeachLevel, mWaterLevel; };
// The atmosphere shader constants, +0x45c..+0x4f7 of the manager.
struct cAtmosphereConstants_s00fbf570 {
    Vec3 mCameraPos;          // +0x00
    float mCameraPosW;        // +0x0c
    Vec3 mSunDir;             // +0x10
    float mSunDirW;           // +0x1c
    Matrix4 mSunMatrix;       // +0x20
    float mRadius;            // +0x60
    float mMaxHeight;         // +0x64
    float mHeight;            // +0x68
    float mFade;              // +0x6c
    float mCameraDistance;    // +0x70
    float mCameraAltitude;    // +0x74
    float m78, m7c;           // +0x78
    float m80, m84, m88, m8c; // +0x80
    float mShadowIntensity;   // +0x90
    float mExposure;          // +0x94
    float mSunIntensity;      // +0x98
};
struct cTerrainStateMgr_s00fbf570 {
    uint32_t pad000;
    cTerrainMapSet_s00fbf570* mpMapSet;     // +0x004
    uint32_t pad008[4];
    float m018;                             // +0x018
    uint32_t pad01c[3];
    float m028;                             // +0x028
    float mTimeOfDay;                       // +0x02c
    float mLatitude;                        // +0x030
    Vec3 mSunDir;                           // +0x034
    Matrix4 mSunMatrix;                     // +0x040
    uint32_t pad080[13];
    Vec4 m0b4;                              // +0x0b4
    uint32_t pad0c4;
    Vec3 mColorA0;                          // +0x0c8
    Vec3 mColorB0;                          // +0x0d4
    Vec3 mColorA1;                          // +0x0e0
    Vec3 mColorB1;                          // +0x0ec
    Vec3 mColorA2;                          // +0x0f8
    Vec3 mColorB2;                          // +0x104
    Vec4 m110;                              // +0x110
    uint32_t pad120[2];
    cCurve_s00fbf570 mHeightCurve;          // +0x128
    float m13c, m140, m144, m148;           // +0x13c
    float mShadowMin;                       // +0x14c
    float mShadowMax;                       // +0x150
    float mSunScale;                        // +0x154
    uint32_t pad158[25];
    cCurve_s00fbf570 mSkyColorCurve;        // +0x1bc
    cCurve_s00fbf570 mSkyAmountCurve;       // +0x1d0
    uint32_t pad1e4;
    float m1e8;                             // +0x1e8
    uint32_t pad1ec[2];
    cImage32_s00fbf570* mpSkyRamp;          // +0x1f4
    float mFogDistance;                     // +0x1f8
    float mExposure;                        // +0x1fc
    uint32_t pad200[25];
    bool mUseFixedSky;                      // +0x264
    uint8_t pad265[3];
    uint32_t pad268[6];
    float mSkyBrightness;                   // +0x280
    float mSkyRadius;                       // +0x284
    float mTerrainScaleDist;                // +0x288
    uint32_t pad28c[48];
    Vec4 mOut34c;                           // +0x34c
    Vec4 mOutColorA0;                       // +0x35c
    Vec4 mOutColorA1;                       // +0x36c
    Vec4 mOutColorA2;                       // +0x37c
    Vec4 mOutColorB0;                       // +0x38c
    Vec4 mOutColorB1;                       // +0x39c
    Vec4 mOutColorB2;                       // +0x3ac
    Vec4 mOut3bc;                           // +0x3bc
    Vec4 mLightColor[3];                    // +0x3cc
    cLightColor_s00fbf570 mLightScale[3];   // +0x3fc
    cSkyTint_s00fbf570 mSky;                // +0x42c
    cFogLevels_s00fbf570 mFogLevels;        // +0x43c
    float m44c;                             // +0x44c
    uint32_t pad450[3];
    cAtmosphereConstants_s00fbf570 mAtmosphere;  // +0x45c
    uint32_t pad4f8;
    float mLatitudeOut;                     // +0x4fc
    float mTimeOfDayInv;                    // +0x500
    float m504;                             // +0x504
    uint32_t pad508[41];
    bool mbEnabled;                         // +0x5ac
    uint8_t pad5ad[3];
    cVersionedData_s00fbf570* mpPlanetData; // +0x5b0
    int mPlanetDataVersion;                 // +0x5b4
    cVersionedData_s00fbf570* mpTuning;     // +0x5b8
    int mTuningVersion;                     // +0x5bc
    uint32_t pad5c0[2];
    Vec4 mLight[3];                         // +0x5c8
    uint32_t pad5f8[8];
    float m618;                             // +0x618
    float mMapTime;                         // +0x61c
    uint32_t pad620[103];
    bool mbUpdateSeasons;                   // +0x7bc

    __forceinline void Initialize();                                 // 0x00fbe7d0
    void ApplyTuning();                                              // 0x00fb8ae0
    __forceinline float UpdateSeasons(float v);                      // 0x00fbd8b0
    float ComputeAmbient();                                          // 0x00fb88d0
    __forceinline void SetCloudCover(float t, int flags)             // 0x00fbc770
    {
        ((cTerrainStateMgr_00fbc130*)this)->UpdateLightColors(t, flags != 0);
    }
    __forceinline void UpdateWater();                                // 0x00fbdc60
    __forceinline void BuildSunLights(cLightBuffer_s00fbf570* out, int flags)  // 0x00fbc290
    {
        ((cTerrainStateMgr_00fbc130*)this)->ComputeLightColors((LightColor_00fbc290*)out, flags != 0);
    }

    __forceinline void SetLight(int i)
    {
        float* const light = &mLight[i].x;
        const float s = mLightScale[i].GetIntensity();
        const Vec4& color = mLightColor[i];
        const Vec4Init scaled(color.x * s, color.y * s, color.z * s, color.w * s);
        light[0] = scaled.x;
        light[1] = scaled.y;
        light[2] = scaled.z;
        light[3] = scaled.w;
        Vec4& out = mLight[i];
        out.w = mLightScale[i].mAlpha;
    }

    __forceinline void UpdateSunIntensity(float altitude, int lightArg, const Vec3& cameraPos);
    void Update(cCamera_s00fbf570* camera, int unused, int lightArg); // 0x00fbf570
};


// A point passed and returned by value: copied float by float when passed, assigned as a block.
struct RampPoint : Vec3 {
    RampPoint() {}
    RampPoint(const RampPoint& o) { x = o.x; y = o.y; z = o.z; }
};
RampPoint TransformRampPoint(RampPoint p, float a, float b);                                      // 0x00fb8fc0 (TransformRampColor seen with its real by-value signature)
struct Vec3Copy {
    float x, y, z;
    Vec3Copy() {}
    Vec3Copy(const Vec3Copy& o) { x = o.x; y = o.y; z = o.z; }
    Vec3Copy& operator=(const Vec3Copy& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct TerrainTransform {
    int16_t mnFlags;
    int16_t mnTransformCount;
    Vec3 mOffset;
    float mfScale;
    Matrix3 mRotation;

    struct NoOffsetTag {};
    // Leaves mOffset unset, for a caller that sets the translation next.
    TerrainTransform(NoOffsetTag) : mnFlags(0), mnTransformCount(0)
    {
        mfScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(kMatrix3Identity_16d6db0)));
    }
    TerrainTransform() : mnFlags(0), mnTransformCount(0)
    {
        mOffset.x = kVector3Zero.x;
        mOffset.y = kVector3Zero.y;
        mOffset.z = kVector3Zero.z;
        mfScale = 1.0f;
        ((rw::math::fpu::Matrix33Template<float, 0>*)&mRotation)->Assign((*(rw::math::fpu::Matrix33Template<float, 0> const*)&(kMatrix3Identity_16d6db0)));
    }
    // cSPTransform::SetTranslation / GetTranslation / SetRotation, inlined.
    void SetTranslation(const Vec3& p) { mOffset = p; mnFlags |= cSPTransform::kHasTranslation; mnTransformCount++; }
    const cSPVector3& GetTranslation() const { return *(const cSPVector3*)&mOffset; }
    void SetRotation(const Matrix3& r) { mRotation = r; mnFlags |= cSPTransform::kHasRotation; mnTransformCount++; }
};
typedef char sizeof_check_TerrainTransform[(sizeof(TerrainTransform) == sizeof(cSPTransform)) ? 1 : -1];

struct IRefCountedObj {
    virtual int AddRef();   // +0x00
    virtual int Release();  // +0x04
};

struct AtomicRefCounter {
    uint32_t mField0;
    uint32_t mField4;
    volatile long mnRefCount;  // +0x08
    int Release()
    {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1) {
            _InterlockedIncrement(&mnRefCount);
            return 1;
        }
        return _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};

struct IResMan {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual bool GetResource(const EA::ResourceMan::Key* key, IRefCountedObj** out, int, int, int, int);  // +0x0c
};

struct IImageManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual IRefCountedObj* GetImage(uint32_t id, int, int);  // +0x20 (slot 8)
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void* CreateImage(int id, void* dev, int w, int h, int a, int b, int c, int d);  // +0x3c (slot 15)
};

// Retail SP::cPropertyManager has GetPropertyList(instance, group, out) at slot 11 (+0x2c),
// shifted +2 slots vs dev SP/cPropertyManager.h (slot 9).

struct IEffectsManager {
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
    virtual void v4c();
    virtual void RemoveEffect(int id);                           // +0x50 (slot 20)
    virtual EA::Swarm::cIVisualEffect* GetEffect(uint32_t id);   // +0x54 (slot 21)
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void SetFlag(int flag, bool value);                  // +0x98 (slot 38)
    virtual void v9c();
    virtual EA::Swarm::cGlobalParams* GetGlobalParams();         // +0xa0 (slot 40)
};

struct IEffectsRenderer {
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
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void SetWaterScale(float arg);  // +0xbc (slot 47)
};

// Retail SP::cTerrainSphere: SP/cITerrainSphere.h declares unnamed slot_0..slot_56, so
// SP/cTerrainSphere.h's named virtuals are appended after slot 56 (+0xe4) instead of
// overriding slots 0..56; also retail Relevel takes (int, int) vs dev 0-arg Relevel().
struct ITerrainSphereRetail {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual SP::cTerrainMapSet* GetMapSet();  // +0x0c (slot 3)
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
    virtual void DirtyFlag(int arg);          // +0x48 (slot 18)

    void DirtyEx();                           // 0x00fb8a10

    uint8_t mPad04[0x494 - 4];
    struct FaceRect { float x0, y0, x1, y1; } mFaceRects[6];  // +0x494
};

// Retail EA::Variant float accessor (not declared in dev EA/Variant.h).

__forceinline IImageManager* GetImageSrc() { return (IImageManager*)SP::TextureManager(); }  // 0x0067dd60
IResMan* GetManager();         // 0x0067dcd0

namespace SP {
SP::cIPropertyManager* PropertyManager();                    // 0x0067de30
extern "C" IEffectsRenderer* EffectsRenderer() throw(...);                          // 0x0067de00
extern "C" float __cdecl FUN_00fc2040(float, float);         // SPTerrain/SPTerrainTerraform.cpp
__forceinline float CalculateTerraformScore(float a, float b) { return ::SP::FUN_00fc2040(a, b); }  // 0x00fc2040
}  // namespace SP

__forceinline unsigned char IsWorldFlagSet(int flag) { return FUN_00685520(flag); }                  // 0x00685520
extern "C" bool GetPropertyAsVector3Array_006a0990(SP::cPropertyList* list, uint32_t id, int* count, Vec3** data) throw(...);// 0x006a0990

struct cPlanetLike;
Vec3* TransformRampColor(Vec3* out, float x, float y, float z, float a, float b);               // 0x00fb8fc0
Vec3* TransformRampColor(Vec3* out, Vec3Copy c, float a, float b);                              // 0x00fb8fc0

inline void ReadFloat(SP::cPropertyList* list, uint32_t id, float& dst)
{
    const EA::Variant* prop;
    if (list && list->GetProperty(id, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
        dst = *static_cast<const EA::Variant*>(prop)->GetFloat();
}

inline EA::ResourceMan::Key MakeKey(uint32_t a, uint32_t b, uint32_t c)
{
    EA::ResourceMan::Key k;
    k.mInstance = a;
    k.mType = b;
    k.mGroup = c;
    return k;
}

template <class T>
struct RefPtr {
    T* mpObject;
    operator T*() const { return mpObject; }
    RefPtr& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    RefPtr& operator=(const RefPtr& o)
    {
        T* p = o.mpObject;
        T* old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T** AsPointer()
    {
        *this = 0;
        return &mpObject;
    }
};

struct AutoRef {
    IRefCountedObj* p;
    AutoRef& operator=(IRefCountedObj* n)
    {
        IRefCountedObj* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};

static inline void SetB(AutoRef& g, IRefCountedObj* n)
{
    if (n != g.p) {
        IRefCountedObj* old = g.p;
        if (n) n->AddRef();
        g.p = n;
        if (old) old->Release();
    }
}

struct TmpRef {
    IRefCountedObj* p;
    void Reset()
    {
        if (p) { IRefCountedObj* t = p; p = 0; t->Release(); }
    }
};

struct ImageRef {
    void* mpResource;
    void __thiscall GetImageResource(void* resource);  // 0x00576650 (ref-counted reassign)
};

struct AssignTag { AssignTag() {} };  // eastl tag type with a user constructor

struct Vec20B {  // defined in SPBake/_at_00473500.cpp
    Vec20B& operator=(const Vec20B& src);
};
struct Pair8;
template <class T, int A> struct vector {  // defined in SPGonzago/_at_00470000.cpp
    vector& operator=(const vector& x);
};

struct Vector3Array {
    Vec3* mpBegin;
    Vec3* mpEnd;
    Vec3* mpCapacity;
    uint32_t mAllocator[2];
    void DoAssign(Vec3* first, Vec3* last, AssignTag tag);  // 0x0056fee0
    void assign(Vec3* first, Vec3* last) { DoAssign(first, last, AssignTag()); }
    __forceinline Vector3Array& operator=(const Vector3Array& other)  // 0x00473500
    {
        *(Vec20B*)this = *(const Vec20B*)&other;
        return *this;
    }
    __forceinline void erase(Vec3* first, Vec3* last)
    {
        Vec3* d = first;
        for (Vec3* s = last; s != mpEnd; ++s)
            *d++ = *s;
        mpEnd -= last - first;
    }
};

struct Vector2Array {
    Vec2* mpBegin;
    Vec2* mpEnd;
    Vec2* mpCapacity;
    uint32_t mAllocator[2];
    void DoAssign(Vec2* first, Vec2* last, AssignTag tag);  // 0x00fbdf80
    void assign(Vec2* first, Vec2* last) { DoAssign(first, last, AssignTag()); }
    __forceinline Vector2Array& operator=(const Vector2Array& other)  // 0x00473b00
    {
        *(vector<Pair8, 4>*)this = *(const vector<Pair8, 4>*)&other;
        return *this;
    }
    __forceinline void erase(Vec2* first, Vec2* last)
    {
        Vec2* d = first;
        for (Vec2* s = last; s != mpEnd; ++s)
            *d++ = *s;
        mpEnd -= last - first;
    }
};

struct FloatVector {
    float* mpBegin;            // +0x00
    float* mpEnd;              // +0x04
    float* mpCapacity;         // +0x08
    uint32_t mAllocator[2];    // +0x0c
    __declspec(noinline) void VectorPushBack(float* pos, const float* value);  // 0x00455660
    void Resize(int count, uint32_t* alloc);  // 0x004aa350
    __declspec(noinline) FloatVector& operator=(const FloatVector& src);  // 0x0050d4e0
    uint32_t size() const { return static_cast<uint32_t>(mpEnd - mpBegin); }
    void push_back(const float& val)
    {
        if (mpEnd < mpCapacity) {
            float* dst = mpEnd++;
            if (dst)
                *dst = val;
        } else {
            VectorPushBack(mpEnd, &val);
        }
    }
    float* eraseInline(float* first, float* last)
    {
        memcpy(first, last, (unsigned)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clearInline() { eraseInline(mpBegin, mpEnd); }
};

namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> class vector_s5690 {
public:
    __declspec(noalias) void DoInsertValue(T* position, const T& value);  // noalias: keeps no pointer to the vector
};
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> RampInsertVector;

struct Vector3Vector {
    Vec3* mpBegin;             // +0x00
    Vec3* mpEnd;               // +0x04
    Vec3* mpCapacity;          // +0x08
    uint32_t mAllocator[2];    // +0x0c
    __forceinline void DoInsertValue(Vec3* pos, const Vec3* value)  // 0x004b5ad0
    {
        ((RampInsertVector*)this)->DoInsertValue((cSPVector3*)pos, *(const cSPVector3*)value);
    }
    __declspec(noinline) void InsertRampValue(Vec3* pos, const Vec3* value);  // 0x004b5ad0
    void clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }
    void push_back(const Vec3& val)
    {
        if (mpEnd < mpCapacity) {
            Vec3* dst = mpEnd++;
            if (dst) {
                dst->x = val.x;
                dst->y = val.y;
                dst->z = val.z;
            }
        } else {
            DoInsertValue(mpEnd, &val);
        }
    }
    void push_back_ramp(const Vec3& val)
    {
        if (mpEnd < mpCapacity) {
            Vec3* dst = mpEnd++;
            if (dst) {
                dst->x = val.x;
                dst->y = val.y;
                dst->z = val.z;
            }
        } else {
            InsertRampValue(mpEnd, &val);
        }
    }
    Vector3Vector& operator=(const Vector3Vector& src);  // 0x00473500
    __declspec(noinline) Vector3Vector& AssignRampColors(const Vector3Vector& src);  // 0x00473500
};

// The ramp colours as the vector class retail returns by value here: the copy constructor is a call,
// destructor and push_back are inline.
RampPoint InverseTransformRampPoint(RampPoint p, float a, float b, bool transformed);            // 0x00fb90b0 (by-value signature)
inline void* operator new(size_t, RampPoint* p) { return p; }
void* EASTL_Allocate(void* allocator, unsigned int n, unsigned int align, unsigned int offset);  // 0x0042dee0
extern "C" RampPoint* UninitCopy12_00475ef0(RampPoint* first, RampPoint* last, RampPoint* dest) throw(...);  // 0x00475ef0
struct RampVector {
    RampPoint* mpBegin;        // +0x00
    RampPoint* mpEnd;          // +0x04
    RampPoint* mpCapacity;     // +0x08
    uint32_t mAllocator[2];    // +0x0c
    RampVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    // 0x00473460, a call in retail too.  With the body in view cl knows that copying leaves the source alone.
    RampVector(const RampVector& src)
    {
        int n = src.size();
        mpBegin = n ? (RampPoint*)EASTL_Allocate(mAllocator, n * sizeof(RampPoint), 4, 0) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
        mpEnd = UninitCopy12_00475ef0(src.mpBegin, src.mpEnd, mpBegin);
    }
    ~RampVector()
    {
        if (mpBegin) {
            if (((uint32_t*)mpBegin)[-1])
                operator delete[](mpBegin);
        }
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    RampPoint& operator[](int i) { return mpBegin[i]; }
    __forceinline void DoInsertValue(RampPoint* pos, const RampPoint& value)  // 0x004b5ad0
    {
        ((RampInsertVector*)this)->DoInsertValue((cSPVector3*)pos, *(const cSPVector3*)&value);
    }
    void push_back(const RampPoint& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) RampPoint(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct OwnedFloatVector : public FloatVector {
    OwnedFloatVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~OwnedFloatVector()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};

struct OwnedVector3Vector : public Vector3Vector {
    OwnedVector3Vector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~OwnedVector3Vector()
    {
        if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};

struct Quad { uint32_t a, b, c, d; };
struct Mat16 { uint32_t m[16]; };

struct TexturingParms {
    Vector2Array mTable;  // +0x00
    Vec2 mRange;          // +0x14 (m13c, m140)
    TexturingParms& operator=(const TexturingParms& other)
    {
        mTable = other.mTable;
        mRange = other.mRange;
        return *this;
    }
};

struct PlanarDef {
    float m144, m148, m14c, m150, m154;  // +0x00
    Vector3Array mFogElev[4];            // +0x14
    Vector2Array mFogTime;               // +0x64
    Vector3Array mFogAtmo;               // +0x78
    Vector2Array mFogBias;               // +0x8c
    PlanarDef() {}
    PlanarDef& Assign(const PlanarDef& o);     // 0x00fbe390
    __forceinline PlanarDef& operator=(const PlanarDef& o) { return Assign(o); }
};
typedef char sizeof_check_PlanarDef[(sizeof(PlanarDef) == 0xa0) ? 1 : -1];

struct TerrainRecord {
    float m1f8, m1fc, m200, m204, m208;                             // +0x00
    RefPtr<IRefCountedObj> mRef20c, mRef210, mRef214, mRef218;      // +0x14
    Vec3 m21c, m228, m234, m240, m24c, m258;                        // +0x24
    void Assign(const TerrainRecord& other);
};
typedef char sizeof_check_TerrainRecord[(sizeof(TerrainRecord) == 0x6c) ? 1 : -1];

// Byte-exact copy-assign stand-in for 0x00fbab70: the slice's 0x6c-byte record
// (five floats, four ref-counted pointers, fifteen dwords then a three-dword tail).
struct TerrainRecord_s00fbab70 {
    float mF[5];                                        // +0x00..+0x13
    IRefCountedObj* mpRef14;                            // +0x14
    IRefCountedObj* mpRef18;                            // +0x18
    IRefCountedObj* mpRef1c;                            // +0x1c
    IRefCountedObj* mpRef20;                            // +0x20
    uint32_t mTail00;                                   // +0x24
    uint32_t mTail01, mTail02, mTail03, mTail04;
    uint32_t mTail05, mTail06, mTail07, mTail08;
    uint32_t mTail09, mTail10, mTail11, mTail12;
    uint32_t mTail13, mTail14;                          // +0x5c
    struct { uint32_t a, b, c; } mVec60;                 // +0x60..+0x6b
    TerrainRecord_s00fbab70 *Assign(TerrainRecord_s00fbab70 const &src);
};
typedef char sizeof_check_TerrainRecord_s00fbab70[(sizeof(TerrainRecord_s00fbab70) == 0x6c) ? 1 : -1];

struct StateOutputParms {
    uint8_t mRampEnabled;       // +0x00
    union {
        struct {
            uint32_t d04, d08, d0c;
            uint32_t d10, d14, d18;
            uint32_t d1c, d20, d24;
            uint32_t d28, d2c, d30;
        };
        struct {
            Vec3 mPtA;          // +0x04
            Vec3 mPtB;          // +0x10
            Vec3 mColor280;     // +0x1c
            Vec3 mColor28c;     // +0x28
        };
    };
    FloatVector mRampScalars;   // +0x34
    Vector3Vector mRampColors;  // +0x48
    float mRampWeights[13];     // +0x5c
    StateOutputParms() {}
    StateOutputParms& operator=(const StateOutputParms& o);  // 0x00fbe410
};
typedef char sizeof_check_StateOutputParms[(sizeof(StateOutputParms) == 0x90) ? 1 : -1];

struct PlanetaryParms {
    float mTerrainType;        // +0x000 (mgr +0x008)
    float mDeadTerrainType;    // +0x004 (mgr +0x00c)
    float m010;                // +0x008 (mgr +0x010)
    float m014;                // +0x00c (mgr +0x014)
    float mWaterHeight;        // +0x010 (mgr +0x018)
    float mMaxAltLow;          // +0x014 (mgr +0x01c)
    float mMaxAltMid;          // +0x018 (mgr +0x020)
    float mMaxAltHigh;         // +0x01c (mgr +0x024)
    float mTerraformScore;     // +0x020 (mgr +0x028)
    float mTimeOfDay;          // +0x024 (mgr +0x02c)
    float mLatitude;           // +0x028 (mgr +0x030)
    Vec3 mSunDir;              // +0x02c (mgr +0x034)
    Matrix4 mSunMatrix;        // +0x038 (mgr +0x040)
    int mLightingStateID;      // +0x078 (mgr +0x080)
    Vec2 mLightRange[6];       // +0x07c (mgr +0x084)
    Vec4 mNightLightingTint;   // +0x0ac (mgr +0x0b4)
    float mNightLumBlend;      // +0x0bc (mgr +0x0c4)
    Vec3 mDayLightColor;       // +0x0c0 (mgr +0x0c8)
    Vec3 mDayShadowColor;      // +0x0cc (mgr +0x0d4)
    Vec3 mDuskLightColor;      // +0x0d8 (mgr +0x0e0)
    Vec3 mDuskShadowColor;     // +0x0e4 (mgr +0x0ec)
    Vec3 mNightLightColor;     // +0x0f0 (mgr +0x0f8)
    Vec3 mNightShadowColor;    // +0x0fc (mgr +0x104)
    Vec4 mDuskDawnStartEnd;    // +0x108 (mgr +0x110)
};
typedef char sizeof_check_PlanetaryParms[(sizeof(PlanetaryParms) == 0x118) ? 1 : -1];

struct TerrainStateParms {
    PlanetaryParms mPlanetaryParms;  // +0x000 (mgr +0x008)
    float m120;                      // +0x118 (mgr +0x120)
    float m124;                      // +0x11c (mgr +0x124)
    TexturingParms mTexturingParms;  // +0x120 (mgr +0x128)
    PlanarDef mTerrainParms;         // +0x13c (mgr +0x144)
    float m1e4;                      // +0x1dc (mgr +0x1e4)
    float m1e8;                      // +0x1e0 (mgr +0x1e8)
    float m1ec;                      // +0x1e4 (mgr +0x1ec)
    float m1f0;                      // +0x1e8 (mgr +0x1f0)
    RefPtr<IRefCountedObj> mRef1f4;  // +0x1ec (mgr +0x1f4)
    TerrainRecord mScatterParms;     // +0x1f0 (mgr +0x1f8)
    StateOutputParms mOutputParms;   // +0x25c (mgr +0x264)

    TerrainStateParms* Reset();                                     // 0x00fbe050
    __forceinline void DestroySubObjects()                          // 0x00fbcd80
    {
        ((cTerrainStateMgr_00fbc130*)this)->DestroySubObjects();
    }
    TerrainStateParms& operator=(const TerrainStateParms& other);
};
typedef char sizeof_check_TerrainStateParms[(sizeof(TerrainStateParms) == 0x2ec) ? 1 : -1];

struct TerrainResources;
void __fastcall FUN_00fb9fc0(TerrainResources* resources);

struct RenderState {
    ImageRef images[14];                        // +0x000 (mgr +0x2f4)
    RefPtr<IRefCountedObj> refs[7];             // +0x038 (mgr +0x32c)
    RefPtr<SP::cPCATextureResource> mpWaterPCA; // +0x054 (mgr +0x348)
    uint32_t w058, w05c, w060, w064, w068, w06c, w070, w074;
    uint32_t w078, w07c, w080, w084, w088, w08c, w090, w094;
    uint32_t w098, w09c, w0a0, w0a4, w0a8, w0ac, w0b0, w0b4;
    uint32_t w0b8, w0bc, w0c0, w0c4, w0c8, w0cc, w0d0, w0d4;
    union { uint32_t w0d8; float f0d8; };
    union { uint32_t w0dc; float f0dc; };
    union { uint32_t w0e0; float f0e0; };
    uint32_t w0e4, w0e8, w0ec, w0f0, w0f4;
    uint32_t w0f8, w0fc, w100, w104, w108, w10c, w110, w114;
    uint32_t w118, w11c, w120, w124, w128, w12c, w130, w134;
    union { uint32_t w138; float f138; };
    union { uint32_t w13c; float f13c; };
    union { uint32_t w140; float f140; };
    uint32_t w144, w148, w14c, w150, w154;
    union { uint32_t w158; float mAmbient; };           // +0x158 (mgr +0x44c)
    union { uint32_t w15c; float m450; };               // +0x15c (mgr +0x450)
    union { uint32_t w160; float mMinCliffGradient; };  // +0x160 (mgr +0x454)
    union { uint32_t w164; float mMaxCliffGradient; };  // +0x164 (mgr +0x458)
    uint32_t w168, w16c, w170, w174;
    uint32_t w178, w17c, w180, w184;
    Mat16 matrix;              // +0x188 (mgr +0x47c)
    uint32_t w1c8, w1cc, w1d0, w1d4, w1d8, w1dc, w1e0, w1e4;
    uint32_t w1e8, w1ec, w1f0, w1f4, w1f8, w1fc, w200, w204;
    union {
        struct { uint32_t w208, w20c, w210, w214; };
        Vec4 m4fc;             // +0x208 (mgr +0x4fc)
    };
    uint32_t w218, w21c, w220, w224;
    uint32_t w228, w22c, w230, w234, w238, w23c, w240, w244;
    uint32_t w248, w24c, w250, w254, w258, w25c, w260, w264;
    uint32_t w268, w26c, w270, w274, w278, w27c, w280, w284;
    uint32_t w288, w28c, w290, w294, w298, w29c, w2a0, w2a4;
    Quad tail;                 // +0x2a8 (mgr +0x59c)
    __forceinline void ReleaseImages() { FUN_00fb9fc0((TerrainResources*)this); }  // 0x00fb9fc0
    __declspec(noinline) RenderState& operator=(const RenderState& o);  // 0x00fbce30
};
typedef char sizeof_check_RenderState[(sizeof(RenderState) == 0x2b8) ? 1 : -1];

// Retail SP::cTerrainStateMgr layout diverges substantially from dev SP/cTerrainStateMgr.h:
// cStateParms is 0x2ec at +0x008, RenderState is 0x2b8 at +0x2f4, mDoUpdate is at +0x5ac,
// and retail appends a 101-float height histogram (+0x628), mHistogramValid (+0x7bc),
// and three 0x180-byte tables (+0x7c0..+0xc40) vs dev sizeof 0x6d0.
struct cTerrainMapSet_s00f9_2500 {  // defined in SPTerrain/MoreSmallFunctions.cpp
    void SetCliffGradients(float minGradient, float maxGradient);
};

struct cPlanetLike {
    ITerrainSphereRetail* mpTerrainSphere;                  // +0x000
    SP::cTerrainMapSet* mpMapSet;                           // +0x004
    TerrainStateParms mStateParms;                          // +0x008 .. +0x2f3
    RenderState mRenderState;                               // +0x2f4 .. +0x5ab
    uint8_t mDoUpdate;                                      // +0x5ac
    uint8_t mHasTerraformValues;                            // +0x5ad
    RefPtr<SP::cPropertyList> mpPlanetProps;                // +0x5b0
    uint32_t m5b4;                                          // +0x5b4
    RefPtr<SP::cPropertyList> mpTuningProps;                // +0x5b8
    uint32_t m5bc;                                          // +0x5bc
    int mAtmosphereType;                                    // +0x5c0
    int mWaterType;                                         // +0x5c4
    float mSurfaceColorPhase1[4];                           // +0x5c8
    float mSurfaceColorPhase2[4];                           // +0x5d8
    float mSurfaceColorPhase3[4];                           // +0x5e8
    RefPtr<EA::Swarm::cIVisualEffect> mpShadowEffectsWorld; // +0x5f8
    RefPtr<EA::Swarm::cIVisualEffect> mpIceLavaEffect;      // +0x5fc
    float mInitialWaterScore;                               // +0x600
    float mInitialWaterHeight;                              // +0x604
    float m608, m60c, m610, m614, m618, m61c, m620, m624;   // +0x608..+0x624
    float mHeights[101];                                    // +0x628..+0x7bb
    uint8_t mHistogramValid;                                // +0x7bc
    uint32_t mTable7c0[0x180 / 4];                          // +0x7c0
    uint32_t mTable940[0x180 / 4];                          // +0x940
    uint32_t mTableAC0[0x180 / 4];                          // +0xac0

    cPlanetLike(ITerrainSphereRetail* sphere);    // 0x00fbe130
    ~cPlanetLike();                               // 0x00fbe4f0
    void ReleaseAuxObjects();                               // 0x00fbd650
    void SetRampEnabled(bool enabled);                      // 0x00fbd6b0
    void SetPointA(RampPoint p);                            // 0x00fbd6e0
    void SetPointB(RampPoint p);                            // 0x00fbd7b0
    void SetExtent(float u, float v);                       // 0x00fbd880
    __declspec(noinline) float HeightToRatio(float height);   // 0x00fbd8b0
    __declspec(noinline) float10 RatioToHeight(float ratio);  // 0x00fbd9d0
    float CurrentRatio();                                   // 0x00fbda80
    void SetWaterHeight(float height);                      // 0x00fb7bf0
    void ApplyHeightRatio(float ratio);                     // 0x00fbdaa0
    void ResetRenderState();                                // 0x00fbdb10
    void UpdateEffects();                                   // 0x00fbdc60
    void SetTerraformValues(float a, float b, bool c);      // 0x00fbddb0
    void RefreshTerraformValues();                          // 0x00fbdee0
    void Initialize();                                      // 0x00fbe7d0
    void RebuildColorRamp();                                // 0x00fbee30
    void SetColorRampPoints(OwnedFloatVector values, OwnedVector3Vector points); // 0x00fbf1c0
    FloatVector* GetRampScalars(FloatVector* out);          // 0x00fbf3d0
    RampVector& RampColors() { return (RampVector&)mStateParms.mOutputParms.mRampColors; }
    RampVector GetRampColors(bool transformed);             // 0x00fbf430
    void Reset(bool updateNow);                             // 0x00fc04b0

    __forceinline void SetTemperature(float t) { ((cTerrainStateMgr_00fbc130*)this)->SetTemperature(t); }  // 0x00fbcc20
    __forceinline void BuildHeightHistogram() { ((PlanetColor_s00fbb1a0*)this)->BuildHeightHistogram(); }  // 0x00fbb1a0
    __forceinline void ExportRampTexture() { ((PlanetColor_s00fbb1a0*)this)->ExportRampTextureEx(); }  // 0x00fbbc00
    __forceinline void UpdateLightColors(float phase, bool flag)  // 0x00fbc770
    {
        ((cTerrainStateMgr_00fbc130*)this)->UpdateLightColors(phase, flag);
    }
    void SetPosition(const Vec3& p);                        // 0x00fbacb0
    void UpdateFromDefinition(SP::cPropertyList* def);       // 0x00fbc130
    void ApplyTuning();                                     // 0x00fb8ae0
    float ComputeAmbient();                                 // 0x00fb88d0
    __declspec(noinline) Vec3* SampleTerrainRampColor(Vec3* out, float phase);   // 0x00fb8dd0
    void BlendPhaseColorRow50c(float* out);                 // 0x00fb9ad0
    __declspec(noalias) float* ComputeSunLight(float* out, float altitude, int a);  // 0x00fb9610
    double GetSunAngleFactor(float altitude);                   // 0x00fb9740
    __declspec(noinline) void BlendPhaseColorRow54c(Vec4* out);                  // 0x00fb9ca0
    void LookupAnimTintColor(int flag);                     // 0x00fb9500
};
typedef char sizeof_check_TerrainStateMgrLayout[(sizeof(cPlanetLike) == 0xc40) ? 1 : -1];

void cTerrainStateMgr_s00fbf570::Initialize() { ((cPlanetLike*)this)->Initialize(); }
float cTerrainStateMgr_s00fbf570::UpdateSeasons(float v) { return ((cPlanetLike*)this)->HeightToRatio(v); }
void cTerrainStateMgr_s00fbf570::UpdateWater() { ((cPlanetLike*)this)->UpdateEffects(); }

// Static terrain resource globals
TerrainStateParms gCoreState;                    // 0x016d6788
extern AutoRef g16d6ab8;
extern AutoRef g16d6ab4;
extern AutoRef g16d6abc;
extern AutoRef g16d6ac0;
extern AutoRef g16d6ac4;
extern AutoRef g16d6ac8;
extern ImageRef g16d6aa8, g16d6aa0, g16d6a78, g16d6a7c, g16d6a80, g16d6a8c, g16d6a90, g16d6a94,
    g16d6a98, g16d6a9c, g16d6a84, g16d6a88, g16d6aa4;
extern AutoRef g16d6ab0;
extern AutoRef g16d6acc;
extern AutoRef gTerrainLayers[16];                      // 0x016d6d30
extern AutoRef gTerrainLayers2[16];                     // 0x016d6d70
extern RenderState gTerrainPreset;                      // 0x016d6a78
extern SP::cPCATextureResource* gDefaultWaterPCA;       // 0x016d6acc
extern AutoRef gTerrainRefA;                            // 0x016d6990
extern AutoRef gTerrainRefB;                            // 0x016d6994
extern AutoRef gTerrainRefC;                            // 0x016d6998
extern AutoRef gTerrainRefD;                            // 0x016d6974
extern AutoRef gTerrainRefDefault;                      // 0x016d698c

// @ 0x00fba330
void SP::cTerrainStateMgr::StaticInit()
{
    IImageManager* src = GetImageSrc();
    TmpRef r;
    r.p = 0;
    EA::ResourceMan::Key key;
    key.mInstance = 0x2ec45f93; key.mType = 0x3e421ed; key.mGroup = 0;
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    SetB(g16d6ab8, r.p);
    key.mInstance = 0x362ac39e;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ab4 = r.p;
    key.mInstance = 0x7c6b9fd9;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6abc = r.p;
    key.mInstance = 0x88566056;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ac0 = r.p;
    key.mInstance = 0xf30d0a76;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ac4 = r.p;
    key.mInstance = 0xc71ef96a;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    SetB(g16d6ac8, r.p);

    g16d6aa8.GetImageResource(src->GetImage(0xdef55713, 0, 0));
    g16d6aa0.GetImageResource(src->GetImage(0x9d64f524, 0, 0));
    g16d6a78.GetImageResource(src->GetImage(0x9d8d0398, 0, 0));
    g16d6a7c.GetImageResource(src->GetImage(0x11b5ee6f, 0, 0));
    g16d6a80.GetImageResource(src->GetImage(0x11b5ee6e, 0, 0));
    g16d6a8c.GetImageResource(src->GetImage(0x08c05ad9, 0, 0));
    g16d6a90.GetImageResource(src->GetImage(0xa3973ea2, 0, 0));
    g16d6a94.GetImageResource(src->GetImage(0xa5ab24f5, 0, 0));
    g16d6a98.GetImageResource(src->GetImage(0x3cef83d5, 0, 0));
    g16d6a9c.GetImageResource(src->GetImage(0x3c9c0255, 0, 0));
    g16d6a84.GetImageResource(src->GetImage(0x84613ac8, 0, 0));
    g16d6a88.GetImageResource(src->GetImage(0xc66c3fcd, 0, 0));
    g16d6aa4.GetImageResource(src->GetImage(0x3f05c913, 0, 0));

    key.mInstance = 0xc5d262e4; key.mType = 0x3e421ec;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    g16d6ab0 = r.p;
    key.mInstance = 0xe2e599a0; key.mType = 0x3e421ed;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    gTerrainRefDefault = r.p;
    key.mInstance = 0xc74bc5b0;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    gTerrainRefA = r.p;
    key.mInstance = 0x9c751f5e;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    gTerrainRefB = r.p;
    key.mInstance = 0xd1830e14;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    gTerrainRefC = r.p;
    key.mInstance = 0x54633685;
    r.Reset();
    GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0);
    gTerrainRefD = r.p;

    for (uint32_t i = 0; i < 16; i++) {
        key.mInstance = 0x5359c50 + i;
        r.Reset();
        if (GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0))
            gTerrainLayers[i] = r.p;
        else
            gTerrainLayers[i] = gTerrainRefDefault.p;
    }
    for (uint32_t i = 0; i < 16; i++) {
        key.mInstance = 0x536dd50 + i;
        r.Reset();
        if (GetManager()->GetResource(&key, &r.p, 0, 0, 0, 0))
            gTerrainLayers2[i] = r.p;
        else
            gTerrainLayers2[i] = gTerrainRefD.p;
    }

    key = MakeKey(0x1fa9ab84, 0x2cb4f2f, 0);
    IResMan* mgr = GetManager();
    r.Reset();
    if (mgr->GetResource(&key, &r.p, 0, 0, 0, 0))
        g16d6acc = r.p;
    if (r.p) r.p->Release();
}

// @ 0x00fbab70
TerrainRecord_s00fbab70* TerrainRecord_s00fbab70::Assign(const TerrainRecord_s00fbab70& src)
{
    mF[0] = src.mF[0];
    mF[1] = src.mF[1];
    mF[2] = src.mF[2];
    mF[3] = src.mF[3];
    mF[4] = src.mF[4];
    { IRefCountedObj** po = &mpRef14; IRefCountedObj* n = src.mpRef14; IRefCountedObj* o = *po; if (n != o) { if (n) n->AddRef(); *po = n; if (o) o->Release(); } }
    { IRefCountedObj* n = src.mpRef18; IRefCountedObj* o = mpRef18; if (n != o) { if (n) n->AddRef(); mpRef18 = n; if (o) o->Release(); } }
    { IRefCountedObj* n = src.mpRef1c; IRefCountedObj* o = mpRef1c; if (n != o) { if (n) n->AddRef(); mpRef1c = n; if (o) o->Release(); } }
    { IRefCountedObj* n = src.mpRef20; IRefCountedObj* o = mpRef20; if (n != o) { if (n) n->AddRef(); mpRef20 = n; if (o) o->Release(); } }
    mTail00 = src.mTail00;
    mTail01 = src.mTail01; mTail02 = src.mTail02; mTail03 = src.mTail03; mTail04 = src.mTail04;
    mTail05 = src.mTail05; mTail06 = src.mTail06; mTail07 = src.mTail07; mTail08 = src.mTail08;
    mTail09 = src.mTail09; mTail10 = src.mTail10; mTail11 = src.mTail11; mTail12 = src.mTail12;
    mTail13 = src.mTail13; mTail14 = src.mTail14;
    mVec60 = src.mVec60;
    return this;
}

// @ 0x00fbacb0
void TerrainMgr_s00fbacb0::SetPosition(const Vec3& p)
{
    mPos34 = p;

    TransformP_s00fbacb0 t;
    t.mx04 = kBaseSamplePointX;
    t.field00 = 0;
    t.my08 = kBaseSamplePointY;
    t.counter02 = 0;
    t.mz0c = kBaseSamplePointZ;
    t.mOne10 = DAT_01485720;
    ((Matrix33T_s00fbacb0*)&t.mMat)->Assign(&kMatrix3Identity_16d6db0);

    float dir[3];
    dir[0] = 0.0f; dir[1] = 0.0f; dir[2] = 1.0f;

    ((Matrix33T_s00fbacb0*)&t)->Build((const float*)&mPos34, dir);
    ((Matrix33T_s00fbacb0*)&t)->BuildBasis((float*)&mBasis40);
}

// Scales its own by-value copy: retail keeps the three components in registers.
static __forceinline cSPVector3 Normalized_00fbad70(cSPVector3 v)
{
    float inv = 1.0f / sqrtf(v.x*v.x + v.y*v.y + v.z*v.z);
    v.x *= inv; v.y *= inv; v.z *= inv;
    return v;
}

// cSPTransform::Invert, under the name SPEditorBaker.cpp defines it by.
struct PartTransform { void Invert(); };       // 0x0040efa0

// @ 0x00fbad70
void TerrainMgr_s00fbacb0::SetFromQuaternion(const Vec3& position, const Quaternion_s00fbad70& q)
{
    TerrainTransform t((TerrainTransform::NoOffsetTag()));
    t.SetTranslation(position);
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    t.SetRotation(*(const Matrix3*)SP::Matrix3FromQuaternion(&rotation,
        *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&q));
    ((PartTransform*)&t)->Invert();

    mPos34 = Normalized_00fbad70(t.GetTranslation());

    TerrainTransform basis;
    ((XForm2*)&basis)->SetB((int)&mPos34, (int)&Vec3Init(0.0f, 0.0f, 1.0f));
    ((BasisM*)&basis)->Build(mBasis40);
}

// Declarations for the TerrainMgr selectors (from _at_00fba330.cpp).

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);  // 0x00ac9480
};

struct IRef {
    virtual void AddRef();                  // +0x00
    virtual void Release();                 // +0x04
};

struct TerrainMgr {
    char        pad00[0x34];
    Vector3     mPos34;                     // +0x34
    Matrix33    mBasis40;                   // +0x40
    char        pad64[0x1f4 - 0x64];
    IRef*       mpRef1f4;                   // +0x1f4
    char        pad1f8[0x5c0 - 0x1f8];
    uint32_t    mSel5c0;                    // +0x5c0
    int         mSel5c4;                    // +0x5c4
    void SetPosition(const Vector3& p);        // 0x00fbacb0
    void SetFromQuaternion(const Vector3& dir, const Quaternion& q);  // 0x00fbad70
    void SetScaleA(int idx);                // 0x00fbaf10
    void SetScaleB(int idx);                // 0x00fbaf50
};

// @ 0x00fbaf10
void TerrainMgr::SetScaleA(int idx)
{
    if (mSel5c0 == (uint32_t)idx)
        return;
    if (idx < 0)
        return;
    const unsigned kMax = 0x10;
    if ((unsigned)idx >= kMax)
        return;
    mSel5c0 = idx;
    ((::RefPtr_s00ac_8d00*)((char*)this + 0x20c))->assign((RefPtr_s00ac_8d00*)&gTerrainLayers[idx]);
}

// @ 0x00fbaf50
void TerrainMgr::SetScaleB(int idx)
{
    if (mSel5c4 == idx)
        return;
    mSel5c4 = idx;
    IRef** const pRef = &mpRef1f4;
    IRef* o = *pRef;
    IRef* n = (IRef*)gTerrainLayers2[idx].p;
    if (n != o) {
        if (n) n->AddRef();
        *pRef = n;
        if (o) o->Release();
    }
}

static __forceinline float LowerOf(float a, float b) { return a < b ? a : b; }
static __forceinline float HigherOf(float a, float b) { return a > b ? a : b; }

// Histogram of the 16-bit height map (six 512x512 faces), and the height range of each 128x128 block.
// @ 0x00fbafa0
void PlanetColor_s00fbb1a0::CountHeights(unsigned int* counts)
{
    if (((unsigned int)counts & 15) == 0) {
        __m128* p = (__m128*)counts;
        for (int i = 0; i < 0x4000; ++i)
            p[i] = _mm_setzero_ps();
    } else {
        for (int i = 0; i < 0x10000; ++i)
            counts[i] = 0;
    }

    const uint16_t* block = GetHeights();
    for (int face = 0; face < 6; ++face) {
        for (int blockY = 0; blockY < 4; ++blockY) {
            for (int blockX = 0; blockX < 4; ++blockX) {
                mBlockMin[face][blockY][blockX] = 65535.0f;
                mBlockMax[face][blockY][blockX] = 0.0f;
                for (int y = 0; y < 128; ++y) {
                    for (int x = 0; x < 128; ++x) {
                        mBlockMin[face][blockY][blockX] = LowerOf((float)block[y * 512 + x], mBlockMin[face][blockY][blockX]);
                        mBlockMax[face][blockY][blockX] = HigherOf((float)block[y * 512 + x], mBlockMax[face][blockY][blockX]);
                        ++counts[block[y * 512 + x]];
                    }
                }
                block += 128;
            }
            block += 512 * 127;
        }
    }
}

// @ 0x00fbb1a0
void PlanetColor_s00fbb1a0::BuildHeightHistogram()
{
    unsigned int* counts = (unsigned int*)SpNew_00fbb1a0(0x10000 * sizeof(unsigned int), 0x10, 0, "Terrain/Histogram", 0, 0, 0, 0);
    CountHeights(counts);

    f10 = 0.0f;
    f14 = 1.0f;

    unsigned int total = 0;
    unsigned int percent = 0;
    for (unsigned int height = 0; height < 0x10000; ++height) {
        total += counts[height];
        const float fraction = total * (1.0f / (6 * 512 * 512));
        if (counts[height] == 0 && fraction == 0.0f)
            f10 = height * (1.0f / 65535.0f);
        else if (counts[height] == 0 && fraction == 1.0f)
            f14 = LowerOf(height * (1.0f / 65535.0f), f14);
        if (percent > 100)
            break;
        if (fraction * 100.0f <= percent) {
            mPct[percent] = height * (1.0f / 65535.0f);
        } else {
            mPct[percent + 1] = mPct[percent];
            ++percent;
        }
    }

    const uint16_t threshold = (uint16_t)SseTruncToInt(mPct[80] * 65535.0f);
    const uint16_t* block = GetHeights();
    for (int face = 0; face < 6; ++face) {
        for (int blockY = 0; blockY < 4; ++blockY) {
            for (int blockX = 0; blockX < 4; ++blockX) {
                mBlockLand[face][blockY][blockX] = 0.0f;
                if (mBlockMax[face][blockY][blockX] > threshold) {
                        for (int y = 0; y < 128; ++y) {
                        for (int x = 0; x < 128; ++x)
                            mBlockLand[face][blockY][blockX] += (float)(threshold < block[y * 512 + x]);
                    }
                    mBlockLand[face][blockY][blockX] *= 1.0f / (128 * 128);
                }
                block += 128;
            }
            block += 512 * 127;
        }
    }
    b7bc = 1;
    operator delete[](counts);
}

// @ 0x00fbb7a0
RampColor_s00fbb7a0 SampleRampValue_s00fbb7a0(float t, int n, const RampStops_s00fbb7a0<RampColor_s00fbb7a0>& colors, const RampStops_s00fbb7a0<float>& times)
{
    if (n > 0) {
        for (int i = 0; i < n; ++i) {
            if (times[i] > t) {
                if (i == 0)
                    return colors[0];
                const float f = (t - times[i - 1]) / (times[i] - times[i - 1]);
                const RampColor_s00fbb7a0 a = colors[i - 1];
                const RampColor_s00fbb7a0 b = colors[i];
                const RampColor_s00fbb7a0 d(b.x - a.x, b.y - a.y, b.z - a.z);
                const RampColor_s00fbb7a0 offset(d.x * f, d.y * f, d.z * f);
                return RampColor_s00fbb7a0(a.x + offset.x, a.y + offset.y, a.z + offset.z);
            }
        }
        return colors[n - 1];
    }
    return RampColor_s00fbb7a0(kBaseSamplePointX, kBaseSamplePointY, kBaseSamplePointZ);
}

// @ 0x00fbb8b0
bool PlanetColor_s00fbb1a0::ExportRampTexture()
{
    mRamp[0][0] = stop0.r;
    mRamp[0][1] = stop0.g;
    mRamp[0][2] = stop0.b;
    mRamp[0][3] = 1.0f;
    mRamp[4][0] = stop1.r;
    mRamp[4][1] = stop1.g;
    mRamp[4][2] = stop1.b;
    mRamp[4][3] = 1.0f;
    mRamp[1] = mRamp[0];
    mRamp[2] = mRamp[0];
    mRamp[3] = mRamp[0];
    mRamp[5] = mRamp[4];
    mRamp[6] = mRamp[4];
    mRamp[7] = mRamp[4];

    {
        const s00fb84e0::ColorRGB color = s00fb84e0::ScaleHSL(stop1, f2c0, f2d8);
        mRamp[9][0] = color.r;
        mRamp[9][1] = color.g;
        mRamp[9][2] = color.b;
        mRamp[9][3] = 1.0f;
    }

    SP::cTextureInstance* colorRamp = mpAboveColorRamp;
    if (!(colorRamp->mFlags & SP::cTextureInstance::kFlagLoaded))
        ((SP::cITextureManager*)SP::TextureManager())->StallUntilLoaded(colorRamp);
    rw::graphics::Raster* raster = colorRamp->mRaster;
    rw::graphics::Raster::Locked locked;
    if (!raster->Lock(2, 0, locked))
        return false;

    // Fill each 256-pixel row with one sample, starting with the bottom row.
    uint8_t* tex = (uint8_t*)locked.pixelData + 255 * 256 * 4;
    const float f255 = 255.0f;
    int y = 0;
    do {
        RampColor_s00fbb7a0 tmp;
        tmp = SampleRampValue_s00fbb7a0((float)y * 0.003921568859368563f,
                                       mColors.size(), mColors, mTimes);
        float sb = tmp.z * f255;
        float sg = tmp.y * f255;
        float sr = tmp.x * f255;
        float sa = f255;
        uint8_t* dst = tex;
        for (int x = 0; x < 256; ++x) {
            dst[0] = (uint8_t)SseTruncToInt(sb);
            dst[1] = (uint8_t)SseTruncToInt(sg);
            dst[2] = (uint8_t)SseTruncToInt(sr);
            dst[3] = (uint8_t)SseTruncToInt(sa);
            dst += 4;
        }
        ++y;
        tex -= 256 * 4;
    } while (y < 256);

    raster->Unlock(locked);
    return true;
}

enum { kScenarioMode = 0x1654c10 };  // game mode id

// @ 0x00fbbc00
bool PlanetColor_s00fbb1a0::ExportRampTextureEx()
{
    if (b264)
        return ExportRampTexture();

    SP::cTextureInstance* colorRamp = mpAboveColorRamp;
    if (!(colorRamp->mFlags & SP::cTextureInstance::kFlagLoaded))
        ((SP::cITextureManager*)SP::TextureManager())->StallUntilLoaded(colorRamp);
    rw::graphics::Raster* raster = colorRamp->mRaster;

    SP::cImageData32* deadRamp = mpAboveDeadColorRamp;
    SP::cImageData32* liveRamp = mpAboveLiveColorRamp;
    SP::cImageData32* lavaRamps = mpAboveColorRampsLava;
    SP::cImageData32* iceRamps = mpAboveColorRampsIce;
    SP::cImageData32* latitudeRamp = mpLatitudeControlRamp;

    rw::graphics::Raster::Locked locked;
    if (!raster->Lock(3, 0, locked))
        return false;

    void* pixels = locked.pixelData;
    uint8_t* lavaData = lavaRamps->mData;
    uint8_t* deadData = deadRamp->mData;
    uint8_t* liveData = liveRamp->mData;
    uint8_t* iceData = iceRamps->mData;
    const uint8_t* latitudeData = latitudeRamp->mData;

    // The ramps have 64 columns, one per terrain type; only the scenario mode has a dead terrain type of its own.
    int column = SseFloorToInt(mTerrainType * 63.0f + 0.5f);
    int deadColumn = column;
    if ((uint32_t)SP::App_00fbc770()->GetActiveMode() == kScenarioMode)
        deadColumn = SseFloorToInt(mDeadTerrainType * 63.0f + 0.5f);

    for (int row = 0; row < 10; row++) {
        int texel = (row == 0 || row == 4 || row == 9) ? deadColumn : column;
        const uint8_t* bgra = latitudeData + row * 0x100 + texel * 4;
        mRamp[row][0] = (float)bgra[2] * 0.003921568859368563f;
        mRamp[row][1] = (float)bgra[1] * 0.003921568859368563f;
        mRamp[row][2] = (float)bgra[0] * 0.003921568859368563f;
        mRamp[row][3] = (float)bgra[3] * 0.003921568859368563f;
    }

    BuildPaintTexture_00fbbc00(pixels, lavaData, deadData, liveData, iceData, (void*)column, (void*)deadColumn);
    raster->Unlock(locked);
    return true;
}

// @ 0x00fbc130
void cTerrainStateMgr_00fbc130::UpdateFromDefinition(SP::cPropertyList* def)
{
    if (!def)
        return;

    Key_s00fbc130 key = { 0, 0, 0 };
    if (GetPropertyAsKey_006a1250(def, 0x3b4f7c6, &key))
        TextureManager_00fbc130((Key_s00fbc130*)(mKeys + 0x20), key);
    if (GetPropertyAsKey_006a1250(def, 0x3b4f7c9, &key))
        TextureManager_00fbc130((Key_s00fbc130*)(mKeys + 0x00), key);
    if (GetPropertyAsKey_006a1250(def, 0x3b4f7cb, &key))
        TextureManager_00fbc130((Key_s00fbc130*)(mKeys + 0x04), key);
    if (GetPropertyAsKey_006a1250(def, 0x3b4f7cc, &key))
        TextureManager_00fbc130((Key_s00fbc130*)(mKeys + 0x1c), key);

    Key_s00fbc130 key2 = { 0, 0, 0 };
    if (GetPropertyAsKey_006a1250(def, 0x3b5ec4a, &key2))
        m080 = key2.mInstance;
}

typedef void (__cdecl* RGBToHSLFn_00fbc290)(s00fb84e0::ColorRGB color, float* h, float* s, float* l);   // 0x0067ff30
namespace s00fb84e0 {
__forceinline ColorRGB operator-(const ColorRGB& a, const ColorRGB& b) { return ColorRGB(a.r - b.r, a.g - b.g, a.b - b.b); }
__forceinline ColorRGB operator+(const ColorRGB& a, const ColorRGB& b) { return ColorRGB(a.r + b.r, a.g + b.g, a.b + b.b); }
__forceinline ColorRGB operator*(const ColorRGB& a, float s) { return ColorRGB(a.r * s, a.g * s, a.b * s); }
}
static __forceinline float Lerp_00fbc290(float from, float to, float t) { return (to - from) * t + from; }

// @ 0x00fbc290
void cTerrainStateMgr_00fbc130::ComputeLightColors(LightColor_00fbc290* colors, bool flag)
{
    const float v = (float)((double)(gLightCountA - 1) * (double)gLightBlend);
    const int blend = SseTruncToInt(v);
    const float frac = (v - (float)(unsigned)blend);  // the parentheses matter for the operand order further down
    CloudImage_00fbc130* const img = mpImageMain;
    const unsigned w = img->mnWidth;
    const unsigned lines = img->mnHeight;
    const int row = SseFloorToInt((1.0f - gLightBlend) * (float)(lines - 1));
    const int col = SseFloorToInt((float)(w - 1) * m030);

    if (!m264 && (SP::App_00fbc770()->GetActiveMode() != (IGameMode_00fbc770*)kScenarioMode || flag)) {
        const uint8_t* const pixel = img->mpData + (row * w + col) * 4;
        colors[0].z = (float)pixel[0] * 0.003921569f;
        colors[0].y = (float)pixel[1] * 0.003921569f;
        colors[0].x = (float)pixel[2] * 0.003921569f;
    } else {
        s00fb84e0::ColorRGB color;
        color.r = m28c;
        color.g = m290;
        color.b = m294;
        const float t = 1.0f - gLightBlend;
        float h, s, l;
        reinterpret_cast<RGBToHSLFn_00fbc290>(&FUN_0067ff30)(color, &h, &s, &l);
        s00fb84e0::ColorRGB pale;
        FUN_0067fe30(&pale.r, h, s * 0.5f, l);
        const s00fb84e0::ColorRGB mixed = (pale - color) * t + color;
        colors[0].x = mixed.r;
        colors[0].y = mixed.g;
        colors[0].z = mixed.b;
    }
    colors[0].w = 1.0f;

    const int offset = (row * w + col) * 4;
    const uint8_t* const pixelA = mpImageA->mpData + offset;
    colors[1].z = (float)pixelA[0] * 0.003921569f;
    colors[1].y = (float)pixelA[1] * 0.003921569f;
    colors[1].x = (float)pixelA[2] * 0.003921569f;
    float& opaque = colors[1].w;  // through a reference: as a plain member store cl moves it up
    opaque = 1.0f;

    const uint8_t* const pixelB = mpImageB->mpData + offset;
    colors[2].z = (float)pixelB[0] * 0.003921569f;
    colors[2].y = (float)pixelB[1] * 0.003921569f;
    colors[2].x = (float)pixelB[2] * 0.003921569f;
    colors[2].w = 1.0f;

    const int rowC = SseTruncToInt((float)(lines - 1) * gLightBlend);
    const int colC = SseTruncToInt(m02c * (float)(w - 1));
    const float scale = (float)mpImageC->mpData[(rowC * w + colC) * 4] * 0.003921569f;

    Vec4 blends[3];  // x the alpha, y * z the brightness
    blends[0].x = Lerp_00fbc290(m21c[blend], m21c[blend + 1], frac);
    blends[1].x = Lerp_00fbc290(m21c[blend + 6], m21c[blend + 7], frac);
    blends[2].x = Lerp_00fbc290(m21c[blend + 12], m21c[blend + 13], frac);
    blends[0].z = Lerp_00fbc290(m21c[blend + 3], m21c[blend + 4], frac);
    blends[1].z = Lerp_00fbc290(m21c[blend + 9], m21c[blend + 10], frac);
    blends[2].z = Lerp_00fbc290(m21c[blend + 15], m21c[blend + 16], frac);
    blends[0].y = m200 * scale;
    blends[1].y = *(float*)&m204 * scale;
    blends[2].y = *(float*)&m208 * scale;

    colors[0].Fade(blends[0].y * blends[0].z);
    colors[0].w = blends[0].x;
    colors[1].Fade(blends[1].y * blends[1].z);
    colors[1].w = blends[1].x;
    colors[2].Fade(blends[2].y * blends[2].z);
    colors[2].w = blends[2].x;
}

// @ 0x00fbc770
void cTerrainStateMgr_00fbc130::UpdateLightColors(float t, bool flag)
{
    using s00fb84e0::ColorRGB;
    const float v = (float)((double)(gLightCountB - 1) * (double)t);
    const int blend = SseTruncToInt(v);
    const float frac = v - (float)(unsigned)blend;
    CloudImage_00fbc130* const img = mpImageMain;
    const unsigned w = img->mnWidth;
    const unsigned lines = img->mnHeight;
    const int row = SseFloorToInt((1.0f - t) * (float)(lines - 1));
    const int col = SseFloorToInt((float)(w - 1) * m030);

    // the colors and scales are written through pointers: as members, cl moves the image loads above the stores
    Vec4* const colors = mLightColor;
    if (!m264 && (SP::App_00fbc770()->GetActiveMode() != (IGameMode_00fbc770*)kScenarioMode || flag)) {
        const uint8_t* const pixel = img->mpData + (row * w + col) * 4;
        colors[0].z = (float)pixel[0] * 0.003921569f;
        colors[0].y = (float)pixel[1] * 0.003921569f;
        colors[0].x = (float)pixel[2] * 0.003921569f;
    } else {
        ColorRGB color;
        color.r = m28c;
        color.g = m290;
        color.b = m294;
        const float inverse = 1.0f - t;
        float h, s, l;
        reinterpret_cast<RGBToHSLFn_00fbc290>(&FUN_0067ff30)(color, &h, &s, &l);
        ColorRGB pale;
        FUN_0067fe30(&pale.r, h, s * 0.5f, l);
        const ColorRGB mixed = (pale - color) * inverse + color;
        colors[0].x = mixed.r;
        colors[0].y = mixed.g;
        colors[0].z = mixed.b;
    }
    colors[0].w = 1.0f;

    const int offset = (row * w + col) * 4;
    const uint8_t* const pixelA = mpImageA->mpData + offset;
    colors[1].z = (float)pixelA[0] * 0.003921569f;
    colors[1].y = (float)pixelA[1] * 0.003921569f;
    colors[1].x = (float)pixelA[2] * 0.003921569f;
    colors[1].w = 1.0f;

    const uint8_t* const pixelB = mpImageB->mpData + offset;
    colors[2].z = (float)pixelB[0] * 0.003921569f;
    colors[2].y = (float)pixelB[1] * 0.003921569f;
    colors[2].x = (float)pixelB[2] * 0.003921569f;
    colors[2].w = 1.0f;

    const int rowC = SseTruncToInt((float)(lines - 1) * t);
    const int colC = SseTruncToInt((float)(w - 1) * m02c);
    const float scale = (float)mpImageC->mpData[(rowC * w + colC) * 4] * 0.003921569f;

    Vec4* const scales = mLightScale;
    scales[0].x = Lerp_00fbc290(m21c[blend], m21c[blend + 1], frac);
    scales[1].x = Lerp_00fbc290(m21c[blend + 6], m21c[blend + 7], frac);
    scales[2].x = Lerp_00fbc290(m21c[blend + 12], m21c[blend + 13], frac);
    scales[0].z = Lerp_00fbc290(m21c[blend + 3], m21c[blend + 4], frac);
    scales[1].z = Lerp_00fbc290(m21c[blend + 9], m21c[blend + 10], frac);
    scales[2].z = Lerp_00fbc290(m21c[blend + 15], m21c[blend + 16], frac);
    scales[0].y = m200 * scale;
    scales[1].y = *(float*)&m204 * scale;
    scales[2].y = *(float*)&m208 * scale;
    scales[0].w = 1.0f - m02c;
    m4f8 = scale;
}

// The effect the factory hands back (slot +0x08 starts it), the two-word effect id and the factory call that
// takes the id by value, as retail pushes it.
struct IEffectRun_s00fb_cc20 {
    virtual void v00();
    virtual void Release();                 // +0x04
    virtual void Start(int arg);            // +0x08
    virtual void Stop(int arg);             // +0x0c
};
struct EffectId_s00fb_cc20 {
    unsigned int instance;
    int group;
    EffectId_s00fb_cc20() {}
    EffectId_s00fb_cc20(unsigned int i, int g) : instance(i), group(g) {}
};
struct IEffectFactory_s00fb_cc20 {
    virtual void v00();
    virtual void v04();
    virtual bool Create(EffectId_s00fb_cc20 id, IEffect_00fbc130** out);   // +0x08
};
// @ 0x00fbcc20
void cTerrainStateMgr_00fbc130::SetTemperature(float temp)
{
    float v = m620 + temp;
    float old = m030;
    if (fabsf(old - v) < 0.001f)
        return;

    int oldType = SP::GetTerraformPlanetType(old);
    m030 = v;
    if (v > 0.75f)
        *(float*)((char*)m348 + 0x1c) = m1f0;
    else
        *(float*)((char*)m348 + 0x1c) = *(float*)&m1ec;

    int newType = SP::GetTerraformPlanetType(m030);
    if (newType != oldType) {
        bool found = true;
        EffectId_s00fb_cc20 id;
        if ((newType & 2) && (oldType & 2)) {
            if (newType & 1) {
                id.instance = 0x9c1ed904u;
                id.group = 0;
            } else {
                id.instance = 0xf3439d25u;
                id.group = 0;
            }
        } else if ((newType & 4) && (oldType & 4)) {
            id.group = 0;
            id.instance = 0xfaa5e99du;
            if (!(newType & 1))
                id.instance = 0x71909b82u;
        } else {
            found = false;
        }
        if (found) {
        if (m5fc) {
            m5fc->SetActive(0);
            if (m5fc) {
                IEffect_00fbc130* p = m5fc;
                m5fc = 0;
                p->Release();
            }
        }
        {
            IEffect_00fbc130* e = ((IEffectsManager_00fbc130*)SP::EffectsManager())->GetEffect(0x3fbae24);
            if (m5fc) {
                IEffect_00fbc130* p = m5fc;
                m5fc = 0;
                p->Release();
            }
            if (((IEffectFactory_s00fb_cc20*)e)->Create(id, &m5fc))
                ((IEffectRun_s00fb_cc20*)m5fc)->Start(0);
        }
        }
    }
    ((void(__thiscall*)(void*, int))(*(void***)mpTerrainSphere)[0x48 / 4])(mpTerrainSphere, 2);
}

// @ 0x00fbcd80
void cTerrainStateMgr_00fbc130::DestroySubObjects()
{
    if (m2a4 && ((int*)m2a4)[-1])
        operator delete[](m2a4);
    void* p290 = *(void**)&m290;
    if (p290 && ((int*)p290)[-1])
        operator delete[](p290);
    {
        IRefObject_00fbc130* p = (IRefObject_00fbc130*)mpImageA;
        if (p) p->Release();
    }
    {
        IRefObject_00fbc130* p = (IRefObject_00fbc130*)mpImageMain;
        if (p) p->Release();
    }
    {
        IRefObject_00fbc130* p = (IRefObject_00fbc130*)m208;
        if (p) p->Release();
    }
    {
        IRefObject_00fbc130* p = (IRefObject_00fbc130*)m204;
        if (p) p->Release();
    }
    {
        IRefObject_00fbc130* p = (IRefObject_00fbc130*)m1ec;
        if (p) p->Release();
    }
    ((Sub13c_00fbcd80*)m13c)->Cleanup();
    if (m120 && ((int*)m120)[-1])
        operator delete[](m120);
}

__forceinline void cTerrainStateMgr_s00fbf570::UpdateSunIntensity(float altitude, int lightArg, const Vec3& cameraPos)
{
    cAtmosphereConstants_s00fbf570& atmosphere = mAtmosphere;
    float skyAmount = altitude;
    cLightRange_s00fbf570 sun;
    ((cPlanetLike*)this)->ComputeSunLight(&sun.mLow, skyAmount, lightArg);
    const float angleFactor = ((cPlanetLike*)this)->GetSunAngleFactor(GetAltitude_s00fbf570(&cameraPos));
    const float dayFraction = 1.0f - mTimeOfDay;
    cLightRange_s00fbf570 sky;
    FUN_00fb9950(&sky.mLow, (int*)&mSkyColorCurve, dayFraction);
    skyAmount = EvalCurve_s00fbf570(&mSkyAmountCurve, skyAmount);
    const float amount = skyAmount;
    sky.mLow *= amount;
    skyAmount = amount * angleFactor;
    atmosphere.mShadowIntensity = -((((mShadowMax - mShadowMin) * dayFraction + mShadowMin) * sun.mHigh) * atmosphere.mFade * sky.mHigh);
    atmosphere.mExposure = mExposure;
    atmosphere.mSunIntensity = mSunScale * sun.mLow + skyAmount + sky.mLow;
    if (atmosphere.mSunIntensity < 0.0f)
        atmosphere.mSunIntensity = 0.0f;
}

// @ 0x00fbf570
void cTerrainStateMgr_s00fbf570::Update(cCamera_s00fbf570* camera, int unused, int lightArg)
{
    if (!mbEnabled)
        return;

    if (mPlanetDataVersion != mpPlanetData->GetVersion()) {
        Initialize();
        mPlanetDataVersion = mpPlanetData->GetVersion();
    }
    if (IsWorldFlagSet_s00fbf570(2)) {
        if (mTuningVersion != mpTuning->GetVersion()) {
            ApplyTuning();
            mTuningVersion = mpTuning->GetVersion();
        }
    }

    mLatitudeOut = mLatitude;
    mTimeOfDayInv = 1.0f - mTimeOfDay;
    if (mbUpdateSeasons)
        UpdateSeasons(m018);
    m504 = m028;
    m44c = ComputeAmbient();
    m618 = 0.0f;
    mpMapSet->SetTime(mMapTime);

    Vec3 camPos;
    camPos.x = 0.0f;
    camPos.y = 500.0f;
    camPos.z = 0.0f;
    if (camera)
        camPos = camera->mPosition;

    float radius = mpMapSet->mRadius;
    float maxHeight = mpMapSet->mMaxHeight;
    float waterLevel = mpMapSet->GetWaterLevel();
    float beachLevel = mpMapSet->GetBeachLevel();
    float distance = sqrtf(LengthSquared_s00fbf570(camPos));
    if (SP::TerrainEditor_s00fbf570()->IsActive())
        distance = 1000.0f;

    if (!mUseFixedSky && SP::App_00fbc770()->GetActiveMode() != (IGameMode_00fbc770*)kScenarioMode) {
        const cImage32_s00fbf570* ramp = mpSkyRamp;
        const unsigned int& last = ramp->mWidth - 1;
        const int index = SseFloorToInt(last * mLatitude);
        mSky.SetBGRA8(ramp->mpData + index * 4);
    } else {
        cSkyTint_s00fbf570& sky = mSky;
        sky.r = mSkyBrightness;
        sky.g = mSkyRadius;
        sky.b = mTerrainScaleDist;
        sky.a = 1.0f;
    }
    cFogLevels_s00fbf570& levels = mFogLevels;
    levels.m00 = 0.0f;
    levels.m04 = m1e8;
    levels.mBeachLevel = beachLevel;
    levels.mWaterLevel = waterLevel;

    float fog = SseClamp((distance - radius) / mFogDistance, 0.0f, 1.0f);
    SetCloudCover(fog * 0.6f + 0.39f, 0);
    float atmosphereHeight = EvalCurve_s00fbf570(&mHeightCurve, 1.0f - mTimeOfDay) * mpMapSet->mMaxHeight;

    cAtmosphereConstants_s00fbf570& atmosphere = mAtmosphere;
    atmosphere.mCameraPos = camPos;
    atmosphere.mCameraPosW = 1.0f;
    mAtmosphere.mSunDir = mSunDir;
    atmosphere.mSunDirW = 0.0f;
    atmosphere.mSunMatrix = mSunMatrix;
    atmosphere.mHeight = atmosphereHeight;
    atmosphere.mRadius = radius;
    atmosphere.mMaxHeight = maxHeight;
    float fade = SseClamp01((distance - radius) / (atmosphereHeight + 1e-6f));
    atmosphere.mFade = ((1.0f - fade) + 1.0f) * 0.5f;
    atmosphere.mCameraDistance = distance;
    atmosphere.mCameraAltitude = distance - radius;
    atmosphere.m78 = 0.0f;
    atmosphere.m7c = 0.0f;
    atmosphere.m80 = m13c;
    atmosphere.m84 = m140;
    atmosphere.m88 = m148;
    atmosphere.m8c = m144;

    mOutColorA0 = Vec4Init(mColorA0.x, mColorA0.y, mColorA0.z, 0.0f);
    mOutColorA1 = Vec4Init(mColorA1.x, mColorA1.y, mColorA1.z, 0.0f);
    mOutColorA2 = Vec4Init(mColorA2.x, mColorA2.y, mColorA2.z, 0.0f);
    mOutColorB0 = Vec4Init(mColorB0.x, mColorB0.y, mColorB0.z, 0.0f);
    mOutColorB1 = Vec4Init(mColorB1.x, mColorB1.y, mColorB1.z, 0.0f);
    mOutColorB2 = Vec4Init(mColorB2.x, mColorB2.y, mColorB2.z, 0.0f);
    mOut3bc = m110;
    mOut34c = m0b4;

    UpdateSunIntensity(distance - radius, lightArg, camPos);

    const Vec3 sunDirection = SunDirection_s00fbf570(mSunDir);
    const Vec3 cameraDirection = CameraDirection_s00fbf570(camPos);
    float sunDot = Dot_s00fbf570(cameraDirection, sunDirection);

    float daylight = SseClamp((distance - radius) / atmosphereHeight, 0.0f, 1.0f);
    float fogAmount = daylight;
    GetRenderer_s00fbf570()->SetAtmosphereAmount(daylight);
    if (sunDot < 0.0f)
        fogAmount = fabsf(sunDot) + daylight;
    fogAmount = SseClamp(fogAmount, 0.0f, 1.0f);
    GetRenderer_s00fbf570()->SetFogAmount(fogAmount);

    UpdateWater();

    static cSunConstant_s00fbf570 sSunDir;
    sSunDir.x = mSunDir.x;
    sSunDir.y = mSunDir.y;
    sSunDir.z = mSunDir.z;
    sSunDir.w = cosf(mOut3bc.z * 0.017453292f);
    SetShaderConstant_s00fbf570(0x24b, &sSunDir, 1);
    SetShaderConstant_s00fbf570(0x23d, &mLatitudeOut, 1);
    SetShaderConstant_s00fbf570(0x252, &mSunMatrix, 1);

    ILightingManager_s00fbf570* lm = SP::LightingManager_s00fbf570();
    if (lm) {
        SetLight(0);
        SetLight(1);
        SetLight(2);
        cLightBuffer_s00fbf570 lights;
        BuildSunLights(&lights, 0);
        lm->SetSunLights(&sSunDir, 3, &lights);

        cLightingParams_s00fbf570 params;
        params.mExposure = mExposure;
        params.mShadowIntensity = mAtmosphere.mShadowIntensity;
        params.mSunIntensity = mAtmosphere.mSunIntensity;
        params.mTimeOfDay = 1.0f - mTimeOfDay;
        params.mAtmosphereTop = mAtmosphere.mHeight + mAtmosphere.mRadius;
        params.mCameraHeight = distance - (atmosphereHeight + radius);
        params.mScatter = Vec4Init(0.43f, 0.49f, 1.0f, 1.0f);
        params.mSunDir = sSunDir;
        params.mColor0 = mLightColor[0];
        params.mColor1 = mLightColor[1];
        params.mColor2 = mLightColor[2];
        params.mColorAlpha = Vec4Init(mLightScale[0].mAlpha, mLightScale[1].mAlpha, mLightScale[2].mAlpha, 0.0f);
        const Vec4Init intensity(mLightScale[0].GetIntensity(), mLightScale[1].GetIntensity(), mLightScale[2].GetIntensity(), 0.0f);
        const float red = intensity.x * 10.0f, green = intensity.y * 10.0f, blue = intensity.z * 10.0f, alpha = intensity.w * 10.0f;
        params.mColorScale.x = red;
        params.mColorScale.y = green;
        params.mColorScale.z = blue;
        params.mColorScale.w = alpha;
        lm->SetParams(&params);
    }
}

// @ 0x00fbce30
RenderState& RenderState::operator=(const RenderState& o)
{
    images[0].GetImageResource(o.images[0].mpResource);
    images[1].GetImageResource(o.images[1].mpResource);
    images[2].GetImageResource(o.images[2].mpResource);
    images[3].GetImageResource(o.images[3].mpResource);
    images[4].GetImageResource(o.images[4].mpResource);
    images[5].GetImageResource(o.images[5].mpResource);
    images[6].GetImageResource(o.images[6].mpResource);
    images[7].GetImageResource(o.images[7].mpResource);
    images[8].GetImageResource(o.images[8].mpResource);
    images[9].GetImageResource(o.images[9].mpResource);
    images[10].GetImageResource(o.images[10].mpResource);
    images[11].GetImageResource(o.images[11].mpResource);
    images[12].GetImageResource(o.images[12].mpResource);
    images[13].GetImageResource(o.images[13].mpResource);
    refs[0] = o.refs[0];
    refs[1] = o.refs[1];
    refs[2] = o.refs[2];
    refs[3] = o.refs[3];
    refs[4] = o.refs[4];
    refs[5] = o.refs[5];
    refs[6] = o.refs[6];
    mpWaterPCA = o.mpWaterPCA;
    w058 = o.w058; w05c = o.w05c; w060 = o.w060; w064 = o.w064;
    w068 = o.w068; w06c = o.w06c; w070 = o.w070; w074 = o.w074;
    w078 = o.w078; w07c = o.w07c; w080 = o.w080; w084 = o.w084;
    w088 = o.w088; w08c = o.w08c; w090 = o.w090; w094 = o.w094;
    w098 = o.w098; w09c = o.w09c; w0a0 = o.w0a0; w0a4 = o.w0a4;
    w0a8 = o.w0a8; w0ac = o.w0ac; w0b0 = o.w0b0; w0b4 = o.w0b4;
    w0b8 = o.w0b8; w0bc = o.w0bc; w0c0 = o.w0c0; w0c4 = o.w0c4;
    w0c8 = o.w0c8; w0cc = o.w0cc; w0d0 = o.w0d0; w0d4 = o.w0d4;
    w0d8 = o.w0d8; w0dc = o.w0dc; w0e0 = o.w0e0; w0e4 = o.w0e4;
    w0e8 = o.w0e8; w0ec = o.w0ec; w0f0 = o.w0f0; w0f4 = o.w0f4;
    w0f8 = o.w0f8; w0fc = o.w0fc; w100 = o.w100; w104 = o.w104;
    w108 = o.w108; w10c = o.w10c; w110 = o.w110; w114 = o.w114;
    w118 = o.w118; w11c = o.w11c; w120 = o.w120; w124 = o.w124;
    w128 = o.w128; w12c = o.w12c; w130 = o.w130; w134 = o.w134;
    w138 = o.w138; w13c = o.w13c; w140 = o.w140; w144 = o.w144;
    w148 = o.w148; w14c = o.w14c; w150 = o.w150; w154 = o.w154;
    w158 = o.w158; w15c = o.w15c; w160 = o.w160; w164 = o.w164;
    w168 = o.w168; w16c = o.w16c; w170 = o.w170; w174 = o.w174;
    w178 = o.w178; w17c = o.w17c; w180 = o.w180; w184 = o.w184;
    matrix = o.matrix;
    w1c8 = o.w1c8; w1cc = o.w1cc; w1d0 = o.w1d0; w1d4 = o.w1d4;
    w1d8 = o.w1d8; w1dc = o.w1dc; w1e0 = o.w1e0; w1e4 = o.w1e4;
    w1e8 = o.w1e8; w1ec = o.w1ec; w1f0 = o.w1f0; w1f4 = o.w1f4;
    w1f8 = o.w1f8; w1fc = o.w1fc; w200 = o.w200; w204 = o.w204;
    w208 = o.w208; w20c = o.w20c; w210 = o.w210; w214 = o.w214;
    w218 = o.w218; w21c = o.w21c; w220 = o.w220; w224 = o.w224;
    w228 = o.w228; w22c = o.w22c; w230 = o.w230; w234 = o.w234;
    w238 = o.w238; w23c = o.w23c; w240 = o.w240; w244 = o.w244;
    w248 = o.w248; w24c = o.w24c; w250 = o.w250; w254 = o.w254;
    w258 = o.w258; w25c = o.w25c; w260 = o.w260; w264 = o.w264;
    w268 = o.w268; w26c = o.w26c; w270 = o.w270; w274 = o.w274;
    w278 = o.w278; w27c = o.w27c; w280 = o.w280; w284 = o.w284;
    w288 = o.w288; w28c = o.w28c; w290 = o.w290; w294 = o.w294;
    w298 = o.w298; w29c = o.w29c; w2a0 = o.w2a0; w2a4 = o.w2a4;
    tail = o.tail;
    return *this;
}

// @ 0x00fbd650
void cPlanetLike::ReleaseAuxObjects()
{
    EA::Swarm::cIVisualEffect* fx = mpIceLavaEffect.mpObject;
    if (fx)
        fx->Release();
    fx = mpShadowEffectsWorld.mpObject;
    if (fx)
        fx->Release();
    SP::cPropertyList* props = mpTuningProps.mpObject;
    if (props)
        props->Release();
    props = mpPlanetProps.mpObject;
    if (props)
        props->Release();
    mRenderState.ReleaseImages();
    mStateParms.DestroySubObjects();
}

// @ 0x00fbd6b0
void cPlanetLike::SetRampEnabled(bool enabled)
{
    if (mStateParms.mOutputParms.mRampEnabled != enabled) {
        mStateParms.mOutputParms.mRampEnabled = enabled;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd6e0
void cPlanetLike::SetPointA(RampPoint p)
{
    p = TransformRampPoint(p, mStateParms.mOutputParms.mRampWeights[1], mStateParms.mOutputParms.mRampWeights[7]);
    if ((mStateParms.mOutputParms.mPtA.x != p.x || mStateParms.mOutputParms.mPtA.y != p.y || mStateParms.mOutputParms.mPtA.z != p.z) &&
        mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mPtA = p;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd7b0
void cPlanetLike::SetPointB(RampPoint p)
{
    p = TransformRampPoint(p, mStateParms.mOutputParms.mRampWeights[2], mStateParms.mOutputParms.mRampWeights[8]);
    if ((mStateParms.mOutputParms.mPtB.x != p.x || mStateParms.mOutputParms.mPtB.y != p.y || mStateParms.mOutputParms.mPtB.z != p.z) &&
        mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mPtB = p;
        ExportRampTexture();
        mpTerrainSphere->DirtyEx();
    }
}

// @ 0x00fbd880
void cPlanetLike::SetExtent(float u, float v)
{
    mStateParms.mPlanetaryParms.mTerrainType = u;
    mStateParms.mPlanetaryParms.mDeadTerrainType = v;
    ExportRampTexture();
    mpTerrainSphere->DirtyEx();
}

// @ 0x00fbd8b0
float cPlanetLike::HeightToRatio(float height)
{
    if (!mHistogramValid)
        BuildHeightHistogram();
    int lo = 0;
    int hi = 100;
    int i;
    do {
        i = (lo + hi) / 2;
        float h = mHeights[i];
        if (height > h)
            lo = i + 1;
        else if (h > height)
            hi = i - 1;
        else
            break;
    } while (lo <= hi);
    if (i < 100) {
        if (mHeights[i] < height) {
            float cur = mHeights[i];
            float upper = mHeights[i + 1];
            if (cur < upper) {
                float t = (height - cur) / (upper - cur);
                return ((1.0f - t) * i + (i + 1) * t) * kFloatHundredth;
            }
        }
    }
    if (i > 0) {
        if (height < mHeights[i]) {
            float lower = mHeights[i - 1];
            float cur = mHeights[i];
            if (lower < cur) {
                float t = (height - lower) / (cur - lower);
                return ((1.0f - t) * (i - 1) + i * t) * kFloatHundredth;
            }
        }
    }
    return i * kFloatHundredth;
}

// @ 0x00fbd9d0
float10 cPlanetLike::RatioToHeight(float ratio)
{
    if (!mHistogramValid)
        BuildHeightHistogram();
    float t = SseClamp01(ratio);
    float index = t * 99.9f;
    int i = SseTruncToInt(index);
    float f = index - (float)i;
    float h = mHeights[i];
    if (i < 100)
        h = mHeights[i + 1] * f + (1.0f - f) * h;
    return (float10)h;
}

// @ 0x00fbda80
float cPlanetLike::CurrentRatio()
{
    if (mHistogramValid)
        return HeightToRatio(mStateParms.mPlanetaryParms.mWaterHeight);
    return 0.0f;
}

// @ 0x00fb7bf0
void cPlanetLike::SetWaterHeight(float height)
{
    if (fabs(mStateParms.mPlanetaryParms.mWaterHeight - height) >= 0.001f) {
        mStateParms.mPlanetaryParms.mWaterHeight = height;
        mpMapSet->SetWaterHeight(height * 2.0f - 1.0f);
        mpTerrainSphere->DirtyFlag(10);
        ((cTerrainSphere_s00fa_3860*)mpTerrainSphere)->Relevel(0, 1);
    }
}

// @ 0x00fbdaa0
void cPlanetLike::ApplyHeightRatio(float ratio)
{
    float hf = RatioToHeight(ratio);
    if (fabs(mStateParms.mPlanetaryParms.mWaterHeight - hf) >= 0.001f) {
        mStateParms.mPlanetaryParms.mWaterHeight = hf;
        mpMapSet->SetWaterHeight(hf * 2.0f - 1.0f);
        mpTerrainSphere->DirtyFlag(10);
        ((cTerrainSphere_s00fa_3860*)mpTerrainSphere)->Relevel(0, 1);
    }
}

// @ 0x00fbdb10
void cPlanetLike::ResetRenderState()
{
    mRenderState = gTerrainPreset;
    IImageManager* mgr = GetImageSrc();
    void* img = mgr->CreateImage(0x62908aa9, gRenderDevice, 0x100, 0x100, 1, 8, 0x15, 0);
    mRenderState.images[13].GetImageResource(img);
    mStateParms.mScatterParms.mRef20c = gTerrainLayers[mAtmosphereType].p;
    mStateParms.mScatterParms.mRef210 = gTerrainRefA.p;
    mStateParms.mScatterParms.mRef214 = gTerrainRefB.p;
    mStateParms.mScatterParms.mRef218 = gTerrainRefC.p;
    mStateParms.mRef1f4 = gTerrainRefD.p;
}

// @ 0x00fbdc60
void cPlanetLike::UpdateEffects()
{
    IEffectsManager* fx = ((IEffectsManager*)SP::EffectsManager());
    fx->GetGlobalParams()->mSunDirection = mStateParms.mPlanetaryParms.mSunDir;

    if (CurrentRatio() > 0.05f)
        fx->SetFlag(5, true);
    else
        fx->SetFlag(5, false);

    float view = 1.0f - mStateParms.mPlanetaryParms.mTimeOfDay;
    if (mStateParms.mPlanetaryParms.mLightRange[0].y > view) {
        fx->SetFlag(0xd, true);
        fx->SetFlag(0xe, false);
        fx->SetFlag(0xf, false);
    } else if (mStateParms.mPlanetaryParms.mLightRange[1].y > view) {
        fx->SetFlag(0xd, false);
        fx->SetFlag(0xe, true);
        fx->SetFlag(0xf, false);
    } else {
        fx->SetFlag(0xd, false);
        fx->SetFlag(0xe, false);
        fx->SetFlag(0xf, true);
    }

    // Both limits test this one value (retail stores it once and compares it with 21600 and 64800).
    float t = (float)TerraScatter(&mRenderState.w168);
    fx->SetFlag(0x15, t < 21600.0f || t > 64800.0f);
}

// @ 0x00fbddb0
void cPlanetLike::SetTerraformValues(float a, float b, bool c)
{
    float ca = SseClamp01(a);
    float cb = SseClamp01(b);
    float v = (1.0f - ca) - m624;
    if (fabsf(mStateParms.mPlanetaryParms.mTimeOfDay - v) > 0.001f) {
        mStateParms.mPlanetaryParms.mTimeOfDay = v;
        mpTerrainSphere->DirtyFlag(2);
    }
    SetTemperature(cb);
    float r = SP::CalculateTerraformScore(ca, cb);
    if (fabsf(mStateParms.mPlanetaryParms.mTerraformScore - r) > 0.001f)
        mStateParms.mPlanetaryParms.mTerraformScore = r;
    if (c)
        ApplyHeightRatio(TerraStrengthPick(ca, cb, mInitialWaterScore));
    mHasTerraformValues = 1;
}

// @ 0x00fbdee0
void cPlanetLike::RefreshTerraformValues()
{
    float a01 = 1.0f - mStateParms.mPlanetaryParms.mTimeOfDay;
    float t = mStateParms.mPlanetaryParms.mLatitude;
    float r = SP::CalculateTerraformScore(a01, t);
    if (fabsf(mStateParms.mPlanetaryParms.mTerraformScore - r) > 0.001f)
        mStateParms.mPlanetaryParms.mTerraformScore = r;
    float q = RatioToHeight(TerraStrengthPick(a01, t, mInitialWaterScore));
    mStateParms.mPlanetaryParms.mWaterHeight = q;
    mpMapSet->SetWaterHeight(q * 2.0f - 1.0f);
    mHasTerraformValues = 1;
}

// @ 0x00fbe050
TerrainStateParms* TerrainStateParms::Reset()
{
    mTexturingParms.mTable.mpBegin = 0;
    mTexturingParms.mTable.mpEnd = 0;
    mTexturingParms.mTable.mpCapacity = 0;
    for (int i = 0; i < 4; ++i) {
        mTerrainParms.mFogElev[i].mpBegin = 0;
        mTerrainParms.mFogElev[i].mpEnd = 0;
        mTerrainParms.mFogElev[i].mpCapacity = 0;
    }
    mTerrainParms.mFogTime.mpBegin = 0;
    mTerrainParms.mFogTime.mpEnd = 0;
    mTerrainParms.mFogTime.mpCapacity = 0;
    mTerrainParms.mFogAtmo.mpBegin = 0;
    mTerrainParms.mFogAtmo.mpEnd = 0;
    mTerrainParms.mFogAtmo.mpCapacity = 0;
    mTerrainParms.mFogBias.mpBegin = 0;
    mTerrainParms.mFogBias.mpEnd = 0;
    mTerrainParms.mFogBias.mpCapacity = 0;
    mRef1f4.mpObject = 0;
    mScatterParms.mRef20c.mpObject = 0;
    mScatterParms.mRef210.mpObject = 0;
    mScatterParms.mRef214.mpObject = 0;
    mScatterParms.mRef218.mpObject = 0;
    mOutputParms.mRampScalars.mpBegin = 0;
    mOutputParms.mRampScalars.mpEnd = 0;
    mOutputParms.mRampScalars.mpCapacity = 0;
    mOutputParms.mRampColors.mpBegin = 0;
    mOutputParms.mRampColors.mpEnd = 0;
    mOutputParms.mRampColors.mpCapacity = 0;
    return this;
}
extern float const kMinusOne;

// @ 0x00fbe130
cPlanetLike::cPlanetLike(ITerrainSphereRetail* sphere)
{
    mpTerrainSphere = sphere;
    mpMapSet = sphere->GetMapSet();
    mStateParms.Reset();

    mRenderState.images[0].mpResource = 0;
    mRenderState.images[1].mpResource = 0;
    mRenderState.images[2].mpResource = 0;
    mRenderState.images[3].mpResource = 0;
    mRenderState.images[4].mpResource = 0;
    mRenderState.images[5].mpResource = 0;
    mRenderState.images[6].mpResource = 0;
    mRenderState.images[7].mpResource = 0;
    mRenderState.images[8].mpResource = 0;
    mRenderState.images[9].mpResource = 0;
    mRenderState.images[10].mpResource = 0;
    mRenderState.images[11].mpResource = 0;
    mRenderState.images[12].mpResource = 0;
    mRenderState.images[13].mpResource = 0;
    mRenderState.refs[0].mpObject = 0;
    mRenderState.refs[1].mpObject = 0;
    mRenderState.refs[2].mpObject = 0;
    mRenderState.refs[3].mpObject = 0;
    mRenderState.refs[4].mpObject = 0;
    mRenderState.refs[5].mpObject = 0;
    mRenderState.refs[6].mpObject = 0;
    mRenderState.mpWaterPCA.mpObject = 0;

    mDoUpdate = 1;
    mHasTerraformValues = 0;
    mpPlanetProps.mpObject = 0;
    m5b4 = 0;
    mpTuningProps.mpObject = 0;
    mAtmosphereType = 0;
    mWaterType = 0;

    mSurfaceColorPhase1[0] = gTerraformColor[0]; mSurfaceColorPhase1[1] = gTerraformColor[1];
    mSurfaceColorPhase1[2] = gTerraformColor[2]; mSurfaceColorPhase1[3] = gTerraformColor[3];
    mSurfaceColorPhase2[0] = gTerraformColor[0]; mSurfaceColorPhase2[1] = gTerraformColor[1];
    mSurfaceColorPhase2[2] = gTerraformColor[2]; mSurfaceColorPhase2[3] = gTerraformColor[3];

    const float red = gTerraformColor[0];
    const float one = DAT_01485720;
    mSurfaceColorPhase3[0] = red; mSurfaceColorPhase3[1] = gTerraformColor[1];
    mSurfaceColorPhase3[2] = gTerraformColor[2]; mSurfaceColorPhase3[3] = gTerraformColor[3];

    const float minimum = kMinusOne;
    static_cast<EA::Swarm::cIVisualEffect* volatile&>(mpShadowEffectsWorld.mpObject) = 0;
    static_cast<EA::Swarm::cIVisualEffect* volatile&>(mpIceLavaEffect.mpObject) = 0;
    static_cast<float volatile&>(mInitialWaterScore) = minimum;
    mInitialWaterHeight = DAT_01471064;
    m608 = 0.0f;
    m60c = one;
    m610 = one;
    m614 = 0.0f; m618 = 0.0f; m61c = 0.0f; m620 = 0.0f; m624 = 0.0f;

    mHistogramValid = 0;
    memset(mHeights, 0, sizeof(mHeights));
    memset(mTable7c0, 0, sizeof(mTable7c0));
    memset(mTable940, 0, sizeof(mTable940));
    memset(mTableAC0, 0, sizeof(mTableAC0));
}

// @ 0x00fbe390
PlanarDef& PlanarDef::Assign(const PlanarDef& o)
{
    m144 = o.m144; m148 = o.m148; m14c = o.m14c; m150 = o.m150; m154 = o.m154;
    for (int i = 0; i < 4; i++) mFogElev[i] = o.mFogElev[i];
    mFogTime = o.mFogTime;
    mFogAtmo = o.mFogAtmo;
    mFogBias = o.mFogBias;
    return *this;
}

// @ 0x00fbe410
StateOutputParms& StateOutputParms::operator=(const StateOutputParms& o)
{
    mRampEnabled = o.mRampEnabled;
    d04 = o.d04; d08 = o.d08; d0c = o.d0c; d10 = o.d10;
    d14 = o.d14; d18 = o.d18; d1c = o.d1c; d20 = o.d20;
    d24 = o.d24; d28 = o.d28; d2c = o.d2c;
    _ReadWriteBarrier();
    d30 = o.d30;
    mRampScalars = o.mRampScalars;
    mRampColors = o.mRampColors;
    mRampWeights[0] = o.mRampWeights[0]; mRampWeights[1] = o.mRampWeights[1];
    mRampWeights[2] = o.mRampWeights[2]; mRampWeights[3] = o.mRampWeights[3];
    mRampWeights[4] = o.mRampWeights[4]; mRampWeights[5] = o.mRampWeights[5];
    mRampWeights[6] = o.mRampWeights[6]; mRampWeights[7] = o.mRampWeights[7];
    mRampWeights[8] = o.mRampWeights[8]; mRampWeights[9] = o.mRampWeights[9];
    mRampWeights[10] = o.mRampWeights[10]; mRampWeights[11] = o.mRampWeights[11];
    mRampWeights[12] = o.mRampWeights[12];
    return *this;
}

template <typename T> struct ElementVector_00fbe4f0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    static T* CopyElements(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
    static void DestroyElements(T* first, T* last)
    {
        for (; first < last; ++first) {
        }
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int index) { return *(mpBegin + index); }
    __forceinline T* erase(T* first, T* last)
    {
        T* const position = CopyElements(last, mpEnd, first);
        DestroyElements(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Three_00fbe4f0 {
    unsigned int mData[3];
};
struct Two_00fbe4f0 {
    unsigned int mData[2];
};
template <typename T> struct ObjectReference_00fbe4f0 {
    T* mpObject;
    void clear()
    {
        if (mpObject) {
            T* const object = mpObject;
            mpObject = 0;
            object->Release();
        }
    }
    void operator=(T* value)
    {
        if (mpObject != value) {
            T* const object = mpObject;
            if (value)
                value->AddRef();
            mpObject = value;
            if (object)
                object->Release();
        }
    }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    bool operator!() const { return mpObject == 0; }
};
template <typename T> static inline void ClearReference_00fbe4f0(T*& object)
{
    if (object) {
        T* const previous = object;
        object = 0;
        previous->Release();
    }
}
// @ 0x00fbe4f0
cPlanetLike::~cPlanetLike()
{
    for (int i = 0; i < 4; i++)
        ((ElementVector_00fbe4f0<Three_00fbe4f0>&)mStateParms.mTerrainParms.mFogElev[i]).clear();
    ((ElementVector_00fbe4f0<Two_00fbe4f0>&)mStateParms.mTerrainParms.mFogTime).clear();
    ((ElementVector_00fbe4f0<Three_00fbe4f0>&)mStateParms.mTerrainParms.mFogAtmo).clear();
    ((ElementVector_00fbe4f0<Two_00fbe4f0>&)mStateParms.mTerrainParms.mFogBias).clear();

    if (mRenderState.images[13].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[13].mpResource);
        mRenderState.images[13].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[4].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[4].mpResource);
        mRenderState.images[4].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[10].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[10].mpResource);
        mRenderState.images[10].mpResource = 0;
        p->Release();
    }
    if (mRenderState.images[11].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[11].mpResource);
        mRenderState.images[11].mpResource = 0;
        p->Release();
    }
    if (mRenderState.refs[0].mpObject) {
        IRefCountedObj* p = mRenderState.refs[0].mpObject;
        mRenderState.refs[0].mpObject = 0;
        p->Release();
    }
    if (mRenderState.images[3].mpResource) {
        AtomicRefCounter* p = static_cast<AtomicRefCounter*>(mRenderState.images[3].mpResource);
        mRenderState.images[3].mpResource = 0;
        p->Release();
    }
    if (mpIceLavaEffect.mpObject) {
        mpIceLavaEffect.mpObject->Stop(EA::Swarm::cIVisualEffect::kSoftTransition);
        if (mpIceLavaEffect.mpObject) {
            EA::Swarm::cIVisualEffect* p = mpIceLavaEffect.mpObject;
            mpIceLavaEffect.mpObject = 0;
            p->Release();
        }
    }
    SP::EffectsRenderer()->SetWaterScale(1.0f);
    if (mpShadowEffectsWorld.mpObject) {
        ((ObjectReference_00fbe4f0<EA::Swarm::cIVisualEffect>&)mpShadowEffectsWorld).clear();
        ((IEffectsManager*)SP::EffectsManager())->RemoveEffect(0x23541242);
    }
}

// @ 0x00fbe7d0
void cPlanetLike::Initialize()
{
    Vec2 range;

    ReadFloat(mpPlanetProps.mpObject, 0x257035a, mStateParms.mScatterParms.m1f8);
    ReadFloat(mpPlanetProps.mpObject, 0x2570386, mStateParms.mScatterParms.m1fc);
    ReadFloat(mpPlanetProps.mpObject, 0x2570391, mStateParms.mScatterParms.m200);
    ReadFloat(mpPlanetProps.mpObject, 0x257039b, mStateParms.mScatterParms.m204);
    ReadFloat(mpPlanetProps.mpObject, 0x25703a4, mStateParms.mScatterParms.m208);

    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703ad, (cSPVector3*)&mStateParms.mScatterParms.m21c);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703b9, (cSPVector3*)&mStateParms.mScatterParms.m228);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703c1, (cSPVector3*)&mStateParms.mScatterParms.m234);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703cc, (cSPVector3*)&mStateParms.mScatterParms.m240);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703d6, (cSPVector3*)&mStateParms.mScatterParms.m24c);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x25703e1, (cSPVector3*)&mStateParms.mScatterParms.m258);

    ReadFloat(mpPlanetProps.mpObject, 0x23227bd, mStateParms.m1ec);
    ReadFloat(mpPlanetProps.mpObject, 0x60ae1385, mStateParms.m1f0);
    ReadFloat(mpPlanetProps.mpObject, 0x1c387e7, mStateParms.m120);
    ReadFloat(mpPlanetProps.mpObject, 0x1c387f2, mStateParms.m124);

    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x87c2473f, (cSPVector3*)&mStateParms.mPlanetaryParms.mDayLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x7cb9e01a, (cSPVector3*)&mStateParms.mPlanetaryParms.mDuskLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0xdafa9ed3, (cSPVector3*)&mStateParms.mPlanetaryParms.mNightLightColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x1331b443, (cSPVector3*)&mStateParms.mPlanetaryParms.mDayShadowColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0xe5ac96bc, (cSPVector3*)&mStateParms.mPlanetaryParms.mDuskShadowColor);
    SP::GetPropertyAsVector3((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x1ce679bf, (cSPVector3*)&mStateParms.mPlanetaryParms.mNightShadowColor);
    SP::GetPropertyAsVector4((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x54b6d2b6, (cSPVector4*)&mStateParms.mPlanetaryParms.mDuskDawnStartEnd);
    SP::GetPropertyAsVector4((SP::cPropertyList const*)mpPlanetProps.mpObject, 0x31e1d79, (cSPVector4*)&mStateParms.mPlanetaryParms.mNightLightingTint);

    ReadFloat(mpPlanetProps.mpObject, 0xa14ad299, mStateParms.mPlanetaryParms.mNightLightingTint.w);

    if (SP::GetPropertyAsVector2((SP::cPropertyList const*)mpPlanetProps, 0x10ebd9e, (cSPVector2*)&range)) {
        mStateParms.mTexturingParms.mRange.x = range.x;
        mStateParms.mTexturingParms.mRange.y = range.y;
    }

    ReadFloat(mpPlanetProps.mpObject, 0x17eda5f, mStateParms.mTerrainParms.m148);
    ReadFloat(mpPlanetProps.mpObject, 0x17eda6b, mStateParms.mTerrainParms.m144);
    ReadFloat(mpPlanetProps.mpObject, 0x2c66e2c5, mStateParms.mTerrainParms.m14c);
    ReadFloat(mpPlanetProps.mpObject, 0x2c66e2c6, mStateParms.mTerrainParms.m150);
    ReadFloat(mpPlanetProps.mpObject, 0x58d751bc, mStateParms.mTerrainParms.m154);
    ReadFloat(mpPlanetProps.mpObject, 0x6b3936a8, mStateParms.m1e8);

    int count;
    Vec3* pVec3;
    Vec2* pVec2;
    for (int i = 0; i < 4; ++i) {
        if (GetPropertyAsVector3Array_006a0990(mpPlanetProps, gTerrainVector3ArrayIDs[i], &count, &pVec3))
            mStateParms.mTerrainParms.mFogElev[i].assign(pVec3, pVec3 + count);
    }

    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0xecdf0df2, &count, (cSPVector2**)&pVec2))
        mStateParms.mTerrainParms.mFogTime.assign(pVec2, pVec2 + count);
    if (GetPropertyAsVector3Array_006a0990(mpPlanetProps, 0x8e35c36e, &count, &pVec3))
        mStateParms.mTerrainParms.mFogAtmo.assign(pVec3, pVec3 + count);
    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0x57a0c0c2, &count, (cSPVector2**)&pVec2))
        mStateParms.mTerrainParms.mFogBias.assign(pVec2, pVec2 + count);
    if (SP::GetPropertyAsVector2Array_006a0920((SP::cPropertyList const*)mpPlanetProps, 0x7578caba, &count, (cSPVector2**)&pVec2))
        mStateParms.mTexturingParms.mTable.assign(pVec2, pVec2 + count);
}

// @ 0x00fbf1c0
void cPlanetLike::SetColorRampPoints(OwnedFloatVector values, OwnedVector3Vector points)
{
    if (mStateParms.mOutputParms.mRampEnabled) {
        mStateParms.mOutputParms.mRampColors.clear();
        for (int i = 0; i < (int)(points.mpEnd - points.mpBegin); ++i) {
            Vec3* v = &points.mpBegin[i];
            Vec3 sample;
            Vec3* p = TransformRampColor(&sample, *reinterpret_cast<const Vec3Copy*>(v),
                                         mStateParms.mOutputParms.mRampWeights[5],
                                         mStateParms.mOutputParms.mRampWeights[11]);
            mStateParms.mOutputParms.mRampColors.push_back(*p);
        }
        mStateParms.mOutputParms.mRampScalars = values;
        ExportRampTexture();
        ITerrainSphereRetail* sphere = mpTerrainSphere;
        sphere->mFaceRects[0].x0 = 0.0f;
        sphere->mFaceRects[1].x0 = 0.0f;
        sphere->mFaceRects[0].y0 = 0.0f;
        sphere->mFaceRects[0].x1 = 1.0f;
        sphere->mFaceRects[0].y1 = 1.0f;
        sphere->mFaceRects[1].y0 = 0.0f;
        sphere->mFaceRects[1].x1 = 1.0f;
        sphere->mFaceRects[1].y1 = 1.0f;
        for (int f = 2; f < 6; ++f) {
            sphere->mFaceRects[f].x0 = 0.0f;
            sphere->mFaceRects[f].y0 = 0.0f;
            sphere->mFaceRects[f].x1 = 1.0f;
            sphere->mFaceRects[f].y1 = 1.0f;
        }
    }
}

// the copy tail of GetRampScalars (inlined in retail)
static inline float* UninitCopy_00fbf3d0(float* first, float* last, float* dst)
{
    return static_cast<float*>(memcpy(dst, first, static_cast<unsigned>(reinterpret_cast<char*>(last) - reinterpret_cast<char*>(first)))) + (last - first);
}
struct C_004aa350_s00fbf3d0 { void FUN_004aa350(unsigned int, unsigned int); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00fbf3d0
FloatVector* cPlanetLike::GetRampScalars(FloatVector* out)
{
    int t1004 = (int)this;
    int t1005 = *(int*)((char*)t1004 + 668);
    int t1006 = t1005 - *(int*)((char*)t1004 + 664);
    t1005 = t1004 + 676;
    int t1009 = t1006 >> 2;
    t1006 = (int)out;
    ((C_004aa350_s00fbf3d0*)(hs_bind(t1006)))->FUN_004aa350(t1009, t1005);
    t1005 = *(int*)((char*)t1004 + 668);
    t1009 = *(int*)((char*)t1004 + 664);
    t1004 = *(int*)(char*)out;
    t1006 = t1005 - t1009;
    t1005 = (int)memcpy((void*)t1004, (const void*)t1009, t1006);
    t1009 = t1006 >> 2;
    t1004 = t1009 * 4;
    t1006 = t1005 + t1004;
    *(int*)((char*)out + 4) = t1006;
    t1005 = (int)out;
    return (FloatVector*)t1005;
}

// @ 0x00fbf430
RampVector cPlanetLike::GetRampColors(bool transformed)
{
    if (transformed) {
        RampVector result;
        for (int i = 0; i < RampColors().size(); ++i)
            result.push_back(InverseTransformRampPoint(RampColors()[i], mStateParms.mOutputParms.mRampWeights[5],
                                                       mStateParms.mOutputParms.mRampWeights[11], transformed));
        return result;
    }
    return RampColors();
}

// Slice-shaped stand-ins for 0x00fc03c0: the retail deep copy treats the 0x2ec block
// as a POD with a few out-of-line sub-record copies.  The typed src/game structs lay the
// same bytes out differently for the compiler, so mirror the slice's C++ shape here.
struct Vector2_s00fc03c0 { float x, y; };
template <class T> struct EastlVector_s00fc03c0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator0, mAllocator1;
    __forceinline EastlVector_s00fc03c0& operator=(const EastlVector_s00fc03c0& other)  // 0x00473b00
    {
        *(vector<Pair8, 4>*)this = *(const vector<Pair8, 4>*)&other;
        return *this;
    }
};
struct IRefCounted_s00fc03c0 { virtual void AddRef(); virtual void Release(); };
template <class T> struct AutoRefCount_s00fc03c0 {
    T* mpObject;
    AutoRefCount_s00fc03c0& operator=(T* p)
    {
        if (p != mpObject) {
            T* const pOld = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (pOld) pOld->Release();
        }
        return *this;
    }
};
struct TexturingParms_s00fc03c0 {
    EastlVector_s00fc03c0<Vector2_s00fc03c0> mTable;
    float m134, m138;
    TexturingParms_s00fc03c0& operator=(const TexturingParms_s00fc03c0& other)
    {
        mTable = other.mTable;
        m134 = other.m134;
        m138 = other.m138;
        return *this;
    }
};
struct PlanarDef_s00fc03c0 {
    uint32_t mData[0xa0 / 4];
    __forceinline PlanarDef_s00fc03c0& operator=(const PlanarDef_s00fc03c0& other)
    {
        *(PlanarDef*)this = *(const PlanarDef*)&other;
        return *this;
    }
};
struct StateOutputParms_s00fc03c0 {
    uint32_t mData[0x90 / 4];
    __forceinline StateOutputParms_s00fc03c0& operator=(const StateOutputParms_s00fc03c0& other)
    {
        *(StateOutputParms*)this = *(const StateOutputParms*)&other;
        return *this;
    }
};
struct StateParms_s00fc03c0 {
    struct PodBlock { uint32_t m[0x118 / 4]; } mPlanetaryParms;
    uint32_t m118, m11c;
    TexturingParms_s00fc03c0 mTexturingParms;
    PlanarDef_s00fc03c0 mTerrainParms;
    float m1dc, m1e0, m1e4, m1e8;
    AutoRefCount_s00fc03c0<IRefCounted_s00fc03c0> m1ec;
    TerrainRecord_s00fbab70 mScatterParms;
    StateOutputParms_s00fc03c0 mOutputParms;
    __forceinline StateParms_s00fc03c0& operator=(const StateParms_s00fc03c0& other)
    {
        mPlanetaryParms = other.mPlanetaryParms;
        m118 = other.m118;
        m11c = other.m11c;
        mTexturingParms = other.mTexturingParms;
        mTerrainParms = other.mTerrainParms;
        m1dc = other.m1dc;
        m1e0 = other.m1e0;
        m1e4 = other.m1e4;
        m1e8 = other.m1e8;
        m1ec = other.m1ec.mpObject;
        mScatterParms.Assign(other.mScatterParms);
        mOutputParms = other.mOutputParms;
        return *this;
    }
};
typedef char sizeof_check_StateParms_s00fc03c0[(sizeof(StateParms_s00fc03c0) == 0x2ec) ? 1 : -1];

// @ 0x00fc03c0
TerrainStateParms& TerrainStateParms::operator=(const TerrainStateParms& other)
{
    StateParms_s00fc03c0& self = *(StateParms_s00fc03c0*)this;
    const StateParms_s00fc03c0& src = *(const StateParms_s00fc03c0*)&other;
    self = src;
    return *this;
}

// @ 0x00fc04b0
void cPlanetLike::Reset(bool updateNow)
{
    mStateParms.mPlanetaryParms.m010 = 0.0f;
    mStateParms.mPlanetaryParms.mWaterHeight = 0.5f;
    mStateParms.mPlanetaryParms.m014 = 1.0f;
    mpMapSet->SetWaterHeight(0.0f);

    mStateParms.mOutputParms.mRampColors.clear();
    mStateParms.mOutputParms.mRampScalars.clearInline();

    mStateParms.mOutputParms.mPtA = kVector3Zero;
    mStateParms.mOutputParms.mPtB = kVector3Zero;
    mStateParms.mOutputParms.mRampEnabled = 0;
    mStateParms.mOutputParms.mRampWeights[0] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[1] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[2] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[3] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[4] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[5] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[6] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[7] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[8] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[9] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[10] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[11] = 1.0f;
    mStateParms.mOutputParms.mRampWeights[12] = 0.1f;
    mStateParms.mPlanetaryParms.mTerraformScore = 1.0f;
    mStateParms.mPlanetaryParms.mTerrainType = 0.5f;
    mStateParms.mPlanetaryParms.mDeadTerrainType = 0.5f;
    mStateParms.mPlanetaryParms.mTimeOfDay = 0.5f;
    mStateParms.mPlanetaryParms.mDayLightColor = Vec3Init(1.0f, 1.0f, 1.0f);
    mStateParms.mPlanetaryParms.mDayShadowColor = Vec3Init(0.3f, 0.3f, 0.3f);
    mStateParms.mPlanetaryParms.mDuskLightColor = Vec3Init(1.0f, 0.8f, 0.8f);
    mStateParms.mPlanetaryParms.mDuskShadowColor = Vec3Init(0.3f, 0.1f, 0.1f);
    mStateParms.mPlanetaryParms.mNightLightColor = Vec3Init(0.8f, 1.0f, 0.8f);
    mStateParms.mPlanetaryParms.mNightShadowColor = Vec3Init(0.1f, 0.3f, 0.1f);
    mStateParms.mPlanetaryParms.mDuskDawnStartEnd = Vec4Init(50.0f, 70.0f, 50.0f, 70.0f);
    mStateParms.mPlanetaryParms.mNightLightingTint = Vec4Init(0.6f, 0.6f, 2.0f, 0.0f);
    mStateParms.mPlanetaryParms.mSunDir = Vec3Init(0.0f, 1.0f, 0.0f);
    mStateParms.mPlanetaryParms.mSunMatrix = Matrix4(Matrix4::IdentityTag());
    mStateParms.mPlanetaryParms.mLightingStateID = 0;
    mStateParms.mPlanetaryParms.mLatitude = 0.5f;
    mStateParms.mPlanetaryParms.mLightRange[0] = Vec2Init(0.1f, 0.3f);
    mStateParms.mPlanetaryParms.mLightRange[1] = Vec2Init(0.3f, 0.7f);
    mStateParms.mPlanetaryParms.mLightRange[2] = Vec2Init(0.7f, 1.0f);
    mStateParms.mPlanetaryParms.mLightRange[3] = Vec2Init(0.0f, 0.3f);
    mStateParms.mPlanetaryParms.mLightRange[4] = Vec2Init(0.3f, 0.7f);
    mStateParms.mPlanetaryParms.mLightRange[5] = Vec2Init(0.7f, 1.0f);

    TerrainTransform xform;
    ((::XForm2*)&xform)->SetB((int)(&(mStateParms.mPlanetaryParms.mSunDir)), (int)(&(Vec3Init(0.0f, 0.0f, 1.0f))));
    ((::BasisM*)&xform)->Build((float*)&(mStateParms.mPlanetaryParms.mSunMatrix));

    mRenderState.m4fc = Vec4Init(0.5f, 0.5f, 0.5f, 0.5f);
    mStateParms.mTexturingParms.mRange.x = -1.0f;
    mStateParms.mTexturingParms.mRange.y = 1.0f;
    mStateParms.mTerrainParms.m144 = 5.0f;
    mStateParms.mTerrainParms.m148 = 67.0f;
    mStateParms.mTerrainParms.m14c = 0.01f;
    mStateParms.mTerrainParms.m150 = 0.01f;
    mStateParms.mTerrainParms.m154 = 100.0f;
    mStateParms.m1e8 = 25.0f;
    mStateParms.m1ec = 20.0f;
    mStateParms.m1f0 = 8.0f;
    mStateParms.mScatterParms.m1f8 = 300.0f;
    mStateParms.mScatterParms.m1fc = 1.35f;
    mStateParms.mScatterParms.m200 = 0.95f;
    mStateParms.mScatterParms.m204 = 1.0f;
    mStateParms.mScatterParms.m208 = 1.0f;
    mStateParms.mScatterParms.m21c = Vec3Init(0.01f, 0.01f, 0.01f);
    mStateParms.mScatterParms.m228 = Vec3Init(1.0f, 1.0f, 1.0f);
    mStateParms.mScatterParms.m234 = Vec3Init(0.4f, 0.5f, 0.7f);
    mStateParms.mScatterParms.m240 = Vec3Init(0.15f, 0.15f, 0.18f);
    mStateParms.mScatterParms.m24c = Vec3Init(-0.045f, -0.045f, -0.045f);
    mStateParms.mScatterParms.m258 = Vec3Init(0.1f, 0.1f, 0.1f);
    float minGradient;   // never initialized in the original: reads the stale 0.1f temp slot
    float maxGradient;
    mStateParms.m120 = 0.5f;
    mStateParms.m124 = 0.5f;

    SP::PropertyManager()->GetPropertyList(0xd985994c, 0x243ad2b, mpPlanetProps.AsPointer());
    Initialize();
    if (IsWorldFlagSet(2)) {
        SP::PropertyManager()->GetPropertyList(0x1726fe2, 0x243ad2b, mpTuningProps.AsPointer());
        ApplyTuning();
    }

    mRenderState.mpWaterPCA = gDefaultWaterPCA;
    if (mRenderState.mpWaterPCA.mpObject)
        mRenderState.mpWaterPCA.mpObject->mShaderDataPCATexture.mFramesPerSecond = mStateParms.m1ec;

    SP::cPropertyList* list = ((SP::cTerrainEditor*)SP::TerrainEditor())->mpLightingProps;
    if (list)
        list->AddRef();
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a103, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[0]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a10c, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[1]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a115, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[2]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a11d, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[3]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a125, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[4]);
    SP::GetPropertyAsVector2((SP::cPropertyList const*)list, 0x328a12f, (cSPVector2*)&mStateParms.mPlanetaryParms.mLightRange[5]);

    if (list) {
        const EA::Variant* prop;
        if (list->GetProperty(0x21126c2, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltLow = *static_cast<const EA::Variant*>(prop)->GetFloat();
        if (list->GetProperty(0x21126ce, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltMid = *static_cast<const EA::Variant*>(prop)->GetFloat();
        if (list->GetProperty(0x21126e3, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            mStateParms.mPlanetaryParms.mMaxAltHigh = *static_cast<const EA::Variant*>(prop)->GetFloat();
        if (list->GetProperty(0x228d235, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            minGradient = *static_cast<const EA::Variant*>(prop)->GetFloat();
        if (list->GetProperty(0x228d23f, &prop) && prop->mTypeId == EA::Variant::kTypeFloat)
            maxGradient = *static_cast<const EA::Variant*>(prop)->GetFloat();
    }
    ((cTerrainMapSet_s00f9_2500*)mpMapSet)->SetCliffGradients(minGradient, maxGradient);

    float t = mpMapSet->mRadius * 0.002f;
    if (t >= 1.0f)
        mpMapSet->SetMaxHeight((mStateParms.mPlanetaryParms.mMaxAltHigh - mStateParms.mPlanetaryParms.mMaxAltMid) * (t - 1.0f) + mStateParms.mPlanetaryParms.mMaxAltMid);
    else
        mpMapSet->SetMaxHeight((mStateParms.mPlanetaryParms.mMaxAltMid - mStateParms.mPlanetaryParms.mMaxAltLow) * t + mStateParms.mPlanetaryParms.mMaxAltLow);

    ResetRenderState();
    mRenderState.mAmbient = ComputeAmbient();
    mRenderState.m450 = 0.0f;
    SP::cTerrainMapSet* const& mapSet = mpMapSet;
    mRenderState.mMinCliffGradient = mapSet->mMinCliffGradient;
    mRenderState.mMaxCliffGradient = mapSet->mMaxCliffGradient;
    if (updateNow)
        ExportRampTexture();

    if (((IEffectsManager*)SP::EffectsManager())->GetEffect(0x23541242))
        mpShadowEffectsWorld = ((IEffectsManager*)SP::EffectsManager())->GetEffect(0x23541242);

    if (list)
        list->Release();
}

// @ 0x00fc0fe0
void ResetTerrainGlobals()
{
    {
        TerrainStateParms state;
        gCoreState = *state.Reset();
        state.DestroySubObjects();
    }

    {
        RenderState renderState;
        renderState.images[0].mpResource = 0;
        renderState.images[1].mpResource = 0;
        renderState.images[2].mpResource = 0;
        renderState.images[3].mpResource = 0;
        renderState.images[4].mpResource = 0;
        renderState.images[5].mpResource = 0;
        renderState.images[6].mpResource = 0;
        renderState.images[7].mpResource = 0;
        renderState.images[8].mpResource = 0;
        renderState.images[9].mpResource = 0;
        renderState.images[10].mpResource = 0;
        renderState.images[11].mpResource = 0;
        renderState.images[12].mpResource = 0;
        renderState.images[13].mpResource = 0;
        renderState.refs[0].mpObject = 0;
        renderState.refs[1].mpObject = 0;
        renderState.refs[2].mpObject = 0;
        renderState.refs[3].mpObject = 0;
        renderState.refs[4].mpObject = 0;
        renderState.refs[5].mpObject = 0;
        renderState.refs[6].mpObject = 0;
        renderState.mpWaterPCA.mpObject = 0;
        gTerrainPreset = renderState;
        renderState.ReleaseImages();
    }

    for (unsigned i = 0; i < 16; i++) {
        IRefCountedObj* p = gTerrainLayers[i].p;
        if (p) {
            gTerrainLayers[i].p = 0;
            p->Release();
        }
    }
    for (unsigned i = 0; i < 16; i++) {
        IRefCountedObj* p = gTerrainLayers2[i].p;
        if (p) {
            gTerrainLayers2[i].p = 0;
            p->Release();
        }
    }
}

// Defined __declspec(noinline) in TU (as in EASTL/vector.h and retail SPTerrainStateMgr.cpp)
// so VC9's intra-TU register-kill & mod-ref analysis proves BlendPhaseColorRow54c (0x00fb9ca0)
// preserves ecx for LookupAnimTintColor (0x00fb9500), and SampleTerrainRampColor (0x00fb8dd0) /
// EASTL vector helpers (0x00455660, 0x004b5ad0, 0x0050d4e0, 0x00473500) do not alias the
// opposite local vector or mutate the read-only source vector.
__declspec(noinline) void FloatVector::VectorPushBack(float* pos, const float* value)
{
    memcpy(pos, value, sizeof(float));
    mpBegin = pos;
    mpEnd = pos + 1;
    mpCapacity = pos + 2;
}
__declspec(noinline) FloatVector& FloatVector::operator=(const FloatVector& src)
{
    memcpy(mpBegin, src.mpBegin, static_cast<unsigned>(src.mpEnd - src.mpBegin) * sizeof(float));
    mpEnd = mpBegin + (src.mpEnd - src.mpBegin);
    return *this;
}
__declspec(noinline) void Vector3Vector::InsertRampValue(Vec3* pos, const Vec3* value)
{
    memcpy(pos, value, sizeof(Vec3));
    mpBegin = pos;
    mpEnd = pos + 1;
    mpCapacity = pos + 2;
}
__declspec(noinline) Vector3Vector& Vector3Vector::AssignRampColors(const Vector3Vector& src)
{
    memcpy(mpBegin, src.mpBegin, static_cast<unsigned>(src.mpEnd - src.mpBegin) * sizeof(Vec3));
    mpEnd = mpBegin + (src.mpEnd - src.mpBegin);
    return *this;
}
__declspec(noinline) void cPlanetLike::BlendPhaseColorRow54c(Vec4* out)
{
    out->x = mRenderState.f0d8;
    out->y = mRenderState.f0dc;
    out->z = mRenderState.f0e0;
    out->w = mRenderState.f138;
}
__declspec(noinline) Vec3* cPlanetLike::SampleTerrainRampColor(Vec3* out, float phase)
{
    float amb = ComputeAmbient();
    out->x = amb + phase;
    out->y = mRenderState.f0dc;
    out->z = mRenderState.f0e0;
    return out;
}

// @ 0x00fbee30
void cPlanetLike::RebuildColorRamp()
{
    {
        Vec4 sample;
        BlendPhaseColorRow50c((float*)&sample);
        mStateParms.mOutputParms.mPtA.x = sample.x;
        mStateParms.mOutputParms.mPtA.y = sample.y;
        mStateParms.mOutputParms.mPtA.z = sample.z;
        BlendPhaseColorRow54c(&sample);
        mStateParms.mOutputParms.mPtB.x = sample.x;
        mStateParms.mOutputParms.mPtB.y = sample.y;
        mStateParms.mOutputParms.mPtB.z = sample.z;
    }
    LookupAnimTintColor(1);
    mStateParms.mOutputParms.mColor280.x = mRenderState.f138;
    mStateParms.mOutputParms.mColor280.y = mRenderState.f13c;
    mStateParms.mOutputParms.mColor280.z = mRenderState.f140;
    UpdateLightColors(DAT_01471064, true);
    mStateParms.mOutputParms.mColor28c.x = mRenderState.f0d8;
    mStateParms.mOutputParms.mColor28c.y = mRenderState.f0dc;
    mStateParms.mOutputParms.mColor28c.z = mRenderState.f0e0;

    OwnedVector3Vector points;
    OwnedFloatVector scalars;

    {
        Vec3 base;
        base.x = kBaseSamplePointX;
        base.y = kBaseSamplePointY;
        base.z = kBaseSamplePointZ;

        for (int i = 0; i < 0x20; ++i) {
            Vec3 out;
            float t = static_cast<float>(i) * kInvThirtyOne;
            SampleTerrainRampColor(&out, 1.0f - t);
            float dx = base.x - out.x;
            float dy = base.y - out.y;
            float dz = base.z - out.z;
            float dist = static_cast<float>(sqrt(dx * dx + dy * dy + dz * dz));
            if (mStateParms.mOutputParms.mRampWeights[12] < dist) {
                scalars.push_back(t);
                points.push_back_ramp(out);
                base = out;
            }
        }
    }

    if (scalars.size() == 0) {
        {
            float zero = 0.0f;
            scalars.push_back(zero);
        }
        {
            Vec3 tmp;
            Vec3* p = SampleTerrainRampColor(&tmp, 1.0f);
            points.push_back_ramp(*p);
        }
        {
            float one = 1.0f;
            scalars.push_back(one);
        }
        {
            Vec3 tmp;
            Vec3* p = SampleTerrainRampColor(&tmp, 0.0f);
            points.push_back_ramp(*p);
        }
    }

    mStateParms.mOutputParms.mRampScalars = scalars;
    mStateParms.mOutputParms.mRampColors.AssignRampColors(points);
}

// globals this file uses, with the values the game starts with
AutoRef gTerrainLayers[16];  // 0x016d6d30
AutoRef gTerrainLayers2[16]; // 0x016d6d70
AutoRef gTerrainRefD;        // 0x016d6974
AutoRef gTerrainRefDefault;  // 0x016d698c
AutoRef gTerrainRefA;        // 0x016d6990
AutoRef gTerrainRefB;        // 0x016d6994
AutoRef gTerrainRefC;        // 0x016d6998
ImageRef g16d6a78;  // 0x016d6a78
ImageRef g16d6a7c;  // 0x016d6a7c
ImageRef g16d6a80;  // 0x016d6a80
ImageRef g16d6a8c;  // 0x016d6a8c
ImageRef g16d6a90;  // 0x016d6a90
ImageRef g16d6a94;  // 0x016d6a94
ImageRef g16d6aa0;  // 0x016d6aa0
ImageRef g16d6aa8;  // 0x016d6aa8
AutoRef g16d6ab0;  // 0x016d6ab0
AutoRef g16d6ab4;  // 0x016d6ab4
AutoRef g16d6ab8;  // 0x016d6ab8
AutoRef g16d6abc;  // 0x016d6abc
AutoRef g16d6ac0;  // 0x016d6ac0
AutoRef g16d6ac4;  // 0x016d6ac4
AutoRef g16d6ac8;  // 0x016d6ac8
AutoRef g16d6acc;  // 0x016d6acc
ImageRef g16d6a84;  // 0x016d6a84
ImageRef g16d6a88;  // 0x016d6a88
ImageRef g16d6a98;  // 0x016d6a98
ImageRef g16d6a9c;  // 0x016d6a9c
ImageRef g16d6aa4;  // 0x016d6aa4

// Vector2Array::DoAssign copies the pairs as two words each.
struct Pair_s00fbdf80 { int a, b; };
template <typename T>
struct PairIter_s00fbdf80 {
    T* mIterator;
    PairIter_s00fbdf80() {}
    explicit PairIter_s00fbdf80(T* x) : mIterator(x) {}
    T* base() const { return mIterator; }
};
struct FalseType_s00fbdf80 {};
template <typename T> struct HasTrivialCopy_s00fbdf80 : public FalseType_s00fbdf80 {};
typedef HasTrivialCopy_s00fbdf80<Pair_s00fbdf80> NotTrivial_s00fbdf80;
struct P8;
P8** Shift8Out(P8**, P8*, P8*, P8*);                                        // 0x00479c00
typedef void (__cdecl* UninitCopy_s00fbdf80)(PairIter_s00fbdf80<Pair_s00fbdf80>*, PairIter_s00fbdf80<const Pair_s00fbdf80>, PairIter_s00fbdf80<const Pair_s00fbdf80>, PairIter_s00fbdf80<Pair_s00fbdf80>, NotTrivial_s00fbdf80);
struct PairVector_s00fbdf80 {
    Pair_s00fbdf80* FUN_00476340(unsigned n, const Pair_s00fbdf80* first, const Pair_s00fbdf80* last);   // 0x00476340
};
__forceinline Pair_s00fbdf80* CopyPairs_s00fbdf80(const Pair_s00fbdf80* first, const Pair_s00fbdf80* last, Pair_s00fbdf80* result) {
    for (; first != last; ++first, ++result)
        *result = *first;
    return result;
}

__forceinline Pair_s00fbdf80* UninitializedCopyPairs_s00fbdf80(const Pair_s00fbdf80* first, const Pair_s00fbdf80* last, Pair_s00fbdf80* result) {
    PairIter_s00fbdf80<Pair_s00fbdf80> i;
    ((UninitCopy_s00fbdf80)Shift8Out)(&i,
        PairIter_s00fbdf80<const Pair_s00fbdf80>(first), PairIter_s00fbdf80<const Pair_s00fbdf80>(last),
        PairIter_s00fbdf80<Pair_s00fbdf80>(result), NotTrivial_s00fbdf80());
    return i.base();
}

// @ 0x00fbdf80
__declspec(noinline) void Vector2Array::DoAssign(Vec2* first, Vec2* last, AssignTag)
{
    const Pair_s00fbdf80* src = (const Pair_s00fbdf80*)first;
    const Pair_s00fbdf80* srcEnd = (const Pair_s00fbdf80*)last;
    const unsigned n = (unsigned)(srcEnd - src);
    if (n > (unsigned)(mpCapacity - mpBegin)) {
        Vec2* const pNewData = (Vec2*)((PairVector_s00fbdf80*)this)->FUN_00476340(n, src, srcEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
    } else if (n <= (unsigned)(mpEnd - mpBegin)) {
        mpEnd = (Vec2*)CopyPairs_s00fbdf80(src, srcEnd, (Pair_s00fbdf80*)mpBegin);
    } else {
        const Pair_s00fbdf80* position = src + (mpEnd - mpBegin);
        CopyPairs_s00fbdf80(src, position, (Pair_s00fbdf80*)mpBegin);
        mpEnd = (Vec2*)UninitializedCopyPairs_s00fbdf80(position, srcEnd, (Pair_s00fbdf80*)mpEnd);
    }
}
