// src/game/RenderWare/_at_011f0000.cpp -- RenderWare 4 D3D9 graphics (rw::graphics), functions near 0x011f0000.
// Moved from match/slices/s011f0840, s011f3130, s011f3f20, s011f4e90, s011f5630, s011f5db0, s011f7c70, s011f8bc0,
// s011f3450 and s011a8a70; each function keeps its '// @ 0xVA' marker.
#include "game/types.h"
#include <string.h>
#include "rw/graphics/Raster.h"
#include "rw/graphics/Shader.h"
#include "rw/graphics/CompiledState.h"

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

  static u32  m_d3d9ActiveState;              // 0x016f89c8
  static u32  m_windowHandle;                 // 0x016f658c
  static PresentParams m_presentParams;       // 0x016f8b9c
  static void* m_d3d9Device;                  // 0x016f89d0

  static Matrix44Affine_s011f0840* m_transform;         // 0x016f85ac
  static int  m_transformType;                // 0x016f8b50
  static const void* m_transposedTransform;   // 0x016f8cf4
  static const void* m_inverseTransform;      // 0x016f9120
  static const void* m_inverseNormalizedTransform; // 0x016f9114

  static u32  m_colorIsWhite;                 // 0x016f89c4
  static RwRGBARealTag_s011f0840 m_color;               // 0x016f6590
  static u32  m_ambientIsBlack;               // 0x016f89d4
  static RwRGBARealTag_s011f0840 m_ambient;             // 0x016f5c40

  static int  m_numLights;                    // 0x016f90c4
  static void* m_light[8];                    // 0x016f656c
  static u32  m_lightsArray[9];               // 0x016f8910
  static u32  m_lightsArray1[9];              // 0x016f8934
  static u32  m_lightsArray2[9];              // 0x016f8958
  static u32  m_lightsArray3[9];              // 0x016f897c
  static u32  m_lightsArray4[9];              // 0x016f89a0

  static u32  m_softStateUpdated;             // 0x016f9110
  static u32  m_softStateDelta;               // 0x016f8af8

  static u8   m_UVMapping[17];                // 0x016f85b4
  static u32  m_UVUsed;                       // 0x016f5c50
  static u8   m_numUsedUV;                    // 0x016f9134

  static u32  m_renderStateShadow[210];       // 0x016f85c8
  static const Raster* m_rasterShadow[17];    // 0x016f5c58

  static int  m_fogType;                      // 0x016f90c0
  static RwRGBRealTag_s011f0840 m_fogColor;             // 0x016f9168
  static float m_fogStartDensity;             // 0x016f5c54
  static float m_fogEnd;                      // 0x016f8d00

  static u32  m_textureStageStateShadow[17][33];  // 0x016f5ca0
  static u32  m_samplerStateShadow[17][14];       // 0x016f8d08

  static int  m_primitiveType;                // 0x016f85a8
  static const void* m_vertexDescriptor;      // 0x016f65a0

  // Members the initialiser clears that the other functions never name (names: dev PDB where it has one).
  static const void* m_vertexShader;          // 0x016f6564
  static const void* m_shader;                // 0x016f6568
  static const void* m_pixelShader;           // 0x016f89cc
  static const void* m_shaderData[0x800];     // 0x016f65a8
  static u32  m_renderStateDelta[7];          // 0x016f89d8
  static u32  m_shaderDataDirty[0x40];        // 0x016f89f8
  static u32  m_paletteDelta;                 // 0x016f85b0
  static u32  m_rasterDelta;                  // 0x016f8b00
  static u32  m_unk16f8afc;                   // 0x016f8afc
  static u32  m_textureStageStateDelta[17];   // 0x016f8b58
  static u32  m_samplerStateDelta[17];        // 0x016f8cb0
  static u32  m_unk16f8cf8;                   // 0x016f8cf8
  static u32  m_shaderFlags;                  // 0x016f8cfc
  static const void* m_unk16f9118;            // 0x016f9118
  static const void* m_unk16f911c;            // 0x016f911c
  static const void* m_paletteShadow;         // 0x016f9130
  static u32  m_unk16f9138[12];               // 0x016f9138
  static u32  m_unk16f9174[13];               // 0x016f9174
  static float m_unk16f91a8[2];               // 0x016f91a8
  static Matrix44Affine_s011f0840 m_matrix16f8b10;      // 0x016f8b10 (identity at start-up)
  static Matrix44Affine_s011f0840 m_matrix16f8be0;      // 0x016f8be0 (identity at start-up)
  static Matrix44Affine_s011f0840 m_matrix16f8c70;      // 0x016f8c70 (identity at start-up)
  static Matrix44Affine_s011f0840 m_matrix16f90d0;      // 0x016f90d0 (identity at start-up)
  static float m_ones16f8c20[4];              // 0x016f8c20
  static float m_zeros16f8c30[12];            // 0x016f8c30

  static u32  m_vertexShaderBound;            // 0x016f89dc
  static u32  m_pixelShaderBound;             // 0x016f89e4
  static u32  m_vertexShaderPtr;              // 0x016f89e0
  static u32  m_pixelShaderPtr;               // 0x016f89e8
};

}} // namespace rw::graphics
using namespace rw::graphics;

static __forceinline void SetIdentity(Matrix44Affine_s011f0840& m) {
  float* f = (float*)m.m;
  for (u32 i = 0; i < 16; ++i) f[i] = ((i & 3) == (i >> 2)) ? 1.0f : 0.0f;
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
  m_d3d9ActiveState = 0;
  m_windowHandle = 0;
  memset(&m_presentParams, 0, sizeof(m_presentParams));
  m_d3d9Device = 0;
  m_vertexShader = 0;
  m_shader = 0;
  m_pixelShader = 0;
  m_paletteShadow = 0;
  m_unk16f9118 = 0;
  m_unk16f911c = 0;

  m_transform = 0;
  m_paletteDelta = 0;
  m_transformType = 0;
  m_transposedTransform = 0;
  m_inverseTransform = 0;
  m_inverseNormalizedTransform = 0;
  m_unk16f8cf8 = 0;
  m_shaderFlags = 0;

  SetIdentity(m_matrix16f8b10);
  SetIdentity(m_matrix16f8be0);
  SetIdentity(m_matrix16f8c70);
  SetIdentity(m_matrix16f90d0);
  for (u32 i = 0; i < 4; ++i) m_ones16f8c20[i] = 1.0f;
  for (u32 i = 0; i < 12; ++i) m_zeros16f8c30[i] = 0.0f;
  for (u32 i = 0; i < 12; ++i) m_unk16f9138[i] = 0;
  for (u32 i = 0; i < 13; ++i) m_unk16f9174[i] = 0;
  m_unk16f91a8[0] = 0.0f;
  m_unk16f91a8[1] = 0.0f;

  m_softStateUpdated = 0;
  m_softStateDelta = 0;
  m_unk16f8afc = 0;
  m_rasterDelta = 0;
  for (u32 i = 0; i < 17; ++i) m_textureStageStateDelta[i] = 0;
  for (u32 i = 0; i < 17; ++i) m_samplerStateDelta[i] = 0;
  for (u32 i = 0; i < 7; ++i) m_renderStateDelta[i] = 0;
  memset(m_shaderDataDirty, 0, sizeof(m_shaderDataDirty));
  memset(m_shaderData, 0, sizeof(m_shaderData));

  m_colorIsWhite = 1;
  m_color.red = 1.0f; m_color.green = 1.0f; m_color.blue = 1.0f; m_color.alpha = 1.0f;
  m_ambientIsBlack = 1;
  m_ambient.red = 0.0f; m_ambient.green = 0.0f; m_ambient.blue = 0.0f; m_ambient.alpha = 1.0f;

  m_numLights = 0;
  for (u32 i = 0; i < 8; ++i) m_light[i] = 0;
  for (u32 i = 0; i < 9; ++i) m_lightsArray[i] = 0;
  for (u32 i = 0; i < 9; ++i) m_lightsArray1[i] = 0;
  for (u32 i = 0; i < 9; ++i) m_lightsArray2[i] = 0;
  for (u32 i = 0; i < 9; ++i) m_lightsArray3[i] = 0;
  for (u32 i = 0; i < 9; ++i) m_lightsArray4[i] = 0;

  memset(m_renderStateShadow, 0, sizeof(m_renderStateShadow));
  m_UVUsed = 0;
  for (u32 i = 0; i < 17; ++i) m_UVMapping[i] = 0;
  m_numUsedUV = 0;

  for (u32 i = 0; i < 17; ++i) m_rasterShadow[i] = 0;
  memset(m_textureStageStateShadow, 0, sizeof(m_textureStageStateShadow));
  memset(m_samplerStateShadow, 0, sizeof(m_samplerStateShadow));

  m_fogType = 0;
  m_fogColor.red = 1.0f; m_fogColor.green = 1.0f; m_fogColor.blue = 1.0f;
  m_fogStartDensity = 0.0f;
  m_fogEnd = 1.0f;

  m_primitiveType = 0xffffffff;
  m_vertexDescriptor = 0;
  return 1;
}

// ---- 0x011f12e0: SetTexture without the shadow compare ---------------------------------------
extern "C" unsigned int g_16f9110;                       // 0x016f9110 ActiveState::m_softStateUpdated
extern "C" void* g_16f89d0;                              // 0x016f89d0 ActiveState::m_d3d9Device
extern "C" const rw::graphics::Raster* g_16f5c58[17];    // 0x016f5c58 ActiveState::m_rasterShadow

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
  g_16f9110 |= 0x400000;
  if (raster != 0)
    DeviceSetTexture(g_16f89d0, stage, raster->m_d3dTexture);
  else
    DeviceSetTexture(g_16f89d0, stage, 0);
  g_16f5c58[stage] = raster;
}


// ---- 0x011f3450: VertexDescriptor release ----------------------------------------------------
extern "C" unsigned char g_016f65a0[];
extern "C" void __cdecl FUN_011f2d20(...);

// @ 0x011f3450
extern "C" void __cdecl FUN_011f3450(int a4)
{
    if ((int)(*(int*)g_016f65a0) == (int)(a4)) {
        *(int*)g_016f65a0 = (int)((int)0);
    }
    if ((int)*(volatile int*)((char*)((int)(a4)) + 8) != (int)0) {
        FUN_011f2d20((unsigned int)((int)(a4)));
        return;
    }
    return;
}


// ---- 0x011f38e0 .. 0x011f39b0: render-target state ---------------------------------------------
extern u32 DAT_016fa5b8;                // 0x016fa5b8
extern void* g_15d0838;                 // 0x015d0838 Device::m_defaultCameraRaster
extern void* g_15d083c;                 // 0x015d083c Device::m_defaultZBufferRaster
struct RenderTargetShadow { u32 flags; void* raster; };
extern "C" RenderTargetShadow g_16f9174[4];   // 0x016f9174 ActiveState::m_renderTarget
extern "C" void* g_16f9194;                   // 0x016f9194 ActiveState::m_zBufferShadow
struct VBi { u32 FUN_011f3620(u32, u32, u32); void FUN_011f38f0(int, u32); };


// ===================================================================================
//  FUN_011f38e0 @ 0x011f38e0
// @ 0x011f38e0
// ===================================================================================
u32 FUN_011f38e0(void)
{
  DAT_016fa5b8 = 0;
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
        void* dev = g_16f89d0;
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
    void* dev = g_16f89d0;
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
      *(void**)((char*)g_15d0838 + 8);
  g_16f9194 =
      *(void**)((char*)g_15d083c + 8);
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
      (*(void(__stdcall**)(void*, u32, void*))(*(u32*)g_16f89d0 + 0x94))(g_16f89d0, i, surface);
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
    (*(void(__stdcall**)(void*, void*))(*(u32*)g_16f89d0 + 0x9c))(g_16f89d0, depth);
    g_16f9194 = depth;
  }
}


// ---- 0x011f3ab0 .. 0x011f3d40: camera / viewport helpers -------------------------------------------
extern const float f13f2100;            // 0x013f2100   (255.0f colour scale)
extern u8   DAT_016f8bc4;               // 0x016f8bc4
struct ViewportShadow { i32 x, y, width, height; float minZ, maxZ; };
extern "C" ViewportShadow g_16f9198;    // 0x016f9198 ActiveState::m_viewport
struct VPi { bool FUN_011f3d40(u32, u32); };

// ===================================================================================
//  FUN_011f3ab0 @ 0x011f3ab0 -- 3x3 transpose + negated translation (dst in EAX, src in ECX)
// @ 0x011f3ab0
// ===================================================================================
void FUN_011f3ab0(float* dst, float* src)
{
  dst[0]  = src[0];
  dst[4]  = src[1];
  dst[8]  = src[2];
  dst[1]  = src[4];
  dst[5]  = src[5];
  dst[9]  = src[6];
  dst[2]  = src[8];
  dst[6]  = src[9];
  dst[10] = src[10];
  dst[0xc] = 0.0f - (src[0xc] * src[0] + (src[0xd] * src[1] + src[0xe] * src[2]));
  dst[0xd] = 0.0f - (src[0xc] * src[4] + (src[0xd] * src[5] + src[0xe] * src[6]));
  dst[0xe] = 0.0f - (src[0xc] * src[8] + (src[0xd] * src[9] + src[0xe] * src[10]));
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


// ===================================================================================
//  FUN_011f3d40 @ 0x011f3d40 -- push viewport + clear (ECX = device wrapper)
// @ 0x011f3d40
// ===================================================================================
bool VPi::FUN_011f3d40(u32 colorPtr, u32 param_3)
{
  u8* p = (u8*)this;

  u8 flags = (param_3 & 1) ? 1 : 0;
  u32 packed = 0;

  if (param_3 & 1) {
    const float* col = (const float*)colorPtr;
    u32 a = (u32)(col[3] * f13f2100) & 0xff;
    u32 r = (u32)(col[0] * f13f2100) & 0xff;
    u32 g = (u32)(col[1] * f13f2100) & 0xff;
    u32 b = (u32)(col[2] * f13f2100) & 0xff;
    packed = ((a << 8 | r) << 8 | g) << 8 | b;
  }

  if (*(int*)(p + 0x50) != 0) {
    if (param_3 & 2)
      flags |= 2;
    if ((param_3 & 4) &&
        (DAT_016f8bc4 == 0x4b || DAT_016f8bc4 == 0x4f ||
         DAT_016f8bc4 == 0x53 || DAT_016f8bc4 == 0x49))
      flags |= 4;
  }

  FUN_011f39b0((int)this);

  bool same =
      g_16f9198.x == *(i32*)(p + 0x78) &&
      g_16f9198.y == *(i32*)(p + 0x7c) &&
      g_16f9198.width == *(i32*)(p + 0x80) &&
      g_16f9198.height == *(i32*)(p + 0x84) &&
      ((g_16f9198.minZ - *(float*)(p + 0x88)) <= 1.1920929e-07f &&
       (*(float*)(p + 0x88) - g_16f9198.minZ) <= 1.1920929e-07f) &&
      ((g_16f9198.maxZ - *(float*)(p + 0x8c)) <= 1.1920929e-07f &&
       (*(float*)(p + 0x8c) - g_16f9198.maxZ) <= 1.1920929e-07f);

  void* dev = g_16f89d0;
  if (!same) {
    g_16f9198.x = *(i32*)(p + 0x78);
    g_16f9198.y = *(i32*)(p + 0x7c);
    g_16f9198.width = *(i32*)(p + 0x80);
    g_16f9198.height = *(i32*)(p + 0x84);
    g_16f9198.minZ = *(float*)(p + 0x88);
    g_16f9198.maxZ = *(float*)(p + 0x8c);
    int hr = (*(int(__stdcall**)(void*, void*))(*(u32*)dev + 0xbc))(dev, (void*)(p + 0x78));
    if (hr < 0)
      return false;
  }

  int hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, u32, void*))(*(u32*)dev + 0xac))
               (dev, 0, 0, flags, packed, 0x3f800000, *(void**)(p + 0x94));
  return hr > -1;
}


