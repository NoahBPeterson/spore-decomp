// src/game/RenderWare/rwgdrvglobalstate.cpp -- RenderWare 4 D3D9 global state (rwgdrvglobalstate.obj of the dev build).
// rw::graphics::GlobalState: blend mode, the bit-shift table, the soft/render/raster/palette/texture-stage/sampler
// dispatchers, D3D9Reset / D3D9Sync / D3D9Initialize, and the vertex-descriptor bind helpers.  The software mirror of the
// device state sits at fixed addresses; the generated headers declare no data members for ActiveState / GlobalState, so
// each global is named by its address (g_<address>) with its dev-PDB name in a comment.

#include "game/types.h"
#include <xmmintrin.h>
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/GlobalState.h"
#include "rw/graphics/Raster.h"
#include "rw/graphics/Palette.h"
#include "rw/graphics/FogType.h"
#include "rw/math/vpu/MatrixType.h"
#include "RwRGBRealTag.h"
#include "RwRGBARealTag.h"
#include "_D3DRENDERSTATETYPE.h"
#include "_D3DSAMPLERSTATETYPE.h"
#include "_D3DCAPS9.h"
extern "C" void* g_vertexDescriptor;
extern unsigned int g_softStateUpdated;

typedef unsigned int  u32;
typedef unsigned char u8;
typedef int i32;

// D3D9 values used by D3D9Initialize (d3d9types.h / d3d9caps.h)
enum _D3DTEXTURESTAGESTATETYPE {
  D3DTSS_COLOROP = 1,
  D3DTSS_COLORARG1 = 2,
  D3DTSS_COLORARG2 = 3,
  D3DTSS_ALPHAOP = 4,
  D3DTSS_ALPHAARG1 = 5,
  D3DTSS_ALPHAARG2 = 6,
  D3DTSS_BUMPENVMAT00 = 7,
  D3DTSS_BUMPENVMAT01 = 8,
  D3DTSS_BUMPENVMAT10 = 9,
  D3DTSS_BUMPENVMAT11 = 10,
  D3DTSS_TEXCOORDINDEX = 11,
  D3DTSS_BUMPENVLSCALE = 22,
  D3DTSS_BUMPENVLOFFSET = 23,
  D3DTSS_TEXTURETRANSFORMFLAGS = 24,
  D3DTSS_COLORARG0 = 26,
  D3DTSS_ALPHAARG0 = 27,
  D3DTSS_RESULTARG = 28,
  D3DTSS_CONSTANT = 32
};

enum {
  D3DZB_TRUE = 1,
  D3DFILL_SOLID = 3,
  D3DSHADE_GOURAUD = 2,
  D3DBLEND_ZERO = 1,
  D3DBLEND_ONE = 2,
  D3DBLEND_SRCALPHA = 5,
  D3DBLEND_INVSRCALPHA = 6,
  D3DCULL_CW = 2,
  D3DCMP_LESSEQUAL = 4,
  D3DCMP_GREATER = 5,
  D3DCMP_ALWAYS = 8,
  D3DSTENCILOP_KEEP = 1,
  D3DMCS_MATERIAL = 0,
  D3DVBF_DISABLE = 0,
  D3DPATCHEDGE_DISCRETE = 0,
  D3DDMT_DISABLE = 1,
  D3DBLENDOP_ADD = 1,
  D3DDEGREE_CUBIC = 3,
  D3DDEGREE_LINEAR = 1,
  D3DCOLORWRITEENABLE_ALL = 0xf,

  D3DTOP_DISABLE = 1,
  D3DTOP_SELECTARG1 = 2,
  D3DTA_DIFFUSE = 0,
  D3DTA_CURRENT = 1,
  D3DTSS_TCI_PASSTHRU = 0,
  D3DTTFF_DISABLE = 0,

  D3DTADDRESS_WRAP = 1,
  D3DTEXF_NONE = 0,
  D3DTEXF_POINT = 1,

  D3DPMISCCAPS_PERSTAGECONSTANT = 0x8000
};

namespace rw {
// The integer views are volatile in the original (dev PDB: LF_MODIFIER volatile on nInt and nUInt).
union SplitBits {
  float nReal;
  volatile int nInt;
  volatile unsigned int nUInt;
};

namespace graphics {
class DevCapsManager {
public:
  static const _D3DCAPS9* GetD3DCAPS9(void);     // 0x011f8af0
};
}  // namespace graphics
}  // namespace rw

// ---- the software mirror of the device state, by address ----
extern "C" RwRGBRealTag g_ambient;  // ActiveState::ambient
extern "C" float g_fogStartDensity;  // ActiveState::fogStartDensity
extern "C" u32 g_textureStageStateShadow[17][33];  // ActiveState::textureStageStateShadow
extern "C" void* g_light[8];  // ActiveState::light


extern "C" u32 g_paletteDelta;  // ActiveState::paletteDelta
extern unsigned char g_uvMapping[];  // ActiveState::UVMapping
extern "C" u32 g_renderStateShadow[210];  // ActiveState::renderStateShadow
extern "C" u32 g_colorIsWhite;  // ActiveState::colorIsWhite
extern float g_colorActive[4];  // ActiveState::color
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
extern "C" u32 g_ambientIsBlack;  // ActiveState::ambientIsBlack
extern "C" u32 g_renderStateDelta[7];  // ActiveState::renderStateDelta
extern unsigned int g_softStateDelta;  // ActiveState::softStateDelta
extern unsigned int g_rasterDelta;  // ActiveState::rasterDelta
extern int g_transformType;  // ActiveState::transformType
extern "C" u32 g_textureStageStateDelta[17];  // ActiveState::textureStageStateDelta
extern "C" u32 g_samplerStateDelta[17];  // ActiveState::samplerStateDelta
extern "C" const void* g_transposedTransform;  // ActiveState::transposedTransform
extern "C" float g_fogEnd;  // ActiveState::fogEnd
extern "C" u32 g_samplerStateShadow[17][14];  // ActiveState::samplerStateShadow
extern "C" rw::graphics::FogType g_fogType;  // ActiveState::fogType
extern "C" const void* g_inverseNormalizedTransform;  // ActiveState::inverseNormalizedTransform
extern const float* g_inverseTransform;  // ActiveState::inverseTransform
extern "C" const rw::graphics::Palette* g_paletteShadow;  // ActiveState::paletteShadow
extern "C" RwRGBRealTag g_fogColor;  // ActiveState::fogColor
extern "C" u32 g_16f91e0[210];  // GlobalState::renderState
extern "C" volatile u32 g_16f922c;  // GlobalState::blendModeSrc
extern "C" volatile u32 g_16f9230;  // GlobalState::blendModeDst
extern "C" volatile u32 g_16f924c;  // GlobalState::blendModeIsDefault
extern "C" u32 g_16f9528;  // GlobalState::softStateDirty
extern "C" u32 g_16f9530[17];  // GlobalState::samplerStateDirty
extern "C" void* g_16f9574[8];  // GlobalState::light
extern "C" float g_16f9594;  // GlobalState::fogStartDensity
extern "C" RwRGBRealTag g_16f9598;  // GlobalState::ambient
extern "C" u32 g_16f95a4;  // rwg_D3D9RasterToUpdate
extern "C" u32 g_16f95a8[17];  // rwg_D3D9TextureStageStateToUpdate
extern "C" u32 g_16f95f0[17];  // rwg_D3D9SamplerStateToUpdate
extern "C" u32 g_16f9634[7];  // rwg_D3D9RenderStateToUpdate
extern "C" const rw::graphics::Raster* g_16f9650[17];  // GlobalState::raster
extern "C" RwRGBRealTag g_16f9694;  // GlobalState::fogColor
extern "C" rw::math::vpu::MatrixType g_16f96a0;  // GlobalState::transformType
extern "C" const rw::graphics::Palette* g_16f96a4;  // GlobalState::palette
extern "C" RwRGBARealTag g_16f96a8;  // GlobalState::color
extern "C" u32 g_16f96b8[17][33];  // GlobalState::textureStageState
extern "C" rw::graphics::FogType g_16f9f7c;  // GlobalState::fogType
extern "C" u32 g_16f9f80[17];  // GlobalState::textureStageStateDirty
extern "C" u32 g_16f9fc8[17][14];  // GlobalState::samplerState
extern "C" u32* g_16fa380;  // GlobalState::transform
extern "C" u32 g_16fa384;  // GlobalState::paletteDirty
extern "C" float g_16fa388;  // GlobalState::fogEnd
extern "C" u32 g_16fa38c[7];  // GlobalState::renderStateDirty
extern "C" u32 g_16fa3a8;  // GlobalState::rasterStageDirty
extern "C" u8 g_16fa3ac[17];  // GlobalState::UVMapping
extern "C" u8 g_textureCaps;
extern "C" u8 rwgD3D9BitShiftTable[256];
extern "C" u32 g_16fa4c0[7];  // rwg_D3D9AllValidRenderState
extern "C" u32 g_16fa4dc;  // rwg_D3D9AllValidTextureStageState
extern "C" u32 g_16fa4e0;  // rwg_D3D9AllValidSamplerState
extern "C" __m128 g_16fa4f0[4];  // GlobalState::transformLocalCopy
extern "C" void* g_16fa55c;  // vertexDescriptorActive

