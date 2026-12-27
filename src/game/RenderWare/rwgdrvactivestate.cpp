// src/game/RenderWare/rwgdrvactivestate.cpp -- RenderWare 4 D3D9 driver ActiveState (Native Release/rwgdrvactivestate.obj,
// cl 13.10: /vc71 /O2 /MD /Gy /EHsc /TP), migrated from slice s011f0840.  The software mirror of the IDirect3DDevice9
// state lives at fixed addresses (0x016f5xxx..0x016fxxxx); the header's ActiveState has no static data members, so the
// mirror words are named by address.

#include "game/types.h"
#include "rw/graphics/ActiveState.h"
#include "rw/graphics/Raster.h"
struct IDirect3DDevice9; extern IDirect3DDevice9* g_d3dDevice;
unsigned int g_softStateUpdated = 0;  // 0x016f9110
extern "C" void* g_16f6568;
extern float g_colorActive[4];

using namespace rw::graphics;

extern const float g_1485720;                // 0x01485720 (1.0f)
struct LightList { unsigned int count; void* item[8]; };   // one list per light type, 0x24 bytes each
extern "C" unsigned int g_renderStateShadow[210];
extern void* g_rasterShadow[];                              // 0x016f5c58
extern "C" unsigned int g_textureStageStateShadow[17 * 33];
extern "C" unsigned int g_samplerStateShadow[17 * 14];
extern void* g_vertexShader;                                // 0x016f6564, bound vertex shader
extern "C" unsigned int g_pixelShader;                      // bound pixel shader
extern "C" unsigned int g_paletteShadow;
extern "C" float g_ambient[4];
extern "C" unsigned int g_numLights;
extern "C" unsigned int g_light[8];
extern unsigned char g_uvMapping[];                         // 0x016f85b4
extern "C" unsigned int g_UVUsed;                           // UV used mask
extern "C" unsigned char g_numUsedUV;
extern "C" LightList g_lightsArray[5];

