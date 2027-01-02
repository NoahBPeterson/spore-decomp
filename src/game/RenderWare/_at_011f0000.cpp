// src/game/RenderWare/_at_011f0000.cpp -- RenderWare 4 D3D9 graphics (rw::graphics), functions near 0x011f0000.
// Moved from match/slices/s011f0840, s011f3130, s011f3f20, s011f4e90, s011f5630, s011f5db0, s011f7c70, s011f8bc0,
// s011f3450 and s011a8a70; each function keeps its '// @ 0xVA' marker.
#include "game/types.h"
#include <string.h>
#include "rw/graphics/D3D9AdapterInfo.h"
#include "_D3DCAPS9.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/Shader.h"
#include "rw/graphics/CompiledState.h"
#include "rw/graphics/VertexBuffer.h"
struct EmbeddedStateView;
struct RasterThing;
unsigned int EmbeddedStateFixup(EmbeddedStateView *, RasterThing *);
struct Mat4;
Mat4 * Matrix44Invert(Mat4 *, Mat4 const *);
extern float const kOne;
extern float g_colorActive[4];
extern "C" void* g_vertexDescriptor;
extern unsigned int g_softStateUpdated;
struct IDirect3DDevice9;
struct Light_s011f9b10;
struct Matrix44_s011f9b10;
struct __declspec(align(16)) Mat4;
extern IDirect3DDevice9* g_d3dDevice;          // 0x016f89d0
extern void* g_d3d9;                           // 0x016f89c8
extern void* gpActiveCamera;                   // 0x016fa5b8
extern float* g_transform;                     // 0x016f85ac  Matrix44Affine
extern int g_transformType;                    // 0x016f8b50
extern void* gBoundVertexShader;               // 0x016f6564
extern "C" void* g_16f6568;                    // 0x016f6568
extern unsigned char g_uvMapping[];            // 0x016f85b4
extern void* g_rasterShadow[];                 // 0x016f5c58
extern unsigned int g_softStateDelta;          // 0x016f8af8
extern unsigned int g_rasterDelta;             // 0x016f8b00
extern int gCurIndexBuffer;                    // 0x016f8afc
extern unsigned int g_shaderDirty[];           // 0x016f89f8  bitmap of live state ids
extern unsigned int g_samplerDelta[];          // 0x016f8cb0
extern int g_samplerShadow[];                  // 0x016f8d08
extern unsigned int g_D3D9DepthStencilFormat;  // 0x016f8bc4
extern float g_spClipMatrixB[16];              // 0x016f8be0
extern void* g_stateTable[];                   // 0x016f65a8
extern float g_view[16];                       // 0x016f8b10
extern float g_worldT[16];                     // 0x016f8c70
extern float g_proj[16];                       // 0x016f90d0
extern float kColourScale;                     // 0x013f2100
Light_s011f9b10* g_activeLights[8];            // 0x016f656c
Matrix44_s011f9b10* g_transposedTransform;     // 0x016f8cf4
extern "C" unsigned char* g_16f9138;
void GlobalState_D3D9Sync();
int f011f9920(void *, unsigned int, unsigned int, unsigned int);
void ActiveStateSetBlendConstant(unsigned int);
void ActiveStateSetSkinConstants(unsigned int);
void ActiveStateSetBoolConstants(unsigned int, unsigned int);
void ActiveStateSetTransformConstantA(unsigned int, unsigned int, int);
void ActiveStateSetTransposedTransform(unsigned int, unsigned int, int);
void ActiveStateSetTransposedTransformB(unsigned int, unsigned int, int);
void ActiveStateSetTransformConstantB(unsigned int, unsigned int, int);
void ActiveStateSetTransformConstantC(unsigned int, unsigned int, int);
void ActiveStateSetLiveTransform(unsigned int, unsigned int, int);
void ActiveStateSetCachedMatrixC70(unsigned int, unsigned int, int);
void ActiveStateSetTransposedMatrixA(unsigned int, unsigned int, int);
void ActiveStateSetTransposedMatrixB(unsigned int, unsigned int, int);
void ActiveStateSetCachedMatrixBE0(unsigned int, unsigned int, int);
void ActiveStateSetMatrixA5B8(unsigned int, unsigned int, int);
void SetWorldViewProjFromGlobal(unsigned int, unsigned int, int);
void SetWorldViewProjT(unsigned int, unsigned int, int);
void SetWorldViewProj(unsigned int, unsigned int, int);
void SetLightPos(unsigned int, unsigned int, int);
void SetLightColor(unsigned int, unsigned int, int);
void SetLightDir2(unsigned int, unsigned int, int);
void SetLightRange(unsigned int, unsigned int, int);
void SetWorldMatrixRow3(unsigned int, unsigned int, int);
void SetWorldMatrixRows23(unsigned int, unsigned int, int);
void SetAmbientColor(unsigned int, unsigned int, int);
void SetPointSize(unsigned int, unsigned int, int);
void SetTimeSeconds(unsigned int, unsigned int, int);
void SetTimeMod(unsigned int, unsigned int, int);
void ResolveTwo(unsigned int, void *);
void UnresolveTwo(unsigned int, void *);
struct Shader_s011f3f20;
Shader_s011f3f20 * GetDefaultShader();
void RemoveShader(unsigned int);

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef signed   int   i32;

// ---- 0x011f0840: ActiveState::Initialize ---------------------------------------------------------
#pragma intrinsic(memset)
namespace rw { namespace graphics {

struct RwRGBRealTag_s011f0840  { float red, green, blue; };
struct RwRGBARealTag_s011f0840 { float red, green, blue, alpha; };
struct Matrix44Affine_s011f0840 { u32 m[16]; };

struct PresentParams { u32 m_words[0xe]; };

// ------------------------------------------------------------------ ActiveState_s011f0840
// Software mirror of the D3D9 device state.  Addresses are the dev-PDB pdb_globals addresses.
class ActiveState_s011f0840 {
public:
  static int  Initialize(void);                            // 0x011f0840
  static void Reset(void);                                 // 0x011f0fc0
  static void FindLights(void);                            // 0x011f1130
  static void CheckUVMapping(void);                        // 0x011f1210
  static void SetTexture(u32 stage, const Raster* raster); // 0x011f1280

  static u32  m_windowHandle;                 // 0x016f658c
  static PresentParams m_presentParams;       // 0x016f8b9c

  static const Mat4* m_inverseNormalizedTransform; // 0x016f9114

  static u32  m_colorIsWhite;                 // 0x016f89c4
  static u32  m_ambientIsBlack;               // 0x016f89d4
  static RwRGBARealTag_s011f0840 m_ambient;             // 0x016f5c40

  static int  m_numLights;                    // 0x016f90c4
  static u32  m_lightsArray1[9];              // 0x016f8934
  static u32  m_lightsArray2[9];              // 0x016f8958
  static u32  m_lightsArray3[9];              // 0x016f897c
  static u32  m_lightsArray4[9];              // 0x016f89a0


  static u32  m_UVUsed;                       // 0x016f5c50
  static u8   m_numUsedUV;                    // 0x016f9134

  static u32  m_renderStateShadow[210];       // 0x016f85c8

  static int  m_fogType;                      // 0x016f90c0
  static RwRGBRealTag_s011f0840 m_fogColor;             // 0x016f9168
  static float m_fogStartDensity;             // 0x016f5c54
  static float m_fogEnd;                      // 0x016f8d00

  static u32  m_textureStageStateShadow[17][33];  // 0x016f5ca0

  static int  m_primitiveType;                // 0x016f85a8

  // Members the initialiser clears that the other functions never name (names: dev PDB where it has one).
  static const void* m_pixelShader;           // 0x016f89cc
  static u32  m_renderStateDelta[7];          // 0x016f89d8
  static u32  m_paletteDelta;                 // 0x016f85b0
  static u32  m_textureStageStateDelta[17];   // 0x016f8b58
  static u32  m_unk16f8cf8;                   // 0x016f8cf8
  static u32  m_shaderFlags;                  // 0x016f8cfc
  static const void* m_unk16f9118;            // 0x016f9118
  static const void* m_unk16f911c;            // 0x016f911c
  static const void* m_paletteShadow;         // 0x016f9130
  static u32  m_unk16f9138[6][2];               // 0x016f9138
  static float m_ones16f8c20[4];              // 0x016f8c20
  static float m_zeros16f8c30[12];            // 0x016f8c30

  static u32  m_vertexShaderBound;            // 0x016f89dc
  static u32  m_pixelShaderBound;             // 0x016f89e4
  static u32  m_vertexShaderPtr;              // 0x016f89e0
  static u32  m_pixelShaderPtr;               // 0x016f89e8
};

}} // namespace rw::graphics
using namespace rw::graphics;

extern "C" u32 g_lightsArray[];                  // 0x016f8910
// ---- globals this file defines
extern Raster* g_defaultZBufferRaster;          // 0x015d083c Device::m_defaultZBufferRaster
struct RenderTargetShadow { u32 flags; void* raster; };
extern "C" { RenderTargetShadow g_16f9174[4]; }   // 0x016f9174
extern "C" void* g_16f9194;
struct D3DVIEWPORT9 { u32 X, Y, Width, Height; float MinZ, MaxZ; };
extern D3DVIEWPORT9 g_savedViewport;    // 0x016f9198 ActiveState::m_viewport
extern const float* g_inverseTransform;          // 0x016f9120
#define g_cachedInverse (*(Mat4**)&g_inverseTransform)
namespace rw { namespace graphics {
u32 ActiveState_s011f0840::m_windowHandle;   // 0x016f658c
PresentParams ActiveState_s011f0840::m_presentParams;   // 0x016f8b9c
const Mat4* ActiveState_s011f0840::m_inverseNormalizedTransform;   // 0x016f9114
u32 ActiveState_s011f0840::m_colorIsWhite;   // 0x016f89c4
u32 ActiveState_s011f0840::m_ambientIsBlack;   // 0x016f89d4
RwRGBARealTag_s011f0840 ActiveState_s011f0840::m_ambient;   // 0x016f5c40
int ActiveState_s011f0840::m_numLights;   // 0x016f90c4
u32 ActiveState_s011f0840::m_lightsArray1[9];   // 0x016f8934
u32 ActiveState_s011f0840::m_lightsArray2[9];   // 0x016f8958
u32 ActiveState_s011f0840::m_lightsArray3[9];   // 0x016f897c
u32 ActiveState_s011f0840::m_lightsArray4[9];   // 0x016f89a0
u32 ActiveState_s011f0840::m_UVUsed;   // 0x016f5c50
u8 ActiveState_s011f0840::m_numUsedUV;   // 0x016f9134
u32 ActiveState_s011f0840::m_renderStateShadow[210];   // 0x016f85c8
int ActiveState_s011f0840::m_fogType;   // 0x016f90c0
RwRGBRealTag_s011f0840 ActiveState_s011f0840::m_fogColor;   // 0x016f9168
float ActiveState_s011f0840::m_fogStartDensity;   // 0x016f5c54
float ActiveState_s011f0840::m_fogEnd;   // 0x016f8d00
u32 ActiveState_s011f0840::m_textureStageStateShadow[17][33];   // 0x016f5ca0
int ActiveState_s011f0840::m_primitiveType;   // 0x016f85a8
const void* ActiveState_s011f0840::m_pixelShader;   // 0x016f89cc
u32 ActiveState_s011f0840::m_renderStateDelta[7];   // 0x016f89d8
u32 ActiveState_s011f0840::m_paletteDelta;   // 0x016f85b0
u32 ActiveState_s011f0840::m_textureStageStateDelta[17];   // 0x016f8b58
u32 ActiveState_s011f0840::m_unk16f8cf8;   // 0x016f8cf8
u32 ActiveState_s011f0840::m_shaderFlags;   // 0x016f8cfc
const void* ActiveState_s011f0840::m_unk16f9118;   // 0x016f9118
const void* ActiveState_s011f0840::m_unk16f911c;   // 0x016f911c
const void* ActiveState_s011f0840::m_paletteShadow;   // 0x016f9130
float ActiveState_s011f0840::m_ones16f8c20[4];   // 0x016f8c20
float ActiveState_s011f0840::m_zeros16f8c30[12];   // 0x016f8c30
}} // namespace rw::graphics
__declspec(align(16)) float g_view[16];     // 0x016f8b10
__declspec(align(16)) float g_worldT[16];   // 0x016f8c70

static __forceinline void SetIdentity(float* m)
{
  m[1] = m[2] = m[3] = m[4] = m[6] = m[7] = m[8] = m[9] = m[11] = m[12] = m[13] = m[14] = 0.0f;
  m[0] = m[5] = m[10] = m[15] = 1.0f;
}

// ===================================================================================
//  rw::graphics::ActiveState_s011f0840::Initialize -- 0x011f0840
//
//  Zero/definite-initialise the whole ActiveState_s011f0840 mirror: the D3DPRESENT_PARAMETERS, the
//  transform / colour / ambient / light / UV / fog state and the per-stage render, texture-stage
//  and sampler state shadows, then return 1.
// @ 0x011f0840
// ===================================================================================
int ActiveState_s011f0840::Initialize(void) {
  g_d3d9 = 0;
  m_windowHandle = 0;
  memset(&m_presentParams, 0, sizeof(m_presentParams));
  g_d3dDevice = 0;
  m_unk16f9118 = 0;
  m_unk16f911c = 0;
  gCurIndexBuffer = 0;
  for (u32 i = 0; i < 6; i++)
  {
    m_unk16f9138[i][0] = 0;
    m_unk16f9138[i][1] = 0;
  }
  g_transformType = 0;
  g_transform = 0;
  g_transposedTransform = 0;
  g_cachedInverse = 0;
  m_inverseNormalizedTransform = 0;
  SetIdentity(g_view);
  SetIdentity(g_proj);
  SetIdentity(g_spClipMatrixB);
  SetIdentity(g_worldT);
  for (u32 i = 0; i < 4; i++)
  {
    g_16f9174[i].flags = 0;
    g_16f9174[i].raster = 0;
  }
  g_16f9194 = 0;
  g_savedViewport.X = g_savedViewport.Y = g_savedViewport.Width = g_savedViewport.Height = 0;
  g_savedViewport.MinZ = g_savedViewport.MaxZ = 0.0f;
  gBoundVertexShader = g_16f6568 = 0;
  m_pixelShader = 0;
  m_shaderFlags = 0;
  g_colorActive[0] = g_colorActive[1] = g_colorActive[2] = g_colorActive[3] = 1.0f;
  m_colorIsWhite = 1;
  m_ambient.red = m_ambient.green = m_ambient.blue = 0.0f;
  m_ambient.alpha = 1.0f;
  m_ambientIsBlack = 1;
  g_softStateUpdated = 0;
  g_softStateDelta = 0;
  for (u32 i = 0; i < 7; i++)
  {
    m_renderStateDelta[i] = 0;
  }
  memset(g_shaderDirty, 0, 0x40 * sizeof(u32));
  memset(g_stateTable, 0, 0x800 * sizeof(void*));
  m_paletteDelta = 0;
  g_rasterDelta = 0;
  for (u32 i = 0; i < 17; i++)
  {
    g_samplerDelta[i] = 0;
  }
  for (u32 i = 0; i < 17; i++)
  {
    m_textureStageStateDelta[i] = 0;
  }
  memset(m_renderStateShadow, 0, sizeof(m_renderStateShadow));
  m_paletteShadow = 0;
  for (u32 i = 0; i < 17; i++)
  {
    g_rasterShadow[i] = 0;
  }
  memset(g_samplerShadow, 0, 17 * 14 * sizeof(int));
  memset(m_textureStageStateShadow, 0, sizeof(m_textureStageStateShadow));
  m_numLights = 0;
  g_lightsArray[0] = m_lightsArray1[0] = m_lightsArray2[0] = m_lightsArray3[0] = m_lightsArray4[0] = 0;
  for (u32 i = 0; i < 8; i++)
  {
    g_activeLights[i] = 0;
    g_lightsArray[i + 1] = 0;
    m_lightsArray1[i + 1] = 0;
    m_lightsArray2[i + 1] = 0;
    m_lightsArray3[i + 1] = 0;
    m_lightsArray4[i + 1] = 0;
  }
  m_unk16f8cf8 = 0;
  m_numUsedUV = 0;
  m_UVUsed = 0;
  for (u32 i = 0; i < 17; i++)
  {
    g_uvMapping[i] = 0;
  }
  m_fogType = 0;
  m_fogColor.red = m_fogColor.green = m_fogColor.blue = 1.0f;
  m_fogStartDensity = 0.0f;
  m_fogEnd = 1.0f;
  m_ones16f8c20[0] = m_ones16f8c20[1] = m_ones16f8c20[2] = m_ones16f8c20[3] = 1.0f;
  m_zeros16f8c30[0] = m_zeros16f8c30[1] = m_zeros16f8c30[2] = m_zeros16f8c30[3] = 0.0f;
  m_zeros16f8c30[4] = m_zeros16f8c30[5] = m_zeros16f8c30[6] = m_zeros16f8c30[7] = 0.0f;
  m_zeros16f8c30[8] = m_zeros16f8c30[9] = m_zeros16f8c30[10] = m_zeros16f8c30[11] = 0.0f;
  m_primitiveType = 0xffffffff;
  g_vertexDescriptor = 0;
  return 1;
}

// ---- 0x011f12e0: SetTexture without the shadow compare ---------------------------------------


// IDirect3DDevice9::SetTexture, called through the device's vtable.
static void DeviceSetTexture(void* device, u32 stage, void* texture) {
  typedef void (__stdcall *Fn)(void*, u32, void*);
  Fn fn = *(Fn*)(*(u32*)device + 0x104);
  fn(device, stage, texture);
}

// ===================================================================================
//  FUN_011f12e0 -- 0x011f12e0 (SetTexture without the shadow compare)
// @ 0x011f12e0
// ===================================================================================
void FUN_011f12e0(u32 stage, const rw::graphics::Raster* raster) {
  g_softStateUpdated |= 0x400000;
  if (raster != 0)
    DeviceSetTexture(g_d3dDevice, stage, raster->m_d3dTexture);
  else
    DeviceSetTexture(g_d3dDevice, stage, 0);
  g_rasterShadow[stage] = (void*)raster;
}

// ---- 0x011f3450: VertexDescriptor release ----------------------------------------------------
extern "C" void __cdecl FUN_011f2d20(...);

// ---- 0x011f38e0 .. 0x011f39b0: render-target state ---------------------------------------------
extern Raster* g_defaultCameraRaster;   // 0x015d0838 Device::m_defaultCameraRaster
struct VBi { u32 FUN_011f3620(u32, u32, u32); void FUN_011f38f0(int, u32); };

// ===================================================================================
//  FUN_011f38e0 @ 0x011f38e0
// @ 0x011f38e0
// ===================================================================================
u32 FUN_011f38e0(void)
{
  gpActiveCamera = 0;
  return 1;
}

// ===================================================================================
//  FUN_011f38f0 @ 0x011f38f0 -- store a render-target pointer (ECX = this)
// @ 0x011f38f0
// ===================================================================================
void VBi::FUN_011f38f0(int index, u32 value)
{
  *(u32*)((char*)this + 0x40 + index * 4) = value;
}

// ===================================================================================
//  FUN_011f3900 @ 0x011f3900 -- release all render targets + depth-stencil
// @ 0x011f3900
// ===================================================================================
void FUN_011f3900(void)
{
  int i = 0;
  for (u32 offset = 0; offset < sizeof(g_16f9174); offset += sizeof(g_16f9174[0]), ++i) {
    if (g_16f9174[i].raster != 0) {
      if (offset != 0) {
        void* dev = g_d3dDevice;
        (*(void(__stdcall**)(void*, u32, u32))(*(u32*)dev + 0x94))(dev, (u32)i, 0);
      }
      if ((g_16f9174[i].flags & 9) == 9) {
        void* rt = g_16f9174[i].raster;
        (*(void(__stdcall**)(void*))(*(u32*)rt + 8))(rt);
      }
      g_16f9174[i].raster = 0;
    }
  }

  if (g_16f9194 != 0) {
    void* dev = g_d3dDevice;
    (*(void(__stdcall**)(void*, u32))(*(u32*)dev + 0x9c))(dev, 0);
    g_16f9194 = 0;
  }
}

// ===================================================================================
//  FUN_011f3990 @ 0x011f3990 -- reset the render-target shadows to the device defaults
// @ 0x011f3990
// ===================================================================================
void FUN_011f3990(void)
{
  g_16f9174[0].raster =
      *(void**)((char*)g_defaultCameraRaster + 8);
  g_16f9194 =
      *(void**)((char*)g_defaultZBufferRaster + 8);
}

// The D3D surfaces and textures a render target is made of.
struct DeviceResource
{
  virtual long __stdcall QueryInterface(const void*, void**) = 0;
  virtual u32 __stdcall AddRef() = 0;
  virtual u32 __stdcall Release() = 0;
};
struct DeviceTexture
{
#define V1(n) virtual long __stdcall n() = 0;
  V1(m00) V1(m01) V1(m02) V1(m03) V1(m04) V1(m05) V1(m06) V1(m07) V1(m08)
  V1(m09) V1(m10) V1(m11) V1(m12) V1(m13) V1(m14) V1(m15) V1(m16) V1(m17)
#undef V1
  virtual long __stdcall GetSurfaceLevel(u32 level, DeviceResource** surface) = 0;   // +0x48
};
struct DeviceCubeTexture
{
#define V1(n) virtual long __stdcall n() = 0;
  V1(m00) V1(m01) V1(m02) V1(m03) V1(m04) V1(m05) V1(m06) V1(m07) V1(m08)
  V1(m09) V1(m10) V1(m11) V1(m12) V1(m13) V1(m14) V1(m15) V1(m16) V1(m17)
#undef V1
  virtual long __stdcall GetCubeMapSurface(u32 face, u32 level, DeviceResource** surface) = 0;   // +0x48
};
struct RenderRaster
{
  u32   mDescriptor;   // +0x00
  u32   mFlags;        // +0x04
  void* mResource;     // +0x08
  u8    mPad[6];
  u8    mFace;         // +0x12
};
struct RenderCamera
{
  u8            mPad[0x40];
  RenderRaster* mTargets[4];    // +0x40
  RenderRaster* mDepthStencil;  // +0x50
};

// Level 0 of a texture, or of one face of a cube texture.
__forceinline DeviceResource* TextureSurface(void* texture, const RenderRaster* raster, u32 flags)
{
  DeviceResource* surface;
  if ((flags & 0x1000) != 0)
    ((DeviceCubeTexture*)texture)->GetCubeMapSurface(raster->mFace, 0, &surface);
  else
    ((DeviceTexture*)texture)->GetSurfaceLevel(0, &surface);
  return surface;
}

// ===================================================================================
//  FUN_011f39b0 @ 0x011f39b0 -- push render targets + depth-stencil (ECX = this)
// @ 0x011f39b0
// ===================================================================================
void __fastcall FUN_011f39b0(int par)
{
  RenderCamera* const camera = (RenderCamera*)par;
  for (u32 i = 0; i < 4; ++i) {
    RenderRaster* const raster = camera->mTargets[i];
    DeviceResource* surface = 0;
    u32 flags = 1;
    if (raster != 0) {
      flags = raster->mFlags;
      if ((flags & 9) == 9) {
        if (raster->mResource != 0)
          surface = TextureSurface(raster->mResource, raster, flags);
      } else
        surface = (DeviceResource*)raster->mResource;
    }
    void* const current = g_16f9174[i].raster;
    if (current != surface) {
      if ((g_16f9174[i].flags & 9) == 9)
        ((DeviceResource*)current)->Release();
      (*(void(__stdcall**)(void*, u32, void*))(*(u32*)g_d3dDevice + 0x94))(g_d3dDevice, i, surface);
      g_16f9174[i].flags = flags;
      g_16f9174[i].raster = surface;
    } else {
      if ((flags & 9) == 9)
        surface->Release();
    }
  }
  DeviceResource* depth = 0;
  if (camera->mDepthStencil != 0)
    depth = (DeviceResource*)camera->mDepthStencil->mResource;
  if (g_16f9194 != depth) {
    (*(void(__stdcall**)(void*, void*))(*(u32*)g_d3dDevice + 0x9c))(g_d3dDevice, depth);
    g_16f9194 = depth;
  }
}