// Functions elsewhere in the module, by address.
void GlobalState_D3D9ClearActiveVertexDescriptor(void);
extern "C" void __cdecl FUN_011f9560(void);
extern "C" u32 __cdecl FUN_011f8400(u32 capsFlags);   // rw::graphics::Device::D3D9GetMaxSamplerStage

using namespace rw::graphics;

// @ 0x011f1340
void GlobalState::SetBlendMode(BlendMode blendMode) {
  const u32 mode = (u32)blendMode;
  if (mode == (u32)BLENDMODE_OPAQUE) {
    g_16fa38c[0] |= 0x100000;
    g_16f924c = 0;
    return;
  }
  int src = (int)mode;
  g_16f922c = (u32)(src & 0xffff);
  u32 dirty = g_16fa38c[0];
  dirty |= 0x103000;
  g_16f924c = 1;
  g_16fa38c[0] = dirty;
  g_16f9230 = mode >> 0x10;
}

// @ 0x011f13a0
BlendMode GlobalState::GetBlendMode() {
  if (g_16f924c == 0)
    return BLENDMODE_OPAQUE;
  u32 hi = g_16f9230;
  u32 lo = g_16f922c;
  return (BlendMode)((hi << 0x10) | lo);
}

// @ 0x011f13c0
void GlobalState::D3D9InitializeBitShiftTable(void) {
  u8 cur = rwgD3D9BitShiftTable[0];
  u8 eight = 8;
  if (cur != eight) {
    rwgD3D9BitShiftTable[0] = eight;
    u32 v = 1;
    do {
      u32 shift = 0;
      int t = (int)v;
      while (0 == (t & 1)) {
        ++shift;
        t = (int)(v >> shift);
      }
      rwgD3D9BitShiftTable[v] = (u8)shift;
      ++v;
    } while (v < 0x100);
  }
}

// @ 0x011f1400
void GlobalState::D3D9SoftStateDispatch(u32 softState)
{
  u32 mask = softState & 0xfffffff3u;

  if ((softState & 0x4000u) != 0) {
    (*(u32*)&g_softStateUpdated) |= 0x4000u;
    mask = softState & 0xffffbff3u;
    if (mask == 0)
      return;
  }

  if ((mask & 1u) != 0) {
    g_transformType = g_16f96a0;
    rw::graphics::ActiveState::m_transform = reinterpret_cast<rw::graphics::Matrix44Affine*>(g_16fa380);

    // Normalise the (row-major, SIMD) affine matrix: bottom of each row gets w = 0 / 1.
    u32* t = g_16fa380;
    t[3]  = 0;
    t[7]  = 0;
    t[11] = 0;
    t[15] = 0x3f800000u;             // 1.0f

    (*(u32*)&g_softStateUpdated) |= 1u;
    mask &= 0xfffffffcu;
    g_transposedTransform = 0;
    g_inverseTransform = 0;
    g_inverseNormalizedTransform = 0;
    if (mask == 0)
      return;
  }

  if ((mask & 0x10u) != 0) {
    float r = g_16f96a8.red;
    float g = g_16f96a8.green;
    float b = g_16f96a8.blue;
    float a = g_16f96a8.alpha;

    if (!(reinterpret_cast<RwRGBARealTag&>(g_colorActive).red   == r &&
          reinterpret_cast<RwRGBARealTag&>(g_colorActive).green == g &&
          reinterpret_cast<RwRGBARealTag&>(g_colorActive).blue  == b &&
          reinterpret_cast<RwRGBARealTag&>(g_colorActive).alpha == a)) {
      (*(u32*)&g_softStateUpdated) |= 0x10u;
      if (r == 1.0f && g == 1.0f && b == 1.0f && a == 1.0f)
        g_colorIsWhite = 1;
      else
        g_colorIsWhite = 0;
    }
    reinterpret_cast<RwRGBARealTag&>(g_colorActive).red   = r;
    reinterpret_cast<RwRGBARealTag&>(g_colorActive).green = g;
    reinterpret_cast<RwRGBARealTag&>(g_colorActive).blue  = b;
    reinterpret_cast<RwRGBARealTag&>(g_colorActive).alpha = a;
    (*(u32*)&g_softStateUpdated) |= 0x10u;
    mask &= 0xffffffefu;
    if (mask == 0)
      return;
  }

  if ((mask & 0x20u) != 0) {
    float r = g_16f9598.red;
    float g = g_16f9598.green;
    float b = g_16f9598.blue;

    if (!(g_ambient.red   == r &&
          g_ambient.green == g &&
          g_ambient.blue  == b)) {
      (*(u32*)&g_softStateUpdated) |= 0x20u;
      g_ambient.red   = r;
      g_ambient.green = g;
      g_ambient.blue  = b;
      if (r == 0.0f && g == 0.0f && b == 0.0f)
        g_ambientIsBlack = 1;
      else
        g_ambientIsBlack = 0;
    }
    mask &= 0xffffffdfu;
    if (mask == 0)
      return;
  }

  u32 lights = mask & 0x3fc0u;
  if (lights != 0) {
    (*(u32*)&g_softStateUpdated) |= lights;
    int off = 0;
    do {
      if ((lights & 0x40u) != 0)
        g_light[off >> 2] = g_16f9574[off >> 2];
      lights >>= 1;
      off += 4;
    } while (lights > 0x3fu);
    ActiveState::FindLights();
    mask &= 0xffffc03fu;
    if (mask == 0)
      return;
  }

  if ((char)(mask >> 8) < '\0') {          // bit 0x8000: UV mapping
    for (u32 i = 0; i < 0x11u; ++i) {
      if (g_uvMapping[i] != g_16fa3ac[i]) {
        g_uvMapping[i] = g_16fa3ac[i];
        (*(u32*)&g_softStateUpdated) |= 0x8000u;
      }
    }
    if ((char)((*(u32*)&g_softStateUpdated) >> 8) < '\0')
      ActiveState::CheckUVMapping();
    mask &= 0xffff7fffu;
    if (mask == 0)
      return;
  }

  if ((mask & 0xf0000u) != 0) {
    if ((mask & 0x10000u) != 0) {
      g_fogType = g_16f9f7c;
      (*(u32*)&g_softStateUpdated) |= 0x10000u;
    }
    if ((mask & 0xe0000u) != 0) {
      if ((mask & 0x20000u) != 0) {
        g_fogColor.blue = g_16f9694.blue;
        (*(u32*)&g_softStateUpdated) |= 0x20000u;
        g_fogColor.red = g_16f9694.red;
        g_fogColor.green = g_16f9694.green;
      }
      if ((mask & 0x40000u) != 0) {
        (*(u32*)&g_softStateUpdated) |= 0x40000u;
        g_fogStartDensity = g_16f9594;
      }
      if ((mask & 0x80000u) != 0) {
        (*(u32*)&g_softStateUpdated) |= 0x80000u;
        g_fogEnd = g_16fa388;
      }
    }
  }
}

