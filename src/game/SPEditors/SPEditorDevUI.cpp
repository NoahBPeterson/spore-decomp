// src/game/SPEditors/SPEditorDevUI.cpp -- split out of _at_00f00000.cpp. File name from evidence: dev build: cSPEditorDevUI is in SPEditors/SPEditorDevUI.obj (21 of 21 methods).
// Object file: SPEditors/_at_00f00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>

// unnamed retail callees and globals (address in the comment)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern void*   gSimulator;        // 0x016c7aa4 (simulator pointer variable)
extern uint8_t g_015acb40;        // 0x015acb40  tutorial scenario enabled flag
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void* __cdecl FUN_00b18e00(void*);          // 0x00b18e00
extern "C" void* __cdecl FUN_00eebf80(void*);          // 0x00eebf80 GetRefCounted18
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" void  __cdecl FUN_00eec3d0(void*, void*);   // 0x00eec3d0
extern "C" void* __cdecl FUN_00eec0d0(void*);          // 0x00eec0d0
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
extern "C" int   __cdecl FUN_00eece20(void*);          // 0x00eece20 ResourceKeyToIcon
extern "C" void* __cdecl FUN_0067dcc0();               // 0x0067dcc0 MessageServer
extern "C" void  __cdecl FUN_00efd970(void*);          // 0x00efd970
extern "C" void* __cdecl FUN_00b3d250();               // 0x00b3d250 SP::GameInputManager
extern "C" void  __cdecl FUN_00efe260();               // 0x00efe260 ScenarioTutorials_SetSelectedObject
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00b3d240();               // 0x00b3d240
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
extern "C" void* __cdecl FUN_00a206f0();              // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" void* __cdecl FUN_0067dd10();               // 0x0067dd10 SP::App
extern "C" void  __cdecl FUN_007c4900(void*, void*);   // 0x007c4900
extern "C" void  __cdecl FUN_00efd8e0();               // 0x00efd8e0 ObjPlaneVec (pointer arrives in esi)
extern "C" char  __cdecl FUN_00ebaa20(void*, void*, void*, float, void*); // 0x00ebaa20 ray_sphere
extern "C" void  __cdecl FUN_00698180(void*, void*, void*); // 0x00698180 QuaternionFromDirections
extern "C" void  __cdecl FUN_00eed720(void*, void*, void*); // 0x00eed720
extern "C" float __cdecl FUN_00eec370(void*, uint32_t, void*); // 0x00eec370
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
extern "C" void* __cdecl FUN_00b3d350(void*, void*);   // 0x00b3d350 SP::PlanetModel
extern "C" void* __cdecl FUN_00b82df0(void*, void*, uint32_t, int, int, int); // 0x00b82df0 ProjectToSurface
extern "C" void  __cdecl FUN_00eee760(void*, void*);   // 0x00eee760
#include <math.h>
#include "EA/IO/FileStream.h"
#include "EA/LimitStopwatch.h"
#include "SP/cGameNounManager.h"

