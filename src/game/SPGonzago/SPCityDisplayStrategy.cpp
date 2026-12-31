// src/game/SPGonzago/SPCityDisplayStrategy.cpp -- migrated from slice(s) s00ceb350, s00ce8160, s00b8bb70, s00cec6d0, s00ceb710, s00cea090, s00ce90c0, s00ae3ed0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityDisplayStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern const float kNodeRatioThreshold;

#include "game/types.h"
#include <intrin.h>
#include "cSPUILayout.h"
#include "SP/cGameData.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/cViewer.h"
#include <xmmintrin.h>
#include <math.h>
#include "sse_helpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cString.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cCivilizationViews.h"
#include "SP/cPlanet.h"
#include "SP/cRenderer.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "Simulator/cSelectionEffectStreamer.h"
#include "cSPUIPosse.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIRenderer.h"
#include "EA/Swarm/cBoundingBox.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cCombatant.h"
#include "SP/cSPUIFeedListItem.h"
#include "Spui/SPUIHelpers.h"   // GetImageFromLayout (0x008061c0), used by NoteVehicleAdded
#include "SP/cSPUIEventLog.h"
#include "SP/cSPIdentity.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include "cSPTransform.h"
inline void* operator new(unsigned int, void* p) { return p; }
using SP::cViewer;
struct cSPUIEventLog {  // defined in SPGonzago/_at_00dd85c0.cpp
    void SetVisibility(bool visible);  // 0x00dd8da0
};
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void*);  // 0x00e012b0
    void SetVisibility(void* v);  // 0x00e01350
    char IsVisible();             // 0x00e01380
};
struct cSPUIPosse_s00e2_4700 {  // defined in SPGonzago/SPUIPosse.cpp
    void* FindItem(int);  // 0x00e24c90
};
struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
struct GameData {  // defined in SPGonzago/_at_00c80000.cpp
    float GetValue();  // 0x00c887c0
};
struct MinimapWin {  // defined in SPGonzago/SPUIMinimapWin.cpp
    void Update();  // 0x00e0e1a0
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct WindowAreaVec4;
WindowAreaVec4* SPUIHelpers_GetMainWindowArea(WindowAreaVec4*);  // 0x00805ea0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(::EA::Messaging::Server*, ::EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
float* FUN_00ca10a0();  // 0x00ca10a0
struct cTerrainCameraController_s00b1_0200 { float* FUN_00b10260(); float* FUN_00b10200(); };  // 0x00b10260
struct cGameData_s00ca_3030 { void FUN_00ca3350(char enable); };  // 0x00ca3350
struct TimerOwner { TimerOwner* Ctor(); void Dtor(); };  // 0x00af14b0 / 0x00af1430, SPGonzago/_at_00af0000.cpp
struct SubObject_b146a0 { void FUN_00b146a0_s00b146a0(float* arg1, bool arg2, int arg3); };  // 0x00b146a0
struct C_00c9e870 { void Set(int a0); };  // 0x00c9e870
struct S_s00bf_c5e0 { void SetIsHighlighting(bool a0); };  // 0x00bfc5e0
struct Object71d0;
extern "C" void* __fastcall FUN_00ca71d0(Object71d0* self) throw(...);  // 0x00ca71d0
struct IWindow;
void __fastcall PosseSetFrameCallbackA(IWindow* pThis);  // 0x00e21960
void __fastcall PosseSetFrameCallbackB(IWindow* pThis);  // 0x00e21980
void __fastcall FUN_00e215d0(void* self, int edx, unsigned char flags);  // 0x00e215d0
struct cIconInfo;
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int iconId, int first, int parentId); };  // 0x00e0f9c0
struct cSPUIMinimapWin_s00e1_00e0 { bool AddIcon(unsigned int id, const cIconInfo* info, int parentID, bool flag); };  // 0x00e10580
static __forceinline void RemoveMinimapIcon(void* win, void* obj) { ((cSPUIMinimapWin_s00e0_f050*)win)->RemoveIcon((unsigned int)obj, 1, 0); }
static __forceinline void AddMinimapIcon(void* win, void* obj, const void* icon) { ((cSPUIMinimapWin_s00e1_00e0*)win)->AddIcon((unsigned int)obj, (const cIconInfo*)icon, 0, false); }
struct cPaletteGrid;
void __fastcall FUN_00e0ad00(cPaletteGrid* self, void* edx, unsigned int flags);  // 0x00e0ad00
class cSPUIGlobalUICiv { public: cSPUIGlobalUICiv(); void SyncStanceWithSelection(int nStance); };  // 0x00e057a0 / 0x00e05930
struct SimSingleton;
extern SimSingleton* g_SimSingleton;  // 0x0167a60c
namespace Ns00ae4fd0 { struct SimSingleton_s00ae4fd0 { SimSingleton_s00ae4fd0(); }; }  // 0x00ae5c30
namespace mig_s00b99070 { void* FindPlaceholder(unsigned int id); }  // 0x00b993c0
namespace Ns00ae3ed0 { void __stdcall StartEffect(const rw::math::fpu::Vector3Template<float, 0>& position, const rw::math::fpu::QuaternionTemplate<float, 0>& orientation); }  // 0x00ae4810
namespace SP { class cCivModeStrategy { public: void SetCameraTrackObject(cSpatialObject* object); }; }  // 0x00cf8d70
namespace SP { class cUIMissionCardPanel { public: void SetCardsVisibility(bool bVisible); }; }  // 0x00e14c10
namespace eastl { struct rbtree_node_base; }
namespace eastl { void RBTreeErase(::eastl::rbtree_node_base*, ::eastl::rbtree_node_base*); }  // 0x00921880
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cPlanet;
using SP::cCivilization;
#pragma intrinsic(_InterlockedExchangeAdd)

// ---- items of slice s00ae3ed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cCityDisplayStrategy {
 public:
  unsigned char mPad0[0x14];       // +0x00
  void* mpArrayBegin;              // +0x14
  unsigned char mPad1[0x94];       // +0x18
  int mCount;                      // +0xac

  void UpdateMinimapCityIcon(int icon);  // 0x00ae4ec0
};
}
struct XformMsg;
namespace {

struct Quaternion {
  float x, y, z, w;
};

struct IRefCounted {
  virtual void AddRef();   // +0x0
  virtual void Release();  // +0x4
};

// vtable slots used across the slice.
struct IEffect {
  virtual void f0();                          // +0x00
  virtual void Release();                     // +0x04
  virtual void SetFlag0(int);                 // +0x08
  virtual void fc();                          // +0x0c
  virtual void f10();                         // +0x10
  virtual void f14();                         // +0x14
  virtual void SetTransform(XformMsg*);       // +0x18
  virtual void f1c();                         // +0x1c
  virtual void SetPosition(XformMsg*);        // +0x20
  virtual void f24();                         // +0x24
  virtual void f28();                         // +0x28
  virtual void f2c();                         // +0x2c
  virtual void f30();                         // +0x30
  virtual void f34();                         // +0x34
  virtual void f38();                         // +0x38
  virtual void f3c();                         // +0x3c
  virtual void f40();                         // +0x40
  virtual void SetParam(int, float*, int);    // +0x44
};

struct IImageSource {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void* GetImage(unsigned int a, unsigned int b, unsigned int c,
                         int d);  // +0x1c
};

struct IManager {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual bool GetEntry(unsigned int key, int a, void* value);  // +0x2c
};

// Icon object: only the flag word at +0x04 is touched.
struct IconFlagWord {
  unsigned int mFlags;  // +0x00 (object base: the +4 flag is modelled at +0x04)
};

// Minimap sub-object: the object at root->+0x34.
struct IMinimapEntry {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual float* GetQuaternion();          // +0x2c
  virtual float* GetPosition();            // +0x30
  virtual void f34();  // +0x34
  virtual void f38();  // +0x38
  virtual void f3c();  // +0x3c
  virtual void f40();  // +0x40
  virtual void f44();  // +0x44
  virtual bool IsActive();                 // +0x48
  virtual void f4c();  // +0x4c
  virtual void f50();  // +0x50
  virtual void f54();  // +0x54
  virtual void f58();  // +0x58
  virtual void f5c();  // +0x5c
  virtual void f60();  // +0x60
  virtual void f64();  // +0x64
  virtual void f68();  // +0x68
  virtual void f6c();  // +0x6c
  virtual void f70();  // +0x70
  virtual void f74();  // +0x74
  virtual void f78();  // +0x78
  virtual void f7c();  // +0x7c
  virtual void f80();  // +0x80
  virtual void f84();  // +0x84
  virtual void f88();  // +0x88
  virtual void f8c();  // +0x8c
  virtual void f90();  // +0x90
  virtual void f94();  // +0x94
  virtual void f98();  // +0x98
  virtual void f9c();  // +0x9c
  virtual void fa0();  // +0xa0
  virtual void fa4();  // +0xa4
  virtual void fa8();  // +0xa8
  virtual unsigned int* GetIconObject();   // +0xac (returns ptr with a flag at +4)
};

// Minimap root object: the pointer stored in the record.
struct IMinimapRoot {
  virtual void f0();   // +0x00
  virtual void f4();   // +0x04
  virtual void f8();   // +0x08
  virtual void fc();   // +0x0c
  virtual void f10();  // +0x10
  virtual void f14();  // +0x14
  virtual void f18();  // +0x18
  virtual void f1c();  // +0x1c
  virtual void f20();  // +0x20
  virtual void f24();  // +0x24
  virtual void f28();  // +0x28
  virtual void f2c();  // +0x2c
  virtual void f30();  // +0x30
  virtual void f34();  // +0x34
  virtual void f38();  // +0x38
  virtual void f3c();  // +0x3c
  virtual void f40();  // +0x40
  virtual void f44();  // +0x44
  virtual void f48();  // +0x48
  virtual void f4c();  // +0x4c
  virtual void f50();  // +0x50
  virtual void f54();  // +0x54
  virtual void f58();  // +0x58
  virtual void f5c();  // +0x5c
  virtual void f60();  // +0x60
  virtual void f64();  // +0x64
  virtual void f68();  // +0x68
  virtual void f6c();  // +0x6c
  virtual void f70();  // +0x70
  virtual void f74();  // +0x74
  virtual void f78();  // +0x78
  virtual void f7c();  // +0x7c
  virtual void f80();  // +0x80
  virtual void f84();  // +0x84
  virtual void f88();  // +0x88
  virtual void f8c();  // +0x8c
  virtual void f90();  // +0x90
  virtual void f94();  // +0x94
  virtual void f98();  // +0x98
  virtual void f9c();  // +0x9c
  virtual void fa0();  // +0xa0
  virtual void fa4();  // +0xa4
  virtual void fa8();  // +0xa8
  virtual void* GetEntry34();              // +0xac (returns ptr; sub-object at +0x34)
  virtual void fb0();  // +0xb0
  virtual void fb4();  // +0xb4
  virtual void fb8();  // +0xb8
  virtual void** GetVec();                 // +0xbc (returns {begin,end} ptr)
};

}  // namespace
namespace SP {
struct MinimapVectorElem {
  unsigned char mPad0[0x34];
  IMinimapEntry mEntry;  // +0x34
};  // namespace SP
}
// ---- items of slice s00ae3ed0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)

// ---- items of slice s00ce90c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void* __cdecl CivModeStrategy() throw(...);
extern "C" void FUN_00cf74d0() throw(...);  // 0x00cf74d0                                      // 0x00cf74c0 cCivModeStrategy::Get
extern "C" void* __cdecl GetSystemAT() throw(...);                                      // 0x00a206f0 EA::Audio::GetSystemAT
struct Vec4 { float x, y, z, w; };
struct CIcon {
    void  Refresh();          // 0x00e21960
    void  RefreshAlt();       // 0x00e21980
    void  SetEnabled(u8);     // 0x00e215d0
    void* GetTaskSource();    // 0x00ca71d0
};
struct CSPUILayout {
    void* FindWindowByID(u32 id, int); // 0x008105b0
    void  Shutdown(uint);              // 0x00811ad0
};
inline void CIcon::Refresh() { PosseSetFrameCallbackA((IWindow*)this); }
inline void CIcon::RefreshAlt() { PosseSetFrameCallbackB((IWindow*)this); }
inline void CIcon::SetEnabled(u8 v) { FUN_00e215d0(this, 0, v); }
inline void* CIcon::GetTaskSource() { return FUN_00ca71d0((Object71d0*)this); }
inline void cSPUIPosse::Refresh() { ((CIcon*)this)->Refresh(); }        // 0x00e21960
inline void cSPUIPosse::RefreshAlt() { ((CIcon*)this)->RefreshAlt(); }  // 0x00e21980
inline void* cSPUIPosse::FindItem(void* key) { return ((::cSPUIPosse_s00e2_4700*)this)->FindItem((int)(key)); } // 0x00e24c90
struct cGameData {
    char pad00[0xb1c];
    int  mContinent;   // +0xb1c
    int  mCivIndex;    // +0xb20
    char pad24[0xb68 - 0xb24];
    void* mpField_b68; // +0xb68
    void* mpField_b6c; // +0xb6c
};
struct CTaskSource {
    char pad00[0x10];
    int  mTask;   // +0x10
};
struct RefPtr {
    static void AddRef(void* p)  { if (p) ((void(__thiscall*)(void*))(*(void**)p))(p); }
    static void Release(void* p) { if (p) ((void(__thiscall*)(void*))((*(void***)p)[1]))(p); }
};
struct cTerrainCamera {
    char pad00[0x14];
    u8   mbFlag14;  // +0x14
    u8   mbFlag15;  // +0x15
    u8   mbFlag16;  // +0x16
    u8   mbFlag17;  // +0x17
};
namespace SP { class cPlanetModel_s00b8_7dc0 { public: uint32_t GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* dir); }; }  // 0x00b88590
struct cPlanetModel_s00ce_90c0 {
    char  pad00[0x64];
    u8*   mpContinentIsWater;  // +0x64: byte flags per continent
};
struct CVehicleIcon_ce94 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void SetTask(u32 id, void* layout, int); // +0x9c
    virtual void v40();
    virtual void ClearTask(int);                     // +0xa4
};
// ---- items of slice s00ce90c0 end

// ---- items of slice s00cea090 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Window id looked up in the global civ UI by FindGlobalCivUIWindow (the window's role is unknown).
enum { kCivWindowId = 0x5e66e88 };
namespace Simulator { class cCityDisplayStrategy; }
Simulator::cCityDisplayStrategy* gActiveCityDisplayStrategy;  // the strategy built last, cleared when it is destroyed
extern "C" char g_1477fa8[];                                       // vtable
extern "C" char g_1477fa0[];                                       // vtable
extern "C" char g_13eb394[];                                       // IHandler vtable
extern "C" char g_1477e30[];                                       // vtbl_Simulator::cSelectionEffectStreamer
extern unsigned int gHandledMessageIds[3];                 // the message ids the strategy handles
extern const unsigned int kModeErrorReticleFlags[12];            // per-mode flag (error-reticle effect wanted)
extern const unsigned int kModeReticleEffectIds[12];             // per-mode targeting/error reticle effect id
extern "C" const float g_146138c;                                  // 0x0146138c
static const float g_13eb1bc = -1.0f;                                      // 0x013eb1bc = -1.0f
// ---- items of slice s00cea090 end

// ---- items of slice s00ceb710 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpatialObject {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual uint32_t GetTypeId();                                      // slot 8  (+0x20)
virtual void s9();
virtual void s10();
    virtual const cSPVector3& GetPosition();                           // slot 11 (+0x2c)
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual cSPVector3 GetDirection();                                 // slot 23 (+0x5c)
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
    virtual float GetScale();                                          // slot 29 (+0x74)
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
    virtual void s45();
    virtual void* QueryInterface(uint32_t id);                         // slot 46 (+0xb8)
    virtual void s47();
    virtual void Release();                                            // slot 48 (+0xc0)
    uint8_t m_pad[0x73];
    uint8_t m_isPlanetSurface;     // +0x77
};
struct cSpatialObjectComponent { uint8_t pad[0xb1c]; int m_state; };   // +0xb1c
struct Vec3;
struct cPlanetModel {
    Vec3* GetNormalAt(Vec3* out, const Vec3* in);          // 0x00b7e3b0
};
struct IAppLayer {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
    virtual cViewer* GetViewer();                                          // slot 7 (+0x1c)
};
struct cApp {
virtual void b0();
virtual void b1();
virtual void b2();
virtual void b3();
virtual void b4();
virtual void b5();
virtual void b6();
virtual void b7();
virtual void b8();
virtual void b9();
virtual void b10();
virtual void b11();
virtual void b12();
virtual void b13();
virtual void b14();
virtual void b15();
virtual void b16();
virtual void b17();
virtual void b18();
virtual void b19();
    virtual IAppLayer* GetLayer();                                         // slot 20 (+0x50)
};
struct ObjectVec {
    cSpatialObject** mpBegin;
    cSpatialObject** mpEnd;
    cSpatialObject** mpCapacity;
    int mPad0c;
    int mPad10;
    int mCount14;
};
struct FloatVec {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int mAllocator;
    void pushBack(float const&);         // 0x00a1a4d0
    void insert(float*, float const&);   // 0x00a1a1e0
};
struct ITerrainCursor {
virtual void t0();
virtual void t1();
virtual void t2();
virtual void t3();
virtual void t4();
virtual void t5();
virtual void t6();
virtual void t7();
virtual void t8();
virtual void t9();
virtual void t10();
virtual void t11();
virtual void t12();
virtual void t13();
virtual void t14();
virtual void t15();
virtual void t16();
virtual void t17();
virtual void t18();
virtual void t19();
virtual void t20();
virtual void t21();
virtual void t22();
    virtual void GetObjects(ObjectVec* out);                               // slot 23 (+0x5c)
};
struct IVertexSink {
    virtual int  Lock(int count, char** base, int* stride);                // slot 0
    virtual void v1();
    virtual void Unlock();                                                 // slot 2
};
struct GameState { uint8_t pad[0x2c]; int m_mode; };
ITerrainCursor* GetGameTerrainCursor();                     // 0x00b30d70
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const Vector3& facing, const Vector3& up);   // 0x0069b440
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x0059c190
}
extern Vector3 g_vecDefault;       // 0x0169ba50
const uint32_t kGameModeTerrain = 0x01654c02;
const uint32_t kTypeIdVehicle = 0x018c6de8;
void operator delete[](void* p);   // 0x00f47380
    void operator delete(void*); // 0x00f47380