// @ 0x011f1810
void GlobalState::D3D9RenderStateDispatch(void)
{
  u32 wordOff = 0;
  int state = 7;
  do {
    int idx = state;
    for (u32 bits = g_16f9634[wordOff / 4]; bits != 0; bits >>= 1) {
      for (; (bits & 1u) == 0;
           bits >>= (rwgD3D9BitShiftTable[bits & 0xff] & 0x1f))
        idx += (u8)rwgD3D9BitShiftTable[bits & 0xff];

      u32 value = g_16f91e0[idx];
      if (value != g_renderStateShadow[idx]) {
        typedef void (__stdcall *Fn)(void*, u32, u32);
        Fn fn = *(Fn*)(*(u32*)(*(void**)&g_d3dDevice) + 0xe4);
        fn((*(void**)&g_d3dDevice), (u32)idx, value);
        g_renderStateShadow[idx] = value;
      }
      ++idx;
    }
    wordOff += 4;
    state += 0x20;
  } while (wordOff < 0x1c);
}

// @ 0x011f18b0
void GlobalState::D3D9RasterDispatch(void)
{
  u32 stage = 0;
  u32 bits = g_16f95a4;
  do {
    const _D3DCAPS9* caps = DevCapsManager::GetD3DCAPS9();
    u32 maxStage = FUN_011f8400(caps->PixelShaderVersion);
    if (stage >= maxStage)
      return;
    if ((bits & 1u) != 0)
      ActiveState::SetTexture(stage, g_16f9650[stage]);
    bits >>= 1;
    ++stage;
  } while (stage < 0x11u);
}

struct PaletteDevice {                                  // the two IDirect3DDevice9 palette methods
  virtual void __stdcall v00();
  virtual void __stdcall v01();
  virtual void __stdcall v02();
  virtual void __stdcall v03();
  virtual void __stdcall v04();
  virtual void __stdcall v05();
  virtual void __stdcall v06();
  virtual void __stdcall v07();
  virtual void __stdcall v08();
  virtual void __stdcall v09();
  virtual void __stdcall v0a();
  virtual void __stdcall v0b();
  virtual void __stdcall v0c();
  virtual void __stdcall v0d();
  virtual void __stdcall v0e();
  virtual void __stdcall v0f();
  virtual void __stdcall v10();
  virtual void __stdcall v11();
  virtual void __stdcall v12();
  virtual void __stdcall v13();
  virtual void __stdcall v14();
  virtual void __stdcall v15();
  virtual void __stdcall v16();
  virtual void __stdcall v17();
  virtual void __stdcall v18();
  virtual void __stdcall v19();
  virtual void __stdcall v1a();
  virtual void __stdcall v1b();
  virtual void __stdcall v1c();
  virtual void __stdcall v1d();
  virtual void __stdcall v1e();
  virtual void __stdcall v1f();
  virtual void __stdcall v20();
  virtual void __stdcall v21();
  virtual void __stdcall v22();
  virtual void __stdcall v23();
  virtual void __stdcall v24();
  virtual void __stdcall v25();
  virtual void __stdcall v26();
  virtual void __stdcall v27();
  virtual void __stdcall v28();
  virtual void __stdcall v29();
  virtual void __stdcall v2a();
  virtual void __stdcall v2b();
  virtual void __stdcall v2c();
  virtual void __stdcall v2d();
  virtual void __stdcall v2e();
  virtual void __stdcall v2f();
  virtual void __stdcall v30();
  virtual void __stdcall v31();
  virtual void __stdcall v32();
  virtual void __stdcall v33();
  virtual void __stdcall v34();
  virtual void __stdcall v35();
  virtual void __stdcall v36();
  virtual void __stdcall v37();
  virtual void __stdcall v38();
  virtual void __stdcall v39();
  virtual void __stdcall v3a();
  virtual void __stdcall v3b();
  virtual void __stdcall v3c();
  virtual void __stdcall v3d();
  virtual void __stdcall v3e();
  virtual void __stdcall v3f();
  virtual void __stdcall v40();
  virtual void __stdcall v41();
  virtual void __stdcall v42();
  virtual void __stdcall v43();
  virtual void __stdcall v44();
  virtual void __stdcall v45();
  virtual void __stdcall v46();
  virtual void __stdcall SetPaletteEntries(u32 number, const void* entries);   // +0x11c
  virtual void __stdcall GetPaletteEntries(u32 number, void* entries);         // +0x120
  virtual void __stdcall SetCurrentTexturePalette(u32 number);                 // +0x124
};

// @ 0x011f1900
void GlobalState::D3D9PaletteDispatch(void)
{
  const Palette* palette = g_16f96a4;
  if (palette != g_paletteShadow) {
    if (palette != 0) {
      ((PaletteDevice*)(*(void**)&g_d3dDevice))->SetPaletteEntries(0, palette);
      ((PaletteDevice*)(*(void**)&g_d3dDevice))->SetCurrentTexturePalette(0);
    } else {
      ((PaletteDevice*)(*(void**)&g_d3dDevice))->SetPaletteEntries(0, 0);
    }
    g_paletteShadow = palette;
  }
}

// @ 0x011f1950
void GlobalState::D3D9TextureStageStateDispatch(void)
{
  u32 stage = 0;
  int flat = 0;
  do {
    u32 maxStage = FUN_011f8400(0xffff0000u);
    if (maxStage <= stage)
      return;
    int type = 1;
    for (u32 bits = g_16f95a8[stage]; bits != 0; bits >>= 1) {
      for (; (bits & 1u) == 0;
           bits >>= (rwgD3D9BitShiftTable[bits & 0xff] & 0x1f))
        type += (u8)rwgD3D9BitShiftTable[bits & 0xff];

      int fi = flat + type;
      u32 value = *(u32*)(&g_16f96b8[0][0] + fi);
      if (value != (&g_textureStageStateShadow[0][0])[fi]) {
        typedef void (__stdcall *Fn)(void*, u32, u32, u32);
        Fn fn = *(Fn*)(*(u32*)(*(void**)&g_d3dDevice) + 0x10c);
        fn((*(void**)&g_d3dDevice), stage, (u32)type, value);
        (&g_textureStageStateShadow[0][0])[fi] = value;
      }
      ++type;
    }
    ++stage;
    flat += 0x21;
  } while (stage < 0x11u);
}

