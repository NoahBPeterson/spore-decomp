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
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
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
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
extern "C" void* __cdecl FUN_00b3d350(void*, void*);   // 0x00b3d350 SP::PlanetModel
extern "C" void* __cdecl FUN_00b82df0(void*, void*, uint32_t, int, int, int); // 0x00b82df0 ProjectToSurface
extern "C" void  __cdecl FUN_00eee760(void*, void*);   // 0x00eee760
#include <math.h>
#include "EA/IO/FileStream.h"
#include "EA/LimitStopwatch.h"
#include "SP/cGameNounManager.h"
struct R00540520 {  // defined in SPBake/SmallFunctions.cpp
    void F();  // 0x00540520
};
struct S_008d3ac0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int Count() const;  // 0x008d3ac0
};
struct VecHandle;
namespace ImportRead { struct IStream_s005f_b430; }
namespace ImportRead { struct ImportInfoData; }
struct cImportExportEmbedded {  // defined in SPEditors/SPThumbnailImportExport.cpp
    bool ReadImportInfo(void const*, ImportRead::ImportInfoData*, ImportRead::IStream_s005f_b430**);  // 0x005fbb00
};
struct HandlerStub {  // defined in SPEditors/SPThumbnailImportExport.cpp
    void ImportAssets(void*, VecHandle*);  // 0x005fd260
};
void operator delete[](void*);  // 0x00f47380
struct ScnRecBody {  // defined in SPEditors/_at_00ed0000.cpp
    void RemoveIcon(int);  // 0x00ed38a0
};
int FUN_00efe870(int*);  // 0x00efe870
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);  // 0x004bbe20

// ---- items of slice s00f00610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern void*   gSimulator;        // 0x016c7aa4 (simulator pointer variable)
extern uint8_t g_015acb40;        // 0x015acb40  tutorial scenario enabled flag
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void* __cdecl FUN_00b18e00(void*);          // 0x00b18e00
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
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
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
extern "C" void* __cdecl FUN_00b3d350(void*, void*);   // 0x00b3d350 SP::PlanetModel
extern "C" void* __cdecl FUN_00b82df0(void*, void*, uint32_t, int, int, int); // 0x00b82df0 ProjectToSurface
extern "C" void  __cdecl FUN_00eee760(void*, void*);   // 0x00eee760
// ---- items of slice s00f00610 end

// ---- items of slice s00f015b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
  void* GetPath(int32_t mode);                            // 0x00688ed0
};
using EA::IO::FileStream;
struct cImportInfo {
  void* mpVt00;                                           // +0x00
  uint32_t mAsset;                                        // +0x04
  uint8_t pad08[0xc];
  void Ctor();                                            // 0x005f8e00
  void Dtor();                                            // 0x005f8e40
};
struct cImportReader {
};
cImportReader* GetImportReader();                                          // 0x005f7930
struct V3Vector {                                          // eastl::sp_vector<V3>
  V3* mpBegin;                                             // +0x00
  V3* mpEnd;                                               // +0x04
  V3* mpEndCapacity;                                       // +0x08
};
struct cFillResult {
};
extern "C" cFillResult* GetImportExport() throw(...);                              // 0x005f7930
struct cIconService {
  int32_t GetIconCount(int32_t key);                      // 0x00ed20c0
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
  if (((UICtx*)g_mgr)->handle != 0)
    return false;
  if (!FUN_00efc9c0())
    return false;
  cGridProvider* pProvider = (cGridProvider*)pObj;
  if ((unsigned)((S_008d3ac0*)pProvider)->Count() >= 1u) {
    uint32_t asset = 0;
    FileStream stream((const wchar_t*)pProvider->GetPath(0));
    stream.AddRef();
    if (!stream.Open(1, 3, 1, 0)) {
      return false;
    }
    struct BigInfo : cImportInfo { char extra[0x7c]; };
    BigInfo info;
    info.Ctor();
    bool bRead = ((cImportExportEmbedded*)GetImportReader())->ReadImportInfo((void const*)&stream, (ImportRead::ImportInfoData*)&info, 0);
    if (bRead) asset = info.mAsset;
    stream.Close();
    info.Dtor();
    if (asset == 0 || !IsBakeableType(asset, 0)) {
      return false;
    }
  }
  struct GridBox { V3Vector g; int extra[2]; };
  GridBox gb;
  gb.g.mpBegin = 0;
  gb.g.mpEnd = 0;
  gb.g.mpEndCapacity = 0;
  V3Vector& grid = gb.g;
  ((HandlerStub*)GetImportExport())->ImportAssets(pObj, (VecHandle*)&grid);
  int32_t count = (int32_t)((uint8_t*)grid.mpEnd - (uint8_t*)grid.mpBegin) / 12;
  if (count == 0) {
    if (grid.mpBegin != 0 && ((int32_t*)grid.mpBegin)[-1] != 0)
      operator delete[](grid.mpBegin);
    return false;
  }
  V3 first = grid.mpBegin[0];
  int32_t id = FUN_00efe870((int*)&first);
  if (id == -1) {
    int32_t key = FUN_00eece20(&first);
    if (key == 0x867a9ee9) {
      ((R00540520*)&grid)->F();
      return false;
    }
    if (!(((cIconService*)*((void**)((uint8_t*)*((void**)((uint8_t*)gSimulator + 0x14)) + 0x14)))->GetIconCount(key) > 0)) {
      ((R00540520*)&grid)->F();
      return false;
    }
    id = ((cPointTable*)mpTable08)->FindPoint(&first);
    if (id == -1) {
      ((R00540520*)&grid)->F();
      return false;
    }
    ((ScnRecBody*)*((void**)((uint8_t*)*((void**)((uint8_t*)gSimulator + 0x14)) + 0x14)))->RemoveIcon(id);
  }
  if (!RefreshGrid(id)) {
    ((R00540520*)&grid)->F();
    return false;
  }
  ((R00540520*)&grid)->F();
  return true;
}