// ---- 0x011f3ab0 .. 0x011f3d40: camera / viewport helpers -------------------------------------------
struct Camera_s011f3f20 {
    float  m_transform[16];   // +0x00
    void*  m_raster[4];       // +0x40
    void*  m_zbuffer;         // +0x50
    float  m_viewOffset[2];   // +0x54
    float  m_viewWindow[2];   // +0x5c
    float  m_recipViewWindow[2]; // +0x64
    i32    m_projectionType;  // +0x6c
    float  m_nearPlane;       // +0x70
    float  m_farPlane;        // +0x74
    D3DVIEWPORT9 m_viewport;  // +0x78
    void*  m_window;          // +0x90
    u32    m_stencilClear;    // +0x94

    void GetViewMatrix(float* view) const;      // 0x011f3ab0
    int Clear(const float* color, u32 what);   // 0x011f3d40
    int Check();
};


#include <xmmintrin.h>
struct __declspec(align(16)) Row_s011f3ab0
{
    __m128 m;
    Row_s011f3ab0() {}
    explicit Row_s011f3ab0(const __m128& v) : m(v) {}
};
template <int Lanes>
static __forceinline Row_s011f3ab0 Shuffle_s011f3ab0(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    Row_s011f3ab0 result;
    result.m = _mm_shuffle_ps(a.m, b.m, Lanes);
    return result;
}
// Writes one lane of a row from lane From of another row; the other three stay.
template <int From>
static __forceinline void SetX_s011f3ab0(Row_s011f3ab0& row, const Row_s011f3ab0& from)
{
    row = Shuffle_s011f3ab0<_MM_SHUFFLE(3, 2, 0, 2)>(Shuffle_s011f3ab0<_MM_SHUFFLE(From, From, 1, 1)>(row, from), row);
}
template <int From>
static __forceinline void SetY_s011f3ab0(Row_s011f3ab0& row, const Row_s011f3ab0& from)
{
    row = Shuffle_s011f3ab0<_MM_SHUFFLE(3, 2, 2, 0)>(Shuffle_s011f3ab0<_MM_SHUFFLE(From, From, 0, 0)>(row, from), row);
}
template <int From>
static __forceinline void SetZ_s011f3ab0(Row_s011f3ab0& row, const Row_s011f3ab0& from)
{
    row = Shuffle_s011f3ab0<_MM_SHUFFLE(0, 2, 1, 0)>(row, Shuffle_s011f3ab0<_MM_SHUFFLE(From, From, 3, 3)>(row, from));
}
// The dot product of the first three lanes, in every lane.
static __forceinline Row_s011f3ab0 Dot3_s011f3ab0(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    const __m128 product = _mm_mul_ps(a.m, b.m);
    const __m128 yz = _mm_add_ps(_mm_shuffle_ps(product, product, 1), _mm_shuffle_ps(product, product, 2));
    const __m128 sum = _mm_add_ps(product, yz);
    return Row_s011f3ab0(_mm_shuffle_ps(sum, sum, 0));
}
static __forceinline Row_s011f3ab0 Negate_s011f3ab0(const Row_s011f3ab0& a)
{
    return Row_s011f3ab0(_mm_sub_ps(_mm_setzero_ps(), a.m));
}
static __forceinline Row_s011f3ab0 NegatedDot_s011f3ab0(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Negate_s011f3ab0(Dot3_s011f3ab0(a, b));
}

// The inverse of the camera's rigid transform: the axes transposed, and the position turned into them and negated.
// @ 0x011f3ab0
__declspec(noinline) void Camera_s011f3f20::GetViewMatrix(float* view) const
{
    const Row_s011f3ab0* const camera = (const Row_s011f3ab0*)m_transform;
    Row_s011f3ab0* const out = (Row_s011f3ab0*)view;
    SetX_s011f3ab0<0>(out[0], camera[0]);
    SetX_s011f3ab0<1>(out[1], camera[0]);
    SetX_s011f3ab0<2>(out[2], camera[0]);
    SetY_s011f3ab0<0>(out[0], camera[1]);
    SetY_s011f3ab0<1>(out[1], camera[1]);
    SetY_s011f3ab0<2>(out[2], camera[1]);
    SetZ_s011f3ab0<0>(out[0], camera[2]);
    SetZ_s011f3ab0<1>(out[1], camera[2]);
    SetZ_s011f3ab0<2>(out[2], camera[2]);
    SetX_s011f3ab0<0>(out[3], NegatedDot_s011f3ab0(camera[3], camera[0]));
    SetY_s011f3ab0<1>(out[3], NegatedDot_s011f3ab0(camera[3], camera[1]));
    SetZ_s011f3ab0<2>(out[3], NegatedDot_s011f3ab0(camera[3], camera[2]));
}

// ===================================================================================
//  FUN_011f3c40 @ 0x011f3c40 -- build a default 3D immediate-mode matrix block
// @ 0x011f3c40
// ===================================================================================
void FUN_011f3c40(u32* param_1)
{
  u32* p = (u32*)*param_1;
  float* pf = (float*)p;

  // The float fields must be written as float (not the integer bit pattern): the retail build
  // used /arch:SSE, so cl materialises 1.0f/10.0f in xmm registers (movss).  Writing the raw
  // 0x3f800000 integer makes cl load it into edx, which the /LTCG caller keeps live across this
  // call (callerdeps DEPENDS edx) -> register clobber.
  pf[0x1d] = 10.0f;
  pf[0x17] = 1.0f;
  pf[0x18] = 1.0f;
  pf[0x19] = 1.0f;
  pf[0x1a] = 1.0f;
  pf[0x15] = 0.0f;
  pf[0x16] = 0.0f;
  pf[0x22] = 0.0f;
  pf[0x23] = 1.0f;
  pf[0x1c] = 1.0f;
  p[0x1e] = 0;
  p[0x1f] = 0;
  p[0x20] = 0;
  p[0x21] = 0;
  p[0x10] = 0;
  p[0x11] = 0;
  p[0x12] = 0;
  p[0x13] = 0;
  p[0x14] = 0;
  p[0x1b] = 1;
  pf[0]  = 1.0f;
  pf[1]  = 0.0f;
  pf[2]  = 0.0f;
  pf[3]  = 0.0f;
  pf[4]  = 0.0f;
  pf[5]  = 1.0f;
  pf[6]  = 0.0f;
  pf[7]  = 0.0f;
  pf[8]  = 0.0f;
  pf[9]  = 0.0f;
  pf[10] = 1.0f;
  pf[0xb] = 0.0f;
  pf[0xc] = 0.0f;
  pf[0xd] = 0.0f;
  pf[0xe] = 0.0f;
  pf[0xf] = 0.0f;
  p[0x24] = 0;
  p[0x25] = 0;
}

extern float g_epsilon;               // 0x14f7514

static __forceinline float Abs_s011f3f20(float x)
{
    *(int*)&x &= 0x7fffffff;
    return x;
}
// Clears the camera's raster (1), depth buffer (2) and stencil (4, when the format has one) inside its viewport.
// @ 0x011f3d40
int Camera_s011f3f20::Clear(const float* color, u32 what)
{
    u32 packed = 0;
    u32 clear = 0;
    if (what & 1) {
        clear = 1;
        packed = (u32)(int)(color[3] * 255.0f);
        packed = (packed << 8) | ((int)(color[0] * 255.0f) & 0xff);
        packed = (packed << 8) | ((int)(color[1] * 255.0f) & 0xff);
        packed = (packed << 8) | ((int)(color[2] * 255.0f) & 0xff);
    }
    if (m_zbuffer != 0) {
        if (what & 2)
            clear |= 2;
        if (what & 4) {
            const u32 format = g_D3D9DepthStencilFormat;
            if (format == 0x4b || format == 0x4f || format == 0x53 || format == 0x49)
                clear |= 4;
        }
    }
    ((void (__fastcall*)(void*))&FUN_011f39b0)(this);
    if (g_savedViewport.X != m_viewport.X || g_savedViewport.Y != m_viewport.Y ||
        g_savedViewport.Width != m_viewport.Width || g_savedViewport.Height != m_viewport.Height ||
        Abs_s011f3f20(g_savedViewport.MinZ - m_viewport.MinZ) > g_epsilon ||
        Abs_s011f3f20(g_savedViewport.MaxZ - m_viewport.MaxZ) > g_epsilon) {
        g_savedViewport.X = m_viewport.X;
        g_savedViewport.Y = m_viewport.Y;
        g_savedViewport.Width = m_viewport.Width;
        g_savedViewport.Height = m_viewport.Height;
        g_savedViewport.MinZ = m_viewport.MinZ;
        g_savedViewport.MaxZ = m_viewport.MaxZ;
        void* const device = g_d3dDevice;
        if ((*(int(__stdcall**)(void*, const void*))(*(char**)device + 0xbc))(device, &m_viewport) < 0)
            return 0;
    }
    void* const device = g_d3dDevice;
    return (*(int(__stdcall**)(void*, u32, const void*, u32, u32, float, u32))(*(char**)device + 0xac))(device, 0, 0, clear, packed, 1.0f, m_stencilClear) >= 0;
}

// ---- 0x011f3f20: Camera::Check -------------------------------------------------------------------
extern "C" void __stdcall D3DXMatrixMultiply(void* out, const void* a, const void* b); // 0x011e1ff2
extern "C" void __stdcall D3DXMatrixTranspose(void* out, const void* m);               // 0x011e1fec
extern "C" void __cdecl FUN_011fd4d0();
void __cdecl FUN_012057f0();

// ===========================================================================

typedef void (__stdcall* PFN_SetTransform)(void* self, u32 state, const void* m);
static __forceinline void SetTransform_s011f3f20(u32 state, const float* matrix)
{
    void* const device = g_d3dDevice;
    (*(void(__stdcall**)(void*, u32, const void*))(*(char**)device + 0xb0))(device, state, matrix);
}
typedef int  (__stdcall* PFN_SetViewport)(void* self, const void* vp);

// @ 0x011f3f20
int Camera_s011f3f20::Check()
{
    GetViewMatrix(g_view);
    g_view[0] = 0.0f - g_view[0];
    g_view[4] = 0.0f - g_view[4];
    g_view[3] = 0.0f;
    g_view[7] = 0.0f;
    g_view[8] = 0.0f - g_view[8];
    g_view[11] = 0.0f;
    g_view[12] = 0.0f - g_view[12];
    g_view[15] = 1.0f;
    SetTransform_s011f3f20(2, g_view);

    g_proj[0] = m_recipViewWindow[0];
    g_proj[5] = m_recipViewWindow[1];
    g_proj[8] = m_viewOffset[0] * m_recipViewWindow[0];
    g_proj[9] = m_viewOffset[1] * m_recipViewWindow[1];
    g_proj[12] = 0.0f - g_proj[8];
    g_proj[13] = 0.0f - g_proj[9];

    float zscale;
    if (m_projectionType == 2) {
        zscale = 1.0f / (m_farPlane - m_nearPlane);
        g_proj[11] = 0.0f;
        g_proj[15] = 1.0f;
    } else if (m_projectionType == 3) {
        zscale = 1.0f;
        g_proj[11] = 1.0f;
        g_proj[15] = 0.0f;
    } else {
        zscale = m_farPlane / (m_farPlane - m_nearPlane);
        g_proj[11] = 1.0f;
        g_proj[15] = 0.0f;
    }
    g_proj[10] = zscale;
    g_proj[14] = 0.0f - m_nearPlane * zscale;
    SetTransform_s011f3f20(3, g_proj);

    D3DXMatrixMultiply(g_spClipMatrixB, g_view, g_proj);
    D3DXMatrixTranspose(g_worldT, g_spClipMatrixB);
    g_softStateUpdated |= 0x4000;
    ((void (__fastcall*)(void*))&FUN_011f39b0)(this);

    if (g_savedViewport.X != m_viewport.X || g_savedViewport.Y != m_viewport.Y ||
        g_savedViewport.Width != m_viewport.Width || g_savedViewport.Height != m_viewport.Height ||
        Abs_s011f3f20(g_savedViewport.MinZ - m_viewport.MinZ) > g_epsilon ||
        Abs_s011f3f20(g_savedViewport.MaxZ - m_viewport.MaxZ) > g_epsilon) {
        g_savedViewport.X = m_viewport.X;
        g_savedViewport.Y = m_viewport.Y;
        g_savedViewport.Width = m_viewport.Width;
        g_savedViewport.Height = m_viewport.Height;
        g_savedViewport.MinZ = m_viewport.MinZ;
        g_savedViewport.MaxZ = m_viewport.MaxZ;
        void* const device = g_d3dDevice;
        if ((*(int(__stdcall**)(void*, const void*))(*(char**)device + 0xbc))(device, &m_viewport) < 0)
            return 0;
    }
    gpActiveCamera = this;
    return 1;
}

// ---- 0x011f4200 / 0x011f4220: Shader::Release --------------------------------------------------

// ===========================================================================
// @ 0x011f4200
__declspec(noinline) void rw::graphics::Shader::Release()
{
    if (--m_refCount == 0) {
        RemoveShader(m_id);
        m_id = 0;
        m_next = 0;
    }
}

// ===========================================================================
// @ 0x011f4220
void __cdecl ReleaseShaderC(rw::graphics::Shader* s)
{
    if (--s->m_refCount == 0) {
        RemoveShader(s->m_id);
        s->m_id = 0;
        s->m_next = 0;
    }
}

// ---- 0x011f4240 ---------------------------------------------------------------------------------
// @ 0x011f4240
int FUN_011f4240()
{
	return 0;
}

// ---- 0x011f4630: default shader table --------------------------------------------------------------
struct ShaderDef {
    u16  m_id;        // +0x00
    u16  pad02;
    u32  f04;         // +0x04
    u8   f08;         // +0x08
    u8   f09;         // +0x09
    u8   pad0a[6];
    u32  p10;         // +0x10
    u32  p14;         // +0x14
    u32  p18;         // +0x18
    u32  p1c;         // +0x1c
};
ShaderDef g_shaderDefs[2048];      // 0x16fa5e8
void FUN_011fb220();   
void __cdecl FUN_011fbea0(u32 a, u32 b, int c);    
void __cdecl FUN_011fbf50(u32 a, u32 b, int c); void __cdecl FUN_011fcbc0(u32 a, u32 b, int c);  void __cdecl FUN_011fc040(u32 a, u32 b, int c);
void __cdecl FUN_011fc120(u32 a, u32 b, int c);  void __cdecl FUN_011fc200(u32 a, u32 b, int c); 
void __cdecl FUN_011fc3d0(u32 a, u32 b, int c);  void __cdecl FUN_011fcc70(u32 a, u32 b, int c); 
void __cdecl SetMaterialColor(u32 a, u32 b, int c);  void __cdecl SetTime(u32 a, u32 b, int c); void __cdecl FUN_011fc470(u32 a, u32 b, int c);
   void __cdecl FUN_011fbce0(u32 a, u32 b, int c);
void __cdecl FUN_011fbda0(u32 a, u32 b, int c); void __cdecl ResetShaderConstants(u32 start, u32 count); 

// ===========================================================================
// One table row, written the way SetShaderDef (0x011f4270) writes it; retail has it inlined here.
static __forceinline void DefineShader(u16 id, u32 a, u32 b, u32 c, u32 d)
{
    g_shaderDefs[id].p10 = a;
    g_shaderDefs[id].p14 = b;
    g_shaderDefs[id].p18 = c;
    g_shaderDefs[id].m_id = id;
    g_shaderDefs[id].f04 = 0;
    g_shaderDefs[id].f08 = 0;
    g_shaderDefs[id].f09 = 0;
    g_shaderDefs[id].p1c = d;
}

// Data types 3 and 5 hold no pointers, so nothing is to be done when their data is resolved or unresolved. These are separate
// functions in the source: retail stores each address on its own, and its linker folded them all into 0x011fb220.
typedef void (__cdecl *ResolveFn)(u32, void*);
template<int DataType> void __cdecl ResolveNothing(u32, void*) {}
template<int DataType> void __cdecl UnresolveNothing(u32, void*) {}

// @ 0x011f4630
void __cdecl InitShaderTable()
{
    for (u32* p = (u32*)g_shaderDefs; p != (u32*)((char*)g_shaderDefs + 0x10000); ++p) {
        *p = 0;
    }

    DefineShader(3, (u32)(ResolveFn)&ResolveNothing<3>, (u32)(ResolveFn)&UnresolveNothing<3>, (u32)(ResolveFn)&UnresolveNothing<3>, 0);
    DefineShader(4, (u32)&ResolveTwo, (u32)&UnresolveTwo, (u32)&UnresolveTwo, (u32)&ActiveStateSetSkinConstants);
    DefineShader(5, (u32)(ResolveFn)&ResolveNothing<5>, (u32)(ResolveFn)&UnresolveNothing<5>, (u32)(ResolveFn)&UnresolveNothing<5>, (u32)&ActiveStateSetBlendConstant);
    DefineShader(6, 0, 0, 0, (u32)&ActiveStateSetTransformConstantB);
    DefineShader(7, 0, 0, 0, (u32)&ActiveStateSetTransposedTransform);
    DefineShader(8, 0, 0, 0, (u32)&ActiveStateSetTransposedTransformB);
    DefineShader(9, 0, 0, 0, (u32)&ActiveStateSetTransformConstantA);
    DefineShader(10, 0, 0, 0, (u32)&ActiveStateSetTransformConstantC);
    DefineShader(11, 0, 0, 0, (u32)&ActiveStateSetLiveTransform);
    DefineShader(12, 0, 0, 0, (u32)&ActiveStateSetCachedMatrixC70);
    DefineShader(13, 0, 0, 0, (u32)&ActiveStateSetTransposedMatrixA);
    DefineShader(14, 0, 0, 0, (u32)&ActiveStateSetTransposedMatrixB);
    DefineShader(15, 0, 0, 0, (u32)&ActiveStateSetCachedMatrixBE0);
    DefineShader(16, 0, 0, 0, (u32)&ActiveStateSetMatrixA5B8);
    DefineShader(17, 0, 0, 0, (u32)&SetWorldViewProjFromGlobal);
    DefineShader(18, 0, 0, 0, (u32)&SetWorldViewProjT);
    DefineShader(19, 0, 0, 0, (u32)&SetWorldViewProj);
    DefineShader(20, 0, 0, 0, (u32)&FUN_011fbea0);
    DefineShader(21, 0, 0, 0, (u32)&SetLightPos);
    DefineShader(22, 0, 0, 0, (u32)&FUN_011fbf50);
    DefineShader(23, 0, 0, 0, (u32)&FUN_011fcbc0);
    DefineShader(24, 0, 0, 0, (u32)&SetLightColor);
    DefineShader(25, 0, 0, 0, (u32)&FUN_011fc040);
    DefineShader(26, 0, 0, 0, (u32)&FUN_011fc120);
    DefineShader(27, 0, 0, 0, (u32)&SetLightRange);
    DefineShader(28, 0, 0, 0, (u32)&FUN_011fc200);
    DefineShader(29, 0, 0, 0, (u32)&SetLightDir2);
    DefineShader(30, 0, 0, 0, (u32)&FUN_011fc3d0);
    DefineShader(31, 0, 0, 0, (u32)&SetWorldMatrixRow3);
    DefineShader(32, 0, 0, 0, (u32)&FUN_011fcc70);
    DefineShader(33, 0, 0, 0, (u32)&SetWorldMatrixRows23);
    DefineShader(34, 0, 0, 0, (u32)&SetMaterialColor);
    DefineShader(35, 0, 0, 0, (u32)&SetAmbientColor);
    DefineShader(36, 0, 0, 0, (u32)&SetTime);
    DefineShader(37, 0, 0, 0, (u32)&FUN_011fc470);
    DefineShader(38, 0, 0, 0, (u32)&SetPointSize);
    DefineShader(39, 0, 0, 0, (u32)&SetTimeSeconds);
    DefineShader(40, 0, 0, 0, (u32)&SetTimeMod);
    DefineShader(41, 0, 0, 0, (u32)&FUN_011fbce0);
    DefineShader(42, 0, 0, 0, (u32)&FUN_011fbda0);
    DefineShader(43, 0, 0, 0, (u32)&ResetShaderConstants);
    DefineShader(44, 0, 0, 0, (u32)&ActiveStateSetBoolConstants);

    GetDefaultShader();
}

// ===========================================================================

// ---- 0x011f4e90 .. 0x011f5b10: vertex / index buffer pools --------------------------------------
// small custom pool allocator (thiscall members; ECX = pool)
struct Allocator {
  void* FUN_011fd610();             // 0x011fd610
  void  FUN_011fd530(u32 a, u32 b); // 0x011fd530
  void  FUN_011fd5d0();             // 0x011fd5d0
  void  FUN_011fd6b0(void* p);      // 0x011fd6b0
};
extern u32   g_vtxPoolHead;         // 0x0170a6b4
extern Allocator g_pool_6bc;        // 0x0170a6bc
extern Allocator g_pool_6d0;        // 0x0170a6d0
extern Allocator g_pool_6e4;        // 0x0170a6e4
extern u32   g_vtxInited;           // 0x0170a6ec
extern u32   g_vtxSlots[12];        // 0x0170a720  [4] x {vb, cap, used}
extern u32   g_vtxCurSlot;          // 0x0170a750
extern u32   g_vtxFreeHead;         // 0x0170a754
extern Allocator g_pool_75c;        // 0x0170a75c
extern u32   g_vtxInited2;          // 0x0170a764
extern u32   g_idxFreeHead;         // 0x0170a798
extern Allocator g_pool_7a0;        // 0x0170a7a0
extern Allocator g_pool_7b4;        // 0x0170a7b4
extern u32   g_idxInited;           // 0x0170a7bc
extern Allocator g_pool_7c8;        // 0x0170a7c8
extern u32   g_vtxGrowSize;         // 0x015d07c0
extern u32   g_vtxPoolSize;         // 0x015d07c4
void  FUN_011f5db0(int, int, int, int, int);                // 0x011f5db0
void  FUN_011f6080(void*);                                  // 0x011f6080
struct IBuf { u32   Lock(u32, void*); };

// ===================================================================================
//  FUN_011f4e90 @ 0x011f4e90 -- rw::graphics::IndexBuffer::Destroy (ECX = ib)
// @ 0x011f4e90
// ===================================================================================
void __fastcall FUN_011f4e90(u32* param_1)
{
  if (gCurIndexBuffer == param_1[0]) {
    void* dev = g_d3dDevice;
    gCurIndexBuffer = 0;
    (*(int(__stdcall**)(void*, void*))(*(u32*)dev + 0x1a0))(dev, 0);
  }
  u32 flags = param_1[3];
  if ((flags & 0x208) != 0x208) {
    u32 c = (u32)(param_1[4] != 0x65) * 2 + 2;
    FUN_011f5db0(c, flags & 0xff3fffff, param_1[2] * c, param_1[0], param_1[1] * c);
  } else {
    FUN_011f6080((void*)param_1[0]);
  }
  param_1[0] = 0;
}

// An index buffer in an arena.
struct IndexBufferData
{
  u32 mBuffer;   // +0x00
  u32 mBase;     // +0x04
  u32 mCount;    // +0x08
  u32 mFlags;    // +0x0c
  u32 mFormat;   // +0x10
  u32 mLock;     // +0x14
  u32 mSource;   // +0x18
};

struct IndexBufferLock
{
  void* mData;     // +0x00
  u32   mFormat;   // +0x04
  u32   mFlags;    // +0x08
};