// ---- 0x011f3f20: Camera::Check -------------------------------------------------------------------
struct D3DVIEWPORT9 { u32 X, Y, Width, Height; float MinZ, MaxZ; };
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

    int Check();
};
void FUN_011f3ab0(float* dst, float* src);   // 0x011f3ab0: retail takes dst in eax, src (the camera) in ecx
void __stdcall D3DXMatrixMultiply(void* out, const void* a, const void* b); // 0x011e1ff2
void __stdcall D3DXMatrixTranspose(void* out, const void* m);               // 0x011e1fec
extern "C" void __cdecl FUN_011fd4d0();
void __cdecl FUN_012057f0();

// ===========================================================================
// @ 0x011f3f20
extern float g_view[16];              // 0x16f8b10
extern float g_proj[16];              // 0x16f90d0
extern float g_world[16];             // 0x16f8be0
extern float g_worldT[16];            // 0x16f8c70
extern D3DVIEWPORT9 g_savedViewport;  // 0x16f9198
extern Camera_s011f3f20* g_currentCamera;       // 0x16fa5b8
extern void* g_d3dDevice;             // 0x16f89d0
extern float g_epsilon;               // 0x14f7514

typedef void (__stdcall* PFN_SetTransform)(void* self, u32 state, const void* m);
typedef int  (__stdcall* PFN_SetViewport)(void* self, const void* vp);

int Camera_s011f3f20::Check()
{
    FUN_011f3ab0(g_view, (float*)this);
    g_view[0] = -g_view[0];
    g_view[4] = -g_view[4];
    g_view[3] = 0.0f;
    g_view[7] = 0.0f;
    g_view[8] = -g_view[8];
    g_view[11] = 0.0f;
    g_view[12] = -g_view[12];
    g_view[15] = 1.0f;

    void* dev = g_d3dDevice;
    void** vt = *(void***)dev;
    ((PFN_SetTransform)vt[0xb0 / 4])(dev, 2, g_view);

    g_proj[0] = m_recipViewWindow[0];
    g_proj[5] = m_recipViewWindow[1];
    g_proj[8] = m_viewOffset[0] * m_recipViewWindow[0];
    g_proj[9] = m_viewOffset[1] * m_recipViewWindow[1];
    g_proj[12] = -g_proj[8];
    g_proj[13] = -g_proj[9];

    float zscale;
    if (m_projectionType == 2) {
        zscale = 1.0f / (m_farPlane - m_nearPlane);
        g_proj[11] = 0.0f;
        g_proj[15] = 1.0f;
    } else {
        if (m_projectionType == 3)
            zscale = 1.0f;
        else
            zscale = m_farPlane / (m_farPlane - m_nearPlane);
        g_proj[11] = 1.0f;
        g_proj[15] = 0.0f;
    }
    g_proj[10] = zscale;
    g_proj[14] = -m_nearPlane * zscale;
    ((PFN_SetTransform)vt[0xb0 / 4])(dev, 3, g_proj);

    D3DXMatrixMultiply(g_world, g_view, g_proj);
    D3DXMatrixTranspose(g_worldT, g_world);
    g_16f9110 |= 0x4000;
    FUN_011f39b0((int)this);

    if (g_savedViewport.X == m_viewport.X &&
        g_savedViewport.Y == m_viewport.Y &&
        g_savedViewport.Width == m_viewport.Width &&
        g_savedViewport.Height == m_viewport.Height) {
        float dz = g_savedViewport.MinZ - m_viewport.MinZ;
        *(int*)&dz &= 0x7fffffff;
        if (dz <= g_epsilon) {
            float dw = g_savedViewport.MaxZ - m_viewport.MaxZ;
            *(int*)&dw &= 0x7fffffff;
            if (dw <= g_epsilon) {
                g_currentCamera = this;
                return 1;
            }
        }
    }

    g_savedViewport.X = m_viewport.X;
    g_savedViewport.Y = m_viewport.Y;
    g_savedViewport.Width = m_viewport.Width;
    g_savedViewport.Height = m_viewport.Height;
    g_savedViewport.MinZ = m_viewport.MinZ;
    g_savedViewport.MaxZ = m_viewport.MaxZ;

    if (((PFN_SetViewport)vt[0xbc / 4])(dev, &m_viewport) >= 0) {
        g_currentCamera = this;
        return 1;
    }
    return 0;
}

// ---- 0x011f4200 / 0x011f4220: Shader::Release --------------------------------------------------
void __cdecl UnregisterShader(u32 id);          // 0x011fa050

// ===========================================================================
// @ 0x011f4200
void rw::graphics::Shader::Release()
{
    if (--m_refCount == 0) {
        UnregisterShader(m_id);
        m_id = 0;
        m_next = 0;
    }
}