// ---- items of slice s00f00610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern void*   gSimulator;        // 0x016c7aa4 (simulator pointer variable)
extern uint8_t g_015acb40;        // 0x015acb40  tutorial scenario enabled flag
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void* __cdecl FUN_00b18e00(void*);          // 0x00b18e00
extern "C" void* __cdecl FUN_00eebf80(void*);          // 0x00eebf80 GetRefCounted18
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" void  __cdecl FUN_00eec3d0(void*, void*);   // 0x00eec3d0
extern "C" void* __cdecl FUN_00eec0d0(void*);          // 0x00eec0d0
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
extern "C" int   __cdecl FUN_00eece20(void*);          // 0x00eece20 ResourceKeyToIcon
extern "C" void* __cdecl FUN_0067dcc0();               // 0x0067dcc0 MessageServer
extern "C" void  __cdecl FUN_00efd970(void*);          // 0x00efd970
extern "C" void* __cdecl FUN_00b3d250();               // 0x00b3d250 SP::GameInputManager
extern "C" void  __cdecl FUN_00efe260();               // 0x00efe260 ScenarioTutorials_SetSelectedObject
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00b3d240();               // 0x00b3d240
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
extern "C" void* __cdecl FUN_00a206f0();              // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" void* __cdecl FUN_0067dd10();               // 0x0067dd10 SP::App
extern "C" void  __cdecl FUN_007c4900(void*, void*);   // 0x007c4900
extern "C" void  __cdecl FUN_00efd8e0();               // 0x00efd8e0 ObjPlaneVec (pointer arrives in esi)
extern "C" char  __cdecl FUN_00ebaa20(void*, void*, void*, float, void*); // 0x00ebaa20 ray_sphere
extern "C" void  __cdecl FUN_00698180(void*, void*, void*); // 0x00698180 QuaternionFromDirections
extern "C" void  __cdecl FUN_00eed720(void*, void*, void*); // 0x00eed720
extern "C" float __cdecl FUN_00eec370(void*, uint32_t, void*); // 0x00eec370
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
extern "C" void* __cdecl FUN_00b3d350(void*, void*);   // 0x00b3d350 SP::PlanetModel
extern "C" void* __cdecl FUN_00b82df0(void*, void*, uint32_t, int, int, int); // 0x00b82df0 ProjectToSurface
extern "C" void  __cdecl FUN_00eee760(void*, void*);   // 0x00eee760
// ---- items of slice s00f00610 end

// ---- items of slice s00f015b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_00f47380(void* pMemory);      // 0x00f47380 operator delete
struct V3 { float x, y, z; };
struct Ent {
  char pad0[4];
  float px, py, pz;       // +0x04
  float qx, qy, qz, qw;   // +0x10
  char pad20[0x220 - 0x20];
  float f220;             // +0x220
};
struct EntMgr {
  void Commit(Ent* e, int arg);                         // 0x00f3da90 (ret 8)
};
struct UICtx {
  int idx;                // +0x00
  char pad4[8];
  unsigned handle;        // +0x0c
  char pad10[0x64 - 0x10];
  bool m64;               // +0x64  drag/placement pending flag
  char pad65[3];
  int m68;                // +0x68  active editor mode (1..3)
  char pad6c[0x78 - 0x6c];
  float maxT;             // +0x78
  V3 m7c;                 // +0x7c
  float m88;              // +0x88
  char snapVec[0x14];     // +0x8c
  char m_a0[0x10];        // +0xa0
};
struct Services {
  char pad[0x74];
  EntMgr* mgr;            // +0x74
};
#define g_UI (*(UICtx**)0x016c7b88)        // 0x016c7b88
#define g_Svc (*(Services**)0x016c7aa4)    // 0x016c7aa4
bool __cdecl FUN_00efc9c0();                              // 0x00efc9c0
struct cGridProvider {
  uint32_t GetCount();                                    // 0x008d3ac0
  void* GetPath(int32_t mode);                            // 0x00688ed0
};
struct FileStream {
  void* mpVt00;                                           // +0x00
  uint8_t pad04[0x8c];
  void Ctor(const wchar_t* pName);                        // 0x00931e10
  void AddRef();                                          // 0x009317b0
  bool Open(unsigned f0, unsigned f1, unsigned f2, unsigned f3);  // 0x009318f0
  bool Close();                                           // 0x00931a70
  void Dtor();                                            // 0x00931e70
};
struct cImportInfo {
  void* mpVt00;                                           // +0x00
  uint32_t mAsset;                                        // +0x04
  uint8_t pad08[0xc];
  void Ctor();                                            // 0x005f8e00
  void Dtor();                                            // 0x005f8e40
};
struct cImportReader {
  bool Read();                                            // 0x005fbb00
};
void* __stdcall FUN_005f7930(FileStream* pStream, cImportInfo* pInfo, int32_t zero); // 0x005f7930
bool __stdcall FUN_004bbe20(uint32_t asset, int32_t zero);                 // 0x004bbe20 SetAssetData
struct V3Vector {                                          // eastl::sp_vector<V3>
  V3* mpBegin;                                             // +0x00
  V3* mpEnd;                                               // +0x04
  V3* mpEndCapacity;                                       // +0x08
  void Destroy();                                          // 0x00540520
};
void* __stdcall FUN_005f7930(V3Vector* pGrid, void* pObj);                 // 0x005f7930 fill helper
struct cFillResult {
  void Commit();                                           // 0x005fd260
};
int32_t __cdecl FUN_00efe870(const V3* pPoint);           // 0x00efe870 FindSurfacePoint
struct cIconService {
  int32_t GetIconCount(int32_t key);                      // 0x00ed20c0
  void RemoveIcon(int32_t id);                            // 0x00ed38a0
};
struct cPointTable {
  int32_t FindPoint(const V3* pPoint);                    // 0x00f46450
};
struct cSPEditorDevUI {
virtual void g00();
virtual void g04();
virtual void g08();
virtual void g0c();
virtual void g10();
virtual void g14();
virtual void g18();
virtual void g1c();
virtual void g20();
virtual void g24();
virtual void g28();
virtual void g2c();
  virtual void g30();
  virtual bool RefreshGrid(int32_t id);                    // +0x34
  uint32_t pad04;                                          // +0x04
  void* mpTable08;                                         // +0x08
  bool RefreshGrids(int32_t argUnused, void* pObj);        // 0x00f01f40
};
// ---- items of slice s00f015b0 end