// ===================================================================================
//  FUN_011f4f20 @ 0x011f4f20 -- rw::graphics::IndexBuffer::Lock (ECX = ib)
// @ 0x011f4f20
// ===================================================================================
u32 IBuf::Lock(u32 flags, void* param_3)
{
  IndexBufferData* const p = (IndexBufferData*)this;
  IndexBufferLock* const lock = (IndexBufferLock*)param_3;
  lock->mData = 0;
  lock->mFormat = p->mFormat;
  lock->mFlags = flags;
  const u32 indexSize = p->mFormat == 0x65 ? 2 : 4;
  u32 deviceFlags = 0;
  if (0 == (flags & 2)) {
    if (0 == (p->mFlags & 8))
      deviceFlags = 0x10;
  } else if ((p->mFlags & 0x200) != 0) {
    if ((flags & 4) != 0)
      deviceFlags = 0x2000;
    else if ((flags & 8) != 0)
      deviceFlags = 0x1000;
  }
  void* const buffer = (void*)p->mBuffer;
  const int hr = (*(int(__stdcall**)(void*, u32, u32, void*, u32))(*(u32*)buffer + 0x2c))(buffer, p->mBase * indexSize, p->mCount * indexSize, lock, deviceFlags);
  return hr < 0 ? 0 : (u32)p;
}

// Vertex buffers of one stride and usage, shared out in ranges.
struct VertexRange_s011f4e90
{
  u32          mOffset;   // +0x00
  u32          mSize;     // +0x04
  u32          mBuffer;   // +0x08
  VertexRange_s011f4e90* mNext;     // +0x0c
  VertexRange_s011f4e90* mPrev;     // +0x10
};
struct VertexBufferRef
{
  u32              mBuffer;   // +0x00
  VertexBufferRef* mNext;     // +0x04
};
struct VertexBufferPool
{
  u16               mStride;    // +0x00
  u16               mUsage;     // +0x02
  VertexRange_s011f4e90*      mRanges;    // +0x04
  VertexBufferRef*  mBuffers;   // +0x08
  VertexBufferPool* mNext;      // +0x0c
};

// ---- 0x011f5630 ----------------------------------------------------------------------------------
extern "C" unsigned char g_0170a720[];
extern "C" unsigned char g_0170a724[];
extern "C" unsigned char g_0170a728[];
extern "C" unsigned char g_0170a72c[];
extern "C" unsigned char g_0170a730[];
extern "C" unsigned char g_0170a734[];
extern "C" unsigned char g_0170a738[];
extern "C" unsigned char g_0170a73c[];
extern "C" unsigned char g_0170a740[];
extern "C" unsigned char g_0170a744[];
extern "C" unsigned char g_0170a748[];
extern "C" unsigned char g_0170a74c[];
extern "C" unsigned char g_0170a754[];
extern "C" unsigned char g_0170a75c[];
struct C_011fd5d0 { void FUN_011fd5d0(); };

// A pooled dynamic vertex buffer.
struct PooledVertexBuffer
{
  struct Object { virtual long __stdcall QueryInterface(const void*, void**) = 0; virtual u32 __stdcall AddRef() = 0; virtual u32 __stdcall Release() = 0; };
  Object* mBuffer;
  u32 mSize;
  u32 mInUse;
  u32 mOwner;
  PooledVertexBuffer* mNext;
};

int FUN_011f56b0(u32 size, void** out, u32 owner);  // moved to rwgdrvindexbuffer.cpp

// One of the four dynamic vertex buffers filled in turn.
struct DynamicVertexBuffer
{
  u32 mBuffer;   // +0x00
  u32 mSize;     // +0x04
  u32 mUsed;     // +0x08
};
#define g_dynamicBuffers ((DynamicVertexBuffer*)g_vtxSlots)

__forceinline u32 AlignToStride(u32 offset, u32 stride)
{
  return (offset + stride - 1) / stride * stride;
}

// Marks a pooled buffer as free.
__forceinline void ReleasePooledBuffer(u32 buffer)
{
  for (PooledVertexBuffer* entry = (PooledVertexBuffer*)g_vtxFreeHead; entry != 0; entry = entry->mNext) {
    if ((u32)entry->mBuffer == buffer) {
      entry->mInUse = 0;
      entry->mOwner = 0;
      break;
    }
  }
}

int FUN_011f57a0(u32 stride, int count, void** out, void** data, u32* base);  // moved to rwgdrvindexbuffer.cpp
void FUN_011f5940(void* param_1);  // moved to rwgdrvindexbuffer.cpp

// ===================================================================================
//  FUN_011f5b10 @ 0x011f5b10 -- destroy the index-buffer pool
struct IdxBuffer { u32 a, b, c; IdxBuffer* next; };
struct IdxLock { struct IUnknownView { virtual long __stdcall QueryInterface(); virtual u32 __stdcall AddRef(); virtual u32 __stdcall Release(); }* obj; IdxLock* next; };
struct IdxFormat { u32 key; IdxBuffer* buffers; IdxLock* locks; IdxFormat* next; };
#define g_idxFormats (*(IdxFormat**)&g_idxFreeHead)

// ---- 0x011f5db0 .. 0x011f6270: dynamic index buffers ---------------------------------------------
static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}
typedef void  (__stdcall* PFN_Release)(void*);
typedef long  (__stdcall* PFN_CreateIndexBuffer)(void*, unsigned, unsigned, unsigned, int, void**, void*);

// 20-byte block descriptor over a VirtualAlloc'd region.
class MemBlock
{
public:
    u32  m_width;      // +0x00 element stride
    u32  m_capacity;   // +0x04 capacity
    u8*  m_base;       // +0x08 allocation
    u32  m_count;      // +0x0c live entries
    u8*  m_tail;       // +0x10 pointer past the used region

    int Init(u32 width, u32 capacity);
    void Deinit(void);
    void* Alloc(void);
    void  Free(void* p);
};

class RWSpanPool {
public:
    void* Alloc();                  // 0x011fd610
    void  Free(void* p);            // 0x011fd6b0
    void  Shutdown();               // 0x011fd5d0
    int   mElemSize;                // +0
    int   mCount;                   // +4
    void* mBase;                    // +8
    int   mCap;                     // +0xc
    void* mFreeList;                // +0x10
};
extern RWSpanPool g_poolTree;     // 0x170a7a0
extern RWSpanPool g_pool[2];             // 0x170a848 / 0x170a85c

// tree node used by FUN_011f5db0
struct TreeNode {
    unsigned short k0;            // +0
    unsigned short k1;            // +2
    void*          list;          // +4
    unsigned       f8;            // +8
    TreeNode*      next;          // +0xc
};
struct RangeItem {
    int        start;             // +0
    int        len;               // +4
    int        key;               // +8
    RangeItem* next;              // +0xc
    RangeItem* prev;              // +0x10
};

// dynamic index-buffer slot
struct IBNode {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
    unsigned mFieldC;             // +0xc
    IBNode*  pNext;               // +0x10
};
struct IBRec {
    void*    pResource;           // +0
    unsigned mSize;               // +4
    unsigned mValid;              // +8
};

extern TreeNode* g_treeRoot;      // 0x170a798
extern IBNode*   g_head[2];       // 0x170a804 (65) / 0x170a808 (66)
extern IBRec     g_rec[4];        // 0x170a80c
extern unsigned  g_cur65;         // 0x170a83c
extern unsigned  g_cur66;         // 0x170a840
extern int       g_015d07cc;      // 0x015d07cc
int   __cdecl FUN_011f5fa0(unsigned length, int format, void** ppResource, unsigned f4); // 0x011f5fa0

void FUN_011f5db0(int key0, int key1, int length, int itemKey, int offset);  // moved to rwgdrvindexbuffer.cpp

// ===========================================================================
// @ 0x011f6080
void FUN_011f6080(void* pResource)
{
    IBNode* n;
    for (n = g_head[0]; n; n = n->pNext)
        if (n->pResource == pResource)
            break;
    if (n == 0) {
        for (n = g_head[1]; n; n = n->pNext)
            if (n->pResource == pResource)
                break;
        if (n == 0)
            return;
    }
    n->mValid  = 0;
    n->mFieldC = 0;
}

// ===========================================================================
// @ 0x011f6110
// ===========================================================================
void FUN_011f6110(void)
{
    IBNode* n;
    for (n = g_head[0]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = 0;
        else
            n->mValid = 0;
    }
    for (n = g_head[1]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = 0;
        else
            n->mValid = 0;
    }
}

// ===========================================================================
// Acquires the two static buffers of one index format.
static __forceinline bool AcquirePair(IBRec* recs, int format, unsigned size, int& result)
{
    for (unsigned i = 0; i < 2; ++i) {
        IBRec& rec = recs[i];
        if (FUN_011f5fa0(size, format, &rec.pResource, 0) < 0) {
            result = 0;
            return false;
        }
        rec.mSize  = size;
        rec.mValid = 0;
    }
    return true;
}

// @ 0x011f6180
// ===========================================================================
int FUN_011f6180(void)
{
    if (g_pool[0].mBase != 0 || g_pool[1].mBase != 0)
        return 0;
    ((MemBlock*)&g_pool[0])->Init(0x14, 4);
    ((MemBlock*)&g_pool[1])->Init(0x14, 4);
    g_head[0] = 0;
    g_head[1] = 0;
    if (g_015d07cc == 0)
        return 1;
    int result = 1;
    g_cur65 = 0;
    unsigned size = g_015d07cc * 2;
    if (AcquirePair(&g_rec[0], 0x65, size, result)) {
    g_cur66 = 0;
    size = g_015d07cc * 4;
        AcquirePair(&g_rec[2], 0x66, size, result);
    }
    return result;
}
// @ 0x011f6270
// ===========================================================================
void FUN_011f6270(void)
{
    IBNode* n;
    for (n = g_head[0]; n; n = n->pNext) {
        (*(PFN_CreateIndexBuffer)VSlot(g_d3dDevice, 0x6c))(
            g_d3dDevice, n->mSize, 0x208, 0x65, 0, (void**)n, 0);
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = (unsigned)(size_t)n->pResource;
    }
    for (n = g_head[1]; n; n = n->pNext) {
        (*(PFN_CreateIndexBuffer)VSlot(g_d3dDevice, 0x6c))(
            g_d3dDevice, n->mSize, 0x208, 0x66, 0, (void**)n, 0);
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = (unsigned)(size_t)n->pResource;
    }
    g_cur65 = 0;
    for (unsigned i = 0; i < 2; ++i) {
        IBRec& rec = g_rec[i];
        if (FUN_011f5fa0(rec.mSize, 0x65, &rec.pResource, 0) < 0)
            break;
        rec.mValid = 0;
    }
    g_cur66 = 0;
    for (unsigned i = 0; i < 2; ++i) {
        IBRec& rec = g_rec[i + 2];
        if (FUN_011f5fa0(rec.mSize, 0x66, &rec.pResource, 0) < 0)
            break;
        rec.mValid = 0;
    }
}

// ---- 0x011f8a40: resource descriptor of the device-format table -----------------------------------
extern int   g_adapterCount;    // 0x01712438
extern int   DAT_015d07ec[4];
#define VTD(p) (*(void***)(p))

extern int   DAT_015d07e0[4];

// ---------------------------------------------------------------------------
// The Direct3D 9 calls that enumerate adapters (IDirect3D9 vtable slots).
struct D3D9Enumerator {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual u32 __stdcall GetAdapterModeCount(u32 adapter, int format);                                   // +0x18
    virtual int __stdcall EnumAdapterModes(u32 adapter, int format, u32 mode, _D3DDISPLAYMODE* out);      // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual int __stdcall GetDeviceCaps(u32 adapter, int deviceType, _D3DCAPS9* caps);                    // +0x38
};

// @ 0x011f88c0
// Records which device types each adapter accepts, then appends the display modes of every supported
// format behind the adapter records.
rw::graphics::D3D9AdapterInfo* rw::graphics::D3D9AdapterInfo::Initialize(const rw::Resource& resource, unsigned int numAdapters)
{
    D3D9AdapterInfo* info = (D3D9AdapterInfo*)resource.m_baseResources[0];
    _D3DDISPLAYMODE* modes = (_D3DDISPLAYMODE*)(info + numAdapters);
    memset(info, 0, numAdapters * sizeof(D3D9AdapterInfo));
    for (u32 adapter = 0; adapter < (u32)g_adapterCount; ++adapter) {
        u32 numTypes = 0;
        for (u32 t = 0; t < 3; ++t) {
            _D3DCAPS9 caps;
            if (((D3D9Enumerator*)g_d3d9)->GetDeviceCaps(adapter, DAT_015d07e0[t], &caps) >= 0) {
                info[adapter].deviceType[numTypes] = DAT_015d07e0[t];
                ++numTypes;
            }
        }
        info[adapter].numDeviceTypes = numTypes;
        u32 numFormats = 0;
        for (u32 f = 0; f < 4; ++f) {
            u32 count = ((D3D9Enumerator*)g_d3d9)->GetAdapterModeCount(adapter, DAT_015d07ec[f]);
            if (count > 0) {
                info[adapter].displayFormat[numFormats].format = (_D3DFORMAT)DAT_015d07ec[f];
                info[adapter].displayFormat[numFormats].numModes = count;
                info[adapter].displayFormat[numFormats].modes = modes;
                for (u32 m = 0; m < count; ++m) {
                    ((D3D9Enumerator*)g_d3d9)->EnumAdapterModes(adapter, DAT_015d07ec[f], m, modes);
                    ++modes;
                }
                ++numFormats;
            }
        }
        info[adapter].numDisplayFormats = numFormats;
    }
    return info;
}

// ---------------------------------------------------------------------------
// rw ResourceDescriptor: four {size, alignment} pairs, default {0, 1}; the (size, alignment) ctor sets pair 0.
struct RwBaseResourceDescriptor {
    u32 size;
    u32 alignment;
    RwBaseResourceDescriptor() : size(0), alignment(1) {}
    RwBaseResourceDescriptor(const u32& s, const u32& a) : size(s), alignment(a) {}
};
struct RwResourceDescriptor {
    RwBaseResourceDescriptor m_base[4];
    RwResourceDescriptor(const u32& size, const u32& alignment)
    {
        m_base[0] = RwBaseResourceDescriptor(size, alignment);
    }
};

// @ 0x011f8a40
// Resource descriptor for the device-format table: 0x44 bytes per entry plus 16 per
// supported format across all adapters (D3D9 vtable +0x18 = GetAdapterModeCount).
RwResourceDescriptor __cdecl FUN_011f8a40(int param_2)
{
    u32 size = param_2 * 0x44;
    int total = 0;
    for (u32 a = 0; a < (u32)g_adapterCount; ++a) {
        for (u32 f = 0; f < 0x10; f += 4) {
            void* d = g_d3d9;
            int n = ((int(__stdcall*)(void*, int, int))VTD(d)[0x18 / 4])(d, a, *(int*)((char*)DAT_015d07ec + f));
            total += n;
        }
    }
    size += total * 0x10;
    return RwResourceDescriptor(size, 1);
}

// ---- 0x011f94f0 .. 0x011f9ae0: vertex / index buffer and mesh helpers -----------------------------
struct Arena_s011f94f0 {
    uint32_t IdToObject(uint32_t id);   // 0x011e2300 (__thiscall, ecx=arena)
};
#define Arena_IdToObject(arena, id) (((Arena_s011f94f0*)(arena))->IdToObject(id))

// ---------------------------------------------------------------- 0x011f94f0
// Resolves arena ids back to objects for a device-info block.
// @ 0x011f94f0
__declspec(noinline) uint32_t f011f94f0(uint32_t param_1, uint32_t param_2)
{
    uint32_t* block = (uint32_t*)param_1;
    uint32_t* a = *(uint32_t**)(param_2 + 0x78);
    block[2] = Arena_IdToObject(a, block[2]);
    uint32_t n = block[4];
    uint32_t i = 0;
    if (0 < n) {
        uint32_t* p = block + 9;
        do {
            a = *(uint32_t**)(param_2 + 0x78);
            *p = Arena_IdToObject(a, *p);
            i++;
            p++;
            n = block[4];
        } while (i < n);
    }
    return 1;
}

// ---- 0x011f9560 ----------------------------------------------------------------------------------


extern "C" void __cdecl FUN_011f9560(void);  // moved to rwgdrvmesh.cpp

namespace rw { namespace graphics {
// Layouts of the development build (rw/graphics/VertexBuffer.h and IndexBuffer.h), kept local so the 2003 compiler does not parse
// the generated headers.
struct IndexBuffer_s011f8bc0 {
    void*    m_d3dIB;            // +0x00
    uint32_t m_base;             // +0x04
    uint32_t m_numIndices;       // +0x08
    uint32_t m_usage;            // +0x0c
    uint32_t m_fmt;              // +0x10
    int      m_primType;         // +0x14
};
} }
typedef rw::graphics::VertexBuffer Mesh_VertexBuffer;
typedef rw::graphics::IndexBuffer_s011f8bc0 Mesh_IndexBuffer;
namespace rw { namespace graphics {
class Mesh {
public:
    uint32_t      m_instancedSize;     // +0x00
    int           m_primTypeCache;     // +0x04
    Mesh_IndexBuffer* m_indexBuffer;       // +0x08
    uint32_t      m_primCount;         // +0x0c
    uint32_t      m_numVertexBuffers;  // +0x10
    uint32_t      m_start;             // +0x14
    uint32_t      m_numIndices;        // +0x18
    uint32_t      m_minVertex;         // +0x1c
    uint32_t      m_vertexRange;       // +0x20
    Mesh_VertexBuffer* m_vertexBuffer[1];   // +0x24

    int      PrimCount(int primType);                          // 0x011f95c0
    uint32_t SetVertexBuffer(uint32_t index, Mesh_VertexBuffer* vb); // 0x011f9670
    void     SetNumIndices(uint32_t n);                        // 0x011f96b0
    void     SetIndexBuffer(Mesh_IndexBuffer* ib);                  // 0x011f96e0
};
} }

// A locked vertex buffer; not the same object as the Mesh above.
struct VertexBufferLock {
    void GetElementStream(int* out, int a);
};

// @ 0x011f9670
uint32_t rw::graphics::Mesh::SetVertexBuffer(uint32_t index, Mesh_VertexBuffer* vb)
{
    m_vertexBuffer[index] = vb;
    m_primCount = PrimCount(m_primTypeCache);
    uint32_t numVertices = vb->m_numVertices;
    uint32_t range = m_vertexRange;
    if (range == 0 || range > numVertices)
        m_vertexRange = numVertices;
    return 1;
}

// ---------------------------------------------------------------- 0x011f96e0
// @ 0x011f96e0
void rw::graphics::Mesh::SetIndexBuffer(Mesh_IndexBuffer* ib)
{
    m_indexBuffer = ib;
    if (ib != 0)
        m_primTypeCache = ib->m_primType;
    m_primCount = PrimCount(m_primTypeCache);
}

// rw::ResourceDescriptor: one size/alignment pair per memory type (0x20 bytes).
struct BaseDesc_011f9a90 {
    unsigned size;
    unsigned alignment;
    BaseDesc_011f9a90() : size(0), alignment(1) {}
    BaseDesc_011f9a90(const unsigned& s, const unsigned& a) : size(s), alignment(a) {}
};
struct Desc_011f9a90 {
    BaseDesc_011f9a90 base[4];
    Desc_011f9a90() {}
    Desc_011f9a90(const unsigned& size, const unsigned& alignment)
    {
        base[0] = BaseDesc_011f9a90(size, alignment);
    }
};
// Memory a vertex descriptor with `count` elements needs.
inline Desc_011f9a90 VertexDescriptor_GetResourceDescriptor(int count)
{
    unsigned int size = count * 4 + 0x24;
    return Desc_011f9a90(size, 4);
}

// ---------------------------------------------------------------- 0x011f9a90
// Allocates/initialises a vertex-declaration descriptor (unrolled by the original
// compiler; left as a faithful loop -> non-exact).
// @ 0x011f9a90
int* f011f9a90(uint32_t* param_1, int param_2)
{
    int* p = (int*)*param_1;
    Desc_011f9a90 rd = VertexDescriptor_GetResourceDescriptor(param_2);
    *p = rd.base[0].size;
    p[2] = 0;
    p[1] = -1;
    p[3] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[4] = param_2;
    for (unsigned int i = 0; i < (unsigned int)param_2; i++) p[9 + i] = 0;
    return p;
}

// ---------------------------------------------------------------- 0x011f9ae0
// @ 0x011f9ae0
void VertexBufferLock::GetElementStream(int* param_2, int param_3)
{
    int param_1 = (int)this;
    int* pp = *(int**)(param_1 + 4);
    int iVar1 = *pp;
    param_2[1] = *(uint8_t*)(iVar1 + 0xf);
    int iVar2 = *(int*)param_1;
    *param_2 = iVar2;
    *param_2 = *(uint16_t*)(iVar1 + 0x1a + param_3 * 0xc) + iVar2;
}

// ======================================================================================================
// ---- 0x011f9b10 .. 0x011fb750: BuildState_s011f9b10, the shader registry, compiled-state arena callbacks and the
// ---- ActiveState shader-constant upload helpers.  (RenderWare 4 core; plain global-scope types below,
// ---- as the retail symbols name them.)
// ======================================================================================================
#include <malloc.h>
#include <xmmintrin.h>
#if _MSC_VER >= 1400
#include <intrin.h>
#else
static __forceinline float _mm_cvtss_f32(__m128 v) { float f; _mm_store_ss(&f, v); return f; }
#endif

// ---- image globals ---------------------------------------------------------
extern void*   g_pfnFree;             // 0x016f4aec
extern void*   g_rwAllocFn;           // 0x016f4ae4

extern float*  g_animTime;            // 0x016f65bc
extern int* g_maxVertexCount;         // 0x016f65b4 points at the device limit
#define g_maxBoolConsts ((const u32*)g_maxVertexCount)
struct SkinData;
struct DrawState;
extern DrawState* g_drawState;         // 0x016f65b8

// ActiveState transform cache
struct Matrix44_s011f9b10;

// Shader_s011f9b10 registry (128 hash buckets, chained through Shader_s011f9b10::m_next at +0x40)
extern u32     g_shaderCount;         // 0x017186d0
extern void*   g_shaderLast;          // 0x017186d4
extern void*   g_shaderHash[128];     // 0x017186d8

// ---- imported D3DX math helpers (import thunks) ----------------------------

// ---- callees ---------------------------------------------------------------
struct Shader_s011f9b10
{
};
namespace rw { namespace core { namespace arena {
struct rwArena
{
    void* IdToObject(u32 id);        // 0x011e2300 rw::core::arena::rwArena::IdToObject
    int ObjectToId(int obj);       // 0x011e3c30
};
}}}
using rw::core::arena::rwArena;
void __fastcall EmbeddedStateCleanupShaders(char* state);   // 0x011ed910
i32  __cdecl ArenaTypeRegGetType(int);     // 0x011e22c0, int __cdecl FUN(int)

// A row of four floats held in one SSE register, like rw::math::vpu::Vector4_s011f9b10.
struct Vector4_s011f9b10
{
    __m128 mV;

    void Set(float x, float y, float z, float w)
    {
        union { float f[4]; __m128 v; } row;
        row.f[0] = x;
        row.f[1] = y;
        row.f[2] = z;
        row.f[3] = w;
        mV = row.v;
    }
};

struct Matrix44_s011f9b10
{
    Vector4_s011f9b10 xAxis;   // +0x00
    Vector4_s011f9b10 yAxis;   // +0x10
    Vector4_s011f9b10 zAxis;   // +0x20
    Vector4_s011f9b10 wAxis;   // +0x30

    void CopyRows(const Matrix44_s011f9b10& m)
    {
        xAxis.mV = m.xAxis.mV;
        yAxis.mV = m.yAxis.mV;
        zAxis.mV = m.zAxis.mV;
        wAxis.mV = m.wAxis.mV;
    }
};