// ===========================================================================
// @ 0x011f4220
void __cdecl ReleaseShaderC(rw::graphics::Shader* s)
{
    if (--s->m_refCount == 0) {
        UnregisterShader(s->m_id);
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
extern ShaderDef g_shaderDefs[];   // 0x16fa5e8
rw::graphics::Shader* __cdecl GetDefaultShader();        // 0x11f45d0
void FUN_011fb220(); void FUN_011fb1c0(); void FUN_011fb1f0(); void FUN_011fa370();
void FUN_011fa310(); void FUN_011fa630(); void FUN_011fa4f0(); void FUN_011fa5a0();
void FUN_011fa480(); void FUN_011fa6d0(); void FUN_011fa8c0(); void FUN_011fa8f0();
void FUN_011fa920(); void FUN_011fa9d0(); void FUN_011faa50(); void FUN_011faa80();
void __cdecl FUN_011fbea0(u32 a, u32 b, int c); void FUN_011faae0(); void FUN_011fab10(); void FUN_011fab60(); void FUN_011fab90();
void __cdecl FUN_011fbf50(u32 a, u32 b, int c); void __cdecl FUN_011fcbc0(u32 a, u32 b, int c); void FUN_011fac30(); void __cdecl FUN_011fc040(u32 a, u32 b, int c);
void __cdecl FUN_011fc120(u32 a, u32 b, int c); void FUN_011fad70(); void __cdecl FUN_011fc200(u32 a, u32 b, int c); void FUN_011face0();
void __cdecl FUN_011fc3d0(u32 a, u32 b, int c); void FUN_011fae40(); void __cdecl FUN_011fcc70(u32 a, u32 b, int c); void FUN_011faea0();
void FUN_011faf00(); void FUN_011faf30(); void FUN_011faf60(); void __cdecl FUN_011fc470(u32 a, u32 b, int c);
void FUN_011faf90(); void FUN_011fb030(); void FUN_011fb0f0(); void __cdecl FUN_011fbce0(u32 a, u32 b, int c);
void __cdecl FUN_011fbda0(u32 a, u32 b, int c); void __cdecl ResetShaderConstants(u32 start, u32 count); void FUN_011fa410();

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

// @ 0x011f4630
void __cdecl InitShaderTable()
{
    for (u32* p = (u32*)g_shaderDefs; p != (u32*)((char*)g_shaderDefs + 0x10000); ++p) {
        *p = 0;
    }

    DefineShader(3, (u32)&FUN_011fb220, (u32)&FUN_011fb220, (u32)&FUN_011fb220, 0);
    DefineShader(4, (u32)&FUN_011fb1c0, (u32)&FUN_011fb1f0, (u32)&FUN_011fb1f0, (u32)&FUN_011fa370);
    DefineShader(5, (u32)&FUN_011fb220, (u32)&FUN_011fb220, (u32)&FUN_011fb220, (u32)&FUN_011fa310);
    DefineShader(6, 0, 0, 0, (u32)&FUN_011fa630);
    DefineShader(7, 0, 0, 0, (u32)&FUN_011fa4f0);
    DefineShader(8, 0, 0, 0, (u32)&FUN_011fa5a0);
    DefineShader(9, 0, 0, 0, (u32)&FUN_011fa480);
    DefineShader(10, 0, 0, 0, (u32)&FUN_011fa6d0);
    DefineShader(11, 0, 0, 0, (u32)&FUN_011fa8c0);
    DefineShader(12, 0, 0, 0, (u32)&FUN_011fa8f0);
    DefineShader(13, 0, 0, 0, (u32)&FUN_011fa920);
    DefineShader(14, 0, 0, 0, (u32)&FUN_011fa9d0);
    DefineShader(15, 0, 0, 0, (u32)&FUN_011faa50);
    DefineShader(16, 0, 0, 0, (u32)&FUN_011faa80);
    DefineShader(17, 0, 0, 0, (u32)&FUN_011faae0);
    DefineShader(18, 0, 0, 0, (u32)&FUN_011fab10);
    DefineShader(19, 0, 0, 0, (u32)&FUN_011fab60);
    DefineShader(20, 0, 0, 0, (u32)&FUN_011fbea0);
    DefineShader(21, 0, 0, 0, (u32)&FUN_011fab90);
    DefineShader(22, 0, 0, 0, (u32)&FUN_011fbf50);
    DefineShader(23, 0, 0, 0, (u32)&FUN_011fcbc0);
    DefineShader(24, 0, 0, 0, (u32)&FUN_011fac30);
    DefineShader(25, 0, 0, 0, (u32)&FUN_011fc040);
    DefineShader(26, 0, 0, 0, (u32)&FUN_011fc120);
    DefineShader(27, 0, 0, 0, (u32)&FUN_011fad70);
    DefineShader(28, 0, 0, 0, (u32)&FUN_011fc200);
    DefineShader(29, 0, 0, 0, (u32)&FUN_011face0);
    DefineShader(30, 0, 0, 0, (u32)&FUN_011fc3d0);
    DefineShader(31, 0, 0, 0, (u32)&FUN_011fae40);
    DefineShader(32, 0, 0, 0, (u32)&FUN_011fcc70);
    DefineShader(33, 0, 0, 0, (u32)&FUN_011faea0);
    DefineShader(34, 0, 0, 0, (u32)&FUN_011faf00);
    DefineShader(35, 0, 0, 0, (u32)&FUN_011faf30);
    DefineShader(36, 0, 0, 0, (u32)&FUN_011faf60);
    DefineShader(37, 0, 0, 0, (u32)&FUN_011fc470);
    DefineShader(38, 0, 0, 0, (u32)&FUN_011faf90);
    DefineShader(39, 0, 0, 0, (u32)&FUN_011fb030);
    DefineShader(40, 0, 0, 0, (u32)&FUN_011fb0f0);
    DefineShader(41, 0, 0, 0, (u32)&FUN_011fbce0);
    DefineShader(42, 0, 0, 0, (u32)&FUN_011fbda0);
    DefineShader(43, 0, 0, 0, (u32)&ResetShaderConstants);
    DefineShader(44, 0, 0, 0, (u32)&FUN_011fa410);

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
extern void* g_d3d9Device;          // 0x016f89d0  ActiveState::m_d3d9Device
extern u32   g_boundIndexBuffer;    // 0x016f8afc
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
struct IBufA { u32   FUN_011f4f20(u32, void*); };

// ===================================================================================
//  FUN_011f4e90 @ 0x011f4e90 -- rw::graphics::IndexBuffer::Destroy (ECX = ib)
// @ 0x011f4e90
// ===================================================================================
void __fastcall FUN_011f4e90(u32* param_1)
{
  if (g_boundIndexBuffer == param_1[0]) {
    void* dev = g_d3d9Device;
    g_boundIndexBuffer = 0;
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
u32 IBufA::FUN_011f4f20(u32 flags, void* param_3)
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
// ===================================================================================
//  FUN_011f5220 @ 0x011f5220 -- create the vertex-buffer pool
// @ 0x011f5220
// ===================================================================================
u32 FUN_011f5220(void)
{
  if (g_vtxInited != 0)
    return 0;
  g_pool_6e4.FUN_011fd530(0x10, 0x10);
  g_vtxPoolHead = 0;
  g_pool_6bc.FUN_011fd530(0x14, 100);
  g_pool_6d0.FUN_011fd530(8, 100);
  return 1;
}
// ===================================================================================
//  FUN_011f5270 @ 0x011f5270 -- destroy the vertex-buffer pool
// @ 0x011f5270
// ===================================================================================
void FUN_011f5270(void)
{
  struct Chunk {
    u32 pad00[3];
    Chunk* next;      // +0xc
  };
  struct Item {
    void* object;     // +0x0 (released through its vtable slot 2)
    Item* next;       // +0x4
  };
  struct Pool {
    u32 pad00;
    Chunk* chunks;    // +0x4
    Item* items;      // +0x8
    Pool* next;       // +0xc
  };
  while (g_vtxPoolHead != 0) {
    while (((Pool*)g_vtxPoolHead)->chunks != 0) {
      Chunk* next = ((Pool*)g_vtxPoolHead)->chunks->next;
      g_pool_6bc.FUN_011fd6b0(((Pool*)g_vtxPoolHead)->chunks);
      ((Pool*)g_vtxPoolHead)->chunks = next;
    }
    while (((Pool*)g_vtxPoolHead)->items != 0) {
      Item* next = ((Pool*)g_vtxPoolHead)->items->next;
      if (((Pool*)g_vtxPoolHead)->items->object != 0)
        (*(int(__stdcall**)(void*))(*(u32*)((Pool*)g_vtxPoolHead)->items->object + 8))(((Pool*)g_vtxPoolHead)->items->object);
      g_pool_6d0.FUN_011fd6b0(((Pool*)g_vtxPoolHead)->items);
      ((Pool*)g_vtxPoolHead)->items = next;
    }
    Pool* next = ((Pool*)g_vtxPoolHead)->next;
    g_pool_6e4.FUN_011fd6b0((void*)g_vtxPoolHead);
    g_vtxPoolHead = (u32)next;
  }
  g_pool_6d0.FUN_011fd5d0();
  g_pool_6bc.FUN_011fd5d0();
  g_pool_6e4.FUN_011fd5d0();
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

// ===================================================================================
//  FUN_011f5330 @ 0x011f5330 -- allocate a range from the vertex-buffer pool
// @ 0x011f5330
// ===================================================================================
int FUN_011f5330(u32 stride, u32 usage, u32 size, int shared, u32* out, u32* base)
{
  VertexBufferPool* pool;
  for (pool = (VertexBufferPool*)g_vtxPoolHead; pool != 0; pool = pool->mNext) {
    if (stride == pool->mStride && usage == pool->mUsage)
      break;
  }
  if (pool == 0) {
    pool = (VertexBufferPool*)g_pool_6e4.FUN_011fd610();
    if (pool == 0)
      return 0x8007000e;
    pool->mStride = (u16)stride;
    pool->mUsage = (u16)usage;
    pool->mRanges = 0;
    pool->mBuffers = 0;
    pool->mNext = (VertexBufferPool*)g_vtxPoolHead;
    g_vtxPoolHead = (u32)pool;
  }

  VertexRange_s011f4e90* range;
  if (shared != 0 && g_vtxGrowSize > 0) {
    for (range = pool->mRanges; range != 0; range = range->mNext) {
      if (range->mSize >= size)
        break;
    }
  } else
    range = 0;
  int hr = 0;
  if (range == 0) {
    range = (VertexRange_s011f4e90*)g_pool_6bc.FUN_011fd610();
    if (range == 0)
      return 0x8007000e;
    range->mOffset = 0;
    if (shared != 0 && g_vtxGrowSize > 0) {
      range->mSize = (g_vtxGrowSize + stride - 1) / stride * stride;
      if (size > range->mSize)
        range->mSize = size;
    } else
      range->mSize = (size + stride - 1) / stride * stride;
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
           (g_d3d9Device, range->mSize, usage, 0, 1, &range->mBuffer, 0);
    if (hr < 0) {
      g_pool_6bc.FUN_011fd6b0(range);
      return hr;
    }
    range->mPrev = 0;
    range->mNext = pool->mRanges;
    if (pool->mRanges != 0)
      pool->mRanges->mPrev = range;
    pool->mRanges = range;
    VertexBufferRef* const ref = (VertexBufferRef*)g_pool_6d0.FUN_011fd610();
    if (ref == 0)
      return 0x8007000e;
    ref->mBuffer = range->mBuffer;
    ref->mNext = pool->mBuffers;
    pool->mBuffers = ref;
  }

  *out = range->mBuffer;
  *base = range->mOffset / stride;
  range->mSize -= size;
  range->mOffset += size;
  if (range->mSize <= 0) {
    if (range->mPrev != 0)
      range->mPrev->mNext = range->mNext;
    if (range->mNext != 0)
      range->mNext->mPrev = range->mPrev;
    if (range == pool->mRanges)
      pool->mRanges = range->mNext;
    g_pool_6bc.FUN_011fd6b0(range);
  }
  return hr;
}
// ===================================================================================
//  FUN_011f5500 @ 0x011f5500 -- return a range to the vertex-buffer pool (coalesce)
// @ 0x011f5500
// ===================================================================================
void FUN_011f5500(u32 stride, u32 usage, u32 length, u32 buffer, u32 offset)
{
    VertexBufferPool* pool;
    for (pool = (VertexBufferPool*)g_vtxPoolHead; pool != 0; pool = pool->mNext) {
        if (stride == pool->mStride && usage == pool->mUsage)
            break;
    }
    if (pool == 0)
        return;
    VertexRange_s011f4e90* item;
    for (item = pool->mRanges; item != 0; item = item->mNext) {
        if (buffer == item->mBuffer && (item->mOffset + item->mSize == offset || offset + length == item->mOffset))
            break;
    }
    if (item == 0) {
        item = (VertexRange_s011f4e90*)g_pool_6bc.FUN_011fd610();
        item->mBuffer = buffer;
        item->mOffset = offset;
        item->mSize = length;
        item->mPrev = 0;
        item->mNext = pool->mRanges;
        if (pool->mRanges != 0)
            pool->mRanges->mPrev = item;
        pool->mRanges = item;
        return;
    }
    u32 start = offset;
    u32 size = length;
    for (;;) {
        if (item->mOffset + item->mSize == offset)
            item->mSize += size;
        else if (start + size == item->mOffset) {
            item->mOffset = start;
            item->mSize += size;
        }
        start = item->mOffset;
        size = item->mSize;
        VertexRange_s011f4e90* const merged = item;
        for (item = pool->mRanges; item != 0; item = item->mNext) {
            if (buffer == item->mBuffer && (item->mOffset + item->mSize == start || start + size == item->mOffset))
                break;
        }
        if (item == 0)
            return;
        if (merged->mPrev != 0)
            merged->mPrev->mNext = merged->mNext;
        if (merged->mNext != 0)
            merged->mNext->mPrev = merged->mPrev;
        if (merged == pool->mRanges)
            pool->mRanges = merged->mNext;
        g_pool_6bc.FUN_011fd6b0(merged);
    }
}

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

// @ 0x011f5630
extern "C" void __cdecl FUN_011f5630(void)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    t1001 = (int)((int)(*(int*)g_0170a754));
    t1003 = (int)((int)0);
    *(int*)g_0170a720 = (int)(t1003);
    *(int*)g_0170a724 = (int)(t1003);
    *(int*)g_0170a728 = (int)(t1003);
    *(int*)g_0170a72c = (int)(t1003);
    *(int*)g_0170a730 = (int)(t1003);
    *(int*)g_0170a734 = (int)(t1003);
    *(int*)g_0170a738 = (int)(t1003);
    *(int*)g_0170a73c = (int)(t1003);
    *(int*)g_0170a740 = (int)(t1003);
    *(int*)g_0170a744 = (int)(t1003);
    *(int*)g_0170a748 = (int)(t1003);
    *(int*)g_0170a74c = (int)(t1003);
    if (t1001 != t1003) {
        do {
            t1004 = (int)(*(int*)((char*)(t1001)));
            if (t1004 != t1003) {
                t1005 = (int)(*(int*)((char*)(t1004)));
                ((void (__stdcall*)(unsigned int))(*(int*)((char*)(t1005) + 8)))((unsigned int)(t1004));
                *(int*)((char*)(t1001)) = (int)(t1003);
            }
            *(int*)((char*)(t1001) + 8) = (int)(t1003);
            *(int*)((char*)(t1001) + 12) = (int)(t1003);
            t1001 = (int)(*(int*)((char*)(t1001) + 16));
        } while (t1001 != t1003);
    }
    t1010 = (int)((int)g_0170a75c);
    ((C_011fd5d0*)(t1010))->FUN_011fd5d0();
    return;
}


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

// ===================================================================================
//  FUN_011f56b0 @ 0x011f56b0 -- get/create a vertex buffer of a given size
// @ 0x011f56b0
// ===================================================================================
int FUN_011f56b0(u32 size, void** out, u32 owner)
{
  PooledVertexBuffer* best = 0;
  PooledVertexBuffer* entry;
  for (entry = (PooledVertexBuffer*)g_vtxFreeHead; entry != 0; entry = entry->mNext) {
    if (entry->mInUse == 0) {
      if (entry->mSize == size)
        break;
      if (best == 0 || best->mSize < size)
        best = entry;
    }
  }
  int hr = 0;
  if (entry != 0) {
    entry->mOwner = owner;
    entry->mInUse = 1;
    *out = entry->mBuffer;
  } else {
    if (best != 0) {
      best->mBuffer->Release();
    } else {
      best = (PooledVertexBuffer*)g_pool_75c.FUN_011fd610();
      if (best == 0)
        return 0x8007000e;
      best->mNext = (PooledVertexBuffer*)g_vtxFreeHead;
      g_vtxFreeHead = (u32)best;
    }
    hr = (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
           (g_d3d9Device, size, 0x208, 0, 0, best, 0);
    if (hr >= 0) {
      best->mOwner = owner;
      best->mInUse = 1;
      best->mSize = size;
      *out = best->mBuffer;
    }
  }
  return hr;
}
// ===================================================================================
//  FUN_011f5770 @ 0x011f5770 -- mark a vertex buffer as free
// @ 0x011f5770
// ===================================================================================
void FUN_011f5770(int param_1)
{
  int* p = (int*)g_vtxFreeHead;
  while (p != 0) {
    if (p[0] == param_1) {
      p[2] = 0;
      p[3] = 0;
      return;
    }
    p = (int*)p[4];
  }
}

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

// ===================================================================================
//  FUN_011f57a0 @ 0x011f57a0 -- allocate within the current vertex-buffer slot
// @ 0x011f57a0
// ===================================================================================
int FUN_011f57a0(u32 stride, int count, void** out, void** data, u32* base)
{
  if (g_dynamicBuffers[g_vtxCurSlot].mBuffer == 0)
    return 0x8007000e;
  u32 start = AlignToStride(g_dynamicBuffers[g_vtxCurSlot].mUsed, stride);
  const u32 size = stride * count;
  u32 end = size + start;
  if (end > g_dynamicBuffers[g_vtxCurSlot].mSize) {
    u32 i;
    for (i = 0; i < 4; ++i) {
      if (g_vtxCurSlot != i) {
        start = AlignToStride(g_dynamicBuffers[i].mUsed, stride);
        end = size + start;
        if (end <= g_dynamicBuffers[i].mSize) {
          g_vtxCurSlot = i;
          break;
        }
      }
    }
    if (i >= 4) {
      if (++g_vtxCurSlot >= 4)
        g_vtxCurSlot = 0;
      start = 0;
      end = size;
    }
  }
  if (size > g_dynamicBuffers[g_vtxCurSlot].mSize) {
    ReleasePooledBuffer(g_dynamicBuffers[g_vtxCurSlot].mBuffer);
    g_dynamicBuffers[g_vtxCurSlot].mSize = size;
    const int hr = FUN_011f56b0(size, (void**)&g_dynamicBuffers[g_vtxCurSlot].mBuffer, 0);
    if (hr < 0)
      return hr;
    g_dynamicBuffers[g_vtxCurSlot].mUsed = 0;
  }
  void* const buffer = (void*)g_dynamicBuffers[g_vtxCurSlot].mBuffer;
  *out = buffer;
  int hr;
  if (start == 0) {
    hr = (*(int(__stdcall**)(void*, u32, u32, void**, u32))(*(u32*)buffer + 0x2c))(buffer, 0, size, data, 0x2000);
    *base = 0;
  } else {
    hr = (*(int(__stdcall**)(void*, u32, u32, void**, u32))(*(u32*)buffer + 0x2c))(buffer, start, size, data, 0x1000);
    *base = start / stride;
  }
  g_dynamicBuffers[g_vtxCurSlot].mUsed = end;
  return hr;
}
// ===================================================================================
//  FUN_011f5940 @ 0x011f5940 -- release a D3D buffer
// @ 0x011f5940
// ===================================================================================
void FUN_011f5940(void* param_1)
{
  (*(int(__stdcall**)(void*))(*(u32*)param_1 + 0x30))(param_1);
}


// ===================================================================================
//  FUN_011f5950 @ 0x011f5950 -- advance the current vertex-buffer slot
// @ 0x011f5950
// ===================================================================================
void FUN_011f5950(void)
{
  // empty every slot (its "used" count, the third word of {vb, cap, used}), then move to the next slot
  for (int i = 0; i < 4; ++i)
    g_vtxSlots[i * 3 + 2] = 0;
  if (++g_vtxCurSlot >= 4)
    g_vtxCurSlot = 0;
}


// ===================================================================================
//  FUN_011f5980 @ 0x011f5980 -- release all vertex buffers
// @ 0x011f5980
// ===================================================================================
void FUN_011f5980(void)
{
  for (u32* p = (u32*)g_vtxFreeHead; p != 0; p = (u32*)p[4]) {
    u32 obj = p[0];
    if (obj != 0) {
      (*(int(__stdcall**)(void*))(*(u32*)obj + 8))((void*)obj);
      p[0] = 0;
    }
    u32 next = p[3];
    if (next != 0)
      *(u32*)(next + 4) = 0;
    else
      p[2] = 0;
  }
}


// ===================================================================================
//  FUN_011f59c0 @ 0x011f59c0 -- restore the vertex-buffer pool buffers
// @ 0x011f59c0
// ===================================================================================
void FUN_011f59c0(void)
{
  for (u32* p = (u32*)g_vtxFreeHead; p != 0; p = (u32*)p[4]) {
    (*(int(__stdcall**)(void*, u32, u32, u32, u32, void*, u32))(*(u32*)g_d3d9Device + 0x68))
      (g_d3d9Device, p[1], 0x208, 0, 0, p, 0);
    if (p[3] != 0)
      *(u32*)(p[3] + 4) = p[0];
  }
  g_vtxCurSlot = 0;
  u32 off = 0;
  do {
    if (FUN_011f56b0(*(u32*)((u8*)g_vtxSlots + off + 4),
                     (void**)((u8*)g_vtxSlots + off), 0) < 0)
      return;
    *(u32*)((u8*)g_vtxSlots + off + 8) = 0;
    off += 0xc;
  } while (off < 0x30);
}


// ===================================================================================
//  FUN_011f5a40 @ 0x011f5a40 -- create the vertex-slot pool
// @ 0x011f5a40
// ===================================================================================
u32 FUN_011f5a40(void)
{
  if (g_vtxInited2 != 0)
    return 0;
  g_pool_75c.FUN_011fd530(0x14, 4);
  g_vtxFreeHead = 0;
  if (g_vtxPoolSize == 0)
    return 1;
  u32 ok = 1;
  g_vtxCurSlot = 0;
  for (u32 off = 0; off < 0x30; off += 0xc) {
    if (FUN_011f56b0(g_vtxPoolSize, (void**)((u8*)g_vtxSlots + off), 0) < 0)
    {
      ok = 0;
      break;
    }
    *(u32*)((u8*)g_vtxSlots + off + 4) = g_vtxPoolSize;
    *(u32*)((u8*)g_vtxSlots + off + 8) = 0;
  }
  return ok;
}


// ===================================================================================
//  FUN_011f5ac0 @ 0x011f5ac0 -- create the index-buffer pool
// @ 0x011f5ac0
// ===================================================================================
u32 FUN_011f5ac0(void)
{
  if (g_idxInited != 0)
    return 0;
  g_pool_7b4.FUN_011fd530(0x10, 0x10);
  g_idxFreeHead = 0;
  g_pool_7a0.FUN_011fd530(0x14, 100);
  g_pool_7c8.FUN_011fd530(8, 100);
  return 1;
}
// ===================================================================================
//  FUN_011f5b10 @ 0x011f5b10 -- destroy the index-buffer pool
struct IdxBuffer { u32 a, b, c; IdxBuffer* next; };
struct IdxLock { struct IUnknownView { virtual long __stdcall QueryInterface(); virtual u32 __stdcall AddRef(); virtual u32 __stdcall Release(); }* obj; IdxLock* next; };
struct IdxFormat { u32 key; IdxBuffer* buffers; IdxLock* locks; IdxFormat* next; };
#define g_idxFormats (*(IdxFormat**)&g_idxFreeHead)
// @ 0x011f5b10
// ===================================================================================
void FUN_011f5b10(void)
{
  while (g_idxFormats != 0) {
    while (g_idxFormats->buffers != 0) {
      IdxBuffer* next = g_idxFormats->buffers->next;
      g_pool_7a0.FUN_011fd6b0(g_idxFormats->buffers);
      g_idxFormats->buffers = next;
    }
    while (g_idxFormats->locks != 0) {
      IdxLock* next = g_idxFormats->locks->next;
      if (g_idxFormats->locks->obj != 0)
        g_idxFormats->locks->obj->Release();
      g_pool_7c8.FUN_011fd6b0(g_idxFormats->locks);
      g_idxFormats->locks = next;
    }
    IdxFormat* next = g_idxFormats->next;
    g_pool_7b4.FUN_011fd6b0(g_idxFormats);
    g_idxFormats = next;
  }
  g_pool_7c8.FUN_011fd5d0();
  g_pool_7a0.FUN_011fd5d0();
  g_pool_7b4.FUN_011fd5d0();
}

// ---- 0x011f5db0 .. 0x011f6270: dynamic index buffers ---------------------------------------------
static inline void* VSlot(void* obj, int byteOff) {
    return ((void**)(*(void***)obj))[byteOff / 4];
}
typedef void  (__stdcall* PFN_Release)(void*);
typedef long  (__stdcall* PFN_CreateIndexBuffer)(void*, unsigned, unsigned, unsigned, int, void**, void*);

class RWSpanPool {
public:
    void  Init(int n, int align);   // 0x011fd530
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
extern RWSpanPool g_pool[2];      // 0x170a848 / 0x170a85c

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

// ===========================================================================
// @ 0x011f5db0
// ===========================================================================
void FUN_011f5db0(int key0, int key1, int length, int itemKey, int offset)
{
    TreeNode* node;
    for (node = g_treeRoot; node != 0; node = node->next) {
        if (key0 == node->k0 && key1 == node->k1)
            break;
    }
    if (node == 0)
        return;
    RangeItem* item;
    for (item = (RangeItem*)node->list; item != 0; item = item->next) {
        if (itemKey == item->key && (item->start + item->len == offset || offset + length == item->start))
            break;
    }
    if (item == 0) {
        item = (RangeItem*)g_poolTree.Alloc();
        item->key = itemKey;
        item->start = offset;
        item->len = length;
        item->prev = 0;
        item->next = (RangeItem*)node->list;
        if (node->list != 0)
            ((RangeItem*)node->list)->prev = item;
        node->list = item;
        return;
    }
    int start = offset;
    int size = length;
    for (;;) {
        if (item->start + item->len == offset)
            item->len += size;
        else if (start + size == item->start) {
            item->start = start;
            item->len += size;
        }
        start = item->start;
        size = item->len;
        RangeItem* const merged = item;
        for (item = (RangeItem*)node->list; item != 0; item = item->next) {
            if (itemKey == item->key && (item->start + item->len == start || start + size == item->start))
                break;
        }
        if (item == 0)
            return;
        if (merged->prev != 0)
            merged->prev->next = merged->next;
        if (merged->next != 0)
            merged->next->prev = merged->prev;
        if (merged == node->list)
            node->list = merged->next;
        g_poolTree.Free(merged);
    }
}

// ===========================================================================
// @ 0x011f5ee0
// ===========================================================================
void FUN_011f5ee0(void)
{
    IBNode* n;
    for (int i = 0; i < 4; ++i) {
        g_rec[i].pResource = 0;
        g_rec[i].mSize     = 0;
        g_rec[i].mValid    = 0;
    }
    for (n = g_head[1]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        n->mValid  = 0;
        n->mFieldC = 0;
    }
    for (n = g_head[0]; n; n = n->pNext) {
        if (n->pResource) {
            (*(PFN_Release)VSlot(n->pResource, 8))(n->pResource);
            n->pResource = 0;
        }
        n->mValid  = 0;
        n->mFieldC = 0;
    }
    g_pool[1].Shutdown();
    g_pool[0].Shutdown();
}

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
    g_pool[0].Init(0x14, 4);
    g_pool[1].Init(0x14, 4);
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
        (*(PFN_CreateIndexBuffer)VSlot(g_d3d9Device, 0x6c))(
            g_d3d9Device, n->mSize, 0x208, 0x65, 0, (void**)n, 0);
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = (unsigned)(size_t)n->pResource;
    }
    for (n = g_head[1]; n; n = n->pNext) {
        (*(PFN_CreateIndexBuffer)VSlot(g_d3d9Device, 0x6c))(
            g_d3d9Device, n->mSize, 0x208, 0x66, 0, (void**)n, 0);
        if (n->mFieldC)
            *(unsigned*)n->mFieldC = (unsigned)(size_t)n->pResource;
    }
    g_cur65 = 0;
    IBRec* rec = &g_rec[0];
    for (unsigned i = 0; i < 0x18; i += 0xc) {        if (FUN_011f5fa0(rec->mSize, 0x65, &rec->pResource, 0) < 0)
            break;
        rec->mValid = 0;
        ++rec;
    }
    g_cur66 = 0;
    rec = &g_rec[2];
    for (unsigned i = 0; i < 0x18; i += 0xc) {
        if (FUN_011f5fa0(rec->mSize, 0x66, &rec->pResource, 0) < 0)
            break;
        rec->mValid = 0;
        ++rec;
    }
}


// ---- 0x011f8a40: resource descriptor of the device-format table -----------------------------------
extern void* g_d3d9;            // 0x016f89c8 IDirect3D9*
extern int   g_adapterCount;    // 0x01712438
extern int   DAT_015d07ec[4];
#define VTD(p) (*(void***)(p))

extern int   DAT_015d07e0[4];

// ---------------------------------------------------------------------------
// @ 0x011f88c0  (adapter/format enumeration)
// ---------------------------------------------------------------------------
// Fills `param_2` 0x44-byte adapter records at *p, then appends every display
// mode of every supported format as 0x10-byte D3DDISPLAYMODE copies.  Record
// layout: +0x00 accepted device-type count, +0x04..+0x0c the accepted
// D3DDEVTYPE values, +0x10 the number of format entries, then four
// {format,count,modes} entries at +0x14, each 0x0c bytes.
void* __cdecl FUN_011f88c0(void** p, int n)
{
    unsigned char* base = (unsigned char*)*p;
    unsigned char* modeData = base + n * 0x44;

    for (int i = 0; i < n * 0x44; ++i)
        base[i] = 0;

    if (g_adapterCount == 0)
        return base;

    int adapter = 0;
    int adapterDwords = 0;
    unsigned char* record = base;

    do {
        int deviceTypeCount = 0;
        for (int t = 0; t < 3; ++t) {
            void* d = g_d3d9;
            unsigned char caps[0x130];
            int hr = ((int(__stdcall*)(void*, int, int, void*))VTD(d)[0x38 / 4])
                         (d, adapter, DAT_015d07e0[t], caps);
            if (hr >= 0) {
                *(u32*)(base + (adapterDwords + deviceTypeCount) * 4 + 4) = DAT_015d07e0[t];
                ++deviceTypeCount;
            }
        }
        *(u32*)(base + adapterDwords * 4) = deviceTypeCount;

        int formatCount = 0;
        u32* entry = (u32*)(record + 0x14);
        for (int f = 0; f < 4; ++f) {
            u32 format = DAT_015d07ec[f];
            void* d = g_d3d9;
            int count = ((int(__stdcall*)(void*, int, u32))VTD(d)[0x18 / 4])(d, adapter, format);
            if (count != 0) {
                entry[0] = format;
                entry[1] = (u32)count;
                entry[2] = (u32)modeData;
                for (int m = 0; m < count; ++m) {
                    void* d2 = g_d3d9;
                    ((int(__stdcall*)(void*, int, u32, int, void*))VTD(d2)[0x1c / 4])
                        (d2, adapter, format, m, modeData);
                    modeData += 0x10;
                }
                ++formatCount;
                entry += 3;
            }
        }
        *(u32*)(record + 0x10) = formatCount;

        record += 0x44;
        ++adapter;
        adapterDwords += 0x11;
    } while (adapter < g_adapterCount);

    return base;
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
extern "C" void* g_16f6568;     // 0x016f6568
struct Arena_s011f94f0 {
    uint32_t IdToObject(uint32_t id);   // 0x011e2300 (__thiscall, ecx=arena)
};
#define Arena_IdToObject(arena, id) (((Arena_s011f94f0*)(arena))->IdToObject(id))

// ---------------------------------------------------------------- 0x011f94f0
// Resolves arena ids back to objects for a device-info block.
// @ 0x011f94f0
uint32_t f011f94f0(uint32_t param_1, uint32_t param_2)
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
extern "C" unsigned char g_016f89d0[];
extern "C" unsigned char g_016f8afc[];
extern "C" unsigned char g_016f9138[];

// @ 0x011f9560
extern "C" void __cdecl FUN_011f9560(void)
{
    int t1000;
    int t1004;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1000 = (int)((int)(*(int*)g_016f89d0));
    t1004 = (int)((int)0);
    *(int*)g_016f8afc = (int)(t1004);
    t1005 = (int)(*(int*)((char*)(t1000)));
    ((void (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1005) + 416)))((unsigned int)(t1000), (unsigned int)(t1004));
    t1009 = (int)((int)0);
    t1010 = (int)((int)0);
    do {
        t1011 = (int)((int)(*(int*)g_016f89d0));
        *(int*)((char*)(t1010) + (int)g_016f9138) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)g_016f9138 + 4) = (int)(t1004);
        *(int*)((char*)(t1010) + (int)g_016f9138 + 8) = (int)(t1004);
        t1012 = (int)(*(int*)((char*)(t1011)));
        ((int (__stdcall*)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1012) + 400)))((unsigned int)(t1011), (unsigned int)(t1009), (unsigned int)(t1004), (unsigned int)(t1004), (unsigned int)(t1004));
        t1010 = (int)(t1010 + (int)12);
        t1009 = (int)(t1009 + (int)1);
    } while ((unsigned int)(t1010) < (unsigned int)48);
    return;
}


namespace rw { namespace graphics {
// Layouts of the development build (rw/graphics/VertexBuffer.h and IndexBuffer.h), kept local so the 2003 compiler does not parse
// the generated headers.
struct VertexBuffer_s011f8bc0 {
    void*    m_desc;             // +0x00
    void*    m_d3dVB;            // +0x04
    uint32_t m_base;             // +0x08
    uint32_t m_numVertices;      // +0x0c
};
struct IndexBuffer_s011f8bc0 {
    void*    m_d3dIB;            // +0x00
    uint32_t m_base;             // +0x04
    uint32_t m_numIndices;       // +0x08
    uint32_t m_usage;            // +0x0c
    uint32_t m_fmt;              // +0x10
    int      m_primType;         // +0x14
};
} }
typedef rw::graphics::VertexBuffer_s011f8bc0 Mesh_VertexBuffer;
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
struct SASDesc {
    void f9ae0(int* out, int a);
};

// Primitives drawn by the current index buffer, or by the first vertex buffer without one.
// @ 0x011f95c0
int rw::graphics::Mesh::PrimCount(int primType)
{
    uint32_t n;
    uint32_t count;
    if (m_indexBuffer != 0) {
        if (primType == -1) {
            primType = m_indexBuffer->m_primType;
            if (primType == -1)
                return 0;
        }
        n = m_numIndices == 0 ? m_indexBuffer->m_numIndices : m_numIndices;
        switch (primType) {
        case 1:
        case 2: count = n / 2; break;
        case 3: count = n - 1; break;
        case 4: count = n / 3; break;
        case 5:
        case 6: count = n - 2; break;
        default: count = 0; break;
        }
    } else {
        if (primType == -1)
            return 0;
        n = m_vertexBuffer[0]->m_numVertices;
        switch (primType) {
        case 1: count = n; break;
        case 2: count = n / 2; break;
        case 3: count = n - 1; break;
        case 4: count = n / 3; break;
        case 5:
        case 6: count = n - 2; break;
        default: count = 0; break;
        }
    }
    return count;
}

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

// ---------------------------------------------------------------- 0x011f96b0
// @ 0x011f96b0
void rw::graphics::Mesh::SetNumIndices(uint32_t n)
{
    m_numIndices = n;
    if (m_indexBuffer != 0)
        m_primTypeCache = m_indexBuffer->m_primType;
    m_primCount = PrimCount(m_primTypeCache);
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

// ---- 0x011f9710: flush the cached stream / vertex-shader state to the device -------------------------
extern uint32_t g_1718614;      // 0x01718614 cached vertex-shader handle
extern uint32_t g_1718618;      // 0x01718618 cached FVF
extern uint32_t g_1718610;      // 0x01718610 cached primitive count
extern uint32_t g_1719b14;      // 0x01719b14
extern uint32_t g_1719b18;      // 0x01719b18
extern uint32_t g_15d0934;      // 0x015d0934 number of D3D9 streams in use
#if _MSC_VER < 1400
#define __thiscall
#endif

// @ 0x011f9710
void f011f9710(int param_1)
{
    FUN_011f9560();
    int rc = (*(int(__cdecl**)(int))(*(uint32_t*)g_16f6568 + 0x14))(param_1);
    if (rc == 0) return;
    g_1719b14 = 0;
    if (*(int*)(param_1 + 0x10) == 1) {
        g_1718614 = *(uint32_t*)(*(int*)(param_1 + 0x24) + 8);
        g_1718618 = g_1718614;
    }
    uint32_t stream = 0;
    if (*(int*)(param_1 + 0x10) != 0) {
        int* p = (int*)(param_1 + 0x24);
        uint8_t* cache = (uint8_t*)(g_016f9138 + 4);
        do {
            int* src = (int*)*p;
            int span = 0;
            uint32_t stride = 0;
            int spanBytes = 0;
            if (src != 0) {
                int caps;
                span = src[1];
                stride = *(uint8_t*)(*src + 0xf);
                caps = (*(int(__thiscall**)(int))(*(uint32_t*)g_16f6568 + 0x18))((int)param_1);
                if ((*(uint8_t*)(caps + 0xd4) & 1) == 0) {
                    spanBytes = 0;
                } else {
                    spanBytes = src[2] * (int)stride;
                    g_1718614 = 0;
                    g_1718618 = 0;
                }
            }
            if (((*(uint32_t*)(cache - 4) != (uint32_t)span) ||
                 (*(uint32_t*)(cache) != (uint32_t)spanBytes)) ||
                (*(uint32_t*)(cache + 4) != stride)) {
                int hr = (*(int(__thiscall**)(void*, uint32_t, int, int, uint32_t))(*(uint32_t*)g_16f89d0 + 0x190))
                             (g_16f89d0, stream, span, spanBytes, stride);
                if (hr < 0) return;
                *(uint32_t*)(cache - 4) = (uint32_t)span;
                *(uint32_t*)(cache) = (uint32_t)spanBytes;
                *(uint32_t*)(cache + 4) = stride;
            }
            stream++;
            p++;
            cache += 0xc;
        } while (stream < *(uint32_t*)(param_1 + 0x10));
    }
    if (stream < g_15d0934) {
        uint8_t* p = (uint8_t*)(g_016f9138 + 4 + stream * 0xc);
        uint32_t n = g_15d0934;
        do {
            int hr = (*(int(__thiscall**)(void*, uint32_t, int, int, int))(*(uint32_t*)g_16f89d0 + 0x190))
                         (g_16f89d0, stream, 0, 0, 0);
            n = g_15d0934;
            if (hr < 0) return;
            *(uint32_t*)(p - 4) = 0;
            *(uint32_t*)(p) = 0;
            *(uint32_t*)(p + 4) = 0;
            stream++;
            p += 0xc;
        } while (stream < n);
        g_15d0934 = *(uint32_t*)(param_1 + 0x10);
    }
    uint32_t prim = g_1719b18;
    if (*(int*)(param_1 + 4) == g_1719b18) {
        g_1718610 = *(uint32_t*)(param_1 + 0xc);
    } else {
        g_1718610 = (*(int(__cdecl**)(uint32_t))(*(uint32_t*)g_16f6568))(g_1719b18);
    }
    int* tbl = *(int**)(param_1 + 8);
    if (tbl == 0) {
        (*(void(__thiscall**)(void*, uint32_t, uint32_t, uint32_t))(*(uint32_t*)g_16f89d0 + 0x144))
            (g_16f89d0, prim, g_1718618, g_1718610);
    } else {
        int id = *tbl;
        uint32_t cached = *(uint32_t*)g_016f8afc;
        if (id != *(int*)g_016f8afc) {
            int hr = (*(int(__thiscall**)(void*, int))(*(uint32_t*)g_16f89d0 + 0x1a0))(g_16f89d0, id);
            cached = id;
            if (hr < 0) return;
        }
        *(uint32_t*)g_016f8afc = cached;
        (*(int(__thiscall**)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))
             (*(uint32_t*)g_16f89d0 + 0x148))
            (g_16f89d0, prim, g_1718614, *(uint32_t*)(param_1 + 0x1c),
             *(uint32_t*)(param_1 + 0x20), tbl[1] + *(int*)(param_1 + 0x14), g_1718610);
    }
}
#undef __thiscall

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
void SASDesc::f9ae0(int* param_2, int param_3)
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
extern void*   g_device;              // 0x016f89d0 IDirect3DDevice9*
extern void*   g_rwAllocFn;           // 0x016f4ae4
extern void*   g_rwFreeFn;            // 0x016f4aec
extern float   g_one;                 // 0x01485720 (1.0f)
extern float*  g_animTime;            // 0x016f65bc
extern const u32* g_maxBoolConsts;    // 0x016f65b4 points at the device limit
struct SkinData;
extern const SkinData* g_skinData;    // 0x016f65b8

// ActiveState transform cache
struct Matrix44_s011f9b10;
extern Matrix44_s011f9b10* g_transform;         // 0x016f85ac Matrix44Affine*
extern i32     g_transformType;       // 0x016f8b50 rw::math::vpu::MatrixType
extern Matrix44_s011f9b10* g_transposedTransform; // 0x016f8cf4
extern Matrix44_s011f9b10 g_matrixB10;          // 0x016f8b10 Matrix44_s011f9b10
extern Matrix44_s011f9b10 g_matrixBE0;          // 0x016f8be0 Matrix44_s011f9b10
extern Matrix44_s011f9b10 g_matrixC70;          // 0x016f8c70 Matrix44_s011f9b10
extern Matrix44_s011f9b10* g_matrixPtrA5B8;     // 0x016fa5b8

// Shader_s011f9b10 registry (128 hash buckets, chained through Shader_s011f9b10::m_next at +0x40)
extern u32     g_shaderCount;         // 0x017186d0
extern void*   g_shaderLast;          // 0x017186d4
extern void*   g_shaderHash[128];     // 0x017186d8

// ---- imported D3DX math helpers (import thunks) ----------------------------

// ---- callees ---------------------------------------------------------------
struct Shader_s011f9b10
{
    void Release();                  // 0x011f4200 rw::graphics::Shader_s011f9b10::Release
};
struct Arena_s011f9b10
{
    void* IdToObject(u32 id);        // 0x011e2300 rw::core::arena::Arena_s011f9b10::IdToObject
    int   ObjectToId(u32 obj);       // 0x011e3c30
};
struct BlockNode
{
    void Free();                     // 0x011ed910
};
i32  __cdecl FUN_011ed690(void*, void*);   // 0x011ed690
i32  __cdecl FUN_011f94f0(void*, void*);   // 0x011f94f0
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
struct ResourceDesc8
{
    u32 m_size;        // +0x00
    u32 m_alignment;   // +0x04
    u32 m_rest[6];     // +0x08
};

struct ResourceMem
{
    void* mem;         // +0x00 (rw::Resource's first memory-resource pointer)
    u32   rest[3];
};

void* __cdecl BuildStateLookupShader(u32 key);
ResourceDesc8 __cdecl BuildStateGetResourceDescriptor(u32 shader, u32 maxShaderData);
BuildState_s011f9b10* __cdecl BuildStateInitialize(ResourceMem* res, u32 shader, u32 maxShaderData);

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
            ((void (__cdecl*)(void*))g_rwFreeFn)(m_shaderData[i].buffer);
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
        size = (maxShaderData * 5 - 5) * 4 + 0x1250;

    ResourceDesc8 d;
    d.m_size = 0;
    d.m_rest[0] = 0;
    d.m_alignment = 1;
    d.m_rest[1] = 1;
    d.m_rest[2] = 0;
    d.m_rest[3] = 1;
    d.m_rest[4] = 0;
    d.m_rest[5] = 1;
    d.m_size = size;
    d.m_alignment = 0x10;
    return d;
}