// @ 0x011f1a10
void GlobalState::D3D9SamplerStateDispatch(void)
{
  u32 stage = 0;
  int flat = 0;
  do {
    const _D3DCAPS9* caps = DevCapsManager::GetD3DCAPS9();
    u32 maxStage = FUN_011f8400(caps->PixelShaderVersion);
    if (maxStage <= stage)
      return;

    int type = 1;
    for (u32 bits = g_16f95f0[stage]; bits != 0; bits >>= 1) {
      for (; (bits & 1u) == 0;
           bits >>= (rwgD3D9BitShiftTable[bits & 0xff] & 0x1f))
        type += (u8)rwgD3D9BitShiftTable[bits & 0xff];

      int fi = flat + type;
      u32 value = *(u32*)(&g_16f9fc8[0][0] + fi);
      if (g_textureCaps != 0 && value == 2 && (type == 6 || type == 5) &&
          g_16f9fc8[stage][7] == 2)
        value = 3;
      if (value != (&g_samplerStateShadow[0][0])[fi]) {
        typedef void (__stdcall *Fn)(void*, u32, u32, u32);
        Fn fn = *(Fn*)(*(u32*)(*(void**)&g_d3dDevice) + 0x114);
        fn((*(void**)&g_d3dDevice), stage, (u32)type, value);
        (&g_samplerStateShadow[0][0])[fi] = value;
      }
      ++type;
    }
    ++stage;
    flat += 0xe;
  } while (stage < 0x11u);
}

// @ 0x011f1b20
void GlobalState::D3D9ClearDirtyFlags(void)
{
  g_16f9528 = 0;
  for (int i = 0; i < 7; ++i)
    g_16fa38c[i] = 0;
  g_16fa3a8 = 0;
  g_16fa384 = 0;
  for (int i = 0; i < 17; ++i) {
    g_16f9530[i] = 0;
    g_16f9f80[i] = 0;
  }
}

// @ 0x011f1c20
void GlobalState::Dispatch(void)
{
  if (g_16f9528 != 0) {
    D3D9SoftStateDispatch(g_16f9528);
    g_16f9528 = 0;
  }

  g_16f95a4 = g_16fa3a8;
  if (g_16fa3a8 != 0) {
    D3D9RasterDispatch();
    g_16fa3a8 = 0;
  }

  if (g_16fa384 != 0) {
    D3D9PaletteDispatch();
    g_16fa384 = 0;
  }

  u32 i;
  u32 any;
  any = 0;
  for (i = 0; i < 7; ++i) {
    g_16f9634[i] = g_16fa38c[i];
    any |= g_16f9634[i];
    g_16fa38c[i] = 0;
  }
  if (any != 0)
    D3D9RenderStateDispatch();
  any = 0;
  for (i = 0; i < 17; ++i) {
    g_16f95a8[i] = g_16f9f80[i];
    any |= g_16f95a8[i];
    g_16f9f80[i] = 0;
  }
  if (any != 0)
    D3D9TextureStageStateDispatch();
  any = 0;
  for (i = 0; i < 17; ++i) {
    g_16f95f0[i] = g_16f9530[i];
    any |= g_16f95f0[i];
    g_16f9530[i] = 0;
  }
  if (any != 0)
    D3D9SamplerStateDispatch();
}

// @ 0x011f1d70
void GlobalState::D3D9Reset(void)
{
  GlobalState_D3D9ClearActiveVertexDescriptor();
  FUN_011f9560();

  u32 savedRender[7];
  for (int i = 0; i < 7; ++i) {
    savedRender[i] = g_16fa38c[i];
    g_16fa38c[i] = 0;
    g_16f9634[i] = 0;
  }
  u32 savedSoftState = g_16f9528;

  ActiveState::Reset();

  u32 savedRaster = g_16fa3a8;
  u32 savedPalette = g_16fa384;

  g_16fa38c[0] |= 0xf87fb387u;
  g_16f9528 |= 0xfffffu;
  g_16fa38c[1] |= 0x37e200u;
  g_16fa38c[3] |= 0xfe000000u;
  g_16fa38c[6] |= 0x7ffu;
  g_16fa38c[5] |= 0x9fffe3fbu;
  g_16fa38c[4] |= 0xdffb3df7u;

  g_16fa3a8 = 1;
  g_16f9650[0] = 0;
  g_16fa384 = 1;
  g_16f96a4 = 0;

  u32 savedTextureDirty[17];
  u32 savedSamplerDirty[17];

  savedTextureDirty[0] = g_16f9f80[0];
  g_16f95a8[0] = 0;
  g_16f9f80[0] = 0xee007ffu;

  const _D3DCAPS9* caps = DevCapsManager::GetD3DCAPS9();
  int constEdgeCaps = ((caps->PrimitiveMiscCaps & 0x8000u) != 0);
  if (constEdgeCaps)
    g_16f9f80[0] |= 0x80000000u;

  savedSamplerDirty[0] = g_16f9530[0];
  g_16f95f0[0] = 0;
  g_16f9530[0] = 0x1fffu;

  int idx = 1;
  do {
    g_16f9650[idx] = 0;
    g_16f95a8[idx] = 0;
    g_16fa3a8 |= 1u << (idx & 0x1f);
    savedTextureDirty[idx] = g_16f9f80[idx];
    g_16f9f80[idx] = 0xee007ffu;
    if (constEdgeCaps)
      g_16f9f80[idx] = 0x8ee007ffu;
    savedSamplerDirty[idx] = g_16f9530[idx];
    g_16f95f0[idx] = 0;
    g_16f9530[idx] = 0x1fffu;
    ++idx;
  } while (idx < 17);

  Dispatch();
  D3D9ClearDirtyFlags();

  g_16f9528 = savedSoftState;
  for (int i = 0; i < 7; ++i)
    g_16fa38c[i] = savedRender[i];
  g_16fa3a8 = savedRaster;
  g_16fa384 = savedPalette;
  for (int i = 0; i < 17; ++i) {
    g_16f9530[i] = savedSamplerDirty[i];
    g_16f9f80[i] = savedTextureDirty[i];
  }
}