// ======================================================== BuildState_s011f9b10 (0x1250)
struct D3D9ShaderDataInfo
{
    u32   id;          // +0x00
    void* buffer;      // +0x04
    u16   size;        // +0x08
    u16   alignment;   // +0x0a
    u16   type;        // +0x0c
    i32   behaviour;   // +0x10
};

struct BuildState_s011f9b10
{
    u32   m_softStateDirty;             // 0x000
    u32   m_softStateDynamic;           // 0x004
    u32   m_softStateDynamicShared;     // 0x008
    u32   m_softStateExternal;          // 0x00c
    i32   m_transformType;              // 0x010
    void* m_transform;                  // 0x014
    u32   pad018[2];                    // 0x018
    float m_transformLocalCopy[16];     // 0x020
    void* m_shader;                     // 0x060
    float m_color[4];                   // 0x064
    float m_ambient[3];                 // 0x074
    void* m_light[8];                   // 0x080
    u32   m_renderStateDirty[7];        // 0x0a0
    u32   m_renderStateDynamic[7];      // 0x0bc
    u32   m_renderState[210];           // 0x0d8
    u8    m_uvMapping[17];              // 0x420
    u8    pad431[3];                    // 0x431
    u32   m_rasterDirty;                // 0x434
    u32   m_rasterDynamic;              // 0x438
    void* m_raster[17];                 // 0x43c
    u32   m_paletteDirty;               // 0x480
    u32   m_paletteDynamic;             // 0x484
    void* m_palette;                    // 0x488
    u32   m_textureStageStateDirty[17]; // 0x48c
    u32   m_textureStageStateDynamic[17];//0x4d0
    u32   m_textureStageState[17][33];  // 0x514
    u32   m_samplerStateDirty[17];      // 0xdd8
    u32   m_samplerStateDynamic[17];    // 0xe1c
    u32   m_samplerState[17][14];       // 0xe60
    i32   m_fogType;                    // 0x1218
    float m_fogStartDensity;            // 0x121c
    float m_fogEnd;                     // 0x1220
    float m_fogColor[3];                // 0x1224
    i32   m_primType;                   // 0x1230
    void* m_vdesc;                      // 0x1234
    u32   m_maxShaderData;              // 0x1238
    D3D9ShaderDataInfo m_shaderData[1]; // 0x123c

    void Release();
    void D3D9SetRenderState(u32 state, u32 value, i32 behaviour);
    u32  D3D9HasVertexDescriptor() const;
    void D3D9UpdateSoftStateBehaviour(u32 bits, i32 behaviour);
    void D3D9SetShaderData(u32 id, const void* data, u32 size, u32 alignment, i32 type, i32 behaviour);
    void D3D9SetVertexDescriptor(const void* vdesc, i32 behaviour);
};

// Resource descriptor used by rw::Resource allocation (four 8-byte base descriptors).
struct ResourceDesc8 : RwResourceDescriptor
{
    ResourceDesc8(const u32& size, const u32& alignment)
        : RwResourceDescriptor(size, alignment) {}
};

void* __cdecl BuildStateLookupShader(u32 key);
ResourceDesc8 __cdecl BuildStateGetResourceDescriptor(u32 shader, u32 maxShaderData);

// 011f9b10 -- drop every raster reference and free the cached shader-data buffers that this
// BuildState_s011f9b10 owns (external/reference buffers belong to the caller).
// @ 0x011f9b10
void BuildState_s011f9b10::Release()
{
    u32 i;
    for (i = 0; i < 17; ++i)
    {
        m_rasterDirty |= 1u << i;
        m_raster[i] = 0;
    }
    for (i = 0; i < m_maxShaderData; ++i)
    {
        if (m_shaderData[i].id != 0 && m_shaderData[i].buffer != 0 && m_shaderData[i].behaviour != 3 &&
            m_shaderData[i].behaviour != 4)
            ((void (__cdecl*)(void*))g_pfnFree)(m_shaderData[i].buffer);
        m_shaderData[i].id = 0;
        m_shaderData[i].buffer = 0;
    }
}

// 011f9ba0 -- record a render state value and its behaviour mask.
// @ 0x011f9ba0
void BuildState_s011f9b10::D3D9SetRenderState(u32 state, u32 value, i32 behaviour)
{
    const i32 bit = 1 << (((i32)state - 7) & 0x1f);
    const u32 slot = (u32)((i32)state - 7) >> 5;
    m_renderStateDirty[slot] |= bit;
    if (behaviour == 0)
        m_renderStateDynamic[slot] &= ~bit;
    else
        m_renderStateDynamic[slot] |= bit;
    m_renderState[state] = value;
}

// 011f9c40 -- has a vertex descriptor been set?
// @ 0x011f9c40
u32 BuildState_s011f9b10::D3D9HasVertexDescriptor() const
{
    return (m_softStateDirty >> 20) & 1;
}

// 011f9c50 -- move a soft-state bit into the mask selected by the behaviour.
// @ 0x011f9c50
void BuildState_s011f9b10::D3D9UpdateSoftStateBehaviour(u32 bits, i32 behaviour)
{
    m_softStateDynamic &= ~bits;
    m_softStateDynamicShared &= ~bits;
    m_softStateExternal &= ~bits;
    if (behaviour == 1)
        m_softStateDynamic |= bits;
    else if (behaviour == 2)
        m_softStateDynamicShared |= bits;
    else if (behaviour == 3 || behaviour == 4)
        m_softStateExternal |= bits;
}

// 011f9e50 -- required resource size/alignment for a BuildState_s011f9b10 with maxShaderData entries.
// @ 0x011f9e50
ResourceDesc8 __cdecl BuildStateGetResourceDescriptor(u32 shader, u32 maxShaderData)
{
    (void)shader;
    u32 size = 0x1250;
    if (maxShaderData != 0)
        size += (maxShaderData - 1) * 20;
    return ResourceDesc8(size, 0x10);
}

// 011f9f90 -- reset the global shader hash table.
// @ 0x011f9f90
void __cdecl ResetShaderRegistry()
{
    for (u32 i = 0; i < 128; ++i)
        g_shaderHash[i] = 0;
    g_shaderCount = 0;
    g_shaderLast = 0;
}

// 011f9fb0 -- insert a shader into the hash table (key = its 32-bit id at +0x38).
// @ 0x011f9fb0
void __cdecl InsertShader(u32 key, Shader_s011f9b10* node)
{
    g_shaderLast = node;
    u32 bucket = *(u32*)((u8*)node + 0x38) & 0x7f;
    u32& slot = bucket; void** head = &g_shaderHash[slot];
    for (void* p = *head; p != 0; p = *(void**)((u8*)p + 0x40))
    {
        if (*(u32*)((u8*)p + 0x38) == key)
            return;
    }
    *(void**)((u8*)node + 0x40) = *head;
    *head = node;
    ++g_shaderCount;
}

// 011fa000 -- look up a shader by id, caching the last hit.
// @ 0x011fa000
void* __cdecl BuildStateLookupShader(u32 key)
{
    void* p = g_shaderLast;
    if (p == 0 || *(u32*)((u8*)p + 0x38) != key)
    {
        if (g_shaderCount == 0)
            return 0;
        for (p = g_shaderHash[key & 0x7f]; p != 0; p = *(void**)((u8*)p + 0x40))
            if (*(u32*)((u8*)p + 0x38) == key)
            {
                g_shaderLast = p;
                break;
            }
    }
    return p;
}

// 011fa050 -- unlink a shader from the hash table.
// @ 0x011fa050
void __cdecl RemoveShader(u32 key)
{
    if (g_shaderCount <= 0)
        return;
    u32 slot = key & 0x7f;
    void* cur = g_shaderHash[slot];
    void* prev = 0;
    if (cur == 0)
        return;
    void* next;
    do
    {
        next = *(void**)((u8*)cur + 0x40);
        if (*(u32*)((u8*)cur + 0x38) == key)
        {
            if (prev == 0)
                g_shaderHash[slot] = next;
            else
                *(void**)((u8*)prev + 0x40) = next;
            *(void**)((u8*)cur + 0x40) = 0;
            --g_shaderCount;
            g_shaderLast = 0;
            return;
        }
        prev = cur;
        cur = next;
    } while (next);
}

// 011fa0b0 -- release every shader in the registry.
// @ 0x011fa0b0
void __cdecl ReleaseShaderRegistry()
{
    if (g_shaderCount == 0)
        return;
    g_shaderCount = 0;
    for (u32 i = 0; i < 128; ++i)
    {
        void* p = g_shaderHash[i];
        while (p != 0)
        {
            void* next = *(void**)((u8*)p + 0x40);
            ((rw::graphics::Shader*)p)->Release();
            p = next;
        }
        g_shaderHash[i] = 0;
    }
    g_shaderLast = 0;
}

// @ 0x011fa100
void __fastcall MemBlockFree(void* self)
{
    u32* hdr = (u32*)self;
    if (hdr[1] != 0)
    {
        u8* p = (u8*)(((u32)self + 0xc7) & ~0xfu);
        for (u32 i = 0; i < hdr[1]; ++i)
        {
            p = (u8*)(((u32)p + 0xf) & ~0xfu);
            u8* blk = p;
            RwResourceDescriptor rd(*(u32*)blk, 0x10);
            p += rd.m_base[0].size;
            if (*(u32*)(blk + 8) & 0x200000)
                p += *(u32*)p;
            EmbeddedStateCleanupShaders((char*)blk);
        }
        hdr[1] = 0;
    }
    hdr[0] = 0;
}

// 011fa170 -- validate every block of a compiled-state memory block list.
__forceinline u8* Align16(u8* p)
{
    return (u8*)(((u32)p + 15) & ~15u);
}

// Size and alignment of a block in an arena.
struct BlockSize
{
    u32 m_size;
    u32 m_alignment;
    BlockSize() : m_size(0), m_alignment(1) {}
    BlockSize(const u32& size, const u32& alignment) : m_size(size), m_alignment(alignment) {}
};
struct BlockDescriptor
{
    BlockSize m_slots[4];
};

// @ 0x011fa170
i32 __cdecl MemBlockValidate(u8* base, void* arg)
{
    u8* const oldBase = *(u8**)((u8*)arg + 0x7c);
    if (base != oldBase)
        *(u32*)(base + 0xb4) += base - oldBase;
    u8* p = Align16(base + 0xb8);
    u8* const end = *(u8**)(base + 0xb4);
    do {
        p = Align16(p);
        const u8* const block = p;
        if (EmbeddedStateFixup((EmbeddedStateView *)p, (RasterThing *)arg) == 0)
            return 0;
        BlockDescriptor d;
        d.m_slots[0] = BlockSize(*(const u32*)p, 16);
        p += d.m_slots[0].m_size;
        if ((*(const u32*)(block + 8) & 0x200000) != 0) {
            if (f011f94f0((u32)p, (u32)arg) == 0)
                return 0;
            p += *(const u32*)p;
        }
    } while (p < end);
    return 1;
}

// 011fa230 -- arena read callback: resolve every stored object id against the arena.
// @ 0x011fa230
struct ArenaReadDesc
{
    u32 id;         // +0x00
    u32 count;      // +0x04
    u32 ids[1];     // +0x08
};

i32 __cdecl MeshCompiledStateLinkArenaRead(ArenaReadDesc* d, u8* owner)
{
    rwArena* arena = *(rwArena**)(owner + 0x78);
    u32 id = d->id;
    d->id = (u32)arena->IdToObject(id);
    for (u32 i = 0; i < d->count; ++i)
    {
        u32 sub = d->ids[i];
        d->ids[i] = (u32)arena->IdToObject(sub);
    }
    return 1;
}

// 011fa2d0 -- zero a freshly created arena object and stamp its id.
// @ 0x011fa2d0
void* __cdecl MeshCompiledStateLinkCreate(void** out, u32 id)
{
    u32* obj = (u32*)*out;
    RwResourceDescriptor desc(0x40, 0x10);
    memset(obj, 0, desc.m_base[0].size);
    *obj = id;
    return obj;
}

// ---- ActiveState constant upload helpers -----------------------------------
typedef void (__stdcall *PFN_ConstF)(void*, u32, const void*, u32);
typedef void (__stdcall *PFN_ConstB)(void*, u32, const void*, u32);

static void SetVSFloatConst(void* dev, u32 reg, const void* data, u32 count)
{
    ((PFN_ConstF)((void**)(*(void***)dev))[0x178 / 4])(dev, reg, data, count);
}
static void SetPSFloatConst(void* dev, u32 reg, const void* data, u32 count)
{
    ((PFN_ConstF)((void**)(*(void***)dev))[0x1b4 / 4])(dev, reg, data, count);
}
static void SetVSBoolConst(void* dev, u32 reg, const void* data, u32 count)
{
    ((PFN_ConstB)((void**)(*(void***)dev))[0x188 / 4])(dev, reg, data, count);
}

// 011fa310 -- upload one float4 constant (animation blend weight).
// @ 0x011fa310
void __cdecl ActiveStateSetBlendConstant(u32 reg)
{
    float v[4];
    v[0] = *g_animTime;
    v[1] = kOne - *g_animTime;
    v[2] = 0.0f;
    v[3] = kOne;
    SetVSFloatConst(g_d3dDevice, reg, v, 1);
}

// One run of consecutive bones to upload.
struct SkinRange
{
    u8 count;          // +0x00  bones in the run
    u8 destination;    // +0x01  first bone slot in the constant registers
    u8 source;         // +0x02  first bone in the palette
};

struct SkinMatrix
{
    float m[12];       // 0x30 bytes: three constant registers
};

struct SkinData
{
    u32               firstBone;    // +0x00
    u32               boneCount;    // +0x04
    i32               rangeBytes;   // +0x08  0: upload firstBone/boneCount as one run
    const u8*         ranges;       // +0x0c  SkinRange records
    const SkinMatrix* palette;      // +0x10

    const SkinRange& RangeAt(i32 offset) const { return *(const SkinRange*)(ranges + offset); }
};

// 011fa370 -- upload the skinning matrix palette (3 constants per bone).
// @ 0x011fa370
void __cdecl ActiveStateSetSkinConstants(u32 reg)
{
    const SkinData* s = (const SkinData*)g_drawState;
    if (s->rangeBytes == 0)
    {
        SetVSFloatConst(g_d3dDevice, reg + s->firstBone * 3, &s->palette[s->firstBone], s->boneCount * 3);
        return;
    }
    for (i32 i = 0; i < s->rangeBytes; i += sizeof(SkinRange))
    {
        SetVSFloatConst(g_d3dDevice, reg + s->RangeAt(i).destination * 3, &s->palette[s->RangeAt(i).source],
                        s->RangeAt(i).count * 3);
    }
}

// 011fa410 -- upload a run of boolean constants (true up to the device maximum).
// @ 0x011fa410
void __cdecl ActiveStateSetBoolConstants(u32 reg, u32 count)
{
    const u32* maxCount = g_maxBoolConsts;
    u32* flags = (u32*)_alloca(count * 4);
    u32 n = *maxCount < count ? *maxCount : count;
    u32 i;
    for (i = 0; i < n; ++i)
        flags[i] = 1;
    for (; i < count; ++i)
        flags[i] = 0;
    SetVSBoolConst(g_d3dDevice, reg, flags, count);
}

// 011fa480 -- upload the transform concatenated with one of the cached matrices.
// @ 0x011fa480
void __cdecl ActiveStateSetTransformConstantA(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    if (g_transformType != 4)
        D3DXMatrixMultiply(&m, g_transform, g_spClipMatrixB);
    else
        m = (*(const Matrix44_s011f9b10*)g_spClipMatrixB);
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// 011fa4f0 -- upload the transposed transform (optionally concatenated).
// @ 0x011fa4f0
void __cdecl ActiveStateSetTransposedTransform(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    if (g_transformType != 4)
    {
        Matrix44_s011f9b10 t8b10;
        D3DXMatrixTranspose(&t8b10, g_view);
        if (g_transposedTransform != 0)
        {
            D3DXMatrixMultiply(&m, &t8b10, g_transposedTransform);
        }
        else
        {
            Matrix44_s011f9b10 tt;
            D3DXMatrixTranspose(&tt, g_transform);
            D3DXMatrixMultiply(&m, &t8b10, &tt);
        }
    }
    else
    {
        D3DXMatrixTranspose(&m, g_view);
    }
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// 011fa5a0 -- upload the cached transposed transform, or transpose the live one.
// @ 0x011fa5a0
void __cdecl ActiveStateSetTransposedTransformB(u32 reg, u32 count, i32 vertexShader)
{
    if (g_transposedTransform != 0)
    {
        if (vertexShader != 0)
            SetVSFloatConst(g_d3dDevice, reg, g_transposedTransform, count);
        else
            SetPSFloatConst(g_d3dDevice, reg, g_transposedTransform, count);
        return;
    }
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, g_transform);
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// 011fa630 -- upload the transform concatenated with the second cached matrix.
// @ 0x011fa630
void __cdecl ActiveStateSetTransformConstantB(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    if (g_transformType != 4)
    {
        if (g_transposedTransform != 0)
        {
            D3DXMatrixMultiply(&m, g_worldT, g_transposedTransform);
        }
        else
        {
            Matrix44_s011f9b10 t;
            D3DXMatrixTranspose(&t, g_transform);
            D3DXMatrixMultiply(&m, g_worldT, &t);
        }
    }
    else
    {
        m = (*(const Matrix44_s011f9b10*)g_worldT);
    }
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// x * m.xAxis + y * m.yAxis + z * m.zAxis + w * m.wAxis, where x, y, z and w are the lanes of the four vectors.
static __forceinline Vector4_s011f9b10 CombineRows_s011fa6d0(const Vector4_s011f9b10& x, const Vector4_s011f9b10& y, const Vector4_s011f9b10& z, const Vector4_s011f9b10& w,
                                                          const Matrix44_s011f9b10& m)
{
    Vector4_s011f9b10 r;
    r.mV = _mm_mul_ps(m.xAxis.mV, _mm_shuffle_ps(x.mV, x.mV, _MM_SHUFFLE(0, 0, 0, 0)));
    r.mV = _mm_add_ps(_mm_mul_ps(m.yAxis.mV, _mm_shuffle_ps(y.mV, y.mV, _MM_SHUFFLE(1, 1, 1, 1))), r.mV);
    r.mV = _mm_add_ps(_mm_mul_ps(m.zAxis.mV, _mm_shuffle_ps(z.mV, z.mV, _MM_SHUFFLE(2, 2, 2, 2))), r.mV);
    r.mV = _mm_add_ps(_mm_mul_ps(m.wAxis.mV, _mm_shuffle_ps(w.mV, w.mV, _MM_SHUFFLE(3, 3, 3, 3))), r.mV);
    return r;
}

// 011fa6d0 -- upload the product of the live transform and the first cached matrix.
// A vector register with its copy constructor, and the lane writes of rw::math::vpu (retail inlines all of them).
struct Vector_s011fca60
{
    __m128 mV;
    Vector_s011fca60() {}
    explicit Vector_s011fca60(const __m128& v) : mV(v) {}
};
template <int Lanes>
static __forceinline Vector_s011fca60 Shuffle_s011fca60(const Vector_s011fca60& a, const Vector_s011fca60& b)
{
    Vector_s011fca60 result;
    result.mV = _mm_shuffle_ps(a.mV, b.mV, Lanes);
    return result;
}
static __forceinline void SetX_s011fca60(Vector_s011fca60& v, const Vector_s011fca60& from)
{
    v = Shuffle_s011fca60<_MM_SHUFFLE(3, 2, 0, 2)>(Shuffle_s011fca60<_MM_SHUFFLE(0, 0, 1, 1)>(v, from), v);
}
static __forceinline void SetY_s011fca60(Vector_s011fca60& v, const Vector_s011fca60& from)
{
    v = Shuffle_s011fca60<_MM_SHUFFLE(3, 2, 2, 0)>(Shuffle_s011fca60<_MM_SHUFFLE(1, 1, 0, 0)>(v, from), v);
}
static __forceinline void SetZ_s011fca60(Vector_s011fca60& v, const Vector_s011fca60& from)
{
    v = Shuffle_s011fca60<_MM_SHUFFLE(0, 2, 1, 0)>(v, Shuffle_s011fca60<_MM_SHUFFLE(2, 2, 3, 3)>(v, from));
}
// Copies the three normal lanes and leaves w untouched.
static __forceinline void CopyNormal_s011fca60(float* out, const float* in)
{
    SetX_s011fca60(*(Vector_s011fca60*)out, *(const Vector_s011fca60*)in);
    SetY_s011fca60(*(Vector_s011fca60*)out, *(const Vector_s011fca60*)in);
    SetZ_s011fca60(*(Vector_s011fca60*)out, *(const Vector_s011fca60*)in);
}

// @ 0x011fa6d0
void __cdecl ActiveStateSetTransformConstantC(u32 reg, u32 count, i32 vertexShader)
{
    if (g_transformType != 4)
    {
        Matrix44_s011f9b10 m;
        const Matrix44_s011f9b10& transform = *(const Matrix44_s011f9b10*)g_transform;
        const Matrix44_s011f9b10& view = *(const Matrix44_s011f9b10*)g_view;
        // The row is named once for each of its lanes: the original loads it again for each.
        Matrix44_s011f9b10 product;
        product.xAxis.mV = CombineRows_s011fa6d0(transform.xAxis, transform.xAxis, transform.xAxis, transform.xAxis, view).mV;
        product.yAxis.mV = CombineRows_s011fa6d0(transform.yAxis, transform.yAxis, transform.yAxis, transform.yAxis, view).mV;
        product.zAxis.mV = CombineRows_s011fa6d0(transform.zAxis, transform.zAxis, transform.zAxis, transform.zAxis, view).mV;
        product.wAxis.mV = CombineRows_s011fa6d0(transform.wAxis, transform.wAxis, transform.wAxis, transform.wAxis, view).mV;
        m.CopyRows(product);
        if (vertexShader != 0)
            SetVSFloatConst(g_d3dDevice, reg, &m, count);
        else
            SetPSFloatConst(g_d3dDevice, reg, &m, count);
    }
    else
    {
        if (vertexShader != 0)
            SetVSFloatConst(g_d3dDevice, reg, g_view, count);
        else
            SetPSFloatConst(g_d3dDevice, reg, g_view, count);
    }
}

// 011fa8c0 -- upload the live affine transform.
// @ 0x011fa8c0
void __cdecl ActiveStateSetLiveTransform(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, g_transform, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, g_transform, count);
}

// 011fa8f0 -- upload the second cached matrix.
// @ 0x011fa8f0
void __cdecl ActiveStateSetCachedMatrixC70(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, g_worldT, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, g_worldT, count);
}

// 011fa920 -- upload the transposed view matrix with a canonical fourth row.
// @ 0x011fa920
void __cdecl ActiveStateSetTransposedMatrixA(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 view;
    view.CopyRows(*(const Matrix44_s011f9b10*)gpActiveCamera);
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, &view);
    m.wAxis.Set(0.0f, 0.0f, 0.0f, 1.0f);
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// 011fa9d0 -- upload the transposed first cached matrix with a canonical fourth row.
// @ 0x011fa9d0
void __cdecl ActiveStateSetTransposedMatrixB(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, g_view);
    m.wAxis.Set(0.0f, 0.0f, 0.0f, 1.0f);
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// 011faa50 -- upload the third cached matrix.
// @ 0x011faa50
void __cdecl ActiveStateSetCachedMatrixBE0(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, g_spClipMatrixB, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, g_spClipMatrixB, count);
}

// 011faa80 -- upload the matrix behind g_matrixPtrA5B8 unmodified.
// @ 0x011faa80
void __cdecl ActiveStateSetMatrixA5B8(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    m.CopyRows(*(const Matrix44_s011f9b10*)gpActiveCamera);
    if (vertexShader != 0)
        SetVSFloatConst(g_d3dDevice, reg, &m, count);
    else
        SetPSFloatConst(g_d3dDevice, reg, &m, count);
}