// 011f9eb0 -- initialize a BuildState_s011f9b10 inside freshly allocated resource memory.
// @ 0x011f9eb0
BuildState_s011f9b10* __cdecl BuildStateInitialize(ResourceMem* res, u32 shader, u32 maxShaderData)
{
    BuildState_s011f9b10* bs = (BuildState_s011f9b10*)res->mem;
    ResourceDesc8 d = BuildStateGetResourceDescriptor(shader, maxShaderData);
    memset(bs, 0, d.m_size);

    bs->m_uvMapping[0] = 0;
    bs->m_uvMapping[1] = 0;
    bs->m_uvMapping[2] = 0;
    bs->m_uvMapping[3] = 0;
    bs->m_uvMapping[4] = 0;
    bs->m_uvMapping[5] = 0;
    bs->m_uvMapping[6] = 0;
    bs->m_uvMapping[7] = 0;
    bs->m_uvMapping[8] = 0;
    bs->m_uvMapping[9] = 0;
    bs->m_uvMapping[10] = 0;
    bs->m_uvMapping[11] = 0;
    bs->m_uvMapping[12] = 0;
    bs->m_uvMapping[13] = 0;
    bs->m_uvMapping[14] = 0;
    bs->m_uvMapping[15] = 0;
    bs->m_uvMapping[16] = 0;
    bs->m_primType = -1;
    bs->m_vdesc = 0;

    if (shader != 0)
        bs->m_shader = BuildStateLookupShader(shader);
    else
        bs->m_shader = 0;

    bs->m_maxShaderData = maxShaderData;
    if (shader != 0)
        bs->m_softStateDirty |= 4;

    bs->m_color[0] = 1.0f;
    bs->m_color[1] = 1.0f;
    bs->m_color[2] = 1.0f;
    bs->m_color[3] = 1.0f;
    bs->m_fogEnd = 1.0f;
    bs->m_fogColor[0] = 1.0f;
    bs->m_fogColor[1] = 1.0f;
    bs->m_fogColor[2] = 1.0f;
    return bs;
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
    if (g_shaderCount == 0)
        return;
    u32 slot = key & 0x7f;
    void* cur = g_shaderHash[slot];
    void* prev = 0;
    if (cur == 0)
        return;
    while (*(u32*)((u8*)cur + 0x38) != key)
    {
        prev = cur;
        cur = *(void**)((u8*)cur + 0x40);
        if (cur == 0)
            return;
    }
    void* next = *(void**)((u8*)cur + 0x40);
    if (prev == 0)
        g_shaderHash[slot] = next;
    else
        *(void**)((u8*)prev + 0x40) = next;
    *(void**)((u8*)cur + 0x40) = 0;
    --g_shaderCount;
    g_shaderLast = 0;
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
            ((Shader_s011f9b10*)p)->Release();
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
            ((BlockNode*)blk)->Free();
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
        if (FUN_011ed690(p, arg) == 0)
            return 0;
        BlockDescriptor d;
        d.m_slots[0] = BlockSize(*(const u32*)p, 16);
        p += d.m_slots[0].m_size;
        if ((*(const u32*)(block + 8) & 0x200000) != 0) {
            if (FUN_011f94f0(p, arg) == 0)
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
    Arena_s011f9b10* arena = *(Arena_s011f9b10**)(owner + 0x78);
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
    memset(obj, 0, 0x40);
    *obj = id;
    return obj;
}

static __forceinline Vector4_s011f9b10 TransformRow(const Vector4_s011f9b10& row, const Matrix44_s011f9b10& m)
{
    Vector4_s011f9b10 r;
    r.mV = _mm_mul_ps(m.xAxis.mV, _mm_shuffle_ps(row.mV, row.mV, _MM_SHUFFLE(0, 0, 0, 0)));
    r.mV = _mm_add_ps(_mm_mul_ps(m.yAxis.mV, _mm_shuffle_ps(row.mV, row.mV, _MM_SHUFFLE(1, 1, 1, 1))), r.mV);
    r.mV = _mm_add_ps(_mm_mul_ps(m.zAxis.mV, _mm_shuffle_ps(row.mV, row.mV, _MM_SHUFFLE(2, 2, 2, 2))), r.mV);
    r.mV = _mm_add_ps(_mm_mul_ps(m.wAxis.mV, _mm_shuffle_ps(row.mV, row.mV, _MM_SHUFFLE(3, 3, 3, 3))), r.mV);
    return r;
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
    v[1] = g_one - *g_animTime;
    v[2] = 0.0f;
    v[3] = g_one;
    SetVSFloatConst(g_device, reg, v, 1);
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
    const SkinData* s = g_skinData;
    if (s->rangeBytes == 0)
    {
        SetVSFloatConst(g_device, reg + s->firstBone * 3, &s->palette[s->firstBone], s->boneCount * 3);
        return;
    }
    for (i32 i = 0; i < s->rangeBytes; i += sizeof(SkinRange))
    {
        SetVSFloatConst(g_device, reg + s->RangeAt(i).destination * 3, &s->palette[s->RangeAt(i).source],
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
    SetVSBoolConst(g_device, reg, flags, count);
}

// 011fa480 -- upload the transform concatenated with one of the cached matrices.
// @ 0x011fa480
void __cdecl ActiveStateSetTransformConstantA(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    if (g_transformType != 4)
        D3DXMatrixMultiply(&m, g_transform, &g_matrixBE0);
    else
        m = g_matrixBE0;
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
}

// 011fa4f0 -- upload the transposed transform (optionally concatenated).
// @ 0x011fa4f0
void __cdecl ActiveStateSetTransposedTransform(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    if (g_transformType != 4)
    {
        Matrix44_s011f9b10 t8b10;
        D3DXMatrixTranspose(&t8b10, &g_matrixB10);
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
        D3DXMatrixTranspose(&m, &g_matrixB10);
    }
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
}

// 011fa5a0 -- upload the cached transposed transform, or transpose the live one.
// @ 0x011fa5a0
void __cdecl ActiveStateSetTransposedTransformB(u32 reg, u32 count, i32 vertexShader)
{
    if (g_transposedTransform != 0)
    {
        if (vertexShader != 0)
            SetVSFloatConst(g_device, reg, g_transposedTransform, count);
        else
            SetPSFloatConst(g_device, reg, g_transposedTransform, count);
        return;
    }
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, g_transform);
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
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
            D3DXMatrixMultiply(&m, &g_matrixC70, g_transposedTransform);
        }
        else
        {
            Matrix44_s011f9b10 t;
            D3DXMatrixTranspose(&t, g_transform);
            D3DXMatrixMultiply(&m, &g_matrixC70, &t);
        }
    }
    else
    {
        m = g_matrixC70;
    }
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
}