struct __declspec(align(4)) BillboardAlphas {   // eastl::fixed_vector<float, 64>, a FloatVec with room in place
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    int mAllocator;
    float* mpPoolBegin;     // +0x10
    int mPad14;
    float mBuffer[64];      // +0x18
    BillboardAlphas() { mpPoolBegin = &mBuffer[0]; mpBegin = mpEnd = &mBuffer[0]; mpCapacity = &mBuffer[64]; }
    FloatVec& vector() { return *(FloatVec*)this; }
    ~BillboardAlphas() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    __forceinline void push_back(const float& value)
    {
        if (mpEnd < mpCapacity) {
            float* slot = mpEnd++;
            if (slot)
                *slot = value;
        } else {
            vector().insert(mpEnd, value);
        }
    }
};
struct BillboardFade { static const float kStart; };        // 0x01477fbc: distance where the fade begins
const float BillboardFade::kStart = 200.0f;

struct cBillboardRenderer {
    uint8_t m_pad0[8];
    uint8_t m_posOffset;       // +8   vertex position offset
    uint8_t m_colorOffset;     // +9   vertex colour offset
    uint8_t m_uvOffset;        // +0xa vertex texcoord offset
    uint8_t m_pad1[5];
    int m_mode;                // +0x10 (2 = alternate set, 1 = half alpha)
    int m_fadeMode;            // +0x14 (0 = fade out with distance, 1 = fade in)

    // the opacity of an object `dist` away, over the 100 units after BillboardFade::kStart
    __forceinline void AddFade(BillboardAlphas& alphas, float dist) const
    {
        float fade = 1.0f;
        if (m_fadeMode == 0 && dist > BillboardFade::kStart)
            fade = 1.0f - (dist - BillboardFade::kStart) * 0.01f;
        else if (m_fadeMode == 1 && dist < 300.0f)
            fade = (dist - BillboardFade::kStart) * 0.01f;
        alphas.push_back(fade);
    }
    void Render(IVertexSink* sink);
};
// ---- items of slice s00ceb710 end

// ---- items of slice s00cec6d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(uint32_t nSize, const char* pName, int32_t nA, int32_t nB,
                           const char* pFile, int32_t nLine);                       // 0x00f473a0
double __cdecl sqrt(double dValue);                                                 // CRT intrinsic
float g_fRealZero;                      // 0x01485378 _HK_REAL_ZERO
float g_fRealOne;                       // 0x01485720 _HK_REAL_ONE
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10 game-data vector callback
extern "C" void Fn_00d3d420();                        // 0x00d3d420 game-data vector callback
extern "C" void FUN_00b1e500();                       // 0x00b1e500 game-data vector callback
uint8_t  g_funAE5EA0;                   // 0x00ae5ea0 game-data vector callback
uint8_t  g_funACDFF0;                   // 0x00acdff0 game-data vector callback
uint8_t  g_funAE72D0;                   // 0x00ae72d0 game-data vector callback
uint8_t  g_classKey403df5c[4];          // 0x0403df5c the class the first vehicle lookup walks
uint8_t  g_classKey18c43e8[4];          // 0x018c43e8 the class the city-object lookup walks
uint8_t  g_classKey18c6de8[4];          // 0x018c6de8 the class the second vehicle lookup walks
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                                       // 0x009512c0
void* __cdecl FUN_00b25c30(void* pManager);                                         // 0x00b25c30
struct fVector2 {
    float fx;                                   // +0x00
    float fy;                                   // +0x04
};
struct fVector3 {
    float fx;                                   // +0x00
    float fy;                                   // +0x04
    float fz;                                   // +0x08
};
struct fRect {
    float fLeft;                                // +0x00
    float fTop;                                 // +0x04
    float fRight;                               // +0x08
    float fBottom;                              // +0x0c
};
class cWindowListener {
public:
    virtual void v00();                         // +0x000
    virtual void AddRef();                      // +0x004
    virtual void Release();                     // +0x008
};
class cWindowObject;
namespace Simulator {
class cSPUIGlobalUICiv {
public:
    virtual void AddRef();                      // +0x000
    virtual void Release();                     // +0x004
    virtual void Init(void* pArgs);             // +0x008
    virtual void Shutdown();                    // +0x00c tears the owned panels down
    void SetVisibility(u8 visible);             // 0x00e01350
    uint8_t        mPad004[0x64];               // +0x004 .. +0x067
    cWindowListener mListener;                  // +0x068

};
}  // namespace Simulator
class cWindowObject {
public:
    virtual void AddRef();                      // +0x000
    virtual void Release();                     // +0x004
    virtual void Init(void* pArgs);             // +0x008
    virtual void v0c();                         // +0x00c
    virtual void v10();                         // +0x010
    virtual void v14();                         // +0x014
    virtual void v18();                         // +0x018
    virtual void v1c();                         // +0x01c
    virtual void v20();                         // +0x020
    virtual void v24();                         // +0x024
    virtual void v28();                         // +0x028
    virtual void v2c();                         // +0x02c
    virtual void v30();                         // +0x030
    virtual void v34();                         // +0x034
    virtual fRect* GetRect();                   // +0x038 the window's client rect
    uint8_t mPad004[0x78];                      // +0x004 .. +0x07b
    void    SetChildWindow(void* pIWindow);     // retail slot +0x0d8
};
class cEastlAllocator {
public:
    uint32_t mnTag;                             // +0x00
    uint32_t mnPad004;                          // +0x04
};
struct V_00b93c60 { V_00b93c60* init(unsigned int n, int a); };  // 0x00b93c60
class cNounPtrVector {
public:
    void**          mpBegin;                    // +0x00
    void**          mpEnd;                      // +0x04
    void**          mpEndAlloc;                 // +0x08
    cEastlAllocator mAllocator;                 // +0x0c .. +0x13

    // 0x00b93c60: only allocates nCount slots and leaves mpBegin == mpEnd == the allocation
    void   Resize(int32_t nCount, cEastlAllocator* pAllocator)
    { ((V_00b93c60*)this)->init(nCount, (int)pAllocator); }
};
void** __cdecl _Construct(void*** ppOut, void** ppFirst, void** ppLast, void** ppDst,
                          void** ppSeed);
class cGameDataVector {
public:
    void*          mpOwner;                     // +0x00
    cNounPtrVector mVector;                     // +0x04
};
class cGameNounManager_s00ce_c6d0;
cGameNounManager_s00ce_c6d0* __cdecl NounManager()             // 0x00b3d300
{
    return (cGameNounManager_s00ce_c6d0*)SP::NounManager();
}
class cGameNounManager_s00ce_c6d0 {
public:
    cGameDataVector* GetGameDataVector(const void* pFilter1, const void* pFilter2,
                                       const void* pFilter3, const void* pFilter4,
                                       const void* pClassKey);                   // 0x00b21340
    void* SetGameDataOwner2();                                                  // 0x00bfc5f0
};
class cIWindow {
public:
    virtual void v00();                         // +0x000
};
class cSPUIMinimapWin : public cRefObject {
public:
    cIWindow mWindowInterface;                  // +0x004 the interface handed to the parent window
    uint8_t  mPad008[0x33c];                    // +0x008 .. +0x343
    float    mfAngles[3];                       // +0x344 .. +0x34f the view angles

    void FUN_00e0c1f0(float* v);                                             // 0x00e0c1f0
    void SetDirection(const fVector3& rDirection) { FUN_00e0c1f0((float*)&rDirection); }
    void SetViewMode(int32_t nMode) { FUN_00e0ad00((cPaletteGrid*)this, 0, nMode); }  // 0x00e0ad00
    void Refresh();                                                          // 0x00e0e1a0

    cSPUIMinimapWin* MinimapCtor(int32_t nWidth, int32_t nHeight, const fVector2* pMin,
                                const fVector2* pMax, int32_t nA, int32_t nB); // 0x00e0fc90
};
class cSimSingleton {
public:
    uint8_t  mPad000[0x14];                     // +0x000 .. +0x013
    int32_t* mpPlayerTribeId;                   // +0x014 the player's tribe id, -1 when unset

    cSimSingleton* SimSingletonCtor()                                        // 0x00ae5c30
    { return (cSimSingleton*)new (this) Ns00ae4fd0::SimSingleton_s00ae4fd0; }
};
class cLookAt {
public:
    virtual fVector3* PointAt();                // retail slot +0x02c
};
class cTribeObject {
public:
    uint8_t  mPad000[0x120];                    // +0x000 .. +0x11f
    cLookAt  mLookAt;                           // +0x120
};
class cTribeView {
public:
    uint8_t  mPad000[0x34];                     // +0x000 .. +0x033
    cLookAt  mLookAt;                           // +0x034
};
extern "C" void __cdecl FUN_00ce8f70(void* pNoun, void* pMinimap) throw(...);                         // 0x00ce8f70
// ---- items of slice s00cec6d0 end

// ---- items of slice s00b8bb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedExchange, _InterlockedDecrement)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
class RCSub {
public:
    virtual void Del(int);
    volatile long mnRefCount;                  // +0x04
    long Release()
    {
        long n = _InterlockedDecrement(&mnRefCount);
        if (n == 0) {
            _InterlockedExchange(&mnRefCount, 1);
            if (this)
                Del(1);
        }
        return n;
    }
};
class cMinimapGfx {
public:
    char     pad00[0x0c];
    bool     mbDirty;                          // +0x0c
    char     pad0d[0x24 - 0x0d];
    RCSub*   mpRefObject;                      // +0x24
    bool     mbActive;                         // +0x28
};
class IWorldEditor {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual cPlanet* v10();                    // +0x10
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
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
virtual void vEC();
virtual void vF0();
virtual void vF4();
virtual void vF8();
virtual void vFC();
virtual void v100();
virtual void v104();
virtual void v108();
virtual void v10C();
    virtual void ShutdownScene();              // +0x110
};
class IPlanetSphere {
public:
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
    virtual void SetInputManager(void* pManager);        // +0x90
virtual void v94();
virtual void v98();
virtual void v9c();
    virtual void vA0();
    virtual void vA4();                        // +0xa4
    virtual void vA8();
    virtual void vAC();                        // +0xac
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
virtual void vD8();
virtual void vDC();
virtual void vE0();
virtual void vE4();
virtual void vE8();
    virtual void vEC();                        // +0xec
virtual void vF0();
virtual void vF4();
    virtual void vF8();                        // +0xf8
};
struct CityPair {
    void* mpFirst;
    void* mpSecond;
};
struct LandRoute {
    uint8_t mData[0x1c];
};
class CityPairVector {
public:
    CityPair* mpBegin;                         // +0x00
    CityPair* mpEnd;                           // +0x04
    CityPair* mpCapacity;                      // +0x08
    uint32_t  mAllocator;                      // +0x0c
    void EraseRange(CityPair* pFirst, CityPair* pLast);        // 0x00d018d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class LandRouteVector {
public:
    LandRoute* mpBegin;                        // +0x00
    LandRoute* mpEnd;                          // +0x04
    LandRoute* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
    void EraseRange(LandRoute* pFirst, LandRoute* pLast);      // 0x00b897d0
    void Clear() { EraseRange(mpBegin, mpEnd); }
};
class IPositionSource {
public:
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
    virtual const Vector3* GetPosition();     // +0x2c
};
class cCity {
public:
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
    virtual int GetOwnerID();     // +0x4c
    char              pad04[0x34 - 0x04];
    IPositionSource   mNodeValue;              // +0x34
    char              pad38[0x120 - 0x38];
    IPositionSource   mPosition;               // +0x120
};
class cPlaceholder {
public:
    char              pad00[0x34];
    IPositionSource   mNodeValue;              // +0x34
};
struct GraphNodeValue {
    uint32_t mValue[3];
};
struct GraphNode {
    int32_t         mnID;                      // +0x00
    GraphNodeValue  mValue;                    // +0x04
    bool            mbResourceNode;            // +0x10
    bool            mbDirty;                   // +0x11
    uint16_t        pad12;
    cCity*          mpCity;                    // +0x14
};
class GraphNodeVector {
public:
    GraphNode* mpBegin;                        // +0x00
    GraphNode* mpEnd;                          // +0x04
    GraphNode* mpCapacity;                     // +0x08
    uint32_t   mAllocator;                     // +0x0c
    uint32_t   size() const { return (uint32_t)(mpEnd - mpBegin); }
    GraphNode& operator[](uint32_t n) { return *(mpBegin + n); }
};
template <class T>
struct SpVector {
    T*       mpBegin;                          // +0x00
    T*       mpEnd;                            // +0x04
    T*       mpCapacity;                       // +0x08
    uint32_t mAllocator;                       // +0x0c
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T&       operator[](uint32_t n) { return *(mpBegin + n); }
};
struct tGameDataVector {
    uint32_t            pad00;
    SpVector<cCity*>    mData;                 // +0x04
};
class cGameNounManager {
public:
    tGameDataVector* GetGameDataVector(void* pfnA, void* pfnB, void* pfnC,
                                       void* pfnD, void* pFilter);      // 0x00b21340
};
class cEffMgr {
public:
    char pad00[0xac];
    int  mnSlotCount;                          // +0xac
};
namespace Simulator {
struct SimSlot {
    uint32_t mnNounID;                         // +0x00
    char     pad04[0x2c];
    bool     mbInactive;                       // +0x30
    char     pad31[0x64 - 0x31];
};
}
namespace Simulator {
struct SimSlotVector {
    SimSlot* mpBegin;                          // +0x00
    SimSlot* mpEnd;                            // +0x04
    SimSlot* mpCapacity;                       // +0x08
    uint32_t mAllocator;                       // +0x0c
};
}
namespace Simulator {
class SimSingleton {
public:
    char          pad00[0x14];
    SimSlotVector mVec;                        // +0x14
    char          pad24[0xc8 - 0x24];
    SimSingleton();                            // 0x00ae5c30
};
}
struct IVec3U {
    uint32_t mX, mY, mZ;
    IVec3U() {}
    IVec3U(uint32_t x, uint32_t y, uint32_t z) : mX(x), mY(y), mZ(z) {}
};
struct GraphNodeValue_s00b86500;
class cGraphEditor_s00b86500 { public: int AddNode(const GraphNodeValue_s00b86500* value, bool flag); };  // 0x00b86500
class ColorPanel_841a0 {
public:
    char            pad00[0x20];
    IWorldEditor*   mpWorldEditor;             // +0x20
    IPlanetSphere*  mpISphere;                 // +0x24
    char            pad28[0x2c - 0x28];
    IVec3U          mField2C;                  // +0x2c
    uint16_t*       mpIndexBegin;              // +0x38
    uint16_t*       mpIndexEnd;                // +0x3c
    char            pad40[0x48 - 0x40];
    bool            mbRegistered;              // +0x48
    char            pad49[0x4c - 0x49];
    uint32_t*       mContinentMap;             // +0x4c
    char            pad50[0x64 - 0x50];
    uint8_t*        mContinentAboveWater;      // +0x64
    char            pad68[0x7c - 0x68];
    uint32_t*       mpCellNibbles;             // +0x7c
    GraphNodeVector mNodes;                    // +0x80
    char            pad90[0x94 - 0x90];
    uint8_t*        mpZoneMap;                 // +0x94
    uint8_t*        mpZoneMapEnd;              // +0x98
    char            pad9c[0xa8 - 0x9c];
    cMinimapGfx*    mpMinimapGfx;              // +0xa8
    CityPairVector  mSeaTradeRoutes;           // +0xac
    char            padBC[0xc0 - 0xbc];
    CityPairVector  mLandTradeRoutes;          // +0xc0
    char            padD0[0xd4 - 0xd0];
    LandRouteVector mPathRoutes;               // +0xd4
    char            padE4[0xe8 - 0xe4];
    bool            mbSeaRoutesDirty;          // +0xe8
    bool            mbLandRoutesDirty;         // +0xe9
    bool            mbPathRoutesDirty;         // +0xea

    bool RayCast(const Vector3* pOrigin, float fDirection, Vector3* pOut,
                 float fRadius, bool bLayer, uint32_t nMask);          // 0x00b88770
    bool FindClosestWater(const Vector3* pOrigin, float fDirection,
                          Vector3* pOut);                             // 0x00b8bb70
    void Reset();                                                      // 0x00b87bb0
    void SetNodeFlag(int nIndex, bool bValue);                         // 0x00b7ea30
    __forceinline void SetNodeDirty(int index, bool dirty)             // the same, inlined
    {
        if (index > 0 && (uint32_t)index < mNodes.size()) {
            bool& nodeDirty = mNodes[index].mbDirty;
            if (nodeDirty != dirty) {
                nodeDirty = dirty;
                mpMinimapGfx->mbDirty = true;
            }
        }
    }
    void SetColor(int nIndex, unsigned int nValue, int nFlag);                          // 0x00b841a0
    int  GetContinent(const Vector3* pPosition);                      // 0x00b88590
    void BuildPoliticalZoneMap();                                      // 0x00b8aea0
    void Shutdown();                                                   // 0x00b8c0f0
    void AddResourceNodes();                                           // 0x00b8bba0
};
extern "C" cEffMgr* __cdecl FUN_00b26930() throw(...);                               // 0x00b26930
// ---- items of slice s00b8bb70 end