// ---- 0x011faae0 .. 0x011fb750: shader constant-builder callbacks and arena resolve helpers ----------
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceFrequency(void* f);  // kernel32 IAT
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(void* c);    // kernel32 IAT
struct IDirect3DDevice9 {
    virtual long __stdcall slot0() { return 0; }
    virtual long __stdcall slot1() { return 0; }
    virtual long __stdcall slot2() { return 0; }
    virtual long __stdcall slot3() { return 0; }
    virtual long __stdcall slot4() { return 0; }
    virtual long __stdcall slot5() { return 0; }
    virtual long __stdcall slot6() { return 0; }
    virtual long __stdcall slot7() { return 0; }
    virtual long __stdcall slot8() { return 0; }
    virtual long __stdcall slot9() { return 0; }
    virtual long __stdcall slot10() { return 0; }
    virtual long __stdcall slot11() { return 0; }
    virtual long __stdcall slot12() { return 0; }
    virtual long __stdcall slot13() { return 0; }
    virtual long __stdcall slot14() { return 0; }
    virtual long __stdcall slot15() { return 0; }
    virtual long __stdcall slot16() { return 0; }
    virtual long __stdcall slot17() { return 0; }
    virtual long __stdcall slot18() { return 0; }
    virtual long __stdcall slot19() { return 0; }
    virtual long __stdcall slot20() { return 0; }
    virtual long __stdcall slot21() { return 0; }
    virtual long __stdcall slot22() { return 0; }
    virtual long __stdcall slot23() { return 0; }
    virtual long __stdcall slot24() { return 0; }
    virtual long __stdcall slot25() { return 0; }
    virtual long __stdcall slot26() { return 0; }
    virtual long __stdcall slot27() { return 0; }
    virtual long __stdcall slot28() { return 0; }
    virtual long __stdcall slot29() { return 0; }
    virtual long __stdcall slot30() { return 0; }
    virtual long __stdcall slot31() { return 0; }
    virtual long __stdcall slot32() { return 0; }
    virtual long __stdcall slot33() { return 0; }
    virtual long __stdcall slot34() { return 0; }
    virtual long __stdcall slot35() { return 0; }
    virtual long __stdcall slot36() { return 0; }
    virtual long __stdcall slot37() { return 0; }
    virtual long __stdcall slot38() { return 0; }
    virtual long __stdcall slot39() { return 0; }
    virtual long __stdcall slot40() { return 0; }
    virtual long __stdcall slot41() { return 0; }
    virtual long __stdcall slot42() { return 0; }
    virtual long __stdcall slot43() { return 0; }
    virtual long __stdcall slot44() { return 0; }
    virtual long __stdcall slot45() { return 0; }
    virtual long __stdcall slot46() { return 0; }
    virtual long __stdcall slot47() { return 0; }
    virtual long __stdcall slot48() { return 0; }
    virtual long __stdcall slot49() { return 0; }
    virtual long __stdcall slot50() { return 0; }
    virtual long __stdcall slot51() { return 0; }
    virtual long __stdcall slot52() { return 0; }
    virtual long __stdcall slot53() { return 0; }
    virtual long __stdcall slot54() { return 0; }
    virtual long __stdcall slot55() { return 0; }
    virtual long __stdcall slot56() { return 0; }
    virtual long __stdcall slot57() { return 0; }
    virtual long __stdcall slot58() { return 0; }
    virtual long __stdcall slot59() { return 0; }
    virtual long __stdcall slot60() { return 0; }
    virtual long __stdcall slot61() { return 0; }
    virtual long __stdcall slot62() { return 0; }
    virtual long __stdcall slot63() { return 0; }
    virtual long __stdcall slot64() { return 0; }
    virtual long __stdcall slot65() { return 0; }
    virtual long __stdcall slot66() { return 0; }
    virtual long __stdcall slot67() { return 0; }
    virtual long __stdcall slot68() { return 0; }
    virtual long __stdcall slot69() { return 0; }
    virtual long __stdcall slot70() { return 0; }
    virtual long __stdcall slot71() { return 0; }
    virtual long __stdcall slot72() { return 0; }
    virtual long __stdcall slot73() { return 0; }
    virtual long __stdcall slot74() { return 0; }
    virtual long __stdcall slot75() { return 0; }
    virtual long __stdcall slot76() { return 0; }
    virtual long __stdcall slot77() { return 0; }
    virtual long __stdcall slot78() { return 0; }
    virtual long __stdcall slot79() { return 0; }
    virtual long __stdcall slot80() { return 0; }
    virtual long __stdcall slot81() { return 0; }
    virtual long __stdcall slot82() { return 0; }
    virtual long __stdcall slot83() { return 0; }
    virtual long __stdcall slot84() { return 0; }
    virtual long __stdcall slot85() { return 0; }
    virtual long __stdcall slot86() { return 0; }
    virtual long __stdcall slot87() { return 0; }
    virtual long __stdcall slot88() { return 0; }
    virtual long __stdcall slot89() { return 0; }
    virtual long __stdcall slot90() { return 0; }
    virtual long __stdcall slot91() { return 0; }
    virtual long __stdcall slot92() { return 0; }
    virtual long __stdcall slot93() { return 0; }
    virtual long __stdcall SetVertexShaderConstantF(unsigned reg, const void* data, unsigned count) { return 0; }
    virtual long __stdcall slot95() { return 0; }
    virtual long __stdcall slot96() { return 0; }
    virtual long __stdcall slot97() { return 0; }
    virtual long __stdcall slot98() { return 0; }
    virtual long __stdcall slot99() { return 0; }
    virtual long __stdcall slot100() { return 0; }
    virtual long __stdcall slot101() { return 0; }
    virtual long __stdcall slot102() { return 0; }
    virtual long __stdcall slot103() { return 0; }
    virtual long __stdcall slot104() { return 0; }
    virtual long __stdcall slot105() { return 0; }
    virtual long __stdcall slot106() { return 0; }
    virtual long __stdcall slot107() { return 0; }
    virtual long __stdcall slot108() { return 0; }
    virtual long __stdcall SetPixelShaderConstantF(unsigned reg, const void* data, unsigned count) { return 0; }
};
struct __declspec(align(16)) Vec4
{
    union { __m128 m; struct { float x, y, z, w; }; };

    void SetX(float value)
    {
        Vec4 t;
        t.m = m;
        t.x = value;
        m = t.m;
    }
    void SetY(float value)
    {
        Vec4 t;
        t.m = m;
        t.y = value;
        m = t.m;
    }
    void SetZ(float value)
    {
        Vec4 t;
        t.m = m;
        t.z = value;
        m = t.m;
    }
    void SetW(float value)
    {
        Vec4 t;
        t.m = m;
        t.w = value;
        m = t.m;
    }
};
struct __declspec(align(16)) Mat4
{
    Vec4 r[4];

    void CopyRows(const Mat4& m)
    {
        r[0].m = m.r[0].m;
        r[1].m = m.r[1].m;
        r[2].m = m.r[2].m;
        r[3].m = m.r[3].m;
    }
};
struct Light_s011f9b10 { u32 type; float range; u32 pad[2]; Vec4 dir; Vec4 color; Vec4 pos; };

// ---- globals ----


extern u32  g_viewportWidth;           // 0x16f91a4
extern long long g_timeSinceStart; // 0x16f9128

// Upload count float4 constants to the vertex shader, or to the pixel shader.
static __forceinline void SetShaderConstant(u32 reg, const void* data, u32 count, int vertexShader)
{
    if (vertexShader != 0)
        g_d3dDevice->SetVertexShaderConstantF(reg, data, count);
    else
        g_d3dDevice->SetPixelShaderConstantF(reg, data, count);
}

extern const float kZero; // 0x1485378
extern const float kOne;  // 0x1485720
extern const float kTwo32; // 0x13f4fd0 (2^32, unsigned fixup)
extern const float kFltMax; // 0x14f811c
extern const float kLog2e; // 0x14f8144
extern const float kNegOne; // 0x13eb1bc
extern const float kSqrt2; // 0x141e714
struct __declspec(align(16)) Vec4v : Vec4 {
    Vec4v(float a, float b, float c_, float d) { x = a; y = b; z = c_; w = d; }
};
static const Light_s011f9b10* FirstLight(u32 &i0)
{
    u32 i = 0;
    if (g_activeLights[0] == 0) {
        do { ++i; } while (g_activeLights[i] == 0);
        if (i >= 8) return 0;
    }
    return g_activeLights[i];
}

// @ 0x011faae0
void __cdecl SetWorldViewProjFromGlobal(u32 a, u32 b, int c)
{
    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, g_view, b);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, g_view, b);
}

// @ 0x011fab10
void __cdecl SetWorldViewProjT(u32 a, u32 b, int c)
{
    Mat4 local;
    D3DXMatrixTranspose(&local, g_proj);
    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, &local, b);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, &local, b);
}

// @ 0x011fab60
void __cdecl SetWorldViewProj(u32 a, u32 b, int c)
{
    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, g_proj, b);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, g_proj, b);
}

// @ 0x011fab90
void __cdecl SetLightPos(u32 a, u32 b, int c)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 0 && l->type != 4)
        v.m = l->pos.m;
    else
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fac30
void __cdecl SetLightColor(u32 a, u32 b, int c)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 1 && l->type != 3) {
        v.m = l->color.m;
        v.SetW(0.0f);
    } else
        v.m = _mm_set_ps(0.0f, 0.0f, 0.0f, 0.0f);
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011face0
void __cdecl SetLightDir2(u32 a, u32 b, int c)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (!l)
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    else
        v.m = l->dir.m;
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fad70
void __cdecl SetLightRange(u32 a, u32 b, int c)
{
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    Vec4 v;
    v.m = Vec4v(0.0f, 0.0f, 0.0f, 1.0f).m;
    if (l && l->type != 0 && l->type != 4)
        v.SetX(l->range);
    else
        v.SetX(kFltMax);
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fae40
void __cdecl SetWorldMatrixRow3(u32 a, u32 b, int c)
{
    Mat4 m;
    m.CopyRows(*(const Mat4*)gpActiveCamera);
    SetShaderConstant(a, &m.r[3], 1, c);
}

// @ 0x011faea0
void __cdecl SetWorldMatrixRows23(u32 a, u32 b, int c)
{
    Mat4 m;
    m.CopyRows(*(const Mat4*)gpActiveCamera);
    SetShaderConstant(a, &m.r[2], 1, c);
}

// @ 0x011faf00
void __cdecl SetMaterialColor(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, &g_colorActive, 1);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, &g_colorActive, 1);
}

// @ 0x011faf30
void __cdecl SetAmbientColor(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, &ActiveState_s011f0840::m_ambient, 1);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, &ActiveState_s011f0840::m_ambient, 1);
}

// @ 0x011faf60
void __cdecl SetTime(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDevice->SetVertexShaderConstantF(a, &ActiveState_s011f0840::m_fogColor, 1);
    else
        g_d3dDevice->SetPixelShaderConstantF(a, &ActiveState_s011f0840::m_fogColor, 1);
}

// @ 0x011faf90
void __cdecl SetPointSize(u32 a, u32 b, int c)
{
    float f = (float)g_viewportWidth * kSqrt2;
    Vec4 v;
    v.m = _mm_set_ps(1.0f, 0.0f, 0.0f, f);
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fb030
void __cdecl SetTimeSeconds(u32 a, u32 b, int c)
{
    long long freq, now;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&now);
    now -= g_timeSinceStart;
    float f = (float)((double)now / (double)freq);
    Vec4 v;
    v.m = _mm_set_ps(1.0f, 0.0f, 0.0f, f);
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fb0f0
void __cdecl SetTimeMod(u32 a, u32 b, int c)
{
    long long freq, now;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&now);
    now = (now - g_timeSinceStart) % freq;
    float f = (float)((double)now / (double)freq);
    Vec4 v;
    v.m = _mm_set_ps(1.0f, 0.0f, 0.0f, f);
    SetShaderConstant(a, &v, 1, c);
}

// @ 0x011fb1c0
void __cdecl ResolveTwo(u32 p, void* arenaHolder)
{
    void* arena = *(void**)((char*)arenaHolder + 0x1c);
    arena = *(void**)((char*)arena + 0x78);
    void* self = (void*)p;
    *(u32*)((char*)self + 0xc) = ((rwArena*)arena)->ObjectToId(*(u32*)((char*)self + 0xc));
    *(u32*)((char*)self + 0x10) = ((rwArena*)arena)->ObjectToId(*(u32*)((char*)self + 0x10));
}

// @ 0x011fb1f0
void __cdecl UnresolveTwo(u32 p, void* arenaHolder)
{
    void* arena = *(void**)((char*)arenaHolder + 0x78);
    void* self = (void*)p;
    *(u32*)((char*)self + 0xc) = (u32)((rwArena*)arena)->IdToObject(*(u32*)((char*)self + 0xc));
    *(u32*)((char*)self + 0x10) = (u32)((rwArena*)arena)->IdToObject(*(u32*)((char*)self + 0x10));
}

// @ 0x011fb220
// The empty function the linker folded every no-op callback into.
void FUN_011fb220() {}

// @ 0x011fb230
void __cdecl CalcLightRange(Vec4* v)
{
    switch (ActiveState_s011f0840::m_fogType)
    {
    case 1:
    case 2:
        v->SetX(ActiveState_s011f0840::m_fogStartDensity * 1.44269502f);
        v->SetY(0.0f);
        break;
    case 3:
        v->SetX(-1.0f / (ActiveState_s011f0840::m_fogEnd - ActiveState_s011f0840::m_fogStartDensity));
        v->SetY(ActiveState_s011f0840::m_fogEnd / (ActiveState_s011f0840::m_fogEnd - ActiveState_s011f0840::m_fogStartDensity));
        break;
    }
    v->SetZ(0.0f);
    v->SetW(1.0f);
}

extern const float kEpsilon;   // 0x14f8140 (FLT_EPSILON)

static inline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
static inline __m128 SplatY(__m128 v) { return _mm_shuffle_ps(v, v, 0x55); }
static inline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, 0xaa); }

// Four-lane arithmetic. A scalar is a vector with the same value in every lane, as in rw::math::vpu.
template <int Lane>
static __forceinline Row_s011f3ab0 Splat_s011fb310(const Row_s011f3ab0& v)
{
    return Row_s011f3ab0(_mm_shuffle_ps(v.m, v.m, _MM_SHUFFLE(Lane, Lane, Lane, Lane)));
}
static __forceinline Row_s011f3ab0 operator*(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Row_s011f3ab0(_mm_mul_ps(a.m, b.m));
}
static __forceinline Row_s011f3ab0 operator+(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Row_s011f3ab0(_mm_add_ps(a.m, b.m));
}
static __forceinline Row_s011f3ab0 operator-(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Row_s011f3ab0(_mm_sub_ps(a.m, b.m));
}
static __forceinline Row_s011f3ab0 operator/(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Row_s011f3ab0(_mm_div_ps(a.m, b.m));
}
static __forceinline Row_s011f3ab0 Max_s011fb310(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return Row_s011f3ab0(_mm_max_ps(a.m, b.m));
}
static __forceinline Row_s011f3ab0 Scalar_s011fb310(const float& value)
{
    return Row_s011f3ab0(_mm_set_ps1(value));
}
static __forceinline Row_s011f3ab0 Zero_s011fb310()
{
    return Row_s011f3ab0(_mm_setzero_ps());
}
static __forceinline bool LessEqual_s011fb310(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    return _mm_movemask_ps(_mm_cmple_ps(a.m, b.m)) == 15;
}
struct Matrix_s011fb310
{
    Row_s011f3ab0 x, y, z, w;
};

// The inverse of an affine matrix: the cofactors over the determinant, then the position moved back. A determinant
// that is almost zero counts as one. The w lanes of the result are never set.
// @ 0x011fb310
Mat4* __cdecl Matrix44Invert(Mat4* out, const Mat4* in)
{
    const Matrix_s011fb310& from = *(const Matrix_s011fb310*)in;
    Matrix_s011fb310 inverse;

    SetX_s011f3ab0<0>(inverse.x, Splat_s011fb310<1>(from.y) * Splat_s011fb310<2>(from.z)
        - Splat_s011fb310<2>(from.y) * Splat_s011fb310<1>(from.z));
    SetY_s011f3ab0<0>(inverse.x, Zero_s011fb310() - (Splat_s011fb310<1>(from.x) * Splat_s011fb310<2>(from.z)
        - Splat_s011fb310<2>(from.x) * Splat_s011fb310<1>(from.z)));
    SetZ_s011f3ab0<0>(inverse.x, Splat_s011fb310<1>(from.x) * Splat_s011fb310<2>(from.y)
        - Splat_s011fb310<2>(from.x) * Splat_s011fb310<1>(from.y));

    const Row_s011f3ab0 determinant = Splat_s011fb310<0>(inverse.x) * Splat_s011fb310<0>(from.x)
        + Splat_s011fb310<1>(inverse.x) * Splat_s011fb310<0>(from.y)
        + Splat_s011fb310<2>(inverse.x) * Splat_s011fb310<0>(from.z);
    Row_s011f3ab0 scale;
    if (LessEqual_s011fb310(Max_s011fb310(Scalar_s011fb310(kNegOne) * determinant, determinant), Scalar_s011fb310(kEpsilon)))
        scale = Scalar_s011fb310(kOne);
    else
        scale = Scalar_s011fb310(kOne) / determinant;

    inverse.x = inverse.x * scale;
    SetX_s011f3ab0<0>(inverse.y, (Zero_s011fb310() - (Splat_s011fb310<0>(from.y) * Splat_s011fb310<2>(from.z)
        - Splat_s011fb310<2>(from.y) * Splat_s011fb310<0>(from.z))) * scale);
    SetY_s011f3ab0<0>(inverse.y, (Splat_s011fb310<0>(from.x) * Splat_s011fb310<2>(from.z)
        - Splat_s011fb310<2>(from.x) * Splat_s011fb310<0>(from.z)) * scale);
    SetZ_s011f3ab0<0>(inverse.y, (Zero_s011fb310() - (Splat_s011fb310<0>(from.x) * Splat_s011fb310<2>(from.y)
        - Splat_s011fb310<2>(from.x) * Splat_s011fb310<0>(from.y))) * scale);
    SetX_s011f3ab0<0>(inverse.z, (Splat_s011fb310<0>(from.y) * Splat_s011fb310<1>(from.z)
        - Splat_s011fb310<1>(from.y) * Splat_s011fb310<0>(from.z)) * scale);
    SetY_s011f3ab0<0>(inverse.z, (Zero_s011fb310() - (Splat_s011fb310<0>(from.x) * Splat_s011fb310<1>(from.z)
        - Splat_s011fb310<1>(from.x) * Splat_s011fb310<0>(from.z))) * scale);
    SetZ_s011f3ab0<0>(inverse.z, (Splat_s011fb310<0>(from.x) * Splat_s011fb310<1>(from.y)
        - Splat_s011fb310<1>(from.x) * Splat_s011fb310<0>(from.y)) * scale);

    SetX_s011f3ab0<0>(inverse.w, Zero_s011fb310() - (Splat_s011fb310<0>(from.w) * Splat_s011fb310<0>(inverse.x)
        + Splat_s011fb310<1>(from.w) * Splat_s011fb310<1>(inverse.x)
        + Splat_s011fb310<2>(from.w) * Splat_s011fb310<2>(inverse.x)));
    SetY_s011f3ab0<0>(inverse.w, Zero_s011fb310() - (Splat_s011fb310<0>(from.w) * Splat_s011fb310<0>(inverse.y)
        + Splat_s011fb310<1>(from.w) * Splat_s011fb310<1>(inverse.y)
        + Splat_s011fb310<2>(from.w) * Splat_s011fb310<2>(inverse.y)));
    SetZ_s011f3ab0<0>(inverse.w, Zero_s011fb310() - (Splat_s011fb310<0>(from.w) * Splat_s011fb310<0>(inverse.z)
        + Splat_s011fb310<1>(from.w) * Splat_s011fb310<1>(inverse.z)
        + Splat_s011fb310<2>(from.w) * Splat_s011fb310<2>(inverse.z)));

    Matrix_s011fb310& to = *(Matrix_s011fb310*)out;
    to.x.m = inverse.x.m;
    to.y.m = inverse.y.m;
    to.z.m = inverse.z.m;
    to.w.m = inverse.w.m;
    return out;
}

// @ 0x011fb750  (inverse of a rigid matrix: transpose the 3x3, translation = -(t * R^T); w lanes kept)
// Retail loads `out` into EAX at entry and never rewrites it, so EAX at the ret is `out` (equiv
// compares EAX of a void body whose original writes it): return it.
Mat4* __cdecl Matrix44InvertRigid(Mat4* out, const Mat4* in)
{
    float* o = &out->r[0].x;
    const float* m = &in->r[0].x;
    o[0] = m[0]; o[4] = m[1]; o[8] = m[2];
    o[1] = m[4]; o[5] = m[5]; o[9] = m[6];
    o[2] = m[8]; o[6] = m[9]; o[10] = m[10];
    // translation = -(t . row_i), each dot product in SSE single precision as x*a + (y*b + z*c).
    // Written out for rows 0..2: a loop leaves its trip count in EDX, a register the original never
    // writes (an LTCG caller may keep a live value there).
    __m128 t = in->r[3].m;
    t = _mm_shuffle_ps(_mm_shuffle_ps(t, t, 0x10), t, 0x28);
    __m128 zero = _mm_setzero_ps();
    __m128 r0 = in->r[0].m, r1 = in->r[1].m, r2 = in->r[2].m;
    r0 = _mm_shuffle_ps(_mm_shuffle_ps(r0, r0, 0x10), r0, 0x28);
    r1 = _mm_shuffle_ps(_mm_shuffle_ps(r1, r1, 0x10), r1, 0x28);
    r2 = _mm_shuffle_ps(_mm_shuffle_ps(r2, r2, 0x10), r2, 0x28);
    __m128 p0 = _mm_mul_ps(t, r0), p1 = _mm_mul_ps(t, r1), p2 = _mm_mul_ps(t, r2);
    __m128 d0 = _mm_add_ps(p0, _mm_add_ps(_mm_shuffle_ps(p0, p0, 1), _mm_shuffle_ps(p0, p0, 2)));
    __m128 d1 = _mm_add_ps(p1, _mm_add_ps(_mm_shuffle_ps(p1, p1, 1), _mm_shuffle_ps(p1, p1, 2)));
    __m128 d2 = _mm_add_ps(p2, _mm_add_ps(_mm_shuffle_ps(p2, p2, 1), _mm_shuffle_ps(p2, p2, 2)));
    Vec4 row3;
    row3.m = out->r[3].m;
    row3.x = _mm_cvtss_f32(_mm_sub_ss(zero, d0));
    row3.y = _mm_cvtss_f32(_mm_sub_ss(zero, d1));
    row3.z = _mm_cvtss_f32(_mm_sub_ss(zero, d2));
    out->r[3].m = row3.m;
    return out;
}

// 0x011fb310 (Matrix44Invert) as the 0x011fba40 helper sees it: declared only, no body in view.

// ---- 0x011fb950 .. 0x011fc470: point / normal transform helpers and light-constant binders ----------
extern Mat4  g_invStorage;     // 0x1718a60
extern Mat4  g_identity;       // 0x1718aa0
const void* __cdecl rw_Matrix4_invert(void* out, const void* in, int type);  // 0x00778060
extern "C" void __stdcall D3DXVec3Transform(Vec4* out, const Vec4* v, const Mat4* m); // 0x120bb5c