// 011fa6d0 -- upload the product of the live transform and the first cached matrix.
// @ 0x011fa6d0
void __cdecl ActiveStateSetTransformConstantC(u32 reg, u32 count, i32 vertexShader)
{
    if (g_transformType != 4)
    {
        Matrix44_s011f9b10 m;
        const Matrix44_s011f9b10& a = *g_transform;
        Vector4_s011f9b10 x = TransformRow(a.xAxis, g_matrixB10);
        Vector4_s011f9b10 y = TransformRow(a.yAxis, g_matrixB10);
        Vector4_s011f9b10 z = TransformRow(a.zAxis, g_matrixB10);
        Vector4_s011f9b10 w = TransformRow(a.wAxis, g_matrixB10);
        m.xAxis.mV = x.mV;
        m.yAxis.mV = y.mV;
        m.zAxis.mV = z.mV;
        m.wAxis.mV = w.mV;
        if (vertexShader != 0)
            SetVSFloatConst(g_device, reg, &m, count);
        else
            SetPSFloatConst(g_device, reg, &m, count);
    }
    else
    {
        if (vertexShader != 0)
            SetVSFloatConst(g_device, reg, &g_matrixB10, count);
        else
            SetPSFloatConst(g_device, reg, &g_matrixB10, count);
    }
}