// @ 0x011f21a0
void GlobalState_D3D9Sync(void)
{
    // Every bank participates in one "is anything requested at all" test.
    u32 d0 = g_renderStateDelta[0];
    u32 d1 = g_renderStateDelta[1];
    u32 d2 = g_renderStateDelta[2];
    u32 d3 = g_renderStateDelta[3];
    u32 d4 = g_renderStateDelta[4];
    u32 d5 = g_renderStateDelta[5];
    u32 d6 = g_renderStateDelta[6];
    u32 soft = g_softStateDelta;
    u32 raster = g_rasterDelta;
    u32 palette = g_paletteDelta;

    u32 changed = d0 | d1 | d2 | d3 | d4 | d5 | d6;
    changed |= soft;
    changed |= raster | palette;
    // The two 0x11-entry per-stage banks are part of the same chain (0x44-byte
    // tail loop in the original).
    for (u32 i = 0; i < 0x11; ++i)
        changed |= g_samplerStateDelta[i] | g_textureStageStateDelta[i];
    if (changed == 0)
        return;

    // ---- soft state -------------------------------------------------------
    // One scalar delta feeds the soft dispatcher.
    u32 softDelta = ~soft & g_16f9528;
    g_16f9528 = soft;
    g_softStateDelta = 0;
    if (softDelta != 0)
        GlobalState::D3D9SoftStateDispatch(softDelta);

    // The dispatcher may have touched the render-state delta bank, so the seven
    // shadow/delta pairs are re-read after the call.
    d0 = g_renderStateDelta[0];
    d1 = g_renderStateDelta[1];
    d2 = g_renderStateDelta[2];
    d3 = g_renderStateDelta[3];
    d4 = g_renderStateDelta[4];
    d5 = g_renderStateDelta[5];
    d6 = g_renderStateDelta[6];

    g_16f9634[0] = ~d0 & g_16fa38c[0];
    g_16fa38c[0] = d0;
    g_16f9634[1] = ~d1 & g_16fa38c[1];
    g_16fa38c[1] = d1;
    g_16f9634[2] = ~d2 & g_16fa38c[2];
    g_16fa38c[2] = d2;
    g_16f9634[3] = ~d3 & g_16fa38c[3];
    g_16fa38c[3] = d3;
    g_16f9634[4] = ~d4 & g_16fa38c[4];
    g_16fa38c[4] = d4;

    g_renderStateDelta[0] = 0;
    g_renderStateDelta[1] = 0;
    g_renderStateDelta[2] = 0;
    g_renderStateDelta[3] = 0;
    g_renderStateDelta[4] = 0;

    g_16f9634[5] = ~d5 & g_16fa38c[5];
    g_16fa38c[5] = d5;
    g_16f9634[6] = ~d6 & g_16fa38c[6];
    g_16fa38c[6] = d6;

    g_renderStateDelta[5] = 0;
    g_renderStateDelta[6] = 0;

    u32 renderChanged = g_16f9634[0] | g_16f9634[1] |
                        g_16f9634[2] | g_16f9634[3] |
                        g_16f9634[4] | g_16f9634[5] |
                        g_16f9634[6];
    if (renderChanged != 0)
        GlobalState::D3D9RenderStateDispatch();

    // ---- raster state -----------------------------------------------------
    // The raster delta is re-read after the dispatch above.
    raster = g_rasterDelta;
    g_16f95a4 = ~raster & g_16fa3a8;
    g_16fa3a8 = raster;
    g_rasterDelta = 0;

    // The palette flush fires when a palette stops being requested.
    palette = g_paletteDelta;
    u32 paletteChanged = (g_16fa384 != 0 && palette == 0) ? 1 : 0;
    g_16fa384 = palette;
    g_paletteDelta = 0;

    // The per-stage banks are retired before the raster dispatch runs (retail order).
    u32 texOr = 0, sampOr = 0;
    for (u32 i = 0; i < 0x11; ++i) {
        u32 t = g_textureStageStateDelta[i];
        u32 td = ~t & g_16f9f80[i];
        g_16f9f80[i] = t;
        g_16f95a8[i] = td;
        g_textureStageStateDelta[i] = 0;
        texOr |= td;

        u32 s = g_samplerStateDelta[i];
        u32 sd = ~s & g_16f9530[i];
        g_16f9530[i] = s;
        g_16f95f0[i] = sd;
        g_samplerStateDelta[i] = 0;
        sampOr |= sd;
    }

    if (g_16f95a4 != 0)
        GlobalState::D3D9RasterDispatch();

    if (paletteChanged != 0) {
        void* boundPalette = (void*)g_16f96a4;
        if (boundPalette != (void*)g_paletteShadow) {
            void* pDevice = (*(void**)&g_d3dDevice);
            if (boundPalette != 0) {
                (*(i32(__stdcall**)(void*, u32, void*))((char*)*(void**)pDevice + 0x11c))(pDevice, 0, boundPalette);
                (*(i32(__stdcall**)(void*, u32))((char*)*(void**)pDevice + 0x124))(pDevice, 0);
            } else {
                (*(i32(__stdcall**)(void*, u32, u32))((char*)*(void**)pDevice + 0x11c))(pDevice, 0, 0);
            }
            g_paletteShadow = (const rw::graphics::Palette*)boundPalette;
        }
    }

    if (texOr != 0)
        GlobalState::D3D9TextureStageStateDispatch();
    if (sampOr != 0)
        GlobalState::D3D9SamplerStateDispatch();
}

// The render states are numbered from D3DRS_ZENABLE (7) in the dirty and valid masks, the
// texture-stage and sampler states from 1.
inline void GlobalState::D3D9AddRenderStateFlags(u32 index, u32 flags)
{
  g_16fa38c[index] |= flags;
}

inline void GlobalState::D3D9ForcedSetRenderState(u32 state, u32 value)
{
  const u32 bit = state - D3DRS_ZENABLE;
  D3D9AddRenderStateFlags(bit >> 5, 1u << (bit & 31));
  g_16f91e0[state] = value;
}

inline void GlobalState::D3D9AddTextureStageStateFlags(u32 stage, u32 flags)
{
  g_16f9f80[stage] |= flags;
}

inline void GlobalState::D3D9SetTextureStageState(u32 stage, u32 state, u32 value)
{
  D3D9AddTextureStageStateFlags(stage, 1u << (state - 1));
  g_16f96b8[stage][state] = value;
}

inline void GlobalState::D3D9AddSamplerStateFlags(u32 stage, u32 flags)
{
  g_16f9530[stage] |= flags;
}

inline void GlobalState::SetRasterState(u32 stage, _D3DSAMPLERSTATETYPE state, u32 value)
{
  D3D9AddSamplerStateFlags(stage, 1u << (state - 1));
  g_16f9fc8[stage][state] = value;
}

inline void GlobalState::D3D9AddRasterFlags(u32 flags)
{
  g_16fa3a8 |= flags;
}

inline void GlobalState::SetRaster(u32 stage, const Raster* raster)
{
  D3D9AddRasterFlags(1u << stage);
  g_16f9650[stage] = raster;
}

inline void GlobalState::D3D9AddPaletteFlag(void)
{
  g_16fa384 |= 1;
}

inline void GlobalState::SetPalette(const Palette* palette)
{
  D3D9AddPaletteFlag();
  g_16f96a4 = palette;
}