// ---- items of slice s00ce8160 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef          int   s32;
void* __fastcall FUN_00b81780(void* self, void* edx, void* out, void* a, void* b, void* c); // 0x00b81780 MakeRandomWorldPosition
struct CityDisplayRatioCalls {
    float NodeRatio();                              // 0x00bfc490, thiscall, no arguments
};
// ---- items of slice s00ce8160 end

// ---- items of slice s00ceb350 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_ElemX;        // 0x0169ba50
extern const float g_ElemY;        // 0x0169ba54
extern const float g_ElemZ;        // 0x0169ba58
static const float g_ElemScale = 1.0f;    // 0x01485720
struct Basis : rw::math::fpu::Matrix33Template<float, 0> {
    Basis(const Basis& other) throw() { Assign(other); }
    rw::math::fpu::Matrix33Template<float, 0>& operator=(const Basis& other) throw() { return Assign(other); }
};
extern "C" const Basis g_DefaultBasis; // 0x0169c054
struct Elem {
    uint16_t m_Flags;   // +0x00
    uint16_t m_Id;      // +0x02
    float m_X;          // +0x04
    float m_Y;          // +0x08
    float m_Z;          // +0x0c
    float m_Scale;      // +0x10
    Basis m_Basis;      // +0x14 (0x24 bytes)

    __forceinline Elem()
        : m_Flags(0),
          m_Id(0),
          m_X(g_ElemX),
          m_Y(g_ElemY),
          m_Z(g_ElemZ),
          m_Scale(g_ElemScale),
          m_Basis(g_DefaultBasis) {}
};
struct ElemVector {
    Elem* m_Begin;    // +0x00
    Elem* m_End;      // +0x04
    Elem* m_Capacity; // +0x08

    Elem* Insert(Elem* pos, const Elem* value);
    Elem* push_back();
};
// ---- items of slice s00ceb350 end

// @ 0x00ae4ec0
namespace SP {
void cCityDisplayStrategy::UpdateMinimapCityIcon(int icon)
{
  typedef void (__thiscall *IconEffectFn)(cCityDisplayStrategy*, const void* pPosition, const void* pOrientation);
  // the city this view shows is the first record of type 1 that has one
  struct Record { unsigned char mPad0[0x30]; bool mbIsCity; unsigned char mPad1[7]; IMinimapRoot* mpCity; unsigned char mPad2[0x28]; };
  IMinimapRoot* city;
  for (int i = 0;; ++i) {
    if (i >= mCount)
      return;
    if (((Record*)mpArrayBegin)[i].mbIsCity == 1) {
      city = ((Record*)mpArrayBegin)[i].mpCity;
      if (city)
        break;
    }
  }
  MinimapVectorElem* const hall = (MinimapVectorElem*)city->GetEntry34();
  if (!hall)
    return;
  IMinimapEntry& entry = hall->mEntry;
  if (!entry.IsActive())
    return;

  switch (icon) {
    case 1:
      ((IconEffectFn)Ns00ae3ed0::StartEffect)(this, entry.GetQuaternion(), entry.GetPosition());
      break;
    case 2:
      entry.GetIconObject()[1] &= ~1u;
      break;
  }

  void** const buildings = city->GetVec();
  for (MinimapVectorElem **it = (MinimapVectorElem**)buildings[0], **end = (MinimapVectorElem**)buildings[1]; it != end; ++it) {
    MinimapVectorElem& building = **it;
    switch (icon) {
      case 1:
        ((IconEffectFn)Ns00ae3ed0::StartEffect)(this, building.mEntry.GetQuaternion(), building.mEntry.GetPosition());
        break;
      case 2:
        building.mEntry.GetIconObject()[1] &= ~1u;
        break;
    }
  }
}
}  // namespace SP

extern "C" void FUN_00acdff0();                       // 0x00acdff0 adds a city to a game-data vector
extern "C" void FUN_00ae5ea0();                       // 0x00ae5ea0 adds a commodity node to one

// The cell of a zone map (six faces of 64 by 64 cells) a direction points at.
static __forceinline int ZoneMapIndex(const float* dir)
{
    const float x = dir[0], ax = (float)fabs(x);
    const float y = dir[1], ay = (float)fabs(y);
    const float z = dir[2], az = (float)fabs(z);

    int column, row, face;
    if (az >= ax && az >= ay) {
        column = SseTruncToInt((x / z + 1.0f) * 32.0f);
        row = SseTruncToInt((dir[1] / az + 1.0f) * 32.0f);
        face = dir[2] >= 0.0f ? 0 : 1;
    } else if (ay >= ax) {
        column = SseTruncToInt((z / y + 1.0f) * 32.0f);
        row = SseTruncToInt((dir[0] / ay + 1.0f) * 32.0f);
        face = dir[1] >= 0.0f ? 4 : 5;
    } else {
        column = SseTruncToInt((y / x + 1.0f) * 32.0f);
        row = SseTruncToInt((dir[2] / ax + 1.0f) * 32.0f);
        face = dir[0] >= 0.0f ? 2 : 3;
    }
    if (column == 0x40)
        column = 0x3f;
    if (row == 0x40)
        row = 0x3f;
    return (face * 0x40 + row) * 0x40 + column;
}

static __forceinline SpVector<cCity*>& GetGameNouns(void* collect, void* type)
{
    cGameNounManager* const nounManager = (cGameNounManager*)SP::NounManager();
    return nounManager->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420, collect, (void*)&FUN_00b1e500, type)->mData;
}

static __forceinline Simulator::SimSingleton* GetSimSingleton()
{
    if (g_SimSingleton == 0)
        g_SimSingleton = (SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) Simulator::SimSingleton();
    return (Simulator::SimSingleton*)g_SimSingleton;
}

// @ 0x00b8bba0
void ColorPanel_841a0::AddResourceNodes()
{
    if (mpISphere == 0)
        return;
    Reset();
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;

    int slotCount = FUN_00b26930()->mnSlotCount;
    for (int i = 0; i < slotCount; ++i) {
        Simulator::SimSlot& slot = GetSimSingleton()->mVec.mpBegin[i];
        if (!slot.mbInactive) {
            const uint32_t id = slot.mnNounID;
            cPlaceholder* placeholder = (cPlaceholder*)mig_s00b99070::FindPlaceholder(id);
            if (placeholder) {
                int index = ((cGraphEditor_s00b86500*)this)->AddNode((const GraphNodeValue_s00b86500*)placeholder->mNodeValue.GetPosition(), true);
                SetNodeFlag(index, true);
            }
        }
    }

    SpVector<cCity*>& cities = GetGameNouns((void*)&FUN_00acdff0, &g_classKey18c43e8);
    int cityCount = cities.size();
    for (int i = 0; i < cityCount; ++i)
        SetNodeDirty(((cGraphEditor_s00b86500*)this)->AddNode((const GraphNodeValue_s00b86500*)cities[i]->mPosition.GetPosition(), true), true);

    SpVector<cCity*>& resources = GetGameNouns((void*)&FUN_00ae5ea0, (void*)0x403df5c);
    int resourceCount = resources.size();
    for (int i = 0; i < resourceCount; ++i) {
        if (mContinentAboveWater[GetContinent(resources[i]->mNodeValue.GetPosition())]) {
            int index = ((cGraphEditor_s00b86500*)this)->AddNode((const GraphNodeValue_s00b86500*)resources[i]->mNodeValue.GetPosition(), false);
            SetColor(index, resources[i]->GetOwnerID(), 0);
            SetNodeDirty(index, true);
        }
    }

    BuildPoliticalZoneMap();

    int nodeCount = mNodes.size();
    for (int i = 1; i < nodeCount; ++i)
        mNodes[i].mpCity = 0;

    cityCount = cities.size();
    for (int i = 0; i < cityCount; ++i) {
        cCity* city = cities[i];
        if (city && ((SP::cCity*)city)->GetCivilization()) {
            int zone = (signed char)mpZoneMap[ZoneMapIndex((const float*)city->mPosition.GetPosition())];
            if (zone > 0) {
                GraphNode& node = mNodes[zone];
                if (node.mbResourceNode)
                    node.mpCity = city;
            }
        }
    }

    nodeCount = mNodes.size();
    for (int i = 1; i < nodeCount; ++i) {
        GraphNode& node = mNodes[i];
        if (node.mbResourceNode) {
            int civilization = -1;
            if (mNodes[i].mpCity)
                civilization = ((cCity*)((SP::cCity*)mNodes[i].mpCity)->GetCivilization())->GetOwnerID();
            if (mNodes[i].mnID != civilization) {
                mpMinimapGfx->mbDirty = true;
                mNodes[i].mnID = civilization;
                mNodes[i].mbDirty = true;
            }
        }
    }
}

struct CityDisplayCommandCalls {
  virtual void Slot00();
  virtual void Slot04();
  virtual void Slot08();
  virtual void Slot0C();
  virtual void Slot10();
  virtual void Slot14();
  virtual void Slot18();
  virtual void Slot1C();
  virtual void Slot20();
  virtual void Slot24();
  virtual void Slot28();
  virtual void Slot2C();
  virtual void Slot30();
  virtual void Slot34();
  virtual void Slot38();
  virtual void Slot3C();
  virtual void Slot40();
  virtual void Slot44();
  virtual void Slot48();
  virtual void Slot4C();
  virtual void Slot50();
  virtual void Slot54();
  virtual void Slot58();
  virtual void Slot5C();
  virtual void Slot60();
  virtual void Slot64();
  virtual void Slot68();
  virtual void Slot6C();
  virtual void Slot70();
  virtual void Slot74();
  virtual void Slot78();
  virtual void Slot7C();
  virtual void Slot80();
  virtual void Slot84(int, int);
};

// @ 0x00ce8d80
void Simulator::cSelectionEffectStreamer::DestroyEffect()
{
    char* m = (char*)SP::EffectsManager();
    char* a = (char*)((void*(__thiscall*)(void*))(*(void***)m)[0x5c / 4])(m);
    char* b = (char*)((void*(__thiscall*)(void*))(*(void***)a)[0x20 / 4])(a);
    ((void(__thiscall*)(void*, void*))(*(void***)b)[0x1c / 4])(b, mpEffect);
}

// @ 0x00ce8db0
void* Simulator::cCityDisplayStrategy::FindGlobalCivUIWindow()
{
    if (mpGlobalCivUI != 0) {
        return ((cWindowObject*)((::GlobalUI*)mpGlobalCivUI)->FindWindowByID((void*)(kCivWindowId)));
    }
    return 0;
}

// @ 0x00ce8ee0
void Simulator::cCityDisplayStrategy::SetVisibility(u8 visible)
{
    if (mpGlobalCivUI != 0) {
        ((::GlobalUI*)mpGlobalCivUI)->SetVisibility(*(void**)&visible);
    }
    if (mpMiniMapWin != 0) {
        cIWindow* inner = &mpMiniMapWin->mWindowInterface;
        ((void(__thiscall*)(void*, int, u8))(*(void***)inner)[0x7c / 4])(inner, 1, visible);
    }
    cSPUIPosse** it = mPosses;
    int n = 4;
    do {
        cSPUIPosse* slot = *it;
        if (slot != 0) {
            u32 cnt = (u32)slot->ItemCount();
            if (cnt > 0 || !visible) {
                ((void(__thiscall*)(void*, u8))(*(void***)slot)[0xc0 / 4])(slot, visible);
            }
        }
        it++;
        n--;
    } while (n != 0);
    ((cSPUIEventLog*)SP::EventLog())->SetVisibility(*(bool*)&visible);
    char* pp = (char*)SP::Timeline();
    if (pp != 0) {
        ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(*(bool*)&visible);
    }
}

// @ 0x00ce90a0
void Simulator::cCityDisplayStrategy::AddNounToMinimap(void* obj)
{
    if (mpMiniMapWin != 0) {
        FUN_00ce8f70(obj, mpMiniMapWin);
    }
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }

struct il2c_vc0_s00ce9380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39(int);
};
struct il2c_vc1_s00ce9380 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38();
    virtual int s39(int);
};
// @ 0x00ce9380
void Simulator::cCityDisplayStrategy::AccumulatePosseArea(Vec4* out)
{
    int v_l32[4];
    int t1013;
    int v_l16[4];
    int t1003 = (int)out;
    unsigned char t1005 = 0;
    int t1007 = (int)this + 108;
    int t1008 = 4;
    do {
        int t1009 = *(int*)t1007;
        if (t1009 != 0) {
            if (*(unsigned char*)((char*)t1009 + 484) != 0) {
                if (t1005 != 0) {
                    t1013 = (int)((il2c_vc0_s00ce9380*)t1009)->s39(((int)&v_l32));
                    float t1016 = *(float*)t1003;
                    float t1017 = *(float*)t1013;
                    if (!(t1017 > t1016)) {
                        t1016 = t1017;
                    }
                    *(float*)t1003 = (float)t1016;
                    float t1018 = *(float*)((char*)t1003 + 4);
                    float t1019 = *(float*)((char*)t1013 + 4);
                    if (!(t1019 > t1018)) {
                        t1018 = t1019;
                    }
                    *(float*)((char*)t1003 + 4) = (float)t1018;
                    float t1020 = *(float*)((char*)t1003 + 8);
                    float t1021 = *(float*)((char*)t1013 + 8);
                    if (!(t1020 > t1021)) {
                        t1020 = t1021;
                    }
                    *(float*)((char*)t1003 + 8) = (float)t1020;
                    float t1022 = *(float*)((char*)t1003 + 12);
                    float t1023 = *(float*)((char*)t1013 + 12);
                    if (!(t1022 > t1023)) {
                        t1022 = t1023;
                    }
                    *(float*)((char*)t1003 + 12) = (float)t1022;
                } else {
                    t1013 = (int)((il2c_vc1_s00ce9380*)t1009)->s39(((int)&v_l16));
                    *(float*)t1003 = (float)(*(float*)t1013);
                    t1005 = 1;
                    *(float*)((char*)t1003 + 4) = (float)(*(float*)((char*)t1013 + 4));
                    *(float*)((char*)t1003 + 8) = (float)(*(float*)((char*)t1013 + 8));
                    *(float*)((char*)t1003 + 12) = (float)(*(float*)((char*)t1013 + 12));
                }
            }
        }
        t1007 = t1007 + 4;
        t1008 = t1008 - 1;
    } while (t1008 != 0);
}

// The retail 0x00ce8d00 call is the CityDisplay's SetVehicleMenu: thiscall, with the display in ECX.
struct CityDisplayMenu_s00ce9b70 {
    __declspec(noinline) void SetVehicleMenu(void* pItem, void* pVehicle);  // 0x00ce8d00
};

// @ 0x00ce8d00
void CityDisplayMenu_s00ce9b70::SetVehicleMenu(void* cmd, void* owner)
{
  char* o = (char*)owner;
  float r = ((SP::cCombatant*)(o + 0x508))->GetHealthPointPercent();
  CityDisplayCommandCalls* command = (CityDisplayCommandCalls*)cmd;
  if (r < kNodeRatioThreshold) {
    command->Slot84(0, 2);
  } else if (o[0xbcc] != 0) {
    command->Slot84(0, 1);
  } else {
    command->Slot84(0, 0);
  }
}

// @ 0x00ce8de0
void Simulator::cCityDisplayStrategy::RefreshCityObject(void* pCity)
{
  char* city = (char*)pCity;
  void* win = mpMiniMapWin;
  if (win == 0) return;

  struct IconPos { float x, y, z; };
  struct IconData {
    u32 color;     // +0
    float x;       // +4
    float y;       // +8
    float z;       // +0xc
    u32 flags;     // +0x10
    void* ref;     // +0x14
    float f18;     // +0x18
    u32 pad1c;     // +0x1c
    u32 pad20;     // +0x20
  } icon;
  icon.color = 0;
  icon.x = 0.0f;
  icon.y = 0.0f;
  icon.z = g_13eb1bc;
  icon.flags = 1;
  icon.ref = 0;
  icon.f18 = 0.0f;
  icon.pad1c = 0;
  icon.pad20 = 0;

  RemoveMinimapIcon(mpMiniMapWin, city);
  icon.flags = 1;

  char* comp = city + 0x120;
  u8 c = ((u8(__thiscall*)(void*))(*(void***)comp)[0x58 / 4])(comp);
  if (c != 0) icon.flags |= 8;

  float* pos = (float*)((void*(__thiscall*)(void*))(*(void***)comp)[0x2c / 4])(comp);
  *(IconPos*)&icon.x = *(IconPos*)pos;
  void* civ = ((SP::cCity*)city)->GetCivilization();
  char* cc;
  cc = (char*)civ + 0x3c;
  u32 color = (u32)((SP::cSPIdentity*)cc)->GetIDColorAsPackARGB();
  char* oldRef = (char*)icon.ref;
  icon.color = color;

  if (city != oldRef) {
    ((IRefCounted*)city)->AddRef();
    icon.ref = city;
    if (oldRef != 0) {
      ((IRefCounted*)oldRef)->Release();
    }
  }
  AddMinimapIcon(mpMiniMapWin, city, &icon);
  void* r = icon.ref;
  if (r != 0) {
    ((IRefCounted*)r)->Release();
  }
}