// ---- items of slice s00f02160 begin (TODO(rewrite): local stubs, replace by canonical classes)

// ---- items of slice s00f02160 end

// ---- items of slice s00f031a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00f031a0 end

// @ 0x00f01f40
bool cSPEditorDevUI::RefreshGrids(int32_t argUnused, void* pObj)
{
  (void)argUnused;
  if (g_UI->handle != 0)
    return false;
  if (!FUN_00efc9c0())
    return false;
  cGridProvider* pProvider = (cGridProvider*)pObj;
  if (pProvider->GetCount() >= 1) {
    FileStream stream;
    stream.Ctor((const wchar_t*)pProvider->GetPath(0));
    stream.AddRef();
    if (!stream.Open(1, 3, 1, 0)) {
      stream.Dtor();
      return false;
    }
    cImportInfo info;
    info.Ctor();
    cImportReader* pReader = (cImportReader*)FUN_005f7930(&stream, &info, 0);
    bool bRead = pReader->Read();
    uint32_t asset = bRead ? info.mAsset : 0;
    stream.Close();
    info.Dtor();
    if (asset == 0) {
      stream.Dtor();
      return false;
    }
    if (!FUN_004bbe20(asset, 0)) {
      stream.Dtor();
      return false;
    }
    stream.Dtor();
  }
  V3Vector grid;
  grid.mpBegin = 0;
  grid.mpEnd = 0;
  grid.mpEndCapacity = 0;
  cFillResult* pFill = (cFillResult*)FUN_005f7930(&grid, pObj);
  pFill->Commit();
  int32_t count = (int32_t)((uint8_t*)grid.mpEnd - (uint8_t*)grid.mpBegin) / 12;
  if (count == 0) {
    if (grid.mpBegin != 0 && ((int32_t*)grid.mpBegin)[-1] != 0)
      FUN_00f47380(grid.mpBegin);
    return false;
  }
  V3 first;
  first.x = grid.mpBegin[0].x;
  first.y = grid.mpBegin[0].y;
  first.z = grid.mpBegin[0].z;
  int32_t id = FUN_00efe870(&first);
  if (id == -1) {
    int32_t key = FUN_00eece20(&first);
    if (key == 0x867a9ee9) {
      grid.Destroy();
      return false;
    }
    void* pService = *((void**)((uint8_t*)g_Svc + 0x14));
    cIconService* pIcons = (cIconService*)*((void**)((uint8_t*)pService + 0x14));
    if (pIcons->GetIconCount(key) < 1) {
      grid.Destroy();
      return false;
    }
    id = ((cPointTable*)mpTable08)->FindPoint(&first);
    if (id == -1) {
      grid.Destroy();
      return false;
    }
    pIcons->RemoveIcon(id);
  }
  bool bDone = RefreshGrid(id);
  grid.Destroy();
  return bDone;
}