// 011fa8c0 -- upload the live affine transform.
// @ 0x011fa8c0
void __cdecl ActiveStateSetLiveTransform(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, g_transform, count);
    else
        SetPSFloatConst(g_device, reg, g_transform, count);
}

// 011fa8f0 -- upload the second cached matrix.
// @ 0x011fa8f0
void __cdecl ActiveStateSetCachedMatrixC70(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &g_matrixC70, count);
    else
        SetPSFloatConst(g_device, reg, &g_matrixC70, count);
}

// 011fa920 -- upload the transposed view matrix with a canonical fourth row.
// @ 0x011fa920
void __cdecl ActiveStateSetTransposedMatrixA(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 view;
    view.CopyRows(*g_matrixPtrA5B8);
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, &view);
    m.wAxis.Set(0.0f, 0.0f, 0.0f, 1.0f);
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
}

// 011fa9d0 -- upload the transposed first cached matrix with a canonical fourth row.
// @ 0x011fa9d0
void __cdecl ActiveStateSetTransposedMatrixB(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    D3DXMatrixTranspose(&m, &g_matrixB10);
    m.wAxis.Set(0.0f, 0.0f, 0.0f, 1.0f);
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
}

// 011faa50 -- upload the third cached matrix.
// @ 0x011faa50
void __cdecl ActiveStateSetCachedMatrixBE0(u32 reg, u32 count, i32 vertexShader)
{
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &g_matrixBE0, count);
    else
        SetPSFloatConst(g_device, reg, &g_matrixBE0, count);
}

// 011faa80 -- upload the matrix behind g_matrixPtrA5B8 unmodified.
// @ 0x011faa80
void __cdecl ActiveStateSetMatrixA5B8(u32 reg, u32 count, i32 vertexShader)
{
    Matrix44_s011f9b10 m;
    m.CopyRows(*g_matrixPtrA5B8);
    if (vertexShader != 0)
        SetVSFloatConst(g_device, reg, &m, count);
    else
        SetPSFloatConst(g_device, reg, &m, count);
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
extern IDirect3DDevice9* g_d3dDeviceP; // 0x16f89d0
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
extern Mat4* g_worldMat; // 0x16fa5b8
extern Light_s011f9b10* g_activeLights[8]; // 0x16f656c


// ---- globals ----
extern Matrix44_s011f9b10 g_projMatrix;          // 0x16f90d0
extern u32 g_softState;                // 0x16f9110
extern void* g_lights[8];              // 0x16f656c
extern int g_fogType;    // 0x16f90c0
extern float g_fogStart; // 0x16f5c54
extern float g_fogEnd;   // 0x16f8d00
extern Vec4 g_colorActive;             // 0x16f6590
extern Vec4 g_ambientActive;           // 0x16f5c40
extern Vec4 g_timeActive;              // 0x16f9168
extern u32  g_viewportWidth;           // 0x16f91a4
extern Matrix44_s011f9b10 g_16f8b10;             // 0x16f8b10
extern long long g_timeSinceStart; // 0x16f9128

// Upload count float4 constants to the vertex shader, or to the pixel shader.
static __forceinline void SetShaderConstant(u32 reg, const void* data, u32 count, int vertexShader)
{
    if (vertexShader != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(reg, data, count);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(reg, data, count);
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
        g_d3dDeviceP->SetVertexShaderConstantF(a, &g_16f8b10, b);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &g_16f8b10, b);
}

// @ 0x011fab10
void __cdecl SetWorldViewProjT(u32 a, u32 b, int c)
{
    Mat4 local;
    D3DXMatrixTranspose(&local, &g_projMatrix);
    if (c != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(a, &local, b);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &local, b);
}

// @ 0x011fab60
void __cdecl SetWorldViewProj(u32 a, u32 b, int c)
{
    if (c != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(a, &g_projMatrix, b);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &g_projMatrix, b);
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
    m.CopyRows(*g_worldMat);
    SetShaderConstant(a, &m.r[3], 1, c);
}

// @ 0x011faea0
void __cdecl SetWorldMatrixRows23(u32 a, u32 b, int c)
{
    Mat4 m;
    m.CopyRows(*g_worldMat);
    SetShaderConstant(a, &m.r[2], 1, c);
}

// @ 0x011faf00
void __cdecl SetMaterialColor(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(a, &g_colorActive, 1);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &g_colorActive, 1);
}

// @ 0x011faf30
void __cdecl SetAmbientColor(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(a, &g_ambientActive, 1);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &g_ambientActive, 1);
}

// @ 0x011faf60
void __cdecl SetTime(u32 a, u32 b, int c)
{    if (c != 0)
        g_d3dDeviceP->SetVertexShaderConstantF(a, &g_timeActive, 1);
    else
        g_d3dDeviceP->SetPixelShaderConstantF(a, &g_timeActive, 1);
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
    *(u32*)((char*)self + 0xc) = ((Arena_s011f9b10*)arena)->ObjectToId(*(u32*)((char*)self + 0xc));
    *(u32*)((char*)self + 0x10) = ((Arena_s011f9b10*)arena)->ObjectToId(*(u32*)((char*)self + 0x10));
}

// @ 0x011fb1f0
void __cdecl UnresolveTwo(u32 p, void* arenaHolder)
{
    void* arena = *(void**)((char*)arenaHolder + 0x78);
    void* self = (void*)p;
    *(u32*)((char*)self + 0xc) = (u32)((Arena_s011f9b10*)arena)->IdToObject(*(u32*)((char*)self + 0xc));
    *(u32*)((char*)self + 0x10) = (u32)((Arena_s011f9b10*)arena)->IdToObject(*(u32*)((char*)self + 0x10));
}

// @ 0x011fb230
void __cdecl CalcLightRange(Vec4* v)
{
    switch (g_fogType)
    {
    case 1:
    case 2:
        v->SetX(g_fogStart * 1.44269502f);
        v->SetY(0.0f);
        break;
    case 3:
        v->SetX(-1.0f / (g_fogEnd - g_fogStart));
        v->SetY(g_fogEnd / (g_fogEnd - g_fogStart));
        break;
    }
    v->SetZ(0.0f);
    v->SetW(1.0f);
}

extern const float kEpsilon;   // 0x14f8140 (FLT_EPSILON)

static inline __m128 SplatX(__m128 v) { return _mm_shuffle_ps(v, v, 0x00); }
static inline __m128 SplatY(__m128 v) { return _mm_shuffle_ps(v, v, 0x55); }
static inline __m128 SplatZ(__m128 v) { return _mm_shuffle_ps(v, v, 0xaa); }

// @ 0x011fb310  (inverse of an affine 4x4 matrix: 3x3 cofactors, epsilon-guarded 1/det, translation)
// Written on 4-lane vectors like the original: every scalar is a splatted vector, each result is
// inserted into a row whose w lane is never set (uninitialised, as in the original); row 0 is
// scaled by 1/det as a whole vector, the other rows' lanes are scaled before insertion.
Mat4* __cdecl Matrix44Invert(Mat4* out, const Mat4* in)
{
    __m128 A = in->r[0].m, B = in->r[1].m, C = in->r[2].m, D = in->r[3].m;
    __m128 zero = _mm_setzero_ps();
    Mat4 r;
    r.r[0].x = _mm_cvtss_f32(_mm_sub_ps(_mm_mul_ps(SplatY(B), SplatZ(C)), _mm_mul_ps(SplatZ(B), SplatY(C))));
    r.r[0].y = _mm_cvtss_f32(_mm_sub_ps(zero, _mm_sub_ps(_mm_mul_ps(SplatY(A), SplatZ(C)), _mm_mul_ps(SplatZ(A), SplatY(C)))));
    r.r[0].z = _mm_cvtss_f32(_mm_sub_ps(_mm_mul_ps(SplatY(A), SplatZ(B)), _mm_mul_ps(SplatZ(A), SplatY(B))));
    __m128 R0 = r.r[0].m;
    __m128 det = _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(R0), SplatX(A)), _mm_mul_ps(SplatY(R0), SplatX(B))),
                            _mm_mul_ps(SplatZ(R0), SplatX(C)));
    __m128 small = _mm_cmple_ps(_mm_max_ps(_mm_mul_ps(_mm_set_ps1(kNegOne), det), det), _mm_set_ps1(kEpsilon));
    __m128 inv = _mm_set_ps1(kOne);
    if (_mm_movemask_ps(small) != 15) inv = _mm_div_ps(inv, det);
    R0 = _mm_mul_ps(R0, inv);
    r.r[1].x = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(zero, _mm_sub_ps(_mm_mul_ps(SplatX(B), SplatZ(C)), _mm_mul_ps(SplatZ(B), SplatX(C)))), inv));
    r.r[1].y = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SplatX(A), SplatZ(C)), _mm_mul_ps(SplatZ(A), SplatX(C))), inv));
    r.r[1].z = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(zero, _mm_sub_ps(_mm_mul_ps(SplatX(A), SplatZ(B)), _mm_mul_ps(SplatZ(A), SplatX(B)))), inv));
    r.r[2].x = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SplatX(B), SplatY(C)), _mm_mul_ps(SplatY(B), SplatX(C))), inv));
    r.r[2].y = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(zero, _mm_sub_ps(_mm_mul_ps(SplatX(A), SplatY(C)), _mm_mul_ps(SplatY(A), SplatX(C)))), inv));
    r.r[2].z = _mm_cvtss_f32(_mm_mul_ps(_mm_sub_ps(_mm_mul_ps(SplatX(A), SplatY(B)), _mm_mul_ps(SplatY(A), SplatX(B))), inv));
    __m128 R1 = r.r[1].m, R2 = r.r[2].m;
    r.r[3].x = _mm_cvtss_f32(_mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(D), SplatX(R0)), _mm_mul_ps(SplatY(D), SplatY(R0))), _mm_mul_ps(SplatZ(D), SplatZ(R0)))));
    r.r[3].y = _mm_cvtss_f32(_mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(D), SplatX(R1)), _mm_mul_ps(SplatY(D), SplatY(R1))), _mm_mul_ps(SplatZ(D), SplatZ(R1)))));
    r.r[3].z = _mm_cvtss_f32(_mm_sub_ps(zero, _mm_add_ps(_mm_add_ps(_mm_mul_ps(SplatX(D), SplatX(R2)), _mm_mul_ps(SplatY(D), SplatY(R2))), _mm_mul_ps(SplatZ(D), SplatZ(R2)))));
    out->r[0].m = R0;
    out->r[1].m = R1;
    out->r[2].m = R2;
    out->r[3].m = r.r[3].m;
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


// ---- 0x011fb950 .. 0x011fc470: point / normal transform helpers and light-constant binders ----------
extern Mat4* g_cachedInverse;  // 0x16f9120
extern Mat4  g_invStorage;     // 0x1718a60
extern Mat4  g_identity;       // 0x1718aa0
const void* __cdecl rw_Matrix4_invert(void* out, const void* in, int type);  // 0x00778060
void __stdcall D3DXVec3Transform(Vec4* out, const Vec4* v, const Mat4* m); // 0x120bb5c

// @ 0x011fb950
void __cdecl TransformPoint(Vec4* out, const Vec4* v)
{
    if (g_cachedInverse == 0) {
        if (g_transformType == 3) {
            Matrix44InvertRigid(&g_invStorage, (Mat4*)g_transform);
        } else if (g_transformType == 4) {
            g_cachedInverse = &g_identity;
            *out = *v;
            return;
        } else {
            Mat4 tmp;
            g_invStorage = *Matrix44Invert(&tmp, (Mat4*)g_transform);
        }
        g_cachedInverse = &g_invStorage;
    }
    if (g_cachedInverse == &g_identity) {
        *out = *v;
        return;
    }
    Vec4 t;
    D3DXVec3Transform(&t, v, g_cachedInverse);
    Vec4 r = *out;
    r.x = t.x; r.y = t.y; r.z = t.z;
    *out = r;
}