struct il2c_vc0_s00ce8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00ce8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00ce8f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00ce8f70 {
    virtual void s0();
};
struct il2c_vc4_s00ce8f70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00ce8f70 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b6f310_s00ce8f70 { int FUN_00b6f310(); };
struct C_00b81780_s00ce8f70 { void FUN_00b81780(unsigned int, unsigned int, float, float); };
struct C_00e0f9c0_s00ce8f70 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e10580_s00ce8f70 { int FUN_00e10580(unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00ce8f70
extern "C" void __cdecl FUN_00ce8f70(void* obj, void* win) throw(...)
{
    int v_l36[9];
    int t1021;
    int t1027;
    int t1038;
    int v_l48[3];
    int t1045;
    int t1003 = (int)obj;
    ((cSPUIMinimapWin_s00e0_f050*)((C_00e0f9c0_s00ce8f70*)win))->RemoveIcon((unsigned int)t1003, 1, 0);
    (*(float*)&v_l36[1]) = (float)(float)0;
    (*(float*)&v_l36[2]) = (float)(float)0;
    (*(float*)&v_l36[3]) = (float)(float)(-1.0f);
    (v_l36[5]) = 0;
    (*(float*)&v_l36[6]) = (float)(float)0;
    (v_l36[7]) = 0;
    (v_l36[8]) = 0;
    (v_l36[4]) = 16384;
    (v_l36[0]) = (int)((-8355712));
    if (((int)((il2c_vc0_s00ce8f70*)t1003)->s19()) != (-1)) {
        int t1028 = (int)((SP::cGameNounManager*)(((int)SP::NounManager())))->GetCivilizationById((unsigned int)(((il2c_vc1_s00ce8f70*)t1003)->s19()));
        if (t1028 != 0) {
            (v_l36[0]) = ((int)((SP::cSPIdentity*)((C_00b6f310_s00ce8f70*)(t1028 + 60)))->GetIDColorAsPackARGB());
        }
    }
    int t1041 = (int)&v_l48;
    ((C_00b81780_s00ce8f70*)(((int)FUN_00b3d350())))->FUN_00b81780(t1041, (unsigned int)(((il2c_vc2_s00ce8f70*)((t1003 + 52)))->s11()), (float)((float)(20.0f)), (float)((float)(20.0f)));
    int t1049 = (v_l36[5]);
    v_l36[1] = (v_l48[0]);
    v_l36[2] = (v_l48[1]);
    v_l36[3] = (v_l48[2]);
    if (t1003 != t1049) {
        ((il2c_vc3_s00ce8f70*)t1003)->s0();
        (v_l36[5]) = t1003;
        if (t1049 != 0) {
            ((il2c_vc4_s00ce8f70*)t1049)->s1();
        }
    }
    ((cSPUIMinimapWin_s00e1_00e0*)((C_00e10580_s00ce8f70*)win))->AddIcon((unsigned int)t1003, (cIconInfo const *)((unsigned int)&v_l36), 0, false);
    int t1070 = (v_l36[5]);
    if (t1070 != 0) {
        ((il2c_vc5_s00ce8f70*)t1070)->s1();
    }
}

// The posse bars as the layout below sees them.
template <int N> struct PosseSlots : PosseSlots<N - 1> { virtual void Slot(PosseSlots<N>*); };
template <> struct PosseSlots<0> {};
struct PosseRect {
    float mLeft, mTop, mRight, mBottom;
    PosseRect() {}
    PosseRect(const PosseRect& r) : mLeft(r.mLeft), mTop(r.mTop), mRight(r.mRight), mBottom(r.mBottom) {}
    PosseRect& operator=(const PosseRect& r)
    {
        mLeft = r.mLeft;
        mTop = r.mTop;
        mRight = r.mRight;
        mBottom = r.mBottom;
        return *this;
    }
    float Width() const { return mRight - mLeft; }
    float Height() const { return mBottom - mTop; }
};
struct PosseItems {                                  // eastl::vector of the items
    cPosseItemEntry* mpBegin;
    cPosseItemEntry* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
};
struct PosseBar : PosseSlots<36> {
    virtual void SetPosition(float x, float y, int nUnused1, int nUnused2);       // +0x90
    virtual void SetItemsPerRow(int nItems);                                      // +0x94
    virtual PosseRect GetLayoutArea(int nItems, int nItemsPerRow, float fScale);  // +0x98
    virtual void Slot9c();
    virtual void SlotA0();
    virtual void SlotA4();
    virtual void SlotA8();
    virtual void SlotAc();
    virtual void SlotB0();
    virtual void SlotB4();
    virtual void SlotB8();
    virtual void SlotBc();
    virtual void SetVisible(bool bVisible);                                       // +0xc0
    char mPad004[0xa4 - 4];
    PosseItems mItems;                               // +0xa4
    const PosseItems& GetItems() const { return mItems; }
};
struct PosseRef {                                    // EA::AutoRefCount<cSPUIPosse>
    PosseBar* mpObject;
    operator PosseBar*() const { return mpObject; }
    PosseBar* operator->() const { return mpObject; }
};

// Stacks the four posse bars below each other.  While they are higher than the main window, the bar with the most
// items in a row gets its row halved (retail: SP::cCityDisplayStrategy::RefreshPosseLayout).
// @ 0x00ce90c0
void Simulator::cCityDisplayStrategy::GodModeUpdateReticles()
{
    int counts[4];
    int perRow[4];
    float heights[4];
    for (unsigned int i = 0; i < 4; i++) {
        heights[i] = 0.0f;
        counts[i] = ((PosseRef&)mPosses[i])->GetItems().size();
        perRow[i] = counts[i];
    }

    PosseRect area;
    SPUIHelpers_GetMainWindowArea((WindowAreaVec4*)&area);
    const float available = area.Height() - 100.0f;
    float maxWidth = 0.0f;
    float total;
    int iteration = 0;
    bool bTooHigh;
    do {
        total = 0.0f;
        int longest = 0;
        int most = 0;
        int mostItems = 0x400;
        for (unsigned int i = 0; i < 4; i++) {
            if (perRow[i] > most || (perRow[i] == most && counts[i] <= mostItems)) {
                longest = i;
                most = perRow[i];
                mostItems = counts[i];
            }
        }
        if (iteration > 0)
            perRow[longest] = (perRow[longest] + 1) >> 1;
        for (unsigned int i = 0; i < 4; i++) {
            area = ((PosseRef&)mPosses[i])->GetLayoutArea(counts[i], perRow[i], -1.0f);
            heights[i] = area.Height();
            if (area.Width() > maxWidth)
                maxWidth = area.Width();
            total += heights[i];
        }
        bTooHigh = total >= available;
        iteration++;
    } while (bTooHigh);

    total = 100.0f;
    for (unsigned int i = 0; i < 4; i++) {
        ((PosseRef&)mPosses[i])->SetPosition(0.0f, total, 0, 0);
        ((PosseRef&)mPosses[i])->SetItemsPerRow(perRow[i]);
        total += heights[i];
    }

    if (mpGlobalCivUI && ((::GlobalUI*)mpGlobalCivUI)->IsVisible()) {
        for (unsigned int i = 0; i < 4; i++) {
            if (((PosseRef&)mPosses[i]) != 0)
                ((PosseRef&)mPosses[i])->SetVisible(((PosseRef&)mPosses[i])->mItems.size() > 0);
        }
    }
}

// @ 0x00ce9460
void Simulator::cCityDisplayStrategy::SetVehicleTask(cGameData* data, cGameData* vehicle)
{
    CTaskSource* src = (CTaskSource*)((CIcon*)vehicle)->GetTaskSource();
    u32 taskID;
    switch (src->mTask) {
    case 1:
        if (vehicle->mCivIndex == 0) taskID = 0x5d68776;
        else if (vehicle->mCivIndex == 1) taskID = 0x5d687f1;
        else taskID = (vehicle->mCivIndex == 2 ? 0 : 0x14) + 0x5d68802;
        break;
    case 2:  taskID = 0x5d68851; break;
    case 3:  taskID = 0x5d688bc; break;
    case 4:  taskID = 0x5d68bb2; break;
    case 9:
    case 10:
    case 11: taskID = 0x5d68c25; break;
    case 5:  taskID = 0x6032276; break;
    case 6:  taskID = 0x5d68c7e; break;
    case 7:  taskID = 0x5d68eed; break;
    case 8:  taskID = 0x5d68f22; break;
    default:
        ((CVehicleIcon_ce94*)data)->ClearTask(0);
        return;
    }
    ((CVehicleIcon_ce94*)data)->SetTask(taskID, mpPosseIconLayout, 0);
}

// @ 0x00ce9560
void Simulator::cCityDisplayStrategy::ResetPosses()
{
    int i;
    for (i = 0; i < 4; i++) {
        cSPUIPosse* p = mPosses[i];
        if (p != 0) {
            p->Refresh();
        }
    }
}

// @ 0x00ce9590
void Simulator::cCityDisplayStrategy::UpdateUI(int dummy)
{
    (void)dummy;
    void* civUI = mpGlobalCivUI;
    cTerrainCamera* cam = (cTerrainCamera*)SP::ActiveGameCamera();
    if (civUI == 0 || cam == 0) return;
    void* layout = ((cUILayeredObject_s0093_b6c0*)civUI)->GetBuffer();
    if (layout == 0) return;

    void* w = ((cSPUILayout*)layout)->FindWindowByID(0x4cab570, 1);
    if (w != 0) {
        void* c = ((void*(__thiscall*)(void*, u32))(*(void**)(*(char**)w + 0xc)))(w, 0x8ed27e7a);
        if (c != 0) {
            u32 v = ((u32(__thiscall*)(void*))(*(void**)(*(char**)c + 0x20)))(c);
            cam->mbFlag14 = (u8)(v >> 1) & 1;
        }
    }
    w = ((cSPUILayout*)layout)->FindWindowByID(0x4cab571, 1);
    if (w != 0) {
        void* c = ((void*(__thiscall*)(void*, u32))(*(void**)(*(char**)w + 0xc)))(w, 0x8ed27e7a);
        if (c != 0) {
            u32 v = ((u32(__thiscall*)(void*))(*(void**)(*(char**)c + 0x20)))(c);
            cam->mbFlag15 = (u8)(v >> 1) & 1;
        }
    }
    w = ((cSPUILayout*)layout)->FindWindowByID(0x4cab56f, 1);
    if (w != 0) {
        void* c = ((void*(__thiscall*)(void*, u32))(*(void**)(*(char**)w + 0xc)))(w, 0x8ed27e7a);
        if (c != 0) {
            u32 v = ((u32(__thiscall*)(void*))(*(void**)(*(char**)c + 0x20)))(c);
            cam->mbFlag17 = (u8)(v >> 1) & 1;
        }
    }
    w = ((cSPUILayout*)layout)->FindWindowByID(0x4cab56e, 1);
    if (w != 0) {
        void* c = ((void*(__thiscall*)(void*, u32))(*(void**)(*(char**)w + 0xc)))(w, 0x8ed27e7a);
        if (c != 0) {
            u32 v = ((u32(__thiscall*)(void*))(*(void**)(*(char**)c + 0x20)))(c);
            cam->mbFlag16 = (u8)(v >> 1) & 1;
        }
    }
}

// @ 0x00ce96b0
void Simulator::cCityDisplayStrategy::SetReticlesVisible(u8 visible)
{
    if (mpTargetingReticle != 0) {
        mpTargetingReticle->Stop((EA::Swarm::cIVisualEffect::tTransitionType)(visible != 0));
        EA::Swarm::cIVisualEffect* p = mpTargetingReticle;
        mpTargetingReticle = 0;
        if (p != 0) {
            p->Release();
        }
    }
    if (mpExtraReticle != 0) {
        mpExtraReticle->Stop((EA::Swarm::cIVisualEffect::tTransitionType)(visible != 0));
        EA::Swarm::cIVisualEffect* p = mpExtraReticle;
        mpExtraReticle = 0;
        if (p != 0) {
            p->Release();
        }
    }
    if (mpErrorReticle != 0) {
        mpErrorReticle->Stop((EA::Swarm::cIVisualEffect::tTransitionType)(visible != 0));
        EA::Swarm::cIVisualEffect* p = mpErrorReticle;
        mpErrorReticle = 0;
        if (p != 0) {
            p->Release();
        }
    }
    int i;
    for (i = 0; i < 3; i++) {
        unsigned int snd = mAudioIds[i];
        void* sys = GetSystemAT();
        if (sys != 0) {
            ((void(__thiscall*)(void*, u32))(*(void**)(*(char**)sys + 0x38)))(sys, 0x347536b);
            ((void(__thiscall*)(void*, u32, u32))(*(void**)(*(char**)sys + 0x40)))(sys, 0x3475385, snd);
            ((void(__thiscall*)(void*, u32, int))(*(void**)(*(char**)sys + 0x40)))(sys, 0x34753a0, 1);
            ((void(__thiscall*)(void*))(*(void**)(*(char**)sys + 0x58)))(sys);
        }
    }
}

// @ 0x00ce97e0
void Simulator::cCityDisplayStrategy::ShutdownAll()
{
    int i;
    ((cSPUILayout*)mpPosseIconLayout)->Shutdown(1);
    cSPUILayout* layout = mpPosseIconLayout;
    if (layout != 0) {
        mpPosseIconLayout = 0;
        layout->Release();
    }
    mpSelectionStreamers[0]->DestroyEffect();
    mpSelectionStreamers[1]->DestroyEffect();
    mpSelectionStreamers[2]->DestroyEffect();
    mpSelectionStreamers[3]->DestroyEffect();
    mpSelectionStreamers[4]->DestroyEffect();
    SetReticlesVisible(1);
    for (i = 0; i < 3; i++) {
        unsigned int snd = mAudioIds[i];
        if (snd != 0) {
            void* sys = GetSystemAT();
            if (sys != 0) {
                ((void(__thiscall*)(void*, unsigned int))(*(void**)(*(char**)sys + 0x2c)))(sys, snd);
            }
            mAudioIds[i] = 0;
        }
    }
}

// The parts of a vehicle that HandleMessage reads.
struct VehicleSpatial_s00ce9920 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual float* GetPosition();                    // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual bool GetIsSelected();                    // +0x50
};
struct Vehicle_s00ce9920 {
    char                     pad00[0x34];
    VehicleSpatial_s00ce9920 mSpatial;               // +0x34
    char                     pad38[0x508 - 0x38];
    S_s00bf_c5e0             mCombatant;             // +0x508
};
struct PosseMessage {
    char  pad00[8];
    void* mpWindow;                                  // +0x08, the posse or the item it is about
    int   pad0c;
    u32   mState;                                    // +0x10, 1 selected, 2 highlighted
};
struct TerrainCursor_s00ce9920 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4();
    virtual void vc8();
};
struct PosseNodeIterator {                           // eastl::rbtree_iterator
    typedef Simulator::VehiclePosseMap::Node Node;
    Node* mpNode;
    PosseNodeIterator(eastl::rbtree_node_base* node) : mpNode((Node*)node) {}
    Node* operator->() const { return mpNode; }
    PosseNodeIterator& operator++() { mpNode = (Node*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator!=(const PosseNodeIterator& x) const { return mpNode != x.mpNode; }
};

// @ 0x00ce9920
// The messages of the posse bars: an item was selected or highlighted, an item was double-clicked, a bar was entered.
bool Simulator::cCityDisplayStrategy::HandleMessage(int msgID, void* msg)
{
    // `this` is the EA::Messaging::IHandler subobject (see cCityDisplayStrategy::FromHandler)
    cCityDisplayStrategy* const self = FromHandler(this);
    PosseMessage* const message = (PosseMessage*)msg;
    switch (msgID) {
    case 0x3deb129: {
        void* const item = message->mpWindow;
        if (item) {
            bool found = false;
            for (int i = 0; i < 4 && !found; ++i) {
                VehiclePosseMap& vehicles = self->mVehiclePosseMaps[i];
                for (PosseNodeIterator it(vehicles.mAnchor.mpNodeLeft), end(&vehicles.mAnchor); it != end && !found; ++it) {
                    if (item == it->mValue.second) {
                        Vehicle_s00ce9920* const vehicle = (Vehicle_s00ce9920*)it->mValue.first;
                        const u32 state = message->mState;
                        found = true;
                        bool changed;
                        if (state & 1) {
                            changed = !vehicle->mSpatial.GetIsSelected();
                            ((cGameData_s00ca_3030*)vehicle)->FUN_00ca3350(true);
                        } else {
                            changed = vehicle->mSpatial.GetIsSelected();
                            ((cGameData_s00ca_3030*)vehicle)->FUN_00ca3350(false);
                        }
                        if (state & 2)
                            vehicle->mCombatant.SetIsHighlighting(true);
                        else
                            vehicle->mCombatant.SetIsHighlighting(false);
                        ((C_00c9e870*)vehicle)->Set(state);
                        ((TerrainCursor_s00ce9920*)SP_GetGameTerrainCursor())->v74();
                        ((TerrainCursor_s00ce9920*)SP_GetGameTerrainCursor())->vc8();
                        if (changed)
                            ((::cSPUIGlobalUICiv*)self->mpGlobalCivUI)->SyncStanceWithSelection(-1);
                        ((void (__thiscall*)(void*))&FUN_00cf74d0)(CivModeStrategy());
                    }
                }
            }
        }
        break;
    }
    case 0x3deb12a: {
        void* const item = message->mpWindow;
        if (item) {
            bool found = false;
            for (int i = 0; i < 4 && !found; ++i) {
                VehiclePosseMap& vehicles = self->mVehiclePosseMaps[i];
                for (PosseNodeIterator it(vehicles.mAnchor.mpNodeLeft), end(&vehicles.mAnchor); it != end; ++it) {
                    if (item == it->mValue.second) {
                        Vehicle_s00ce9920* const vehicle = (Vehicle_s00ce9920*)it->mValue.first;
                        found = true;
                        ((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->FUN_00b10260();
                        ((SubObject_b146a0*)SP::ActiveGameCamera())->FUN_00b146a0_s00b146a0(vehicle->mSpatial.GetPosition(), true, 1);
                        ((SP::cCivModeStrategy*)CivModeStrategy())->SetCameraTrackObject(0);
                    }
                }
            }
        }
        break;
    }
    case 0x61ed580: {
        void* const posse = message->mpWindow;
        if (posse) {
            for (int i = 0; i < 4; ++i) {
                if (self->mPosses[i]) {
                    if (posse == self->mPosses[i] && self->mPosses[i]->GetAudioCount() != self->mPosses[i]->ItemCount())
                        self->mPosses[i]->RefreshAlt();
                    else
                        self->mPosses[i]->Refresh();
                }
            }
        }
        break;
    }
    }
    return true;
}

// The slice's eastl::map vehicle lookup, rebuilt on this file's real map/node types.
struct VehicleRef_s00ce9b70 {
    void* mpObject;
    VehicleRef_s00ce9b70(void* p) : mpObject(p) { if (mpObject) ((IRefCounted*)mpObject)->AddRef(); }
    ~VehicleRef_s00ce9b70() { if (mpObject) ((IRefCounted*)mpObject)->Release(); }
};
struct NodeBase_s00ce9b70 {
    NodeBase_s00ce9b70* mpNodeRight;
    NodeBase_s00ce9b70* mpNodeLeft;
    NodeBase_s00ce9b70* mpNodeParent;
    char mColor;
};
struct Node_s00ce9b70 : NodeBase_s00ce9b70 {
    void* first;      // +0x10
    int   second;     // +0x14
};
struct Iterator_s00ce9b70 {
    Node_s00ce9b70* mpNode;
    explicit Iterator_s00ce9b70(NodeBase_s00ce9b70* p) : mpNode((Node_s00ce9b70*)p) {}
    Node_s00ce9b70* operator->() const { return mpNode; }
    bool operator==(const Iterator_s00ce9b70& x) const { return mpNode == x.mpNode; }
    bool operator!=(const Iterator_s00ce9b70& x) const { return mpNode != x.mpNode; }
};
struct VehicleMap_s00ce9b70 {
    int               mnCompare;
    NodeBase_s00ce9b70 mAnchor;      // +0x04
    int               mnSize;
    int               mnAllocator;
    Iterator_s00ce9b70 begin() { return Iterator_s00ce9b70(mAnchor.mpNodeLeft); }
    Iterator_s00ce9b70 end() { return Iterator_s00ce9b70(&mAnchor); }
    Iterator_s00ce9b70 lower_bound(const VehicleRef_s00ce9b70& key) {
        NodeBase_s00ce9b70* pCurrent = mAnchor.mpNodeParent;
        NodeBase_s00ce9b70* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!(((Node_s00ce9b70*)pCurrent)->first < key.mpObject)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else {
                pCurrent = pCurrent->mpNodeRight;
            }
        }
        return Iterator_s00ce9b70(pRangeEnd);
    }
    Iterator_s00ce9b70 find(const VehicleRef_s00ce9b70& key) {
        const Iterator_s00ce9b70 itLower(lower_bound(key));
        if (itLower == end() || key.mpObject < itLower->first)
            return end();
        return itLower;
    }
};

// @ 0x00ce9b70
void Simulator::cCityDisplayStrategy::SelectVehicle(void* vehicle, int bSetEnabled, int bEnabled)
{
    const u8 bSet = (u8)bSetEnabled;
    for (int i = 0; i < 4; ++i) {
        const Iterator_s00ce9b70 it = ((VehicleMap_s00ce9b70*)&mVehiclePosseMaps[i])->find(vehicle);
        if (it != ((VehicleMap_s00ce9b70*)&mVehiclePosseMaps[i])->end()) {
            const int nId = it->second;
            void* const pItem = ((::cSPUIPosse_s00e2_4700*)mPosses[i])->FindItem(nId);
            if (pItem) {
                if (bSet)
                    ((CIcon*)pItem)->SetEnabled((u8)bEnabled);
                SetVehicleTask((cGameData*)pItem, (cGameData*)vehicle);
                ((CityDisplayMenu_s00ce9b70*)this)->SetVehicleMenu(pItem, vehicle);
            }
            return;
        }
    }
}

// The vehicle parts this function reads: a spatial object at +0x34 that knows where it is.
struct Spatial_s00ce9c30 {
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
    virtual void* GetPosition();                     // +0x2c
};
struct Vehicle_s00ce9c30 {
    char pad00[0x34];
    Spatial_s00ce9c30 mSpatial;                      // +0x34
    char pad38[0xb1c - 0x38];
    int  mContinent;                                 // +0xb1c
    int  mCivIndex;                                  // +0xb20
};
struct PosseItem_s00ce9c30 {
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
    virtual void SetState(int state);                // +0xb8
};
struct VehicleIterator_s00ce9c30 {                   // eastl::rbtree_iterator
    Node_s00ce9b70* mpNode;
    VehicleIterator_s00ce9c30(NodeBase_s00ce9b70* node) : mpNode((Node_s00ce9b70*)node) {}
    Node_s00ce9b70* operator->() const { return mpNode; }
    VehicleIterator_s00ce9c30& operator++() { mpNode = (Node_s00ce9b70*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    bool operator!=(const VehicleIterator_s00ce9c30& x) const { return mpNode != x.mpNode; }
};

// @ 0x00ce9c30
void Simulator::cCityDisplayStrategy::RefreshVehicleIcons(cGameData* vehicle)
{
    Vehicle_s00ce9c30* const target = (Vehicle_s00ce9c30*)vehicle;
    const int civ = target->mCivIndex;
    if (mPosses[civ]) {
        for (VehicleIterator_s00ce9c30 it((NodeBase_s00ce9b70*)mVehiclePosseMaps[civ].mAnchor.mpNodeLeft), end((NodeBase_s00ce9b70*)&mVehiclePosseMaps[civ].mAnchor); it != end; ++it) {
            Vehicle_s00ce9c30* const other = (Vehicle_s00ce9c30*)it->first;
            const int id = it->second;
            PosseItem_s00ce9c30* const item = (PosseItem_s00ce9c30*)((::cSPUIPosse_s00e2_4700*)mPosses[civ])->FindItem(id);
            if (other && item && other->mContinent == target->mContinent) {
                cPlanetModel_s00ce_90c0* const planet = (cPlanetModel_s00ce_90c0*)SP::PlanetModel();
                if (planet) {
                    if (other->mContinent != 0
                        || ((SP::cPlanetModel_s00b8_7dc0*)planet)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)other->mSpatial.GetPosition()) == ((SP::cPlanetModel_s00b8_7dc0*)planet)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)target->mSpatial.GetPosition()))
                        item->SetState(2);
                }
            }
        }
    }
}

// @ 0x00ce9d30
void Simulator::cCityDisplayStrategy::UpdateVehicleContinent(cGameData* vehicle)
{
    cPlanetModel_s00ce_90c0* pm = (cPlanetModel_s00ce_90c0*)SP::PlanetModel();
    if (pm) {
    int nContinent = (int)((SP::cPlanetModel_s00b8_7dc0*)pm)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)vehicle);
    const u8 bWater = pm->mpContinentIsWater[nContinent];