// IDirect3DDevice9 vtbl slot helpers (call through the interface pointer).
static void DeviceSetVertexShader(void* device, unsigned int shader) {
  typedef void (__stdcall *Fn)(void*, unsigned int);
  Fn fn = *(Fn*)(*(unsigned int*)device + 0x170);
  fn(device, shader);
}
static void DeviceSetPixelShader(void* device, unsigned int shader) {
  typedef void (__stdcall *Fn)(void*, unsigned int);
  Fn fn = *(Fn*)(*(unsigned int*)device + 0x1ac);
  fn(device, shader);
}
static void DeviceSetTexture(void* device, unsigned int stage, void* texture) {
  typedef void (__stdcall *Fn)(void*, unsigned int, void*);
  Fn fn = *(Fn*)(*(unsigned int*)device + 0x104);
  fn(device, stage, texture);
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x011f0fc0
void ActiveState::Reset() {
  for (unsigned int i = 0; i < 210; ++i) g_renderStateShadow[i] = 0xcdcdcdcd;
  for (unsigned int i = 0; i < 17; ++i) g_rasterShadow[i] = 0;
  for (unsigned int i = 0; i < 17 * 33; ++i) g_textureStageStateShadow[i] = 0xcdcdcdcd;
  for (unsigned int i = 0; i < 17 * 14; ++i) g_samplerStateShadow[i] = 0xcdcdcdcd;
  ActiveState::m_transform = 0;
  reinterpret_cast<unsigned int&>(g_16f6568) = 0;
  g_colorActive[2] = 0.0f; g_colorActive[1] = 0.0f; g_colorActive[0] = 0.0f;
  g_colorActive[3] = g_1485720;
  g_ambient[2] = 0.0f; g_ambient[1] = 0.0f; g_ambient[0] = 0.0f;
  g_numLights = 0;
  for (unsigned int i = 0; i < 8; ++i) g_light[i] = 0;
  g_paletteShadow = 0;
  if (g_vertexShader != 0) {
    DeviceSetVertexShader(reinterpret_cast<void*&>(g_d3dDevice), 0);
    g_vertexShader = 0;
  }
  if (g_pixelShader != 0) {
    DeviceSetPixelShader(reinterpret_cast<void*&>(g_d3dDevice), 0);
    g_pixelShader = 0;
  }
}

// @ 0x011f1130
void ActiveState::FindLights() {
  g_numLights = 0;
  for (unsigned int t = 0; t < 5; ++t) g_lightsArray[t].count = 0;
  for (unsigned int i = 0; i < 8; ++i) {
    unsigned int* light = (unsigned int*)g_light[i];
    if (light != 0) {
      switch (light[0]) {
        case 0:
          g_lightsArray[0].item[g_lightsArray[0].count] = light;
          _ReadWriteBarrier();
          ++g_lightsArray[0].count;
          break;
        case 1:
          g_lightsArray[1].item[g_lightsArray[1].count] = light;
          _ReadWriteBarrier();
          ++g_lightsArray[1].count;
          break;
        case 2:
          g_lightsArray[2].item[g_lightsArray[2].count] = light;
          _ReadWriteBarrier();
          ++g_lightsArray[2].count;
          break;
        case 4:
          g_lightsArray[4].item[g_lightsArray[4].count] = light;
          _ReadWriteBarrier();
          ++g_lightsArray[4].count;
          break;
        case 3:
          g_lightsArray[3].item[g_lightsArray[3].count] = light;
          _ReadWriteBarrier();
          ++g_lightsArray[3].count;
          break;
      }
      ++g_numLights;
    }
  }
}

// @ 0x011f1210
void ActiveState::CheckUVMapping() {
  unsigned int old = g_UVUsed;
  g_numUsedUV = 0;
  g_UVUsed = 0;
  for (unsigned int i = 0; i < 0x11; ++i) {
    if (g_uvMapping[i] > 0) {
      if (g_numUsedUV < g_uvMapping[i])
        g_numUsedUV = g_uvMapping[i];
      g_UVUsed |= 1u << (g_uvMapping[i] + 5);
    }
  }
  if (old != g_UVUsed)
    g_softStateUpdated |= 0x100000;
}

// @ 0x011f1280
void ActiveState::SetTexture(unsigned int stage, const Raster* raster) {
  g_softStateUpdated |= 0x400000;
  if (raster != g_rasterShadow[stage]) {
    if (raster != 0)
      DeviceSetTexture(reinterpret_cast<void*&>(g_d3dDevice), stage, raster->m_d3dTexture);
    else
      DeviceSetTexture(reinterpret_cast<void*&>(g_d3dDevice), stage, 0);
    g_rasterShadow[stage] = const_cast<Raster*>(raster);
  }
}

float g_colorActive[4] = {0};   // 0x016f6590

// The driver's mirror of the device state.
unsigned int ActiveState::m_shaderDataDirty[0x40];   // 0x016f89f8
struct rw::graphics::Matrix44Affine* ActiveState::m_transform;   // 0x016f85ac
void* g_vertexShader = 0;                            // 0x016f6564
extern "C" {
float g_ambient[4] = {0};                            // 0x016f5c40
unsigned int g_UVUsed = 0;                           // 0x016f5c50
float g_fogStartDensity = 0;                         // 0x016f5c54
unsigned int g_textureStageStateShadow[17 * 33] = {0};   // 0x016f5ca0
unsigned int g_light[8] = {0};                       // 0x016f656c
unsigned int g_paletteDelta = 0;                     // 0x016f85b0
unsigned int g_renderStateShadow[210] = {0};         // 0x016f85c8
LightList g_lightsArray[5] = {0};                    // 0x016f8910
unsigned int g_colorIsWhite = 0;                     // 0x016f89c4
unsigned int g_pixelShader = 0;                      // 0x016f89cc
unsigned int g_ambientIsBlack = 0;                   // 0x016f89d4
unsigned int g_renderStateDelta[7] = {0};            // 0x016f89d8
unsigned int g_textureStageStateDelta[17] = {0};     // 0x016f8b58
unsigned int g_samplerStateDelta[17] = {0};          // 0x016f8cb0
const void* g_transposedTransform = 0;               // 0x016f8cf4
float g_fogEnd = 0;                                  // 0x016f8d00
unsigned int g_samplerStateShadow[17 * 14] = {0};    // 0x016f8d08
unsigned int g_fogType = 0;                          // 0x016f90c0
unsigned int g_numLights = 0;                        // 0x016f90c4
const void* g_inverseNormalizedTransform = 0;        // 0x016f9114
unsigned int g_paletteShadow = 0;                    // 0x016f9130
unsigned char g_numUsedUV = 0;                       // 0x016f9134
float g_fogColor[3] = {0};                           // 0x016f9168
}