// @ 0x011fb950
void __cdecl TransformPoint(Vec4* out, const Vec4* v)
{
    if (g_cachedInverse == 0) {
        if (g_transformType == 3) {
            Matrix44InvertRigid(&g_invStorage, (Mat4*)g_transform);
            g_cachedInverse = &g_invStorage;
        } else if (g_transformType == 4) {
            g_cachedInverse = &g_identity;
        } else {
            Mat4 tmp;
            g_invStorage.CopyRows(*Matrix44Invert(&tmp, (Mat4*)g_transform));
            g_cachedInverse = &g_invStorage;
        }
    }
    if (g_cachedInverse != &g_identity) {
        Vec4 t;
        D3DXVec3Transform(&t, v, g_cachedInverse);
        CopyNormal_s011fca60(&out->x, &t.x);
    } else
        out->m = v->m;
}

extern "C" {
extern Vec4 g_17189f0;      // 0x017189f0 unit normal (light range)
extern u32  g_1718a00;      // 0x01718a00 flags of g_17189f0
}

// out = s / |n|, with |n|^2 in lane 0 of n2: rsqrtps and two Newton-Raphson refinements, as the original
// writes them out (y = y + (1 - a*y*y) * (y*0.5)).
static __forceinline float RwScaleByRsqrt(const __m128& n2, float s)
{
    __m128 a = _mm_shuffle_ps(n2, n2, 0);
    __m128 y = _mm_rsqrt_ps(a);
    // the constants after y: cl then keeps y in xmm1, as retail does
    __m128 half = _mm_set1_ps(0.5f);
    __m128 one = _mm_set1_ps(1.0f);
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    Vec4 r;
    r.m = y;
    return s * r.x;
}

// 0x011fba40  normal length helper: out = s / |transformedNormal|
// |v|^2 in every lane
static __forceinline __m128 LengthSquared3(const __m128& v)
{
    __m128 sq = _mm_mul_ps(v, v);
    __m128 r = _mm_add_ps(sq, _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2)));
    return _mm_shuffle_ps(r, r, 0);
}
static __forceinline float FirstLane(const __m128& v)
{
    Vec4 r;
    r.m = v;
    return r.x;
}
// 1 / sqrt(x): rsqrtps and two Newton-Raphson steps
static __forceinline float InverseSqrt(float x)
{
    __m128 a = _mm_set1_ps(x);
    __m128 y = _mm_rsqrt_ps(a);
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 one = _mm_set1_ps(1.0f);
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    return FirstLane(y);
}
struct __declspec(align(16)) Vec4s : Vec4 { __forceinline Vec4s(const __m128& v) { m = v; } };

// @ 0x011fba40
void __cdecl FUN_011fba40(float* out, float s)
{
    if (g_transformType == 3 || g_transformType == 4) {
        *out = s;
        return;
    }

    if (g_cachedInverse == 0) {
        Mat4 tmp;
        g_invStorage.CopyRows(*(const Mat4*)Matrix44Invert(&tmp, (const Mat4 *)g_transform));
        g_cachedInverse = &g_invStorage;
    }
    const Mat4* inverse = g_cachedInverse;

    static const Vec4s unitNormal(_mm_set_ps(0.57735026f, 0.57735026f, 0.57735026f, 0.57735026f));
    static const Vec4s transformed(_mm_add_ps(_mm_add_ps(_mm_mul_ps(inverse->r[0].m, _mm_set1_ps(unitNormal.x)),
                                                         _mm_mul_ps(inverse->r[1].m, _mm_set1_ps(unitNormal.y))),
                                              _mm_mul_ps(inverse->r[2].m, _mm_set1_ps(unitNormal.z))));

    *out = s * InverseSqrt(FirstLane(LengthSquared3(transformed.m)));
}

// 0x011fbbf0: fill a range of float shader constants with the identity colour and zeros.
struct ShaderConstant_s011fbbf0 {
    float x, y, z, w;
    ShaderConstant_s011fbbf0(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};

// @ 0x011fbbf0
void __cdecl ResetShaderConstants(u32 start, u32 count)
{
    const u32* const limits = g_maxBoolConsts;
    ShaderConstant_s011fbbf0* constants = (ShaderConstant_s011fbbf0*)_alloca(count * 16);
    u32 used = *limits < count ? *limits : count;
    u32 i = 0;
    for (; i < used; ++i)
        constants[i] = ShaderConstant_s011fbbf0(1.0f, 0.0f, 0.0f, 0.0f);
    for (; i < count; ++i)
        constants[i] = ShaderConstant_s011fbbf0(0.0f, 0.0f, 0.0f, 0.0f);
    g_d3dDevice->SetVertexShaderConstantF(start, constants, count);
}

// The inverse of the active transform, built on first use.
__forceinline const Mat4* InverseTransform()
{
    if (g_cachedInverse == 0) {
        Mat4 tmp;
        g_invStorage.CopyRows(*(const Mat4*)g_transform);
        g_invStorage.CopyRows(*(const Mat4*)rw_Matrix4_invert(&tmp, &g_invStorage, g_transformType));
        g_cachedInverse = &g_invStorage;
    }
    return g_cachedInverse;
}

// @ 0x011fbce0
void __cdecl FUN_011fbce0(u32 a, u32 b, int flag)
{
    SetShaderConstant(a, InverseTransform(), b, flag);
}

// @ 0x011fbda0
void __cdecl FUN_011fbda0(u32 a, u32 b, int flag)
{
    Mat4 m;
    D3DXMatrixTranspose(&m, InverseTransform());
    m.r[3].m = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    SetShaderConstant(a, &m, b, flag);
}

// @ 0x011fbea0
void __cdecl FUN_011fbea0(u32 a, u32 b, int flag)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 0 && l->type != 4) {
        Vec4 in;
        in.m = l->pos.m;
        TransformPoint(&v, &in);
    } else
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// 0x011fbf50  bind the fixed 4x4 applied to the first light's position (light + 0x30)
// @ 0x011fbf50
void __cdecl FUN_011fbf50(u32 a, u32 b, int flag)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 0 && l->type != 4) {
        Vec4 in;
        in.m = l->pos.m;
        const Vec4* m = (const Vec4*)g_view;
        v.m = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0].m, _mm_set1_ps(in.x)), _mm_mul_ps(m[1].m, _mm_set1_ps(in.y))),
                                    _mm_mul_ps(m[2].m, _mm_set1_ps(in.z))), m[3].m);
    } else
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// 0x011fc040  bind the fixed 3x3 applied to the first light's vector (light + 0x20)
// @ 0x011fc040
void __cdecl FUN_011fc040(u32 a, u32 b, int flag)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 1 && l->type != 3) {
        Vec4 in;
        in.m = l->color.m;
        const Vec4* m = (const Vec4*)g_view;
        v.m = _mm_add_ps(_mm_add_ps(_mm_mul_ps(m[0].m, _mm_set1_ps(in.x)), _mm_mul_ps(m[1].m, _mm_set1_ps(in.y))),
                         _mm_mul_ps(m[2].m, _mm_set1_ps(in.z)));
    } else
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// 0x011fc120  bind { lightRange, 0, 0, 1 } (FLT_MAX when no light)
// @ 0x011fc120
void __cdecl FUN_011fc120(u32 a, u32 b, int flag)
{
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    Vec4 v;
    float len;
    v.m = Vec4v(0.0f, 0.0f, 0.0f, 1.0f).m;
    if (l && l->type != 0 && l->type != 4) {
        FUN_011fba40(&len, l->range);
        v.SetX(len);
    } else
        v.SetX(kFltMax);
    SetShaderConstant(a, &v, 1, flag);
}

// 0x011fc200  bind { light[1] / |basis^T * normal|, 0, 0, 1 }
// @ 0x011fc200
void __cdecl FUN_011fc200(u32 a, u32 b, int flag)
{
    u32 dummy;
    const Light_s011f9b10* p = FirstLight(dummy);
    Vec4 local;
    local.m = Vec4v(0.0f, 0.0f, 0.0f, 1.0f).m;
    if (p && p->type != 0 && p->type != 4) {
        if ((g_1718a00 & 1) == 0) {
            const float k = 0.57735026f;
            g_1718a00 |= 1;
            g_17189f0.m = Vec4v(k, k, k, k).m;
        }
        const Vec4* basis = (const Vec4*)g_view;
        __m128 r2 = _mm_mul_ps(basis[2].m, _mm_set1_ps(g_17189f0.z));
        __m128 r1 = _mm_mul_ps(basis[1].m, _mm_set1_ps(g_17189f0.y));
        __m128 r0 = _mm_mul_ps(basis[0].m, _mm_set1_ps(g_17189f0.x));
        __m128 sq = _mm_add_ps(_mm_add_ps(r0, r1), r2);
        sq = _mm_mul_ps(sq, sq);
        __m128 yz = _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2));
        local.SetX(RwScaleByRsqrt(_mm_add_ps(sq, yz), p->range));
    } else
        local.SetX(kFltMax);
    SetShaderConstant(a, &local, 1, flag);
}

// 0x011fc3d0  bind TransformPoint of the translation row of a Matrix44
struct __declspec(align(16)) Vec4w : Vec4 {
    Vec4w(const Vec4& s, float d) { m = s.m; w = d; }
};
// @ 0x011fc3d0
void __cdecl FUN_011fc3d0(u32 a, u32 b, int flag)
{
    Mat4 mat;
    mat.CopyRows(*(const Mat4*)gpActiveCamera);
    Vec4 v;
    TransformPoint(&v, &mat.r[3]);
    v.m = Vec4w(v, 1.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// 0x011fc470  bind the CalcLightRange result
// @ 0x011fc470
void __cdecl FUN_011fc470(u32 a, u32 b, int flag)
{
    Vec4 local;
    CalcLightRange(&local);
    SetShaderConstant(a, &local, 1, flag);
}

// ---- 0x011fc4c0 .. 0x011fd1f0: normal-matrix cache, per-letter state masks, soft-state list flushes -----------
extern Mat4  g_1718a20;                 // 0x01718a20 orthonormalised copy of the cached basis
extern "C" void __stdcall D3DXVec3TransformNormal(float* out, const float* in, const Mat4* m); // 0x120bb62

extern const float DAT_01471064;    // 0.5f
template <int Lanes>
static __forceinline Row_s011f3ab0 Permute_s011fc4c0(const Row_s011f3ab0& v)
{
    return Row_s011f3ab0(_mm_shuffle_ps(v.m, v.m, Lanes));
}
static __forceinline Row_s011f3ab0 FromLanes_s011fc4c0(const Row_s011f3ab0& x, const Row_s011f3ab0& y, const Row_s011f3ab0& z)
{
    return Row_s011f3ab0(_mm_shuffle_ps(_mm_shuffle_ps(x.m, y.m, _MM_SHUFFLE(0, 1, 0, 0)), z.m, _MM_SHUFFLE(0, 2, 2, 0)));
}
static __forceinline Row_s011f3ab0 Dot_s011fc4c0(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    const Row_s011f3ab0 product = a * b;
    const Row_s011f3ab0 sum = product + (Permute_s011fc4c0<1>(product) + Permute_s011fc4c0<2>(product));
    return Splat_s011fb310<0>(sum);
}
static __forceinline Row_s011f3ab0 Cross_s011fc4c0(const Row_s011f3ab0& a, const Row_s011f3ab0& b)
{
    // 9 is (y, z, x) and 0x12 is (z, x, y)
    return Permute_s011fc4c0<9>(a) * Permute_s011fc4c0<0x12>(b) - Permute_s011fc4c0<9>(b) * Permute_s011fc4c0<0x12>(a);
}
static __forceinline Row_s011f3ab0 Abs_s011fc4c0(const Row_s011f3ab0& a)
{
    return Max_s011fb310(Scalar_s011fb310(kNegOne) * a, a);
}
// 1 / sqrt(value): the estimate of the processor, made more exact twice.
static __forceinline Row_s011f3ab0 ReciprocalRoot_s011fc4c0(const Row_s011f3ab0& value)
{
    const Row_s011f3ab0 estimate(_mm_rsqrt_ps(value.m));
    const Row_s011f3ab0 one = Scalar_s011fb310(kOne);
    const Row_s011f3ab0 half = Scalar_s011fb310(DAT_01471064);
    const Row_s011f3ab0 better = estimate + (one - value * (estimate * estimate)) * (estimate * half);
    return better + (one - value * (better * better)) * (better * half);
}
static __forceinline Row_s011f3ab0 Length_s011fc4c0(const Row_s011f3ab0& v)
{
    const Row_s011f3ab0 square = Dot_s011fc4c0(v, v);
    const Row_s011f3ab0 root = square * ReciprocalRoot_s011fc4c0(square);
    return Row_s011f3ab0(_mm_andnot_ps(_mm_cmpeq_ps(_mm_setzero_ps(), square.m), root.m));    // zero stays zero
}
static __forceinline Row_s011f3ab0 Normalize_s011fc4c0(const Row_s011f3ab0& v)
{
    return v * ReciprocalRoot_s011fc4c0(Dot_s011fc4c0(v, v));
}
union Lanes_s011fc4c0
{
    __m128 m;
    float  f[4];
};
static __forceinline bool Greater_s011fc4c0(const Row_s011f3ab0& a, int laneA, const Row_s011f3ab0& b, int laneB)
{
    Lanes_s011fc4c0 x, y;
    x.m = a.m;
    y.m = b.m;
    return x.f[laneA] > y.f[laneB];
}

// @ 0x011fc4c0
// Rebuilds the rotation part of `in` as a right-handed orthonormal basis and returns `out`. The translation is copied.
// One axis is kept and the other two are made from cross products. A zero axis is never the one that is kept; when
// none is zero, the choice goes by which two axes are closest to a right angle.
void* __cdecl FUN_011fc4c0(Mat4* out, const Mat4* in)
{
    const Matrix_s011fb310& from = *(const Matrix_s011fb310*)in;
    Row_s011f3ab0 x, y, z;
    x.m = Normalize_s011fc4c0(from.x).m;
    y.m = Normalize_s011fc4c0(from.y).m;
    z.m = Normalize_s011fc4c0(from.z).m;
    const Row_s011f3ab0 length = FromLanes_s011fc4c0(Length_s011fc4c0(from.x), Length_s011fc4c0(from.y), Length_s011fc4c0(from.z));

    Row_s011f3ab0* keep;
    Row_s011f3ab0* second;
    Row_s011f3ab0* first;
    if (Greater_s011fc4c0(length, 0, Scalar_s011fb310(kZero), 0))
    {
        if (Greater_s011fc4c0(length, 1, Scalar_s011fb310(kZero), 0))
        {
            if (Greater_s011fc4c0(length, 2, Scalar_s011fb310(kZero), 0))
            {
                const Row_s011f3ab0 cosine = FromLanes_s011fc4c0(Abs_s011fc4c0(Dot_s011fc4c0(y, z)), Abs_s011fc4c0(Dot_s011fc4c0(z, x)),
                                                                 Abs_s011fc4c0(Dot_s011fc4c0(x, y)));
                if (Greater_s011fc4c0(cosine, 1, cosine, 0))
                {
                    if (Greater_s011fc4c0(cosine, 2, cosine, 0))
                        { keep = &y; second = &z; first = &x; }
                    else
                        { keep = &x; second = &y; first = &z; }
                }
                else
                {
                    if (Greater_s011fc4c0(cosine, 2, cosine, 1))
                        { keep = &z; second = &x; first = &y; }
                    else
                        { keep = &x; second = &y; first = &z; }
                }
            }
            else
                { keep = &x; second = &y; first = &z; }
        }
        else
            { keep = &z; second = &x; first = &y; }
    }
    else
        { keep = &y; second = &z; first = &x; }

    first->m = Normalize_s011fc4c0(Cross_s011fc4c0(*keep, *second)).m;
    second->m = Normalize_s011fc4c0(Cross_s011fc4c0(*first, *keep)).m;

    Matrix_s011fb310& to = *(Matrix_s011fb310*)out;
    const __m128 position = from.w.m;
    to.x.m = x.m;
    to.y.m = y.m;
    to.z.m = z.m;
    to.w.m = position;
    return out;
}

// @ 0x011fca60
void __cdecl FUN_011fca60(float* out, const float* in)
{
    const Mat4* m = ActiveState_s011f0840::m_inverseNormalizedTransform;
    Mat4 scratch;

    if (m == 0)
    {
        const int type = g_transformType;
        if (type == 3)
        {
            if (g_transposedTransform != 0)
            {
                D3DXVec3TransformNormal(out, in, (const Mat4*)g_transposedTransform);
                return;
            }
            m = g_cachedInverse;
            if (m == 0)
            {
                Matrix44InvertRigid(&g_invStorage, (Mat4*)g_transform);
                m = &g_invStorage;
                g_cachedInverse = (Mat4*)m;
            }
        }
        else if (type == 4)
        {
            m = &g_identity;
            g_cachedInverse = (Mat4*)m;
            ActiveState_s011f0840::m_inverseNormalizedTransform = m;
            CopyNormal_s011fca60(out, in);
            return;
        }
        else
        {
            m = g_cachedInverse;
            if (m == 0)
            {
                g_invStorage.CopyRows(*Matrix44Invert(&scratch, (Mat4*)g_transform));
                m = &g_invStorage;
                g_cachedInverse = (Mat4*)m;
            }
            g_1718a20.CopyRows(*(const Mat4*)FUN_011fc4c0(&scratch, m));
            m = &g_1718a20;
        }
        ActiveState_s011f0840::m_inverseNormalizedTransform = m;
    }

    if (m == &g_identity)
    {
        CopyNormal_s011fca60(out, in);
        return;
    }

    D3DXVec3TransformNormal(out, in, m);
}

// @ 0x011fcbc0
// Picks the first active light, transforms its colour through FUN_011fca60 (or zeroes it) and pushes it to the
// D3D9 device constant slot.
void __cdecl FUN_011fcbc0(u32 a, u32 b, int flag)
{
    Vec4 v;
    u32 dummy;
    const Light_s011f9b10* l = FirstLight(dummy);
    if (l && l->type != 1 && l->type != 3) {
        Vec4 in;
        in.m = l->color.m;
        FUN_011fca60((float*)&v, (const float*)&in);
    } else
        v.m = Vec4v(0.0f, 0.0f, 0.0f, 0.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

// @ 0x011fcc70
// Copies the world matrix, transforms its third row (+0x20) through FUN_011fca60, forces w = 1 and uploads the
// result.  0x011fc3d0 is the same for the fourth row.
void __cdecl FUN_011fcc70(u32 a, u32 b, int flag)
{
    Mat4 mat;
    mat.CopyRows(*(const Mat4*)gpActiveCamera);
    Vec4 v;
    FUN_011fca60((float*)&v, (const float*)&mat.r[2]);
    v.m = Vec4w(v, 1.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

extern "C" { u32 g_1719d08[256]; }
extern "C" { u32 g_171a108[256]; }
extern "C" { u32 g_171b538[256]; }
extern "C" { u32 g_171b938[256]; }

// @ 0x011fcd10
// Letter-list/mask intersection, sibling of FUN_011fce20: walks the letter list at param_1+0x11 against the
// candidate list at param_2+0x11, accumulating the matched masks in param_1+0xb4 and returning the mask of letters
// whose parallel dword at param_1+0x34 differs from the candidate's dword at param_2+0x34+index*4.
u32 __cdecl FUN_011fcd10(u8* param_1, u8* param_2) {
    u8* pbVar3 = param_2 + 0x11;
    u8* pbVar7 = param_1 + 0x11;
    u32 bVar4 = *pbVar7++;
    u32 uVar8 = 0;
    if (param_2[0x11] != 0) {
        u32* pl = (u32*)(param_1 + 0x34);
        u32 local_4 = 0;
        do {
            u32 uVar5 = g_171a108[bVar4];
            if (uVar5 != 0) {
                uVar8 |= uVar5;
                u32 i = 0;
                while (bVar4 != pbVar3[i] && pbVar3[i] != 0) {
                    ++i;
                }
                if (pbVar3[i] == 0 ||
                    *pl != *(u32*)(param_2 + i * 4 + 0x34)) {
                    local_4 |= uVar5;
                }
            }
            ++pl;
            bVar4 = *pbVar7++;
        } while (bVar4 != 0);
        *(u32*)(param_1 + 0xb4) = uVar8;
        return local_4;
    }
    do {
        uVar8 |= g_171a108[bVar4];
        bVar4 = *pbVar7++;
    } while (bVar4 != 0);
    *(u32*)(param_1 + 0xb4) = uVar8;
    return uVar8;
}

// @ 0x011fcde0
// Walks the NUL-terminated letter list at param_1+0x11 and invokes the per-letter handler at g_1719d08 when the
// letter's mask at g_171a108 intersects param_2, passing the parallel dword at param_1+0x34.
void __cdecl FUN_011fcde0(void* param_1, u32 param_2) {
    u8* p = (u8*)((char*)param_1 + 0x11);
    int* q = (int*)((char*)param_1 + 0x34);
    u8 b = *p;
    do {
        u32 u = (u32)b;
        if ((g_171a108[u] & param_2) != 0) {
            ((void(__cdecl**)(u32, u32, int))g_1719d08)[u](u, param_2, *q);
        }
        ++q;
        ++p;
        b = *p;
    } while (b != 0);
}

// A shader's list of constants: one type letter per constant and a parallel value.
struct ConstantListu0
{
    u8 m_types[0x20];
    u32 m_values[0x20];
    u32 m_mask;
};

// @ 0x011fce20
// Intersects the letter list at param_1 with the candidate string param_2, accumulating the matched masks in
// param_1+0xa0 and returning the mask of the letters that matched a different payload.
u32 __cdecl FUN_011fce20(u8* param_1, u8* param_2) {
    ConstantListu0* const list = (ConstantListu0*)param_1;
    const ConstantListu0* const other = (const ConstantListu0*)param_2;
    u32 mask = 0;
    const u8* types = list->m_types;
    u8 type = *types++;
    if (other->m_types[0] != 0) {
        const u32* value = list->m_values;
        u32 changed = 0;
        do {
            const u32 bit = g_171b538[type];
            if (bit != 0) {
                mask |= bit;
                int i = 0;
                while (type != other->m_types[i] && other->m_types[i] != 0)
                    ++i;
                if (other->m_types[i] == 0 || *value != other->m_values[i])
                    changed |= bit;
            }
            ++value;
            type = *types++;
        } while (type != 0);
        list->m_mask = mask;
        return changed;
    }
    do {
        mask |= g_171b538[type];
        type = *types++;
    } while (type != 0);
    list->m_mask = mask;
    return mask;
}

// @ 0x011fcee0
// Same walk as FUN_011fcde0, but against the g_171b538 mask table and the g_171b938 handlers, reading the
// parallel dword at param_1+0x20.
void __cdecl FUN_011fcee0(u8* param_1, u32 param_2) {
    int* q = (int*)(param_1 + 0x20);
    u8* p = param_1;
    u8 b = *p;
    do {
        u32 u = (u32)b;
        if ((g_171b538[u] & param_2) != 0) {
            ((void(__cdecl**)(u32, u32, int))g_171b938)[u](u, param_2, *q);
        }
        ++q;
        ++p;
        b = *p;
    } while (b != 0);
}

// ===================== D3D9 soft-state cache: bitmap-gated flush walks =====================
// These three are the sibling of s011fd3a0's StateCacheApplyPixel (0x011fd3a0): they walk the
// same record lists of the soft-state cache, but each record is gated by a bitmap of live
// shader/state ids at g_shaderDirty (0x016f89f8) instead of being applied unconditionally.
//
// One 4-u8 record is {u16 id; u8 value; u8 sub}; the groups are separated by one skipped
// record.  A custom render command is {fn; u16 cmd; u8 a; u8 b}.

extern unsigned g_constantPool[];  // 0x016fa5ec constant payloads, 0x20 bytes per id

struct StateRecord
{
    unsigned short id;             // +0x00
    u8 value;                    // +0x02
    u8 sub;                      // +0x03
};

typedef void (__stdcall* PFN_StateIndexed)(void* dev, unsigned value, void* obj, unsigned sub);
typedef void (__cdecl* PFN_StateCmd3)(unsigned a, unsigned b, int c);
typedef void (__cdecl* PFN_StateCmdArg)(void* arg);

// IDirect3DDevice9 vtable, viewed as the flat array of indexed-state setters this cache
// walks.  Only the six slots below are ever called.
enum DeviceSlot
{
    kSetVertexState0 = 0x178 / 4,  // +0x178
    kSetVertexState1 = 0x180 / 4,  // +0x180
    kSetVertexState2 = 0x188 / 4,  // +0x188
    kSetPixelState0  = 0x1b4 / 4,  // +0x1b4
    kSetPixelState1  = 0x1bc / 4,  // +0x1bc
    kSetPixelState2  = 0x1c4 / 4,  // +0x1c4
    kDeviceSlotCount = 0x1c8 / 4
};

struct DeviceVTable
{
    PFN_StateIndexed slot[kDeviceSlotCount];   // +0x000, indexed by DeviceSlot
};

struct DeviceState
{
    DeviceVTable* vtbl;            // +0x00
};

struct StateCommand
{
    PFN_StateCmd3 fn;              // +0x00
    unsigned short cmd;            // +0x04
    u8 a;                        // +0x06
    u8 b;                        // +0x07
};

// One custom-command argument block: two bytes, the pooled payload and a flag u8.
struct StateCommandArg
{
    u8 a;                        // +0x00
    u8 b;                        // +0x01
    unsigned payload;              // +0x04
    u8 flag;                     // +0x08
};

// Header of a soft-state list: the cache flags at +0x4 are OR-ed with the forced bit 4 and
// tested against g_softStateUpdated.  The record groups follow the header.
struct StateList
{
    void*    owner;                // +0x00
    unsigned cacheFlags;           // +0x04
};

// Vertex lists keep one more header dword, so their records start at +0x0c.
struct VertexStateList
{
    StateList   header;            // +0x00 .. +0x07
    unsigned    unused08;          // +0x08
    StateRecord records[1];        // +0x0c
};

// Pixel lists start their records right after the header, at +0x08.
struct PixelStateList
{
    StateList   header;            // +0x00 .. +0x07
    StateRecord records[1];        // +0x08
};

static bool StateIdIsLive(unsigned short id)
{
    return (g_shaderDirty[id >> 5] & (1u << (id & 0x1f))) != 0;
}

// Applies one record through the named device vtable slot; the caller passes the slot
// constant so cl emits the retail's three hard-coded call sites.
static __forceinline void StateApplyRecord(StateRecord* record, unsigned short id, DeviceSlot slot)
{
    DeviceState* dev = (DeviceState*)g_d3dDevice;
    dev->vtbl->slot[slot](dev, record->value, g_stateTable[id], record->sub);
}

// Shader constants 0x400 to 0x7ff take their values from the pool of matrices.
static __forceinline bool IsPooledConstant(unsigned short id)
{
    return id >= 0x400 && id < 0x800;
}

// @ 0x011fcf20 -- FUN_011fcf20
// Flushes the vertex-shader state list: three bitmap-gated indexed-state groups (device slots
// 0x178/0x180/0x188) followed by the custom render commands, which use the plain three-argument
// form unless the command id is in [0x400,0x800) and the cache mask forces the pooled form.
__declspec(noinline) void __fastcall FUN_011fcf20(VertexStateList* self)
{
    StateRecord* record = self->records;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetVertexState0);
        ++record;
    }
    ++record;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetVertexState1);
        ++record;
    }
    ++record;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetVertexState2);
        ++record;
    }
    ++record;
    const StateCommand* command = (const StateCommand*)record;
    while (command->cmd != 0) {
        if (((self->header.cacheFlags | 4) & g_softStateUpdated) != 0) {
            if (!IsPooledConstant(command->cmd))
                command->fn(command->a, command->b, 1);
            else {
                StateCommandArg arg;
                arg.a = command->a;
                arg.b = command->b;
                arg.payload = g_constantPool[command->cmd * 8];
                arg.flag = 1;
                ((PFN_StateCmdArg)command->fn)(&arg);
            }
        }
        ++command;
    }
}