    for (int i = 0; i < 4; ++i) {
        if (mPosses[i] == 0) continue;
        VehiclePosseMap::Node* node = (VehiclePosseMap::Node*)mVehiclePosseMaps[i].mAnchor.mpNodeLeft;
        while (node != (void*)&mVehiclePosseMaps[i].mAnchor) {
            cGameData* other = (cGameData*)node->mValue.first;
            void* item = ((::cSPUIPosse_s00e2_4700*)mPosses[i])->FindItem((int)(node->mValue.second));
            if (other != 0 && item != 0) {
                if (other->mContinent == 2 || other->mContinent == (int)(bWater ? 0 : 1)) {
                    if (other->mContinent == 2 || (int)((SP::cPlanetModel_s00b8_7dc0*)pm)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)((void*(__thiscall*)(void*))(*(void**)(*(char**)other + 0x2c)))((char*)other + 0x34)) == nContinent)
                        ((void(__thiscall*)(void*, int))(*(void**)(*(char**)item + 0xb8)))(item, 2);
                }
            }
            node = (VehiclePosseMap::Node*)RBTreeIncrement((RBNode*)node);
        }
    }
    }
}

struct EffectsWorldView {   // EA::Swarm::cIEffectsWorld, where retail has GetRenderer one slot earlier than the header
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetRenderer() const;                                                         // +0x20
};
struct TextureParticleRendererView {   // EA::Swarm::cIRenderer; that header has no names for its slots
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void GetElementOffsets(int format, unsigned char* offsets);                        // +0x10
    virtual void v14();
    virtual bool CreateTextureParticleSet(void* streamer, const EA::Swarm::cIRenderer::cDrawInfo& info, int* set);   // +0x18
    virtual void ReleaseTextureParticleSet(int set);                                           // +0x1c
    virtual void UpdateTextureParticlesBoundingBox(int set, const EA::Swarm::cBoundingBox& bounds, float size);      // +0x20
    virtual void SetTextureParticlesActive(int set, bool active);                              // +0x24
};
inline EA::Swarm::cBoundingBox::cBoundingBox(float minX, float minY, float minZ, float maxX, float maxY, float maxZ) { mMin.x = minX; mMin.y = minY; mMin.z = minZ; mMax.x = maxX; mMax.y = maxY; mMax.z = maxZ; }
inline EA::Swarm::cIRenderer::cDrawInfo::cDrawInfo()
    : mFormat(0), mDrawMode(0), mDrawFlags(0), mBuffer(0), mLayer(0), mSortOffset(0.0f), mResourceID2(~0ui64) {}

// Packs a colour as ARGB bytes.
static __forceinline unsigned int PackColor(const float& r, const float& g, const float& b, const float& a)
{
    unsigned char red = SseSaturate255ToByte(r);
    unsigned char green = SseSaturate255ToByte(g);
    unsigned char blue = SseSaturate255ToByte(b);
    unsigned char alpha = SseSaturate255ToByteInPlace(a);
    return ((((alpha << 8) | red) << 8 | green) << 8) | blue;
}

// @ 0x00ce9e20
void Simulator::cSelectionEffectStreamer::BuildEffectDesc(int type, int variant)
{
    TextureParticleRendererView* renderer = (TextureParticleRendererView*)((EffectsWorldView*)SP::EffectsManager()->DefaultWorld())->GetRenderer();
    mVariant = variant;
    EA::Swarm::cIRenderer::cDrawInfo info;
    if (type == 2)
        info.mResourceID = 0x784c7cc8;
    else if (variant == 0)
        info.mResourceID = 0xd21f4398;
    else
        info.mResourceID = 0x748de859;
    info.mFormat = 0;
    info.mDrawMode = type == 1;
    info.mDrawFlags = EA::Swarm::cIRenderer::kDrawFlagEmissive | EA::Swarm::cIRenderer::kDrawFlagNoFog;
    renderer->CreateTextureParticleSet(this, info, (int*)&mpEffect);
    renderer->GetElementOffsets(info.mFormat, &mbEffectFlag);
    EA::Swarm::cBoundingBox bounds(-2000.0f, -2000.0f, -2000.0f, 2000.0f, 2000.0f, 2000.0f);
    renderer->UpdateTextureParticlesBoundingBox((int)mpEffect, bounds, *FUN_00ca10a0());
    renderer->SetTextureParticlesActive((int)mpEffect, true);
    mColor = PackColor(1.0f, 0.95f, 0.6f, type != 1 ? 1.0f : 0.5f);
    mType = type;
}

// @ 0x00cea030
void* __fastcall FUN_00cea030(void* unused1, void* unused2, void** src)
{
    (void)unused1; (void)unused2;
    char* obj = (char*)operator new[](0x18, "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    char* base = obj + 0x10;
    if (base != 0) {
        void* p0 = src[0];
        ((void**)base)[0] = p0;
        if (p0 != 0) {
            ((IRefCounted*)p0)->AddRef();
        }
        void* p1 = src[1];
        ((void**)base)[1] = p1;
        if (p1 != 0) {
            ((IRefCounted*)p1)->AddRef();
        }
    }
    return obj;
}

// @ 0x00cea090
void Simulator::cCityDisplayStrategy::Init()
{
    void* obj = operator new[](0x18, "Simulator/PosseItemCivIcons", 0, 0, 0, 0);
    void* pNew;
    if (obj != 0) {
        pNew = new (obj) cSPUILayout;
    } else {
        pNew = 0;
    }
    cSPUILayout* old = mpPosseIconLayout;
    if (pNew != old) {
        if (pNew != 0) {
            ((IRefCounted*)pNew)->Release();
        }
        mpPosseIconLayout = (cSPUILayout*)pNew;
        if (old != 0) {
            old->Release();
        }
    }

    bool ok = mpPosseIconLayout->Init(L"PosseItemCivIcons", 0x40464100, true, 0x5b598fa);
    if (ok) {
        mpPosseIconLayout->SetVisibility(false);
    }

    mpSelectionStreamers[0]->BuildEffectDesc(0, 0);
    mpSelectionStreamers[1]->BuildEffectDesc(1, 0);
    mpSelectionStreamers[2]->BuildEffectDesc(2, 0);
    mpSelectionStreamers[3]->BuildEffectDesc(0, 1);
    mpSelectionStreamers[4]->BuildEffectDesc(1, 1);

    unsigned int* arr = mAudioIds;
    int n = 3;
    do {
        void* sys = GetSystemAT();
        unsigned int r;
        if (sys != 0) {
            typedef unsigned int (__thiscall* M)(void*);   // EA::Audio::ISystem::AllocateId, slot 9
            r = ((M)(*(void**)(*(char**)sys + 0x24)))(sys);
        } else {
            r = 0;
        }
        *arr = r;
        arr += 1;
    } while (--n);
}

extern const uint32_t kModeVisualEffectIds[12];
struct Vec3_00cea6f0 { float x, y, z; };
struct Quat_00cea6f0 { float x, y, z, w; };
struct Mat3_00cea6f0 { float m[9]; };
struct GroundCoverTransform { void Init(); };  // 0x00832dc0
struct XformMsg {
    uint16_t m_flags;
    uint16_t m_count;
    Vec3_00cea6f0 m_offset;
    float m_scale;
    Mat3_00cea6f0 m_rot;
    XformMsg();       // 0x00434040
    struct Inline {};
    __forceinline explicit XformMsg(Inline);
    __forceinline void Reset();
    void SetScale(float scale) {
        m_scale = scale;
        ++m_count;
    }
    void SetOffset(const Vec3_00cea6f0& p) {
        m_offset = p;
        m_flags |= 4;
        ++m_count;
    }
    void SetRotation(const Mat3_00cea6f0& r) {
        m_rot = r;
        m_flags |= 2;
        ++m_count;
    }
};
struct State_00cea6f0 {
    char pad[0x140];
    int mModeIdx;
};
struct CivMode_00cea6f0 {
};
struct Vec3;
struct cPlanetModel_s00b7_ea80 {
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* pos); // 0x00b7f190
};
struct EffectsMgr_00cea6f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateVisualEffect(uint32_t id, int a, void* out); // +0x2c
};
struct Effect_00cea6f0 {
    virtual void v00();
    virtual void v04();
    virtual void Start(int a);                // +0x08
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void SetTransform(XformMsg*); // +0x18
};
cSPVector3 GetCulturalTargetPosition(int kind, const cSPVector3& position); // 0x00bda200


extern const unsigned int kModeTargetingSoundIds[12][3];         // 0x01477e80 per-mode sounds of the targeting reticle
extern float g_identityRotation[9];                             // 0x0169c024
extern cSPVector3 g_noTranslation;                              // 0x0169c048
// Matrix33Template::Assign (0x0041cb40, in SPBlobShadow.cpp) with its body: retail's compiler saw it here, declined to
// expand it and still used what it changes (the reticle position stays in a register across the call).
struct ReticleRotation : rw::math::fpu::Matrix33Template<float, 0> {
    ReticleRotation& Assign(const rw::math::fpu::Matrix33Template<float, 0>& m)
    {
        xAxis = cSPVector3(m.xAxis);
        yAxis = cSPVector3(m.yAxis);
        zAxis = cSPVector3(m.zAxis);
        return *this;
    }
};
__forceinline XformMsg::XformMsg(Inline) : m_flags(0), m_count(0)
{
    m_offset.x = g_noTranslation.x;
    m_offset.y = g_noTranslation.y;
    m_offset.z = g_noTranslation.z;
    m_scale = 1.0f;
    ((ReticleRotation*)&m_rot)->Assign(*(rw::math::fpu::Matrix33Template<float, 0>*)g_identityRotation);
}
__forceinline void XformMsg::Reset()
{
    m_rot = *(Mat3_00cea6f0*)g_identityRotation;
    m_scale = 1.0f;
    m_offset = *(Vec3_00cea6f0*)&g_noTranslation;
    m_flags = 0;
    m_count = 0;
}
bool IsOnCulturalTarget(int kind, const cSPVector3& position);  // 0x00bda2f0
void RecordEvent2(unsigned int id, unsigned int state);         // 0x00435ed0
class cCellGrid { public: int CellFromDirection(float* dir); };   // 0x00b894a0
struct CivStub_s00bf_1780 { int FUN_00bf1780(int); };           // 0x00bf1780
struct SpaceTool_s0104_bdb0 { float Get02(); };                 // 0x0104bdb0

struct AudioCommands {   // EA::Audio::ISystem, the slots that build a command
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void BeginCommand(unsigned int command);                    // +0x38
    virtual void v3c();
    virtual void AddUint32(unsigned int name, unsigned int value);      // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void EndCommand();                                          // +0x58
};
static __forceinline void StopSound(unsigned int id)
{
    AudioCommands* audio = (AudioCommands*)GetSystemAT();
    if (audio) {
        audio->BeginCommand(0x347536b);
        audio->AddUint32(0x3475385, id);
        audio->AddUint32(0x34753a0, 1);
        audio->EndCommand();
    }
}
struct CursorView {   // SP::cGameViewManager
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual cSPVector3 GetCursorPosition(int flags);                    // +0x3c
};
struct CityWalls { char pad00[0x25c]; float mRadius; };
struct TargetCity {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual CityWalls* GetWalls();                                      // +0x6c
};