extern "C" {
extern u32  g_17189e0;      // 0x017189e0 normal-cache flags
extern Vec4 g_17189d0;      // 0x017189d0 unit normal
extern Vec4 g_17189c0;      // 0x017189c0 transformed normal
extern Vec4 g_17189f0;      // 0x017189f0 unit normal (light range)
extern u32  g_1718a00;      // 0x01718a00 flags of g_17189f0
}

// out = s / |n|, with |n|^2 in lane 0 of n2: rsqrtps and two Newton-Raphson refinements, as the original
// writes them out (y = y + (1 - a*y*y) * (y*0.5)).
static __forceinline float RwScaleByRsqrt(const __m128& n2, float s)
{
    __m128 a = _mm_shuffle_ps(n2, n2, 0);
    __m128 half = _mm_set1_ps(0.5f);
    __m128 one = _mm_set1_ps(1.0f);
    __m128 y = _mm_rsqrt_ps(a);
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    y = _mm_add_ps(y, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(a, _mm_mul_ps(y, y))), _mm_mul_ps(y, half)));
    float r;
    _mm_store_ss(&r, y);
    return r * s;
}


// 0x011fb310 (Matrix44Invert) as the 0x011fba40 helper sees it: declared only, no body in view.
void* __cdecl FUN_011fb310(void* out, const void* in);
// 0x011fba40  normal length helper: out = s / |transformedNormal|
// @ 0x011fba40
void __cdecl FUN_011fba40(float* out, float s)
{
    if (g_transformType == 3 || g_transformType == 4) {
        *out = s;
        return;
    }

    if (g_cachedInverse == 0) {
        Mat4 tmp;
        g_invStorage = *(const Mat4*)FUN_011fb310(&tmp, g_transform);
        g_cachedInverse = &g_invStorage;
    }
    const Mat4* inv = g_cachedInverse;

    if ((g_17189e0 & 1) == 0) {
        const float k = 0.57735026f;
        Vec4v v(k, k, k, k);
        g_17189e0 |= 1;
        g_17189d0 = v;
    }
    __m128 c;
    if ((g_17189e0 & 2) == 0) {
        __m128 r2 = _mm_mul_ps(inv->r[2].m, _mm_set1_ps(g_17189d0.z));
        __m128 r1 = _mm_mul_ps(inv->r[1].m, _mm_set1_ps(g_17189d0.y));
        __m128 r0 = _mm_mul_ps(inv->r[0].m, _mm_set1_ps(g_17189d0.x));
        c = _mm_add_ps(_mm_add_ps(r0, r1), r2);
        g_17189e0 |= 2;
        _mm_store_ps(&g_17189c0.x, c);
    } else {
        c = _mm_load_ps(&g_17189c0.x);
    }

    __m128 sq = _mm_mul_ps(c, c);
    __m128 yz = _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2));
    *out = RwScaleByRsqrt(_mm_add_ps(sq, yz), s);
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
    g_d3dDeviceP->SetVertexShaderConstantF(start, constants, count);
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
        const Vec4* m = (const Vec4*)&g_16f8b10;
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
        const Vec4* m = (const Vec4*)&g_16f8b10;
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
    local.y = 0.0f;
    local.z = 0.0f;
    local.w = 1.0f;
    if (p == 0 || p->type == 0 || p->type == 4) {
        local.x = kFltMax;
    } else {
        if ((g_1718a00 & 1) == 0) {
            const float k = 0.57735026f;
            Vec4v v(k, k, k, k);
            g_1718a00 |= 1;
            g_17189f0 = v;
        }
        const Vec4* basis = (const Vec4*)&g_16f8b10;
        __m128 r2 = _mm_mul_ps(basis[2].m, _mm_set1_ps(g_17189f0.z));
        __m128 r1 = _mm_mul_ps(basis[1].m, _mm_set1_ps(g_17189f0.y));
        __m128 r0 = _mm_mul_ps(basis[0].m, _mm_set1_ps(g_17189f0.x));
        __m128 sq = _mm_add_ps(_mm_add_ps(r0, r1), r2);
        sq = _mm_mul_ps(sq, sq);
        __m128 yz = _mm_add_ps(_mm_shuffle_ps(sq, sq, 1), _mm_shuffle_ps(sq, sq, 2));
        local.x = RwScaleByRsqrt(_mm_add_ps(sq, yz), p->range);
    }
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
    mat.CopyRows(*g_worldMat);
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
extern Mat4* g_16f9114;                 // 0x016f9114 matrix handed to D3DXVec3TransformNormal
extern Mat4  g_1718a20;                 // 0x01718a20 orthonormalised copy of the cached basis
void __stdcall D3DXVec3TransformNormal(float* out, const float* in, const Mat4* m); // 0x120bb62

// Broadcast dot(a.xyz, b.xyz): s = a.x*b.x + (a.y*b.y + a.z*b.z), the same association (and the same shuffle
// order) as the retail kernel.
static __forceinline __m128 Dot3(__m128 a, __m128 b)
{
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_add_ps(_mm_shuffle_ps(p, p, 0x01), _mm_shuffle_ps(p, p, 0x02));
    return SplatX(_mm_add_ps(p, s));
}

// 1 / sqrt(d) exactly as the retail kernel refines it: rsqrtps, then twice r += (1 - d*r*r) * (0.5*r).
static __forceinline __m128 RecipSqrt2(__m128 d)
{
    const __m128 one  = _mm_set1_ps(1.0f);
    const __m128 half = _mm_set1_ps(0.5f);
    __m128 r = _mm_rsqrt_ps(d);
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(d, _mm_mul_ps(r, r))), _mm_mul_ps(half, r)));
    r = _mm_add_ps(r, _mm_mul_ps(_mm_sub_ps(one, _mm_mul_ps(d, _mm_mul_ps(r, r))), _mm_mul_ps(half, r)));
    return r;
}

// Scales all four lanes by the reciprocal length of the xyz part.  Also returns that length, which the retail
// code derives as d*r (and masks to zero for a zero-length row).
static __forceinline __m128 Normalize3(__m128 v, __m128* length)
{
    __m128 d = Dot3(v, v);
    __m128 r = RecipSqrt2(d);
    __m128 zero = _mm_setzero_ps();
    *length = _mm_andnot_ps(_mm_cmpeq_ps(d, zero), _mm_mul_ps(d, r));
    return _mm_mul_ps(v, r);
}

// a x b, identical shuffle/pairing to the retail sequence (a1b2-a2b1, a2b0-a0b2, a0b1-a1b0).
static __forceinline __m128 Cross3(__m128 a, __m128 b)
{
    __m128 minuend = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x09), _mm_shuffle_ps(b, b, 0x12));
    __m128 subtrahend = _mm_mul_ps(_mm_shuffle_ps(a, a, 0x12), _mm_shuffle_ps(b, b, 0x09));
    return _mm_sub_ps(minuend, subtrahend);
}

// @ 0x011fc4c0
// Rebuilds the rotation part of `in` as a right-handed orthonormal basis and returns `out`.  Row 3 (the
// translation) is copied through unchanged.  Two of the three normalized rows are replaced by normalized cross
// products; which two depends on the row lengths (a zero row makes that row the one to keep) and, when all three
// are valid, on the pairwise |dot| values.  The retail code keeps three row pointers (eax = the row read as-is,
// ecx = the row the second cross product overwrites, edx = the row the first overwrites) and picks one of three
// permutations: eax/ecx/edx = n1/n2/n0, n2/n0/n1 or n0/n1/n2.
void* __cdecl FUN_011fc4c0(Mat4* out, const Mat4* in)
{
    __m128 l0, l1, l2, unused;
    __m128 n0 = Normalize3(in->r[0].m, &l0);
    __m128 n1 = Normalize3(in->r[1].m, &l1);
    __m128 n2 = Normalize3(in->r[2].m, &l2);

    float len0 = _mm_cvtss_f32(l0);
    float len1 = _mm_cvtss_f32(l1);
    float len2 = _mm_cvtss_f32(l2);

    __m128* pKeep;    // eax: the row the cross products are built from
    __m128* pSecond;  // ecx: receives cross(c, keep)
    __m128* pCross;   // edx: receives cross(keep, second)

    // The retail code tests each length with comiss/jbe, so a zero (or unordered) length takes the branch; only
    // three positive lengths reach the |dot| selection.
    if (!(len0 > 0.0f))
    {
        pKeep = &n1; pSecond = &n2; pCross = &n0;
    }
    else if (!(len1 > 0.0f))
    {
        pKeep = &n2; pSecond = &n0; pCross = &n1;
    }
    else if (!(len2 > 0.0f))
    {
        pKeep = &n0; pSecond = &n1; pCross = &n2;
    }
    else
    {
        // the retail kernel uses max(kHitMiss * d, d) with kHitMiss == -1.0f, i.e. |d|
        __m128 kHitMiss = _mm_set1_ps(-1.0f);
        __m128 d01 = Dot3(n0, n1);
        __m128 d20 = Dot3(n2, n0);
        __m128 d12 = Dot3(n1, n2);
        float f01 = _mm_cvtss_f32(_mm_max_ps(_mm_mul_ps(kHitMiss, d01), d01));
        float f20 = _mm_cvtss_f32(_mm_max_ps(_mm_mul_ps(kHitMiss, d20), d20));
        float f12 = _mm_cvtss_f32(_mm_max_ps(_mm_mul_ps(kHitMiss, d12), d12));

        if (f20 > f12)
        {
            if (f01 > f12) { pKeep = &n1; pSecond = &n2; pCross = &n0; }
            else           { pKeep = &n0; pSecond = &n1; pCross = &n2; }
        }
        else
        {
            if (f01 > f20) { pKeep = &n2; pSecond = &n0; pCross = &n1; }
            else           { pKeep = &n0; pSecond = &n1; pCross = &n2; }
        }
    }

    __m128 c = Normalize3(Cross3(*pKeep, *pSecond), &unused);
    *pCross = c;
    *pSecond = Normalize3(Cross3(c, *pKeep), &unused);

    out->r[0].m = n0;
    out->r[1].m = n1;
    out->r[2].m = n2;
    out->r[3].m = in->r[3].m;
    return out;
}

// @ 0x011fca60
// Chooses the cached normal-transform matrix (building it on first use) and transforms `in` into `out`.  type 3
// uses the 3x3 product (or an explicit override), type 4 means the cached transform is the identity so only the
// xyz lanes are copied, anything else inverts the source matrix and orthonormalizes it.
void __cdecl FUN_011fca60(float* out, const float* in)
{
    const Mat4* m = g_16f9114;
    __declspec(align(16)) Mat4 scratch;

    if (m == 0)
    {
        int type = g_transformType;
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
        }
        else
        {
            m = g_cachedInverse;
            if (m == 0)
            {
                const Mat4* pInverse = Matrix44Invert(&scratch, (Mat4*)g_transform);
                g_invStorage.CopyRows(*pInverse);
                m = &g_invStorage;
                g_cachedInverse = (Mat4*)m;
            }
            const Mat4* pBasis = (const Mat4*)FUN_011fc4c0(&scratch, m);
            g_1718a20.CopyRows(*pBasis);
            m = &g_1718a20;
        }
        g_16f9114 = (Mat4*)m;
    }

    if (m == &g_identity)
    {
        // identity transform: copy the three normal lanes, leave w untouched
        Vec4* o = (Vec4*)out;
        const Vec4* i = (const Vec4*)in;
        o->x = i->x;
        o->y = i->y;
        o->z = i->z;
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
    mat.CopyRows(*g_worldMat);
    Vec4 v;
    FUN_011fca60((float*)&v, (const float*)&mat.r[2]);
    v.m = Vec4w(v, 1.0f).m;
    SetShaderConstant(a, &v, 1, flag);
}

extern "C" u32 g_1719d08[];
extern "C" u32 g_171a108[];
extern "C" u32 g_171b538[];
extern "C" u32 g_171b938[];