// @ 0x011f2480
void GlobalState::D3D9Initialize()
{
  // ---- soft state
  g_16f96a0 = rw::math::vpu::MATRIXTYPE_IDENTITY;
  const __m128 xAxis = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
  const __m128 yAxis = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
  const __m128 zAxis = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
  const __m128 wAxis = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);

  for (int w = 0; w < 7; ++w) {
    g_16fa38c[w] = 0;
    g_16f9634[w] = 0;
  }
  g_16f9528 = 0;
  g_16fa3a8 = 0;
  g_16fa384 = 0;

  g_16fa380 = (u32*)g_16fa4f0;
  g_16fa4f0[0] = xAxis;
  g_16fa4f0[1] = yAxis;
  g_16fa4f0[2] = zAxis;
  g_16fa4f0[3] = wAxis;

  g_16f96a8.red = 1.0f;
  g_16f96a8.green = 1.0f;
  g_16f96a8.blue = 1.0f;
  g_16f96a8.alpha = 1.0f;
  g_16f9598.red = 0.0f;
  g_16f9598.green = 0.0f;
  g_16f9598.blue = 0.0f;

  // ---- render states
  SplitBits splitZero, splitOne, split64;
  splitZero.nReal = 0.0f;
  splitOne.nReal = 1.0f;
  split64.nReal = 64.0f;

  D3D9ForcedSetRenderState(D3DRS_ZENABLE, D3DZB_TRUE);
  D3D9ForcedSetRenderState(D3DRS_FILLMODE, D3DFILL_SOLID);
  D3D9ForcedSetRenderState(D3DRS_SHADEMODE, D3DSHADE_GOURAUD);
  D3D9ForcedSetRenderState(D3DRS_ZWRITEENABLE, 1);
  D3D9ForcedSetRenderState(D3DRS_ALPHATESTENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_LASTPIXEL, 1);
  D3D9ForcedSetRenderState(D3DRS_SRCBLEND, D3DBLEND_SRCALPHA);
  D3D9ForcedSetRenderState(D3DRS_DESTBLEND, D3DBLEND_INVSRCALPHA);
  D3D9ForcedSetRenderState(D3DRS_CULLMODE, D3DCULL_CW);
  D3D9ForcedSetRenderState(D3DRS_ZFUNC, D3DCMP_LESSEQUAL);
  D3D9ForcedSetRenderState(D3DRS_ALPHAREF, 0);
  D3D9ForcedSetRenderState(D3DRS_ALPHAFUNC, D3DCMP_GREATER);
  D3D9ForcedSetRenderState(D3DRS_DITHERENABLE, 1);
  D3D9ForcedSetRenderState(D3DRS_ALPHABLENDENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_FOGENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_SPECULARENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_FOGCOLOR, 0xffffffff);
  D3D9ForcedSetRenderState(D3DRS_FOGTABLEMODE, 0);
  D3D9ForcedSetRenderState(D3DRS_FOGSTART, 0);
  D3D9ForcedSetRenderState(D3DRS_FOGEND, splitOne.nUInt);
  D3D9ForcedSetRenderState(D3DRS_FOGDENSITY, splitOne.nUInt);
  g_16fa4c0[0] |= g_16fa38c[0];
  D3D9ForcedSetRenderState(D3DRS_RANGEFOGENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_STENCILENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_STENCILFAIL, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_STENCILZFAIL, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_STENCILPASS, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_STENCILFUNC, D3DCMP_ALWAYS);
  D3D9ForcedSetRenderState(D3DRS_STENCILREF, 0);
  D3D9ForcedSetRenderState(D3DRS_STENCILMASK, 0xffffffff);
  D3D9ForcedSetRenderState(D3DRS_STENCILWRITEMASK, 0xffffffff);
  D3D9ForcedSetRenderState(D3DRS_TEXTUREFACTOR, 0);
  g_16fa4c0[1] |= g_16fa38c[1];
  D3D9ForcedSetRenderState(D3DRS_WRAP0, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP1, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP2, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP3, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP4, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP5, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP6, 0);
  g_16fa4c0[3] |= g_16fa38c[3];
  D3D9ForcedSetRenderState(D3DRS_WRAP7, 0);
  D3D9ForcedSetRenderState(D3DRS_CLIPPING, 1);
  D3D9ForcedSetRenderState(D3DRS_LIGHTING, 0);
  D3D9ForcedSetRenderState(D3DRS_AMBIENT, 0);
  D3D9ForcedSetRenderState(D3DRS_FOGVERTEXMODE, 0);
  D3D9ForcedSetRenderState(D3DRS_COLORVERTEX, 1);
  D3D9ForcedSetRenderState(D3DRS_LOCALVIEWER, 0);
  D3D9ForcedSetRenderState(D3DRS_NORMALIZENORMALS, 0);
  D3D9ForcedSetRenderState(D3DRS_DIFFUSEMATERIALSOURCE, D3DMCS_MATERIAL);
  D3D9ForcedSetRenderState(D3DRS_SPECULARMATERIALSOURCE, D3DMCS_MATERIAL);
  D3D9ForcedSetRenderState(D3DRS_AMBIENTMATERIALSOURCE, D3DMCS_MATERIAL);
  D3D9ForcedSetRenderState(D3DRS_EMISSIVEMATERIALSOURCE, D3DMCS_MATERIAL);
  D3D9ForcedSetRenderState(D3DRS_VERTEXBLEND, D3DVBF_DISABLE);
  D3D9ForcedSetRenderState(D3DRS_CLIPPLANEENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_POINTSIZE, split64.nUInt);
  D3D9ForcedSetRenderState(D3DRS_POINTSIZE_MIN, 0);
  D3D9ForcedSetRenderState(D3DRS_POINTSPRITEENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_POINTSCALEENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_POINTSCALE_A, splitOne.nUInt);
  D3D9ForcedSetRenderState(D3DRS_POINTSCALE_B, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_POINTSCALE_C, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_MULTISAMPLEANTIALIAS, 1);
  D3D9ForcedSetRenderState(D3DRS_MULTISAMPLEMASK, 0xffffffff);
  D3D9ForcedSetRenderState(D3DRS_PATCHEDGESTYLE, D3DPATCHEDGE_DISCRETE);
  D3D9ForcedSetRenderState(D3DRS_DEBUGMONITORTOKEN, D3DDMT_DISABLE);
  D3D9ForcedSetRenderState(D3DRS_POINTSIZE_MAX, split64.nUInt);
  g_16fa4c0[4] |= g_16fa38c[4];
  D3D9ForcedSetRenderState(D3DRS_INDEXEDVERTEXBLENDENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_COLORWRITEENABLE, D3DCOLORWRITEENABLE_ALL);
  D3D9ForcedSetRenderState(D3DRS_TWEENFACTOR, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_BLENDOP, D3DBLENDOP_ADD);
  D3D9ForcedSetRenderState(D3DRS_POSITIONDEGREE, D3DDEGREE_CUBIC);
  D3D9ForcedSetRenderState(D3DRS_NORMALDEGREE, D3DDEGREE_LINEAR);
  D3D9ForcedSetRenderState(D3DRS_SCISSORTESTENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_SLOPESCALEDEPTHBIAS, 0);
  D3D9ForcedSetRenderState(D3DRS_ANTIALIASEDLINEENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_ADAPTIVETESS_X, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_ADAPTIVETESS_Y, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_ADAPTIVETESS_Z, splitOne.nUInt);
  D3D9ForcedSetRenderState(D3DRS_ADAPTIVETESS_W, splitZero.nUInt);
  D3D9ForcedSetRenderState(D3DRS_ENABLEADAPTIVETESSELLATION, 0);
  D3D9ForcedSetRenderState(D3DRS_TWOSIDEDSTENCILMODE, 0);
  D3D9ForcedSetRenderState(D3DRS_CCW_STENCILFAIL, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_CCW_STENCILZFAIL, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_CCW_STENCILPASS, D3DSTENCILOP_KEEP);
  D3D9ForcedSetRenderState(D3DRS_CCW_STENCILFUNC, D3DCMP_ALWAYS);
  D3D9ForcedSetRenderState(D3DRS_COLORWRITEENABLE1, D3DCOLORWRITEENABLE_ALL);
  D3D9ForcedSetRenderState(D3DRS_COLORWRITEENABLE2, D3DCOLORWRITEENABLE_ALL);
  D3D9ForcedSetRenderState(D3DRS_COLORWRITEENABLE3, D3DCOLORWRITEENABLE_ALL);
  D3D9ForcedSetRenderState(D3DRS_BLENDFACTOR, 0xffffffff);
  D3D9ForcedSetRenderState(D3DRS_SRGBWRITEENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_DEPTHBIAS, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP8, 0);
  g_16fa4c0[5] |= g_16fa38c[5];
  D3D9ForcedSetRenderState(D3DRS_WRAP9, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP10, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP11, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP12, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP13, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP14, 0);
  D3D9ForcedSetRenderState(D3DRS_WRAP15, 0);
  D3D9ForcedSetRenderState(D3DRS_SEPARATEALPHABLENDENABLE, 0);
  D3D9ForcedSetRenderState(D3DRS_SRCBLENDALPHA, D3DBLEND_ONE);
  D3D9ForcedSetRenderState(D3DRS_DESTBLENDALPHA, D3DBLEND_ZERO);
  D3D9ForcedSetRenderState(D3DRS_BLENDOPALPHA, D3DBLENDOP_ADD);
  g_16fa4c0[6] |= g_16fa38c[6];

  // ---- raster and palette
  SetRaster(0, 0);
  SetPalette(0);

  // ---- texture stage 0
  g_16f95a8[0] = 0;
  g_16f9f80[0] = 0;
  D3D9SetTextureStageState(0, D3DTSS_COLOROP, D3DTOP_SELECTARG1);
  D3D9SetTextureStageState(0, D3DTSS_COLORARG1, D3DTA_DIFFUSE);
  D3D9SetTextureStageState(0, D3DTSS_COLORARG2, D3DTA_CURRENT);
  D3D9SetTextureStageState(0, D3DTSS_ALPHAOP, D3DTOP_SELECTARG1);
  D3D9SetTextureStageState(0, D3DTSS_ALPHAARG1, D3DTA_DIFFUSE);
  D3D9SetTextureStageState(0, D3DTSS_ALPHAARG2, D3DTA_CURRENT);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVMAT00, 0);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVMAT01, 0);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVMAT10, 0);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVMAT11, 0);
  D3D9SetTextureStageState(0, D3DTSS_TEXCOORDINDEX, D3DTSS_TCI_PASSTHRU);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVLSCALE, 0);
  D3D9SetTextureStageState(0, D3DTSS_BUMPENVLOFFSET, 0);
  D3D9SetTextureStageState(0, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
  D3D9SetTextureStageState(0, D3DTSS_COLORARG0, D3DTA_CURRENT);
  D3D9SetTextureStageState(0, D3DTSS_ALPHAARG0, D3DTA_CURRENT);
  D3D9SetTextureStageState(0, D3DTSS_RESULTARG, D3DTA_CURRENT);
  g_16fa4dc |= 0x0ee007ff;

  const _D3DCAPS9* d3dcaps9 = DevCapsManager::GetD3DCAPS9();
  if (d3dcaps9->PrimitiveMiscCaps & D3DPMISCCAPS_PERSTAGECONSTANT) {
    D3D9SetTextureStageState(0, D3DTSS_CONSTANT, 0);
    g_16fa4dc |= 0x80000000;
  }

  // ---- sampler stage 0
  g_16fa4e0 |= 0x1fff;
  g_16f95f0[0] = 0;
  g_16f9530[0] = 0;
  SetRasterState(0, D3DSAMP_ADDRESSU, D3DTADDRESS_WRAP);
  SetRasterState(0, D3DSAMP_ADDRESSV, D3DTADDRESS_WRAP);
  SetRasterState(0, D3DSAMP_ADDRESSW, D3DTADDRESS_WRAP);
  SetRasterState(0, D3DSAMP_BORDERCOLOR, 0);
  SetRasterState(0, D3DSAMP_MAGFILTER, D3DTEXF_POINT);
  SetRasterState(0, D3DSAMP_MINFILTER, D3DTEXF_POINT);
  SetRasterState(0, D3DSAMP_MIPFILTER, D3DTEXF_NONE);
  SetRasterState(0, D3DSAMP_MIPMAPLODBIAS, 0);
  SetRasterState(0, D3DSAMP_MAXMIPLEVEL, 0);
  SetRasterState(0, D3DSAMP_MAXANISOTROPY, 1);
  SetRasterState(0, D3DSAMP_SRGBTEXTURE, 0);
  SetRasterState(0, D3DSAMP_ELEMENTINDEX, 0);
  SetRasterState(0, D3DSAMP_DMAPOFFSET, 0x100);

  // ---- stages 1..16
  for (u32 i = 1; i < 17; ++i) {
    SetRaster(i, 0);
    g_16f95a8[i] = 0;
    g_16f9f80[i] = 0;
    D3D9SetTextureStageState(i, D3DTSS_COLOROP, D3DTOP_DISABLE);
    D3D9SetTextureStageState(i, D3DTSS_COLORARG1, D3DTA_DIFFUSE);
    D3D9SetTextureStageState(i, D3DTSS_COLORARG2, D3DTA_CURRENT);
    D3D9SetTextureStageState(i, D3DTSS_ALPHAOP, D3DTOP_DISABLE);
    D3D9SetTextureStageState(i, D3DTSS_ALPHAARG1, D3DTA_DIFFUSE);
    D3D9SetTextureStageState(i, D3DTSS_ALPHAARG2, D3DTA_CURRENT);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVMAT00, 0);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVMAT01, 0);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVMAT10, 0);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVMAT11, 0);
    D3D9SetTextureStageState(i, D3DTSS_TEXCOORDINDEX, i);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVLSCALE, 0);
    D3D9SetTextureStageState(i, D3DTSS_BUMPENVLOFFSET, 0);
    D3D9SetTextureStageState(i, D3DTSS_TEXTURETRANSFORMFLAGS, D3DTTFF_DISABLE);
    D3D9SetTextureStageState(i, D3DTSS_COLORARG0, D3DTA_CURRENT);
    D3D9SetTextureStageState(i, D3DTSS_ALPHAARG0, D3DTA_CURRENT);
    D3D9SetTextureStageState(i, D3DTSS_RESULTARG, D3DTA_CURRENT);
    if (d3dcaps9->PrimitiveMiscCaps & D3DPMISCCAPS_PERSTAGECONSTANT)
      D3D9SetTextureStageState(i, D3DTSS_CONSTANT, 0);

    g_16f95f0[i] = 0;
    g_16f9530[i] = 0;
    SetRasterState(i, D3DSAMP_ADDRESSU, D3DTADDRESS_WRAP);
    SetRasterState(i, D3DSAMP_ADDRESSV, D3DTADDRESS_WRAP);
    SetRasterState(i, D3DSAMP_ADDRESSW, D3DTADDRESS_WRAP);
    SetRasterState(i, D3DSAMP_BORDERCOLOR, 0);
    SetRasterState(i, D3DSAMP_MAGFILTER, D3DTEXF_POINT);
    SetRasterState(i, D3DSAMP_MINFILTER, D3DTEXF_POINT);
    SetRasterState(i, D3DSAMP_MIPFILTER, D3DTEXF_NONE);
    SetRasterState(i, D3DSAMP_MIPMAPLODBIAS, 0);
    SetRasterState(i, D3DSAMP_MAXMIPLEVEL, 0);
    SetRasterState(i, D3DSAMP_MAXANISOTROPY, 1);
    SetRasterState(i, D3DSAMP_SRGBTEXTURE, 0);
    SetRasterState(i, D3DSAMP_ELEMENTINDEX, 0);
    SetRasterState(i, D3DSAMP_DMAPOFFSET, 0x100);
  }

  // ---- fog
  g_16f9594 = 0.0f;
  g_16f9f7c = FOGTYPE_NONE;
  g_16fa388 = 1.0f;
  g_16f9694.red = 1.0f;
  g_16f9694.green = 1.0f;
  g_16f9694.blue = 1.0f;

  Dispatch();
  D3D9ClearDirtyFlags();
}