// @ 0x011fd0c0
// Same walk as FUN_011fcf20 with the bitmap gate dropped: every record is applied (device slots 0x178/0x180/0x188),
// then the custom commands use the plain/pooled split on the command id alone (no cache mask).
// C++ lifted from retail's machine code (a meaning-preserving rewrite); it is the byte-exact form of this function.
// The three device-slot views below only fix the vtable position of the called method.
#define IL2C_V1(n) virtual void n();
#define IL2C_V10(n) IL2C_V1(n##0) IL2C_V1(n##1) IL2C_V1(n##2) IL2C_V1(n##3) IL2C_V1(n##4) IL2C_V1(n##5) IL2C_V1(n##6) IL2C_V1(n##7) IL2C_V1(n##8) IL2C_V1(n##9)
#define IL2C_V90(p) IL2C_V10(p##a) IL2C_V10(p##b) IL2C_V10(p##c) IL2C_V10(p##d) IL2C_V10(p##e) IL2C_V10(p##f) IL2C_V10(p##g) IL2C_V10(p##h) IL2C_V10(p##i)
struct il2c_vc0 {
    IL2C_V90(s)
    IL2C_V1(t0) IL2C_V1(t1) IL2C_V1(t2) IL2C_V1(t3)
    virtual void s94(int, int, int, int);
};
struct il2c_vc1 {
    IL2C_V90(s)
    IL2C_V1(t0) IL2C_V1(t1) IL2C_V1(t2) IL2C_V1(t3) IL2C_V1(t4) IL2C_V1(t5)
    virtual void s96(int, int, int, int);
};
struct il2c_vc2 {
    IL2C_V90(s)
    IL2C_V1(t0) IL2C_V1(t1) IL2C_V1(t2) IL2C_V1(t3) IL2C_V1(t4) IL2C_V1(t5) IL2C_V1(t6) IL2C_V1(t7)
    virtual void s98(int, int, int, int);
};


template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
__declspec(noinline) extern "C" void __fastcall FUN_011fd0c0(char* self, int edx_unused)
{
    int v_l12[3];
    unsigned short t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1017;
    unsigned short t1016;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1029;
    unsigned short t1028;
    int t1030;
    int t1031;
    int t1033;
    int t1034;
    int t1035;
    int t1040;
    unsigned short t1041;
    int t1042;
    int t1043;
    unsigned char t1046;
    unsigned char t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int il2c_f1;
    t1002 = (unsigned short)(*(unsigned short*)((char*)((int)(self)) + 12));
    t1004 = (int)((int)(self) + (int)12);
    if (t1002 != (unsigned short)0) {
        do {
            t1006 = (int)(*(unsigned char*)((char*)(hs_bind(t1004)) + 3));
            t1007 = (int)((int)(g_d3dDevice));
            t1009 = (int)(t1002);
            t1010 = (int)(*(int*)((char*)((t1009)*4) + (int)g_stateTable));
            t1011 = (int)(*(unsigned char*)((char*)(t1004) + 2));
            ((il2c_vc0*)(t1007))->s94((int)(t1007), (int)(t1011), (int)(t1010), (int)(t1006));
            t1004 = (int)(t1004 + (int)4);
            t1002 = (unsigned short)(*(unsigned short*)((char*)(t1004)));
        } while (t1002 != (unsigned short)0);
    }
    t1017 = (int)(t1004 + (int)4);
    t1016 = (unsigned short)(*(unsigned short*)((char*)(t1017)));
    if (t1016 != (unsigned short)0) {
        do {
            t1018 = (int)(*(unsigned char*)((char*)(t1017) + 3));
            t1019 = (int)((int)(g_d3dDevice));
            t1021 = (int)(t1016);
            t1022 = (int)(*(int*)((char*)((t1021)*4) + (int)g_stateTable));
            t1023 = (int)(*(unsigned char*)((char*)(t1017) + 2));
            ((il2c_vc1*)(t1019))->s96((int)(t1019), (int)(t1023), (int)(t1022), (int)(t1018));
            t1017 = (int)(t1017 + (int)4);
            t1016 = (unsigned short)(*(unsigned short*)((char*)(t1017)));
        } while (t1016 != (unsigned short)0);
    }
    t1029 = (int)(t1017 + (int)4);
    t1028 = (unsigned short)(*(unsigned short*)((char*)(t1029)));
    if (t1028 != (unsigned short)0) {
        do {
            t1030 = (int)(*(unsigned char*)((char*)(t1029) + 3));
            t1031 = (int)((int)(g_d3dDevice));
            t1033 = (int)(t1028);
            t1034 = (int)(*(int*)((char*)((t1033)*4) + (int)g_stateTable));
            t1035 = (int)(*(unsigned char*)((char*)(t1029) + 2));
            ((il2c_vc2*)(t1031))->s98((int)(t1031), (int)(t1035), (int)(t1034), (int)(t1030));
            t1029 = (int)(t1029 + (int)4);
            t1028 = (unsigned short)(*(unsigned short*)((char*)(t1029)));
        } while (t1028 != (unsigned short)0);
    }
    t1040 = (int)(t1029 + (int)4);
    if ((unsigned short)*(unsigned short*)((char*)(t1040) + 4) != (unsigned short)0) {
        do {
            t1041 = (unsigned short)(*(volatile unsigned short*)((char*)(t1040) + 4));
            il2c_f1 = 0;
            do {
                if (t1041 >= (unsigned short)1024) {
                    if (t1041 < (unsigned short)2048) {
                        break;
                    }
                }
                t1042 = (int)(*(unsigned char*)((char*)(t1040) + 7));
                t1043 = (int)(*(unsigned char*)((char*)(t1040) + 6));
                ((void (__cdecl*)(int, int, int))(*(int*)((char*)(t1040))))((int)(t1043), (int)(t1042), (int)((int)1));
                il2c_f1 = 1;
                break;
            } while (0);
            if (il2c_f1 == 0) {
                t1046 = (unsigned char)(*(unsigned char*)((char*)(t1040) + 7));
                t1047 = (unsigned char)(*(unsigned char*)((char*)(t1040) + 6));
                t1048 = (int)(t1041);
                *(unsigned char*)((char*)&v_l12 + 1) = (unsigned char)(t1046);
                t1049 = (int)(t1048 * (int)32);
                *(unsigned char*)&v_l12[0] = (unsigned char)(t1047);
                t1050 = (int)(*(int*)((char*)(t1049) + (int)g_constantPool));
                t1051 = (int)((int)&v_l12);
                (*(int*)&v_l12[1]) = (int)(t1050);
                (*(unsigned char*)&v_l12[2]) = (unsigned char)((int)1);
                ((void (__cdecl*)(int))(*(int*)((char*)(t1040))))((int)(t1051));
            }
            t1040 = (int)(t1040 + (int)8);
        } while ((unsigned short)*(unsigned short*)((char*)(t1040) + 4) != (unsigned short)0);
    }
    return;
}

// @ 0x011fd1f0 -- FUN_011fd1f0
// Pixel-shader counterpart: the groups start at self+8 and use device slots 0x1b4/0x1bc/0x1c4.
// The custom commands are again gated, with the pooled argument block flagged 0 instead of 1.
__declspec(noinline) void __fastcall FUN_011fd1f0(PixelStateList* self)
{
    StateRecord* record = self->records;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetPixelState0);
        ++record;
    }
    ++record;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetPixelState1);
        ++record;
    }
    ++record;
    while (record->id != 0) {
        if (StateIdIsLive(record->id))
            StateApplyRecord(record, record->id, kSetPixelState2);
        ++record;
    }
    const int forced = ((self->header.cacheFlags | 4) & g_softStateUpdated) != 0;
    ++record;
    const StateCommand* command = (const StateCommand*)record;
    while (command->cmd != 0) {
        if (forced || StateIdIsLive(command->cmd)) {
            if (!IsPooledConstant(command->cmd))
                command->fn(command->a, command->b, 0);
            else {
                StateCommandArg arg;
                arg.a = command->a;
                arg.b = command->b;
                arg.payload = g_constantPool[command->cmd * 8];
                arg.flag = 0;
                ((PFN_StateCmdArg)command->fn)(&arg);
            }
        }
        ++command;
    }
}

// ---- 0x011fd3a0 .. 0x011fd820: soft-state cache flushes, memory block, render-state cache ---------------------
// Several functions here are C++ lifted from retail's machine code (a meaning-preserving rewrite), because no
// hand-written form matches their bytes.
struct il2c_vd0 {
    IL2C_V10(q00) IL2C_V10(q01) IL2C_V10(q02) IL2C_V10(q03) IL2C_V10(q04) IL2C_V10(q05) IL2C_V10(q06) IL2C_V10(q07) IL2C_V10(q08) IL2C_V10(q09)
    IL2C_V1(r0_0) IL2C_V1(r0_1) IL2C_V1(r0_2) IL2C_V1(r0_3) IL2C_V1(r0_4) IL2C_V1(r0_5) IL2C_V1(r0_6) IL2C_V1(r0_7) IL2C_V1(r0_8)
    virtual void s109(int, int, int, int);
};
struct il2c_vd1 {
    IL2C_V10(q10) IL2C_V10(q11) IL2C_V10(q12) IL2C_V10(q13) IL2C_V10(q14) IL2C_V10(q15) IL2C_V10(q16) IL2C_V10(q17) IL2C_V10(q18) IL2C_V10(q19) IL2C_V10(q110)
    IL2C_V1(r1_0)
    virtual void s111(int, int, int, int);
};
struct il2c_vd2 {
    IL2C_V10(q20) IL2C_V10(q21) IL2C_V10(q22) IL2C_V10(q23) IL2C_V10(q24) IL2C_V10(q25) IL2C_V10(q26) IL2C_V10(q27) IL2C_V10(q28) IL2C_V10(q29) IL2C_V10(q210)
    IL2C_V1(r2_0) IL2C_V1(r2_1) IL2C_V1(r2_2)
    virtual void s113(int, int, int, int);
};

#undef IL2C_V90
#undef IL2C_V10
#undef IL2C_V1

// Applies the cached indexed states (device slots 0x1b4/0x1bc/0x1c4) and the custom render commands of a pixel list.
// @ 0x011fd3a0
__declspec(noinline) extern "C" void __fastcall FUN_011fd3a0(char* self, int edx_unused)
{
    int v_l12[3];
    unsigned short t1002;
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1011;
    int t1017;
    unsigned short t1016;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    int t1029;
    unsigned short t1028;
    int t1030;
    int t1031;
    int t1033;
    int t1034;
    int t1035;
    int t1040;
    unsigned short t1041;
    int t1042;
    int t1043;
    unsigned char t1046;
    unsigned char t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int il2c_f1;
    t1002 = (unsigned short)(*(unsigned short*)((char*)((int)(self)) + 8));
    t1004 = (int)((int)(self) + (int)8);
    if (t1002 != (unsigned short)0) {
        do {
            t1006 = (int)(*(unsigned char*)((char*)(hs_bind(t1004)) + 3));
            t1007 = (int)((int)(g_d3dDevice));
            t1009 = (int)(t1002);
            t1010 = (int)(*(int*)((char*)((t1009)*4) + (int)g_stateTable));
            t1011 = (int)(*(unsigned char*)((char*)(t1004) + 2));
            ((il2c_vd0*)(t1007))->s109((int)(t1007), (int)(t1011), (int)(t1010), (int)(t1006));
            t1004 = (int)(t1004 + (int)4);
            t1002 = (unsigned short)(*(unsigned short*)((char*)(t1004)));
        } while (t1002 != (unsigned short)0);
    }
    t1017 = (int)(t1004 + (int)4);
    t1016 = (unsigned short)(*(unsigned short*)((char*)(t1017)));
    if (t1016 != (unsigned short)0) {
        do {
            t1018 = (int)(*(unsigned char*)((char*)(t1017) + 3));
            t1019 = (int)((int)(g_d3dDevice));
            t1021 = (int)(t1016);
            t1022 = (int)(*(int*)((char*)((t1021)*4) + (int)g_stateTable));
            t1023 = (int)(*(unsigned char*)((char*)(t1017) + 2));
            ((il2c_vd1*)(t1019))->s111((int)(t1019), (int)(t1023), (int)(t1022), (int)(t1018));
            t1017 = (int)(t1017 + (int)4);
            t1016 = (unsigned short)(*(unsigned short*)((char*)(t1017)));
        } while (t1016 != (unsigned short)0);
    }
    t1029 = (int)(t1017 + (int)4);
    t1028 = (unsigned short)(*(unsigned short*)((char*)(t1029)));
    if (t1028 != (unsigned short)0) {
        do {
            t1030 = (int)(*(unsigned char*)((char*)(t1029) + 3));
            t1031 = (int)((int)(g_d3dDevice));
            t1033 = (int)(t1028);
            t1034 = (int)(*(int*)((char*)((t1033)*4) + (int)g_stateTable));
            t1035 = (int)(*(unsigned char*)((char*)(t1029) + 2));
            ((il2c_vd2*)(t1031))->s113((int)(t1031), (int)(t1035), (int)(t1034), (int)(t1030));
            t1029 = (int)(t1029 + (int)4);
            t1028 = (unsigned short)(*(unsigned short*)((char*)(t1029)));
        } while (t1028 != (unsigned short)0);
    }
    t1040 = (int)(t1029 + (int)4);
    if ((unsigned short)*(unsigned short*)((char*)(t1040) + 4) != (unsigned short)0) {
        do {
            t1041 = (unsigned short)(*(volatile unsigned short*)((char*)(t1040) + 4));
            il2c_f1 = 0;
            do {
                if (t1041 >= (unsigned short)1024) {
                    if (t1041 < (unsigned short)2048) {
                        break;
                    }
                }
                t1042 = (int)(*(unsigned char*)((char*)(t1040) + 7));
                t1043 = (int)(*(unsigned char*)((char*)(t1040) + 6));
                ((void (__cdecl*)(int, int, int))(*(int*)((char*)(t1040))))((int)(t1043), (int)(t1042), (int)((int)0));
                il2c_f1 = 1;
                break;
            } while (0);
            if (il2c_f1 == 0) {
                t1046 = (unsigned char)(*(unsigned char*)((char*)(t1040) + 7));
                t1047 = (unsigned char)(*(unsigned char*)((char*)(t1040) + 6));
                t1048 = (int)(t1041);
                *(unsigned char*)((char*)&v_l12 + 1) = (unsigned char)(t1046);
                t1049 = (int)(t1048 * (int)32);
                *(unsigned char*)&v_l12[0] = (unsigned char)(t1047);
                t1050 = (int)(*(int*)((char*)(t1049) + (int)g_constantPool));
                t1051 = (int)((int)&v_l12);
                (*(int*)&v_l12[1]) = (int)(t1050);
                (*(unsigned char*)&v_l12[2]) = (unsigned char)((int)0);
                ((void (__cdecl*)(int))(*(int*)((char*)(t1040))))((int)(t1051));
            }
            t1040 = (int)(t1040 + (int)8);
        } while ((unsigned short)*(unsigned short*)((char*)(t1040) + 4) != (unsigned short)0);
    }
    return;
}

extern "C" int __fastcall FUN_011fd6f0(char* self, int edx_unused);
extern "C" int __fastcall FUN_011fd730(char* self, int edx_unused);

// 011fd4d0 -- flush the vertex-shader state list; a set dirty bit also binds the shader first
extern "C" unsigned char g_016f65ac[];

// @ 0x011fd4d0
extern "C" void __cdecl FUN_011fd4d0(void)
{
    unsigned char t1;
    int t1001;
    int t1002;
    int t1006;
    int t1008;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_shaderDirty) & (unsigned char)2);
    t1001 = (int)((int)(*(int*)g_016f65ac));
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1001)));
        ((int (__fastcall*)(int))FUN_011fd6f0)(t1002);
        t1006 = (int)(t1001);
        ((void (__fastcall*)(int))FUN_011fd0c0)(t1006);
        return;
    }
    t1008 = (int)(t1001);
    FUN_011fcf20((VertexStateList*)(t1008));
    return;
}

// 011fd500 -- the pixel-shader counterpart
extern "C" unsigned char g_016f65b0[];

// @ 0x011fd500
extern "C" void __cdecl FUN_011fd500(void)
{
    unsigned char t1;
    int t1001;
    int t1002;
    int t1006;
    int t1008;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_shaderDirty) & (unsigned char)4);
    t1001 = (int)((int)(*(int*)g_016f65b0));
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1001)));
        ((int (__fastcall*)(int))FUN_011fd730)(t1002);
        t1006 = (int)(t1001);
        ((void (__fastcall*)(int))FUN_011fd3a0)(t1006);
        return;
    }
    t1008 = (int)(t1001);
    FUN_011fd1f0((PixelStateList*)(t1008));
    return;
}

// ---- memory block over VirtualAlloc ----
extern "C" {
__declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned, unsigned, unsigned);
__declspec(dllimport) int   __stdcall VirtualFree(void*, unsigned, unsigned);
}
extern const u32 g_maxSize;           // 0x015d0938 (0x0000ffff)

// 011fd530 -- MemBlock::Init
// @ 0x011fd530
int MemBlock::Init(u32 width, u32 capacity)
{
    m_width = width;
    m_capacity = capacity;
    m_count = capacity;

    m_base = (u8*)VirtualAlloc(NULL, (width + 2) * g_maxSize, 0x102000, 4);
    if (m_base == NULL)
        return 0;
    u32 commit = (width + 2) * capacity;
    if (VirtualAlloc(m_base, commit, 0x101000, 4) == NULL)
        return 0;
    memset(m_base, 0, commit);
    m_tail = (u8*)m_base + width * capacity;
    for (u32 i = 0; i < capacity; ++i)
        ((u16*)m_tail)[i] = (u16)(capacity - i - 1);
    return 1;
}

// 011fd5d0 -- MemBlock::Deinit
// @ 0x011fd5d0
void MemBlock::Deinit(void)
{
    if (m_base != NULL)
    {
        VirtualFree(m_base, (m_width + 2) * g_maxSize, 0xc000);
        m_base = NULL;
    }
    m_width = 0;
    m_capacity = 0;
    m_count = 0;
    m_tail = NULL;
}