// @ 0x011fcd10
// Letter-list/mask intersection, sibling of FUN_011fce20: walks the letter list at param_1+0x11 against the
// candidate list at param_2+0x11, accumulating the matched masks in param_1+0xb4 and returning the mask of letters
// whose parallel dword at param_1+0x34 differs from the candidate's dword at param_2+0x34+index*4.
u32 __cdecl FUN_011fcd10(u8* param_1, u8* param_2) {
    u8* pbVar3 = param_2 + 0x11;
    u8 bVar4 = param_1[0x11];
    u32 uVar8 = 0;
    u8* pbVar7 = param_1 + 0x12;
    if (param_2[0x11] != 0) {
        int* pl = (int*)(param_1 + 0x34);
        u32 local_4 = 0;
        do {
            u32 uVar5 = g_171a108[bVar4];
            if (uVar5 != 0) {
                uVar8 = uVar8 | uVar5;
                int iVar6 = 0;
                u8 bVar2 = *pbVar3;
                while (bVar4 != bVar2 && bVar2 != 0) {
                    int iVar1 = iVar6 + 1;
                    iVar6 = iVar6 + 1;
                    bVar2 = pbVar3[iVar1];
                }
                if (pbVar3[iVar6] == 0 ||
                    *pl != *(int*)(param_2 + iVar6 * 4 + 0x34)) {
                    local_4 = local_4 | uVar5;
                }
            }
            bVar4 = *pbVar7;
            pl = pl + 1;
            pbVar7 = pbVar7 + 1;
        } while (bVar4 != 0);
        *(u32*)(param_1 + 0xb4) = uVar8;
        return local_4;
    }
    do {
        u32 uVar5 = (u32)bVar4;
        bVar4 = *pbVar7;
        uVar8 = uVar8 | g_171a108[uVar5];
        pbVar7 = pbVar7 + 1;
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
// shader/state ids at g_stateLive (0x016f89f8) instead of being applied unconditionally.
//
// One 4-u8 record is {u16 id; u8 value; u8 sub}; the groups are separated by one skipped
// record.  A custom render command is {fn; u16 cmd; u8 a; u8 b}.

extern unsigned g_stateLive[];     // 0x016f89f8 bitmap of live state ids (id>>5, 1<<(id&31))
extern void* g_stateTable[];       // 0x016f65a8 state objects indexed by 16-bit id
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
// tested against g_softState.  The record groups follow the header.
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
    return (g_stateLive[id >> 5] & (1u << (id & 0x1f))) != 0;
}

// Applies one record through the named device vtable slot; the caller passes the slot
// constant so cl emits the retail's three hard-coded call sites.
static __forceinline void StateApplyRecord(StateRecord* record, unsigned short id, DeviceSlot slot)
{
    DeviceState* dev = (DeviceState*)g_device;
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
void __fastcall FUN_011fcf20(VertexStateList* self)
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
        if (((self->header.cacheFlags | 4) & g_softState) != 0) {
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

extern "C" unsigned char g_016f65a8[];
extern "C" unsigned char g_016f89d0[];
extern "C" unsigned char g_016fa5ec[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_011fd0c0(char* self, int edx_unused)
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
            t1007 = (int)((int)(*(int*)g_016f89d0));
            t1009 = (int)(t1002);
            t1010 = (int)(*(int*)((char*)((t1009)*4) + (int)g_016f65a8));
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
            t1019 = (int)((int)(*(int*)g_016f89d0));
            t1021 = (int)(t1016);
            t1022 = (int)(*(int*)((char*)((t1021)*4) + (int)g_016f65a8));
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
            t1031 = (int)((int)(*(int*)g_016f89d0));
            t1033 = (int)(t1028);
            t1034 = (int)(*(int*)((char*)((t1033)*4) + (int)g_016f65a8));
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
                t1050 = (int)(*(int*)((char*)(t1049) + (int)g_016fa5ec));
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
void __fastcall FUN_011fd1f0(PixelStateList* self)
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
    const int forced = ((self->header.cacheFlags | 4) & g_softState) != 0;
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
extern "C" void __fastcall FUN_011fd3a0(char* self, int edx_unused)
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
            t1007 = (int)((int)(*(int*)g_016f89d0));
            t1009 = (int)(t1002);
            t1010 = (int)(*(int*)((char*)((t1009)*4) + (int)g_016f65a8));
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
            t1019 = (int)((int)(*(int*)g_016f89d0));
            t1021 = (int)(t1016);
            t1022 = (int)(*(int*)((char*)((t1021)*4) + (int)g_016f65a8));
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
            t1031 = (int)((int)(*(int*)g_016f89d0));
            t1033 = (int)(t1028);
            t1034 = (int)(*(int*)((char*)((t1033)*4) + (int)g_016f65a8));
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
                t1050 = (int)(*(int*)((char*)(t1049) + (int)g_016fa5ec));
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

// 011fd4d0 -- flush the vertex-shader state list; a set dirty bit also binds the shader first
extern "C" unsigned char g_016f65ac[];
extern "C" unsigned char g_016f89f8[];
struct C_011fcf20 { void FUN_011fcf20(); };
struct C_011fd0c0 { void FUN_011fd0c0(); };
struct C_011fd6f0 { void FUN_011fd6f0(); };

// @ 0x011fd4d0
extern "C" void __cdecl FUN_011fd4d0(void)
{
    unsigned char t1;
    int t1001;
    int t1002;
    int t1006;
    int t1008;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_016f89f8) & (unsigned char)2);
    t1001 = (int)((int)(*(int*)g_016f65ac));
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1001)));
        ((C_011fd6f0*)(t1002))->FUN_011fd6f0();
        t1006 = (int)(t1001);
        ((C_011fd0c0*)(t1006))->FUN_011fd0c0();
        return;
    }
    t1008 = (int)(t1001);
    ((C_011fcf20*)(t1008))->FUN_011fcf20();
    return;
}

// 011fd500 -- the pixel-shader counterpart
extern "C" unsigned char g_016f65b0[];
extern "C" unsigned char g_016f89f8[];
struct C_011fd1f0 { void FUN_011fd1f0(); };
struct C_011fd3a0 { void FUN_011fd3a0(); };
struct C_011fd730 { void FUN_011fd730(); };

// @ 0x011fd500
extern "C" void __cdecl FUN_011fd500(void)
{
    unsigned char t1;
    int t1001;
    int t1002;
    int t1006;
    int t1008;
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_016f89f8) & (unsigned char)4);
    t1001 = (int)((int)(*(int*)g_016f65b0));
    if (t1 != (unsigned char)0) {
        t1002 = (int)(*(int*)((char*)(t1001)));
        ((C_011fd730*)(t1002))->FUN_011fd730();
        t1006 = (int)(t1001);
        ((C_011fd3a0*)(t1006))->FUN_011fd3a0();
        return;
    }
    t1008 = (int)(t1001);
    ((C_011fd1f0*)(t1008))->FUN_011fd1f0();
    return;
}


// ---- memory block over VirtualAlloc ----
extern "C" {
__declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned, unsigned, unsigned);
__declspec(dllimport) int   __stdcall VirtualFree(void*, unsigned, unsigned);
}
extern const u32 g_maxSize;           // 0x015d0938 (0x0000ffff)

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
extern "C" unsigned char g_015d0938[];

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
    t1011 = (int)((int)(*(int*)g_015d0938));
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
extern "C" unsigned char g_016f6564[];
extern "C" unsigned char g_016f89d0[];

// @ 0x011fd6f0
extern "C" int __fastcall FUN_011fd6f0(char* self, int edx_unused)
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
        t1004 = (int)((int)(*(int*)g_016f89d0));
        t1005 = (int)(*(int*)((char*)(t1004)));
        t1006 = (int)((int)(self) + (int)8);
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1005) + 364)))((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1003));
    }
    t1009 = (int)(*(int*)((char*)(t1003)));
    if ((int)(*(int*)g_016f6564) != t1009) {
        t1010 = (int)((int)(*(int*)g_016f89d0));
        t1011 = (int)(*(int*)((char*)(t1010)));
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1011) + 368)))((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)g_016f6564 = (int)(t1009);
    }
    return (int)(t1001);
}

// 011fd730 -- bind a pixel shader (creating it first when it has no handle)
extern "C" unsigned char g_016f89cc[];
extern "C" unsigned char g_016f89d0[];

// @ 0x011fd730
extern "C" int __fastcall FUN_011fd730(char* self, int edx_unused)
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
        t1004 = (int)((int)(*(int*)g_016f89d0));
        t1005 = (int)(*(int*)((char*)(t1004)));
        t1006 = (int)((int)(self) + (int)8);
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)((char*)(t1005) + 424)))((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)(t1003));
    }
    t1009 = (int)(*(int*)((char*)(t1003)));
    if ((int)(*(int*)g_016f89cc) != t1009) {
        t1010 = (int)((int)(*(int*)g_016f89d0));
        t1011 = (int)(*(int*)((char*)(t1010)));
        t1001 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)((char*)(t1011) + 428)))((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)g_016f89cc = (int)(t1009);
    }
    return (int)(t1001);
}

// ---- render-state soft cache ----
extern u32 g_renderStateCount;        // 0x0171e11c
extern void* g_renderStateHandle;     // 0x0171e118
extern u32 g_renderStateExtra;        // 0x0171e120
extern u32 g_renderStateId;           // 0x0171e124
extern void* g_vertexDescriptorActive;// 0x016f65a0
void  FUN_011f9920(void*, u32, u32, u32);             // 0x011f9920
void  FUN_011f21a0(void);             // 0x011f21a0 GlobalState::D3D9Sync

// 0x011edcd0 returns the bound vertex descriptor in eax (a __thiscall member of EmbeddedState); the generated
// header declares it as returning void, so a stand-in names the address.
struct C_011edcd0 { void* FUN_011edcd0(void); };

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
    void* vd = ((C_011edcd0*)desc)->FUN_011edcd0();
    return g_renderStateExtra / *(u8*)((u8*)vd + 0xf);
}

// 011fd7b0 -- dispatch the compiled state and record the descriptor element count
// @ 0x011fd7b0
void __cdecl StateCacheDispatch(void* compiled)
{
    ((rw::graphics::CompiledState*)compiled)->Dispatch();
    FUN_011f21a0();
    g_renderStateCount = *(u8*)((u8*)g_vertexDescriptorActive + 0xf);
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
    FUN_011f9920(g_renderStateHandle, g_renderStateExtra, g_renderStateId, g_renderStateCount);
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

// A 4-float lane of the blend kernels.
struct Quad
{
    float m_x, m_y, m_z, m_w;
};

// Interpolate one quad: shortest-path slerp while the dot product is below the limit, plain lerp
// above it.  `b` may already be negated by the caller (the flags!=0 stream shape does that).
static Quad BlendQuad(const Quad& a, const Quad& b, float t)
{
    float dot = a.m_x * b.m_x + a.m_y * b.m_y + a.m_z * b.m_z + a.m_w * b.m_w;
    float wa = 1.0f - t;
    float wb = t;
    if (dot < g_blendDotLimit)
    {
        float angle = _CIacos(dot);
        float inv = 1.0f / sinf(angle);
        wa = sinf(wa * angle) * inv;
        wb = sinf(t * angle) * inv;
    }
    Quad r;
    r.m_x = a.m_x * wa + b.m_x * wb;
    r.m_y = a.m_y * wa + b.m_y * wb;
    r.m_z = a.m_z * wa + b.m_z * wb;
    r.m_w = a.m_w * wa + b.m_w * wb;
    return r;
}

// 0x011fe730 -- blend two packed streams (quaternion prefix plus trailing floats) into `out`.
// Per-quat: slerp/lerp `a` with `b` (negated when the per-quat flag is set), then copy the
// quaternion surplus of the longer stream and lerp/copy the trailing floats.
// @ 0x011fe730
void __cdecl BlendStream(float* out, BlendCounts outCounts, const float* a, BlendCounts aCounts,
                         const float* b, BlendCounts bCounts, float t, const int* flags)
{
    u32 na = aCounts.m_quats;
    u32 nb = bCounts.m_quats;
    u32 n = outCounts.m_quats;
    i32 diff = (i32)nb - (i32)na;       // quaternions the b stream has beyond a
    u32 blend = n < na ? n : na;

    for (u32 i = 0; i < blend; ++i)
    {
        Quad av = *(const Quad*)a;
        Quad bv = *(const Quad*)b;
        if (flags[i] != 0)
        {
            bv.m_x = -bv.m_x;
            bv.m_y = -bv.m_y;
            bv.m_z = -bv.m_z;
            bv.m_w = -bv.m_w;
        }
        *(Quad*)out = BlendQuad(av, bv, t);
        a += 4;
        b += 4;
        out += 4;
    }

    if (na < nb)
    {
        for (i32 i = 0; i < diff; ++i)
            ((Quad*)out)[i] = *(const Quad*)&b[i * 4];
        b += (u32)diff * 4;
    }
    else
    {
        for (i32 i = 0; i < diff; ++i)
            ((Quad*)out)[i] = *(const Quad*)&a[i * 4];
        a += (u32)diff * 4;
    }
    out += (n - blend) * 4;

    u32 af = aCounts.m_floats;
    u32 bf = bCounts.m_floats;
    u32 of = outCounts.m_floats;
    i32 fdiff = (i32)af - (i32)bf;
    u32 nf = of < bf ? of : bf;
    float* dst = out;
    for (u32 i = 0; i < nf; ++i)
        dst[i] = (b[i] - a[i]) * t + a[i];
    a += nf;
    b += nf;
    const float* src = (bf < af) ? b : a;
    for (i32 i = 0; i < fdiff; ++i)
        dst[i] = src[i];
}

// 0x011fed20 -- per-quat slerp (below cos(limit)) or normalised lerp, then a plain float lerp.
// @ 0x011fed20
void __cdecl BlendSlerpLerp(float* out, const float* a, const float* b, BlendCounts counts,
                            float t)
{
    u32 n = counts.m_quats;
    for (u32 i = 0; i < n; ++i)
    {
        Quad av = *(const Quad*)a;
        Quad bv = *(const Quad*)b;
        float dot = av.m_x * bv.m_x + av.m_y * bv.m_y + av.m_z * bv.m_z + av.m_w * bv.m_w;
        if (dot < 0.0f)
        {
            av.m_x = -av.m_x;
            av.m_y = -av.m_y;
            av.m_z = -av.m_z;
            av.m_w = -av.m_w;
            dot = 0.0f - dot;
        }
        Quad r;
        if (dot <= g_nlerpCosLimit)
        {
            float angle = _CIacos(dot);
            float inv = 1.0f / sinf(angle);
            float wa = sinf((1.0f - t) * angle) * inv;
            float wb = sinf(t * angle) * inv;
            r.m_x = av.m_x * wa + bv.m_x * wb;
            r.m_y = av.m_y * wa + bv.m_y * wb;
            r.m_z = av.m_z * wa + bv.m_z * wb;
            r.m_w = av.m_w * wa + bv.m_w * wb;
        }
        else
        {
            // a + (b - a) * t, or a - (a + b) * t when the pair points the other way, normalised
            float k = (dot > 0.0f) ? t : 0.0f - t;
            r.m_x = av.m_x + (bv.m_x - av.m_x) * k;
            r.m_y = av.m_y + (bv.m_y - av.m_y) * k;
            r.m_z = av.m_z + (bv.m_z - av.m_z) * k;
            r.m_w = av.m_w + (bv.m_w - av.m_w) * k;
            float len2 = r.m_x * r.m_x + r.m_y * r.m_y + r.m_z * r.m_z + r.m_w * r.m_w;
            float inv = 1.0f / sqrtf(len2);
            r.m_x *= inv;
            r.m_y *= inv;
            r.m_z *= inv;
            r.m_w *= inv;
        }
        *(Quad*)out = r;
        out += 4;
        a += 4;
        b += 4;
    }

    u32 nf = counts.m_floats;
    while (nf != 0)
    {
        *out = (*b - *a) * t + *a;
        ++out;
        ++a;
        ++b;
        --nf;
    }
}

}} // namespace rw::oldanimation
