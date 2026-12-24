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
extern unsigned int g_16f85c8[210];          // render-state shadow
extern const Raster* g_16f5c58[17];          // raster shadow
extern unsigned int g_16f5ca0[17 * 33];      // texture-stage-state shadow
extern unsigned int g_16f8d08[17 * 14];      // sampler-state shadow
extern unsigned int g_16f6564;               // bound vertex shader
extern unsigned int g_16f89cc;               // bound pixel shader
extern unsigned int g_16f9130;               // palette shadow
extern unsigned int g_16f85ac;               // transform
extern float g_16f5c40[3];                   // ambient rgb
extern unsigned int g_16f90c4;               // number of lights
extern unsigned int g_16f656c[8];            // lights
extern unsigned char g_16f85b4[17];          // UV mapping
extern unsigned int g_16f5c50;               // UV used mask
extern unsigned char g_16f9134;              // number of used UV sets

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

// @ 0x011f0fc0
void ActiveState::Reset() {
  for (unsigned int i = 0; i < 210; ++i) g_16f85c8[i] = 0xcdcdcdcd;
  for (unsigned int i = 0; i < 17; ++i) g_16f5c58[i] = 0;
  for (unsigned int i = 0; i < 17 * 33; ++i) g_16f5ca0[i] = 0xcdcdcdcd;
  for (unsigned int i = 0; i < 17 * 14; ++i) g_16f8d08[i] = 0xcdcdcdcd;
  g_16f85ac = 0;
  reinterpret_cast<unsigned int&>(g_16f6568) = 0;
  g_colorActive[2] = 0.0f; g_colorActive[1] = 0.0f; g_colorActive[0] = 0.0f;
  g_colorActive[3] = g_1485720;
  g_16f5c40[2] = 0.0f; g_16f5c40[1] = 0.0f; g_16f5c40[0] = 0.0f;
  g_16f90c4 = 0;
  for (unsigned int i = 0; i < 8; ++i) g_16f656c[i] = 0;
  g_16f9130 = 0;
  if (g_16f6564 != 0) {
    DeviceSetVertexShader(reinterpret_cast<void*&>(g_d3dDevice), 0);
    g_16f6564 = 0;
  }
  if (g_16f89cc != 0) {
    DeviceSetPixelShader(reinterpret_cast<void*&>(g_d3dDevice), 0);
    g_16f89cc = 0;
  }
}

struct LightList { unsigned int count; void* item[8]; };   // one list per light type, 0x24 bytes each
extern LightList g_16f8910[5];

// @ 0x011f1130
void ActiveState::FindLights() {
  g_16f90c4 = 0;
  for (unsigned int t = 0; t < 5; ++t) g_16f8910[t].count = 0;
  for (unsigned int i = 0; i < 8; ++i) {
    unsigned int* light = (unsigned int*)g_16f656c[i];
    if (light != 0) {
      unsigned int type = light[0];
      if (type <= 4) {
        LightList& l = g_16f8910[type];
        l.item[l.count] = light;
        ++l.count;
      }
      ++g_16f90c4;
    }
  }
}

// @ 0x011f1210
void ActiveState::CheckUVMapping() {
  unsigned int old = g_16f5c50;
  g_16f9134 = 0;
  g_16f5c50 = 0;
  for (unsigned int i = 0; i < 0x11; ++i) {
    if (g_16f85b4[i] > 0) {
      if (g_16f9134 < g_16f85b4[i])
        g_16f9134 = g_16f85b4[i];
      g_16f5c50 |= 1u << (g_16f85b4[i] + 5);
    }
  }
  if (old != g_16f5c50)
    g_softStateUpdated |= 0x100000;
}

// @ 0x011f1280
void ActiveState::SetTexture(unsigned int stage, const Raster* raster) {
  g_softStateUpdated |= 0x400000;
  if (raster != g_16f5c58[stage]) {
    if (raster != 0)
      DeviceSetTexture(reinterpret_cast<void*&>(g_d3dDevice), stage, raster->m_d3dTexture);
    else
      DeviceSetTexture(reinterpret_cast<void*&>(g_d3dDevice), stage, 0);
    g_16f5c58[stage] = raster;
  }
}

float g_colorActive[4] = {0};   // 0x016f6590