struct VertexDescriptor_s011f2bc0 {
    char pad00[8];
    void* mpD3DDecl;  // +0x08 IDirect3DVertexDeclaration9*
};


// @ 0x011f2bb0
int GlobalState_D3D9Start(void)
{
    rw::graphics::GlobalState::D3D9InitializeBitShiftTable();
    rw::graphics::GlobalState::D3D9Initialize();
    return 1;
}

// @ 0x011f2bc0
void __fastcall GlobalState_D3D9SetActiveVertexDescriptor(VertexDescriptor_s011f2bc0* pDesc)
{    struct LocalDevice {
        virtual i32 __stdcall s00() { return 0; }
        virtual i32 __stdcall s01() { return 0; }
        virtual i32 __stdcall s02() { return 0; }
        virtual i32 __stdcall s03() { return 0; }
        virtual i32 __stdcall s04() { return 0; }
        virtual i32 __stdcall s05() { return 0; }
        virtual i32 __stdcall s06() { return 0; }
        virtual i32 __stdcall s07() { return 0; }
        virtual i32 __stdcall s08() { return 0; }
        virtual i32 __stdcall s09() { return 0; }
        virtual i32 __stdcall s10() { return 0; }
        virtual i32 __stdcall s11() { return 0; }
        virtual i32 __stdcall s12() { return 0; }
        virtual i32 __stdcall s13() { return 0; }
        virtual i32 __stdcall s14() { return 0; }
        virtual i32 __stdcall s15() { return 0; }
        virtual i32 __stdcall s16() { return 0; }
        virtual i32 __stdcall s17() { return 0; }
        virtual i32 __stdcall s18() { return 0; }
        virtual i32 __stdcall s19() { return 0; }
        virtual i32 __stdcall s20() { return 0; }
        virtual i32 __stdcall s21() { return 0; }
        virtual i32 __stdcall s22() { return 0; }
        virtual i32 __stdcall s23() { return 0; }
        virtual i32 __stdcall s24() { return 0; }
        virtual i32 __stdcall s25() { return 0; }
        virtual i32 __stdcall s26() { return 0; }
        virtual i32 __stdcall s27() { return 0; }
        virtual i32 __stdcall s28() { return 0; }
        virtual i32 __stdcall s29() { return 0; }
        virtual i32 __stdcall s30() { return 0; }
        virtual i32 __stdcall s31() { return 0; }
        virtual i32 __stdcall s32() { return 0; }
        virtual i32 __stdcall s33() { return 0; }
        virtual i32 __stdcall s34() { return 0; }
        virtual i32 __stdcall s35() { return 0; }
        virtual i32 __stdcall s36() { return 0; }
        virtual i32 __stdcall s37() { return 0; }
        virtual i32 __stdcall s38() { return 0; }
        virtual i32 __stdcall s39() { return 0; }
        virtual i32 __stdcall s40() { return 0; }
        virtual i32 __stdcall s41() { return 0; }
        virtual i32 __stdcall s42() { return 0; }
        virtual i32 __stdcall s43() { return 0; }
        virtual i32 __stdcall s44() { return 0; }
        virtual i32 __stdcall s45() { return 0; }
        virtual i32 __stdcall s46() { return 0; }
        virtual i32 __stdcall s47() { return 0; }
        virtual i32 __stdcall s48() { return 0; }
        virtual i32 __stdcall s49() { return 0; }
        virtual i32 __stdcall s50() { return 0; }
        virtual i32 __stdcall s51() { return 0; }
        virtual i32 __stdcall s52() { return 0; }
        virtual i32 __stdcall s53() { return 0; }
        virtual i32 __stdcall s54() { return 0; }
        virtual i32 __stdcall s55() { return 0; }
        virtual i32 __stdcall s56() { return 0; }
        virtual i32 __stdcall s57() { return 0; }
        virtual i32 __stdcall s58() { return 0; }
        virtual i32 __stdcall s59() { return 0; }
        virtual i32 __stdcall s60() { return 0; }
        virtual i32 __stdcall s61() { return 0; }
        virtual i32 __stdcall s62() { return 0; }
        virtual i32 __stdcall s63() { return 0; }
        virtual i32 __stdcall s64() { return 0; }
        virtual i32 __stdcall s65() { return 0; }
        virtual i32 __stdcall s66() { return 0; }
        virtual i32 __stdcall s67() { return 0; }
        virtual i32 __stdcall s68() { return 0; }
        virtual i32 __stdcall s69() { return 0; }
        virtual i32 __stdcall s70() { return 0; }
        virtual i32 __stdcall s71() { return 0; }
        virtual i32 __stdcall s72() { return 0; }
        virtual i32 __stdcall s73() { return 0; }
        virtual i32 __stdcall s74() { return 0; }
        virtual i32 __stdcall s75() { return 0; }
        virtual i32 __stdcall s76() { return 0; }
        virtual i32 __stdcall s77() { return 0; }
        virtual i32 __stdcall s78() { return 0; }
        virtual i32 __stdcall s79() { return 0; }
        virtual i32 __stdcall s80() { return 0; }
        virtual i32 __stdcall s81() { return 0; }
        virtual i32 __stdcall s82() { return 0; }
        virtual i32 __stdcall s83() { return 0; }
        virtual i32 __stdcall s84() { return 0; }
        virtual i32 __stdcall s85() { return 0; }
        virtual i32 __stdcall s86() { return 0; }
        virtual i32 __stdcall SetVertexDeclaration(void* pDecl) { return 0; }
    };
    void* pDecl = pDesc->mpD3DDecl;
    if (g_16fa55c == pDecl)
        return;
    LocalDevice* pDevice = (LocalDevice*)(*(void**)&g_d3dDevice);
    if (pDevice->SetVertexDeclaration(pDecl) >= 0)
        g_16fa55c = pDecl;
}