// 011fd610 -- MemBlock::Alloc: the byte-exact form is the lifted one below, which grows the block through the
// virtual-memory import.
struct il2c_gm0 { void m(unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" unsigned char g_013cc1c8[];

// @ 0x011fd610
extern "C" int __fastcall FUN_011fd610(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1011;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 12));
    t1004 = (int)((int)0);
    if (t1003 != (int)0) {
        t1005 = (int)(t1003 + (int)(-1));
        t1006 = (int)(*(int*)((char*)(t1002) + 16));
        *(int*)((char*)(t1002) + 12) = (int)(t1005);
        t1007 = (int)(*(unsigned short*)((char*)(t1006) + (t1005)*2));
        t1008 = (int)(t1007 * (int)*(int*)((char*)(t1002)));
        t1009 = (int)(t1008 + (int)*(int*)((char*)(t1002) + 8));
        return (int)(t1009);
    }
    t1011 = (int)g_maxSize;
    t1013 = (int)(*(int*)((char*)(t1002) + 4));
    if ((unsigned int)(t1013) < (unsigned int)(t1011)) {
        t1016 = (int)(t1013);
        t1017 = (int)((unsigned int)(t1016) >> (int)1);
        t1018 = (int)(t1017 + (int)1);
        t1019 = (int)(t1018 + t1013);
        if ((unsigned int)(t1019) > (unsigned int)(t1011)) {
            t1020 = (int)(t1011);
            t1018 = (int)(t1020 - t1013);
            t1019 = (int)(t1011);
        }
        t1021 = (int)(*(int*)((char*)(t1002)));
        t1022 = (int)(*(int*)((char*)(t1002) + 8));
        t1023 = (int)(t1021 + (int)2);
        t1024 = (int)(t1023 * t1019);
        *(int*)((char*)(t1002) + 4) = (int)(t1019);
        *(int*)((char*)(t1002) + 12) = (int)(t1018);
        (((il2c_gm0*)(t1011))->*(*(il2c_gp0*)g_013cc1c8))((unsigned int)(t1022), (unsigned int)(t1024), (unsigned int)((int)1052672), (unsigned int)((int)4));
        t1028 = (int)(*(int*)((char*)(t1002)));
        t1029 = (int)(*(int*)((char*)(t1002) + 8));
        t1030 = (int)(t1028 * t1019);
        t1031 = (int)(t1030 + t1029);
        t1032 = (int)((int)0);
        *(int*)((char*)(t1002) + 16) = (int)(t1031);
        if ((unsigned int)(t1018) > (unsigned int)0) {
            do {
                t1033 = (int)(*(int*)((char*)(t1002) + 16));
                t1034 = (int)(t1019);
                t1035 = (int)(t1034 - t1032);
                t1036 = (int)(t1035 - (int)1);
                *(unsigned short*)((char*)(t1033) + (t1032)*2) = (unsigned short)((unsigned short)(t1036));
                t1032 = (int)(t1032 + (int)1);
            } while ((unsigned int)(t1032) < (unsigned int)(t1018));
        }
        t1037 = (int)(*(int*)((char*)(t1002)));
        t1038 = (int)(*(int*)((char*)(t1002) + 12));
        t1039 = (int)(t1037 * t1013);
        t1040 = (int)(*(int*)((char*)(t1002) + 8));
        t1041 = (int)(t1038 - (int)1);
        *(int*)((char*)(t1002) + 12) = (int)(t1041);
        t1004 = (int)(t1039 + t1040);
    }
    return (int)(t1004);
}

// 011fd6b0 -- MemBlock::Free
// @ 0x011fd6b0
void MemBlock::Free(void* p)
{
    u32 idx = (u32)((u8*)p - m_base) / m_width;
    ((u16*)m_tail)[m_count] = (u16)idx;
    m_count = m_count + 1;
}

// 011fd6f0 -- bind a vertex shader (creating it first when it has no handle)

// @ 0x011fd6f0
__declspec(noinline) extern "C" int __fastcall FUN_011fd6f0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1003 = (int)((int)(self) + (int)4);
    if (t1001 == (int)0) {
        t1004 = (int)((int)(g_d3dDevice));
        t1005 = (int)(*(int*)((char*)(t1004)));
        t1006 = (int)((int)(self) + (int)8);
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1005) + 364)))((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1003));
    }
    t1009 = (int)(*(int*)((char*)(t1003)));
    if ((int)(*(int*)&gBoundVertexShader) != t1009) {
        t1010 = (int)((int)(g_d3dDevice));
        t1011 = (int)(*(int*)((char*)(t1010)));
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1011) + 368)))((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)&gBoundVertexShader = (int)(t1009);
    }
    return (int)(t1001);
}

// 011fd730 -- bind a pixel shader (creating it first when it has no handle)

// @ 0x011fd730
__declspec(noinline) extern "C" int __fastcall FUN_011fd730(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1003 = (int)((int)(self) + (int)4);
    if (t1001 == (int)0) {
        t1004 = (int)((int)(g_d3dDevice));
        t1005 = (int)(*(int*)((char*)(t1004)));
        t1006 = (int)((int)(self) + (int)8);
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1005) + 424)))((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1003));
    }
    t1009 = (int)(*(int*)((char*)(t1003)));
    if ((int)(*(int*)&ActiveState_s011f0840::m_pixelShader) != t1009) {
        t1010 = (int)((int)(g_d3dDevice));
        t1011 = (int)(*(int*)((char*)(t1010)));
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1011) + 428)))((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)&ActiveState_s011f0840::m_pixelShader = (int)(t1009);
    }
    return (int)(t1001);
}

// ---- render-state soft cache ----
extern u32 g_renderStateCount;        // 0x0171e11c
extern void* g_renderStateHandle;     // 0x0171e118
extern u32 g_renderStateExtra;        // 0x0171e120
extern u32 g_renderStateId;           // 0x0171e124


// 0x011edcd0 returns the bound vertex descriptor in eax (a __thiscall member of EmbeddedState); the generated
// header declares it as returning void, so a stand-in names the address.
struct EmbeddedStateView { unsigned int SetVertexDescriptor(); };

// 011fd770 -- reset the soft render-state cache
// @ 0x011fd770
int __cdecl StateCacheReset(void)
{
    g_renderStateCount = 0;
    g_renderStateId = 0;
    g_renderStateExtra = 0;
    g_renderStateHandle = 0;
    return 1;
}

// 011fd790 -- per-vertex size from the bound descriptor's element count
// @ 0x011fd790
u32 __cdecl StateCacheVertexStride(void* desc)
{
    void* vd = (void *)(((EmbeddedStateView*)desc)->SetVertexDescriptor());
    return g_renderStateExtra / *(u8*)((u8*)vd + 0xf);
}

// 011fd7b0 -- dispatch the compiled state and record the descriptor element count
// @ 0x011fd7b0
void __cdecl StateCacheDispatch(void* compiled)
{
    ((rw::graphics::CompiledState*)compiled)->Dispatch();
    GlobalState_D3D9Sync();
    g_renderStateCount = *(u8*)((u8*)g_vertexDescriptor + 0xf);
}

// 011fd7d0 -- clear the render-state count
// @ 0x011fd7d0
void __cdecl StateCacheClearCount(void)
{
    g_renderStateCount = 0;
}

// 011fd7e0 -- create the render-state object for a descriptor
// @ 0x011fd7e0
void* __cdecl StateCacheBegin(void* handle)
{
    void* out;
    g_renderStateId = (u32)handle;
    if (FUN_011f57a0(g_renderStateCount, (u32)handle, &handle, &out, &g_renderStateExtra) < 0)
        return NULL;
    g_renderStateHandle = handle;
    return out;
}

// 011fd820 -- destroy/free the render-state object (retail calls 0x011f5940 here; this file defines it, so keep it
// from being inlined)
#pragma inline_depth(0)
// @ 0x011fd820
void __cdecl StateCacheEnd(void)
{
    FUN_011f5940(g_renderStateHandle);
    f011f9920(g_renderStateHandle, g_renderStateExtra, g_renderStateId, g_renderStateCount);
    g_renderStateHandle = NULL;
    g_renderStateId = 0;
}
#pragma inline_depth()

// ---- 0x011fe730 / 0x011fed20: packed quaternion / float blend kernels of the old-animation interpolator --------
extern float g_blendDotLimit;      // 0x014f84e0 dot product above which the blend lerps
extern float g_nlerpCosLimit;      // 0x0171e220 cos(angle) below which nlerp replaces slerp
extern "C" float _CIacos(float);   // 0x011e08c8 single-precision acos (CRT block)
extern "C" float sinf(float);      // CRT sinf, inlined as fsin in the original
extern "C" float sqrtf(float);     // CRT sqrtf (the original uses rsqrtps + two Newton steps)

namespace rw { namespace oldanimation {

// A packed stream shape: the low byte counts 4-float quaternions, the second the plain floats trailing them.
// Passed by value in one 4-byte stack slot, exactly like the original.
struct BlendCounts
{
    u8  m_quats;    // +0x00
    u8  m_floats;   // +0x01
    u8  m_pad_lo;   // +0x02
    u8  m_pad;      // +0x03
};

// 0x011fed20 -- per-quat slerp (below cos(limit)) or normalised lerp, then a plain float lerp.
#include <math.h>
#include <xmmintrin.h>
// Scalar and lane helpers for four floats held in one SSE register (every lane carries the same value for scalars).
union Access { __m128 v; float f[4]; };
static __forceinline float Lane0(__m128 v) { Access a; a.v = v; return a.f[0]; }
static __forceinline __m128 Splat(float f) { return _mm_set_ps1(f); }
#define LANE(v, i) _mm_shuffle_ps((v), (v), (i) * 0x55)
static __forceinline __m128 Sin4(const __m128& v) { return Splat((float)sin((double)Lane0(v))); }
static __forceinline __m128 Cos4(const __m128& v) { return Splat((float)cos((double)Lane0(v))); }
static __forceinline __m128 ACos4(const __m128& v) { return Splat((float)acos((double)Lane0(v))); }
static __forceinline bool Greater(const __m128& a, const __m128& b) { return Lane0(a) > Lane0(b); }
static __forceinline __m128 Dot4(const __m128& a, const __m128& b)
{
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(LANE(a, 0), LANE(b, 0)), _mm_mul_ps(LANE(a, 1), LANE(b, 1))),
                                 _mm_mul_ps(LANE(a, 2), LANE(b, 2))), _mm_mul_ps(LANE(a, 3), LANE(b, 3)));
}
struct __declspec(align(16)) BlendWeight
{
    __m128 value;
    BlendWeight() {}
};

static __forceinline void InterpolateQuat(__m128& out, const __m128& a, const __m128& b, float amount)
{
    BlendWeight aWeight, bWeight;
    __m128& wa = aWeight.value;
    __m128& wb = bWeight.value;
    const __m128 t = Splat(amount);
    wb = t;
    wa = _mm_sub_ps(Splat(1.0f), t);
    const __m128 dot = Dot4(a, b);
    if (Greater(Splat(0.999f), dot)) {
        const __m128 theta = ACos4(dot);
        const __m128 inv = _mm_div_ps(Splat(1.0f), Sin4(theta));
        wa = _mm_mul_ps(Sin4(_mm_mul_ps(wa, theta)), inv);
        wb = _mm_mul_ps(Sin4(_mm_mul_ps(wb, theta)), inv);
    }
    const __m128 x = _mm_add_ps(_mm_mul_ps(wa, LANE(a, 0)), _mm_mul_ps(wb, LANE(b, 0)));
    const __m128 y = _mm_add_ps(_mm_mul_ps(wa, LANE(a, 1)), _mm_mul_ps(wb, LANE(b, 1)));
    const __m128 z = _mm_add_ps(_mm_mul_ps(wa, LANE(a, 2)), _mm_mul_ps(wb, LANE(b, 2)));
    const __m128 w = _mm_add_ps(_mm_mul_ps(wa, LANE(a, 3)), _mm_mul_ps(wb, LANE(b, 3)));
    out = _mm_shuffle_ps(_mm_shuffle_ps(x, y, 0x10), _mm_shuffle_ps(z, w, 0x32), 0x88);
}

// Blend two packed streams (quaternion prefix plus trailing floats) into `dst`.  The flag for each quaternion selects
// the sign of the second source; what the longer stream holds beyond the shorter one is copied.
// @ 0x011fe730
void __cdecl BlendStream(float* dst, BlendCounts count, const float* srcA, BlendCounts countA,
                    const float* srcB, BlendCounts countB, float t, const int* flags)
{
    unsigned common, extra;
    unsigned copyB = countB.m_quats < countA.m_quats;
    if (copyB) {
        common = countB.m_quats;
        extra = countA.m_quats - common;
    } else {
        common = countA.m_quats;
        extra = countB.m_quats - common;
    }
    unsigned total = count.m_quats;
    unsigned matched = common;
    if (total < matched)
        matched = total;
    common = matched;
    unsigned skip = (total - common) - extra;

    const __m128* a = (const __m128*)srcA;
    __m128* out = (__m128*)dst;
    const __m128* b = (const __m128*)srcB;
    for (; common; --common) {
        if (*flags)
            InterpolateQuat(*out, *a, _mm_mul_ps(*b, Splat(-1.0f)), t);
        else
            InterpolateQuat(*out, *a, *b, t);
        ++out;
        ++a;
        ++b;
        ++flags;
    }
    if (copyB) {
        memcpy(out, b, extra * sizeof(*b));
        b += extra;
    } else {
        memcpy(out, a, extra * sizeof(*a));
        a += extra;
    }
    out += extra + skip;

    copyB = countB.m_floats < countA.m_floats;
    if (copyB) {
        common = countB.m_floats;
        extra = countA.m_floats - common;
    } else {
        common = countA.m_floats;
        extra = countB.m_floats - common;
    }
    unsigned scalars = count.m_floats < common ? count.m_floats : common;
    const float* fa = (const float*)a;
    const float* fb = (const float*)b;
    float* dest = (float*)out;
    for (; scalars; --scalars) {
        *dest = (*fb - *fa) * t + *fa;
        ++fa;
        ++fb;
        ++dest;
    }
    // The scalar tail copy starts at the beginning of the scalar output.
    if (copyB)
        memcpy(out, fb, extra * sizeof(float));
    else
        memcpy(out, fa, extra * sizeof(float));
}

// v / |v|: rsqrt estimate with two Newton-Raphson steps
static __forceinline __m128 Normalize4(__m128 v)
{
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s = _mm_add_ps(sq, _mm_shuffle_ps(sq, sq, 0x0e));
    s = _mm_add_ps(s, _mm_shuffle_ps(s, s, 0x01));
    s = _mm_shuffle_ps(s, s, 0x00);
    const __m128 one = Splat(1.0f);
    const __m128 half = Splat(0.5f);
    __m128 r = _mm_rsqrt_ps(s);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(s, _mm_mul_ps(r, r))), _mm_mul_ps(r, half)));
    return _mm_mul_ps(v, r);
}
// Shortest-path slerp; a normalised lerp when the quaternions are closer than the limit.
static __forceinline void Slerp4(__m128& result, const __m128& qa, const __m128& q1, const __m128& t, const __m128& cosLimit)
{
    __m128 q0 = qa;
    __m128 dot = Dot4(q0, q1);
    if (Greater(Splat(0.0f), dot))
    {
        q0 = _mm_mul_ps(q0, Splat(-1.0f));
        dot = _mm_sub_ps(_mm_setzero_ps(), dot);
    }
    if (Greater(dot, cosLimit))
    {
        __m128 d;
        if (Greater(Dot4(q0, q1), Splat(0.0f)))
            d = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(q1, q0), t), q0);
        else
            d = _mm_add_ps(_mm_mul_ps(_mm_add_ps(q1, q0), _mm_sub_ps(_mm_setzero_ps(), t)), q0);
        result = Normalize4(d);
        return;
    }
    const __m128 angle = ACos4(dot);
    const __m128& p0 = _mm_mul_ps(q0, _mm_div_ps(Sin4(_mm_mul_ps(_mm_sub_ps(Splat(1.0f), t), angle)), Sin4(angle)));
    const __m128& p1 = _mm_mul_ps(q1, _mm_div_ps(Sin4(_mm_mul_ps(t, angle)), Sin4(angle)));
    result = _mm_add_ps(p0, p1);
}

// @ 0x011fed20
void __cdecl BlendSlerpLerp(float* out, const float* a, const float* b, BlendCounts counts, float t)
{
    __m128* qo = (__m128*)out;
    const __m128* qa = (const __m128*)a;
    const __m128* qb = (const __m128*)b;
    const u32 quats = counts.m_quats;
    if (quats != 0)
    {
        const __m128 tv = Splat(t);
        const __m128 cosLimit = Cos4(Splat(g_nlerpCosLimit));
        for (u32 i = quats; i != 0; --i)
        {
            __m128 q;
            Slerp4(q, *qa, *qb, tv, cosLimit);
            *qo = q;
            ++qo;
            ++qa;
            ++qb;
        }
    }
    const float* from = (const float*)qa;
    const float* to = (const float*)qb;
    float* dst = (float*)qo;
    u32 floats = counts.m_floats;
    while (floats != 0)
    {
        *dst = (*to - *from) * t + *from;
        ++dst;
        ++from;
        ++to;
        --floats;
    }
}

}} // namespace rw::oldanimation

// ---- animation state registry and keyframe format helpers (0x011ff9f0-0x011fffb0) ----
extern void* g_stateTable_171e268[16];   // 0x0171e268  registered state objects
extern int   g_stateCount_171e2a8;       // 0x0171e2a8

struct FormatDesc {
    u32 mFlag_0;      // +0x00
    u32 mStride1_4;   // +0x04
    u32 mStride2_8;   // +0x08
    u32 mStride3_c;   // +0x0c
    u32 mStride4_10;  // +0x10
};

struct FormatCallbacks {
    u32 mField_0;     // +0x00
    u32 mStride1_4;   // +0x04
    u32 mStride2_8;   // +0x08
    u32 mStride3_c;   // +0x0c
    u32 mStride4_10;  // +0x10
    u32 mReserved_14[5];    // +0x14 .. +0x24
    void (__cdecl* mpDecode0_28)(void*);   // +0x28
    void (__cdecl* mpDecode1_2c)(void*);   // +0x2c
};

// 0x011ff9f0: register a state object pointer in the global table if not already present.
// Returns true when it was appended, false when the pointer is already registered or the
// table is full.
// @ 0x011ff9f0
int RegisterState(void* p)
{
    int count = g_stateCount_171e2a8;
    if (count < 16) {
        int i;
        for (i = 0; i < count; ++i) {
            if (*(int*)g_stateTable_171e268[i] == *(int*)p) return 0;
        }
        g_stateTable_171e268[count] = p;
        g_stateCount_171e2a8 = count + 1;
        return 1;
    }
    return 0;
}

// 0x011ffa70: element size = (format >> 8 & 0xff) * 8, but only while the descriptor's
// second stride field is below 4.
// @ 0x011ffa70
u32 FormatSize8(u32 fmt, const FormatDesc* d)
{
    u32 r = 0;
    if (d->mStride1_4 < 4) r = ((fmt >> 8) & 0xff) * 8;
    return r;
}

// 0x011ffa90: call the two per-element decompression callbacks over a run of elements.
// The low byte of sel drives the callback at desc+0x28 with stride desc+8; the high byte
// drives desc+0x2c with stride desc+4.  (arg1 is the base pointer, arg3 the descriptor.)
// @ 0x011ffa90
void DecodeRun(void* base, u32 sel, FormatCallbacks* d)
{
    for (u32 i = (u8)sel; i != 0; --i) {
        d->mpDecode0_28(base);
        base = (char*)base + d->mStride2_8;
    }
    for (u32 j = ((sel & 0xff00) >> 8); j != 0; --j) {
        d->mpDecode1_2c(base);
        base = (char*)base + d->mStride1_4;
    }
}

// 0x011ffae0: largest relevant stride of the descriptor, selected by the low/high byte of
// the selector.
// @ 0x011ffae0
u32 SelectMaxStride(u32 sel, u32 /*unused*/, const FormatDesc* d)
{
    u32 r = 0;
    union { u32 value; u8 counts[4]; } selected;
    selected.value = sel;
    if (selected.counts[1] != 0) r = d->mStride1_4;
    if ((sel & 0xff) != 0) {
        if (r <= d->mStride2_8) r = d->mStride2_8;
    }
    return r;
}

// 0x011ffb00: element size for a two-dimensional count, aligned up to the chosen stride
// (plus the header size 4 or 0xc selected by bit 0 of flags).
// @ 0x011ffb00
u32 FormatSizeAligned(u32 sel, u32 flags, const FormatDesc* d)
{
    u8 lb = (u8)sel;
    u8 hb = (u8)((u16)sel >> 8);
    u32 size = 0;
    u32 align = 0;
    if (hb != 0) align = d->mStride1_4;
    if (lb != 0) {
        if (align <= d->mStride2_8) align = d->mStride2_8;
    }
    size = hb * d->mStride1_4 + lb * d->mStride2_8;
    if (flags & 1) size += 0xc; else size += 4;
    return (align + size - 1) & ~(align - 1);
}

// 0x011fff10: element size = (format >> 8 & 0xff) * 0x18, only while the descriptor's
// second stride field is below 4.
// @ 0x011fff10
u32 FormatSize24(u32 fmt, const FormatDesc* d)
{
    u32 r = 0;
    if (d->mStride1_4 < 4) r = ((fmt >> 8) & 0xff) * 0x18;
    return r;
}

// 0x011fff30: run the per-element callbacks once for the first axis and three times for the
// second axis of the descriptor.
// @ 0x011fff30
void DecodeRun3(void* base, u32 sel, FormatCallbacks* d)
{
    void* p = base;
    if ((sel & 0xff) != 0) {
        d->mpDecode0_28(p);
        p = (char*)p + d->mStride2_8;
    }
    union { u32 whole; u8 byte[4]; } sb;
    sb.whole = sel;
    if (sb.byte[1] != 0) {   // second selector byte
        d->mpDecode1_2c(p);
        p = (char*)p + d->mStride1_4;
        d->mpDecode1_2c(p);
        d->mpDecode1_2c((char*)p + d->mStride1_4);
    }
}

// 0x011fff80: largest relevant stride, with the header size 0x10 substituted when the
// descriptor's first field is non-null.
// @ 0x011fff80
u32 SelectMaxStride16(u32 sel, u32 /*unused*/, const FormatDesc* d)
{
    u32 r = 0;
    if ((u8)((u16)sel >> 8) != 0) {
        r = 0x10;
        if (d->mFlag_0 != 0) r = d->mStride3_c;
    }
    if ((sel & 0xff) != 0) {
        if (r <= d->mStride4_10) r = d->mStride4_10;
    }
    return r;
}

// 0x011fffb0: element size for the 3-wide second axis, aligned up like 0x011ffb00.
// @ 0x011fffb0
u32 FormatSizeAligned3(u32 sel, u32 flags, const FormatDesc* d)
{
    const u16 word = (u16)sel;
    const u8 low = (u8)word;
    const u8 high = (u8)(word >> 8);
    u32 align = 0;
    if (high != 0) {
        align = 0x10;
        if (d->mFlag_0 != 0)
            align = d->mStride3_c;
    }
    if (low != 0) {
        if (align <= d->mStride4_10)
            align = d->mStride4_10;
    }
    u32 size = low * d->mStride2_8 + high * d->mStride1_4 * 3;
    if (flags & 1)
        size += 0xc;
    else
        size += 4;
    if (align > 1) {
        const u32 mask = align - 1;
        size = (size + mask) & ~mask;
    }
    return size;
}


// Globals this file owns
extern "C" { Vec4 g_17189f0; }
const float kSqrt2 = 1.4142135f;   // 0x0141e714
float g_epsilon = 1.1920929e-07f;   // 0x014f7514
const float kEpsilon = 1.1920929e-07f;   // 0x014f8140
int g_015d07cc = 256;   // 0x015d07cc
float* g_animTime;   // 0x016f65bc
long long g_timeSinceStart;   // 0x016f9128
D3DVIEWPORT9 g_savedViewport;   // 0x016f9198
u32 g_viewportWidth;   // 0x016f91a4
unsigned g_constantPool[1];   // 0x016fa5ec
u32 g_shaderCount;   // 0x017186d0
void* g_shaderLast;   // 0x017186d4
void* g_shaderHash[128];   // 0x017186d8
Mat4 g_1718a20;   // 0x01718a20
Mat4 g_invStorage;   // 0x01718a60
Mat4 g_identity;   // 0x01718aa0
uint32_t g_1719b14;   // 0x01719b14
uint32_t g_1719b18;   // 0x01719b18
void* g_renderStateHandle;   // 0x0171e118
u32 g_renderStateCount;   // 0x0171e11c
u32 g_renderStateExtra;   // 0x0171e120
u32 g_renderStateId;   // 0x0171e124
float g_nlerpCosLimit;   // 0x0171e220
void* g_stateTable_171e268[16];   // 0x0171e268
int g_stateCount_171e2a8;   // 0x0171e2a8
extern "C" unsigned char g_016f65ac[4] = {0};   // 0x016f65ac
extern "C" unsigned char g_016f65b0[4] = {0};   // 0x016f65b0
extern "C" void* g_16f9194 = 0;   // 0x016f9194
extern "C" Vec4 g_17189f0;   // 0x017189f0
extern "C" u32 g_1718a00 = 0;   // 0x01718a00

// Globals this file owns
extern "C" Vec4 g_17189f0;   // 0x017189f0