struct EffectRef {   // a counted pointer
    EA::Swarm::cIVisualEffect* mpObject;
    EA::Swarm::cIVisualEffect** ReleaseForOutput()
    {
        EA::Swarm::cIVisualEffect* old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
#define START_RETICLE(effect, id) \
    if (((EffectsMgr_00cea6f0*)SP::EffectsManager())->CreateVisualEffect(id, 0, ((EffectRef&)effect).ReleaseForOutput())) \
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0)
static __forceinline void StopReticle(EA::Swarm::cIVisualEffect*& effect)
{
    if (effect) {
        effect->Stop((EA::Swarm::cIVisualEffect::tTransitionType)0);
        EA::Swarm::cIVisualEffect* old = effect;
        effect = 0;
        if (old)
            old->Release();
    }
}

// @ 0x00cea1a0
void Simulator::cCityDisplayStrategy::Update()
{
    int mode = ((State_00cea6f0*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID())->mModeIdx;
    if (mode != -1) {
        if (!mpTargetingReticle) {
            START_RETICLE(mpTargetingReticle, kModeReticleEffectIds[mode]);
            START_RETICLE(mpExtraReticle, 0x78beeec5);
            if (kModeErrorReticleFlags[mode]) {
                START_RETICLE(mpErrorReticle, kModeErrorReticleFlags[mode]);
            }
            for (int i = 0; i < 3; ++i) {
                StopSound(mAudioIds[i]);
                if (kModeTargetingSoundIds[mode][i])
                    RecordEvent2(kModeTargetingSoundIds[mode][i], mAudioIds[i]);
            }
        }
        if (mpTargetingReticle) {
            cSPVector3 position = ((CursorView*)SP::GameViewManager())->GetCursorPosition(0);
            const cSPVector3& nowhere = (const cSPVector3&)g_vecDefault;
            if (position.x == nowhere.x && position.y == nowhere.y && position.z == nowhere.z) {
                mpTargetingReticle->SetIsHidden(true);
                mpExtraReticle->SetIsHidden(true);
                if (EA::Swarm::cIVisualEffect* errorReticle = mpErrorReticle)
                    errorReticle->SetIsHidden(true);
            } else {
                bool onTarget = IsOnCulturalTarget(mode, position);
                mpTargetingReticle->SetIsHidden(!onTarget);
                if (EA::Swarm::cIVisualEffect* errorReticle = mpErrorReticle)
                    errorReticle->SetIsHidden(!onTarget);
                mpExtraReticle->SetIsHidden(onTarget);

                position = GetCulturalTargetPosition(mode, position);
                XformMsg transform((XformMsg::Inline()));
                transform.Reset();
                transform.SetOffset(*(const Vec3_00cea6f0*)&position);
                {
                    Mat3_00cea6f0 rotation;
                    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation,
                        *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&position));
                    transform.SetRotation(rotation);
                }
                float area = ((SpaceTool_s0104_bdb0*)((CivStub_s00bf_1780*)SP::NounManager()->GetPlayerCivilization())->FUN_00bf1780(mode))->Get02();
                const float smallArea = area * 0.33f;
                float radius = smallArea;
                transform.SetScale(smallArea);
                ((Effect_00cea6f0*)mpExtraReticle)->SetTransform(&transform);
                if (EA::Swarm::cIVisualEffect* errorReticle = mpErrorReticle) {
                    transform.SetScale(area);
                    ((Effect_00cea6f0*)errorReticle)->SetTransform(&transform);
                } else {
                    TargetCity* city = (TargetCity*)((cCellGrid*)SP::PlanetModel())->CellFromDirection(&position.x);
                    if (!city)
                        city = (TargetCity*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30();
                    radius = city ? city->GetWalls()->mRadius : area;
                }
                transform.SetScale(radius);
                ((Effect_00cea6f0*)mpTargetingReticle)->SetTransform(&transform);
            }
        }
    } else {
        StopReticle(mpTargetingReticle);
        StopReticle(mpExtraReticle);
        StopReticle(mpErrorReticle);
        for (int i = 0; i < 3; ++i)
            StopSound(mAudioIds[i]);
    }
}

// @ 0x00cea6f0
void Simulator::cCityDisplayStrategy::PlayModeEffect(void* a)
{
    State_00cea6f0* st = ((State_00cea6f0*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetWebpageID());
    int idx = st->mModeIdx;
    if (idx == -1) return;
    if (kModeVisualEffectIds[idx] == 0) return;

    cSPVector3 pos = GetCulturalTargetPosition(idx, *(const cSPVector3*)a);
    Effect_00cea6f0* pEffect;
    if (!((EffectsMgr_00cea6f0*)SP::EffectsManager())->CreateVisualEffect(kModeVisualEffectIds[st->mModeIdx], 0, &pEffect))
        return;

    XformMsg xform;
    ((GroundCoverTransform*)&xform)->Init();
    xform.SetOffset(*(const Vec3_00cea6f0*)&pos);
    Mat3_00cea6f0 rot;
    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rot,
        *((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&pos));
    xform.SetRotation(rot);
    pEffect->SetTransform(&xform);
    pEffect->Start(0);
}

#include "EA/UTFWin/CustomWinProc.h"

struct Quat_b137d0 { float x, y, z; };
struct cTerrainCameraController_b137d0 { Quat_b137d0 GetOrientationDirA(); };
struct Vec3_s00e0_c490 { float x, y, z; };
struct MinimapView_s00e0_c490 { bool SetAxes(const Vec3_s00e0_c490*, const Vec3_s00e0_c490*); };
struct cSPUIGlobalUICiv_s00e0_43c0 { void SetProgress(float, int); };
namespace mig_cf_8e20 { double PlayerCityCountRatio(); }
// @ 0x00cea970
void Simulator::cCityDisplayStrategy::RefreshCivUI(void* context)
{
    void* cam = SP::ActiveGameCamera();
    if (cam) if (void* minimap = mpMiniMapWin) {
        ((MinimapView_s00e0_c490*)minimap)->SetAxes(
            (const Vec3_s00e0_c490*)((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10200(),
            (const Vec3_s00e0_c490*)&((cTerrainCameraController_b137d0*)cam)->GetOrientationDirA());
    }
    SP::cCivilization* civ = (SP::cCivilization*)SP::NounManager()->GetPlayerCivilization();
    Update();
    if (mpGlobalCivUI && civ) {
        int wealth = SseFloorToInt(civ->mWealth);
        cSPUIGlobalUICiv_s00e0_43c0* global = (cSPUIGlobalUICiv_s00e0_43c0*)mpGlobalCivUI;
        global->SetProgress((float)((double (__fastcall*)(void*))mig_cf_8e20::PlayerCityCountRatio)(CivModeStrategy()), wealth);
    }

    for (int i = 0; i < 4; ++i) {
        if (mPosses[i]) {
            eastl::rbtree_node_base* end = &mVehiclePosseMaps[i].mAnchor;
            VehiclePosseMap::Node* node = (VehiclePosseMap::Node*)end->mpNodeLeft;
            while (node != (void*)end) {
                int id = (int)node->mValue.second;
                Vehicle_s00ce9920* vehicle = (Vehicle_s00ce9920*)node->mValue.first;
                void* item = ((::cSPUIPosse_s00e2_4700*)mPosses[i])->FindItem(id);
                if (vehicle && item) {
                    typedef void (__thiscall *SetValue)(void*, int, float, int, int);
                    ((SetValue)(*(void***)item)[0x80 / 4])(item, 0x3d99162, ((SP::cCombatant*)&vehicle->mCombatant)->GetHealthPointPercent() * 100.0f, 1, 0);
                }
                node = (VehiclePosseMap::Node*)RBTreeIncrement((RBNode*)node);
            }
        }
    }
    ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::OnAdd((EA::UTFWin::IWindow*)context);
}

// @ 0x00ceaac0
void* Simulator::VehiclePosseMap::RemoveVehicle(void* out, Node* node)
{
    mnSize -= 1;
    void* volatile next = RBTreeIncrement((RBNode*)node);
    eastl::RBTreeErase(node, &mAnchor);
    void* p0 = node->mValue.second;
    if (p0 != 0) {
        ((IRefCounted*)p0)->Release();
    }
    void* p1 = node->mValue.first;
    if (p1 != 0) {
        ((IRefCounted*)p1)->Release();
    }
    operator delete[](node);
    void** result = *(void** volatile*)&out;
    *result = next;
    return result;
}

// @ 0x00ceab20
int Simulator::VehiclePosseMap::EraseKey(void* key)
{
    Find(&key, key);
    if (key != &mAnchor) {
        Node* n = (Node*)key;
        RemoveVehicle(&key, n);
        return 1;
    }
    return 0;
}

// @ 0x00ceac50
void Simulator::cCityDisplayStrategy::Dtor()
{
    mpVtbl = (void*)g_1477fa8;
    mpIHandlerVtbl = (void*)g_1477fa0;
    _ReadWriteBarrier();

    if (mAutoHandler.mpServer != 0) {
        EA::Messaging::Server* h = mAutoHandler.mpServer;
        int a1 = mAutoHandler.mnPriority;
        unsigned int a2 = mAutoHandler.mnIdArrayCount;
        unsigned int* a3 = mAutoHandler.mpIdArray;
        EA::Messaging::IHandler* a4 = mAutoHandler.mpHandler;
        mAutoHandler.mpServer = 0;
        EA::Messaging::RemoveHandler(h, a4, a3, a2, a1);
    }

    if (mpGlobalCivUI != 0) {
        mpGlobalCivUI->Shutdown();
        cSPUIGlobalUICiv* p = mpGlobalCivUI;
        if (p != 0) {
            // Kept as a byte offset: +0x68 of the civ UI is the IUnknown32-style base subobject whose Release (slot 1)
            // retail calls, but cSPUIGlobalUICiv has no member there yet; naming a member moved unmatched_check's
            // member-offset comparison, so the offset stays until that class is laid out.
            char* sub = (char*)p + 0x68;
            mpGlobalCivUI = 0;
            typedef void(__thiscall* M2)(void*);
            ((M2)(*(void**)(*(char**)sub + 8)))(sub);
        }
    }

    cSPUIPosse** posses = mPosses;
    char* maps = (char*)mVehiclePosseMaps + 4;
    int n = 4;
    do {
        if (*posses != 0) {
            void* p = *posses;
            typedef void(__thiscall* M)(void*);
            ((M)(*(void**)(*(char**)p + 0x88)))(p);
            p = *posses;
            if (p != 0) {
                *posses = 0;
                ((IRefCounted*)p)->Release();
            }
        }
        ((VehiclePosseMap*)(maps - 4))->Destroy(*(void**)(maps + 8));
        *(void**)(maps) = maps;
        *(void**)(maps + 4) = maps;
        *(int*)(maps + 8) = 0;
        *(uint8_t*)(maps + 0xc) = 0;
        *(int*)(maps + 0x10) = 0;
        posses++;
        maps += 0x1c;
    } while (--n);

    if (gActiveCityDisplayStrategy == this) gActiveCityDisplayStrategy = 0;

    if (mpSelectionStreamers[0] != 0) {
        void* p = mpSelectionStreamers[0];
        typedef void(__thiscall* M)(void*, int);
        ((M)(*(void**)(*(char**)p + 4)))(p, 1);
    }
    if (mpSelectionStreamers[1] != 0) {
        void* p = mpSelectionStreamers[1];
        typedef void(__thiscall* M)(void*, int);
        ((M)(*(void**)(*(char**)p + 4)))(p, 1);
    }
    if (mpSelectionStreamers[2] != 0) {
        void* p = mpSelectionStreamers[2];
        typedef void(__thiscall* M)(void*, int);
        ((M)(*(void**)(*(char**)p + 4)))(p, 1);
    }
    if (mpSelectionStreamers[3] != 0) {
        void* p = mpSelectionStreamers[3];
        typedef void(__thiscall* M)(void*, int);
        ((M)(*(void**)(*(char**)p + 4)))(p, 1);
    }
    if (mpSelectionStreamers[4] != 0) {
        void* p = mpSelectionStreamers[4];
        typedef void(__thiscall* M)(void*, int);
        ((M)(*(void**)(*(char**)p + 4)))(p, 1);
    }
    if (mpExtraReticle != 0) {
        mpExtraReticle->Release();
    }
    if (mpErrorReticle != 0) {
        mpErrorReticle->Release();
    }
    if (mpTargetingReticle != 0) {
        mpTargetingReticle->Release();
    }
    if (mpMiniMapWin != 0) {
        mpMiniMapWin->Release();
    }
    if (mpPosseIconLayout != 0) {
        mpPosseIconLayout->Release();
    }

    int k = 4;
    VehiclePosseMap* e = mVehiclePosseMaps + k;
    while (--k >= 0) {
        e--;
        e->Destroy(e->mAnchor.mpNodeParent);
    }

    cSPUIPosse** v = mPosses + 4;
    int m = 3;
    do {
        v--;
        if (*v != 0) {
            void* p = *v;
            ((IRefCounted*)p)->Release();
        }
    } while (--m >= 0);

    if (mpGlobalCivUI != 0) {
        mpGlobalCivUI->mListener.Release();
    }

    if (mAutoHandler.mpServer != 0) {
        EA::Messaging::Server* h = mAutoHandler.mpServer;
        int a1 = mAutoHandler.mnPriority;
        unsigned int a2 = mAutoHandler.mnIdArrayCount;
        unsigned int* a3 = mAutoHandler.mpIdArray;
        EA::Messaging::IHandler* a4 = mAutoHandler.mpHandler;
        mAutoHandler.mpServer = 0;
        EA::Messaging::RemoveHandler(h, a4, a3, a2, a1);
    }

    mpIHandlerVtbl = (void*)g_13eb394;
    ((TimerOwner*)this)->Dtor();
}

// @ 0x00ceae70
void Simulator::cCityDisplayStrategy::CheckVehiclePosse(void* other)
{
    (void)other;
    void* gm = (void*)0x1654c04;
    if (((void* (*)())0xb5b800)() != gm) return;
    char* o = (char*)other;
    typedef char(__thiscall* IsX)(void*);
    char al = ((IsX)(*(void**)(*(char**)(o + 0x34) + 0x58)))(o + 0x34);
    int idx = *(int*)(o + 0xb20);
    if (mPosses[idx] == 0) return;
    if (!al) return;
    (void)idx;
}

struct cSPTransform_s00f347e0 {
    char data[0x38];
    cSPTransform_s00f347e0(const cSPTransform_s00f347e0& other);
    cSPTransform_s00f347e0& operator=(const cSPTransform_s00f347e0& other) { ((cSPTransform*)this)->operator=(*(const cSPTransform*)&other); return *this; }
};
extern "C" cSPTransform_s00f347e0* __cdecl FUN_00f33a80(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* result) throw(...);
namespace SP { cSPTransform_s00f347e0* vect_copy(cSPTransform_s00f347e0* first, cSPTransform_s00f347e0* last, cSPTransform_s00f347e0* result); }
struct FixedAlloc_00ceaf70 {
    int mPad;
    cSPTransform_s00f347e0* mpPoolBegin;
    void* allocate(uint n) {
        return operator new[](n, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void deallocate(void* p, uint) {
        if (p != mpPoolBegin)
            operator delete[](p);
    }
};
struct FixedVecBase_00ceaf70 {
    cSPTransform_s00f347e0* mpBegin;
    cSPTransform_s00f347e0* mpEnd;
    cSPTransform_s00f347e0* mpCapacity;
    FixedAlloc_00ceaf70 mAllocator;
    uint GetNewCapacity(uint cur) { return (cur > 0) ? (2 * cur) : 1; }
    cSPTransform_s00f347e0* DoAllocate(uint n) {
        return n ? (cSPTransform_s00f347e0*)mAllocator.allocate(n * sizeof(cSPTransform_s00f347e0)) : 0;
    }
    void DoFree(cSPTransform_s00f347e0* p, uint n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(cSPTransform_s00f347e0));
    }
};
struct FixedVec_00ceaf70 : public FixedVecBase_00ceaf70 {
    void DoInsertValue(cSPTransform_s00f347e0* position, const cSPTransform_s00f347e0& value);
};

// @ 0x00ceaf70
void FixedVec_00ceaf70::DoInsertValue(cSPTransform_s00f347e0* position, const cSPTransform_s00f347e0& value)
{
    cSPTransform_s00f347e0* e = mpEnd;
    if (e != mpCapacity) {
        const cSPTransform_s00f347e0* pValue = &value;
        if ((pValue >= position) && (pValue < e))
            ++pValue;
        new ((void*)e) cSPTransform_s00f347e0(*(e - 1));
        FUN_00f33a80(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
        return;
    }
    int n = static_cast<int>(e - mpBegin);
    int cap = n ? n * 2 : 1;
    cSPTransform_s00f347e0* nb = DoAllocate(cap);
    cSPTransform_s00f347e0* ob = mpBegin;
    cSPTransform_s00f347e0* np = SP::vect_copy(ob, position, nb);
    new ((void*)np) cSPTransform_s00f347e0(value);
    cSPTransform_s00f347e0* oe = mpEnd;
    cSPTransform_s00f347e0* ne = SP::vect_copy(position, oe, np + 1);
    DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
    mpBegin = nb;
    mpEnd = ne;
    mpCapacity = nb + cap;
}

// @ 0x00ceb090
Simulator::cCityDisplayStrategy* Simulator::cCityDisplayStrategy::Ctor(Simulator::cCivModeStrategy* a)
{
    ((TimerOwner*)this)->Ctor();
    void* volatile* ih = &mpIHandlerVtbl;
    *ih = (void*)g_13eb394;
    mpVtbl = (void*)g_1477fa8;
    mpIHandlerVtbl = (void*)g_1477fa0;
    mbGodModeActive = 0;
    mGodModeVehiclePurpose = 0;
    mGodModeVehicleLocomotion = 0;
    mGodModeCiv = (unsigned int)-1;
    mAutoHandler.mpServer = 0;
    mAutoHandler.mpHandler = 0;
    mAutoHandler.mpIdArray = 0;
    mAutoHandler.mnIdArrayCount = 0;
    mAutoHandler.mnPriority = 0;
    Simulator::cCivModeStrategy** pm = &mpMode;
    *pm = a;
    mpGlobalCivUI = 0;
    mDebugAIPage = 0;
    mPosses[0] = 0;
    mPosses[1] = 0;
    mPosses[2] = 0;
    mPosses[3] = 0;

    VehiclePosseMap* pMap = mVehiclePosseMaps;
    int n = 3;
    do {
        { struct Z4 { int a; }; Z4 z = Z4(); *(Z4*)&pMap->mAnchor.mColor = z; }
        pMap->mAnchor.mpNodeRight = &pMap->mAnchor;
        pMap->mAnchor.mpNodeLeft = &pMap->mAnchor;
        pMap->mAnchor.mpNodeParent = 0;
        pMap->mAnchor.mColor = 0;
        pMap->mnSize = 0;
        pMap++;
    } while (--n >= 0);

    mpPosseIconLayout = 0;
    mpMiniMapWin = 0;
    mpTargetingReticle = 0;
    mpErrorReticle = 0;
    mpExtraReticle = 0;
    for (int i = 0; i < 5; ++i)
        if (i != 2) mpSelectionStreamers[i] = 0;

    void* ms = SP::MessageServer();
    EA::Messaging::IHandler* handler = (EA::Messaging::IHandler*)&mpIHandlerVtbl;
    mAutoHandler.mpServer = (EA::Messaging::Server*)ms;
    mAutoHandler.mpHandler = handler;
    mAutoHandler.mpIdArray = gHandledMessageIds;
    mAutoHandler.mnIdArrayCount = 3;
    mAutoHandler.mnPriority = 0;
    if (ms != 0 && handler != 0) {
        // Kept as a byte-stepped walk over gHandledMessageIds: indexing the array changed the loop's offsets that
        // unmatched_check compares with retail (it walks by 4 up to 0xc), so the walk keeps retail's shape.
        unsigned int off = 0;
        do {
            unsigned int id = *(unsigned int*)((char*)gHandledMessageIds + off);
            typedef void(__thiscall* Sub)(void*, void*, unsigned int);
            ((Sub)(*(void**)(*(char**)ms + 0x24)))(ms, handler, id);
            off += 4;
        } while (off < 0xc);
    }

    float c = g_146138c;
    gActiveCityDisplayStrategy = this;
    ((SP::cSPUIEventLog*)SP::EventLog())->SetPosition(0.0f, c);

    cSelectionEffectStreamer* o0 = (Simulator::cSelectionEffectStreamer*)operator new[](0x18, "Simulator/cSelectionEffectStreamer", 0, 0, 0, 0);
    mpSelectionStreamers[0] = o0 ? (o0->mpVtbl = (void*)g_1477e30, o0) : 0;
    cSelectionEffectStreamer* o1 = (Simulator::cSelectionEffectStreamer*)operator new[](0x18, "Simulator/cSelectionEffectStreamer", 0, 0, 0, 0);
    mpSelectionStreamers[1] = o1 ? (o1->mpVtbl = (void*)g_1477e30, o1) : 0;
    cSelectionEffectStreamer* o2 = (Simulator::cSelectionEffectStreamer*)operator new[](0x18, "Simulator/cSelectionEffectStreamer", 0, 0, 0, 0);
    mpSelectionStreamers[2] = o2 ? (o2->mpVtbl = (void*)g_1477e30, o2) : 0;
    cSelectionEffectStreamer* o3 = (Simulator::cSelectionEffectStreamer*)operator new[](0x18, "Simulator/cSelectionEffectStreamer", 0, 0, 0, 0);
    mpSelectionStreamers[3] = o3 ? (o3->mpVtbl = (void*)g_1477e30, o3) : 0;
    cSelectionEffectStreamer* o4 = (Simulator::cSelectionEffectStreamer*)operator new[](0x18, "Simulator/cSelectionEffectStreamer", 0, 0, 0, 0);
    mpSelectionStreamers[4] = o4 ? (o4->mpVtbl = (void*)g_1477e30, o4) : 0;

    mAudioIds[0] = 0;
    mAudioIds[1] = 0;
    mAudioIds[2] = 0;
    return this;
}

// The header's VehiclePosseMap has the retail anchor/node layout but does not declare the two
// out-of-line tree operations these functions call (0x00ceb2b0 find-or-insert, 0x00ceab60 insert).
struct VehiclePosseMap_s00ceb2b0 : Simulator::VehiclePosseMap {
    typedef Simulator::VehiclePosseMap::Node Node;
    typedef EA::AutoRefCount<IRefCounted> Key;
    struct ValueType {
        Key first;
        int second;
        ValueType(const Key& a, const int& b) : first(a), second(b) {}
    };
    struct Iter {
        Node* n;
        Iter(Node* p) : n(p) {}
        Iter(const Iter& o) : n(o.n) {}
        ValueType* operator->() const { return (ValueType*)&n->mValue; }
        bool operator==(const Iter& x) const { return n == x.n; }
    };
    struct TT { char c; TT(bool b) : c((char)b) {} };

    Iter Insert(Iter pos, const ValueType& v, TT tag);                           // 0x00ceab60
    int& FindOrInsert(const EA::AutoRefCount<IRefCounted>& key);  // 0x00ceb2b0
    void** FindOrInsert(void* key);                                              // 0x00ceb2b0, the void* ABI callers use

    static const Key& KeyOf(const Node* pNode) { return *(const Key*)&pNode->mValue; }
    static bool IsLess(const Key& a, const Key& b) { return a.mpObject < b.mpObject; }
    Iter end() { return Iter((Node*)&mAnchor); }
    __forceinline Iter lower_bound(const Key& key) {
        Node* pCurrent = (Node*)mAnchor.mpNodeParent;
        Node* pRangeEnd = (Node*)&mAnchor;
        while (pCurrent) {
            if (!IsLess(KeyOf(pCurrent), key)) {
                pRangeEnd = pCurrent;
                pCurrent = (Node*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (Node*)pCurrent->mpNodeRight;
            }
        }
        return Iter(pRangeEnd);
    }
    __forceinline Iter insert(Iter pos, const ValueType& v) {
        return Insert(pos, v, TT(false));
    }
};
struct cSPUIPosseItemCiv { void* ctor(int pNoun); };  // 0x00e25950
struct Vec3;
struct CStub_s00c9_ef20 { float* FUN_00c9f650(Vec3& out); };
struct CStub_s00ceb430 { float* GetColor(float* pOut) { return ((CStub_s00c9_ef20*)this)->FUN_00c9f650(*(Vec3*)pOut); } };  // 0x00c9f650

extern "C" void* GetImageFromLayout_008061c0(cSPUILayout* layout, int id) throw(...);  // 0x008061c0
extern "C" char g_1476a7c[];                 // 0x01476a7c "UI/PosseItem"
namespace EA { namespace UTFWinControls { class IWinText; } }
// retail keeps this operator= out of line (0x00b5f950)
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);
struct EntryIter {
    void* p;
    EntryIter(void* q) : p(q) {}
    EntryIter(const EntryIter& o) : p(o.p) {}
};
struct EntryMap { EntryIter Find(const unsigned int& key); };  // 0x00e5c780
struct MinimapIconData {
    u32 color;
    float x, y, z;
    u32 flags;
    EA::AutoRefCount<IRefCounted> object;
    float timeout;
    u32 animState;
    u32 imageID;
    MinimapIconData() : color(0), x(0.0f), y(0.0f), z(g_13eb1bc), flags(0), timeout(0.0f), animState(0), imageID(0) {}
};
static __forceinline EntryIter FindVehicle(EntryMap& map, void* noun)
{
    void* key = noun;
    ((IRefCounted*)noun)->AddRef();
    EntryIter it = map.Find((const unsigned int&)key);
    ((IRefCounted*)noun)->Release();
    return it;
}
struct MinimapIconPos { float x, y, z; };
static __forceinline u32 PackIconColor(const float* rgb)
{
    int b = SseTruncToInt(rgb[2] * 255.0f);
    int g = SseTruncToInt(rgb[1] * 255.0f);
    int r = SseTruncToInt(rgb[0] * 255.0f);
    return ((((0xffffff00 | r) << 8) | (u8)g) << 8) | (u8)b;
}

// @ 0x00ceb2b0
int& VehiclePosseMap_s00ceb2b0::FindOrInsert(const EA::AutoRefCount<IRefCounted>& key)
{
    Iter it(lower_bound(key));
    if (it.n == end().n || IsLess(key, it->first))
        it = insert(it, ValueType(key, 0));
    return it->second;
}

// @ 0x00ceb430
void Simulator::cCityDisplayStrategy::NoteVehicleAdded(void* pNoun)
{
    typedef u8    (__thiscall* ByteFn)(void*);
    typedef void* (__thiscall* PtrFn)(void*);
    typedef void* (__thiscall* PtrArgFn)(void*, u32);
    typedef void  (__thiscall* ArgFn)(void*, void*);
    typedef void  (__thiscall* Arg2Fn)(void*, void*, int);
    typedef void  (__thiscall* IntFn)(void*, int);
    typedef EA::AutoRefCount<IRefCounted> Key;

    char* noun = (char*)pNoun;
    u8 bFlag = ((ByteFn)(*(void***)(noun + 0x34))[0x58 / 4])(noun + 0x34);
    u32 idx = *(u32*)(noun + 0xb20);
    if (idx == 4) idx = 0;
    if (mPosses[idx] != 0 && bFlag) {
        if (FindVehicle((EntryMap&)mVehiclePosseMaps[idx], noun).p == &mVehiclePosseMaps[idx].mAnchor) {
            void* pMem = AllocAligned(0x14c, 4, g_1476a7c,
                                      (EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
            void* pItem = pMem ? ((cSPUIPosseItemCiv*)pMem)->ctor((int)((PtrArgFn)(*(void***)noun)[0xc / 4])(noun, 0xee3f516e)) : 0;
            void* pPosse = mPosses[idx];
            ((ArgFn)(*(void***)pPosse)[0xa4 / 4])(pPosse, pItem);
            int type = 0;
            u32 id;
            switch (*(int*)(noun + 0xb1c)) {
            case 1:
                type = 1;
                id = 0x5d6943e;
                break;
            case 2:
                type = 2;
                id = 0x5d69467;
                break;
            default:
                id = 0x5d693e7;
                break;
            }
            cSPUILayout* pLayout = mpPosseIconLayout;
            void* pImage = GetImageFromLayout_008061c0(pLayout, (int)id);
            ((Arg2Fn)(*(void***)pItem)[0x94 / 4])(pItem, pImage, 0);
            ((IntFn)(*(void***)pItem)[0x88 / 4])(pItem, type);
            {
                Key key((IRefCounted*)noun);
                (EA::AutoRefCount<EA::UTFWinControls::IWinText>&)((VehiclePosseMap_s00ceb2b0&)mVehiclePosseMaps[idx]).FindOrInsert(key) =
                    (EA::UTFWinControls::IWinText*)((PtrFn)(*(void***)pItem)[0xc4 / 4])(pItem);
            }
            GodModeUpdateReticles();
        }
    }
    if (mpMiniMapWin != 0) {
        RemoveMinimapIcon(mpMiniMapWin, noun);
        MinimapIconData icon;
        icon.flags = 0x100;
        float rgb[3];
        ((CStub_s00ceb430*)noun)->GetColor(rgb);
        icon.color = PackIconColor(rgb);
        *(MinimapIconPos*)&icon.x = *(MinimapIconPos*)((PtrFn)(*(void***)(noun + 0x34))[0x2c / 4])(noun + 0x34);
        icon.object = (IRefCounted*)noun;
        if (bFlag) icon.flags |= 8;
        AddMinimapIcon(mpMiniMapWin, noun, &icon);
    }
}

// @ 0x00ceb350
Elem* ElemVector::push_back()
{
    Elem* pElem = m_End;
    if (pElem < m_Capacity) {
        m_End = pElem + 1;
        if (pElem) {
            pElem->m_Flags = 0;
            pElem->m_Id = 0;
            pElem->m_X = g_ElemX;
            pElem->m_Y = g_ElemY;
            pElem->m_Z = g_ElemZ;
            pElem->m_Scale = g_ElemScale;
            // The original returns what the basis copy leaves in eax, i.e. the address of
            // the copied block (element + 0x14), not the element itself; no caller of this
            // function in the image looks at the result.
            pElem = reinterpret_cast<Elem*>(&(pElem->m_Basis = g_DefaultBasis));
        }
    } else {
        Elem value;
        pElem = Insert(m_End, &value);
    }
    return pElem;
}

struct __declspec(align(4)) BillboardTransforms {   // eastl::fixed_vector<cSPTransform, 64>
    cSPTransform* mpBegin;
    cSPTransform* mpEnd;
    cSPTransform* mpCapacity;
    int mAllocator;
    cSPTransform* mpPoolBegin;
    int mPad14;
    uint32_t mBuffer[64 * sizeof(cSPTransform) / 4];
    BillboardTransforms()
    {
        mpPoolBegin = (cSPTransform*)&mBuffer[0];
        mpBegin = mpEnd = (cSPTransform*)&mBuffer[0];
        mpCapacity = (cSPTransform*)&mBuffer[64 * sizeof(cSPTransform) / 4];
    }
    ~BillboardTransforms() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    void push_back() { ((ElemVector*)this)->push_back(); }
    cSPTransform& back() { return *(mpEnd - 1); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};
struct __declspec(align(4)) BillboardObjects {   // counted objects, an ObjectVec with room for 64 in place
    cSpatialObject** mpBegin;
    cSpatialObject** mpEnd;
    cSpatialObject** mpCapacity;
    int mPad0c;
    int mPad10;
    int mCount14;
    cSpatialObject* mBuffer[64];
    BillboardObjects() { mCount14 = 0; mpBegin = &mBuffer[0]; mpEnd = mpBegin; mpCapacity = mpBegin + 64; }
    ~BillboardObjects()
    {
        cSpatialObject** const last = mpEnd;
        for (cSpatialObject** p = mpBegin; p < last; ++p)
            if (*p)
                (*p)->Release();
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    cSpatialObject** begin() { return mpBegin; }
    cSpatialObject** end() { return mpEnd; }
};

namespace BillboardMath {
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return cSPVector3(r.x, r.y, r.z);
}
inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return cSPVector3(r.x, r.y, r.z);
}
inline cSPVector3 Minus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Plus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline float DotFromZ(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
inline cSPVector3 Cross(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
// the part of `v` at right angles to the unit vector `n`
inline cSPVector3 Rejected(const cSPVector3& v, const cSPVector3& n) { return Difference(v, Scaled(n, DotFromZ(v, n))); }
__forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    const float z = v.z, y = v.y, x = v.x;
    const float s = 1.0f / sqrtf(z * z + (y * y + x * x) + 1e-8f);
    Vector3 r;
    r.x = x * s;
    r.y = y * s;
    r.z = z * s;
    return cSPVector3(r.x, r.y, r.z);
}
// cSPTransform's setters; written as members of the header they stay calls here
__forceinline void SetRotation(cSPTransform& t, const cSPMatrix3& r) { t.mRotation = r; t.mFlags |= cSPTransform::kHasRotation; t.mModificationCount++; }
__forceinline void SetTranslation(cSPTransform& t, const cSPVector3& p) { t.mTranslation = p; t.mFlags |= cSPTransform::kHasTranslation; t.mModificationCount++; }
__forceinline void SetScale(cSPTransform& t, float s) { t.mScale = s; t.mModificationCount++; }
// SP::Matrix3FromFacingAndUp as the function it is to its callers: it returns the matrix
typedef cSPMatrix3 (__cdecl *FacingAndUpFn)(const Vector3& facing, const Vector3& up);
inline cSPMatrix3 FacingAndUp(const cSPVector3& facing, const cSPVector3& up)
{
    return ((FacingAndUpFn)&SP::Matrix3FromFacingAndUp)(facing, up);
}
// rotates and scales a direction by the transform
__forceinline void TransformAxis(const cSPTransform& t, float& x, float& y, float& z)
{
    if (t.mFlags & cSPTransform::kHasRotation) {
        const float* m = &t.mRotation.xAxis.x;
        const cSPVector3 r(m[0] * x + m[3] * y + m[6] * z, m[1] * x + m[4] * y + m[7] * z, m[2] * x + m[5] * y + m[8] * z);
        x = r.x;
        y = r.y;
        z = r.z;
    }
    x *= t.mScale;
    y *= t.mScale;
    z *= t.mScale;
}
__forceinline uint32_t PackQuadColor(const float& r, const float& g, const float& b, const float& a)
{
    unsigned char red = SseSaturate255ToByteInPlace(r);
    unsigned char green = SseSaturate255ToByteInPlace(g);
    unsigned char blue = SseSaturate255ToByteInPlace(b);
    unsigned char alpha = SseSaturate255ToByteInPlace(a);
    return (((alpha << 8 | red) << 8 | green) << 8) | blue;
}
}  // namespace BillboardMath
struct BillboardTexCoord { float u, v; BillboardTexCoord(float pu, float pv) : u(pu), v(pv) {} };
// SP::normalized_safe with its body in view, as retail had it: c2 then knows which registers the call leaves alone
__declspec(noinline) inline cSPVector3 UnitVector_00449c20(const cSPVector3& v)   // 0x00449c20
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}

// @ 0x00ceb710
void cBillboardRenderer::Render(IVertexSink* sink)
{
    using namespace BillboardMath;
    GameState* gs = (GameState*)SP::TribeRelationshipManager();
    if (gs->m_mode == 1 || gs->m_mode == 2)
        return;

    cPlanetModel* planet = (cPlanetModel*)SP::PlanetModel();
    bool terrainMode = (SP::GetCurrentGameMode() == SP::kTribeMode);
    BillboardTransforms transforms;
    BillboardAlphas alphas;
    bool hasCamera = false;
    cSPVector3 cameraPosition = g_vecDefault;
    cSPVector3 cameraDirection = g_vecDefault;
    cViewer* viewer = ((cApp*)SP::App())->GetLayer()->GetViewer();
    if (viewer) {
        ((SP::cViewer*)viewer)->GetCameraLocationInfo(&cameraPosition, &cameraDirection, 0, 0);
        hasCamera = true;
    }

    BillboardObjects objects;
    GetGameTerrainCursor()->GetObjects((ObjectVec*)&objects);
    for (cSpatialObject** it = objects.begin(), **end = objects.end(); it != end; ++it) {
        cSpatialObject* obj = *it;
        if (!obj)
            continue;
        bool alt = false;
        cSpatialObject* vehicle = (cSpatialObject*)obj->QueryInterface(0x17f243b);
        if (vehicle && vehicle->GetTypeId() == kTypeIdVehicle)
            alt = ((cSpatialObjectComponent*)obj->QueryInterface(0x137e8e0))->m_state == 2;
        if (alt != (m_mode == 2))
            continue;

        float dist = ((GameData*)obj)->GetValue();
        if (m_fadeMode == 0 && dist > 300.0f)
            continue;
        if (m_fadeMode == 1 && dist < BillboardFade::kStart)
            continue;

        if (alt && hasCamera) {
            // turned to the camera
            cSPVector3 pos = obj->GetPosition();
            cSPVector3 up = UnitVector_00449c20(pos);
            if (Dot(up, cameraDirection) > 0.0f)
                continue;
            transforms.push_back();
            cSPTransform& t = transforms.back();
            cSPVector3 toCamera = UnitVector_00449c20(Difference(cameraPosition, pos));
            cSPVector3 facing = UnitVector_00449c20(Cross(toCamera, UnitVector_00449c20(Cross(up, toCamera))));
            SetRotation(t, FacingAndUp(facing, toCamera));
            SetTranslation(t, pos);
            SetScale(t, obj->GetScale());
            alphas.vector().pushBack(1.0f);
        } else {
            // standing on the ground, turned about its normal
            const cSPVector3& pos = obj->GetPosition();
            const bool onSurface = terrainMode && obj->m_isPlanetSurface;
            cSPVector3 up = onSurface ? *(const cSPVector3*)planet->GetNormalAt((Vec3*)&cSPVector3(), (const Vec3*)&pos)
                                      : Normalized(pos);
            cSPVector3 facing;
            if (hasCamera) {
                if (DotFromZ(up, cameraDirection) > 0.0f)
                    continue;
                facing = Rejected(UnitVector_00449c20(Difference(cameraPosition, pos)), up);
            } else {
                facing = obj->GetDirection();
            }
            transforms.push_back();
            cSPTransform& t = transforms.back();
            SetRotation(t, FacingAndUp(facing, up));
            if (terrainMode) {
                SetScale(t, obj->GetScale() * 1.5f);
                float height = SseClamp(((GameData*)obj)->GetValue() * 0.010000001f, 0.1f, 0.5f);
                SetTranslation(t, Sum(pos, Scaled(up, height)));
            } else {
                SetTranslation(t, Sum(pos, Scaled(up, 0.5f)));
                SetScale(t, obj->GetScale() * 1.5f);
            }
            AddFade(alphas, dist);
        }
    }

    if (transforms.empty())
        return;
    // one quad per object
    char* vertex;
    int stride;
    const int total = transforms.size();
    for (int i = 0; i < total; ) {
        int locked = sink->Lock(total - i, &vertex, &stride);
        if (!locked)
            break;
        int limit = locked + i;
        for (; i < limit; ++i) {
            const cSPTransform& t = transforms.mpBegin[i];
            cSPVector3 right(1.0f, 0.0f, 0.0f);
            cSPVector3 up(0.0f, 1.0f, 0.0f);
            TransformAxis(t, right.x, right.y, right.z);
            TransformAxis(t, up.x, up.y, up.z);
            const float r = 1.0f, g = 0.95f, b = 0.6f;
            const float alpha = alphas.mpBegin[i];
            uint32_t color = PackQuadColor(r, g, b, m_mode == 1 ? alpha * 0.5f : alpha);
            const cSPVector3 center = t.mTranslation;
            *(cSPVector3*)(vertex + m_posOffset) = Minus(Minus(center, right), up);
            *(uint32_t*)(vertex + m_colorOffset) = color;
            *(BillboardTexCoord*)(vertex + m_uvOffset) = BillboardTexCoord(0.0f, 0.0f);
            vertex += stride;
            *(cSPVector3*)(vertex + m_posOffset) = Minus(Plus(center, right), up);
            *(uint32_t*)(vertex + m_colorOffset) = color;
            *(BillboardTexCoord*)(vertex + m_uvOffset) = BillboardTexCoord(1.0f, 0.0f);
            vertex += stride;
            *(cSPVector3*)(vertex + m_posOffset) = Plus(Plus(center, right), up);
            *(uint32_t*)(vertex + m_colorOffset) = color;
            *(BillboardTexCoord*)(vertex + m_uvOffset) = BillboardTexCoord(1.0f, 1.0f);
            vertex += stride;
            *(cSPVector3*)(vertex + m_posOffset) = Plus(Minus(center, right), up);
            *(uint32_t*)(vertex + m_colorOffset) = color;
            *(BillboardTexCoord*)(vertex + m_uvOffset) = BillboardTexCoord(0.0f, 1.0f);
            vertex += stride;
        }
        sink->Unlock();
    }
}

// @ 0x00cec6d0
namespace Simulator {
void cCityDisplayStrategy::RefreshMinimapVehicles()
{
    if (mpMiniMapWin == 0)
        return;

    cGameNounManager_s00ce_c6d0* pManager = NounManager();
    cGameDataVector* pVehicles = pManager->GetGameDataVector(&CreateGameDataVector, &Fn_00d3d420,
                                                             &g_funAE5EA0, &FUN_00b1e500,
                                                             (const void*)0x403df5c);
    cNounPtrVector* pVector = &pVehicles->mVector;
    cNounPtrVector local;
    local.Resize((int32_t)(pVector->mpEnd - pVector->mpBegin), &pVector->mAllocator);
    struct GDIter { void** mp; };
    typedef void (__cdecl *UninitCopyVoidFn)(void*, GDIter, GDIter, void**, void*);
    void** outEnd;
    GDIter srcEnd = { pVector->mpEnd };
    GDIter srcBegin = { pVector->mpBegin };
    void** begin = local.mpBegin;
    ((UninitCopyVoidFn)&_Construct)(&outEnd, srcBegin, srcEnd, begin, outEnd);
    void** end = outEnd;

    for (void** pp = begin; pp != end; ++pp)
        FUN_00ce8f70(*pp, mpMiniMapWin);

    for (void** pp = begin; pp < end; ++pp)
    {
        cRefObject* pObject = (cRefObject*)*pp;
        if (pObject != 0)
            pObject->Release();
    }

    if (begin != 0 && ((int*)begin)[-1] != 0)
        operator delete[](begin);
}
}  // namespace Simulator

// @ 0x00cec7a0
namespace Simulator {
void cCityDisplayStrategy::DestroyAndRecreateCivUI(uint8_t bBuild)
{
    // tear the current civ UI down: its panels first, then the window's listener
    Simulator::cSPUIGlobalUICiv* pCivUI = mpGlobalCivUI;
    if (pCivUI != 0)
    {
        pCivUI->Shutdown();
        pCivUI = mpGlobalCivUI;
        if (pCivUI != 0)
        {
            mpGlobalCivUI = 0;
            pCivUI->mListener.Release();
        }
    }

    // the four posses and their lookup trees
    for (int32_t i = 0; i < 4; ++i)
    {
        cSPUIPosse* pPosse = mPosses[i];
        if (pPosse != 0)
        {
            pPosse->DestroyPosseBar();
            if (mPosses[i] != 0)
            {
                mPosses[i] = 0;
                pPosse->Release();
            }
        }

        VehiclePosseMap& rTree = mVehiclePosseMaps[i];
        rTree.Destroy(rTree.mAnchor.mpNodeParent);
        eastl::rbtree_node_base* pAnchor = &rTree.mAnchor;
        rTree.mAnchor.mpNodeRight = pAnchor;
        rTree.mAnchor.mpNodeLeft = pAnchor;
        rTree.mAnchor.mpNodeParent = 0;
        rTree.mAnchor.mColor = 0;
        rTree.mnSize = 0;
    }

    if (bBuild == 0)
        return;

    // the four posse bar labels, resolved through the localised text table
    SP::cString kMilitary(0xbeb528cb, 0x4d175ca, L"!!!Military");
    SP::cString kReligious(0xbeb528cb, 0x4d175cb, L"!!!Religious");
    SP::cString kEconomic(0xbeb528cb, 0x4d175cc, L"!!!Economic");
    SP::cString kHarvester(0xbeb528cb, 0x4d175cd, L"!!!Harvester");

    const wchar_t* apBarText[4];
    apBarText[0] = kMilitary.c_str();
    apBarText[1] = kReligious.c_str();
    apBarText[2] = kEconomic.c_str();
    apBarText[3] = kHarvester.c_str();

    // one bar per political category
    for (int32_t i = 0; i < 4; ++i)
    {
        cSPUIPosse* pNew = (cSPUIPosse*)AllocAligned(0x20c, 4, "UI/Posse", (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
        if (pNew != 0)
            pNew = pNew->PosseCtor();

        cSPUIPosse* pOld = mPosses[i];
        if (pNew != pOld)
        {
            if (pNew != 0)
                pNew->AddRef();
            mPosses[i] = pNew;
            if (pOld != 0)
                pOld->Release();
        }

        cSPUIPosse* pBar = mPosses[i];
        if (!pBar->BindPosseBar(L"PosseBar", 3.1251f))
        {
            if (mPosses[i] != 0)
            {
                mPosses[i] = 0;
                pBar->Release();
            }
        }
        else
        {
            pBar->SetText(apBarText[i]);
            (mPosses[i])->SetMode(2);
        }
    }

    GodModeUpdateReticles();

    cGameDataVector* pCityObjects = NounManager()->GetGameDataVector(&CreateGameDataVector, &Fn_00d3d420,
                                                                     &g_funACDFF0, &FUN_00b1e500,
                                                                     &g_classKey18c43e8);

    // the global civ UI window, created on first use
    if (mpGlobalCivUI == 0)
    {
        Simulator::cSPUIGlobalUICiv* pNew = (Simulator::cSPUIGlobalUICiv*)operator new(0xf8, "Simulator/cSPGlobalUI-CivUI",
                                                         0, 0, 0, 0);
        if (pNew != 0)
            pNew = (Simulator::cSPUIGlobalUICiv*)new ((void*)pNew) ::cSPUIGlobalUICiv;

        Simulator::cSPUIGlobalUICiv* pOld = mpGlobalCivUI;
        if (pNew != pOld)
        {
            if (pNew != 0)
                pNew->mListener.AddRef();
            mpGlobalCivUI = pNew;
            if (pOld != 0)
                pOld->mListener.Release();
        }
        (mpGlobalCivUI)->Init(&g_classKey403df5c);
    }

    // the minimap window, sized from the civ UI's map rect
    cWindowObject* pCivWindow = ((cWindowObject*)((::GlobalUI*)(mpGlobalCivUI))->FindWindowByID((void*)(0x190722e)));
    fRect* pMapRect = pCivWindow->GetRect();
    fRect afRect;
    afRect.fLeft = pMapRect->fLeft;
    afRect.fTop = pMapRect->fTop;
    afRect.fRight = pMapRect->fRight;
    afRect.fBottom = pMapRect->fBottom;

    cSPUIMinimapWin* pNewMap = (cSPUIMinimapWin*)AllocAligned(0x9a8, 8, "UI/CivMinimap",
                                                            (EA::Allocator::ICoreAllocator*)(GetDefaultAllocator_009512c0()));
    if (pNewMap != 0)
    {
        fVector2 fMin;
        fMin.fx = 0.0f;
        fMin.fy = 0.0f;
        fVector2 fMax;
        fMax.fx = -1.0f;
        fMax.fy = 1.0f;
        pNewMap = pNewMap->MinimapCtor((int32_t)(afRect.fRight - afRect.fLeft),
                                       (int32_t)(afRect.fBottom - afRect.fTop),
                                       &fMin, &fMax, 0, 0);
    }

    cSPUIMinimapWin* pOldMap = mpMiniMapWin;
    if (pNewMap != pOldMap)
    {
        if (pNewMap != 0)
            pNewMap->AddRef();
        mpMiniMapWin = pNewMap;
        if (pOldMap != 0)
            pOldMap->Release();
    }

    void* pIWindow = 0;
    if (mpMiniMapWin != 0)
        pIWindow = &(mpMiniMapWin)->mWindowInterface;
    pCivWindow->SetChildWindow(pIWindow);

    if (mpMiniMapWin != 0)
    {
        if (g_SimSingleton == 0)
        {
            cSimSingleton* pSingleton = (cSimSingleton*)operator new(0xc8, "Simulator/SimSingleton",
                                                                     0, 0, 0, 0);
            if (pSingleton != 0)
                pSingleton = pSingleton->SimSingletonCtor();
            g_SimSingleton = (::SimSingleton*)pSingleton;
        }

        // aim the minimap at the direction the player's tribe looks in
        cLookAt* pLookAt;
        if (*((cSimSingleton*)g_SimSingleton)->mpPlayerTribeId == -1)
        {
            cTribeObject* pTribe = (cTribeObject*)((SP::cGameNounManager*)NounManager())->GetPlayerTribe();
            if (pTribe != 0)
                pLookAt = &pTribe->mLookAt;
            else
                pLookAt = &((cTribeObject*)FUN_00b25c30(NounManager()))->mLookAt;
        }
        else
        {
            pLookAt = &((cTribeView*)mig_s00b99070::FindPlaceholder(*((cSimSingleton*)g_SimSingleton)->mpPlayerTribeId))->mLookAt;
        }

        fVector3* pView = pLookAt->PointAt();
        fVector3 afDir;
        afDir.fx = pView->fx;
        afDir.fy = pView->fy;
        float fScale = (float)(1.0 / sqrt(afDir.fy * afDir.fy + afDir.fx * afDir.fx + 1e-08f));
        afDir.fx = fScale * afDir.fx;
        afDir.fy = afDir.fy * fScale;
        afDir.fz = fScale * g_fRealZero;

        cSPUIMinimapWin* pMap = mpMiniMapWin;
        pMap->SetDirection(afDir);
        pMap->mfAngles[0] = 0.0f;
        pMap->mfAngles[1] = 0.0f;
        pMap->mfAngles[2] = g_fRealOne;
        pMap->SetViewMode(4);
        ((MinimapWin*)pMap)->Update();

        // refresh every city object and vehicle the new map covers
        for (void** pp = pCityObjects->mVector.mpBegin; pp != pCityObjects->mVector.mpEnd; ++pp)
            RefreshCityObject(*pp);

        cGameDataVector* pVehicleNouns = NounManager()->GetGameDataVector(&CreateGameDataVector,
                                                                          &Fn_00d3d420,
                                                                          &g_funAE72D0,
                                                                          &FUN_00b1e500,
                                                                          &g_classKey18c6de8);
        for (void** pp = pVehicleNouns->mVector.mpBegin; pp != pVehicleNouns->mVector.mpEnd; ++pp)
        {
            if (mpMiniMapWin != 0)
                NoteVehicleAdded(*pp);
        }
    }
}
}  // namespace Simulator

extern const float kNodeRatioThreshold = 0.15f;
unsigned int gHandledMessageIds[3] = { 0x03deb129, 0x03deb12a, 0x061ed580 };
extern const unsigned int kModeTargetingSoundIds[12][3] = {
    { 0x5651b866, 0x9d7c6526, 0 }, { 0x5651b866, 0xbb8fe04c, 0 }, { 0, 0, 0 },
    { 0x5651b866, 0x6b5e4358, 0 }, { 0xd3951b24, 0, 0 }, { 0, 0, 0 },
    { 0x5651b866, 0xe90da18d, 0x5e316f77 }, { 0x19b765b5, 0xbb4e34cf, 0 }, { 0, 0, 0 },
    { 0x5651b866, 0, 0 }, { 0x5651b866, 0, 0 }, { 0x5651b866, 0xe90da18d, 0x5e316f77 } };
extern const unsigned int kModeErrorReticleFlags[12] = {
    0x26724527, 0x26724527, 0, 0x26724527, 0, 0, 0x26724527, 0, 0, 0x26724527, 0x26724527, 0 };
extern const unsigned int kModeReticleEffectIds[12] = {
    0xf301639e, 0xf301639e, 0xf301639e, 0x78beeec5, 0xf301639e, 0x78beeec5,
    0xf301639e, 0xf301639e, 0x78beeec5, 0xf301639e, 0x78beeec5, 0xf301639e };
extern const uint32_t kModeVisualEffectIds[12] = {
    0, 0, 0, 0, 0xbcc0c425, 0, 0, 0xbcc0c425, 0, 0, 0, 0xbcc0c425 };
float g_identityRotation[9] = { 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f };
cSPVector3 g_noTranslation(0.0f, 0.0f, 0.0f);