// @ 0x011f2bf0
void GlobalState_D3D9ClearActiveVertexDescriptor(void)
{
    g_16fa55c = 0;
    (*(u32*)&g_vertexDescriptor) = 0;
}

// Globals this file owns
extern "C" volatile u32 g_16f924c = 0;   // 0x016f924c
extern "C" void* g_16f9574[8] = {0};   // 0x016f9574
extern "C" float g_16f9594 = 0;   // 0x016f9594
extern "C" RwRGBRealTag g_16f9598;   // 0x016f9598
extern "C" u32 g_16f95a4 = 0;   // 0x016f95a4
extern "C" RwRGBRealTag g_16f9694;   // 0x016f9694
extern "C" const rw::graphics::Palette* g_16f96a4 = 0;   // 0x016f96a4
extern "C" u32 g_16fa384 = 0;   // 0x016fa384
extern "C" u32 g_16fa3a8 = 0;   // 0x016fa3a8
extern "C" u32 g_16fa4dc = 0;   // 0x016fa4dc
extern "C" u32 g_16fa4e0 = 0;   // 0x016fa4e0

// Globals this file owns
extern "C" RwRGBRealTag g_16f9598;   // 0x016f9598
extern "C" RwRGBRealTag g_16f9694;   // 0x016f9694

extern "C" {
u32 g_16f9528 = 0;   // 0x016f9528
u32 g_16f9530[17] = {0};   // 0x016f9530
RwRGBRealTag g_16f9598 = {0};   // 0x016f9598
u32 g_16f95a8[17] = {0};   // 0x016f95a8
u32 g_16f95f0[17] = {0};   // 0x016f95f0
u32 g_16f9634[7] = {0};   // 0x016f9634
const rw::graphics::Raster* g_16f9650[17] = {0};   // 0x016f9650
RwRGBRealTag g_16f9694 = {0};   // 0x016f9694
rw::math::vpu::MatrixType g_16f96a0 = (rw::math::vpu::MatrixType)0;   // 0x016f96a0
RwRGBARealTag g_16f96a8 = {0};   // 0x016f96a8
u32 g_16f96b8[17][33] = {0};   // 0x016f96b8
rw::graphics::FogType g_16f9f7c = (rw::graphics::FogType)0;   // 0x016f9f7c
u32 g_16f9f80[17] = {0};   // 0x016f9f80
u32 g_16f9fc8[17][14] = {0};   // 0x016f9fc8
u32* g_16fa380 = 0;   // 0x016fa380
float g_16fa388 = 0;   // 0x016fa388
u8 g_16fa3ac[17] = {0};   // 0x016fa3ac
u32 g_16fa4c0[7] = {0};   // 0x016fa4c0
__m128 g_16fa4f0[4] = {0};   // 0x016fa4f0
void* g_16fa55c = 0;   // 0x016fa55c
}
