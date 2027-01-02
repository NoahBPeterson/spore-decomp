// src/game/SPGonzago/SPCommunityEditor.cpp -- migrated from slice(s) s00d11730, s00d0fcc0, s00d0def0, s00d07770, s00d06710, s00d130d0, s00d124e0, s00d10840, s00d0e170, s00d0d0e0, s00d0c010, s00d0b090, s00d0a160, s00d091c0, s00d084d0, s00bf4170, s00afab70, s004215f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommunityEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "sse_helpers.h"
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"
#include <math.h>
#include "SP/cCity.h"
#include "SP/DirtyState.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cString.h"
#include "SP/cCivilization.h"
#include "SP/cCommunity.h"
#include "SP/cEmpire.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cSPPaletteUI.h"
#include "SP/cSpatialObject.h"
#include <stddef.h>
#include "SP/cSPPaletteItem.h"
#include "cSPUILayout.h"
#include "SP/MathUtilities.h"
#include <math.h>
#include "SP/cSPIdentity.h"
#include <new>
#include "SP/cSPEditorBudget.h"
#include <float.h>
#include "SP/cCombatant.h"
#include "SP/cActionCircle.h"
#define STANDIN_CPLANET_00C71000
#define STANDIN_CPLANETMODEL_00B7F1F0
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "SP/cEmpireViews.h"
#include "SP/cTribe.h"
#include "SP/cBuilding.h"
#include "SP/cEditorResource.h"
#include "SP/cPlanet.h"
#include "SP/cRotationRing.h"
#include "SP/cTribeTool.h"
#include "SP/cVehicle.h"
#include "SP/cRelationshipManager.h"
using SP::cGameData;
using SP::cSPPaletteUI;
using SP::cGameNounManager;
using SP::cSPEditorBudget;
#include "EA/ResourceMan/Key.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cSPEditorEconomy.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "Spui/cUIHints.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cViewer.h"
#include "Spui/cSPUILayerManager.h"
#include "Spui/cSPUICursorManager.h"
#include "cSPUIPropertyLayout.h"
#include "SP/cPlayerViews.h"
class UIntVecOut { public: void push_back(const unsigned int& value); }; // 0x00454860 (UTFSpore_Win32/instantiate.cpp)
struct XformMsg { XformMsg(); };                   // 0x00434040 (SPUISpace.cpp)
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server*, IHandler*, const unsigned int*, unsigned int, int); } } // 0x00571db0
int GetRecorderState();                          // 0x00435e90 (SPUISpace.cpp)
void RecordEvent2(unsigned int a, unsigned int b); // 0x00435ed0 (SPUISpace.cpp)
struct Unknown;
__declspec(noinline) void* __cdecl QueryA(Unknown** ref); // 0x00421eb0
struct VObj;
void* FUN_005767b0(VObj* const& ref);            // 0x005767b0
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v); // 0x00436ce0
unsigned int ColorRGBToU32(const float* c);      // 0x00458a40
class cSellBackRollover { public: void HideWin(); };  // 0x005cc690
namespace SP {
class XPaletteUI { public: void UpdateCategories(int); void SetCurrentCategoryIndex(int); void Shutdown(); };
class cSPPaletteSwatch_s005f_2780 { public: bool IsItemAvailable(); };     // 0x005f33c0
}
#include "EASTL/bitset.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "SP/SPUILayoutHelpers.h"
#include "SPGonzago/CommunityEditorCallees.h"
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); void* GetActivePlanet(); unsigned int GetPlayerEmpireID(); extern "C" void* SpaceGameGet() throw(...); }
class cPanel { public: void FUN_00e19010(); };  // _at_00e10000.cpp
namespace SP { class cUIMissionCardPanel { public: void SetCardsVisibility(bool bVisible); }; }  // 0x00e14c10
struct IVec; namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class Vector3Template; } } }
IVec* FUN_00e398e0(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, unsigned int, unsigned int, unsigned int);  // 0x00e398e0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
void operator delete[](void*);  // 0x00f47380
float FUN_00bcdea0(unsigned int);  // 0x00bcdea0
unsigned int FUN_00c9cec0(int);  // 0x00c9cec0
int WeaponClassFromHash(unsigned int);  // 0x00c9ed00
namespace SP { namespace Editor { int GetConfigFromModelType(int); } }  // 0x00432f10
float FUN_00bcde70(unsigned int);  // 0x00bcde70
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30
bool FUN_00b673c0(void*);  // 0x00b673c0
float FUN_00bcde40(unsigned int);  // 0x00bcde40
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
float FUN_00bcea30(unsigned int, unsigned int, unsigned int, float);  // 0x00bcea30
namespace SP {
class cGonzagoSystem; class cGameViewManager; class cGameInputManager; class cGameBehaviorManager; class cGameCameraController;
class cGameModeManager; class cPlanetModel; class cGameData;
class cGameTimeManager { public: int IncPauseGate(unsigned int); int DecPauseGate(unsigned int); }; // 0x00b32220, 0x00b32250
cGonzagoSystem* GonzagoSystem(); cGameViewManager* GameViewManager(); cGameInputManager* GameInputManager();   // SPGonzagoAccessor.cpp
cGameBehaviorManager* BehaviorManager(); cGameCameraController* ActiveGameCamera(); cGameNounManager* NounManager();
cGameModeManager* GameModeManager(); cPlanetModel* PlanetModel(); cGameTimeManager* GameTimeManager();
void* MissionUI(); void* Timeline();
}
namespace EA { namespace Audio { extern "C" void* GetSystemAT(); } }                  // 0x00a206f0
namespace EA { namespace UTFWin { extern "C" void* GetDefaultAllocator_009512c0(); } } // 0x009512c0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, const char*, EA::Allocator::ICoreAllocator*); // 0x009512d0
namespace eastl { struct rbtree_node_base; rbtree_node_base* RBTreeDecrement(const rbtree_node_base*); extern "C" void RBTreeInsert_009216a0(void*, void*, void*, int); }
struct IObj; struct cGameObject;
unsigned char KindIsActive(IObj*);               // 0x00b188b0
bool FUN_00b18740(cGameObject*);                 // 0x00b18740
void* FUN_00b33e60(VObj*);                       // 0x00b33e60
namespace smallfns { extern "C" void* FUN_00ae66d0(void*); } // 0x00ae66d0
struct Quat_b137d0;
class cTerrainCameraController_s00b1_0200 { public: float* FUN_00b10260(); void FUN_00b10c40(bool enable); void FUN_00b10340(float, float, float); void FUN_00b10470(float); void FUN_00b10540(float, float, float); public:
    void FUN_00b104c0(float);
};
class cTerrainCameraController { public: void LoadZoomProgram(void*); };                // 0x00b11870
class cTerrainCameraController_b137d0 { public: void PushToCamera(); void FUN_00b13bb0(Quat_b137d0*, int); Quat_b137d0 GetTargetOrientation(); };
namespace ba5650 { struct TelemetrySource; struct TelemetryObject; void* SetBeingPlaced(TelemetrySource*, int); void* FUN_00ba58e0(TelemetryObject*, int); void* FUN_00ba5a60(TelemetryObject*, int); }
float FUN_00bcde40(unsigned int);                // 0x00bcde40
class C_00bd7f60 { public: int* Get(); };                                               // 0x00bd7f60
struct Any; struct Vec; struct RouteList; struct RefVec; struct RefObj; struct Tribe;
struct City_s00bd_8230 { RouteList* GetRoutes(); };                  // 0x00bd8230
struct Any_s00bd_81f0 { Any* Bd81f0(); };                            // 0x00bd81f0
struct CStub { unsigned char FUN_00bdb930(int, int); void FUN_00befd80(float, unsigned char); }; // 0x00bdb930, 0x00befd80
struct cSPPlanetNoun { void PushVec308(void*); };                    // 0x00be1e80
struct cCommunityMode_s00be_be10 { int* FUN_00bebe10(); };           // 0x00bebe10
struct cCommunityMode_s00be_be20 { int* FUN_00bebe20(); };           // 0x00bebe20
RefObj** __fastcall FUN_00bf3420(RefVec*, int, RefObj**);            // 0x00bf3420
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };                   // 0x00c30cb0
extern "C" void* __fastcall FUN_00c326b0(void*, void*) throw(...);   // 0x00c326b0
struct VPlanet { bool FUN_00c70b50(); };                             // 0x00c70b50
struct cTerrainSphere_s00c7_5420 { int GetIndex(); };                // 0x00c75420
struct City_s00c8_e810 { Vec* GetMembers(); };                       // 0x00c8e810
bool __fastcall FUN_00c8e850(Tribe*);                                // 0x00c8e850
unsigned int __fastcall FUN_00c8e9f0(Tribe*);                              // 0x00c8e9f0
namespace SP { void* TribeModeStrategy(); }                          // 0x00cd40b0
class cTribeModeStrategy { public: bool HasObject(unsigned int); bool IsObjectAllowed(unsigned int); }; // 0x00cd6e40, 0x00cd6ef0
struct HashOwner_s00cd6e90 { void ClearNodeField4(); };              // 0x00cd6e90
void* FUN_00cf10b0(VObj*);                                           // 0x00cf10b0
extern "C" void* CivModeStrategy() throw(...);                       // 0x00cf74c0
struct cCivModeStrategy { void ClearDialogue(); };                   // 0x00cf7a30
namespace mig_cf_8ec0 { struct cVehicle_s00cf_8ec0; struct cCivModeStrategy_s00cf_8ec0 { void OnVehicleCreated(cVehicle_s00cf_8ec0*); }; } // 0x00cf8ec0
struct Strat { void DoNext(int, char); };                            // 0x00cfa990
void* FUN_00d08ec0(VObj* const&);                                    // 0x00d08ec0
void* FUN_00d08ee0(VObj* const&);                                    // 0x00d08ee0
void* FUN_00d08f00(VObj*);                                           // 0x00d08f00
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using EA::ResourceMan::Key;

// ---- items of slice s004215f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Unknown { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(uint32_t iid); };
// ---- items of slice s004215f0 end

// ---- items of slice s00afab70 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_fFLTMax = 3.402823466e+38f;        // 0x145c45c = FLT_MAX
namespace EA {
class IRefCounted {
 public:
  virtual int AddRef();
  virtual int Release();
};
}
namespace EA {
template <class T>
class AutoRefCount_s00af_ab70 {
 public:
  T* mpObject;
  AutoRefCount_s00af_ab70() : mpObject(0) {}
  AutoRefCount_s00af_ab70(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
  AutoRefCount_s00af_ab70(const AutoRefCount_s00af_ab70& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
  ~AutoRefCount_s00af_ab70() { if (mpObject) mpObject->Release(); }
  AutoRefCount_s00af_ab70& operator=(T* p) {
    if (p != mpObject) {
      T* const old = mpObject;
      if (p) p->AddRef();
      mpObject = p;
      if (old) old->Release();
    }
    return *this;
  }
  T* operator->() const { return mpObject; }
  operator T*() const { return mpObject; }
};
}
namespace SP {
struct cSPVector3_s00af_ab70 { float mX, mY, mZ; };
}
namespace SP {
struct cSPQuaternion { float x, y, z, w; };
}
namespace SP {
class cGameData_s00af_ab70 : public EA::IRefCounted {};
}
namespace SP {
class cInteractionAgent_s00af_ab70 : public EA::IRefCounted {};
}
namespace SP {
class cActionCircle_s00af_ab70 {
 public:
  class tSlot {
   public:
    bool mOccupied;                                 // +0x0
    char _pad0[3];
    EA::AutoRefCount_s00af_ab70<cGameData_s00af_ab70> mpReservingNoun;    // +0x4
    unsigned int mReservingId;                      // +0x8
    cSPVector3_s00af_ab70 mPos;                                // +0xc

    void Clear() {
      *(volatile bool*)&mOccupied = false;
      *(volatile unsigned int*)&mReservingId = 0;
      cGameData_s00af_ab70* old = *(cGameData_s00af_ab70* volatile*)&mpReservingNoun.mpObject;
      mpReservingNoun.mpObject = (cGameData_s00af_ab70*)0;
      if (old) old->Release();
    }
  };

  struct AgentVector {
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpBegin;   // +0x0
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpEnd;     // +0x4
    EA::AutoRefCount_s00af_ab70<cInteractionAgent_s00af_ab70>* mpCapacity;// +0x8
    int mAllocator[2];                              // +0xc
    void Destroy();                                 // 0xafb7a0
  };

  struct SlotVector {
    tSlot* mpBegin;                                 // +0x0
    tSlot* mpEnd;                                   // +0x4
    tSlot* mpCapacity;                              // +0x8
    int mAllocator[2];                              // +0xc
    int GetSize() const { return (int)(mpEnd - mpBegin); }
    void Destroy();                                 // 0xafb090
  };

  cSPVector3_s00af_ab70 mFacing;                               // +0x00
  float mRadius;                                    // +0x0c
  float mSlotRadius;                                // +0x10
  cSPVector3_s00af_ab70 mCenter;                               // +0x14
  float mAltitude;                                  // +0x20
  int mPacking;                                     // +0x24
  bool mbRelative;                                  // +0x28
  char _pad28[3];
  cSPQuaternion mOrientation;                       // +0x2c
  AgentVector mAgents;                              // +0x3c
  SlotVector mSlots;                                // +0x50

  cActionCircle_s00af_ab70();
  ~cActionCircle_s00af_ab70();

  int StartSnapAttractorEffects(const cSPVector3_s00af_ab70* p);   // 0xafab70
  int FindSlotByAgent(cGameData_s00af_ab70* agent);                // 0xafad30
  tSlot* FindClosestFreeSlotPtr(const cSPVector3_s00af_ab70* p);   // 0xafad70
  void RemoveAgent(cGameData_s00af_ab70* agent);                   // 0xafae50
  void ProjectSlotsOntoPlanet();                        // 0xafaec0
  void ClearSlots();                                    // 0xafafd0
  void RemoveSlotsByReservingId(unsigned int id);       // 0xafb020
  int FindClosestFreeSlot(const cSPVector3_s00af_ab70* p);         // 0xafa5d0
};
}
using SP::cSPVector3_s00af_ab70;
using SP::cActionCircle_s00af_ab70;
using SP::cGameData_s00af_ab70;
// ---- items of slice s00afab70 end

// ---- items of slice s00bf4170 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
class cCity;
class cCommunityEditor;
class cPlayerCityMusic;
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted_s00bf_4170 {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};
class cEditorObject : public cGameData {
public:
    Vec3 mPosition;                 // 0x34
    uint8_t mPad40[0x10];
    void* GetIcon();                // 0x50
    uint8_t mPad54[0xac8];
    int mCityKind;                  // 0xb1c
    int mCityLevel;                 // 0xb20
};
class cCity : public cEditorObject {
public:
    int GetVehicleSpecialty();      // 0x94 via terrain sphere, direct here
    void* GetCityHall();            // 0xa4
};
class cPlayerCityMusic : public IRefCounted_s00bf_4170 {
public:
    cPlayerCityMusic();
    void PlayMelody(int bLoop);
    uint8_t mPad14[0x20c];
};
class cCommunityEditor : public cEditorObject {
public:
    // Editor flags used by the city-reduction paths.
    uint8_t mBadgeToasterShown;      // 0x89
    uint8_t mCityBadgeReady;         // 0x8a
    uint8_t mOneCityBadgeShown;      // 0x8b
    uint8_t mPad8c[0x06];
    uint8_t mCitiesInitialized;      // 0x92
    uint8_t mPad93[0x09];
    cCity** mpCitiesBegin;           // 0x9c
    cCity** mpCitiesEnd;             // 0xa0
    cCity** mpCitiesCap;             // 0xa4
    uint8_t mPadA8[0x08];
    void** mpRemovedBegin;           // 0xb0
    void** mpRemovedEnd;             // 0xb4
    uint8_t mPadB8[0x0c];
    Vec3 mSpawnPosition;             // 0xc4
    uint8_t mPadD0[0x1a4];
    cPlayerCityMusic* mpCityMusicEditor;  // 0x274
    uint8_t mPad278[0x1e0];
    IRefCounted_s00bf_4170* mpTrackedRefA;      // 0x458
    IRefCounted_s00bf_4170* mpTrackedRefB;      // 0x45c
    IRefCounted_s00bf_4170* mpTrackedRefC;      // 0x460
    uint8_t mPad464[0x6c];
    int mMaxCityCount;               // 0x4d0

    void InsertCityAt(int* pPosition, cCity* pCity, int nCount);   // 0x00bf4170
    cCommunityEditor* AttachCity(cCity* pCity);                     // 0x00bf4350
    void ReduceCitiesOnPlanet(cCity* pCity);                        // 0x00bf4370
    void DetachCity(cCity* pCity, int bRemoving);                   // 0x00bf45f0
    void NotifySubEditor();                                         // 0x00bf49e0
    void CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition);  // 0x00bf4b10
    void RemoveAllCities(cCity* pCity);                             // 0x00bf4e50
    void RebuildCityFromTerrainSphere();                            // 0x00bf4eb0
    void CreateVehicleFromTerrainSphere();                          // 0x00bf4fc0
};
void SetModelTypeKey(int* pKey, const Vec3* pValue);         // 0x00bf4a60
void RefreshCityStatistics(cCommunityEditor* pEditor);        // 0x00bf3b50
// ---- items of slice s00bf4170 end

// ---- items of slice s00d084d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* SP_GameInputManager() { return SP::GameInputManager(); } // 0x00b3d250
__forceinline void* GetCameraCtl() { return SP::ActiveGameCamera(); } // 0x00b3d280
extern "C" void* __cdecl FUN_0067caf0();                             // 0x0067caf0
extern "C" void  __cdecl FUN_0064a990(void*);                        // 0x0064a990
__forceinline char FUN_00b188b0(void* p) { return KindIsActive((IObj*)p); } // 0x00b188b0
__forceinline char FUN_00b18740(void* p) { return FUN_00b18740((cGameObject*)p); } // 0x00b18740
extern "C" char  __cdecl FUN_00b18760(void*);                        // 0x00b18760
extern "C" char  __cdecl FUN_00b187b0(void*);                        // 0x00b187b0
extern "C" char  __cdecl FUN_00b18790(void*);                        // 0x00b18790
extern "C" char  __cdecl FUN_00b187f0(void*);                        // 0x00b187f0
extern "C" void  __cdecl FUN_00b69990(void*);                        // 0x00b69990
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
typedef float          f32;
typedef void* (__thiscall* FnP1)(void*, u32);
typedef void* (__thiscall* FnP0)(void*);
typedef void  (__thiscall* Fn3S)(void*, u32, const char*);
__forceinline void* GameTimeManager_s00d0_84d0() { return SP::GameTimeManager(); } // 0x00b3d380
extern "C" void* __cdecl FUN_0067cac0_s00d0_84d0();                             // 0x0067cac0
__forceinline u32 SP_GetPlayerEmpireID() { return SP::GetPlayerEmpireID(); }   // 0x01021090
extern "C" float __cdecl FUN_00bce400(u32);                          // 0x00bce400
struct CameraCtl {
    __forceinline void Do(u32* v, u32 a) { ((::cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((::Quat_b137d0*)v, a); } // 0x00b13bb0
};
struct HudObj {
    u8  mPad00[0x18];
    u32 mn18;
    u8  mPad1C[0x0c];
    u32 mn28;
    char IsSet();                        // 0x00678ed0
};
struct GameTime {
    __forceinline u32 DecPauseGate(u32 id) { return ((SP::cGameTimeManager*)this)->DecPauseGate(id); } // 0x00b32250
};
struct LaunchInit {
    void Init();                         // 0x00644b10
    void Destroy();                      // 0x00644b60
};
struct Obj8A70 {
    u8    mPad00[0x2b8];
    uint32_t mp2B8;                     // +0x2b8
    u32   Do(u32 a, u32 b);
};
struct Req8D80 {
    u8  mPad00[8];
    u32 mn08;                            // +0x08
    f32 mf0C;                            // +0x0c
    f32 mf10;                            // +0x10
    u32 mn14;                            // +0x14
    u32 mn18;                            // +0x18
};
struct Editor8FA0 {
    u8    mPad00[0x40];
    cGameData* mpCommunity;              // +0x40
    int   GetVehicleCost(u32 type);
};
struct Launch8B50 {
    u32 mn00;                            // +0x00
    u32 mn04;                            // +0x04
    u32 mn08;                            // +0x08
    u32 mn0C;                            // +0x0c
    u8  mb10;                            // +0x10
    u8  mb11;
    u8  mb12;
    u8  mb13;
    u8  mb14;                            // +0x14
    u8  mPad15[3];
    u32 mn18;                            // +0x18
    u32 mn1C;                            // +0x1c
    u32 mn20;                            // +0x20
    u8  mb24;                            // +0x24
    u8  mPad25[3];
    u32 mn28;                            // +0x28
    u8  mb2C;                            // +0x2c
    u8  mPad2D[3];
    u32 mn30;                            // +0x30
    u32 mn34;                            // +0x34
    u32 mn38;                            // +0x38
    u32 mn3C;                            // +0x3c
    u32 mn40;                            // +0x40
    u32 mn44;                            // +0x44
};
struct Editor8B50 {
    u8  mPad00[0x48];
    u32 mn48;                            // +0x48
    void Setup(u32 modelType, u32 p3, u32 p4, u32 p5, u8 p6);
};
// ---- items of slice s00d084d0 end

// ---- items of slice s00d091c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct ResourceKey {                                      // EA::ResourceMan::Key
    uint32_t instanceID, typeID, groupID;
};
Vector3 g_Vector3Zero;                                    // 0x0169d58c
template <class T> struct sp_vector {                     // vector<T, sp_vector_allocator>
    T* mpBegin; T* mpEnd; T* mpCapacity; const char* mAllocName;
    int size() const { return (int)(mpEnd - mpBegin); }
};
enum { kGameModeCiv = 0x1654c04, kGameModeSpace = 0x1654c05 };
struct cTerrainSphere;
class cNounManager;
struct cSPLivingUniverse;
struct cGameNounManager;
struct cSPSimulatorSpaceGame;
struct cSPGameDataUFO;
struct cEmpire;
__forceinline cNounManager* NounManager() { return (cNounManager*)SP::NounManager(); } // 0x00b3d300
class cNounManager { public:
    cTerrainSphere* GetCurrentTerrainSphere();             // 0x00f67d90 (cTerrainEditor)
};
void                FUN_00c77bf0(cTerrainSphere*);        // 0x00c77bf0
__forceinline cEmpire* GetPlayerEmpire_01021300() { return (cEmpire*)SP::GetPlayerEmpire(); }   // 0x01021300
__forceinline cSPLivingUniverse* GetActivePlanetOwner_01021260() { return (cSPLivingUniverse*)SP::GetActivePlanet(); }   // 0x01021260
cSPSimulatorSpaceGame* GetUFOSimulator_00ffbe50();        // 0x00ffbe50
__forceinline void* NounHost_00b3d240() { return SP::GameViewManager(); } // 0x00b3d240
__forceinline void* CameraCtl_00b3d280() { return SP::ActiveGameCamera(); } // 0x00b3d280
void                CameraCtl_SetDir_00b13bb0(void*, const Vector3*, int);   // 0x00b13bb0
bool                RayHitsObject_00b35bf0(void*, const Vector3*, class cSpatialObject*); // 0x00b35bf0
void                FUN_007c4900(Vector3*, Vector3*);     // 0x007c4900
class cPlanetModel { public:
    void DirectionToSurface(Vector3* out, const Vector3* dir);        // 0x00b815a0
};
__forceinline cPlanetModel* PlanetModel_00b3d350() { return (cPlanetModel*)SP::PlanetModel(); } // 0x00b3d350
void                FUN_00fe5430(void*, int);             // 0x00fe5430
void                FUN_00c8f470(void*, void*, int, int, float, int);  // 0x00c8f470 (cTribe::SetStimuli)
void FUN_00be2070(void*, int);                            // 0x00be2070
void FUN_00be33e0(void*);                                 // 0x00be33e0
void FUN_00be34a0(void*, int);                            // 0x00be34a0
struct INameable {
virtual void v0();
virtual const wchar_t* GetName();
virtual const Vector3* GetPosition();
};
class cCommunity;   // fwd
enum { TYPE_cCity = 0xee9b2232, TYPE_cTribe = 0x4f396a66 };
class cSpatialObject {
public:
virtual void v00();
virtual void Release();
virtual void v02();
    virtual void* Cast0C(uint32_t typeID);                                // 0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual const Vector3* GetPosition();                                 // 0x2c
    virtual const Quaternion* GetOrientation();                           // 0x30
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
    virtual void v45();                                                   // 0xb4
    virtual void* Cast(uint32_t typeID);                                  // 0xb8
    virtual void v67();                                                   // 0xbc
    virtual void v68();                                                   // 0xc0
    uint8_t pad04[0x72 - 4];
    uint8_t mFlag72;                                                      // +0x72
};
class cCommunity {
public:
    virtual void AddRef();                                // 0x00
    virtual void Release();                               // 0x04
    virtual void v02();
    virtual void* Cast(uint32_t typeID);                  // 0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual void v24();
    virtual const Vector3* GetPosition();                 // 0x64
    virtual void v26();
    virtual void* GetMode();                              // 0x6c
};
class cCivilization {
public:
    uint8_t   pad00[0x34];
    INameable mNameable;                                  // +0x34
    uint8_t   pad38[0x40 - 0x38];
    int       mPoliticalID;                               // +0x40
    const ResourceKey* GetModelTypeKey(uint32_t modelType);                       // 0x00bf9770
    void CreateVehicleFromModelType(uint32_t modelType, const ResourceKey* key);  // 0x00bf4b10
};
struct cHallNoun { uint8_t pad[0x34]; INameable mSpatial; };   // +0x34 spatial
class cCity_s00d0_91c0 : public cCommunity {
public:
    __forceinline cCivilization* GetCivilization() { return (cCivilization*)((SP::cCity*)this)->GetCivilization(); } // 0x00bd9bf0
    cHallNoun*     GetCityHall();                         // 0x00bd9b40
    void* FUN_00bddda0(int a, int b, uint32_t kx, uint32_t ky, uint32_t kz, int space); // ret 0x18
    uint8_t pad04[0x298 - 4];
    cSpatialObject* mpSpecific_298;                       // +0x298
};
class cEmpire {
public:
    void SetUFOKey(const ResourceKey*);                   // 0x00c35740
    const ResourceKey* GetUFOKey();                       // 0x00c326b0
};
class cSPGameDataUFO {
public:
    void SetDesiredModel(const ResourceKey*, int);        // 0x00c37180
};
class cSPSimulatorSpaceGame {
public:
    cSPGameDataUFO* GetPlayerInventory();                 // 0x00a1ad60
};
class cSPLivingUniverse {
public:
    __forceinline bool FUN_00c70b50() { return ((VPlanet*)this)->FUN_00c70b50(); } // 0x00c70b50
};
struct Vec3c;
namespace SP {
class cGameData_s00af_9aa0;
namespace cActionCircle_s00af_9aa0 {            // SP::cActionCircle; only its nested slot is used here
class tSlot {
public:
    void Reserve(cGameData_s00af_9aa0* noun);  // 0x00afa030
    void Clear();                              // 0x00afa0a0
};
}
}
struct cEapdMessage_s00fc_c210 { int GetType(); };  // 0x00fcc210

class cCommunityEditor_s00d0_91c0 {
public:
    void FUN_00d08aa0(Vec3c pos, int flag);                              // 0x00d08aa0
    virtual void HandleMessage();                         // IHandlerRC primary base (vptr +0) 0x00d130d0

    uint32_t pad04[4];
    uint8_t  mActiveAutoHandler[0x14];                    // +0x14
    uint8_t  mPassiveAutoHandler[0x14];                   // +0x28
    void*    mConfigProps;                                // +0x3c
    cCommunity* mpCommunity;                              // +0x40
    uint32_t mSelectedCategoryID;                         // +0x44
    uint32_t mShoppingModelType;                          // +0x48
    uint32_t mLastShoppingModelType;                      // +0x4c
    uint32_t mRecentlyEditedModelKey[3];                  // +0x50
    bool     mbFromShopping;                              // +0x5c
    uint8_t  pad5d[3];
    uint8_t  pad60[0x88 - 0x60];
    uint8_t  mEditorUI;                                   // +0x88 (cSPUILayout head, opaque)
    uint8_t  pad89[0xb4 - 0x89];
    cSPPaletteUI*  mpPaletteUI;                           // +0xb4
    uint32_t padb8;
    cSpatialObject* mpAnchorRing;                         // +0xbc
    cSpatialObject* mpManipulatedObject;                  // +0xc0
    cSpatialObject* mpSelectedObject;                     // +0xc4
    uint32_t padc8;
    Vector3  mAnchorDir_cc;                               // +0xcc
    Quaternion mAnchorQuat;                               // +0xd8
    Vector3  mSnapPoint;                                  // +0xe8
    int      mLastSwapPointIndex;                         // +0xf4
    uint8_t  padf8[0x114 - 0xf8];
    uint8_t  mAnimatedObjectMap[0x1c];                    // +0x114 (eastl::map)
    sp_vector<void*> mPreExistingBuildings;               // +0x130
    uint32_t pad140;
    sp_vector<void*> mPreExistingNouns;                   // +0x144
    uint8_t  pad154[0x1dc - 0x154];
    sp_vector<void*> mPreExistingTurrets;                 // +0x1dc
    uint32_t pad1ec;
    sp_vector<void*> mPreExistingTools;                   // +0x1f0
    uint8_t  pad200[0x278 - 0x200];
    cSpatialObject* mpManipulatedObject_278;              // +0x278
    uint32_t mSpecificA_27c;                              // +0x27c
    uint32_t mSpecificB_280;                              // +0x280
    uint32_t mSpecificC_284;                              // +0x284
    uint32_t mSpecificD_288;                              // +0x288
    uint32_t mSpecificE_28c;                              // +0x28c
    uint32_t mSpecificF_290;                              // +0x290
    uint32_t mSpecificG_294;                              // +0x294
    void*    mpCaptureWindow;                             // +0x298

    void*   FUN_00d091c0(int modelType);                                  // 0x00d091c0
    void   SetKeyForModelType(uint32_t modelType, const ResourceKey* key);    // 0x00d09560
    const ResourceKey* GetKeyForModelType(uint32_t modelType);               // 0x00d09600
    int    GetActivePaletteCategoryIndex();                                                    // 0x00d09670
    bool   FUN_00d096b0(void* obj);                                           // 0x00d096b0
    bool   FUN_00d096e0(void* obj);                                           // 0x00d096e0
    bool   FUN_00d09710(void* obj);                                           // 0x00d09710
    bool   FUN_00d09740(void* obj);                                           // 0x00d09740
    void*  FUN_00d09770(int, int);                                            // 0x00d09770
    uint32_t GetCameraZoomProgramID();                                        // 0x00d098b0
    const Vector3* GetCommunityCenter();                                      // 0x00d09960
    void   CameraTrackMouse(cSpatialObject* obj);                             // 0x00d099c0
    void   SetObjectSpecificData();                                           // 0x00d09ad0
    void   RemoveObjectFromCommunity(cSpatialObject* obj);                    // 0x00d09d30
    Vector3* SnapPointToPlanetIfNecessary(Vector3* out, float x, float y, float z, cSpatialObject* obj); // 0x00d09f00
    void   SetManipulatedObject(cSpatialObject* obj);                         // 0x00d09f60
    void   ComputeMouseOffset(cSpatialObject* obj);                           // 0x00d0a040
};
static inline void* CastTo(cCommunity* c, uint32_t typeID)
{
    return c ? c->Cast(typeID) : 0;
}
static inline cCity_s00d0_91c0* AsCity(cCommunity* c)
{
    return (cCity_s00d0_91c0*)CastTo(c, TYPE_cCity);
}
struct cCamHost {                                          // FUN_00b3d240 result vtbl
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual cSPVector3     GetCamPos(int flag, cSPVector3 defaultPosition);   // 0x38
    virtual void           GetCamPos3C(Vector3* out, int flag);    // 0x3c
};
class cDisplay {
public:
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void GetMousePos(Vector3* a, Vector3* b);     // 0x1c
};
struct cApp {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
    virtual void* GetDisplay();                           // 0x50
};
// ---- items of slice s00d091c0 end

// ---- items of slice s00d0a160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl AppObject();                                // SP::App
__forceinline void* NounManagerObj() { return SP::NounManager(); } // 0x00b3d300
extern "C" void* __cdecl NounManager(void* noun);                    // 0xb3d300
extern "C" void  __cdecl NounMgr_RemoveNoun(void* mgr, void* noun);  // 0xb225d0
__forceinline void* GetPlayerEmpire() { return SP::GetPlayerEmpire(); }      // 0x1021300
__forceinline void SporeFreeArray(void* p) { operator delete[](p); }         // 0xf47380
typedef unsigned short u16;
typedef unsigned int   SIZE_T;
struct IWindow {
  virtual void  AddRef();               // 0x00
  virtual void  Release();              // 0x04
  virtual void  Slot08();               // 0x08
  virtual void* Slot0c(u32 id);         // 0x0c (query interface)
  virtual void  Slot10();               // 0x10
  virtual void  Slot14(s32 v);          // 0x14
  virtual void  Slot18();               // 0x18
  virtual void  Slot1c(s32 v);          // 0x1c (is-max-value query)
  virtual void  Slot20();               // 0x20
  virtual void  Slot24();               // 0x24
  virtual void  Slot28();               // 0x28
  virtual void  Slot2c();               // 0x2c
  virtual void* Slot30();               // 0x30
  virtual void  Slot34();               // 0x34
  virtual Vector4* Slot38();               // 0x38 (area/rect accessor)
  virtual void  Slot3c(void* a, s32 b);  // 0x3c
  virtual void  Slot40();               // 0x40
  virtual void  Slot44();               // 0x44
  virtual void  Slot48();               // 0x48
  virtual void  Slot4c();               // 0x4c
  virtual void  Slot50();               // 0x50
  virtual void  Slot54(void* def, void* community);  // 0x54
  virtual void  Slot58(s32 v, void* p);  // 0x58
  virtual void  Slot5c(s32 v, void* p);  // 0x5c
  virtual void  Slot60();               // 0x60
  virtual void  Slot64();               // 0x64
  virtual void  Slot68();               // 0x68
  virtual void  Slot6c(Vector4* v);        // 0x6c
  virtual void  Slot70();               // 0x70
  virtual void  Slot74();               // 0x74
  virtual void  Slot78(s32 v);          // 0x78
  virtual void  Slot7c(s32 a, s32 b);   // 0x7c
  virtual void  Slot80();               // 0x80
  virtual void  Slot84();               // 0x84
  virtual void  Slot88();               // 0x88
  virtual void  Slot8c();               // 0x8c
  virtual void  Slot90();               // 0x90
  virtual void  Slot94();               // 0x94
  virtual void  Slot98();               // 0x98
  virtual void  Slot9c();               // 0x9c
  virtual void  SlotA0();               // 0xa0
  virtual void  SlotA4();               // 0xa4
  virtual void  SlotA8();               // 0xa8
  virtual void  SlotAc();               // 0xac
  virtual void  SlotB0();               // 0xb0
  virtual void  SlotB4();               // 0xb4
  virtual void* SlotB8(u32 id);         // 0xb8
  virtual void  SlotBc();               // 0xbc
  virtual void  SlotC0();               // 0xc0
  virtual void  SlotC4();               // 0xc4
  virtual void  SlotC8();               // 0xc8
  virtual void  SlotCc();               // 0xcc
  virtual void  SlotD0();               // 0xd0
  virtual void  SlotD4();               // 0xd4
  virtual void  SlotD8(void* p);        // 0xd8
  virtual void  SlotDc();               // 0xdc
  virtual void  SlotE0();               // 0xe0
  virtual void  SlotE4();               // 0xe4
  virtual void  SlotE8();               // 0xe8
  virtual void  SlotEc();               // 0xec
  virtual void  SlotF0();               // 0xf0
  virtual void  SlotF4();               // 0xf4
  virtual void  SlotF8();               // 0xf8
  virtual void  SlotFc();               // 0xfc
  virtual void  Slot100();              // 0x100
  virtual void  Slot104(void* handler); // 0x104 (set win proc)
};
struct IProperty {
  virtual void  AddRef();                    // 0x00
  virtual void  Release();                   // 0x04
  virtual void  Slot08();                    // 0x08
  virtual void* Slot0c(u32 id);              // 0x0c
  virtual void  Slot10();                    // 0x10
  virtual void  Slot14(u32 id, void* var);   // 0x14
  virtual void  Slot18();                    // 0x18
  virtual u8    Slot1c(u32 id);              // 0x1c
  virtual void  Slot20();                    // 0x20
  virtual void  Slot24();                    // 0x24
  virtual void  Slot28();                    // 0x28
  virtual u8    Slot2c(u32 a, u32 b, void** out);  // 0x2c
  virtual void  Slot30();                    // 0x30
  virtual void  Slot34();                    // 0x34
  virtual void  Slot38();                    // 0x38
  virtual void  Slot3c();                    // 0x3c
  virtual void  Slot40();                    // 0x40
  virtual void  Slot44();                    // 0x44
  virtual void  Slot48();                    // 0x48
  virtual void  Slot4c();                    // 0x4c
  virtual void  Slot50();                    // 0x50
  virtual void  Slot54();                    // 0x54
  virtual u32   Slot58();                    // 0x58
  virtual float Slot5c();                    // 0x5c
  virtual void  Slot60();                    // 0x60
  virtual void  Slot64();                    // 0x64
  virtual void  Slot68();                    // 0x68
  virtual void  Slot6c();                    // 0x6c
  virtual void  Slot70();                    // 0x70
  virtual void  Slot74();                    // 0x74
  virtual void  Slot78();                    // 0x78
  virtual void  Slot7c();                    // 0x7c
  virtual void  Slot80();                    // 0x80
  virtual void  Slot84();                    // 0x84
  virtual void  Slot88();                    // 0x88
  virtual void  Slot8c();                    // 0x8c
  virtual void  Slot90();                    // 0x90
  virtual void  Slot94();                    // 0x94
  virtual void  Slot98();                    // 0x98
  virtual void  Slot9c();                    // 0x9c
  virtual void  SlotA0();                    // 0xa0
  virtual void  SlotA4();                    // 0xa4
  virtual void  SlotA8();                    // 0xa8
  virtual void  SlotAc();                    // 0xac
  virtual void  SlotB0();                    // 0xb0
  virtual void  SlotB4();                    // 0xb4
  virtual void* SlotB8(u32 id);              // 0xb8
};
struct IRollover {
  virtual void  Show(void* window);     // 0x00
  virtual void  Release();              // 0x04
  virtual void  Slot08();               // 0x08
};
struct IWindowMgr {
  virtual void  Slot00();
  virtual void  Slot04();
  virtual void  Slot08();
  virtual void  Slot0c();
  virtual void  Slot10();
  virtual void  Slot14();
  virtual void  Slot18();
  virtual void  Slot1c();
  virtual void  Slot20();
  virtual void  Slot24();
  virtual void  Slot28();
  virtual void  Slot2c();
  virtual void  Slot30();
  virtual void  Slot34();
  virtual void  Slot38();
  virtual void  Slot3c();
  virtual void  Slot40();
  virtual void  Slot44();
  virtual void  Slot48();
  virtual void  Slot4c();
  virtual void  Slot50();
  virtual void  Slot54();
  virtual void  Slot58(s32 v, void* p);   // 0x58
  virtual void  Slot5c(s32 v, void* p);   // 0x5c
};
struct IApp {
  virtual void  Slot00();
  virtual void  Slot04();
  virtual void  Slot08();
  virtual void  Slot0c();
  virtual void  Slot10();
  virtual void  Slot14();
  virtual void  Slot18();
  virtual void* Slot1c(void* a, void* b);  // 0x1c
  virtual void  Slot20();
  virtual void  Slot24();
  virtual void  Slot28();
  virtual void  Slot2c();
  virtual void  Slot30();
  virtual void  Slot34();
  virtual void  Slot38();
  virtual void  Slot3c();
  virtual void  Slot40();
  virtual void  Slot44();
  virtual void  Slot48();
  virtual void  Slot4c();
  virtual void* Slot50();                  // 0x50
};
struct CommunityStub {
  virtual void Slot00();
  virtual void Slot04();
  virtual void Slot08();
  virtual void* Slot0c(u32 id);          // 0x0c (query interface)
  u8 pad04[0x34 - 0x04];
  IWindow mNameProvider_34;              // 0x34 (embedded provider, slot 1 = name)
};
struct SelectableObj {
  u8  pad00[0xb1c];
  u32 mKeyA_b1c;                         // 0xb1c
  u32 mKeyB_b20;                         // 0xb20
};
struct ModelType {
  u8  pad00[0x0c];
  u32 mKeyA_0c;                          // 0x0c
  u8  pad10[0x14 - 0x10];
  u32 mKeyB_14;                          // 0x14
  u8  pad18[0x24 - 0x18];
  u32 mItemType_24;                      // 0x24
};
u32 __cdecl GetModelType(ModelType* p);   // 0x00d0a6e0
struct WindowCtrl {
  u32     mFlags_00;                     // 0x00
  IWindow mWindow_04;                    // 0x04
};
struct CopyValue {
  IWindow* mpA_00;                       // 0x00
  IWindow* mpB_04;                       // 0x04
  float    mF_08;                        // 0x08
  float    mF_0c;                        // 0x0c
  float    mF_10;                        // 0x10
  float    mF_14;                        // 0x14
  float    mF_18;                        // 0x18
  float    mF_1c;                        // 0x1c
  u32      mU32_20;                      // 0x20
  u32      mU32_24;                      // 0x24
  u8       mB_28;                        // 0x28

  CopyValue* AssignFrom(const CopyValue* src);   // 0x00d0a670
};
struct PosNode {
  PosNode* mpLeft_00;                    // 0x00
  PosNode* mpRight_04;                   // 0x04
  u8       pad08[0x10 - 0x08];
  s32      mKey0_10;                     // 0x10
  s32      mKey1_14;                     // 0x14
};
struct PosTree {
  u32      mCount_00;                    // 0x00
  PosNode* mpSentinel_04;                // 0x04 (header node anchor)
  u32      mFlags_08;                    // 0x08
  PosNode* mpRoot_0c;                    // 0x0c

  PosNode** InsertPos(PosNode** out, const s32* key);   // 0x00d0a630
};
struct UiLayout {
  u8 mBytes_00[0x1c];                          // 0x00 (cSPUILayout body)
  __forceinline void* FindWindowByID(u32 id, s32 flag) { return ((const cSPUILayout*)this)->FindWindowByID(id, flag != 0); } // 0x008105b0
};
struct BudgetObj {
  void SetText(const u16* text);               // 0x00458b50
};
// What a listener asked the message server for: its ids, and who gets them.
struct MessageListener {
  void*      mpServer;                   // 0x00
  void*      mpHandler;                  // 0x04
  const u32* mpMessageIDs;               // 0x08
  s32        mnMessageCount;             // 0x0c
  s32        mField10;                   // 0x10
};
struct MessageHandlerRC {
  virtual void HandleMessage(u32 messageID, void* pMessage);   // 0x00
  virtual void AddRef();                 // 0x04
  virtual void Release();                // 0x08
};
struct EditorMessageHandler {
  virtual void HandleMessage(u32 messageID, void* pMessage);
  u32        mnRefCount_04;              // 0x04
};
struct EditorWinProc {
  virtual int AddRef();
};
struct cCommunityEditor_s00d0_a160 : EditorMessageHandler, EditorWinProc {
  u8  pad0c[0x28 - 0x0c];
  MessageListener mPassiveListener_28;   // 0x28
  IProperty* mpConfigProps_3c;           // 0x3c
  CommunityStub* mpCommunity_40;         // 0x40
  MessageHandlerRC* mpShoppingRollover_44; // 0x44
  u8  pad48[0x64 - 0x48];
  u32        mPaletteInstance_64;        // 0x64
  u8  pad68[0x6c - 0x68];
  IWindow*  mpBudget_6c;                 // 0x6c (cSPEditorBudget)
  IWindow*   mpWinBudget_70;             // 0x70
  u8  pad74[0x7c - 0x74];
  IRollover* mpSellback_7c;              // 0x7c
  u32        mLimitMode_80;              // 0x80
  IRollover* mpRollover_84;              // 0x84
  UiLayout  mEditorUI_88;                // 0x88 (cSPUILayout, 0x1c bytes here)
  IWindow*   mpVerbIconTray_a4;          // 0xa4
  u8  padA8[0xb0 - 0xa8];
  void*      mpProjector_b0;             // 0xb0
  u8  padB4[0xb8 - 0xb4];
  IWindow*   mpWinPaletteRoot_b8;        // 0xb8
  void*      mpRotationRing_bc;          // 0xbc (created noun)
  void*      mpPreviewObject_c0;         // 0xc0
  void*      mpRingDefinition_c4;        // 0xc4
  u8  padC8[0x108 - 0xc8];
  Vector3       mPreviewPos_108;            // 0x108
  u8  pad114[0x1e4 - 0x114];
  Vector3       mWavePos_1e4;               // 0x1e4
  s32*       mpSelectedIds_1f0;          // 0x1f0 (vector begin)
  s32*       mpSelectedEnd_1f4;          // 0x1f4 (vector end)
  u8  pad1f8[0x208 - 0x1f8];
  u8         mFlag_208;                  // 0x208
  u8  pad209[0x2f8 - 0x209];
  WindowCtrl* mpWindowCtrl_2f8;          // 0x2f8

  u8  CanShowPreview();                  // 0x00d0a160
  void UpdateLimitMeter(s32 mode);       // 0x00d0a1e0
  void RefreshTooltip();                 // 0x00d0a390
  s32  GetSelectedCost(SelectableObj* p); // 0x00d0a3f0
  void ShowRolloverWindows(u32 idA, u32 idB); // 0x00d0a470
  void ShowPlacementCursor();            // 0x00d0a540
  void HidePlacementCursor();            // 0x00d0a5b0
  void Init(u32 const* pLayoutName, u32 configID, IWindow* pPaletteInstance, u8 bShopping); // 0x00d0a760
  void RefreshBuildingCosts();           // 0x00d0aa70
  s32  GetObjectCost(IWindow* pObj, u8 bRefund, u32 typeKey); // 0x00d0abd0
  u32  UpdateVehiclePlacement(void* pUnused1, void* pUnused2);         // 0x00d0ae50
  void SetRotationRingVisibility(u8 bShow); // 0x00d0b010
};
extern "C" void* __cdecl NounMgr_CreateNoun(void* mgr, u32 id);      // 0xb20c60
__forceinline void* SporeAlloc(u32 size, const char* pName, u32 a, u32 b, u32 c, u32 d) { return operator new[](size, pName, (int)a, b, (const char*)c, (int)d); } // 0xf473a0
void* __cdecl FUN_00d06eb0(u32 a);        // 0xd06eb0
void* __cdecl FUN_00d1deb0(u32 a);        // 0xd1deb0
void* __cdecl FUN_00d07420(u32 a);        // 0xd07420
void* __cdecl FUN_00d07720(u32 a);        // 0xd07720
void* __cdecl FUN_00d07a40(cCommunityEditor_s00d0_a160* self); // 0xd07a40
s32   __cdecl FUN_00c9e7c0_();            // fallback (same idea)
int GetPropertyInt(unsigned int instanceID, unsigned int groupID, unsigned int propertyID, int def); // 0x00bda3b0 (SPCity.cpp)
s32   __cdecl FUN_00c9cfd0();             // 0xc9cfd0
u8    __cdecl FUN_00d09710(IWindow* p);   // 0xd09710
u8    __cdecl FUN_00d096b0(IWindow* p);   // 0xd096b0
u8    __cdecl FUN_00d096e0(IWindow* p);   // 0xd096e0
float __fastcall FUN_00bf2170(void* civ, int dummy);       // 0xbf2170
void  __fastcall City_GetCivilization(void* city, int dummy, u32 a, u32 b); // 0xbd9bf0
__forceinline s32 FUN_00cf74c0() { return (s32)CivModeStrategy(); } // 0x00cf74c0
float GetTerrainEditModeHeight();  // 0xcf7a50
__forceinline s32 GetDamageState(void* combatant) { return ((const SP::cCombatant*)combatant)->GetDamageState(); } // 0x008e7f80
__forceinline void* FUN_00b3d240() { return SP::GameViewManager(); } // 0x00b3d240
void  __cdecl FUN_00698e00(void* a, void* b, void* c, void* d); // 0x698e00
void  __cdecl PlanetModel(void* out, void* a, void* b);        // 0x?
void  __cdecl FUN_00b7f1f0(void* a, void* b, void* c);         // 0xb7f1f0
__forceinline void* FUN_00b33e60(u32 a) { return FUN_00b33e60((VObj*)a); } // 0x00b33e60
void  __cdecl Rollover_Show(IRollover* r, u32 v1, u32 v2, u32 v3); // 0x?
void  __cdecl FUN_0067cab0(void* a);      // 0x67cab0
void  __cdecl FUN_008017f0(void* a);      // 0x8017f0
void  __cdecl FUN_005cc690();             // 0x5cc690
void  __cdecl DeclareMenuCommands();      // 0x?
void* __cdecl SellbackDetachedRollover_ctor(void* p);  // 0x?
void  __fastcall UiLayout_Init(void* layout, int dummy, u32 a, u32 b, s32 c, u32 d); // 0x?
void  __fastcall UiLayout_SetVisibility(void* layout, int dummy, s32 v); // 0x?
void* __cdecl Window_New(u32 size, u32 a, const char* pClass, void* b); // 0x9512d0
__forceinline void* FUN_009512c0() { return EA::UTFWin::GetDefaultAllocator_009512c0(); } // 0x009512c0
static const u16 kPreviewName[] = { 'P','r','e','v','i','e','w','M','o','d','e','l', 0 };
// ---- items of slice s00d0a160 end

// ---- items of slice s00d0b090 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct Matrix33 {
    float m[9];
    Matrix33() {}
    Matrix33(const Matrix33& src);                  // 0x0041cb40
    void Assign(const Matrix33* src);
};
extern const Vector3 gvZero;                        // 0x0169d614
extern const Matrix33 gIdentity;                    // 0x0169d5f0
struct EffectTransform {
    uint16_t flags;      // +0x00
    uint16_t counter;    // +0x02
    Vector3  offset;     // +0x04
    float    w;          // +0x10
    Matrix33 m;          // +0x14
    EffectTransform() : flags(0), counter(0), offset(gvZero), w(1.0f), m(gIdentity) {}
    void SetRotation(const Matrix33& mat) { m = mat; flags |= 2; ++counter; }
    void SetOffset(const Vector3& v) { offset = v; flags |= 4; ++counter; }
};
static inline uint32_t id(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
uint32_t __cdecl SPIDFromName(const char* name);                        // 0x00571cf0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                         // 0x00f473a0
struct IMessageServer_s00d0_b090 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void PostMSG(uint32_t msgID, void* msg, int flags);          // +0x14
};
struct cEffectsManager_s00d0_b090 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual bool GetEffect(uint32_t id, int group, void** out);          // +0x2c
};
class cEffect { public:
    virtual int  AddRef();
    virtual int  Release();
    virtual void Start(int n);                              // +0x08
virtual void v03();
virtual void v04();
virtual void v05();
    virtual void ApplyOrientation(void* orient);         // +0x18
};
class cSpatialObject_s00d0_b090;
class cCommunity_s00d0_b090;
class cEditorEconomy;
class cSPEditorBudget;
class cCommunity_s00d0_b090 {
public:
    virtual void AddRef();
    virtual void Release();
    virtual void v02();
    virtual void* Cast(uint32_t typeID);   // +0x0c
};
class cEditorEconomy {
public:
    virtual void Dtor(int flags);
    uint32_t mnRefCount;                   // +0x4
};
template <class T> class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (p) p->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** AsParameter() {
        if (mpObject) {
            T* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
        return &mpObject;
    }
};
class cSpatialObject_s00d0_b090 { public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual void* Cast(uint32_t typeID);   // +0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
    virtual cSpatialObject_s00d0_b090* GetMode();     // +0x6c
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void* CastB(uint32_t typeID);
};
class cCommunityEditor_s00d0_b090 { public:
    virtual void v00();
    uint32_t pad04[4];
    uint32_t pad14[11];
    AutoRefCount<cCommunity_s00d0_b090> mpCommunity;          // +0x40
    uint32_t pad44[9];
    AutoRefCount<cEditorEconomy>  mEconomy;        // +0x68
    AutoRefCount<cSPEditorBudget> mBudget;         // +0x6c
    uint32_t pad70[19];
    uint32_t mpRotationNoun;                       // +0xbc
    cSpatialObject_s00d0_b090* mpRotationAnchor;              // +0xc0
    cSpatialObject_s00d0_b090* mpSelectedObject;              // +0xc4
    uint32_t padc8[12];
    int mSnapIndices[4];                           // +0xf8
    uint32_t pad108[15];
    void** mpNounBegin;                            // +0x144
    void** mpNounEnd;                              // +0x148
    uint32_t mNounCap;                             // +0x14c
    uint32_t pad150[75];
    uint32_t mEffectID;                            // +0x27c

    const Vector3* GetCommunityCenter() { return ((::cCommunityEditor_s00d0_91c0*)this)->GetCommunityCenter(); }   // 0x00d09960
    void SetManipulatedObject(cSpatialObject_s00d0_b090* o) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)o); }   // 0x00d09f60
    void FUN_00d0b010(bool b) { ((::cCommunityEditor_s00d0_a160*)this)->SetRotationRingVisibility(b); }   // 0x00d0b010
    float GetMaxCameraAnchorDistanceFromCommunityCenter();  // 0x00d0b090 (cCommunityEditor::GetMaxCameraAnchorDistanceFromCommunityCenter)
    float GetDefaultCameraDistance();  // 0x00d0b220 (cCommunityEditor::GetDefaultCameraDistance)
    void  SetDefaultCamera(bool b);  // 0x00d0b3b0 (cCommunityEditor::SetDefaultCamera)
    bool  IsPositionInsideCommunityBounds(Vec3c pos);  // 0x00d0b4d0 (cCommunityEditor::IsPositionInsideCommunityBounds)
    Vec3c BoundPositionInsideCommunity(Vec3c position);  // 0x00d0b540 (cCommunityEditor::BoundPositionInsideCommunity)
    void* CreateOneShotEffect(int id, float x, float y, float z);  // 0x00d0ba80 (cCommunityEditor::CreateOneShotEffect)
    void  FUN_00d0bbd0(void** effect, float x, float y, float z);
    void  SetSelectedObject(cSpatialObject_s00d0_b090* o);
    void  ClearResources();
};
struct cIntPairTree {
    uint32_t pad[4];          // +0x00
    void** lower_bound(void** out, int* key);  // 0x00d0bd60 (iterator returned through out)
};
struct cCameraCtl {
    uint32_t pad00[4];
    __forceinline void FUN_00b10340(float a, float b, float c) { ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10340(a, b, c); } // 0x00b10340
    __forceinline void FUN_00b10540(float a, float b, float c) { ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10540(a, b, c); } // 0x00b10540
    void GetAnglesA(float* a, float* b, float* c); // 0x00b0f210
    void GetAnglesB(float* a, float* b, float* c); // 0x00b0f240
    void GetTargetOrientation(Quaternion* out);          // 0x00b137d0
    float* GetTargetPosition();                    // 0x00b10200
    void FUN_00b13bb0(const Vector3* target, bool snap); // 0x00b13bb0
};
__forceinline cCameraCtl* GetCameraCtl_s00d0_b090() { return (cCameraCtl*)SP::ActiveGameCamera(); } // 0x00b3d280
class cPlanetModel_s00d0_b090 {
public:
    float DistanceBetweenPoints(const Vector3* a, const Vector3* b);   // 0x00b81470
    Quaternion BuildSurfaceOrientation(const Vector3& pos);    // 0x00b7f190
};
__forceinline cPlanetModel_s00d0_b090* PlanetModel() { return (cPlanetModel_s00d0_b090*)SP::PlanetModel(); } // 0x00b3d350
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); } // 0x0059c190
__forceinline Matrix33 Matrix3FromQuaternion(const Quaternion& q) { Matrix33 r; SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&r, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&q); return r; }
class cGameNounManager_s00d0_b090 { public: __forceinline void RemoveNoun(void* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); } };           // 0x00b225d0
__forceinline cGameNounManager_s00d0_b090* NounManager_s00d0_b090() { return (cGameNounManager_s00d0_b090*)SP::NounManager(); } // 0x00b3d300
void* FUN_00fcc210(void* elem);            // 0x00fcc210
bool  FUN_00c3f540(void* obj);             // 0x00c3f540
__forceinline int GetFileCount(void* obj) { return ((const SP::cCombatant*)obj)->GetDamageState(); } // 0x008e7f80
enum { kTypeCity = 0xee9b2232, kTypeTribe = 0x4f396a66,
       kCastCombatant = 0xe9cb8ba, kCastSnap = 0x436f315, kCastSnapOut = 0x1186577 };
class cBehaviorMessage_s00d0_b090 { public:      // +0x00 (vptr)
    virtual void _v00();
    virtual int  AddRef();
    virtual int  Release();
    volatile long mnRefCount;         // +0x04
    cBehaviorMessage_s00d0_b090() { _InterlockedExchange(&mnRefCount, 0); }
};
struct cMessageHeader {
    int      mField8;                 // +0x08
    uint32_t field_C[9];              // +0x0c
    uint32_t mMessageID;              // +0x30
    uint32_t field_34;                // +0x34
    cMessageHeader() : mMessageID(0) {}
};
class cEditorBehaviorMessage1 : public cMessageHeader, public cBehaviorMessage_s00d0_b090 { public:
    uint32_t mField38;                // +0x38
    uint32_t pad3c;
    cEditorBehaviorMessage1() : mField38(0) {}
    virtual void _v00();
};
class cEditorBehaviorMessage2 : public cMessageHeader, public cBehaviorMessage_s00d0_b090 { public:
    uint32_t mField38;
    uint32_t pad3c;
    cEditorBehaviorMessage2() : mField38(0) {}
    virtual void _v00();
};
class cEditorBehaviorMessage3 : public cMessageHeader, public cBehaviorMessage_s00d0_b090 { public:
    uint32_t mField38;
    uint32_t pad3c;
    cEditorBehaviorMessage3() : mField38(0) {}
    virtual void _v00();
};
// ---- items of slice s00d0b090 end

// ---- items of slice s00d0c010 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kEastlAllocatorHeader[];
#pragma warning(disable : 4100)
#include <new>
inline void* operator new(size_t, void* pWhere, int) { return pWhere; }
namespace SP {
class IRefCounted_s00d0_c010 {
public:
    virtual void Destroy();                             // +0x00
    virtual void Release();                             // +0x04
};
}
namespace SP {
struct tMapValue {
    uint32_t mId;                                       // +0x00
    float    mVal0;                                     // +0x04
    float    mVal1;                                     // +0x08
    float    mVal2;                                     // +0x0c
    tMapValue() {}
    tMapValue(const tMapValue& o)
        : mId(o.mId), mVal0(o.mVal0), mVal1(o.mVal1), mVal2(o.mVal2) {}
};
}
namespace SP {
struct tTreeNode {
    tTreeNode* mpParent;                                // +0x00
    tTreeNode* mpLeft;                                  // +0x04
    tTreeNode* mpRight;                                 // +0x08
    uint32_t   mColor;                                  // +0x0c
    tMapValue  mValue;                                  // +0x10
};
}
namespace SP {
struct tTreeHead {
    tTreeNode* mpParent;                                // +0x00
    tTreeNode* mpLeft;                                  // +0x04
    tTreeNode* mpRight;                                 // +0x08
    uint32_t   mColor;                                  // +0x0c
};
}
namespace SP {
struct cMapInsert {
    int32_t   mSize;                                    // +0x00
    tTreeHead mHeader;                                  // +0x04 (sentinel node)
    int32_t   mCount;                                   // +0x14
    int32_t   mPad18;                                   // +0x18
    int32_t   mPad1c;                                   // +0x1c
};
}
namespace SP {
struct tListChild {
    tListChild*  mpFirst;                               // +0x00
    tListChild*  mpNext;                                // +0x04
    uint8_t      pad08[0x10];                           // +0x08 .. +0x17
    IRefCounted_s00d0_c010* mpPayloadA;                            // +0x18
    IRefCounted_s00d0_c010* mpPayloadB;                            // +0x1c
};
}
namespace SP {
struct cListOwner {
    uint8_t pad00[4];                                   // +0x00

    void FUN_00d0c8e0(tListChild* pChild);
};
}
namespace SP {
const char kEastlAllocatorHeader[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
}
namespace SP {
__forceinline void eastl_RBTreeInsert(tTreeNode* pNode, tTreeNode* pParent, tTreeNode* pHeader, int side) { ::eastl::RBTreeInsert_009216a0(pNode, pParent, pHeader, side); } // 0x009216a0
}
namespace SP {
struct tVec3 {
    float mX;                                           // +0x00
    float mY;                                           // +0x04
    float mZ;                                           // +0x08
};
}
namespace SP {
class ISpaceObject {
public:
    virtual void o00();
    virtual void o04();
    virtual void o08();
    virtual void* QueryInterface(uint32_t interfaceId);  // +0x0c
};
}
namespace SP {
}
namespace SP {
struct cTerrainEditor {
    uint8_t pad0000[0x1150];                             // +0x0000
    tVec3   mTerrainSphere;                              // +0x1150
    SP::cTerrainSphere* GetCurrentTerrainSphere();       // 0x00f67d90
};
}
namespace SP {
cTerrainEditor* __cdecl GetCurrentTerrainSphere();        // 0x00f67d90
}
__forceinline cTerrainSphere* cNounManager::GetCurrentTerrainSphere() { return (cTerrainSphere*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
namespace SP {
struct cCommunityEditor_s00d0_c010 {
    uint8_t       pad000[0x3c];                          // +0x000
    ISpaceObject* mpSpaceObject;                         // +0x03c
    int32_t       mPad040;                               // +0x040
    int32_t       mLastSelection;                        // +0x044
    uint8_t       pad048[0x14];                          // +0x048 .. +0x05b
    int32_t       mModelType;                            // +0x05c
    uint8_t       pad060[0xb4];                          // +0x060 .. +0x113
    cMapInsert    mTree;                                 // +0x114

    bool UpdateSwatchForModelType(int modelType, const tVec3* pPos, const tVec3* pAlt);  // 0x00d0c820 (SP::cCommunityEditor::UpdateSwatchForModelType)
    __forceinline void SetKeyForModelType(int modelType, const tVec3* pPos) { ((::cCommunityEditor_s00d0_91c0*)this)->SetKeyForModelType(modelType, (const ::ResourceKey*)pPos); } // 0x00d09560
    void OnAssetBrowserSelection(const tVec3* pPos);
};
}
namespace SP {
struct cTribeToolView {
    uint8_t pad000[4];                                  // +0x000

    bool UpdateRotationSound();
};
}
// ---- items of slice s00d0c010 end

// ---- items of slice s00d0d0e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct RCObj {
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
};
struct PtrVec {
    RCObj** mBegin;                        // +0x260
    RCObj** mEnd;                          // +0x264
    RCObj** mCap;                          // +0x268
    // 0x00533500  __thiscall (ecx = &vec): erase/clear [first,last)
    void Fn533500(RCObj** first, RCObj** last);
    // 0x00a0a360  __thiscall (ecx = &vec): grow + insert, ret 8
    void FnA0A360(RCObj** pos, RCObj** value);
    void push_back(RCObj* v)
    {
        if (mEnd < mCap) {
            RCObj** p = mEnd;
            mEnd = p + 1;
            if (p != 0)
                *p = v;
            if (v != 0)
                v->AddRef();
        } else {
            FnA0A360(mEnd, &v);
        }
    }
};
struct Obj;
struct Obj {
    PV2 PV
    virtual void* Slot0C(unsigned id);             // +0x0c
    virtual void* Slot10();
    PV8 PV8 PV4                                    // slots +0x10 .. +0x58
    virtual char  Slot58();                        // +0x58
    PV
    virtual Vector3* Slot5C();                     // +0x60-ish (unused here)
    // non-virtual helpers
    void FnBDCA30(Vector3* out, void* param);      // 0x00bdca30
};
struct CE {
    char   pad000[0x40];
    Obj*   m40;                            // +0x40
    char   pad044[0xc0 - 0x44];
    SP::cSpatialObject* mpManipulatedObject;   // +0xc0
    char   pad0c4[0xf4 - 0xc4];
    SP::cActionCircle* mpCurrentSnapLayout;    // +0xf4
    int    mOriginalSnapPointIndex;        // +0xf8
    char   pad0fc[0x144 - 0xfc];
    void** mpPreExistingNounsBegin;        // +0x144
    void** mpPreExistingNounsEnd;          // +0x148
    char   pad14c[0x260 - 0x14c];
    PtrVec mSpan;                          // +0x260  vector<RCObj*>
    char   pad26C[0x10];                   // +0x26c..+0x27b
    int    m27c;                           // +0x27c

    void FUN_00d0dea0();
    void StartSnapAttractorEffects();                  // 0x00d0db30
    void StartVehicleAttractorEffects(void* param_2);  // 0x00d0ddc0
    void FnBBD0(Vector3 v, RCObj** out);               // 0x00d0bbd0, ret 0x10
};
// ---- items of slice s00d0d0e0 end

// ---- items of slice s00d0e170 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const uint32_t kCommunityEditorMessageIDs[26];     // 0x01479158
bool g_bCommunityEditorFirstActivate = true;              // 0x0158236c
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);           // 0x00f473a0 (EA allocator new)
struct ResourceKey_s00d0_e170 {                                      // EA::ResourceMan::Key
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00d0_e170() : instanceID(0), typeID(0), groupID(0) {}
    ResourceKey_s00d0_e170(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
namespace rw { namespace math { namespace fpu { uint8_t operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b); } } } // 0x004232c0
template <class T> struct sp_vector_s00d0_e170 {                     // vector<T, sp_vector_allocator>
    T* mpBegin; T* mpEnd; T* mpCapacity; const char* mAllocName;
    sp_vector_s00d0_e170() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_s00d0_e170() {                                        // sp_vector_allocator::deallocate
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    __declspec(noalias) void DoInsertValue(T* position, const T& value);      // 0x004558a0 (uint32 instance)
    void push_back(const T& value) {                      // 0x00454860 when not inlined
        if (mpEnd < mpCapacity) { T* p = mpEnd++; if (p) *p = value; }
        else DoInsertValue(mpEnd, value);
    }
    sp_vector_s00d0_e170& operator=(const sp_vector_s00d0_e170& x);             // 0x01011cc0
};
struct rbtree_map {                                       // eastl::map<K,V> (0x1c bytes)
    struct anchor_t { void* mpNodeRight; void* mpNodeLeft; void* mpNodeParent; char mColor; };
    uint32_t mCompare;
    anchor_t mAnchor;
    uint32_t mnSize;
    const char* mAllocName;
    void DoNukeSubtree(void* node);                       // 0x009a9600
    void clear() {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
};
template <class T> struct AutoRefCount_s00d0_e170 {
    T* mpObject;
    AutoRefCount_s00d0_e170& operator=(T* p) {
        T* old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    AutoRefCount_s00d0_e170& operator=(const AutoRefCount_s00d0_e170& x) { return operator=(x.mpObject); }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
namespace UTFWin {
struct IWindow_s00d0_e170 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual const float* GetRealArea();                   // 0x38
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
    virtual void SetShadeColor(uint32_t color);           // 0x5c
    virtual void v24();
    virtual void SetLocation(float x, float y);           // 0x64
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
    virtual void v30();
    virtual void SetFlag(int flag, bool value);           // 0x7c
    virtual void SetCaption(const wchar_t* caption);      // 0x80
};
}
using UTFWin::IWindow_s00d0_e170;
enum { kWinFlagVisible = 1 };
class cSPUILayout_s00d0_e170 { public:                                      // 0xc bytes
    uint32_t pad[3];
    void SetVisibility(bool visible);                     // 0x00810590
    __forceinline IWindow_s00d0_e170* FindWindowByID(uint32_t controlID, bool recursive) { return (IWindow_s00d0_e170*)((const cSPUILayout*)this)->FindWindowByID(controlID, recursive); } // 0x008105b0
};
class cISPUICursorAttachment;
struct CursorAttachmentLayout { __forceinline void SetWindow(IWindow_s00d0_e170* w) { ((cSPUICursorManager*)this)->SetCursorAttachment((cISPUICursorAttachment*)w); } };   // 0x008017f0
CursorAttachmentLayout* FUN_0067cab0();
cUIHints* FUN_0067cac0();
struct cSwatchManager {
    __forceinline IWindow_s00d0_e170* FUN_0080dc90() { return (IWindow_s00d0_e170*)((cSPUILayerManager*)this)->GetLightingState(); }
    __forceinline void FUN_0080dc50(uint32_t swatchID) { ((cSPUILayerManager*)this)->SetLightingState(swatchID); }
};
cSwatchManager* FUN_0067cad0();
struct cUnknownCF74 { __forceinline void FUN_00cf7a30() { ((::cCivModeStrategy*)this)->ClearDialogue(); } };
__forceinline cUnknownCF74* FUN_00cf74c0_s00d0_e170() { return (cUnknownCF74*)::CivModeStrategy(); } // 0x00cf74c0
class cSPUIPropertyLayout_s00d0_e170 { public:                              // city-stats rollover (0xb0 bytes)
virtual void AddRef();
virtual void Release();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void SetProperty(uint32_t id);                // 0x28
    uint32_t data[(0xb0 - 4) / 4];
    cSPUIPropertyLayout_s00d0_e170();                                // 0x00e2b8e0
    void SetKey(const wchar_t* name, uint32_t group);     // 0x00827fc0
    void FUN_00e2ad50(bool b);
    void FUN_00e2abc0();
    __forceinline IWindow_s00d0_e170* GetRootWindow() { return (IWindow_s00d0_e170*)((cSPUIPropertyLayout*)this)->GetRootWindow(); } // 0x00828100
};
struct IMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void PostMSG(uint32_t msgID, void* msg, int flags);     // 0x14
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void AddHandler(void* handler, uint32_t msgID);         // 0x24
};
struct AutoHandler {                                      // EA::Messaging::AutoHandler
    IMessageServer* mpServer;
    void*           mpHandler;
    const uint32_t* mpIdArray;
    uint32_t        mnIdCount;
    uint32_t        mbPassive;
    void Register(IMessageServer* server, void* handler, const uint32_t* ids, uint32_t count) {
        mpServer = server; mpHandler = handler; mpIdArray = ids; mnIdCount = count; mbPassive = 0;
        if (server)
            for (uint32_t i = 0; i < count; ++i)
                server->AddHandler(handler, ids[i]);
    }
};
struct cMsgBase { virtual void Base0(); };
struct cMsgData { virtual void Data0(); int mField8; int mFieldC; cMsgData() : mField8(0) {} };
struct cSetCreationMsg : cMsgBase, cMsgData {
    ResourceKey_s00d0_e170 mKey;
    int         mToolType;
    explicit cSetCreationMsg(int toolType) : mToolType(toolType) {}
    virtual void Base0();
};
enum { kMsgSetCreation = 0x53850baf };
struct cBehaviorMessageData {                                       // plain base: mMessageID is cleared before the vtable store
    volatile long mnRefCount;
    int      mField8;
    uint32_t pad0c[9];
    uint32_t mMessageID;
    uint32_t pad34;
    cBehaviorMessageData() : mMessageID(0) {}
};
struct cBehaviorMessage : cBehaviorMessageData {
    virtual void Dtor();
    virtual void AddRef();
    virtual void Release();
    cBehaviorMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
struct cActivateBehaviorMessage : cBehaviorMessage {
    int mField38;
    uint32_t pad3c;
    cActivateBehaviorMessage() : mField38(0) {}
    virtual void Dtor();
};
template <class T> struct intrusive_ptr {
    T* mp;
    intrusive_ptr(T* p) : mp(p) { if (p) p->AddRef(); }
    ~intrusive_ptr() { if (mp) mp->Release(); }
    T* operator->() const { return mp; }
    T* get() const { return mp; }
};
namespace SP {
class cDirectPropertyList_s00d0_e170 { public: __forceinline void SetBoolProperty(uint32_t id, bool value) { ((SP::cDirectPropertyList*)this)->SetBoolProperty(id, value); } };  // 0x006a17e0
}
namespace SP {
class cDirectPropertyList; extern cDirectPropertyList* sAppProperties;   // 0x015fd918
}
namespace SP {

}
namespace SP {
cGameTimeManager* GameTimeManager();                      // 0x00b3d380
}
namespace SP {
struct cCommunityCamera {                                 // 0x00b3d280 accessor
    uint32_t pad00[4];
    bool     mb10;
    uint8_t  pad11[0x308 - 0x11];
    uint32_t mZoomState;                                  // +0x308
    const uint32_t* GetAnchorDirection();                 // 0x00b10260 (3 dwords)
    void GetAngles(uint32_t* a, uint32_t* b, uint32_t* c);// 0x00b0f210
    __forceinline void SetZoomProgram(uint32_t id) { ((::cTerrainCameraController*)this)->LoadZoomProgram((void*)id); } // 0x00b11870
    void SetPreRotate(float x, float z);                  // 0x00b0f700
    __forceinline void FUN_00b13bb0(const Vector3* target, bool snap) { ((::cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((::Quat_b137d0*)target, snap); } // 0x00b13bb0
    __forceinline void FUN_00b13b50() { ((::cTerrainCameraController_b137d0*)this)->PushToCamera(); } // 0x00b13b50
};
}
namespace SP {
__forceinline cCommunityCamera* FUN_00b3d280() { return (cCommunityCamera*)ActiveGameCamera(); } // 0x00b3d280
}
namespace SP {
struct cIVisualEffect { virtual void v0(); virtual void v1(); virtual void Stop(int flags); };
}
namespace SP {
struct cEffectsManager {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual bool GetEffect(uint32_t id, int group, cIVisualEffect** out);       // 0x2c
};
}
namespace SP {
}
namespace SP {
struct cGameNoun;
}
namespace SP {
class cCivilization_s00d0_e170;
}
namespace SP {
class cGameNounManager_s00d0_e170 { public:
    __forceinline void RemoveNoun(cGameNoun* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); } // 0x00b225d0
    __forceinline cCivilization_s00d0_e170* GetPlayerCivilization() { return (cCivilization_s00d0_e170*)((::SP::cGameNounManager*)this)->GetPlayerCivilization(); } // 0x00b25fb0
    void* GetCurrentTerrainSphere() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
}
namespace SP {
__forceinline cGameNounManager_s00d0_e170* NounManager_s00d0_e170() { return (cGameNounManager_s00d0_e170*)NounManager(); } // 0x00b3d300
}
namespace SP {
struct INameable_s00d0_e170 {                                        // the +0x34 subobject
    virtual void v0();
    virtual const wchar_t* GetName();                     // slot 1
virtual void v2();
    virtual const wchar_t* GetDescription();              // slot 3
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
    virtual const Vector3* GetPosition();                 // 0x2c
};
}
namespace SP {
struct cToolTemplate { uint8_t pad[0x504]; ResourceKey_s00d0_e170 mKey; };   // +0x504
}
namespace SP {
class cCivilization_s00d0_e170 { public:
    uint8_t   pad00[0x34];
    INameable_s00d0_e170 mNameable;                                  // +0x34
    uint8_t   pad38[0x40 - 0x38];
    int       mPoliticalID;                               // +0x40
    sp_vector_s00d0_e170<void*>* FUN_00bef6c0();                     // list of cities
    cToolTemplate*    FUN_00bef950();
    const ResourceKey_s00d0_e170* GetModelTypeKey(uint32_t modelType);         // 0x00bf9770
};
}
namespace SP {
struct cEmpireName { const wchar_t* mpBegin; };
}
namespace SP {
class cEmpire_s00d0_e170 { public:
    const cEmpireName* GetName();                         // 0x005c65e0
    __forceinline const ResourceKey_s00d0_e170* GetUFOKey() { return (const ResourceKey_s00d0_e170*)::FUN_00c326b0(this, 0); } // 0x00c326b0
};
}
namespace SP {
__forceinline cEmpire_s00d0_e170* GetPlayerEmpire_s00d0_e170() { return (cEmpire_s00d0_e170*)SP::GetPlayerEmpire(); }   // 0x01021300
}
namespace SP {
struct cCommunityMode {                                   // community vfunc 0x6c result
    bool FUN_00bec860();                                  // colony?
    __forceinline const ResourceKey_s00d0_e170* FUN_00bebe10() { return (const ResourceKey_s00d0_e170*)((::cCommunityMode_s00be_be10*)this)->FUN_00bebe10(); } // 0x00bebe10
    __forceinline uint32_t FUN_00bebe20() { return (uint32_t)((::cCommunityMode_s00be_be20*)this)->FUN_00bebe20(); } // 0x00bebe20
};
}
namespace SP {
struct cHallNoun_s00d0_e170 { uint8_t pad[0x34]; INameable_s00d0_e170 mSpatial; };
}
namespace SP {
class cCommunity_s00d0_e170 { public:
    virtual void AddRef();                                // 0x00
    virtual void Release();                               // 0x04
    virtual void v02();
    virtual void* Cast(uint32_t typeID);                  // 0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
    virtual void v24();
    virtual const Vector3* GetPosition();                 // 0x64
    virtual void v26();
    virtual cCommunityMode* GetMode();                    // 0x6c
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
    virtual void* GetToolList();                          // 0xbc (cTribe)
    uint32_t  pad04[(0x34 - 4) / 4];
    INameable_s00d0_e170 mNameable;                                  // +0x34
    uint8_t   pad38[0x192 - 0x38];
    bool      mbBeingEdited;                              // +0x192
};
}
namespace SP {
struct cSpatialNoun {                                     // element of mPreExistingNouns
    uint8_t pad[0x34]; INameable_s00d0_e170 mSpatial;
    struct cModel { void FUN_00c3f160(const Vector3* p, float radius); };
    cModel* FUN_00bce470();
};
}
namespace SP {
class cCity_s00d0_e170 : public cCommunity_s00d0_e170 { public:
    __forceinline cCivilization_s00d0_e170* GetCivilization() { return (cCivilization_s00d0_e170*)((SP::cCity*)this)->GetCivilization(); } // 0x00bd9bf0
    void FUN_00bdc4a0(int);
    __forceinline void* GetBuildings() { return ((::City_s00c8_e810*)this)->GetMembers(); } // 0x00c8e810
    void FUN_00be5700(sp_vector_s00d0_e170<cSpatialNoun*>* out);
    void FUN_00bdde70(cSPUIPropertyLayout_s00d0_e170* stats);
    void FUN_00bd7f30();
    int  GetVehicleSpecialty();                           // 0x00bd81d0
    int  GetCreatureCount();                              // 0x00bd8120
    __forceinline unsigned char FUN_00bdb930(int specialty, int slot) { return ((::CStub*)this)->FUN_00bdb930(specialty, slot); } // 0x00bdb930
    const Vector3* FUN_00fa0e00();
    cHallNoun_s00d0_e170* GetCityHall();                             // 0x00bd9b40
};
}
namespace SP {
enum { TYPE_cCity_s00d0_e170 = 0xee9b2232, TYPE_cTribe_s00d0_e170 = 0x4f396a66 };
}
namespace SP {
class cTribe_s00d0_e170 : public cCommunity_s00d0_e170 { public:
    __forceinline uint16_t FUN_00c8e9f0() { return (uint16_t)::FUN_00c8e9f0((::Tribe*)this); } // 0x00c8e9f0
    __forceinline bool IsHerbivore() { return ::FUN_00c8e850((::Tribe*)this); } // 0x00c8e850
    cToolTemplate* FUN_00c8e820(int toolType);
    void*    GetToolOfType(int toolType);                 // 0x00c8f6e0
};
}
namespace SP {
inline uint32_t TribeChief(cTribe_s00d0_e170* t) { return *reinterpret_cast<uint32_t*>(reinterpret_cast<char*>(t) + 0x234); }
}
namespace SP {
template <class T> inline T* object_cast(cCommunity_s00d0_e170* p, uint32_t typeID)
{
    return p ? static_cast<T*>(p->Cast(typeID)) : 0;
}
}
namespace SP {
struct cEditorEconomy_s00d0_e170 {                                   // vtbl 0x1479484/0x14794a4/0x1479468
    virtual ~cEditorEconomy_s00d0_e170();
    int mnRefCount;
    cEditorEconomy_s00d0_e170() : mnRefCount(0) {}
    void AddRef() { ++mnRefCount; }
    void Release() { int rc = mnRefCount; mnRefCount = rc - 1; if (rc - 1 == 0) { mnRefCount = 1; delete this; } }
};
}
namespace SP {
struct cSpaceColonyEconomy : cEditorEconomy_s00d0_e170 {
    cEmpire_s00d0_e170* mpEmpire; cCity_s00d0_e170* mpCity;
    cSpaceColonyEconomy(cEmpire_s00d0_e170* e, cCity_s00d0_e170* c) : mpEmpire(e), mpCity(c) {}
    virtual ~cSpaceColonyEconomy();
};
}
namespace SP {
struct cCivCityEconomy : cEditorEconomy_s00d0_e170 {
    cCity_s00d0_e170* mpCity;
    explicit cCivCityEconomy(cCity_s00d0_e170* c) : mpCity(c) {}
    virtual ~cCivCityEconomy();
};
}
namespace SP {
struct cTribeEconomy : cEditorEconomy_s00d0_e170 {
    cTribe_s00d0_e170* mpTribe;
    explicit cTribeEconomy(cTribe_s00d0_e170* t) : mpTribe(t) {}
    virtual ~cTribeEconomy();
};
}
namespace SP {
template <> struct AutoRefCount_s00d0_e170<cEditorEconomy_s00d0_e170> {
    cEditorEconomy_s00d0_e170* mpObject;
    AutoRefCount_s00d0_e170& operator=(cEditorEconomy_s00d0_e170* p);           // 0x00572680 (out of line)
    void Assign(cEditorEconomy_s00d0_e170* p) {                      // inlined form (tribe path)
        cEditorEconomy_s00d0_e170* old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
    }
    operator cEditorEconomy_s00d0_e170*() const { return mpObject; }
};
}
namespace SP {
struct cCityMusicEditor {                                 // SP::Audio (0x114 bytes)
virtual void AddRef();
virtual void Release();
    uint32_t data[(0x114 - 4) / 4];
    cCityMusicEditor();                                   // 0x00ea0ea0
    void Init();                                          // 0x00ea17b0
};
}
namespace SP {
class cCollectableItems_s00d0_e170 { public:                                // 0x6dac bytes
virtual void AddRef();
virtual void Release();
    struct Key { uint32_t a, b; };
    uint32_t data[(0x6dac - 4) / 4];
    cCollectableItems_s00d0_e170();                                  // 0x00597e00
    void FUN_00597a20();
    void AddUnlock(Key k, int, int, int, int, int, float, int);   // 0x00598db0
    void Unlock(Key k);                                   // 0x00596e10
};
}
namespace SP {
unsigned __int64 MakeItemId(uint32_t listID, uint32_t itemID);  // 0x00593980
}
namespace SP {
class cSPPalette_s00d0_e170 { public:                                       // 0x40 bytes
virtual void v0();
virtual void AddRef();
virtual void Release();
    uint32_t data[(0x40 - 4) / 4];
    cSPPalette_s00d0_e170();                                         // 0x005c5e30
    bool Init(const ResourceKey_s00d0_e170* key, int, int, int, int, int, int);   // 0x005c6340
};
}
namespace SP {
struct cPaletteInfo {                                     // 0x34 bytes
virtual void v0();
virtual void AddRef();
virtual void Release();
    uint32_t pad04;
    AutoRefCount_s00d0_e170<cEditorEconomy_s00d0_e170>     mEconomy;            // +0x08 (inline refcount)
    uint32_t pad0c;
    AutoRefCount_s00d0_e170<cCollectableItems_s00d0_e170>  mCollectables;       // +0x10
    uint32_t pad14;
    uint16_t mLimitType;                                  // +0x18
    uint16_t pad1a;
    uint32_t pad1c[(0x34 - 0x1c) / 4];
    cPaletteInfo();                                       // 0x005c64e0
};
}
namespace SP {
class cSPPaletteUI_s00d0_e170 { public:                                     // 0x6c bytes
virtual void AddRef();
virtual void Release();
    uint32_t data[(0x6c - 4) / 4];
    cSPPaletteUI_s00d0_e170();                                       // 0x005cb3b0
    void Init(cSPPalette_s00d0_e170* palette, IWindow_s00d0_e170* window, int, cPaletteInfo* info);   // 0x005cb5a0
    int  FindCategoryIndex();                             // 0x005ca9c0
};
}
namespace SP {
class cSPEditorBudget_s00d0_e170 { public:                                  // 0x74 bytes
virtual void v0();
virtual void v1();
virtual void AddRef();
virtual void Release();
    uint32_t data[(0x74 - 4) / 4];
    cSPEditorBudget_s00d0_e170();                                    // 0x004575d0
    void Init(const ResourceKey_s00d0_e170* layout, cEditorEconomy_s00d0_e170* economy, int limitType,
              IWindow_s00d0_e170* window, const wchar_t* title);     // 0x00457af0
};
}
namespace SP {
class cSPEditorNaming_s00d0_e170 { public:                                  // 0x38 bytes
virtual void AddRef();
virtual void Release();
    uint32_t data[(0x38 - 4) / 4];
    cSPEditorNaming_s00d0_e170();                                    // 0x005bfff0
    void Shutdown();                                                 // 0x005bfb90
    void Init(INameable_s00d0_e170* nameable, IWindow_s00d0_e170* window, uint32_t a, bool b, uint32_t c);   // 0x005bfd40
    void SetPrompt(const wchar_t* prompt);                // 0x005c0320
};
}
namespace SP {
struct cLimitMeter {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void SetLimitType(int type);                  // 0x28
};
}
namespace SP {
}
namespace SP {
struct cPropertyList_s00d0_e170;
}
namespace SP {
extern "C" bool GetPropertyAsText(const cPropertyList* props, uint32_t id, cString* out) throw(...);   // 0x006a1360
}
namespace SP {
}
namespace SP {
int   GetPropertyInt(uint32_t group, int, uint32_t prop, int def);         // 0x00bda3b0
}
namespace SP {
__forceinline uint32_t ColorRGBToU32(const void* rgb) { return ::ColorRGBToU32((const float*)rgb); } // 0x00458a40
}
namespace SP {
const void* FUN_00b6f0c0(uint32_t colorID);
}
namespace SP {
}
namespace SP {
enum { kGameModeCiv_s00d0_e170 = 0x1654c04, kGameModeSpace_s00d0_e170 = 0x1654c05 };
}
namespace SP {
void FUN_00be2440(cCity_s00d0_e170* city, int, int);
}
namespace SP {
struct cUnkB3D3F0 { void FUN_00e19010() { ((::cPanel*)this)->FUN_00e19010(); } };
}
namespace SP {
__forceinline cUnkB3D3F0* FUN_00b3d3f0() { return (cUnkB3D3F0*)MissionUI(); } // 0x00b3d3f0
}
namespace SP {
struct cUnkB3D400 { void FUN_00e14c10(int a) { ((SP::cUIMissionCardPanel*)this)->SetCardsVisibility(a != 0); } };
}
namespace SP {
__forceinline cUnkB3D400* FUN_00b3d400() { return (cUnkB3D400*)Timeline(); } // 0x00b3d400
}
namespace SP {
struct cUnkB3D230 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
    virtual void FUN_slot14(uint32_t id, bool b);         // 0x38
};
}
namespace SP {
__forceinline cUnkB3D230* FUN_00b3d230() { return (cUnkB3D230*)GonzagoSystem(); } // 0x00b3d230
}
namespace SP {
struct cUnk401090 { const ResourceKey_s00d0_e170* FUN_004df400(); };
}
namespace SP {
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();
}
namespace SP {
void FUN_00e3c7c0(uint32_t eventID, const ResourceKey_s00d0_e170* key, ResourceKey_s00d0_e170* a, ResourceKey_s00d0_e170* b,
                  int politicalID, int, int);
}
namespace SP {
__forceinline void FUN_00e398e0(uint32_t eventID, const ResourceKey_s00d0_e170* key, ResourceKey_s00d0_e170* a, ResourceKey_s00d0_e170* b,
                  uint32_t chief, int c, int d)
{ ::FUN_00e398e0(eventID, (Vector3*)key, (Vector3*)a, (Vector3*)b, chief, c, d); }
}
namespace SP {
__forceinline void FUN_00ba58e0(cTribe_s00d0_e170* tribe, int n) { ::ba5650::FUN_00ba58e0((::ba5650::TelemetryObject*)tribe, n); } // 0x00ba58e0
}
namespace SP {
__forceinline void FUN_00ba5a60(cCivilization_s00d0_e170* civ, int n) { ::ba5650::FUN_00ba5a60((::ba5650::TelemetryObject*)civ, n); } // 0x00ba5a60
}
namespace SP {
class cCommunityEditor_s00d0_e170;
}
namespace SP {
cCommunityEditor_s00d0_e170* g_pCommunityEditor;              // the one live community editor (set in its constructor)
}
namespace SP {
class cCommunityEditor_s00d0_e170 { public:
    virtual void HandleMessage();                         // IHandlerRC primary base (vptr +0) 0x00d130d0
    uint32_t pad04[4];
    AutoHandler   mActiveAutoHandler;                     // +0x14
    uint32_t      mPassiveAutoHandler[5];                 // +0x28
    cPropertyList_s00d0_e170* mConfigProps;                          // +0x3c
    AutoRefCount_s00d0_e170<cCommunity_s00d0_e170> mpCommunity;                 // +0x40
    uint32_t      mSelectedCategoryID;                    // +0x44
    uint32_t      mShoppingModelType;                     // +0x48
    uint32_t      mLastShoppingModelType;                 // +0x4c
    ResourceKey_s00d0_e170   mRecentlyEditedModelKey;                // +0x50
    bool          mbFromShopping;                         // +0x5c
    uint8_t       pad5d[3];
    int           mEconomyState;                          // +0x60
    uint32_t      mPaletteInstance;                       // +0x64
    AutoRefCount_s00d0_e170<cEditorEconomy_s00d0_e170>  mEconomy;               // +0x68
    AutoRefCount_s00d0_e170<cSPEditorBudget_s00d0_e170> mBudget;                // +0x6c
    IWindow_s00d0_e170*      mpWinBudget;                            // +0x70
    uint32_t      pad74;
    AutoRefCount_s00d0_e170<cCollectableItems_s00d0_e170> mCollectableItems;    // +0x78
    uint32_t      pad7c[2];
    cLimitMeter*  mpLimitMeter;                           // +0x84
    cSPUILayout_s00d0_e170   mEditorUI;                              // +0x88
    uint32_t      pad94[3];
    AutoRefCount_s00d0_e170<cSPUIPropertyLayout_s00d0_e170> mCityStats;         // +0xa0
    AutoRefCount_s00d0_e170<cSPEditorNaming_s00d0_e170>     mNaming;            // +0xa4
    IWindow_s00d0_e170*      mpWinSwatchRoot;                        // +0xa8
    AutoRefCount_s00d0_e170<cCityMusicEditor>    mCityMusicEditor;   // +0xac
    AutoRefCount_s00d0_e170<cSPPalette_s00d0_e170>          mPaletteData;       // +0xb0
    AutoRefCount_s00d0_e170<cSPPaletteUI_s00d0_e170>        mPaletteUI;         // +0xb4
    IWindow_s00d0_e170*      mWinPaletteRoot;                        // +0xb8
    cGameNoun*    mpRotationRing;                         // +0xbc
    uint32_t      padc0;
    void*         mpSelectedObject;                       // +0xc4
    uint8_t       padc8[0x114 - 0xc8];
    rbtree_map    mAnimatedObjectMap;                     // +0x114
    sp_vector_s00d0_e170<void*>         mPreExistingBuildings;       // +0x130
    uint32_t      pad140;
    sp_vector_s00d0_e170<cSpatialNoun*> mPreExistingNouns;           // +0x144
    uint8_t       pad154[0x1dc - 0x154];
    sp_vector_s00d0_e170<void*>         mPreExistingTools;           // +0x1dc
    uint8_t       pad1ec[0x204 - 0x1ec];
    int           mActivationMode;                        // +0x204
    bool          mbEffectsDirty;                         // +0x208
    bool          mbHintsIdle;                            // +0x209
    uint8_t       pad20a[0x2c4 - 0x20a];
    uint32_t      mSavedCameraZoomState;                  // +0x2c4
    uint8_t       pad2c8[0x2d8 - 0x2c8];
    uint32_t      mSavedAnchorDir[3];                     // +0x2d8
    uint32_t      mSavedAngles[3];                        // +0x2e4
    cCommunity_s00d0_e170*   mpSavedCameraCommunity;                 // +0x2f0

    void Activate(cCommunity_s00d0_e170* community, bool bSpaceGame);  // 0x00d0e170 (SP::cCommunityEditor::Activate)
    uint32_t GetCameraZoomProgramID() { return ((::cCommunityEditor_s00d0_91c0*)this)->GetCameraZoomProgramID(); }   // 0x00d098b0
    void SetDefaultCamera(bool b) { ((::cCommunityEditor_s00d0_b090*)this)->SetDefaultCamera(b); }   // 0x00d0b3b0
    void SetManipulatedObject(void* obj) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)obj); }   // 0x00d09f60
    void FUN_00d0aa70();
    __forceinline void SetKeyForModelType(uint32_t modelType, ResourceKey_s00d0_e170* key) { ((::cCommunityEditor_s00d0_91c0*)this)->SetKeyForModelType(modelType, (const ::ResourceKey*)key); } // 0x00d09560
    void UpdateSwatchForModelType(uint32_t modelType, const ResourceKey_s00d0_e170* key, uint32_t extra); // 0x00d0c820
    void SetupShoppingUI(uint32_t modelType, ResourceKey_s00d0_e170 key, bool b);     // 0x00d08b50
    void UpdateLimitMeter(int category);                  // 0x00d0a1e0
};
}
namespace SP {
static __forceinline void UnlockItems(cCollectableItems_s00d0_e170* items, uint32_t listID, sp_vector_s00d0_e170<uint32_t>& ids)
{
    int n = ids.size();
    for (int i = 0; i < n; ++i) {
        unsigned __int64 itemKey = MakeItemId(listID, ids[i]);
        cCollectableItems_s00d0_e170::Key k = *(cCollectableItems_s00d0_e170::Key*)&itemKey;
        items->AddUnlock(k, 0, 0, 0, 0, 0, 0.0f, 0);
        items->Unlock(k);
    }
}
}
namespace SP {
static __forceinline void FireModelTypeEvent(uint32_t eventID, ResourceKey_s00d0_e170* modelKey)
{
    ResourceKey_s00d0_e170 none;
    FUN_00e3c7c0(eventID, &NounManager_s00d0_e170()->GetPlayerCivilization()->FUN_00bef950()->mKey,
                 modelKey, &none, NounManager_s00d0_e170()->GetPlayerCivilization()->mPoliticalID, 0, 0);
}
}
// ---- items of slice s00d0e170 end

namespace __equiv_ann1 {
struct I {
    void DoInsertValue();   // 0x004558a0 (equiv t2)
};
}

// ---- items of slice s00d10840 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VS1(n) virtual void n();
#define VS4(n) VS1(n##0) VS1(n##1) VS1(n##2) VS1(n##3)
struct Vector3_s00d1_0840 {
    float x, y, z;
    Vector3_s00d1_0840() {}
    Vector3_s00d1_0840(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00d1_0840(const Vector3_s00d1_0840& v) : x(v.x), y(v.y), z(v.z) {}
};
__forceinline Vector3_s00d1_0840 DifferenceFromCopy(Vector3_s00d1_0840 a, const Vector3_s00d1_0840& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
__forceinline Vector3_s00d1_0840 operator-(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { return DifferenceFromCopy(a, b); }
__forceinline Vector3_s00d1_0840 operator+(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { return Vector3_s00d1_0840(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vector3_s00d1_0840 operator*(const Vector3_s00d1_0840& v, float scale) { return Vector3_s00d1_0840(v.x * scale, v.y * scale, v.z * scale); }
__forceinline Vector3_s00d1_0840 Cross(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { return Vector3_s00d1_0840(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
struct BoundingBox {
    Vector3_s00d1_0840 lower;
    Vector3_s00d1_0840 upper;
};
namespace SP {
class cCity_s00d1_0840;
}
namespace SP {
class cBuilding_s00d1_0840;
}
namespace SP {
class cPlaceable;
}
namespace SP {
class cBuildingSet;
}
namespace SP {
class cSnapEntry;
}
namespace SP {
class cSpatialObject_s00d1_0840 {
public:
    VS4(a) VS4(b) VS1(c0) VS1(c1) VS1(c2)                       // 0x00 .. 0x28
    virtual const Vector3_s00d1_0840& GetPosition();                        // +0x2c
    VS1(d0) VS1(d1)                                              // +0x30, +0x34
    virtual void SetPosition(const Vector3_s00d1_0840& position);           // +0x38
    virtual void SetOrientation(const Quaternion& q);            // +0x3c
    VS4(e) VS1(f0) VS1(f1) VS1(f2)                               // +0x40 .. +0x58
    virtual Vector3_s00d1_0840 GetDirection();                              // +0x5c
    VS1(g0) VS1(g1)                                              // +0x60, +0x64
    virtual const BoundingBox& GetLocalExtents();                // +0x68
    VS4(h) VS4(i) VS4(j) VS4(k) VS1(l0) VS1(l1) VS1(l2)          // +0x6c .. +0xb4
    virtual void* Cast(uint32_t type);                           // +0xb8
    uint32_t pad04[(0x6e - 4) / 4];                              // up to +0x6c
    uint16_t pad6c;
    bool mbIsInvalid;                                            // +0x6e
    __forceinline void SetInvalid(bool bInvalid) { mbIsInvalid = bInvalid; }
};
}
namespace SP {
class cCommunity_s00d1_0840 {
public:
    VS1(a0) VS1(a1) VS1(a2)
    virtual void* Cast(uint32_t type);                           // +0x0c
    VS4(b) VS4(c) VS4(d) VS4(e) VS1(f0) VS1(f1)                  // +0x10 .. +0x54
    virtual Vector3_s00d1_0840 GetCenter();                                 // +0x58 (hidden out pointer)
};
}
namespace SP {
class cCity_s00d1_0840 {
public:
    VS4(a) VS4(b) VS4(c) VS4(d) VS4(e) VS1(f0) VS1(f1)           // +0x00 .. +0x57
    virtual Vector3_s00d1_0840 GetPosition();                               // +0x58 (hidden out pointer)
    void RefreshAfterEdit();                                     // 0x00bd7f30
    bool FUN_00bdfb00(cPlaceable* pPlaceable, Quaternion* pOut); // 0x00bdfb00
};
}
namespace SP {
class ICameraManager {
public:
    VS4(a) VS4(b) VS4(c) VS1(d0) VS1(d1)
    virtual Vector3_s00d1_0840 Pick(int mode, Vector3_s00d1_0840 screen);              // +0x38
    VS4(e) VS4(f)                                                // +0x3c .. +0x58
    virtual void PlayEffect(uint32_t effectID, const Vector3_s00d1_0840& position, const Vector3_s00d1_0840& direction, int a, int cost, float f);   // +0x5c
};
}
namespace SP {
class cPlanetModel_s00d1_0840 {
public:
    Vector3_s00d1_0840 ToSurface(const Vector3_s00d1_0840& pos);                                     // 0x00b81630
    Quaternion BuildSurfaceOrientation(const Vector3_s00d1_0840& pos, const Vector3_s00d1_0840& dir); // 0x00b7f250
};
}
namespace SP {
class IAudioSystem {
public:
    VS4(a) VS4(b)
    virtual uint32_t GetState();                                 // +0x20
};
}
namespace SP {
struct cSnapEntry {
    uint8_t mbUsed;       // +0x00
    uint8_t pad01[3];
    void* mpObject;       // +0x04
    uint32_t pad08;
    Vector3_s00d1_0840 mPosition;    // +0x0c
    void Clear();                       // 0x00afa0a0
    void Occupy(void* pObject);         // 0x00afa030
};
}
namespace SP {
class cSnapLayout {
public:
    uint32_t pad[0x50 / 4];
    cSnapEntry* mpEntries;              // +0x50
    __forceinline void ClearEntry(int index) { mpEntries[index].Clear(); }
    __forceinline cSnapEntry& Entry(int index) { return mpEntries[index]; }
};
}
namespace SP {
class cSellBackRollover {
public:
    uint32_t pad[0x9e / 4];
    __forceinline void HideWin() { ((::cSellBackRollover*)this)->HideWin(); } // 0x005cc690
    __forceinline void Show(const wchar_t* text, int cost, int arg) { ((cSPEditorSellBackRollover*)this)->Show(text, cost, arg != 0); } // 0x005cc750
};
}
namespace SP {
class cSellBackRolloverBase {
public:
    VS1(a0) VS1(a1)
    virtual void Hide();                                        // +0x08
};
}
namespace SP {
}
namespace SP {
class cCursorAttachment {
public:
};
}
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3& operator=(const Vector3_s00d1_0840& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
}
namespace SP {
class cAnimatedObjectMap {
public:
    cSPVector3& operator[](cSpatialObject_s00d1_0840* const& key);    // 0x00d0fee0
};
}
namespace SP {
__forceinline ICameraManager* CameraManager() { return (ICameraManager*)GameViewManager(); } // 0x00b3d240
}
namespace SP {
__forceinline cPlanetModel_s00d1_0840* PlanetModel_s00d1_0840() { return (cPlanetModel_s00d1_0840*)PlanetModel(); } // 0x00b3d350
}
namespace SP {
__forceinline IAudioSystem* GetSystemAT() { return (IAudioSystem*)EA::Audio::GetSystemAT(); } // 0x00a206f0
}
namespace SP {
__forceinline uint32_t GetAudioState() { return ::GetRecorderState(); } // 0x00435e90
}
namespace SP {
__forceinline void KillSetiEffects(uint32_t id, uint32_t state) { ::RecordEvent2(id, state); } // 0x00435ed0
}
namespace SP {
}
namespace SP {
}
namespace SP {
__declspec(noalias) rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); // 0x00449c20
__forceinline const Vector3_s00d1_0840& normalized_safe(Vector3_s00d1_0840& out, const Vector3_s00d1_0840& v) { return *(const Vector3_s00d1_0840*)normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&out, (const rw::math::fpu::Vector3Template<float, 0>*)&v); }
}
namespace SP {
__forceinline const Vector3_s00d1_0840& Vector3_Normalize(Vector3_s00d1_0840& out, const Vector3_s00d1_0840& v) { return *(const Vector3_s00d1_0840*)::Vector3_Normalize((::cSPVector3*)&out, (const ::cSPVector3*)&v); } // 0x00436ce0
}
namespace SP {
__forceinline void* GetObjectSnapInterface(cSpatialObject_s00d1_0840* pObject) { return ::smallfns::FUN_00ae66d0(pObject); } // 0x00ae66d0
}
namespace SP {
cCursorAttachment* CursorAttachment();                   // 0x0067cab0
}
namespace SP {
void FUN_00be2440(cCity_s00d1_0840* pCity, int a, int b);           // 0x00be2440 (cdecl)
}
namespace SP {
struct ResourceKey_s00d1_0840 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
}
namespace SP {
class IWindow_s00d1_0840 {
public:
    VS4(a) VS1(b0) VS1(b1)
    virtual void SetFlag(int flag, int value);                   // +0x18
};
}
namespace SP {
class cCombatant_s00d1_0840 {
public:
    __forceinline int GetDamageState() { return ((const SP::cCombatant*)this)->GetDamageState(); } // 0x008e7f80
};
}
namespace SP {
class cPlaceable {                                               // Cast(0xe9cb8ba)
public:
    uint32_t pad00[13];
    cSpatialObject_s00d1_0840 mSpatial;                                     // +0x34 (embedded spatial interface)
    bool FUN_00c3f540();                                         // 0x00c3f540
};
}
namespace SP {
class cSellEffect {                                              // Cast(0xe89adf71)
public:
    VS1(a0) VS1(a1) VS1(a2)
    virtual uint32_t GetEffectID();                              // +0x0c
};
}
namespace SP {
class cTool {                                                    // Cast(0x116d858)
public:
    VS4(a) VS4(b) VS4(c) VS4(d) VS4(e) VS1(f0) VS1(f1)           // +0x00 .. +0x57
    virtual int GetToolType();                                   // +0x58
};
}
namespace SP {
class cTribe_s00d1_0840 {
public:
    uint32_t pad[0x234 / 4];
    uint32_t mField234;                                          // +0x234
    void FUN_00c947d0(float amount, const Vector3_s00d1_0840* pPosition);   // 0x00c947d0
    bool FUN_00c8ec00(int toolType);                             // 0x00c8ec00
    char* FUN_00c8e820(int toolType);                            // 0x00c8e820
    void FUN_00c8ebe0(int toolType);                             // 0x00c8ebe0
};
}
namespace SP {
class cTerrainSphere_s00d1_0840 {
public:
    __forceinline void FUN_00c78420(const ResourceKey_s00d1_0840* pKey) { ((::SP::cPlayer_s00c7_7380*)this)->AddToSet((const unsigned int*)pKey); } // 0x00c78420
    __forceinline int FUN_00c75420() { return ((::cTerrainSphere_s00c7_5420*)this)->GetIndex(); } // 0x00c75420
};
}
namespace SP {
class cGameNounManager_s00d1_0840 {
public:
    cTerrainSphere_s00d1_0840* GetCurrentTerrainSphere() { return (cTerrainSphere_s00d1_0840*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
}
namespace SP {
__forceinline cGameNounManager_s00d1_0840* NounManager_s00d1_0840() { return (cGameNounManager_s00d1_0840*)NounManager(); } // 0x00b3d300
}
namespace SP {
class IMessageServer_s00d1_0840 {
public:
    VS4(a) VS1(b0)
    virtual void PostMessage(uint32_t messageID, void* pMessage, int flags);   // +0x14
};
}
namespace SP {
}
namespace SP {
struct cMsgBase_s00d1_0840 { virtual void Base0(); };
}
namespace SP {
struct cMsgData_s00d1_0840 { virtual void Data0(); int mField8; int mFieldC; cMsgData_s00d1_0840() : mField8(0) {} };
}
namespace SP {
struct cSetCreationMsg_s00d1_0840 : cMsgBase_s00d1_0840, cMsgData_s00d1_0840 {
    ResourceKey_s00d1_0840 mKey;
    int         mToolType;
    __forceinline cSetCreationMsg_s00d1_0840() { mKey.instanceID = 0; mKey.typeID = 0; mKey.groupID = 0; }
    virtual void Base0();
};
}
namespace SP {
extern "C" void __cdecl Start3dSoundByName_00571f80(uint32_t soundID, uint32_t state, float x, float y, float z) throw(...); // 0x00571f80
__forceinline void Start3dSoundByName(uint32_t soundID, uint32_t state, Vector3_s00d1_0840 position) { Start3dSoundByName_00571f80(soundID, state, position.x, position.y, position.z); }
}
namespace SP {
}
namespace SP {
__forceinline void FUN_00e398e0(uint32_t id, char* pKey, const Vector3_s00d1_0840* pPos, int a, uint32_t b, int c, int d) { ::FUN_00e398e0(id, (Vector3*)pKey, (Vector3*)pPos, (Vector3*)a, b, c, d); }   // 0x00e398e0 (cdecl)
}
namespace SP {
__forceinline int FUN_00d08f00(cSpatialObject_s00d1_0840* pObject) { return (int)::FUN_00d08f00((::VObj*)pObject); } // 0x00d08f00
}
namespace SP {
class cCommunityEditor_s00d1_0840 {
public:
    uint32_t pad00[0x40 / 4];
    cCommunity_s00d1_0840* mpCommunity;                // +0x40
    uint32_t pad44[(0x68 - 0x44) / 4];
    IWindow_s00d1_0840* mpWinBudget;                   // +0x68
    uint32_t pad6c[(0x7c - 0x6c) / 4];
    cSellBackRolloverBase* mpSellbackRollover;  // +0x7c
    uint32_t pad80;
    cSellBackRollover* mpSellbackLayout;    // +0x84
    uint32_t pad88[(0xc0 - 0x88) / 4];
    cSpatialObject_s00d1_0840* mpManipulatedObject;    // +0xc0
    uint32_t padc4;
    cSpatialObject_s00d1_0840* mpSwapObject;           // +0xc8
    uint32_t padcc[(0xe8 - 0xcc) / 4];
    Vector3_s00d1_0840 mCursorScreenPos;               // +0xe8
    cSnapLayout* mpCurrentSnapLayout;       // +0xf4
    int mOriginalSnapPointIndex;            // +0xf8
    int mCurrentSnapPointIndex;             // +0xfc
    int mLastSnapPointIndex;                // +0x100
    int mLastSwapPointIndex;                // +0x104
    uint32_t pad108[(0x114 - 0x108) / 4];
    cAnimatedObjectMap mAnimatedObjectMap;  // +0x114
    uint32_t pad118[(0x144 - 0x118) / 4];
    void** mpPreExistingNounsBegin;         // +0x144
    void** mpPreExistingNounsEnd;           // +0x148
    uint32_t pad14c[(0x27c - 0x14c) / 4];
    uint32_t mAttractorEffectID;            // +0x27c
    uint32_t mSnapEffectID;                 // +0x280
    uint32_t mUnsnapEffectID;               // +0x284
    uint32_t mPlunkEffectID;                // +0x288
    uint32_t mRipEffectID;                  // +0x28c

    int UpdateObjectPlacement(void* pWindow, void* pMessage);  // 0x00d10840 (SP::cCommunityEditor::UpdateObjectPlacement)
    int EndObjectPlacement(void* pWindow, void* pMessage);  // 0x00d10f90 (SP::cCommunityEditor::EndObjectPlacement)

    __declspec(noalias) int GetIndexOfClosestSnapPoint(cSnapLayout* pLayout, Vector3_s00d1_0840 position, bool bFreeOnly, cSpatialObject_s00d1_0840** ppSwapObject); // 0x00d0b710
    Vector3_s00d1_0840* SnapPointToPlanetIfNecessary(Vector3_s00d1_0840* pOut, Vector3_s00d1_0840 position, cSpatialObject_s00d1_0840* pObject); // 0x00d09f00
    void CreateOneShotEffect(uint32_t effectID, Vector3_s00d1_0840 position);   // 0x00d0ba80
    void HandleSwapObject();                                         // 0x00d10720
    int GetObjectCost(cSpatialObject_s00d1_0840* pObject, int a, int b);        // 0x00d0abd0
    void RemoveObjectFromCommunity(cSpatialObject_s00d1_0840* pObject);         // 0x00d09d30
    void SetManipulatedObject(cSpatialObject_s00d1_0840* pObject) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)pObject); }   // 0x00d09f60
    void FUN_00d0bcf0(cSpatialObject_s00d1_0840* pObject) { ((::cCommunityEditor_s00d0_b090*)this)->SetSelectedObject((::cSpatialObject_s00d0_b090*)pObject); }   // 0x00d0bcf0
    void FUN_00d0dea0() { ((::CE*)this)->FUN_00d0dea0(); }            // 0x00d0dea0
    void FUN_00d0a390() { ((::cCommunityEditor_s00d0_a160*)this)->RefreshTooltip(); }                 // 0x00d0a390
    void FUN_00d0a5b0() { ((::cCommunityEditor_s00d0_a160*)this)->HidePlacementCursor(); }            // 0x00d0a5b0
    bool FUN_00d096e0(cBuildingSet* pSet) { return ((::cCommunityEditor_s00d0_91c0*)this)->FUN_00d096e0((void*)pSet); }   // 0x00d096e0
};
}
// ---- items of slice s00d10840 end

// s00d124e0's member-pointer typedefs: rewrite's item_names() does not see the name in
// `typedef void (VtblObj::*PMF0)();`, so the slice's VCall0/VCall1 helpers lose them (C2065).
// The forward declaration goes through a macro so it does not make the slice's `struct VtblObj`
// look like a conflicting TU item (which would rename it and split the type).
#define SPCOMMUNITYEDITOR_FWD_VTBLOBJ struct VtblObj;
SPCOMMUNITYEDITOR_FWD_VTBLOBJ;
typedef void  (VtblObj::*PMF0)();
typedef void  (VtblObj::*PMF1)(void*);
// the rest of s00d124e0's VCall2/VCall3/VRet*/VBool1 helpers need them too (C2065 otherwise)
typedef void  (VtblObj::*PMF2)(void*, void*);
typedef void  (VtblObj::*PMF3)(void*, void*, void*);
typedef void* (VtblObj::*PMR0)();
typedef void* (VtblObj::*PMR1)(void*);
typedef void* (VtblObj::*PMR2)(void*, void*);
typedef u8    (VtblObj::*PMB1)(void*);

// ---- items of slice s00d124e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100 4189 4244 4311 4312)
void  FreePair(void* a, void* b);                                            // 0x00571d40
__forceinline void* GlobalManagerB() { return SP::GameViewManager(); } // 0x00b3d240
__forceinline void* GlobalManagerC() { return SP::ActiveGameCamera(); } // 0x00b3d280
__forceinline void* GlobalManagerD() { return SP::GameInputManager(); } // 0x00b3d250
__forceinline SP::cGameNounManager* GlobalManagerE() { return SP::NounManager(); } // 0x00b3d300
void  FUN_0064aba0(void* p);                                                 // 0x0064aba0
void  FUN_0093db80(void* a, void* b);                                        // 0x0093db80
void* FUN_00804ed0(void* a, void* b);                                        // 0x00804ed0
struct cCityMusicEditor_s00ea_0910 { void Shutdown(); };  // SPAudioCityMusicEditor.cpp
struct CalleeSet {
    void  FUN_00d11f80(void* a, int n, void* b);      // 0x00d11f80
    void  FUN_00d0c5b0(void* a);                      // 0x00d0c5b0
    void  FUN_00d100b0(int a, int b);                 // 0x00d100b0
    void  FUN_00d099c0(void* a) { ((::cCommunityEditor_s00d0_91c0*)this)->CameraTrackMouse((::cSpatialObject*)a); }   // 0x00d099c0
    void  FUN_00d0b540(void* a);                      // 0x00d0b540
    u8    FUN_00d0a160();                             // 0x00d0a160
    void  FUN_00d0e170(void* a, int b);               // 0x00d0e170
    void  FUN_00d0b3b0(void* a) { ((::cCommunityEditor_s00d0_b090*)this)->SetDefaultCamera(*(bool*)&a); }   // 0x00d0b3b0
    void  FUN_00d0fcc0(void* a);                      // 0x00d0fcc0
    void  FUN_00d10840(void* a, void* b);             // 0x00d10840
    void  FUN_00d10f90(void* a, void* b);             // 0x00d10f90
    void  FUN_00d09770(void* a, void* b) { ((::cCommunityEditor_s00d0_91c0*)this)->FUN_00d09770((int)a, (int)b); }   // 0x00d09770
    void  FUN_00d0c170(void* a, void* b);             // 0x00d0c170
    __forceinline void FUN_00d0ae50(void* a, void* b);             // 0x00d0ae50
    __forceinline void FUN_00d11730(void* a, void* b);             // 0x00d11730
    void  FUN_00d0a470(void* a, void* b) { ((::cCommunityEditor_s00d0_a160*)this)->ShowRolloverWindows((u32)a, (u32)b); }   // 0x00d0a470
    void  FUN_00d08ad0();                             // 0x00d08ad0
    __forceinline void FUN_00d08a70(void* a, void* b) { ((Obj8A70*)this)->Do((u32)a, (u32)b); } // 0x00d08a70
    void  FUN_00d08aa0();                             // 0x00d08aa0
    __forceinline void FUN_00d0d570(void* a);         // 0x00d0d570
    __forceinline void FUN_005ca980(void* a) { ((SP::XPaletteUI*)this)->UpdateCategories((int)a); } // 0x005ca980
    __forceinline void FUN_005cb240(void* a) { ((SP::XPaletteUI*)this)->SetCurrentCategoryIndex((int)a); } // 0x005cb240
    void  FUN_004582b0(void* a);                      // 0x004582b0
    void  FUN_00bdde70(void* a);                      // 0x00bdde70
    void  FUN_00ea13e0() { ((::cCityMusicEditor_s00ea_0910*)this)->Shutdown(); }   // 0x00ea13e0
    void* FUN_00bef6c0();                             // 0x00bef6c0
    void  FUN_00b10c40(int b);                        // 0x00b10c40
    void  FUN_00b0f210();                             // 0x00b0f210
    void* FUN_00b10260();                             // 0x00b10260
    void  FUN_00b10340();                             // 0x00b10340
    __forceinline void FUN_00b13bb0(void* a, void* b) { ((::cTerrainCameraController_b137d0*)this)->FUN_00b13bb0((::Quat_b137d0*)a, (int)b); } // 0x00b13bb0
    void* FUN_00b7f190();                             // 0x00b7f190
    void* FUN_00b3d350(void* a);                      // 0x00b3d350
    void* FUN_00705b0(void* a, void* b);              // 0x008105b0
};
#define SELF(o) ((CalleeSet*)(o))
struct BaseView {
    u8      mGap00[0xb4];
    void*   mpB4;              // +0x0b4  (this-8 + 0xb4  == this + 0xac)
};
#define BASEB(o) ((BaseView*)((u8*)(o) - 8))
struct SelObj { u8 mGap00[0x6e]; u8 mB6e; };          // selection object, flag at +0x6e
                        // 3-float vector
struct MgrC   { u8 mGap00[0x390]; u8 mB390; };          // global manager C, flag at +0x390
struct PropVal { u8 mGap00[0x10]; u8 mFlags; u8 mGap11; u16 mW12; };  // property value blob
struct VtblObj {
    void  C0();
    void  C1(void*);
    void  C2(void*, void*);
    void  C3(void*, void*, void*);
    void* R0();
    void* R1(void*);
    void* R2(void*, void*);
    u8    B1(void*);
};
inline void  VCall0(void* p, u32 o)                            { (((VtblObj*)p)->*(*(PMF0*)((u8*)*(void**)p + o)))(); }
inline void  VCall1(void* p, u32 o, void* a)                   { (((VtblObj*)p)->*(*(PMF1*)((u8*)*(void**)p + o)))(a); }
inline void  VCall2(void* p, u32 o, void* a, void* b)          { (((VtblObj*)p)->*(*(PMF2*)((u8*)*(void**)p + o)))(a, b); }
inline void  VCall3(void* p, u32 o, void* a, void* b, void* c) { (((VtblObj*)p)->*(*(PMF3*)((u8*)*(void**)p + o)))(a, b, c); }
inline void* VRet0(void* p, u32 o)                             { return (((VtblObj*)p)->*(*(PMR0*)((u8*)*(void**)p + o)))(); }
inline void* VRet1(void* p, u32 o, void* a)                    { return (((VtblObj*)p)->*(*(PMR1*)((u8*)*(void**)p + o)))(a); }
inline void RefRelease(void* p) { if (p) VCall0(p, 0x04); }
struct Class12 {
    u8      mGap00[0x28];
    void*   mp28;
    void*   mp2c;
    void*   mp30;
    void*   mp34;
    void*   mp38;
    void*   mp3c;
    void*   mp40;
    void*   mp44;
    u8      mGap48[0x20];
    SP::cSPEditorEconomy* mp68;
    void*   mp6c;
    u8      mGap70[0x04];
    void*   mp74;
    u8      mGap78[0x0c];
    void*   mp84;
    cSPUILayout mLayout;                 // +0x88
    void*   mpA0;
    u8      mGapA4[0x08];
    void*   mpAc;
    u8      mGapB0[0x04];
    void*   mpB4;
    u8      mGapB8[0x08];
    void*   mpC0;
    u8      mGapC4[0x144];
    u8      mB208;
    u8      mGap209[0x03];
    void*   mp20c;
    u8      mGap210[0x18];
    void*   mp228;
    u8      mGap22c[0x48];
    u8      mB274;
    u8      mGap275[0x03];
    void*   mp278;
    u8      mGap27c[0x14];
    void*   mp290;
    void*   mp294;
    u8      mGap298[0x24];
    u8      mB2bc;
    u8      mGap2bd[0x03];
    void*   mp2c0;
    u8      mGap2c4[0x04];
    float   mF2c8;
    float   mF2cc;
    float   mF2d0;
    float   mF2d4;
    u8      mGap2d8[0x14];
    u32     mF2ec;
    u8      mGap2f0[0x08];
    void*   mp2f8;

    void FUN_00d124e0(void* pArg);
    bool HandleCommand(unsigned int commandID, SP::cMessageCommandDispatcherMessage* pMessage);
    u8   DoMessage(void* pWindow, const struct EditorMessage_00d12d00* message);
    void FUN_00d12fc0();
};
// ---- items of slice s00d124e0 end

// ---- items of slice s00d130d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kAppAllocName[]; // "App" (0x013ebc58)
struct ResourceKey_s00d1_30d0 {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct Vector3_s00d1_30d0 {
    float x, y, z;
    Vector3_s00d1_30d0() {}
    Vector3_s00d1_30d0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3_s00d1_30d0(const Vector3_s00d1_30d0& v) : x(v.x), y(v.y), z(v.z) {}
};
#define VS16(n) VS4(n##a) VS4(n##b) VS4(n##c) VS4(n##d)
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
namespace EA {
template <typename T> class AutoRefCount_s00d1_30d0 {
public:
    T* mpObject;
    AutoRefCount_s00d1_30d0() : mpObject(0) {}
    AutoRefCount_s00d1_30d0(T* p); // 0x00572660
    ~AutoRefCount_s00d1_30d0()
    {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount_s00d1_30d0& operator=(T* p); // 0x00b5f950
    T** AsPPTypeParam();           // 0x00a16f40
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};  // namespace EA
}
namespace eastl {
template <typename T> class intrusive_ptr_s00d1_30d0 {
public:
    T* mpObject;
    intrusive_ptr_s00d1_30d0(T* p); // 0x0061df40
    ~intrusive_ptr_s00d1_30d0() { mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
}
namespace eastl {
template <typename T> class vector_s00d1_30d0 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    __forceinline void push_back(const T& value) { ((::UIntVecOut*)this)->push_back(*(const unsigned int*)&value); } // 0x00454860 (uint32_t), 0x00e1c7f0 (AutoRefCount)
    T& operator[](uint32_t n) { return mpBegin[n]; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace eastl {
struct wstring {
    uint32_t mData[9];
    wstring& operator=(const wchar_t* p); // 0x005c3d90
};
}
namespace SP {
class cCity_s00d1_30d0;
}
namespace SP {
class cTribe_s00d1_30d0;
}
namespace SP {
class cCommunity_s00d1_30d0;
}
namespace SP {
class cSpatialObject_s00d1_30d0;
}
namespace SP {
class cSPPaletteItem_s00d1_30d0;
}
namespace SP {
struct RefObject {
    virtual int AddRef();
    virtual int Release();
};
}
namespace SP {
class cPropertyList_s00d1_30d0 : public RefObject { public:};
}
namespace SP {
struct cSwatch : RefObject {};
}
namespace SP {
class IResource : public RefObject {};
}
namespace SP {
class cEditorResource_s00d1_30d0 {
public:
    uint32_t pad00[6];
    uint32_t mModelType; // +0x18
};
}
namespace SP {
class IResourceManager {
public:
    VS1(v00) VS1(v04) VS1(v08)
    virtual bool GetResource(const ResourceKey_s00d1_30d0& name, IResource** ppResource, int arg8, void* pDBPF,
                             void* pFactory, const ResourceKey_s00d1_30d0* pCacheName); // +0x0c
};
}
namespace SP {
class IPropertyManager {
public:
    VS4(v) VS4(w) VS1(x0) VS1(x1) VS1(x2)
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList_s00d1_30d0** ppList); // +0x2c
};
}
namespace SP {
class IConfigManager {
public:
    VS4(v) VS4(w) VS4(x)
    virtual uint32_t GetConfigValue(uint32_t id); // +0x30
};
}
namespace SP {
class IApp_s00d1_30d0 {
public:
    VS4(v) VS4(w) VS4(x) VS1(y0) VS1(y1)
    virtual uint32_t GetCurrentModeID(); // +0x38
};
}
namespace SP {
class IMessage {
public:
    virtual void v00();
    virtual int AddRef();  // +0x04
    virtual int Release(); // +0x08
};
}
namespace SP {
class IMessageServer_s00d1_30d0 {
public:
    VS4(v) VS1(w0)
    virtual void PostMessage(uint32_t messageID, IMessage* pMessage, int flags);           // +0x14
    virtual void MessageSend(uint32_t messageID, void* pData, int flags, void* pHandler); // +0x18
};
}
namespace SP {
class SlotMessage : public IMessage {
public:
    uint32_t pad04;
    int mSlot;           // +0x08
    uint32_t pad0c[9];
    uint32_t mMessageID; // +0x30
    uint32_t pad34[3];
    explicit SlotMessage(int arg); // 0x00421c80
};
}
namespace SP {
namespace Editor {
struct cEditorLaunchData_s00d1_30d0 : public IMessage { private:
public:
    uint32_t pad04[2];
    uint32_t mConfig;                   // +0x0c
    ResourceKey_s00d1_30d0 mModelKey;              // +0x10
    uint32_t mCallingAppModeID;         // +0x1c
    uint32_t pad20;
    uint32_t mEditorValidationLevel[4]; // +0x24
    bool mCanSwitchEditor;              // +0x34
    bool mUseAlternateName;             // +0x35
    bool mShowLoadButton;               // +0x36
    bool mShowSaveButton;               // +0x37
    bool mShowNewButton;                // +0x38
    bool mConfirmOnExit;                // +0x39
    bool pad3a[2];
    bool mShowPublishButton;            // +0x3c
    bool mAllowNaming;                  // +0x3d
    bool pad3e[2];
    eastl::wstring mAlternateName;      // +0x40
    bool mUsePlanetColors;              // +0x64
    bool pad65[8];
    bool mUseSphere;                    // +0x6d
    bool pad6e[2];
    eastl::vector_s00d1_30d0<uint32_t> mPlanetColors; // +0x70
    uint32_t pad80[4];
    uint32_t mCallerID;                 // +0x90
    EA::AutoRefCount_s00d1_30d0<RefObject> mCallerData; // +0x94
    uint32_t pad98;

    cEditorLaunchData_s00d1_30d0(); // 0x005a9080
};  // namespace Editor
}
}
namespace SP {
class cEditorManager {
public:
    void LaunchEditor(Editor::cEditorLaunchData_s00d1_30d0* pData); // 0x00b1dee0
};
}
namespace SP {
class cLocaleTable {
public:
    const wchar_t* GetText(uint32_t id); // 0x00b6a6e0
};
}
namespace SP {
class cTerrainSphere_s00d1_30d0 {
public:
    uint32_t pad[0x10fc / 4];
    int mColors[5];      // +0x10fc
    __forceinline void ShowUIHint(uint32_t hintID) { ((::SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(hintID); } // 0x00c77bf0
};
}
namespace SP {
class cGameNounManager_s00d1_30d0 {
public:
    cTerrainSphere_s00d1_30d0* GetCurrentTerrainSphere() { return (cTerrainSphere_s00d1_30d0*)((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
    __forceinline void* CreateNoun(uint32_t nounID) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)nounID); } // 0x00b20c60
    __forceinline void RemoveNoun(uint32_t id) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)id); } // 0x00b225d0
    __forceinline class cCivilization_s00d1_30d0* GetPlayerCivilization() { return (class cCivilization_s00d1_30d0*)((::SP::cGameNounManager*)this)->GetPlayerCivilization(); } // 0x00b25fb0
};
}
namespace SP {
class cGameTimeManager_s00d1_30d0 {
public:
    __forceinline void IncPauseGate(uint32_t id) { ((SP::cGameTimeManager*)this)->IncPauseGate(id); } // 0x00b32220
};
}
namespace SP {
class cTribeModeStrategy {
public:
    uint32_t pad[0x19c / 4];
    EA::AutoRefCount_s00d1_30d0<RefObject> mTribeText; // +0x19c
    uint32_t pad1a0[(0x24c - 0x1a0) / 4];
    uint32_t mEditedToolType;               // +0x24c
    static cTribeModeStrategy* Instance();  // 0x00cd40b0
};
}
namespace SP {
class cEmpire_s00d1_30d0 {
public:
    uint32_t pad[3];
    cLocaleTable mNames; // +0x0c
};
}
namespace SP {
class cCivilization_s00d1_30d0 {
public:
    VS16(v) VS1(w0) VS1(w1) VS1(w2)
    virtual uint32_t GetModelTypeForItem(uint32_t itemID); // +0x4c
    uint32_t pad04[14];
    struct tGameData {
        cLocaleTable mNames;      // +0x3c (string table lookup at +8)
        uint32_t mPoliticalID;    // +0x40
        uint32_t GetPoliticalID() const { return mPoliticalID; }
    } mData;                      // +0x3c
    void* GetCitizenAudio();      // 0x00bef950
    uint32_t GetModelTypeKey(uint32_t modelType); // 0x00bf9770
    int CanAffordVehicle(int specialty);          // 0x00bf2100
    void* CreateVehicleFromModelType(uint32_t modelType, const ResourceKey_s00d1_30d0& key); // 0x00bf4b10
};
}
namespace SP {
class cCityHall {
public:
    VS16(v) VS4(w) VS4(x)
    virtual void SetCityID(uint32_t id); // +0x60
};
}
namespace SP {
class cCity_s00d1_30d0 {
public:
    VS16(v) VS4(w) VS4(x) VS1(y0) VS1(y1) VS1(y2)
    virtual cCityHall* GetCityHall(); // +0x6c 0x00bd9b40
    int  GetVehicleSpecialty();                           // 0x00bd81d0
    Vector3_s00d1_30d0 GetVehicleSpawnPoint(int locomotion); // 0x00bdca30
    void* CreateBuilding();                   // 0x00be1fb0
    __forceinline void AddDecoration(void* pObject) { ((::cSPPlanetNoun*)this)->PushVec308(pObject); } // 0x00be1e80
    void AddBuilding(void* pObject, int arg); // 0x00be1ef0
};
}
namespace SP {
class cCityHallBuildingSet {
public:
    void Refresh(); // 0x00be6f40
};
}
namespace SP {
class cSpatialObject_s00d1_30d0 {
public:
    VS4(v) VS4(w) VS1(x0) VS1(x1) VS1(x2)
    virtual void* SetScale(float scale);                  // +0x2c
    virtual const Quaternion& GetOrientation();           // +0x30
    virtual void v34();
    virtual void SetPosition(const Vector3_s00d1_30d0& position);    // +0x38
    virtual void SetOrientation(const Quaternion& q);     // +0x3c
    VS16(z) VS4(q) VS1(r)
    virtual void SetModelKey(uint32_t key);               // +0x94
    virtual void* GetModelWorldPosition();                // +0x98
};
}
namespace SP {
class cToolSpatial {
public:
    VS4(v) VS4(w) VS1(x0) VS1(x1) VS1(x2)
    virtual int GetSnapLocator(); // +0x2c
};
}
namespace SP {
class cTribeTool_s00d1_30d0 {
public:
    VS16(v) VS4(w) VS4(x) VS1(y)
    virtual void SetTribe(cTribe_s00d1_30d0* pTribe); // +0x64
    uint32_t pad04[12];
    cToolSpatial mSpatial;                 // +0x34
    uint32_t pad38[19];
    uint32_t mFlags;                       // +0x84
    uint32_t pad88[6];
    bool padA0[2];
    bool mbIsBeingPlaced;                  // +0xa2
    void Prepare();                        // 0x00c9d140
};
}
namespace SP {
struct tSnapSlot {
    uint32_t data[6];
    void StartEffect(); // 0x00afa0a0
};
}
namespace SP {
class cToolSnapSet {
public:
    uint32_t pad[0x50 / 4];
    tSnapSlot* mpSlots;                       // +0x50
    int FindSlotIndex(int locator);           // 0x00afab70
};
}
namespace SP {
class cTribe_s00d1_30d0 {
public:
    VS16(v) VS16(w) VS4(x) VS4(y) VS4(z) VS1(q)
    virtual cTribeTool_s00d1_30d0* CreateTool(uint32_t toolType);   // +0xb4
    virtual void RemoveTool(cTribeTool_s00d1_30d0* pTool);          // +0xb8
    uint32_t pad04[(0x3b4 - 4) / 4];
    cToolSnapSet mToolSnapSet;                           // +0x3b4
    cTribeTool_s00d1_30d0* GetToolOfType(uint32_t toolType);        // 0x00c8f6e0
};
}
namespace SP {
class cBuilding_s00d1_30d0 {
public:
    VS16(v) VS4(w) VS1(x)
    virtual void SetCity(cCity_s00d1_30d0* pCity); // +0x54
    uint32_t pad04[12];
    cSpatialObject_s00d1_30d0 mSpatial;            // +0x34
    uint32_t pad38[26];
    bool padA0[2];
    bool mbIsBeingPlaced;               // +0xa2
    void* GetModel();                   // 0x00bce470
};
}
namespace SP {
class cBuildingModel {
public:
    void SetRadius(void* p); // 0x00c3f160
};
}
namespace SP {
class cDecoration {
public:
    uint32_t pad[0x70 / 4];
    cSpatialObject_s00d1_30d0 mSpatial;            // +0x70
    uint32_t pad74[(0xde - 0x74) / 4];
    bool padDC[2];
    bool mbIsBeingPlaced;               // +0xde
    void SetModelProperty(uint32_t propertyID, uint32_t value); // 0x00c6f770
};
}
namespace SP {
class cVehicle_s00d1_30d0 {
public:
    virtual void v00();
    virtual int Release(); // +0x04
    uint32_t pad04[12];
    cSpatialObject_s00d1_30d0 mSpatial;            // +0x34
    uint32_t pad38[(0x5d0 - 0x38) / 4];
    uint32_t mBehavior;                 // +0x5d0
    uint32_t pad5d4[(0xb1c - 0x5d4) / 4];
    int mLocomotion;                    // +0xb1c
    int mPurpose;                       // +0xb20
    void SetJustEyeCandy(bool value);   // 0x00c9ecb0
    void SetSpeedBoost(int value);      // 0x00ca80e0
};
}
namespace SP {
class IBehaviorManager {
public:
    VS4(v) VS4(w) VS4(x) VS1(y0) VS1(y1)
    virtual void Track(void* pBehavior); // +0x38
};
}
namespace SP {
class IGameInputManager {
public:
    VS16(v) VS4(w) VS4(x) VS1(y)
    virtual void SetCursor(int cursorID, int arg); // +0x64
};
}
namespace SP {
class IWindow_s00d1_30d0 {
public:
    VS4(v) VS1(w0) VS1(w1)
    virtual void SetFlag(int flag, int value); // +0x18
};
}
namespace SP {
class cSellBackRollover_s00d1_30d0 {
public:
    VS1(v0) VS1(v1)
    virtual void Hide(); // +0x08
};
}
namespace SP {
class ICameraManager_s00d1_30d0 {
public:
    VS4(v) VS4(w) VS4(x) VS1(y0) VS1(y1)
    virtual Vector3_s00d1_30d0 Pick(int mode, Vector3_s00d1_30d0 screen); // +0x38
};
}
namespace SP {
class cPlanetModel_s00d1_30d0 {
public:
    Vector3_s00d1_30d0 ToSurface(const Vector3_s00d1_30d0& pos);                           // 0x00b81630
    Quaternion GetSurfaceOrientation(const Vector3_s00d1_30d0& pos, const Quaternion& q); // 0x00b7f1f0
};
}
namespace SP {
class cAudioState {};
}
namespace SP {
class cSpaceInventory {
public:
    uint32_t pad[3];
    struct { uint32_t pad[7]; float mValue; }* mpData; // +0x0c
    void SetMode(int mode);                           // 0x007eb820
};
}
namespace SP {
class cSimulatorSpaceGame {
public:
    cSpaceInventory* GetInventory(int which); // 0x01005180
    class cGameData_s00d1_30d0* GetPlayerTribe(int arg); // 0x00bfc5f0
};
}
namespace SP {
class cGameData_s00d1_30d0 {
public:
    void SetGameDataOwner(int arg); // 0x00fe5430
};
}
namespace SP {
class cPlanetSurface {
public:
    VS16(v) VS1(w0) VS1(w1) VS1(w2)
    virtual void* GetSurfaceData(); // +0x4c
};
}
namespace SP {
class cPlanet_s00d1_30d0 {
public:
    uint32_t pad[0xd4 / 4];
    cPlanetSurface mSurface;     // +0xd4
    __forceinline bool IsHomeworld() { return ((::VPlanet*)this)->FUN_00c70b50(); } // 0x00c70b50
};
}
namespace SP {
class cCivModeStrategy {
public:
    __forceinline void OnVehicleCreated(cVehicle_s00d1_30d0* pVehicle) { ((::mig_cf_8ec0::cCivModeStrategy_s00cf_8ec0*)this)->OnVehicleCreated((::mig_cf_8ec0::cVehicle_s00cf_8ec0*)pVehicle); } // 0x00cf8ec0
    __forceinline void DoNextCivTutorial(uint32_t id, int arg) { ((::Strat*)this)->DoNext(id, (char)arg); } // 0x00cfa990
};
}
namespace SP {
class cUIHintManager {
public:
    void ShowHint(ResourceKey_s00d1_30d0 key, const void* pLayout, int arg, Vector3_s00d1_30d0 position, int arg2,
                  int arg3);                           // 0x0067aaf0
};
}
namespace SP {
class cUIHints_s00d1_30d0 {
public:
    void SetEnabled(int arg, int enabled);             // 0x0067c420
};
}
namespace SP {
class cRotationRing_s00d1_30d0 {
public:
    void SetVisibility(bool visible); // 0x00ea0010
};
}
namespace SP {
class cSPPaletteUI_s00d1_30d0 {
public:
    int FindCategoryIndex(); // 0x005ca9c0
};
}
namespace SP {
class cSPPaletteItem_s00d1_30d0 {
public:
    uint32_t pad[3];
    uint32_t mInstanceID; // +0x0c
    uint32_t pad10;
    uint32_t mGroupID;    // +0x14
    uint32_t pad18[3];
    uint32_t mItemType;   // +0x24
};
}
namespace SP {
class cCommunity_s00d1_30d0 {};
}
namespace SP {
__forceinline cTribe_s00d1_30d0* GetTribe(cCommunity_s00d1_30d0* const& pCommunity) { return (cTribe_s00d1_30d0*)::FUN_00d08ee0((::VObj* const&)pCommunity); } // 0x00d08ee0
}
namespace SP {
__forceinline cCity_s00d1_30d0* GetCity(cCommunity_s00d1_30d0* const& pCommunity) { return (cCity_s00d1_30d0*)::FUN_00d08ec0((::VObj* const&)pCommunity); } // 0x00d08ec0
}
namespace SP {
__forceinline uint32_t GetModelType(cSPPaletteItem_s00d1_30d0* pItem) { return ::GetModelType((ModelType*)pItem); }     // 0x00d0a6e0
}
namespace SP {
}
namespace SP {
__forceinline cGameNounManager_s00d1_30d0* NounManager_s00d1_30d0() { return (cGameNounManager_s00d1_30d0*)NounManager(); } // 0x00b3d300
}
namespace SP {
__forceinline cEditorManager* EditorManager() { return (cEditorManager*)GameModeManager(); } // 0x00b3d320
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
__forceinline cGameTimeManager_s00d1_30d0* GameTimeManager_s00d1_30d0() { return (cGameTimeManager_s00d1_30d0*)GameTimeManager(); } // 0x00b3d380
}
namespace SP {
cGameInputManager* GameInputManager();            // 0x00b3d250
}
namespace SP {
cGameBehaviorManager* BehaviorManager();          // 0x00b3d260
}
namespace SP {
__forceinline ICameraManager_s00d1_30d0* CameraManager_s00d1_30d0() { return (ICameraManager_s00d1_30d0*)GameViewManager(); } // 0x00b3d240
}
namespace SP {
__forceinline cPlanetModel_s00d1_30d0* PlanetModel_s00d1_30d0() { return (cPlanetModel_s00d1_30d0*)PlanetModel(); } // 0x00b3d350
}
namespace SP {
__forceinline cEmpire_s00d1_30d0* GetPlayerEmpire_s00d1_30d0() { return (cEmpire_s00d1_30d0*)SP::GetPlayerEmpire(); }   // 0x01021300
}
namespace SP {
}
namespace SP {
__forceinline cSimulatorSpaceGame* SpaceGame() { return (cSimulatorSpaceGame*)SpaceGameGet(); }   // 0x01002bd0
}
namespace SP {
__forceinline cCivModeStrategy* CivModeStrategy() { return (cCivModeStrategy*)::CivModeStrategy(); } // 0x00cf74c0
}
namespace SP {
cUIHintManager* UIHintManager();                  // 0x0067caf0
}
namespace SP {
cUIHints_s00d1_30d0* UIHints();                              // 0x0067cac0
}
namespace SP {
__forceinline cAudioState* GetAudioState_s00d1_30d0() { return (cAudioState*)::GetRecorderState(); } // 0x00435e90
}
namespace SP {
__forceinline void PlayAudio(uint32_t soundID, cAudioState* pState) { ::RecordEvent2(soundID, (uint32_t)pState); } // 0x00435ed0
}
namespace SP {
__forceinline cVehicle_s00d1_30d0* AsVehicle(cSpatialObject_s00d1_30d0* pObject) { return (cVehicle_s00d1_30d0*)::FUN_00b33e60((::VObj*)pObject); } // 0x00b33e60
}
namespace SP {
__forceinline void SetBeingPlaced(void* pObject, bool value) { ::ba5650::SetBeingPlaced((::ba5650::TelemetrySource*)pObject, value); } // 0x00ba57a0
}
namespace SP {
float GetHomeTerrainScore(void* pSurface);        // 0x00bce400
}
namespace SP {
__forceinline float GetTerrainScore(void* pSurface) { return ::FUN_00bcde40((unsigned int)pSurface); } // 0x00bcde40
}
namespace SP {
void PlayVehicleAudio(uint32_t eventID, void* pAudio, void* pPosition, const Vector3_s00d1_30d0& offset,
                      uint32_t politicalID, int arg6, int arg7); // 0x00e3c7c0
}
namespace SP {
bool GetPropertyAsUint32(const cPropertyList* pList, uint32_t id, uint32_t* value);   // 0x004af210
__forceinline bool GetPropertyAsUint32(cPropertyList_s00d1_30d0* pList, uint32_t id, uint32_t& value) { return GetPropertyAsUint32((const cPropertyList*)pList, id, &value); }
}
namespace SP {
bool GetPropertyAsKeyInstance(const cPropertyList* pList, uint32_t id, uint32_t* value); // 0x006a12a0
__forceinline bool GetPropertyAsKeyInstance(cPropertyList_s00d1_30d0* pList, uint32_t id, uint32_t& value) { return GetPropertyAsKeyInstance((const cPropertyList*)pList, id, &value); } // 0x006a12a0
}
namespace SP {
__forceinline cSPPaletteItem_s00d1_30d0* interface_cast_PaletteItem(EA::AutoRefCount_s00d1_30d0<RefObject>* p) { return (cSPPaletteItem_s00d1_30d0*)::FUN_005767b0(*(VObj* const*)p); } // 0x005767b0
}
namespace SP {
__forceinline cEditorResource_s00d1_30d0* interface_cast_EditorResource(EA::AutoRefCount_s00d1_30d0<IResource>* p) { return (cEditorResource_s00d1_30d0*)::QueryA((Unknown**)p); } // 0x00421eb0
}
namespace SP {
extern const EA::ResourceMan::Key kVehicleHintKey;    // 0x01582544
}
namespace SP {
extern const EA::ResourceMan::Key kBuildingHintKey;   // 0x01582574
}
namespace SP {
extern const void* const kHintLayout;       // 0x015825c8
}
namespace SP {
namespace Editor { extern eastl::bitset<128> kDefaultValidationLevel; }   // 0x015da7c4
}
namespace SP {
extern const float kToolScale;              // 0x014853e0 (4.0)
}
namespace SP {
struct tPaletteSelectMessage {
    uint32_t pad[5];
    uint32_t mModelType;   // +0x14
    ResourceKey_s00d1_30d0 mKey;      // +0x18
    uint32_t pad24[8];
    uint32_t mPaletteInstance; // +0x44
};
}
namespace SP {
struct tEditModelMessage {
    uint32_t pad[3];
    uint32_t mConfig;      // +0x0c
    ResourceKey_s00d1_30d0 mKey;      // +0x10
    uint32_t mToolType;    // +0x1c
};
}
namespace SP {
struct tShopMessage {
    uint32_t mModelType;   // +0x00
    uint32_t pad04;
    int mMode;             // +0x08
};
}
namespace SP {
struct tPaletteItemMessage {
    uint32_t pad[8];
    EA::AutoRefCount_s00d1_30d0<RefObject> mItem; // +0x20
};
}
struct PlacementPosition_s00d0d570 {
    float x, y, z;
    PlacementPosition_s00d0d570() {}
    PlacementPosition_s00d0d570(const PlacementPosition_s00d0d570& v) : x(v.x), y(v.y), z(v.z) {}
};
struct PlacementEffect_s00d0d570 {
    virtual void AddRef();
    virtual void Release();
};
struct PlacementEffectPtr_s00d0d570 {
    PlacementEffect_s00d0d570* mpObject;
    PlacementEffectPtr_s00d0d570() : mpObject(0) {}
    PlacementEffectPtr_s00d0d570(const PlacementEffectPtr_s00d0d570& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PlacementEffectPtr_s00d0d570() throw() { if (mpObject) mpObject->Release(); }
};
namespace EA { namespace Swarm { class cIVisualEffect; } template <class T> class AutoRefCount; }
class EffectRefVector {  // defined in Swarm/_at_00a70000.cpp
public:
    void DoInsertValue(EA::AutoRefCount<EA::Swarm::cIVisualEffect>* position,
                       const EA::AutoRefCount<EA::Swarm::cIVisualEffect>& value);   // 0x00a0a360
};
struct PlacementEffects_s00d0d570 {
    PlacementEffectPtr_s00d0d570* mpBegin;
    PlacementEffectPtr_s00d0d570* mpEnd;
    PlacementEffectPtr_s00d0d570* mpCapacity;
    __forceinline void push_back(const PlacementEffectPtr_s00d0d570& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++, 0) PlacementEffectPtr_s00d0d570(value);
        else
            reinterpret_cast<EffectRefVector*>(this)->DoInsertValue(
                reinterpret_cast<EA::AutoRefCount<EA::Swarm::cIVisualEffect>*>(mpEnd),
                reinterpret_cast<const EA::AutoRefCount<EA::Swarm::cIVisualEffect>&>(value));
    }
};
struct PlacementSpatial_s00d0d570 {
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
    virtual const PlacementPosition_s00d0d570& GetPosition();   // +0x2c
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
    virtual bool IsSelectable();                                // +0x58
};
struct PlacementTargetBase_s00d0d570 {
    virtual void t00();
    int mData4[12];
};
struct PlacementTarget_s00d0d570 : PlacementTargetBase_s00d0d570, PlacementSpatial_s00d0d570 {};
struct PlacementObject_s00d0d570 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void* AsInterface(unsigned int id);                 // +0x0c
};
namespace SP {
class cCommunityEditor_s00d1_30d0 {
public:
    virtual void v00();
    virtual void v04();
    virtual int Release(); // +0x08
    uint32_t pad04[(0x40 - 4) / 4];
    cCommunity_s00d1_30d0* mpCommunity;                 // +0x40
    uint32_t pad44[2];
    uint32_t mRecentlyEditedModelType;       // +0x4c
    ResourceKey_s00d1_30d0 mRecentlyEditedModelKey;     // +0x50 (instance, type, group)
    uint8_t mPaletteInstance;                // +0x5c
    uint8_t pad5d[3];
    uint32_t mShoppingModelType;             // +0x60
    uint32_t pad64;
    IWindow_s00d1_30d0* mpWinBudget;                    // +0x68
    uint32_t pad6c[4];
    cSellBackRollover_s00d1_30d0* mpSellbackRollover;   // +0x7c
    uint32_t pad80[11];
    cRotationRing_s00d1_30d0* mpRotationRing;           // +0xac
    uint32_t padb0;
    cSPPaletteUI_s00d1_30d0* mpPaletteUI;               // +0xb4
    uint32_t padb8;
    uint32_t mRotationAnchorNoun;            // +0xbc
    cSpatialObject_s00d1_30d0* mpManipulatedObject;     // +0xc0
    uint32_t mRotationAnchorFlags;           // +0xc4
    uint32_t mAnchorState;                   // +0xc8
    uint32_t padcc[7];
    Vector3_s00d1_30d0 mCursorScreenPos;                // +0xe8
    uint32_t padf4;
    int mSnapIndices[4];                     // +0xf8
    PlacementPosition_s00d0d570 mPlacementPosition;     // +0x108
    uint32_t pad114[(0x1f0 - 0x114) / 4];
    eastl::vector_s00d1_30d0<EA::AutoRefCount_s00d1_30d0<cVehicle_s00d1_30d0> > mPlacedVehicles; // +0x1f0
    uint32_t pad200[2];
    bool mbIsShutDown;                       // +0x208
    uint32_t pad20c[(0x260 - 0x20c) / 4];
    PlacementEffects_s00d0d570 mPlacementEffects;       // +0x260
    uint32_t pad26c[4];
    uint32_t mPlacementEffectID;             // +0x27c

    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x00d130d0 (SP::cCommunityEditor::HandleMessage)
    bool HandlePaletteMessage(uint32_t messageID, void* pMessage);          // 0x00d12910
    __forceinline const ResourceKey_s00d1_30d0* GetKeyForModelType(uint32_t modelType) { return (const ResourceKey_s00d1_30d0*)((::cCommunityEditor_s00d0_91c0*)this)->GetKeyForModelType(modelType); } // 0x00d09600
    void SetupShoppingUI(uint32_t modelType, ResourceKey_s00d1_30d0 key, int arg);     // 0x00d08b50
    void HandleSwatchRolloverOff(cSwatch* pSwatch);                  // 0x00d0def0
    void HandleSwatchRolloverOn(cSwatch* pSwatch);                     // 0x00d0e0c0
    void UpdateSwatchForModelType(uint32_t modelType, const ResourceKey_s00d1_30d0& key, int arg); // 0x00d0c820
    void UpdateLimitMeter(int category);                                    // 0x00d0a1e0
    const Vector3_s00d1_30d0* GetCommunityCenter(int arg);                             // 0x00d09960
    void SetCameraTarget(Vector3_s00d1_30d0 position);                                 // 0x00d08aa0
    cVehicle_s00d1_30d0* CreateVehicle(uint32_t modelType);                            // 0x00d091c0
    void SetManipulatedObject(cSpatialObject_s00d1_30d0* pObject) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)pObject); }   // 0x00d09f60
    void SetObjectSpecificData();                                           // 0x00d09ad0
    void UpdateVehicleList();                                               // 0x00d0c010
    int GetObjectCost(cSpatialObject_s00d1_30d0* pObject, int arg, int modelType);     // 0x00d0abd0
    int PlaceVehicle(cVehicle_s00d1_30d0* pVehicle);                                   // 0x00d0d570
    void UpdateSnapping() { ((::CE*)this)->StartSnapAttractorEffects(); }   // 0x00d0db30
    void UpdatePlacementEffects() { ((::cCommunityEditor_s00d0_a160*)this)->ShowPlacementCursor(); }   // 0x00d0a540

    __forceinline void ClearRotationAnchor()
    {
        uint32_t noun = mRotationAnchorNoun;
        mRotationAnchorFlags = 0;
        if (noun) {
            NounManager_s00d1_30d0()->RemoveNoun(noun);
            mRotationAnchorNoun = 0;
        }
    }
};
}
namespace SP {
static __forceinline void ShowFirstTimeHint(const ResourceKey_s00d1_30d0& key)
{
    GameTimeManager_s00d1_30d0()->IncPauseGate(0x4bf38a7);
    UIHintManager()->ShowHint(key, &kHintLayout, 0, Vector3_s00d1_30d0(-1.0f, -1.0f, 0.0f), 0, 0);
    UIHints()->SetEnabled(0, 1);
}
}
namespace SP {
static bool sVehicleHintShown;  // 0x0169d587
}
namespace SP {
static bool sBuildingHintShown; // 0x0169d584
}
namespace SP {
static bool sDecorHintShown;    // 0x0169d588
}
// ---- items of slice s00d130d0 end

// ---- items of slice s00d06710 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cRefCounted {
public:
    virtual void r00();                                  // +0x00 add reference
    virtual void Release();                              // +0x04
    virtual void Destroy();                              // +0x08
};
}
namespace SP {
struct cSlotVTable { int mSlot0; };
}
namespace SP {
extern cSlotVTable gSlotVtbl2;                           // 0x014790a0
}
namespace SP {
extern cSlotVTable gSlotVtbl3;                           // 0x014790d0
}
namespace SP {
class cCountedSlot2 {
public:
    void* volatile          mpVtbl;                      // +0x00
    cRefCounted*            mpField4;                    // +0x04
    cRefCounted* volatile   mpField8;                    // +0x08

    cCountedSlot2* FUN_00d07420(cRefCounted* p);
};
}
namespace SP {
class cCountedSlot3 {
public:
    void* volatile          mpVtbl;                      // +0x00
    cRefCounted*            mpField4;                    // +0x04
    cRefCounted* volatile   mpField8;                    // +0x08

    cCountedSlot3* FUN_00d07720(cRefCounted* p);
};
}
// ---- items of slice s00d06710 end

// ---- items of slice s00d07770 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_14790fc;      // 0x014790fc
void* __cdecl FUN_008014a0();                      // 0x008014a0
void* __cdecl FUN_0067cab0(u32);                   // 0x0067cab0
int   __cdecl FUN_00d09740(void*);                 // 0x00d09740
struct Ext {
    void* NounMgr(void*);                          // 0x00b3d300
    void* NounLookup(void*);                       // 0x00b25f40
    void* DictGet(int, int, int);                  // 0x00bf0c60
    void* FindWindowByID(unsigned id, int b);      // 0x008105b0
    void* DialogCtor();                            // 0x00810000
    int   LayoutInit(const void*, int, unsigned);  // 0x008120d0
    int   SetParentWin(void*, int, unsigned);      // 0x008121b0
    void* FUN_b6f0c0(int);                         // 0x00b6f0c0
    void* Singleton();                             // 0x00b3d240
    void* FindLocalV(unsigned);                    // vtable +0xc lookup

    void* Civ();                                   // 0x00bd9bf0
    int   V_bd9bb0();                              // 0x00bd9bb0
    int   V_bd9b70();                              // 0x00bd9b70
    int   V_bd8a00();                              // 0x00bd8a00
    int   V_bd8b10();                              // 0x00bd8b10
    int   V_bd8110();                              // 0x00bd8110
    int   V_bd89c0();                              // 0x00bd89c0
    int   V_bd8aa0();                              // 0x00bd8aa0
    int   VehicleSpecialty();                      // 0x00bd81d0
    int   V_bf1fd0(int);                           // 0x00bf1fd0
    int   V_bf0c50();                              // 0x00bf0c50
    int   V_113ab90();                             // 0x0113ab90
    // 0x00befd80: CStub::FUN_00befd80
    int   SpendMoney(float);                       // 0x00bef710
    __forceinline void SendChanged() { ((SP::cSPEditorEconomy*)this)->SendChangedMessage(); } // 0x005a7840
    int   V_c8e6f0();                              // 0x00c8e6f0
    void  V_c8f660(int);                           // 0x00c8f660
    u8    V_c31a00(int);                           // 0x00c31a00
    __forceinline int V_c30cb0() { return ((cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); } // 0x00c30cb0
    int   V_bdb930(int);                           // 0x00bdb930
    // 0x00cd6e40: cTribeModeStrategy::HasObject
    // 0x00cd6ef0: cTribeModeStrategy::IsObjectAllowed
    void* ToolOfType(int);                         // 0x00c8f6e0
    __forceinline int GetFileCount() { return ((const SP::cCombatant*)this)->GetDamageState(); } // 0x008e7f80

    u8    GetPropertyAsKeyInstance(int, void*);    // 0x006a12a0
    u8    TryGetUIntProperty(int, void*);          // 0x00410370
    u8    GetPropertyAsText(int, void*);           // 0x006a1360
    u8    StrLoad(int, int, int);                  // 0x006b54b0
    int*  PropGetInt();                            // 0x0041e990
    __forceinline u32* PropGetUInt() { return (u32*)((const EA::Variant*)this)->GetUint32(); } // 0x0041ea00
};
struct C103 {
    void  FillCounts();                    // 0x00d07770
    void* Destroy(u8 flags);               // 0x00d07890
    u8    CreateLayout(void* param);       // 0x00d078d0
    __declspec(noinline) void* Init(void* param);   // 0x00d07a40
    u8    PickEventId(int unused);         // 0x00d07ab0
    int   GetValue(int which);             // 0x00d07bb0
    void  SetValue(int which, int amount); // 0x00d07ca0
    int   GetFlag(int which);              // 0x00d07d00
    void  SetFlag(int which, int v);       // 0x00d07d20
    u8    CanAffordScalar(int desc, int amount); // 0x00d07d50
    int   GetTribeValue(int which);        // 0x00d07d70
    void  SetTribeValue(int which, int v); // 0x00d07e10
    int   CanAffordEmpire(int* desc);      // 0x00d07e40
    u8    TribeHasTool(int* desc);         // 0x00d081f0
    int   CanAffordTribe(int* desc, void* rollover);       // 0x00d082a0
};
// ---- items of slice s00d07770 end

// ---- items of slice s00d0def0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* FUN_00d08ec0(void* p) { return FUN_00d08ec0(*(VObj* const*)p); } // 0x00d08ec0
__forceinline int FUN_00d08ee0(void* p) { return (int)FUN_00d08ee0(*(VObj* const*)p); } // 0x00d08ee0
namespace SP {
class cPaletteItem {
public:
    char     pad00[0x24];                  // +0x00
    uint32_t mTypeID;                      // +0x24
};
}
namespace SP {
class cCommunity_s00d0_def0 {
public:
    virtual void  v00();                   // +0x00
    virtual void  v04();                   // +0x04
    virtual void  v08();                   // +0x08
    virtual void* Cast(uint32_t id);       // +0x0c
};
}
namespace SP {
class cSPSwatchPlanner {
public:
    int CheckType();                       // 0x005f22d0
public:
    virtual void  v00();                   // +0x00
    virtual void  v04();                   // +0x04
    virtual void  v08();                   // +0x08
    virtual void* Cast(uint32_t id);       // +0x0c
    virtual void* GetItem();               // +0x10
    char      pad04[0x38];                 // +0x04..+0x3b
    uint32_t  mField3c;                    // +0x3c
    bool      CanDrag();                   // 0x005F1460
};
}
namespace SP {
class cSPPaletteSwatch {
public:
    __forceinline bool IsItemAvailable() { return ((cSPPaletteSwatch_s005f_2780*)this)->IsItemAvailable(); } // 0x005F33C0
    __forceinline bool CheckType() { return (char)((cSPSwatchPlanner*)this)->CheckType() != 0; } // 0x005F22D0
    cPaletteItem* GetItem();               // 0x005F33F0
};
}
namespace SP {
class cSwatch_s00d0_def0 {
public:
    virtual int AddRef();                  // +0x00
    virtual int Release();                 // +0x04
    virtual void VSlot08();                // +0x08
    virtual void* Cast(uint32_t type);     // +0x0c
};
}
namespace SP {
class cCastResult {
public:
    virtual void VSlot00();                // +0x00
    virtual void VSlot04();                // +0x04
    virtual void VSlot08();                // +0x08
    virtual void VSlot0c();                // +0x0c
    virtual void* GetItem();               // +0x10
};
}
namespace SP {
class cCastItemOwner {
public:
    cPaletteItem* GetItemField180();
};
}
namespace SP {
class cCommunityEditor_s00d0_def0 {
public:
    char        pad000[0x40];              // +0x00..+0x3f
    cCommunity_s00d0_def0* mpCommunity;               // +0x40
    char        pad044[0xc0 - 0x44];       // +0x44..+0xbf
    void*       mpManipulatedObject;       // +0xc0
    char        pad0c4[0xf4 - 0xc4];       // +0xc4..+0xf3
    uint32_t    mLastSwapPointIndex;       // +0xf4
    char        pad0f8[0x184];             // +0xf8..+0x27b
    uint32_t    mPendingActionHash;        // +0x27c

    void StartSnapAttractorEffects() { ((::CE*)this)->StartSnapAttractorEffects(); } // 0x00D0DB30
    void StartVehicleAttractorEffects(void* value) { ((::CE*)this)->StartVehicleAttractorEffects(value); } // 0x00D0DDC0
    void HandleSwatchRolloverOff(cSPSwatchPlanner* pSwatch); // 0x00D0DEF0
    void FUN_00d0dea0() { ((::CE*)this)->FUN_00d0dea0(); }   // 0x00D0DEA0 (thiscall, no args)
    void HandleSwatchRolloverOn(cSwatch_s00d0_def0* pSwatch); // 0x00D0E0C0
};
}
int __fastcall   FUN_00bd7f40(void* p);                       // 0x00BD7F40
int __fastcall   FUN_00bd7f50(void* p);                       // 0x00BD7F50
__forceinline int FUN_00bd7f60(void* p) { return (int)((C_00bd7f60*)p)->Get(); } // 0x00bd7f60
// ---- items of slice s00d0def0 end

// ---- items of slice s00d0fcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct WStr {
  wchar_t* mb;
  wchar_t* me;
  wchar_t* mc;
  int mAlloc;
  void RangeInit(const wchar_t* p);   // 0x00579A90 basic_string::RangeInitialize
  WStr(const wchar_t* p) { mb = 0; me = 0; mc = 0; RangeInit(p); }
  ~WStr() {
    if ((((char*)mc - (char*)mb) & ~1) > 2) {
      if (mb) operator delete[](mb);
    }
  }
};
#define VT(o, off) ((*(void***)(o))[(off) / 4])
#define VCALL0(R, o, off) (((R(__thiscall*)(void*))VT(o, off))(o))
#define VCALL1(R, T, o, off, a) (((R(__thiscall*)(void*, T))VT(o, off))(o, a))
struct Any;
struct PtrVec_s00d0_fcc0 { Any** b; Any** e; };
struct Any {
  char pad0[0x34];
  char sub34[4];                      // embedded sub-object at +0x34 (has its own vtable)
  char pad38[0x192 - 0x38];
  char b192;
  __forceinline Any* Bd81f0() { return ((Any_s00bd_81f0*)this)->Bd81f0(); } // 0x00bd81f0
  void Ff14f0(WStr* s);               // 0x00ff14f0
  void Ff1510(WStr* s);               // 0x00ff1510
  Any* C71040(int a);                 // 0x00c71040
  void Ff3190(void* a);               // 0x00ff3190
  PtrVec_s00d0_fcc0* Bef6c0();                   // 0x00bef6c0
  void Bd9e50();                      // 0x00bd9e50
  // 0x00cd6e90: HashOwner_s00cd6e90::ClearNodeField4
  __forceinline void Shutdown5bfb90() { ((SP::cSPEditorNaming_s00d0_e170*)this)->Shutdown(); } // 0x005bfb90
  void CityMusicShutdown();           // 0x00ea13e0
  void CityMusicSetVisibility(int v); // 0x00ea0010
  int FindCategoryIndex();            // 0x005ca9c0
  __forceinline void PaletteShutdown() { ((SP::XPaletteUI*)this)->Shutdown(); } // 0x005cba90
  void F5c5c20();                     // 0x005c5c20
  __forceinline void LayoutSetVisibility(int v) { ((cSPUILayout*)this)->SetVisibility(v != 0); } // 0x00810590
  __forceinline Any* FindWindowByID(unsigned id, int a) { return (Any*)((const cSPUILayout*)this)->FindWindowByID(id, a != 0); } // 0x008105b0
  __forceinline void DecPauseGate(unsigned id) { ((SP::cGameTimeManager*)this)->DecPauseGate(id); } // 0x00b32250
  __forceinline void SetBoolProperty(unsigned key, int v) { ((SP::cDirectPropertyList*)this)->SetBoolProperty(key, v != 0); } // 0x006a17e0
  void RemoveNoun(unsigned id);       // 0x00b225d0
  Any* GetPlayerCivilization();       // 0x00b25fb0
};
struct Cam {
  char pad0[0x10];
  char b10;
  char pad11;
  char b12;
  __forceinline void F11870(void* a) { ((cTerrainCameraController*)this)->LoadZoomProgram(a); } // 0x00b11870
  void SetPreRotate(float a, float b);      // 0x00b0f700 (ret 8)
  __forceinline void SetYaw(float y) { ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10470(y); } // 0x00b10470
  __forceinline void F10340(float x, float y, float z) { ((cTerrainCameraController_s00b1_0200*)this)->FUN_00b10340(x, y, z); } // 0x00b10340
};
__forceinline void SP::cCommunityCamera::SetPreRotate(float x, float z) { ((::Cam*)this)->SetPreRotate(x, z); } // 0x00b0f700
struct VecStub {
  void* b;
  void* e;
  void* c;
  void Erase(void* first, void* last);   // 0x00e25bd0 (vector<AutoRefCount<..>>::erase, ret 8)
};
Any* NounManager_s00d0_fcc0();                                     // 0x00b3d300
Any* GetActivePlanet_s00d0_fcc0();                                 // 0x01021260
void __cdecl FUN_00d49450();                            // 0x00d49450
Any* FUN_00b3d230_s00d0_fcc0();                                    // 0x00b3d230
Any* FUN_00b3d400_s00d0_fcc0();                                    // 0x00b3d400
// 0x00cd40b0: SP::TribeModeStrategy
Any* GameTimeManager_s00d0_fcc0();                                 // 0x00b3d380
Any* GameInputManager_s00d0_fcc0();                                // 0x00b3d250
Cam* FUN_00b3d280_s00d0_fcc0();                                    // 0x00b3d280
extern Any* g_PropList;                                 // 0x015fd918
struct cGameData;
struct Slot {                     // SP::cActionCircle::tSlot (0x18 bytes)
  char pad0[0xc];
  Vector3   mPos;                      // +0x0c
  int  SlotId();                  // 0x00fcc210 (reads ecx)
  void Clear();                   // 0x00afa0a0
  void Reserve(cGameData* d);     // 0x00afa030 (ret 4)
};
struct ActionCircle {
  char pad0[0x50];
  Slot* mSlots;                   // +0x50
  int ReserveSlot(void* data) { return ((SP::cActionCircle_s00af_ab70*)this)->StartSnapAttractorEffects((const SP::cSPVector3_s00af_ab70*)data); }   // 0x00afab70 (ret 4)
};
struct MapBase {                  // rbtree anchor
  void* mpNodeLeft;               // +0x00
  void* mpNodeRight;              // +0x04
  void* mpNodeParent;             // +0x08 (root)
  int   mColor;                   // +0x0c
};
struct MapNodeV3 {
  MapNodeV3* mLeft;               // +0x00
  MapNodeV3* mRight;              // +0x04
  MapNodeV3* mParent;             // +0x08
  int        mColor;              // +0x0c
  unsigned   mKey;                // +0x10
  Vector3         mValue;              // +0x14
};
struct MapIterV3 {
  MapNodeV3* mpNode;
  MapIterV3(MapNodeV3* p) : mpNode(p) {}
  MapIterV3(const MapIterV3& o) : mpNode(o.mpNode) {}
};
struct MapVector3 {               // a vector whose default constructor leaves it uninitialised
  float x, y, z;
  MapVector3() {}
  MapVector3(const MapVector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct MapValueV3 {               // eastl::pair<const key, vector>
  unsigned first;
  MapVector3 second;
  MapValueV3(const unsigned& k, const MapVector3& v) : first(k), second(v) {}
};
struct RBNode;
RBNode* RBTreeIncrement(RBNode* pNode);  // 0x00921580
__forceinline void* RBTreeIncrementNode(const void* pNode) { return RBTreeIncrement((RBNode*)pNode); }
__forceinline void InsertTreeNodeV3(void* pNode, void* pParent, void* pAnchor, int side) { eastl::RBTreeInsert_009216a0(pNode, pParent, pAnchor, side); } // 0x009216a0
__forceinline void* RBTreeDecrementNode(const void* pNode) { return eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pNode); } // 0x009215c0
struct MapTagV3 {}; // eastl::true_type
struct V3Map {
  void*    mAlloc;                // +0x00
  MapBase  mAnchor;               // +0x04
  int      mSize;                 // +0x14
  Vector3* FindOrAdd(Any* const& key);                        // 0x00d0fee0 (ret 4)
  __declspec(noinline) MapIterV3 InsertImpl(MapNodeV3* pParent, const MapValueV3& value, bool bForceToLeft)  // 0x00d0c970
  {
    const int side = (bForceToLeft || pParent == (MapNodeV3*)&mAnchor || value.first < pParent->mKey) ? 0 : 1;
    MapNodeV3* const pNode = (MapNodeV3*)operator new[](sizeof(MapNodeV3), "Simulator", 0, 0, kEastlAllocatorHeader, 0xd1);
    if (&pNode->mKey)
      *(MapValueV3*)&pNode->mKey = value;
    InsertTreeNodeV3(pNode, pParent, &mAnchor, side);
    ++mSize;
    return MapIterV3(pNode);
  }
  struct InsertResult { MapIterV3 first; bool second; InsertResult(const MapIterV3& a, bool b) : first(a), second(b) {} };
  // The two eastl::rbtree::DoInsertValue bodies are visible here because cl then schedules the value copy in operator[] as
  // retail does.
  __declspec(noinline) InsertResult DoInsertValue(const MapValueV3& value, MapTagV3)
  {
    MapNodeV3* pCurrent = (MapNodeV3*)mAnchor.mpNodeParent;
    MapNodeV3* pLowerBound = (MapNodeV3*)&mAnchor;
    bool bValueLessThanNode = true;
    while (pCurrent) {
      bValueLessThanNode = value.first < pCurrent->mKey;
      pLowerBound = pCurrent;
      pCurrent = (MapNodeV3*)(bValueLessThanNode ? pCurrent->mRight : pCurrent->mLeft);
    }
    MapNodeV3* const pParent = pLowerBound;
    if (bValueLessThanNode) {
      if (pLowerBound == (MapNodeV3*)mAnchor.mpNodeRight) {
        const MapIterV3 itResult(InsertImpl(pLowerBound, value, false));
        return InsertResult(itResult, true);
      }
      pLowerBound = (MapNodeV3*)RBTreeDecrementNode(pLowerBound);
    }
    if (pLowerBound->mKey < value.first) {
      const MapIterV3 itResult(InsertImpl(pParent, value, false));
      return InsertResult(itResult, true);
    }
    return InsertResult(MapIterV3(pLowerBound), false);
  }
  __declspec(noinline) MapIterV3 DoInsertValue(MapIterV3 position, const MapValueV3& value, MapTagV3)  // 0x00d0d010
  {
    if (position.mpNode != (MapNodeV3*)mAnchor.mpNodeLeft && position.mpNode != (MapNodeV3*)&mAnchor) {
      MapNodeV3* const pNext = (MapNodeV3*)RBTreeIncrementNode(position.mpNode);
      if (position.mpNode->mKey < value.first && value.first < pNext->mKey) {
        if (position.mpNode->mLeft)
          return InsertImpl(pNext, value, true);
        return InsertImpl(position.mpNode, value, false);
      }
      { InsertResult r = DoInsertValue(value, MapTagV3()); return r.first; }
    }
    if (mSize && ((MapNodeV3*)mAnchor.mpNodeLeft)->mKey < value.first)
      return InsertImpl((MapNodeV3*)mAnchor.mpNodeLeft, value, false);
    { InsertResult r = DoInsertValue(value, MapTagV3()); return r.first; }
  }
  MapIterV3 insert(MapIterV3 position, const MapValueV3& value) { return DoInsertValue(position, value, MapTagV3()); }
};
struct MapKey2 { int lo, hi; };
struct MapNodeK2 {
  MapNodeK2* mLeft;               // +0x00
  MapNodeK2* mRight;              // +0x04
  MapNodeK2* mParent;             // +0x08
  int        mColor;              // +0x0c
  MapKey2    mKey;                // +0x10
  char       mValue[0x2c];        // +0x18
};
struct RefObj_00d0ff80 {
  virtual int AddRef();
  virtual int Release();
};
struct AutoRef_00d0ff80 {
  RefObj_00d0ff80* mp;
  AutoRef_00d0ff80() : mp(0) {}
  ~AutoRef_00d0ff80() { if (mp) mp->Release(); }
};
struct Vec3_00d0ff80 {
  float x, y, z;
  Vec3_00d0ff80(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct LinkVal_00d0ff80 {
  AutoRef_00d0ff80 mLinkEffect;   // +0x00
  AutoRef_00d0ff80 mIconEffect;   // +0x04
  Vec3_00d0ff80    mPos1;         // +0x08
  Vec3_00d0ff80    mPos2;         // +0x14
  int              mState;        // +0x20
  unsigned         mTimer;        // +0x24
  bool             mTicked;       // +0x28
  LinkVal_00d0ff80()
    : mPos1(g_Vector3Zero), mPos2(g_Vector3Zero), mState(0), mTimer(0), mTicked(false) {}
  LinkVal_00d0ff80(const LinkVal_00d0ff80& o);  // 0x00d0a670
};
struct LinkPair_00d0ff80 {
  MapKey2          first;         // +0x00
  LinkVal_00d0ff80 second;        // +0x08
  LinkPair_00d0ff80(const MapKey2& k, const LinkVal_00d0ff80& v) : first(k), second(v) {}
};
struct Iter_00d0ff80 {
  MapNodeK2* mpNode;
  Iter_00d0ff80() {}
  Iter_00d0ff80(MapNodeK2* n) : mpNode(n) {}
  Iter_00d0ff80(const Iter_00d0ff80& o) : mpNode(o.mpNode) {}
};
struct Tag_00d0ff80 {
  bool v;
};
static __forceinline Tag_00d0ff80 MakeTag_00d0ff80() {
  Tag_00d0ff80 t;
  t.v = false;
  return t;
}
struct Key2Map {
  void*    mAlloc;                // +0x00
  MapBase  mAnchor;               // +0x04
  int      mSize;                 // +0x14
  __declspec(noalias) Iter_00d0ff80 FindLowerBound(const MapKey2& key);                          // 0x00d0a630, keeps no pointer to the key
  Iter_00d0ff80* InsertPair(Iter_00d0ff80* pOut, Iter_00d0ff80 hint, const LinkPair_00d0ff80& val,
                            Tag_00d0ff80 tag);                                            // 0x00d0d0e0
  Iter_00d0ff80 End() { return Iter_00d0ff80((MapNodeK2*)&mAnchor); }
  void* GetOrCreate(const MapKey2& key);                                                         // 0x00d0ff80 (ret 4)
};
struct cPlanetModel_s00d0_fcc0 {
  void DirectionToSurfacePosition(Vector3* out, const Vector3* pos);   // 0x00b815a0 (ret 8)
};
__forceinline cPlanetModel_s00d0_fcc0* PlanetModel_s00d0_fcc0() { return (cPlanetModel_s00d0_fcc0*)SP::PlanetModel(); } // 0x00b3d350
__forceinline Any* FUN_00b33e60(Any* obj) { return (Any*)FUN_00b33e60((VObj*)obj); } // 0x00b33e60
__forceinline void* FUN_00ae66d0(Any* obj) { return smallfns::FUN_00ae66d0((void*)obj); } // 0x00ae66d0
struct CE_s00d0_fcc0 {
  char pad0[0x14];
  void* ahServer;         // +0x14 AutoHandler
  void* ahHandler;
  void* ahIds;
  int ahCount;
  int ahPrio;
  char pad28[0x40 - 0x28];
  Any* community;         // +0x40
  int lastShop;           // +0x44
  int recentlyEdited;     // +0x48
  char pad4c[0x78 - 0x4c];
  Any* limit;             // +0x78
  Any* sellback;          // +0x7c
  void* editorUIvft;      // +0x80
  char pad84[4];
  char editorUI[0x18];    // +0x88 (cSPUILayout)
  Any* paletteData;       // +0xa0
  Any* paletteUI;         // +0xa4
  void* winRoot;          // +0xa8
  Any* ring;              // +0xac
  Any* manip;             // +0xb0
  Any* selected;          // +0xb4
  char padb8[4];
  unsigned nounId;        // +0xbc
  Any* placementObj;      // +0xc0
  int fieldC4;            // +0xc4
  Any* swapObject;        // +0xc8
  char padcc[0xf4 - 0xcc];
  ActionCircle* actionCircle;   // +0xf4
  int slotIndex;          // +0xf8
  int slotA;              // +0xfc
  int slotB;              // +0x100
  int curSlotIndex;       // +0x104
  char pad108[0x114 - 0x108];
  V3Map swapMap;          // +0x114
  char pad12c[0x130 - 0x12c];
  VecStub vA;             // +0x130
  char pad13c[0x144 - 0x13c];
  VecStub vB;             // +0x144
  char pad150[0x1dc - 0x150];
  VecStub vC;             // +0x1dc
  char pad1e8[0x1f0 - 0x1e8];
  VecStub vD;             // +0x1f0
  char pad1fc[0x204 - 0x1fc];
  int reason;             // +0x204
  char pad208;
  unsigned char effByte;           // +0x209
  char pad20a[0x2c4 - 0x20a];
  void* camArg;           // +0x2c4
  char pad2c8[0x2d8 - 0x2c8];
  Vector3 camPos;              // +0x2d8
  float camX, camY, camZ; // +0x2e4
  Any* camCommunity;      // +0x2f0
  int categoryIndex;      // +0x2f4

  void D0dea0();          // 0x00d0dea0
  void D0c760();          // 0x00d0c760
  void D0cec0();          // 0x00d0cec0
  void D0bf80() { ((::cCommunityEditor_s00d0_b090*)this)->ClearResources(); }   // 0x00d0bf80
  void __thiscall Deactivate(int reasonArg, bool flag);   // 0x00d100b0 (ret 8)
  void SetManipulatedObject(Any* obj) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)obj); }   // 0x00d09f60
  void SetObjectSpecificData();           // 0x00d09ad0
  void ComputeMouseOffset(Any* obj);      // 0x00d0a040 (ret 4)
  Vector3*  GetCommunityCenter(int a);         // 0x00d09960 (ret 4)
  void ResetPlacement() { ((::CE*)this)->StartSnapAttractorEffects(); }   // 0x00d0db30
  void RebuildPlacement() { ((::cCommunityEditor_s00d0_a160*)this)->ShowPlacementCursor(); }   // 0x00d0a540
  int  StartObjectPlacement(Any* obj);    // 0x00d0fcc0 (ret 4)
  void HandleSwapObject();                // 0x00d10720
};
// ---- items of slice s00d0fcc0 end

// ---- items of slice s00d11730 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SVec3 { float x, y, z; };                    // plain POD triple (copied through integer registers)
struct Vec3c {                                      // by-value argument flavour: user copy ctor (fld/fstp)
    float x, y, z;
    Vec3c() {}
    Vec3c(const Vec3c& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3c(const SVec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct IVisualEffect {
    virtual int AddRef();                                                   // +0x00
    virtual int Release();                                                  // +0x04
    virtual void Start(int hard);                                           // +0x08
    virtual int Stop(int hard);                                             // +0x0c
    virtual int IsRunning();                                                // +0x10
    virtual void v14();                                                     // +0x14
    virtual void SetSourceTransform(const void* xform);                     // +0x18
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
    virtual void v3c();
    virtual bool SetVectorParams(int param, const Vec3c* data, int count);  // +0x40
    virtual bool SetFloatParams(int param, const float* data, int count);   // +0x44
    virtual bool SetIntParams(int param, const int* data, int count);       // +0x48
virtual void v4c();
virtual void v50();
    virtual const float* GetFloatParams(int param, int* count);             // +0x54
virtual void v58();
virtual void v5c();
    virtual uint32_t GetEffectID();                                         // +0x60
};
template <class T> struct Ref {                                             // EA::AutoRefCount
    T* p;
    Ref& operator=(T* q) {
        if (q != p) { T* old = p; if (q) q->AddRef(); p = q; if (old) old->Release(); }
        return *this;
    }
    T* operator->() const { return p; }
};
struct tBuildingLinkEffect {
    Ref<IVisualEffect> mLinkEffect;                                         // +0x00
    Ref<IVisualEffect> mIconEffect;                                         // +0x04
    SVec3 mPos1;                                                            // +0x08
    SVec3 mPos2;                                                            // +0x14
    int mState;                                                             // +0x20
    unsigned mTimer;                                                        // +0x24
    bool mTicked;                                                           // +0x28
};
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor); }   // 0x00921880
struct LinkMapNode { LinkMapNode* r; LinkMapNode* l; LinkMapNode* p; int color; MapKey2 key; tBuildingLinkEffect value; };
static __forceinline void DestroyLinkEffect(tBuildingLinkEffect* effect)
{
    if (IVisualEffect* icon = effect->mIconEffect.p)
        icon->Release();
    if (IVisualEffect* link = effect->mLinkEffect.p)
        link->Release();
}
struct LinkMap {                                                            // eastl::map<pair<int,int>, tBuildingLinkEffect>
    int      mPad00;                                                        // +0x00
    LinkMapNode*    mpAnchorParent;                                                // +0x04
    LinkMapNode*    mpAnchorLeft;                                                  // +0x08  (begin)
    LinkMapNode*    mpAnchorRight;                                                 // +0x0c
    uint32_t mAnchorColor;                                                  // +0x10
    int      mCount;                                                        // +0x14
    LinkMapNode* Find(const MapKey2& key)
    {
        LinkMapNode* node;
        ((cIntPairTree*)this)->lower_bound((void**)&node, (int*)&key);
        return node;
    }
    tBuildingLinkEffect& operator[](const MapKey2& key) { return *(tBuildingLinkEffect*)((Key2Map*)this)->GetOrCreate(key); }
    LinkMapNode* End() { return (LinkMapNode*)((Key2Map*)this)->End().mpNode; }
    LinkMapNode* Begin() { return mpAnchorLeft; }
    __forceinline LinkMapNode* Erase(LinkMapNode* node)                     // eastl's erase of one element, returns the next
    {
        LinkMapNode* const erased = node;
        --mCount;
        node = (LinkMapNode*)::RBTreeIncrement((RBNode*)node);
        eastl::RBTreeErase((eastl::rbtree_node_base*)erased, (eastl::rbtree_node_base*)&mpAnchorParent);
        DestroyLinkEffect(&erased->value);
        operator delete[](erased);
        return node;
    }
};
void operator_delete__(void* p);                                            // 0x00f47380 (cdecl)
struct IEditorObj {
    virtual void   s00();                                   // +0x00
    virtual void   s01();                                   // +0x04
    virtual void   s02();                                   // +0x08
    virtual void*  GetObject(uint32_t nID);                 // +0x0c
    virtual void   s04();                                   // +0x10
    virtual void   s05();                                   // +0x14
    virtual void   s06();                                   // +0x18
    virtual IEditorObj* GetViewport(void* pRect, void* pPoint);  // +0x1c
    virtual void   s08();                                   // +0x20
    virtual void   s09();                                   // +0x24
    virtual void   s10();                                   // +0x28
    virtual SVec3* GetPosition();                           // +0x2c
    virtual const void* GetOrientation();                   // +0x30
    virtual void   s13();                                   // +0x34
    virtual uint32_t GetKind();                             // +0x38
    virtual void*  GetSelection();                          // +0x3c
virtual void   s16();
virtual void s17();
virtual void s18();
virtual void s19();
    virtual void*  GetUiRoot();                             // +0x50
virtual void   s21();
virtual void s22();
    virtual SVec3  GetDirection();                          // +0x5c
virtual void   s24();
virtual void s25();
virtual void s26();
    virtual int    GetSlotOffset();                         // +0x6c
virtual void   s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void   s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void   s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void   s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void   s44();
virtual void s45();
    virtual void*  FindEditorObject(uint32_t nID);          // +0xb8

};
struct ILinkAnchor : IEditorObj {                           // editor proxy with per-slot link flags
    uint8_t mPad04[0x274 - 4];
    bool    mLinkable[0x100];                               // +0x274
};
struct ICreatureProxy : IEditorObj {                        // proxy with the placed flag
    uint8_t mPad04[0x289 - 4];
    bool    mbPlaced;                                       // +0x289
};
struct IEffectHost {                                        // manager/audio host (+0x3c/+0x5c)
virtual void   s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void   s04();
virtual void s05();
virtual void s06();
virtual void s07();
    virtual void*  s08();                                   // +0x20
virtual void   s09();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void   s13();
virtual void s14();
    virtual void   GetCursorPosition(SVec3* pOut, int nMode);   // +0x3c
virtual void   s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void   s20();
virtual void s21();
virtual void s22();
    virtual void   PlayEffect(uint32_t nID, const SVec3& pos, const SVec3& dir, int a, int nCost, float f);  // +0x5c
};
struct IWinProc {
virtual void s0();
virtual void s1();
    virtual void Hide();                                    // +0x08
    __forceinline void HideWin() { ((::cSellBackRollover*)this)->HideWin(); } // 0x005cc690 (thiscall)
};
struct IPalette {
    int GetCurrentCategoryIndex();                          // 0x005ca9c0
};
struct ICircleSlot {                                        // cActionCircle slot
    uint8_t mPad00[0x0c];
    SVec3   mPosition;                                      // +0x0c
    uint8_t mPad18[0x289 - 0x18];
    bool    mbLinkable;                                     // +0x289
    IEditorObj* GetObject();                                // 0x00fcc210
};
struct IActionCircle {
    ICircleSlot* SlotAt(unsigned nIndex);                   // 0x00af9ff0
};
struct LinkPair { uint32_t a, b; uint8_t mPad08[0x50 - 8]; };
struct LinkPairList { LinkPair* mpBegin; LinkPair* mpEnd; };
struct PlacementTrail {
    SVec3& operator[](IEditorObj* const& key) { return *(SVec3*)((V3Map*)this)->FindOrAdd((Any* const&)key); }   // 0x00d0fee0
};
struct VehicleList {
    IEditorObj** mpBegin;                                   // +0x00
    IEditorObj** mpEnd;                                     // +0x04
    IEditorObj** begin() { return mpBegin; }
    IEditorObj** end() { return mpEnd; }
    __forceinline void erase(IEditorObj** ppSlot) { ((IEditorObj** (__thiscall*)(void*, IEditorObj**))&FUN_00bf3420)(this, ppSlot); } // 0x00bf3420
};
template <class Iterator, class T>
inline Iterator FindValue(Iterator first, Iterator last, const T& value)    // eastl::find
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
struct cCommunityEditor_s00d1_1730;
__forceinline IEffectHost* FUN_00b3d240_s00d1_1730() { return (IEffectHost*)SP::GameViewManager(); } // 0x00b3d240
IActionCircle* FUN_00bd7f40(ICreatureProxy* pCurrent);      // 0x00bd7f40
// FUN_00bd8230 is the city route getter (City_s00bd_8230::GetRoutes)
bool         FUN_00c3f540(ILinkAnchor* pAnchor);            // 0x00c3f540
__forceinline IEffectHost* GetAudioSystem() { return (IEffectHost*)EA::Audio::GetSystemAT(); } // 0x00a206f0
__forceinline void KillSetiEffects(uint32_t nID, void* pAudio) { ::RecordEvent2(nID, (uint32_t)pAudio); } // 0x00435ed0
__forceinline LinkMapNode* RBTreeIncrement(LinkMapNode* pNode) { return (LinkMapNode*)RBTreeIncrement((RBNode*)pNode); } // 0x00921580
void         RBTreeErase(LinkMapNode* pNode, LinkMapNode* pHeader);       // 0x00921880
static int LinkKind(IEditorObj* pObj1, IEditorObj* pObj2)
{
    uint32_t k1 = pObj1->GetKind();
    uint32_t k2 = pObj2->GetKind();
    if (k1 == 0x1007ae63u || k1 == 0x0ff10521u) {
        if (k2 == 0x0ecade42u || k2 == 0x1007ae63u || k2 == 0x0ff10521u)
            return 4;
        return (k2 == 0x01a55e4du) ? 2 : 1;
    }
    if (k1 == 0x0ecade42u) {
        if (k2 == 0x1007ae63u || k2 == 0x0ff10521u)
            return 4;
        return (k2 == 0x01a55e4du) ? 3 : 1;
    }
    if (k2 == 0x1007ae63u || k2 == 0x0ff10521u)
        return 2;
    return (k2 == 0x0ecade42u) ? 3 : 1;
}
struct cVehicle_s00caa610 {                                 // defined in SPGonzago/SPVehicle.cpp
    void DisbandUnit(bool bFlag);                           // 0x00caa610
};
struct cCommunityEditor_s00d1_1730 {
    uint8_t         mPad00[0x40];
    IEditorObj*     mpSelection;                            // +0x40
    uint8_t         mPad44[0x68 - 0x44];
    SP::IWindow_s00d1_0840* mpWinBudget;                    // +0x68
    uint8_t         mPad6c[0x7c - 0x6c];
    IWinProc*       mpSellBackRollover;                     // +0x7c
    uint8_t         mPad80[0x84 - 0x80];
    IWinProc*       mpEditorWin;                            // +0x84
    uint8_t         mPad88[0xb4 - 0x88];
    IPalette*       mpPalette;                              // +0xb4
    uint8_t         mPadB8[0xc0 - 0xb8];
    Ref<IEditorObj> mPlacementVehicle;                      // +0xc0
    uint8_t         mPadC4[0xf8 - 0xc4];
    int             mCurrentSlot;                           // +0xf8
    uint8_t         mPadFC[0x108 - 0xfc];
    SVec3           mPlanetOffset;                          // +0x108
    PlacementTrail  mTrail;                                 // +0x114
    uint8_t         mPad118[0x1f0 - 0x118];
    VehicleList     mPotentialVehicles;                     // +0x1f0

    const SVec3* GetCommunityCenter() { return (const SVec3*)((::cCommunityEditor_s00d0_91c0*)this)->GetCommunityCenter(); }   // 0x00d09960 (thiscall)
    void RefreshOrCreateBuildingLinkEffect(LinkMap* map, int a, int b, SVec3 p1, SVec3 p2, int type);  // 0x00d11950 (cCommunityEditor::RefreshOrCreateBuildingLinkEffect)
    void ResetPlacementVisual() { ((::CE*)this)->FUN_00d0dea0(); }            // 0x00d0dea0 (thiscall)
    void SetManipulatedObject(void* pObject) { ((::cCommunityEditor_s00d0_91c0*)this)->SetManipulatedObject((::cSpatialObject*)pObject); }   // 0x00d09f60 (thiscall)
    void UpdatePlacementOverlay() { ((::cCommunityEditor_s00d0_a160*)this)->HidePlacementCursor(); }   // 0x00d0a5b0 (thiscall)
    int GetSelectedCost(IEditorObj* pVehicle) { return ((::cCommunityEditor_s00d0_a160*)this)->GetSelectedCost((SelectableObj*)pVehicle); }   // 0x00d0a3f0 (thiscall)
    int  EndVehiclePlacement(int nArg0, int nArg1);                         // 0x00d11730
    void UpdateBuildingLinkEffect(unsigned int deltaTime, tBuildingLinkEffect* link);  // 0x00d0d880
    void UpdateBuildingLinkEffects(LinkMap* map, int nMode, void* pArg);    // 0x00d11f80
};
__forceinline void CalleeSet::FUN_00d11730(void* a, void* b)
{
    ((cCommunityEditor_s00d1_1730*)this)->EndVehiclePlacement((int)a, (int)b);
}
// ---- items of slice s00d11730 end

// ---- support for cCommunityEditor_s00d1_1730::RefreshOrCreateBuildingLinkEffect (0x00d11950)
struct IEffectsManager_s00d1_1950 {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c();
    virtual void m10(); virtual void m14(); virtual void m18(); virtual void m1c();
    virtual void m20(); virtual void m24(); virtual void m28();
    virtual bool CreateVisualEffect(uint32_t id, uint32_t group, Ref<IVisualEffect>& dst);  // +0x2c
};
SVec3 kLinkColorA = { 1.0f, 1.0f, 1.0f };     // 0x01582370
SVec3 kLinkColorB = { 1.0f, 0.0f, 0.0f };     // 0x0158237c
SVec3 kLinkColorC = { 0.0f, 1.0f, 0.0f };     // 0x01582388
SVec3 kLinkColorD = { 0.0f, 1.0f, 1.0f };     // 0x01582394
struct LinkIconTransform : XformMsg {
    uint16_t flags, count;
    SVec3 pos;
    float scale;
    float rot[9];
};
// ---- the ribbon effect between two linked buildings
struct RibbonPoint {
    float x, y, z;
    RibbonPoint() {}
    RibbonPoint(float px, float py, float pz) : x(px), y(py), z(pz) {}
    RibbonPoint(const RibbonPoint& v) : x(v.x), y(v.y), z(v.z) {}
    RibbonPoint& operator=(const RibbonPoint& v) { x = v.x; y = v.y; z = v.z; return *this; }
    RibbonPoint operator+(const RibbonPoint& b) const { return RibbonPoint(x + b.x, y + b.y, z + b.z); }
    RibbonPoint operator-(const RibbonPoint& b) const { return RibbonPoint(x - b.x, y - b.y, z - b.z); }
    RibbonPoint operator*(float s) const { return RibbonPoint(x * s, y * s, z * s); }
    RibbonPoint& operator+=(const RibbonPoint& b) { x += b.x; y += b.y; z += b.z; return *this; }
};
template<class V> struct PointVector { V* mpBegin; V* mpEnd; V* mpCapacity; };
namespace SP {
// 0x00d0d6b0, defined in _at_00d0d0e0_b.cpp.  noalias: it keeps no pointer to the list
__declspec(noalias) void CreatedInterpolatedVectorList(RibbonPoint from, RibbonPoint to, PointVector<RibbonPoint>& out);
}
struct RibbonPoints : PointVector<RibbonPoint> {                        // vector<cSPVector3, sp_vector_allocator>
    const char* mAllocatorName;
    int mAllocatorFlags;
    RibbonPoints() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~RibbonPoints()
    {
        for (RibbonPoint* p = mpBegin; p < mpEnd; ++p)
            p->~RibbonPoint();
        DoFree(mpBegin);
    }
    void DoFree(RibbonPoint* p) { if (p && ((int*)p)[-1] != 0) operator delete[](p); }
    int size() const { return (int)(mpEnd - mpBegin); }
};
template<class T> static __forceinline const T& LinkMax(const T& a, const T& b) { return b < a ? a : b; }
template<class T> static __forceinline const T& LinkMin(const T& a, const T& b) { return a < b ? a : b; }
static __forceinline RibbonPoint Lerp(const RibbonPoint& a, const RibbonPoint& b, float t) { return a + (b - a) * t; }
static __forceinline const cSPVector3& AsVector(const SVec3& v) { return *(const cSPVector3*)&v; }
static __forceinline const RibbonPoint& AsPoint(const SVec3& v) { return *(const RibbonPoint*)&v; }
static __forceinline float SquaredLength(const RibbonPoint& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline RibbonPoint Normalized(const RibbonPoint& v)
{
    typedef cSPVector3* (*NormalizeInto)(cSPVector3*, const cSPVector3*);
    typedef RibbonPoint (*NormalizeByValue)(const RibbonPoint&);
    return ((NormalizeByValue)(NormalizeInto)&Vector3_Normalize)(v);
}
static __forceinline RibbonPoint RaisedPoint(const RibbonPoint& p, float height) { return Normalized(p) * height + p; }

// @ 0x00421eb0
void* __cdecl QueryA(Unknown** ref)
{
    void* result;
    Unknown* p = *ref;
    Unknown* pTmp;
    Unknown* pCast;
    if (p) {
        pCast = pTmp;
        pCast = *ref;
        result = pCast->Query(0x3c609f8);
    } else {
        result = 0;
    }
    return result;
}

// @ 0x00afab70
int SP::cActionCircle_s00af_ab70::StartSnapAttractorEffects(const cSPVector3_s00af_ab70* p)
{
  int found = -1;
  float best = g_fFLTMax;
  int n = mSlots.GetSize();

  for (int i = 0; i < n; i++) {
    const cSPVector3_s00af_ab70& pos = mSlots.mpBegin[i].mPos;
    float dx = p->mX - pos.mX;
    float dy = p->mY - pos.mY;
    float dz = p->mZ - pos.mZ;
    float dist = dx * dx;
    dist += dy * dy;
    dist += dz * dz;
    if (dist < best) { found = i; best = dist; }
  }
  return found;
}

// Members other files define, by the names they define them with.
struct V_00ba95a0 { __declspec(noalias) V_00ba95a0& FUN_00ba95a0(const V_00ba95a0& other); };   // 0x00ba95a0
class cAgentAction { public: void AgentCommand(int32_t nAction, ResourceKey key); };            // 0x00be3720
namespace port_00bf3cb0 { struct RbTree { void* insert(const int* key); }; }                     // 0x00bf3cb0, operator[]

// A copy of the civilization's city list, holding a reference to every city.
struct CityListCopy_00bf4b10 {
    EA::AutoRefCount<SP::cCity>* mpBegin;
    EA::AutoRefCount<SP::cCity>* mpEnd;
    EA::AutoRefCount<SP::cCity>* mpCapacity;
    int mAllocator[2];
    __forceinline CityListCopy_00bf4b10(const void* pCities) { ((V_00ba95a0*)this)->FUN_00ba95a0(*(const V_00ba95a0*)pCities); }
    __forceinline ~CityListCopy_00bf4b10()
    {
        for (EA::AutoRefCount<SP::cCity>* it = mpBegin; it < mpEnd; ++it)
            it->~AutoRefCount();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
// The part of a vehicle this function reads.
struct VehicleModelView {
    uint8_t mPad00[0x34];
    void* mpSpatialVtable;                                       // 0x34, the cSpatialObject part
    uint8_t mPad38[0xb1c - 0x38];
    int mLocomotion;                                             // 0xb1c
    int mPurpose;                                                // 0xb20
};
static __forceinline void SetModelKey(int* pModelMap, int modelType, EA::ResourceMan::Key key)
{
    *(EA::ResourceMan::Key*)((port_00bf3cb0::RbTree*)pModelMap)->insert(&modelType) = key;
}

// @ 0x00bf4b10
// SP::cCivilization's: the civilization uses another model for one kind of building or vehicle. Stores the model in its
// culture set and gives it to every city, or to every vehicle of that kind, it has. The first argument is the model
// type and the second the model's key; the callers pass them with these types.
void cCommunityEditor::CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition)
{
    SP::cCivilization* const civilization = (SP::cCivilization*)this;
    const EA::ResourceMan::Key& key = *(const EA::ResourceMan::Key*)pPosition;
    const SP::eModelType type = (SP::eModelType)(int)pCity;
    // The switch below sets no purpose for the three colony vehicle types. In retail the compare then reads the stack
    // slot that still holds the model type (the key copy of the map lookup). This source reproduces retail's bytes; a
    // version with `purpose = type` does not.
    int purpose;
    SetModelKey((int*)&civilization->mCultureSet, type, key);

    switch (type) {
    case SP::kModelTypeBuildingCityHall:
    case SP::kModelTypeBuildingHouse:
    case SP::kModelTypeBuildingFarm:
    case SP::kModelTypeBuildingIndustry:
    case SP::kModelTypeBuildingEntertainment: {
        CityListCopy_00bf4b10 cities(&civilization->mCities);
        const int count = (int)(cities.mpEnd - cities.mpBegin);
        for (int i = 0; i < count; ++i) {
            SP::cCity* const city = cities.mpBegin[i];
            if (city)
                ((cAgentAction*)city)->AgentCommand(type, *(const ResourceKey*)&key);
        }
        break;
    }
    case SP::kModelTypeVehicleMilitaryLand:
    case SP::kModelTypeVehicleMilitaryWater:
    case SP::kModelTypeVehicleMilitaryAir:
    case SP::kModelTypeVehicleEconomicLand:
    case SP::kModelTypeVehicleEconomicWater:
    case SP::kModelTypeVehicleEconomicAir:
    case SP::kModelTypeVehicleCulturalLand:
    case SP::kModelTypeVehicleCulturalWater:
    case SP::kModelTypeVehicleCulturalAir:
    case SP::kModelTypeVehicleHarvester:
    case SP::kModelTypeVehicleColonyLand:
    case SP::kModelTypeVehicleColonyWater:
    case SP::kModelTypeVehicleColonyAir: {
        switch (type) {
        case SP::kModelTypeVehicleMilitaryLand:
        case SP::kModelTypeVehicleMilitaryWater:
        case SP::kModelTypeVehicleMilitaryAir: purpose = 0; break;
        case SP::kModelTypeVehicleEconomicLand:
        case SP::kModelTypeVehicleEconomicWater:
        case SP::kModelTypeVehicleEconomicAir: purpose = 2; break;
        case SP::kModelTypeVehicleCulturalLand:
        case SP::kModelTypeVehicleCulturalWater:
        case SP::kModelTypeVehicleCulturalAir: purpose = 1; break;
        case SP::kModelTypeVehicleHarvester: purpose = 0; break;
        }
        int locomotion;   // the cases below cover every type that gets here
        switch (type) {
        case SP::kModelTypeVehicleMilitaryLand:
        case SP::kModelTypeVehicleEconomicLand:
        case SP::kModelTypeVehicleCulturalLand:
        case SP::kModelTypeVehicleHarvester:
        case SP::kModelTypeVehicleColonyLand: locomotion = 0; break;
        case SP::kModelTypeVehicleMilitaryWater:
        case SP::kModelTypeVehicleEconomicWater:
        case SP::kModelTypeVehicleCulturalWater:
        case SP::kModelTypeVehicleColonyWater: locomotion = 1; break;
        case SP::kModelTypeVehicleMilitaryAir:
        case SP::kModelTypeVehicleEconomicAir:
        case SP::kModelTypeVehicleCulturalAir:
        case SP::kModelTypeVehicleColonyAir: locomotion = 2; break;
        }
        const int count = (int)civilization->mVehicles.size();
        for (int i = 0; i < count; ++i) {
            VehicleModelView* const vehicle = (VehicleModelView*)(SP::cVehicle*)civilization->mVehicles[i];
            if (vehicle->mLocomotion == locomotion &&
                (SP::GetCurrentGameMode() == SP::kSpaceMode || vehicle->mPurpose == purpose))
                ((SP::cSpatialObject*)&vehicle->mpSpatialVtable)->SetModelKey(key);
        }
        break;
    }
    }
}
namespace SP { class cTerraformingManager; }
namespace SP { SP::cTerraformingManager * TerraformingManager(); }
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
struct Node00d0c930;
struct Tree00d0c930 { void Erase(Node00d0c930 *); };
struct cSpaceTokenTranslator { wchar_t const * FUN_01049f50(int); };
struct RefVecObj { void FUN_004b5440(); };
struct FixedPtrVec { void Free(); };
struct cStarRecordVector_s00ae_6970 { void Destroy(); };

// @ 0x00d07420
namespace SP {
cCountedSlot2* __thiscall cCountedSlot2::FUN_00d07420(cRefCounted* p)
{
    mpVtbl = &gSlotVtbl2;
    mpField4 = 0;
    mpField8 = 0;
    cRefCounted* pOld = mpField8;
    if (p != pOld) {
        if (p)
            p->r00();
        mpField8 = p;
        if (pOld)
            pOld->Release();
    }
    return this;
}
}  // namespace SP

namespace SP {
struct il2c_vc0_s00d07470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc1_s00d07470 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual int s32(int);
};
extern "C" unsigned char g_01464c1c[];
extern "C" unsigned char g_016e0d08[];
struct C_005c65e0_s00d07470 { int FUN_005c65e0(); };
extern "C" void __cdecl Sprintf16(...);
}  // namespace SP
struct PlanetRecord;
int __stdcall FUN_00bbce40(PlanetRecord* pRecord);
class TerraformingManager { public: int unlocked_count(int param); };
namespace SP {
extern "C" int __cdecl FUN_01021260(...);
// @ 0x00d07470
void __fastcall FUN_00d07470(void* this_, int unused)
{
    int t1005 = (int)FUN_01021260();
    int t1009 = 0;
    int t1051 = t1009;
    int t1011 = (int)((cPlanet_s00c7_1000*)t1005)->GetItems();
    int t1017 = (*(int*)((char*)t1011 + 4) - *(int*)t1011) >> 2;
    if (t1017 > 0) {
        for (;;) {
            int t1021 = *(int*)((char*)(((int)(*(int*)t1011))) + t1009*4);
            int t32 = *(int*)((char*)(((int)(*(int*)((char*)this_ + 8)))) + 132);
            int t1023 = *(int*)((char*)(((int)(*(int*)t1011))) + t1009*4);
            if (((int)((EA::ResourceMan::DatabasePackedFile*)t1023)->EA::ResourceMan::DatabasePackedFile::GetAccessFlags()) != t32) {
                t1009 = t1009 + 1;
                if (t1009 < t1017) {
                    continue;
                }
            } else {
                int t1028 = (int)((C_005c65e0_s00d07470*)t1021)->FUN_005c65e0();
                t1051 = (((int)(*(int*)((char*)t1028 + 4))) - *(int*)t1028) >> 2;
            }
            break;
        }
    }
    int t1034 = *(int*)((char*)t1005 + 316);
    int t1044 = ((int)((::TerraformingManager*)((int)SP::TerraformingManager()))->unlocked_count(t1034));
    if (t1051 > t1044) t1044 = t1051;
    int nn1 = (int)(((int)(*(int*)((char*)this_ + 4))));
    int t1047 = (int)((cSPUILayout*)nn1)->FindWindowByID(103221847, true);
    if (t1047 != 0) {
        int v_l64[16];
        Sprintf16((unsigned int)(((int)((int)&v_l64))), g_01464c1c, t1051, t1044);
        ((il2c_vc0_s00d07470*)t1047)->s32(((int)&v_l64));
    }
    int t1064 = (int)((cSPUILayout*)(((int)(*(int*)((char*)this_ + 4)))))->FindWindowByID(103221848, true);
    int t1067 = t1064;
    if (t1067 != 0) {
        int t1068 = *(int*)((char*)t1005 + 316);
        t1064 = (int)((int (__thiscall*)(void*, int))&FUN_00bbce40)((void*)SP::TerraformingManager(), t1068);
        int t1075 = (int)(*(int*)g_016e0d08);
        if (t1075 != 0) {
            int t1076 = (int)((cSpaceTokenTranslator*)t1075)->FUN_01049f50((int)t1064);
            t1064 = (int)((il2c_vc1_s00d07470*)t1067)->s32(t1076);
        }
    }
}
}

extern "C" char g_013eb430[];
struct IColorWindow_s00d075d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int GetArea();                               // slot 0x34
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetFillColor(unsigned int color);       // slot 0x5c
    virtual void s24();
    virtual void SetOffset(float x, float y);            // slot 0x64
};
struct IShadeWindow_s00d075d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual void SetFillColor(unsigned int color);       // slot 0x5c
};
namespace SP {
struct cColorLayoutOwner_s00d075d0 {
    void* mpOwner;                                   // +0x00
    EA::AutoRefCount<cSPUILayout> mpLayout;          // +0x04
};
// @ 0x00d075d0
bool __fastcall FUN_00d075d0(cColorLayoutOwner_s00d075d0* self, int /*edx*/, EA::UTFWin::IWindow* pParent)
{
    void* pMemory = operator new[](24, g_013eb430, 0, 0, (const char*)0, 0);
    cSPUILayout* pLayout;
    if (pMemory)
        pLayout = ::new (pMemory) cSPUILayout;
    else
        pLayout = 0;
    self->mpLayout = pLayout;
    int key[3];
    cSPUILayout* pInit = self->mpLayout.mpObject;
    int* pKey = key;
    key[2] = 0x40464100;
    key[1] = 0x510a95b;
    key[0] = -1370588325;
    if (pInit->Init(*(EA::ResourceMan::Key*)pKey, true, 95787258)) {
    self->mpLayout.mpObject->SetParentWin(pParent, true, 95787258);
    cSPUILayout* pWindows = self->mpLayout.mpObject;
    EA::UTFWin::IWindow* pWindow = pWindows->FindWindowByID(87308752, true);
    if (pWindow) {
        const float* area = (const float*)((IColorWindow_s00d075d0*)pWindow)->GetArea();
        float width = area[2] - area[0];
        ((IColorWindow_s00d075d0*)pWindow)->SetOffset(-width, 0.0f);
    }
    unsigned int color = ColorRGBToU32((const float*)&SP::cSPIdentity::GetIDColor(87932145));
    EA::UTFWin::IWindow* pFill = self->mpLayout.mpObject->FindWindowByID(103221861, true);
    if (pFill)
        ((IColorWindow_s00d075d0*)pFill)->SetFillColor(color);
    EA::UTFWin::IWindow* pShade = self->mpLayout.mpObject->FindWindowByID(103221862, true);
    if (pShade)
        ((IShadeWindow_s00d075d0*)pShade)->SetFillColor(color);
    return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00d07720
namespace SP {
cCountedSlot3* __thiscall cCountedSlot3::FUN_00d07720(cRefCounted* p)
{
    mpVtbl = &gSlotVtbl3;
    mpField4 = 0;
    mpField8 = 0;
    cRefCounted* pOld = mpField8;
    if (p != pOld) {
        if (p)
            p->r00();
        mpField8 = p;
        if (pOld)
            pOld->Release();
    }
    return this;
}
}  // namespace SP

// Declarations the functions below use (from _at_00d00000.cpp).
// ---- items of slice s00d06710 end

// ---- items of slice s00d07770 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vtbl_14790d0;

// @ 0x00d07890
void* C103::Destroy(u8 flags)
{
    int* p = (int*)this;
    *(void**)p = &g_vtbl_14790d0;
    _ReadWriteBarrier();
    int* a = (int*)p[2];
    if (a != 0) (*(void(__thiscall**)(int*))((char*)*(int**)a + 4))(a);
    int* b = (int*)p[1];
    if (b != 0) (*(void(__thiscall**)(int*))((char*)*(int**)b + 8))(b);
    if (flags & 1) operator delete[](this);
    return this;
}

// @ 0x00d07a40
void* C103::Init(void* param)
{
    int* p = (int*)this;
    FUN_008014a0();
    p[2] = (int)param;
    *(void**)p = &g_vtbl_14790fc;
    return this;
}

struct Checker_s00d07ab0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
    virtual void f40(); virtual void f44(); virtual void f48(); virtual void f4c();
    virtual void f50(); virtual void f54();
    virtual bool IsReady();                   // +0x58
};
struct Tool_s00d07ab0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual bool IsActive();                  // +0x10
};
struct ToolMgr_s00d07ab0 {
    virtual void f00(); virtual void f04(); virtual void f08();
    virtual void* GetTool(u32 id);            // +0x0c
};
struct Host_s00d07ab0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
    virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
    virtual void f30();
    virtual ToolMgr_s00d07ab0* GetToolMgr();  // +0x34
};

// @ 0x00d07ab0
u8 C103::PickEventId(int unused)
{
    ToolMgr_s00d07ab0* mgr = ((Host_s00d07ab0*)FUN_00b3d240())->GetToolMgr();
    if (mgr != 0) {
        Tool_s00d07ab0* v1 = (Tool_s00d07ab0*)mgr->GetTool(0xe89adf71);
        char* v2 = (char*)mgr->GetTool(0xe9cb8ba);
        char* v3 = (char*)mgr->GetTool(0x137e8e0);
        char* v4 = (char*)mgr->GetTool(0x436f315);
        char* v5 = (char*)mgr->GetTool(0x175cdc9);
        if (v1 != 0 && !v1->IsActive()) {
            ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);
            return 0;
        }
        bool ok;
        if (v2 != 0)
            ok = ((Checker_s00d07ab0*)(v2 + 0x34))->IsReady();
        else if (v3 != 0) {
            if (!((Checker_s00d07ab0*)(v3 + 0x34))->IsReady()) {
                ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);
                return 0;
            }
            ok = (*(cCommunityEditor_s00d0_91c0**)((char*)this + 8))->FUN_00d09740(v3);
        } else if (v4 != 0)
            ok = ((Checker_s00d07ab0*)(v4 + 0x34))->IsReady();
        else if (v5 != 0)
            ok = ((Checker_s00d07ab0*)(v5 + 0x70))->IsReady();
        else {
            ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);
            return 0;
        }
        if (ok) {
            ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x648fbf1);
            return 0;
        }
    }
    ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);
    return 0;
}

// @ 0x00d07ca0
void C103::SetValue(int which, int amount)
{
    if (which == 0) {
        if (amount > 0) {
            ((CStub*)((Ext*)*(void**)((char*)this + 8))->Civ())->FUN_00befd80((float)amount, 0);
            ((Ext*)this)->SendChanged();
        } else {
            ((Ext*)((Ext*)*(void**)((char*)this + 8))->Civ())->SpendMoney((float)-amount);
            ((Ext*)this)->SendChanged();
        }
    }
}

// @ 0x00d07d00
int C103::GetFlag(int which)
{
    char* p = (char*)this;
    if (which == 0)
        return ((Ext*)*(void**)(p + 8))->V_c8e6f0();
    return 0;
}

// @ 0x00d07d20
void C103::SetFlag(int which, int v)
{
    char* p = (char*)this;
    if (which != 0) return;
    ((Ext*)*(void**)(p + 8))->V_c8f660(v);
    ((Ext*)this)->SendChanged();
}

// @ 0x00d07d50
u8 C103::CanAffordScalar(int desc, int amount)
{
    int r = (*(int(__thiscall**)(void*, int))((char*)*(int**)this + 4))(this, desc);
    return (r >= amount) ? 1 : 0;
}

// @ 0x00d07d70
int C103::GetTribeValue(int which)
{
    char* p = (char*)this;
    switch (which) {
    case 0:
        return ((Ext*)*(void**)(p + 8))->V_c30cb0();
    case 7: {
        int t = ((Ext*)*(void**)(p + 0xc))->V_bd9bb0();
        t += ((Ext*)*(void**)(p + 0xc))->V_bd9b70();
        return ((Ext*)*(void**)(p + 0xc))->V_bd8110() - t;
    }
    case 1: {
        int a = ((Ext*)*(void**)(p + 0xc))->V_bd9bb0();
        int b = ((Ext*)*(void**)(p + 0xc))->V_bd89c0();
        return b - a;
    }
    case 2: {
        int a = ((Ext*)*(void**)(p + 0xc))->V_bd9b70();
        int b = ((Ext*)*(void**)(p + 0xc))->V_bd8aa0();
        return b - a;
    }
    default:
        return 0;
    }
}

// @ 0x00d07e10
void C103::SetTribeValue(int which, int v)
{
    char* p = (char*)this;
    if (which != 0) return;
    ((Ext*)*(void**)(p + 8))->V_c31a00(v);
    ((Ext*)this)->SendChanged();
}

// Declarations the functions below use (from _at_00d00000.cpp).

// 0x00cd40b0 is SP::TribeModeStrategy (no argument)

struct IPropList_s00d081f0 {
    virtual void s0();
    virtual void Release();
    virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int GetProperty(int propertyID, int* value);                 // slot 0x24
};
struct IPropManager_s00d081f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void GetPropertyList(int instanceID, int groupID, int list);   // slot 0x2c
};
// @ 0x00d081f0
u8 __thiscall C103::TribeHasTool(int* desc)
{
    int list = 0;
    IPropManager_s00d081f0* manager = (IPropManager_s00d081f0*)SP::PropertyManager();
    int held = list;
    if (held != 0) {
        int old = list;
        list = 0;
        if (old != 0)
            ((IPropList_s00d081f0*)old)->Release();
    }
    manager->GetPropertyList(desc[0], desc[2], (int)&list);
    int toolID;
    bool found = false;
    int props = list;
    if (props != 0) {
        if ((unsigned char)((IPropList_s00d081f0*)props)->GetProperty(0x4294750, (int*)&desc) != 0) {
            int property = (int)desc;
            if (*(unsigned short*)((char*)property + 18) == 10) {
                int* value = (int*)((Ext*)property)->PropGetUInt();
                toolID = *value;
                if (toolID != 0)
                    found = true;
            }
        }
        if (!found) {
            int ref = list;
            if (ref != 0)
                ((IPropList_s00d081f0*)ref)->Release();
        }
    }
    if (!found)
        return false;
    bool has = ((cTribeModeStrategy*)SP::TribeModeStrategy())->HasObject(toolID);
    int ref = list;
    if (ref != 0)
        ((IPropList_s00d081f0*)ref)->Release();
    return has;
}

// @ 0x00d082a0
int C103::CanAffordTribe(int* desc, void* rollover)
{
    struct tDesc {
        int instanceID;
        char pad04[4];
        int groupID;
    };
    tDesc* arg1 = (tDesc*)desc;
    Ext* arg2 = (Ext*)rollover;
    int list = 0;
    IPropManager_s00d081f0* manager = (IPropManager_s00d081f0*)SP::PropertyManager();
    IPropList_s00d081f0* held = (IPropList_s00d081f0*)list;
    if (held != 0) {
        IPropList_s00d081f0* old = held;
        list = 0;
        old->Release();
    }
    manager->GetPropertyList(arg1->instanceID, arg1->groupID, (int)&list);
    IPropList_s00d081f0* obj3 = (IPropList_s00d081f0*)list;
    int cost = 0;
    if (obj3 != 0) {
        int x4;
        if ((unsigned char)obj3->GetProperty(35021924, &x4) != 0) {
            if (*(unsigned short*)((char*)x4 + 18) == 9) {
                cost = *(int*)((Ext*)x4)->PropGetInt();
            }
        }
        IPropList_s00d081f0* obj5 = (IPropList_s00d081f0*)list;
        if (obj5 != 0) {
            if ((unsigned char)obj5->GetProperty(69814096, &x4) != 0) {
                if (*(unsigned short*)((char*)x4 + 18) == 10) {
                    int toolID = *(int*)((Ext*)x4)->PropGetUInt();
                    if (toolID != 0) {
                        if (!((cTribeModeStrategy*)SP::TribeModeStrategy())->IsObjectAllowed(toolID)) {
                            if (arg2 != 0) {
                                arg2->StrLoad(1231813414, 263, 0);
                                ((Ext*)((int)arg2 + 20))->StrLoad(1231813414, 519, 0);
                                *(int*)((char*)arg2 + 0x2c) = 96813455;
                            }
                            IPropList_s00d081f0* obj7 = (IPropList_s00d081f0*)list;
                            if (obj7 != 0) {
                                obj7->Release();
                            }
                            return 7;
                        }
                        if (((Ext*)*(void**)((char*)this + 8))->ToolOfType(toolID) != 0) {
                            if (((Ext*)*(void**)((char*)this + 8))->ToolOfType(toolID) != 0) {
                                if (((SP::cCombatant*)((char*)((Ext*)*(void**)((char*)this + 8))->ToolOfType(toolID) + 288))->GetDamageState() != 2) {
                                    if (arg2 != 0) {
                                        arg2->StrLoad(1231813414, 261, 0);
                                        ((Ext*)((int)arg2 + 20))->StrLoad(1231813414, 517, 0);
                                        *(int*)((char*)arg2 + 0x2c) = -1199970584;
                                        *(int*)((char*)arg2 + 0x28) = -16711936;
                                    }
                                    IPropList_s00d081f0* obj8 = (IPropList_s00d081f0*)list;
                                    if (obj8 != 0) {
                                        obj8->Release();
                                    }
                                    return 6;
                                }
                            }
                        }
                        if ((unsigned char)((int (__thiscall*)(void*, int, int))(*(int**)this)[3])(this, 0, cost) == 0) {
                            if (arg2 != 0) {
                                arg2->StrLoad(1231813414, 257, 0);
                                ((Ext*)((int)arg2 + 20))->StrLoad(1231813414, 513, 0);
                                *(int*)((char*)arg2 + 0x2c) = 0;
                                *(u8*)((char*)arg2 + 0x30) = 1;
                            }
                            IPropList_s00d081f0* obj9 = (IPropList_s00d081f0*)list;
                            if (obj9 != 0) {
                                obj9->Release();
                            }
                            return 2;
                        }
                    }
                }
            }
            IPropList_s00d081f0* obj10 = (IPropList_s00d081f0*)list;
            if (obj10 != 0) {
                obj10->Release();
            }
        }
    }
    return 1;
}

// @ 0x00d08930
void FUN_00d08930()
{
    void* mgr = SP_GameInputManager();
    if (mgr == 0)
        return;
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e80, "CommunityEditorDeactivate");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e82, "CommunityEditorBuyBuilding");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e81, "CommunityEditorBuyAnchor");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e83, "CommunityEditorBuyOrnament");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e84, "CommunityEditorBuyTribeTool");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e85, "CommunityEditorBuyVehicle");
    ((Fn3S)(*(void***)mgr)[0x40 / 4])(mgr, 0x3e86, "CommunityEditorExited");
}

// @ 0x00d089d0
static __declspec(noinline) int FUN_00d089d0(u32 modelType, int subType)
{
    u32 empire = SP_GetPlayerEmpireID();
    if (modelType == 0x81c74dbc) {
        switch ((int)subType) {
        case 0x47c10953: return SseTruncToInt(FUN_00bcde40(empire));
        case 0x4e3f7777: return SseTruncToInt(FUN_00bcde70(empire));
        case 0x72c49181: return SseTruncToInt(FUN_00bcdea0(empire));
        case 0x99e92f05: return 0;
        }
        return 0x19;
    }
    if (modelType == 0x142462a)
        return SseTruncToInt(FUN_00bce400(empire));
    return -1;
}

// @ 0x00d08a70
__declspec(noinline) u32 Obj8A70::Do(u32 a, u32 b)
{
    if (mp2B8 != 0) {
        PostSoundMessage(mp2B8, 0);
        mp2B8 = 0;
    }
    return 0;
}

// @ 0x00d08aa0
void cCommunityEditor_s00d0_91c0::FUN_00d08aa0(Vec3c pos, int flag)
{
    if (GetCameraCtl() != 0)
        ((cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0((Quat_b137d0*)&pos, flag);
}

// @ 0x00d08ad0
static __declspec(noinline) void FUN_00d08ad0(void* obj)
{
    if (obj == 0)
        return;
    if (!FUN_00b673c0(obj))
        return;
    u32 mode = SP::GetCurrentGameMode();
    if (mode == 0x1654c02)
        return;
    if ((u32)(mode + 0xfe9ab3fc) <= 1) {
        if (FUN_00b188b0(obj))
            return;
        if (FUN_00b18740(obj) && !FUN_00b18760(obj))
            return;
        if (FUN_00b187b0(obj))
            return;
        if (FUN_00b18790(obj))
            return;
        if (FUN_00b187f0(obj))
            return;
    }
    FUN_00b69990(obj);
}
// Retail passes the argument of the static function above in esi; this caller makes cl emit it that way.
extern "C" void CallFUN_00d08ad0(void* obj)
{
    FUN_00d08ad0(obj);
}

// @ 0x00d08b50
void Editor8B50::Setup(u32 modelType, u32 p3, u32 p4, u32 p5, u8 p6)
{
    mn48 = modelType;

    u32 h;
    switch ((s32)modelType) {
    case 0x2090a11b: h = 0x5b38a3b2; break;
    case 0xc15695da: h = 0xaafaf799; break;
    case 0x99e92f05: h = 0x695cbb72; break;
    case 0x8f963dcb: h = 0xbdf55802; break;
    case 0x98e03c0d: h = 0x9c5c0628; break;
    case 0x9ad7d4aa: h = 0xa32e702d; break;
    case 0xbc1041e6: h = 0xa1986101; break;
    case 0x1a4e0708: h = 0xa64eb2c3; break;
    case 0xccc35c46: h = 0x58d29fb5; break;
    case 0xf670aa43: h = 0x7d042d12; break;
    case 0x1f2a25b6: h = 0x46934e5d; break;
    case 0x47c10953: h = 0x47f2ebb2; break;
    case 0x441cd3e6: h = 0x11e8c369; break;
    case 0x2a5147a9: h = 0x8a551fdc; break;
    case 0x372e2c04: h = 0x261aee8b; break;
    case 0x449c040f: h = 0xbbe19f1e; break;
    case 0x72c49181: h = 0xed90d2e6; break;
    case 0x4e3f7777: h = 0x8049b6dc; break;
    case 0x65672ade: h = 0x40e24ee9; break;
    case 0x7d433fad: h = 0xb7c9952c; break;
    default: return;
    }

    Launch8B50 launch;
    ((LaunchInit*)&launch)->Init();
    launch.mb14 = 1;
    launch.mn38 = (u32)((char*)this + 4);
    launch.mn30 = 0xad0e52;
    launch.mn04 = SP::GetCurrentGameMode();
    launch.mn18 = p3;
    launch.mn1C = p4;
    launch.mn00 = h;
    launch.mn20 = p5;
    launch.mb24 = p6;
    launch.mb10 = 1;
    FUN_0064a990(&launch);
    ((LaunchInit*)&launch)->Destroy();
}

struct il2c_vc0_s00d08d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00d08d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, float, float, int);
};
struct il2c_vc2_s00d08d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(float, float, int);
};
struct il2c_vc3_s00d08d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int, float, float, int);
};
struct il2c_vc4_s00d08d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12(int, float, float, int);
};
// @ 0x00d08d80
char __stdcall FUN_00d08d80(Req8D80* req)
{
    int t1010;
    bool t1015;
    int t1001 = (int)SP::App();
    if (t1001 != 0) {
        t1010 = ((int)((il2c_vc0_s00d08d80*)t1001)->s11());
    } else {
        t1010 = 0;
    }
    switch ((unsigned int)(((int)(((int)(*(int*)((char*)req + 8))) - 1)))) {
      case 0:
      case 1:
      case 4:
        t1015 = true;
        return (char)((bool)t1015);
      case 5:
        if (*(int*)((char*)req + 24) != 1000) {
            t1015 = true;
            return (char)((bool)t1015);
        }
        if (t1010 == 0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc1_s00d08d80*)t1010)->s11(1000, (float)(*(float*)((char*)req + 12)), (float)(*(float*)((char*)req + 16)), (int)(((int)(*(int*)((char*)req + 20))))))) == 0) {
            break;
        }
        return true;
      case 7:
        if (t1010 == 0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc2_s00d08d80*)t1010)->s13((float)(*(float*)((char*)req + 12)), (float)(*(float*)((char*)req + 16)), (int)(((int)(*(int*)((char*)req + 20))))))) == 0) {
            break;
        }
        return true;
      case 8:
        if (t1010 == 0) {
            break;
        }
        if ((unsigned char)(((int)((il2c_vc3_s00d08d80*)t1010)->s14((int)(((int)(*(int*)((char*)req + 24)))), (float)(*(float*)((char*)req + 12)), (float)(*(float*)((char*)req + 16)), (int)(((int)(*(int*)((char*)req + 20))))))) == 0) {
            break;
        }
        return true;
      case 6:
        if (*(int*)((char*)req + 24) != 1000) {
            t1015 = true;
            return (char)((bool)t1015);
        }
        if (t1010 != 0) {
            if ((unsigned char)(((int)((il2c_vc4_s00d08d80*)t1010)->s12(1000, (float)(*(float*)((char*)req + 12)), (float)(*(float*)((char*)req + 16)), (int)(((int)(*(int*)((char*)req + 20))))))) != 0) {
                t1015 = true;
                return (char)((bool)t1015);
            }
        }
    }
    return false;
}

// @ 0x00d08f60
void FUN_00d08f60()
{
    GameTime* gt = (GameTime*)GameTimeManager_s00d0_84d0();
    gt->DecPauseGate(0x4bf38a7);
    void* hud = FUN_0067caf0();
    if (((HudObj*)hud)->IsSet()) {
        ((cUIHints*)FUN_0067cac0_s00d0_84d0())->SetEnabled(1, 1);
    }
}

// @ 0x00d08fa0
int Editor8FA0::GetVehicleCost(u32 type)
{
    cGameData* const community = mpCommunity;
    SP::cCity* const city = community ? (SP::cCity*)community->AsInterface((EA::COM::InterfaceId)0xee9b2232) : 0;

    switch (type) {
    case 0x7d433fad: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(0, 0));
    case 0x2a5147a9: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 1));
    case 0x1a4e0708: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 2));
    case 0x1f2a25b6: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(1, 1));
    case 0x2090a11b: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 2));
    case 0x441cd3e6: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(0, 2));
    case 0x449c040f: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(1, 2));
    case 0x8f963dcb: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(0, 1));
    case 0x9ad7d4aa: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(1, 0));
    case 0xbc1041e6: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 0));
    case 0xc0b74287: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 0));
    case 0xc15695da: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 1));
    case 0xf670aa43: return SseTruncToInt(((cCivilization_s00bf_1ba0*)city->GetCivilization())->FUN_00bf2170(2, 0));
    }
    return 0x19;
}

// The city, for placing the model of a type: its size and kind, the civilization's model for it, and whether in the space game.
struct CityModels { void* FUN_00bddda0(int size, int kind, ResourceKey key, bool inSpace); };   // 0x00bddda0

// @ 0x00d091c0
// Puts the model of a type picked in the shopping screen into the city.
void* cCommunityEditor_s00d0_91c0::FUN_00d091c0(int modelType)
{
    cCity_s00d0_91c0* const city = mpCommunity ? AsCity(mpCommunity) : 0;
    if (city) {
        const bool inSpace = SP::GetCurrentGameMode() == SP::kSpaceMode;
        if (SP::GetCurrentGameMode() == SP::kCivMode &&
            (modelType == 0x441cd3e6 || modelType == 0x449c040f || modelType == 0x1a4e0708))
            ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5dd433e);
        switch (modelType) {
        case 0x7d433fad: return ((CityModels*)city)->FUN_00bddda0(0, 0, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0x9ad7d4aa: return ((CityModels*)city)->FUN_00bddda0(1, 0, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0xbc1041e6: return ((CityModels*)city)->FUN_00bddda0(2, 0, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0x8f963dcb: return ((CityModels*)city)->FUN_00bddda0(0, 1, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x1f2a25b6: return ((CityModels*)city)->FUN_00bddda0(1, 1, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0xc15695da: return ((CityModels*)city)->FUN_00bddda0(2, 1, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x441cd3e6: return ((CityModels*)city)->FUN_00bddda0(0, 2, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x449c040f: return ((CityModels*)city)->FUN_00bddda0(1, 2, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x2090a11b: return ((CityModels*)city)->FUN_00bddda0(2, 2, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0xc0b74287: return ((CityModels*)city)->FUN_00bddda0(2, 0, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x2a5147a9: return ((CityModels*)city)->FUN_00bddda0(2, 1, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case 0x1a4e0708: return ((CityModels*)city)->FUN_00bddda0(2, 2, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        case (int)0xf670aa43: return ((CityModels*)city)->FUN_00bddda0(2, 0, *((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType), inSpace);
        }
    }
    return 0;
}

// @ 0x00d09560
void cCommunityEditor_s00d0_91c0::SetKeyForModelType(uint32_t modelType, const ResourceKey* key)
{
    if (modelType == 0x98e03c0d) {
        GetPlayerEmpire_01021300()->SetUFOKey(key);
        cSPSimulatorSpaceGame* sim = GetUFOSimulator_00ffbe50();
        cSPGameDataUFO* inv = sim->GetPlayerInventory();
        if (inv) { inv->SetDesiredModel(key, 1); return; }
        return;
    }
    cCommunity* comm = mpCommunity;
    cCity_s00d0_91c0* city = comm ? (cCity_s00d0_91c0*)comm->Cast(TYPE_cCity) : 0;
    city->GetCivilization()->CreateVehicleFromModelType(modelType, key);
    if (modelType == 0x99e92f05) {
        cTerrainSphere* ts = NounManager()->GetCurrentTerrainSphere();
        *(uint32_t*)((char*)ts + 0x1150) = key->instanceID;
        *(uint32_t*)((char*)ts + 0x1154) = key->typeID;
        *(uint32_t*)((char*)ts + 0x1158) = key->groupID;
    }
}

// @ 0x00d09600
const ResourceKey* cCommunityEditor_s00d0_91c0::GetKeyForModelType(uint32_t modelType)
{
    if (modelType == 0x98e03c0d) {
        cEmpire* empire = GetPlayerEmpire_01021300();
        return empire->GetUFOKey();
    }
    cCommunity* comm = mpCommunity;
    cCity_s00d0_91c0* city = comm ? (cCity_s00d0_91c0*)comm->Cast(TYPE_cCity) : 0;
    return ((cCivilization*)((SP::cCity*)city)->GetCivilization())->GetModelTypeKey(modelType);
}

// @ 0x00d09670
int cCommunityEditor_s00d0_91c0::GetActivePaletteCategoryIndex()
{
    if (mpPaletteUI) return mpPaletteUI->GetCurrentCategoryIndex();
    return -1;
}

// @ 0x00d096b0
bool cCommunityEditor_s00d0_91c0::FUN_00d096b0(void* obj)
{
    void** end = mPreExistingBuildings.mpEnd;
    void** it  = mPreExistingBuildings.mpBegin;
    if (it != end) {
        do { if (*it == obj) break; ++it; } while (it != end);
    }
    return (it == end) ? false : true;
}

// @ 0x00d096e0
__declspec(noinline) bool cCommunityEditor_s00d0_91c0::FUN_00d096e0(void* obj)
{
    void** end = mPreExistingNouns.mpEnd;
    void** it  = mPreExistingNouns.mpBegin;
    if (it != end) {
        do { if (*it == obj) break; ++it; } while (it != end);
    }
    return (it == end) ? false : true;
}

// @ 0x00d09710
bool cCommunityEditor_s00d0_91c0::FUN_00d09710(void* obj)
{
    void** end = mPreExistingTurrets.mpEnd;
    void** it  = mPreExistingTurrets.mpBegin;
    if (it != end) {
        do { if (*it == obj) break; ++it; } while (it != end);
    }
    return (it == end) ? false : true;
}

// @ 0x00d09740
bool cCommunityEditor_s00d0_91c0::FUN_00d09740(void* obj)
{
    void** end = mPreExistingTools.mpEnd;
    void** it  = mPreExistingTools.mpBegin;
    if (it != end) {
        do { if (*it == obj) break; ++it; } while (it != end);
    }
    return (it == end) ? false : true;
}

static inline float VectorLength(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline cSPVector3 Difference(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 ScaleVector(float s, cSPVector3 v) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
static inline void CopyVector(Vector3& to, const Vector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }

static inline cSPVector3 NormalizedVector(const Vector3& v)
{
    return ScaleVector(1.0f / sqrtf(v.z * v.z + (v.y * v.y + v.x * v.x)), v);
}

// 0x00d08aa0, inlined here
static inline void SetCameraTarget(cSPVector3 position, bool snap)
{
    if (GetCameraCtl_s00d0_b090())
        GetCameraCtl_s00d0_b090()->FUN_00b13bb0(&position, snap);
}

// @ 0x00d09770
void* cCommunityEditor_s00d0_91c0::FUN_00d09770(int, int)
{
    if (mpSelectedObject) {
        cCamHost* host = (cCamHost*)NounHost_00b3d240();
        const Vector3* position = mpSelectedObject->GetPosition();
        cSPVector3 toCamera = Difference(host->GetCamPos(0, g_Vector3Zero), *position);
        CopyVector(toCamera, NormalizedVector(toCamera));
        mAnchorDir_cc = toCamera;
        mAnchorQuat = *mpSelectedObject->GetOrientation();
    }
    return 0;
}

// @ 0x00d098b0
uint32_t cCommunityEditor_s00d0_91c0::GetCameraZoomProgramID()
{
    uint32_t result = 0x225d13ad;
    if (mpCommunity) {
        cCommunity* current = *(cCommunity* volatile*)&mpCommunity;
        cCommunity* a = current ? (cCommunity*)current->Cast(TYPE_cCity) : 0;
        current = mpCommunity;
        cCommunity* b = current ? (cCommunity*)current->Cast(TYPE_cTribe) : 0;
        if (a) {
            if (a->GetMode() &&
                ((cCommunity*)a->GetMode())->GetMode() &&
                ((cCommunity*)a->GetMode())->GetMode() != (void*)2)
                result = 0x0c24c2b5;
        } else if (b) {
            result = 0x5b2dd8b4;
        }
    }
    return result;
}

// @ 0x00d09960
const Vector3* cCommunityEditor_s00d0_91c0::GetCommunityCenter()
{
    if (mpCommunity) {
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && mpCommunity) {
            cCommunity* comm = mpCommunity;
            cCity_s00d0_91c0* city = comm ? (cCity_s00d0_91c0*)comm->Cast(TYPE_cCity) : 0;
            if (city && city->GetCityHall()) {
                return ((cSpatialObject*)((char*)city->GetCityHall() + 0x34))->GetPosition();
            }
        }
        return mpCommunity->GetPosition();
    }
    return &g_Vector3Zero;
}

// @ 0x00d099c0
void cCommunityEditor_s00d0_91c0::CameraTrackMouse(cSpatialObject* obj)
{
    cCamHost* host = (cCamHost*)NounHost_00b3d240();
    Vector3 target;
    host->GetCamPos3C(&target, 1);
    if (obj) {
        cSpatialObject* object = (cSpatialObject*)obj->Cast0C(0x01186577);
        if (object)
            target = *object->GetPosition();
    }
    float height = VectorLength(*GetCommunityCenter());
    CopyVector(target, ScaleVector(height, ScaleVector(1.0f / VectorLength(target), target)));
    SetCameraTarget(target, false);
}

template <class T, class P> static __forceinline T* CastSpatial(const P& object, uint32_t typeID)
{
    return object ? (T*)object->Cast(typeID) : 0;
}

// @ 0x00d09ad0
void cCommunityEditor_s00d0_91c0::SetObjectSpecificData()
{
    if (!mpManipulatedObject)
        return;
    void* const city = CastSpatial<void>(mpCommunity, TYPE_cCity);
    void* const tribe = CastSpatial<void>(mpCommunity, TYPE_cTribe);
    void* const turret = CastSpatial<void>(mpManipulatedObject, 0x0436f315);
    void* const building = CastSpatial<void>(mpManipulatedObject, 0x0e9cb8ba);
    void* const tribeTool = CastSpatial<void>(mpManipulatedObject, 0x0116d858);
    void* const ornament = CastSpatial<void>(mpManipulatedObject, 0x0175cdc9);

    if (turret && city) {
        mSpecificA_27c = 0xf089377b;
        mSpecificB_280 = 0x1641ae13;
        mSpecificC_284 = 0xde3f8c28;
        mSpecificD_288 = 0x414c841f;
        mSpecificE_28c = 0x97b71138;
        mSpecificF_290 = 0x869764ee;
        mSpecificG_294 = 0xefca2d60;
        mLastSwapPointIndex = FUN_00bd7f60(city);
    } else if (building && city) {
        mSpecificA_27c = 0x9fdf8751;
        mSpecificB_280 = 0x7fa0a9e9;
        mSpecificC_284 = 0xa94b3e0e;
        mSpecificD_288 = 0x7f232c6d;
        mSpecificE_28c = 0xd393ef5e;
        mSpecificF_290 = 0xdffee948;
        mSpecificG_294 = 0x215d6086;
        mLastSwapPointIndex = FUN_00bd7f40(city);
    } else if (tribeTool && tribe) {
        mSpecificA_27c = 0xeeef054f;
        mSpecificB_280 = 0xbc866537;
        mSpecificC_284 = 0x9e017694;
        mSpecificD_288 = 0x98ff936a;
        mSpecificE_28c = 0x5546e1e4;
        mSpecificF_290 = 0xbb2a2e9a;
        mSpecificG_294 = 0xd9c01f7c;
        mLastSwapPointIndex = (int)((char*)tribe + 0x3b4);  // cTribe's tool layout (cActionCircle)
    } else if (ornament && city) {
        mSpecificA_27c = 0xf081d484;
        mSpecificB_280 = 0x769de34c;
        mSpecificC_284 = 0x63614239;
        mSpecificD_288 = 0x0ff4d3c0;
        mSpecificE_28c = 0x86c46889;
        mSpecificF_290 = 0xfd7cf077;
        mSpecificG_294 = 0x0d05b881;
        mLastSwapPointIndex = FUN_00bd7f50(city);
    }
}

// The posted "tool removed" form of the set-creation message: a null key.
struct cNullKey { uint32_t mInstance, mType, mGroup; __forceinline cNullKey() : mInstance(0), mType(0), mGroup(0) {} };
struct cToolMsgBase { __forceinline cToolMsgBase() {} virtual void Base0(); };                       // vtable 0x013ff7f0
struct cToolMsgData { __forceinline cToolMsgData() : mField8(0) {} virtual void Data0(); int mField8; int mFieldC; };   // vtable 0x013f6c9c
struct cToolRemovedMsg : cToolMsgBase, cToolMsgData {
    cNullKey mKey;
    int      mToolType;
    __forceinline cToolRemovedMsg() {}
};
struct cRemovableTool {                                    // cTool: its type is slot +0x58
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int GetToolType();                             // +0x58
};
struct cMessagePoster {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void PostMessage(uint32_t id, void* message, void* handler);   // +0x14
};
struct cCityObjects {                                      // the cCity removal members
    void FUN_00be2070(void* turret, int);                  // 0x00be2070 (cCity::RemoveTurret)
    void DestroyAgent(void* building);                     // 0x00be33e0 (cCity::RemoveBuilding)
    void RemoveSlotAgent(void* object);                    // 0x00be34a0
};
struct cTribeObjects { void SetStimuli(int a, int b, float duration, void* source); };   // 0x00c8f470
struct cPlayerBadges { void FUN_00fe5430(unsigned int id, int count); };                 // 0x00fe5430 (cSPBadgeManager::TrackEvent)
static const float g_fFLTMaxStimulus = 3.402823466e+38f;   // 0x14791d8 = FLT_MAX

// @ 0x00d09d30
void cCommunityEditor_s00d0_91c0::RemoveObjectFromCommunity(cSpatialObject* obj)
{
    if (!mpCommunity)
        return;
    cCityObjects* const city = CastSpatial<cCityObjects>(mpCommunity, TYPE_cCity);
    cCommunity* const tribe = CastSpatial<cCommunity>(mpCommunity, TYPE_cTribe);
    if (!obj)
        return;

    void* const turret = obj->Cast(0x0436f315);
    void* const building = obj->Cast(0x0e9cb8ba);
    cRemovableTool* const tool = (cRemovableTool*)obj->Cast(0x0116d858);
    void* const other = obj->Cast(0x0175cdc9);

    if (turret && city) {
        city->FUN_00be2070(turret, 0);
    } else if (building && city) {
        city->DestroyAgent(building);
        if (SP::GetCurrentGameMode() == SP::kSpaceMode && !GetActivePlanetOwner_01021260()->FUN_00c70b50())
            ((cPlayerBadges*)((cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0, -1);
    } else if (tool && tribe) {
        cToolRemovedMsg msg;
        msg.mToolType = tool->GetToolType();
        msg.mKey = cNullKey();
        ((cMessagePoster*)SP::MessageServer())->PostMessage(0x53850baf, &msg, 0);
        ((cSpatialObject*)tribe)->Cast((uint32_t)tool);    // cTribe's slot +0xb8 removes the tool
        ((cTribeObjects*)tribe)->SetStimuli(0, 0x800000, g_fFLTMaxStimulus, 0);
    } else if (other && city) {
        city->RemoveSlotAgent(other);
    }
}

// @ 0x00d09f00
Vector3* cCommunityEditor_s00d0_91c0::SnapPointToPlanetIfNecessary(Vector3* out, float x, float y, float z, cSpatialObject* obj)
{
    if (obj && obj->Cast(0x0436f315)) {
        out->x = x; out->y = y; out->z = z;
        return out;
    }
    PlanetModel_00b3d350()->DirectionToSurface(out, (Vector3*)&x);
    return out;
}

// @ 0x00d09f60
void cCommunityEditor_s00d0_91c0::SetManipulatedObject(cSpatialObject* obj)
{
    if (mpManipulatedObject_278 && mpManipulatedObject != obj) {
        mpManipulatedObject_278->Cast0C(1);
        if (mpManipulatedObject_278) {
            cSpatialObject* p = mpManipulatedObject_278;
            mpManipulatedObject_278 = 0;
            p->Release();
        }
    }
    if (mpManipulatedObject) mpManipulatedObject->mFlag72 = 0;
    mpManipulatedObject = obj;
    if (obj) obj->mFlag72 = 1;

    mSnapPoint = g_Vector3Zero;
    _ReadWriteBarrier();
    cCommunity* comm = mpCommunity;

    if (comm) {
        cCity_s00d0_91c0* city = (cCity_s00d0_91c0*)comm->Cast(TYPE_cCity);
        if (city) {
            cSpatialObject* cur  = mpManipulatedObject;
            cSpatialObject* prev = city->mpSpecific_298;
            if (cur != prev) {
                if (cur) cur->v67();
                city->mpSpecific_298 = cur;
                if (prev) prev->v68();
            }
        }
    }
}

// @ 0x00d0a040
void cCommunityEditor_s00d0_91c0::ComputeMouseOffset(cSpatialObject* obj)
{
    if (!obj) return;
    mSnapPoint.x = g_Vector3Zero.x;
    mSnapPoint.y = g_Vector3Zero.y;
    mSnapPoint.z = g_Vector3Zero.z;

    cApp* app = (cApp*)SP::App();
    cDisplay* display = (cDisplay*)app->GetDisplay();
    Vector3 a = { 0, 0, 0 };
    Vector3 b = { 0, 0, 0 };
    display->GetMousePos(&a, &b);
    FUN_007c4900(&a, &b);
    float scale = *(float*)0x13ec5b4;
    Vector3 target;
    target.x = a.x + b.x * scale;
    target.y = a.y + b.y * scale;
    target.z = a.z + b.z * scale;
    if (RayHitsObject_00b35bf0(NounHost_00b3d240(), &target, obj)) {
        const Vector3* p = obj->GetPosition();
        mSnapPoint.x = p->x - target.x;
        mSnapPoint.y = p->y - target.y;
        mSnapPoint.z = p->z - target.z;
    }
}

#pragma intrinsic(wcscmp)
struct il2c_vc0_s00d0a160 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00d0a160 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
extern "C" unsigned char g_013ec468[];
// @ 0x00d0a160
u8 cCommunityEditor_s00d0_a160::CanShowPreview()
{
    int t1008;
    int t1009;
    int t1017;
    if (mpPreviewObject_c0 == 0) {
        int t1014 = (int)wcscmp((const wchar_t*)(((int)((il2c_vc0_s00d0a160*)(((int)((int)mpCommunity_40 + 52))))->s1())), (const wchar_t*)(int)g_013ec468);
        if (t1014 != 0 || (t1017 = (int)mpVerbIconTray_a4, t1017 == 0)) {
            mFlag_208 = (unsigned char)true;
            return (u8)(true);
        }
        ((il2c_vc1_s00d0a160*)t1017)->s7(1);
    }
    return (u8)(false);
}

// The gauge that shows how much of the limits a palette category uses: one kind per editor situation, 12 bytes each.
struct cLimitGauge : IRollover { u32 mData[2]; };
struct cCityGauge : cLimitGauge { cCityGauge(void* city); };                  // 0x00d06eb0
struct cCityComplexityGauge : cLimitGauge { cCityComplexityGauge(void* city); };     // 0x00d1deb0
struct cColonyGauge : cLimitGauge { cColonyGauge(void* empire); };            // 0x00d07420
struct cColonyComplexityGauge : cLimitGauge { cColonyComplexityGauge(void* empire); };   // 0x00d07720
template <class C> static __forceinline void* LimitCity(C* community) { return community ? community->Slot0c(0xee9b2232) : 0; }

// @ 0x00d0a1e0
void cCommunityEditor_s00d0_a160::UpdateLimitMeter(s32 mode)
{
  u32 kind;
  if (!LimitCity(mpCommunity_40))
    kind = 0;
  else if (SP::GetCurrentGameMode() == SP::kSpaceMode)
    kind = mode == 1 ? 4 : 3;
  else if (mode == 1 || mode == 0)
    kind = 2;
  else
    kind = 1;

  if (kind != mLimitMode_80) {
    if (mpSellback_7c) {
      mpSellback_7c->Release();
      SporeFreeArray(mpSellback_7c);
      mpSellback_7c = 0;
    }
    void* const city = LimitCity(mpCommunity_40);
    IWindow* const window = (IWindow*)mEditorUI_88.FindWindowByID(0x499da93, 1);
    if (window) {
      switch (kind) {
      case 2:
        mpSellback_7c = new ("Editor", 0, 0, 0, 0) cCityComplexityGauge(city);
        break;
      case 1:
        mpSellback_7c = new ("Editor", 0, 0, 0, 0) cCityGauge(city);
        break;
      case 3:
        mpSellback_7c = new ("Editor", 0, 0, 0, 0) cColonyGauge(GetPlayerEmpire());
        break;
      case 4:
        mpSellback_7c = new ("Editor", 0, 0, 0, 0) cColonyComplexityGauge(GetPlayerEmpire());
        break;
      }
      if (mpSellback_7c) {
        mpSellback_7c->Show(window);
        mpSellback_7c->Slot08();
      }
    }
    mLimitMode_80 = kind;
  }
}

// @ 0x00d0a390
__declspec(noinline) void cCommunityEditor_s00d0_a160::RefreshTooltip()
{
  if (SP::GetCurrentGameMode() != SP::kCivMode &&
      SP::GetCurrentGameMode() != SP::kSpaceMode)
    return;
  SP::cString str;
  str.Load(0xc0152a6d, 0x65f79f0, 0);
  ((BudgetObj*)mpBudget_6c)->SetText((const u16*)str.c_str());
}

struct SelectedCostCity {
    void* GetCivilization(u32, u32); // 0x00bd9bf0
};
struct SelectedCostObject {
    float Cost(); // 0x00c9e7c0
};

struct SelectedCivCost { float Cost(); }; // 0x00bf2170

// @ 0x00d0a3f0
s32 cCommunityEditor_s00d0_a160::GetSelectedCost(SelectableObj* p)
{
  s32* end = mpSelectedEnd_1f4;
  s32* it = mpSelectedIds_1f0;
  if (it != end) {
    do {
      if (*it == (s32)(SIZE_T)p) break;
      ++it;
    } while (it != end);
    _ReadWriteBarrier();
    if (it != end) {
      IProperty* community = (IProperty*)mpCommunity_40;
      if (community) {
        SelectedCostCity* city = (SelectedCostCity*)community->Slot0c(0xee9b2232);
        if (city != 0) {
          void* civ = city->GetCivilization(p->mKeyB_b20, p->mKeyA_b1c);
          return SseTruncToInt(((SelectedCivCost*)civ)->Cost());
        }
      }
    }
  }
  return SseTruncToInt(((SelectedCostObject*)p)->Cost());
}

// @ 0x00d0a470
void cCommunityEditor_s00d0_a160::ShowRolloverWindows(u32 idA, u32 idB)
{
  IWindow* wA = (IWindow*)mEditorUI_88.FindWindowByID(idA, 1);
  IWindow* wB = (IWindow*)mEditorUI_88.FindWindowByID(idB, 1);
  IWindow* wC = (wB != 0) ? (IWindow*)wB->Slot0c(0xf15f4bd) : 0;
  if (wA != 0 && wB != 0 && wC != 0) {
    wC->Slot14(1);
    Vector4* rB = wB->Slot38();
    Vector4* rA = wA->Slot38();
    Vector4 v;
    v.x = rA->x;
    v.y = rA->y;
    v.z = rA->z;
    v.w = rA->w;
    v.y = v.w - (rB->w - rB->y);
    wA->Slot6c(&v);
  }
}

// @ 0x00d0a540
void cCommunityEditor_s00d0_a160::ShowPlacementCursor()
{  mpWindowCtrl_2f8->mWindow_04.Slot7c(1, 1);
  WindowCtrl* c = mpWindowCtrl_2f8;
  void* p = (c != 0) ? (void*)&c->mWindow_04 : 0;
  ((IWindowMgr*)SP::WindowManager())->Slot58(1, p);
  WindowCtrl* c2 = mpWindowCtrl_2f8;
  void* q = (c2 != 0) ? (void*)&c2->mWindow_04 : 0;
  ((IWindowMgr*)SP::WindowManager())->Slot58(0, q);
}

// @ 0x00d0a5b0
__declspec(noinline) void cCommunityEditor_s00d0_a160::HidePlacementCursor()
{
  void* p = (mpWindowCtrl_2f8 != 0) ? (void*)&mpWindowCtrl_2f8->mWindow_04 : 0;
  ((IWindowMgr*)SP::WindowManager())->Slot5c(1, p);
  void* q = (mpWindowCtrl_2f8 != 0) ? (void*)&mpWindowCtrl_2f8->mWindow_04 : 0;
  ((IWindowMgr*)SP::WindowManager())->Slot5c(0, q);
  mpWindowCtrl_2f8->mWindow_04.Slot7c(1, 0);
}

// @ 0x00d0a630
PosNode** PosTree::InsertPos(PosNode** out, const s32* key)
{
  PosNode* node = this->mpRoot_0c;
  PosNode* best = (PosNode*)&this->mpSentinel_04;
  while (node != 0) {
    if (key[0] > node->mKey0_10 ||
        (!(key[0] < node->mKey0_10) && node->mKey1_14 < key[1])) {
      node = node->mpLeft_00;
    } else {
      best = node;
      node = node->mpRight_04;
    }
  }
  *out = best;
  return out;
}

// @ 0x00d0a670
CopyValue* CopyValue::AssignFrom(const CopyValue* src)
{
  this->mpA_00 = src->mpA_00;
  if (this->mpA_00 != 0)
    this->mpA_00->AddRef();
  this->mpB_04 = src->mpB_04;
  if (this->mpB_04 != 0)
    this->mpB_04->AddRef();
  this->mF_08 = src->mF_08;
  this->mF_0c = src->mF_0c;
  this->mF_10 = src->mF_10;
  this->mF_14 = src->mF_14;
  this->mF_18 = src->mF_18;
  this->mF_1c = src->mF_1c;
  this->mU32_20 = src->mU32_20;
  this->mU32_24 = src->mU32_24;
  this->mB_28 = src->mB_28;
  return this;
}

// @ 0x00d0a6e0
u32 __cdecl GetModelType(ModelType* p)
{
  u32 result = 0xffffffff;
  if (p == 0)
    return result;
  IProperty* inst = 0;
  IProperty* mgr = (IProperty*)SP::PropertyManager();
  if (inst != 0) {
    IProperty* old = inst;
    inst = 0;
    old->Release();
  }
  if (mgr->Slot2c(p->mKeyA_0c, p->mKeyB_14, (void**)&inst) != 0)
    SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)inst, 0x5338876f, (unsigned int*)&result);
  if (inst != 0)
    inst->Release();
  return result;
}

// Stores a new object in a counted pointer: the new one is taken before the old one is let go.
template <class T> static __forceinline void SetRef(T*& slot, T* pNew)
{
  T* const pOld = slot;
  if (pNew != pOld) {
    if (pNew) pNew->AddRef();
    slot = pNew;
    if (pOld) pOld->Release();
  }
}
template <class T> static __forceinline void** AsOutParameter(T*& slot)
{
  if (slot) {
    T* const pOld = slot;
    slot = 0;
    pOld->Release();
  }
  return (void**)&slot;
}
struct EditorCounted {
  virtual void AddRef();
  virtual void Release();
};
struct EditorWindowArea {
  float mLeft, mTop, mRight, mBottom;
  EditorWindowArea(float left, float top, float right, float bottom) : mLeft(left), mTop(top), mRight(right), mBottom(bottom) {}
};
struct EditorWindow {                                              // the slots of EA::UTFWin::IWindow that Init uses
  VS4(a) VS4(b) VS4(c) VS4(d) VS4(e) VS4(f)
  virtual void SetArea(const EditorWindowArea& area);              // 0x60
  VS4(g) VS1(h)
  virtual void SetControlID(u32 controlID);                        // 0x78
  virtual void SetFlag(int flag, bool bValue);                     // 0x7c
  VS4(i) VS4(j) VS4(k) VS4(l) VS4(m) VS1(n0) VS1(n1)
  virtual void AddWindow(EditorWindow* pWindow);                   // 0xd8
  VS1(o0) VS4(p) VS4(q) VS1(r0)
  virtual void AddWinProc(EditorWinProc* pWinProc);                // 0x104
};
typedef void (__thiscall* EditorWindowSetFlag)(EditorWindow* pWindow, int flag, bool bValue);
struct WindowLayout : EditorCounted, EditorWindow {                // EA::UTFWin::Window
  WindowLayout();                                                  // 0x00962a10
  char mData[0x20c - 0x8];
};
extern void* const g_vtbl_14793e0[];
extern void* const g_vtbl_14792c0[];
// The window that takes all input while the player is moving an object.
struct __declspec(novtable) cUIBlockingWin : WindowLayout {
  __forceinline cUIBlockingWin()
  {
    *(void* const**)(EditorCounted*)this = g_vtbl_14793e0;
    *(void* const**)(EditorWindow*)this = g_vtbl_14792c0;
  }
  static __forceinline void* operator new(size_t, void* pMem) { return pMem; }
};
struct EditorMessageServer {
  VS4(a) VS4(b) VS1(c)
  virtual void AddHandler(EditorMessageHandler* pHandler, u32 messageID);   // 0x24
};
extern const u32 kCommunityEditorPassiveMessageIDs[1] = { 0x30c11c7 };      // 0x01479154

// @ 0x00d0a760
// Builds the editor's windows from a layout and starts listening for the messages it needs while it is not active.
void cCommunityEditor_s00d0_a160::Init(u32 const* pLayoutName, u32 configID, IWindow* pPaletteInstance, u8 bShopping)
{
  FUN_00d08930();
  SetRef(*(EditorCounted**)&mpRollover_84, (EditorCounted*)new ("Editor", 0, 0, 0, 0) SP::cSPEditorSellBackRollover);
  mPaletteInstance_64 = (u32)pPaletteInstance;
  if (bShopping) {
    void* const pMem = SporeAlloc(0xc, "Editor", 0, 0, 0, 0);
    SetRef(mpShoppingRollover_44, (MessageHandlerRC*)(pMem ? ((C103*)pMem)->Init(this) : 0));
  }

  cSPUILayout& layout = *(cSPUILayout*)&mEditorUI_88;
  layout.Init(*(const wchar_t* const*)pLayoutName, 0x40464100, true, 0x5b598fa);
  layout.SetVisibility(false);
  EditorWindow* pRoot = (EditorWindow*)layout.FindWindowByID(0xffffffff, true);
  if (pRoot) {
    pRoot->AddWinProc(this);
    cUIBlockingWin*& pBlocker = *(cUIBlockingWin**)&mpWindowCtrl_2f8;
    void* const pMem = AllocAligned(sizeof(cUIBlockingWin), 4, "UI/cUIBlockingWin",
                                    (EA::Allocator::ICoreAllocator*)EA::UTFWin::GetDefaultAllocator_009512c0());
    SetRef(pBlocker, pMem ? new (pMem) cUIBlockingWin : 0);
    pBlocker->SetArea(EditorWindowArea(0, 0, 0, 0));
    pBlocker->SetFlag(1, false);
    pBlocker->SetControlID(0x6493807);
    pRoot->AddWindow(pBlocker);
  }

  mpWinBudget_70 = (IWindow*)layout.FindWindowByID(0xd0527aad, true);
  ((IProperty*)SP::PropertyManager())->Slot2c(configID, 0xa19b317d, AsOutParameter(mpConfigProps_3c));
  mpWinPaletteRoot_b8 = (IWindow*)layout.FindWindowByID(0xf006f308, true);

  mPassiveListener_28.mpServer = SP::MessageServer();
  mPassiveListener_28.mpHandler = this;
  mPassiveListener_28.mpMessageIDs = kCommunityEditorPassiveMessageIDs;
  mPassiveListener_28.mnMessageCount = 1;
  mPassiveListener_28.mField10 = 0;
  if (mPassiveListener_28.mpServer)
    ((EditorMessageServer*)mPassiveListener_28.mpServer)->AddHandler(this, 0x30c11c7);

  // The two mode panels: shown in the civilization stage and in the space stage.
  if (EditorWindow* pPanel = (EditorWindow*)layout.FindWindowByID(0x65f6003, true)) {
    EditorWindowSetFlag* const pSetFlag = *(EditorWindowSetFlag**)pPanel + 0x7c / 4;
    (*pSetFlag)(pPanel, 1, SP::GetCurrentGameMode() == 0x1654c04);
    pPanel->AddWinProc(this);
  }
  if (EditorWindow* pPanel = (EditorWindow*)layout.FindWindowByID(0x65f6004, true)) {
    EditorWindowSetFlag* const pSetFlag = *(EditorWindowSetFlag**)pPanel + 0x7c / 4;
    (*pSetFlag)(pPanel, 1, SP::GetCurrentGameMode() == 0x1654c05);
    pPanel->AddWinProc(this);
  }
}

namespace SP {
class cSPPalette_s005c_7500;
struct cSPPaletteCursor {                         // size 0x20
    cSPPaletteCursor();                           // 0x005c7b80
    virtual void v0();
    virtual void AddRef();                        // +4
    virtual void Release();                       // +8
    void SetPalette(cSPPalette_s005c_7500* palette);   // 0x005c7bc0
    int GetFirst(void*, int*, int*, int*);        // 0x005c7e80
    int GetNext(void*, int*, int*, int*);         // 0x005c7e20
    u32 pad[7];
};
}

// @ 0x00d0aa70
// Writes what the player pays for a building or vehicle now into the property list of every item in the palette.
void cCommunityEditor_s00d0_a160::RefreshBuildingCosts()
{
  SP::cSPPaletteCursor* const cursor = new ("Editor", 0, 0, 0, 0) SP::cSPPaletteCursor;
  if (cursor == 0)
    return;
  cursor->AddRef();
  cursor->SetPalette((SP::cSPPalette_s005c_7500*)mpProjector_b0);
  for (ModelType* item = (ModelType*)cursor->GetFirst(0, 0, 0, 0); item != 0; item = (ModelType*)cursor->GetNext(0, 0, 0, 0)) {
    const int cost = FUN_00d089d0(item->mItemType_24, GetModelType(item));
    if (cost != -1) {
      IProperty* inst = 0;
      IProperty* mgr = (IProperty*)SP::PropertyManager();
      if (inst != 0) {
        IProperty* old = inst;
        inst = 0;
        old->Release();
      }
      if (mgr->Slot2c(item->mKeyA_0c, item->mKeyB_14, (void**)&inst) != 0 && inst->Slot1c(0x2166464) != 0) {
        EA::Variant value;
        value = cost;
        inst->Slot14(0x2166464, &value);
      }
      if (inst != 0)
        inst->Release();
    }
  }
  cursor->Release();
}

struct cBuildingScore { float Score(); };   // 0x00bd0110 (SPBuildings.cpp)
class Node { public: unsigned int SpawnToolIcon(); };   // 0x00c9cfd0 (SPTribeTool.cpp): what the tool's damage costs
struct cTribeToolRefundData { uint32_t pad00[14]; int mCost; };   // gTribeTools' entries; +0x38
static __forceinline float GetToolRefundFactor()
{
  // GetTerrainEditModeHeight (0x00cf7a50) is a member of the strategy in retail: it gets it in ecx and ignores it.
  return ((float(__thiscall*)(void*))::GetTerrainEditModeHeight)(CivModeStrategy());
}

// @ 0x00d0abd0
s32 cCommunityEditor_s00d0_a160::GetObjectCost(IWindow* pObj, u8 bRefund, u32 typeKey)
{
  float cost = 0.0f;
  if (pObj) {
    void* const turret = pObj->SlotB8(0x436f315);
    IProperty* const building = (IProperty*)pObj->SlotB8(0xe9cb8ba);
    IProperty* const tribeTool = (IProperty*)pObj->SlotB8(0x116d858);
    void* const ornament = pObj->SlotB8(0x175cdc9);
    void* const vehicle = pObj->SlotB8(0x137e8e0);
    if (turret) {
      if (bRefund && GetDamageState((u8*)turret + 0x588) == 2)
        cost = 0.0f;
      else {
        cost = ((cBuildingScore*)turret)->Score();
        if (bRefund && ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d096e0(turret))
          cost *= GetToolRefundFactor();
      }
    } else if (building) {
      if (bRefund && GetDamageState((u8*)building + 0x120) == 2)
        cost = 0.0f;
      else {
        cost = building->Slot5c();
        if (bRefund && ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d096b0(building))
          cost *= GetToolRefundFactor();
      }
    } else if (tribeTool) {
      cost = (float)((cTribeToolRefundData*)FUN_00c9cec0(tribeTool->Slot58()))->mCost;
      if (bRefund && ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d09710(tribeTool)) {
        cost -= (int)((Node*)tribeTool)->SpawnToolIcon();
        cost *= FUN_00bcea30(SPIDFromName("CommunityEditor"), 0, SPIDFromName("ToolRefundFraction"), 0.75f);
        cost = SseMaxZero(cost);
      }
    } else if (ornament) {
      cost = (float)::GetPropertyInt(SPIDFromName("CommunityEditor"), 0, SPIDFromName("CivicObjectCost"), 10);
    } else if (vehicle) {
      cost = (float)((Editor8FA0*)this)->GetVehicleCost(typeKey);
    }
  }
  return (s32)cost;
}

extern "C" char g_013f5cac[];
struct Vec3;
struct Int3_s00d0ae50 { int m[3]; };
struct RolloverRef_s00d0ae50 {
    cSellBackRollover* mpRollover;
    __forceinline void Hide() { if (mpRollover != 0) mpRollover->HideWin(); }
};
struct IObject_s00d0ae50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int Cast(int typeID);                                      // slot 0x0c
};
struct IApp_s00d0ae50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int GetViewerHolder();                                     // slot 0x50
};
struct IViewerHolder_s00d0ae50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int GetViewer();                                           // slot 0x1c
};
struct IGameView_s00d0ae50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14();
    virtual void GetCursorPosition(int out, int mode);                 // slot 0x3c
};
struct IPreview_s00d0ae50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual int GetUp();                                               // slot 0x30
    virtual void s13();
    virtual void SetPosition(int position);                            // slot 0x38
    virtual void SetOrientation(int orientation);                      // slot 0x3c
};
// @ 0x00d0ae50
u32 cCommunityEditor_s00d0_a160::UpdateVehiclePlacement(void* pUnused1, void* pUnused2)
{
    int self = (int)this;
    int community = *(int*)(self + 64);
    if (community != 0) {
        if (((IObject_s00d0ae50*)community)->Cast(-291823054) != 0) {
            if (*(int*)(self + 192) != 0) {
                int orientation[4];
                int target[3];
                int cursor[3];
                int origin[3];
                int direction[3];
                IViewerHolder_s00d0ae50* holder = (IViewerHolder_s00d0ae50*)((IApp_s00d0ae50*)SP::App())->GetViewerHolder();
                ((const SP::cViewer*)holder->GetViewer())->GetWorldRayFromCursor((cSPVector3*)origin, (cSPVector3*)direction);
                ((IGameView_s00d0ae50*)SP::GameViewManager())->GetCursorPosition((int)cursor, 1);
                int previous = self + 264;
                ((void (*)(int*, int, int*, int*))&SP::ClosestPointOnLine)(target, previous, origin, cursor);
                ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(
                    (rw::math::fpu::QuaternionTemplate<float, 0>*)orientation, (const Vec3*)target,
                    (const Vec3*)((IPreview_s00d0ae50*)*(int*)(self + 192))->GetUp());
                float dx = *(float*)target - *(float*)previous;
                float dy = *(float*)&target[1] - *(float*)(previous + 4);
                float dz = *(float*)&target[2] - *(float*)(previous + 8);
                float distance = (float)sqrt((double)(dx * dx + (dy * dy + dz * dz)));
                if (15.0f > distance) {
                    *(Int3_s00d0ae50*)target = *(Int3_s00d0ae50*)previous;
                    ((RolloverRef_s00d0ae50*)(self + 132))->Hide();
                } else if (*(int*)(self + 132) != 0) {
                    int text[5];
                    int selected = (int)FUN_00b33e60((VObj*)*(int*)(self + 192));
                    ((SP::cString*)text)->cString::cString();
                    ((SP::cString*)text)->Load(0xdc351566, 0x40000010, (const wchar_t*)g_013f5cac);
                    int cost = (int)((cCommunityEditor_s00d0_a160*)self)->GetSelectedCost((SelectableObj*)selected);
                    int rollover = *(int*)(self + 132);
                    ((SP::cSPEditorSellBackRollover*)rollover)->Show(((SP::cString*)text)->c_str(), cost, true);
                    int shown = *(int*)(self + 132);
                    int attachment;
                    if (shown != 0)
                        attachment = shown + 120;
                    else
                        attachment = 0;
                    ((cSPUICursorManager*)SP::CursorAttachment())->SetCursorAttachment((cISPUICursorAttachment*)attachment);
                    ((SP::cString*)text)->cString::~cString();
                }
                ((IPreview_s00d0ae50*)*(int*)(self + 192))->SetPosition((int)target);
                ((IPreview_s00d0ae50*)*(int*)(self + 192))->SetOrientation((int)orientation);
            }
        }
    }
    return 0;
}

struct NounMgr_d0b0 {
  void  RemoveNoun(void* noun);   // 0x00b225d0
  __forceinline void* CreateNoun(u32 id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); } // 0x00b20c60
};

// @ 0x00d0b010
void cCommunityEditor_s00d0_a160::SetRotationRingVisibility(u8 bShow)
{
  void* ring = mpRotationRing_bc;
  if (ring != 0) {
    ((NounMgr_d0b0*)NounManagerObj())->RemoveNoun(ring);
    mpRotationRing_bc = 0;
  }
  if (bShow != 0 && mpRingDefinition_c4 != 0 && mpCommunity_40 != 0) {
    NounMgr_d0b0* mgr = (NounMgr_d0b0*)NounManagerObj();
    void* noun = mgr->CreateNoun(0x2ee8ce8);
    IWindow* iface = noun ? (IWindow*)((IProperty*)noun)->Slot0c(0x2ee8eeb) : 0;
    mpRotationRing_bc = iface;
    iface->Slot54(mpRingDefinition_c4, mpCommunity_40);
  }
}

// The community as a city or tribe (or null). The editor's community pointer is read again for each use: retail
// reloads and null-checks it here even right after the caller tested it.
static inline void* CommunityCast(cCommunity_s00d0_b090* volatile const& community, uint32_t typeID)
{
    cCommunity_s00d0_b090* c = community;
    return c ? c->Cast(typeID) : 0;
}

// @ 0x00d0b090
float cCommunityEditor_s00d0_b090::GetMaxCameraAnchorDistanceFromCommunityCenter()
{
    float smallDist = FUN_00bcea30(id("CommunityEditor"), 0,
                                   id("CameraMaxDistanceFromCenterSmallCity"), 155.0f);
    if (!mpCommunity.mpObject)
        return smallDist;
    cSpatialObject_s00d0_b090* city = (cSpatialObject_s00d0_b090*)CommunityCast(mpCommunity.mpObject, kTypeCity);
    cSpatialObject_s00d0_b090* tribe = (cSpatialObject_s00d0_b090*)CommunityCast(mpCommunity.mpObject, kTypeTribe);
    if (city) {
        if (city->GetMode()) {
            if (city->GetMode()->GetMode()) {
                if ((int)city->GetMode()->GetMode() != 2) {
                    return FUN_00bcea30(((uint32_t (__cdecl *)(const char *))SPIDFromName)("CommunityEditor"), 0,
                                        ((uint32_t (__cdecl *)(const char *))SPIDFromName)("CameraMaxDistanceFromCenterLargeCity"),
                                        45.0f);
                }
            }
            return FUN_00bcea30(id("CommunityEditor"), 0,
                                id("CameraMaxDistanceFromCenterSmallCity"), 30.0f);
        }
    }
    else if (tribe) {
        return FUN_00bcea30(id("CommunityEditor"), 0,
                            id("CameraMaxDistanceFromCenterTribe"), 15.0f);
    }
    return smallDist;
}

// @ 0x00d0b220
float cCommunityEditor_s00d0_b090::GetDefaultCameraDistance()
{
    float smallDist = FUN_00bcea30(id("CommunityEditor"), 0,
                                   id("CameraDefaultZoomSmallCity"), 155.0f);
    if (!mpCommunity.mpObject)
        return smallDist;
    cSpatialObject_s00d0_b090* city = (cSpatialObject_s00d0_b090*)CommunityCast(mpCommunity.mpObject, kTypeCity);
    cSpatialObject_s00d0_b090* tribe = (cSpatialObject_s00d0_b090*)CommunityCast(mpCommunity.mpObject, kTypeTribe);
    if (city) {
        if (city->GetMode()) {
            if (city->GetMode()->GetMode()) {
                if ((int)city->GetMode()->GetMode() != 2) {
                    return FUN_00bcea30(((uint32_t (__cdecl *)(const char *))SPIDFromName)("CommunityEditor"), 0,
                                        ((uint32_t (__cdecl *)(const char *))SPIDFromName)("CameraDefaultZoomLargeCity"),
                                        190.0f);
                }
            }
            return FUN_00bcea30(id("CommunityEditor"), 0,
                                id("CameraDefaultZoomSmallCity"), 155.0f);
        }
    }
    else if (tribe) {
        return FUN_00bcea30(id("CommunityEditor"), 0,
                            id("CameraDefaultZoomTribe"), 100.0f);
    }
    return smallDist;
}

// @ 0x00d0b3b0
void cCommunityEditor_s00d0_b090::SetDefaultCamera(bool b)
{
    SetCameraTarget(*GetCommunityCenter(), b);
    cCameraCtl* cam = GetCameraCtl_s00d0_b090();
    if (cam) {
        float theta, phi, distance;
        cam->GetAnglesB(&theta, &phi, &distance);
        phi = FUN_00bcea30(id("CommunityEditor"), 0, id("CameraDefaultPhi"), 0.8f);
        ((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10340(theta, phi, GetDefaultCameraDistance());
        if (b) {
            cam->GetAnglesA(&theta, &phi, &distance);
            ((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10540(theta, phi, distance);
        }
    }
}

// @ 0x00d0b4d0
bool cCommunityEditor_s00d0_b090::IsPositionInsideCommunityBounds(Vec3c pos)
{
    const Vector3* pCenter = GetCommunityCenter();
    Vector3 center; center.x = pCenter->x; center.y = pCenter->y; center.z = pCenter->z;
    float dist = ((cPlanetModel_s00d0_b090*)SP::PlanetModel())->DistanceBetweenPoints((const Vector3*)&pos, &center);
    float limit = GetMaxCameraAnchorDistanceFromCommunityCenter();
    if (dist > limit) return false;
    return true;
}

static __forceinline Vec3c Subtract(const Vec3c& a, const Vec3c& b)
{
    Vec3c r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vec3c Add(const Vec3c& a, const Vec3c& b)
{
    Vec3c r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline Vec3c Scale(const Vec3c& v, float s)
{
    Vec3c r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static __forceinline Vec3c Normalize(const Vec3c& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return Scale(v, inverse);
}
static __forceinline Vec3c NormalizeDirection(const Vec3c& v)
{
    float sum = v.y * v.y;
    sum += v.z * v.z;
    sum += v.x * v.x;
    return Scale(v, 1.0f / sqrtf(sum));
}

// @ 0x00d0b540
Vec3c cCommunityEditor_s00d0_b090::BoundPositionInsideCommunity(Vec3c position)
{
    if (!IsPositionInsideCommunityBounds(position)) {
        const Vector3* const pCenter = GetCommunityCenter();
        const float radius = sqrtf(pCenter->x * pCenter->x + pCenter->y * pCenter->y + pCenter->z * pCenter->z);
        Vec3c direction = Subtract(position, *(const Vec3c*)GetCommunityCenter());
        const float distance = GetMaxCameraAnchorDistanceFromCommunityCenter();
        direction = Scale(NormalizeDirection(direction), distance);
        const Vec3c bounded = Add(*(const Vec3c*)GetCommunityCenter(), direction);
        return Scale(Normalize(bounded), radius);
    }
    return position;
}

// ---- the buildings and turrets on a snap layout
struct SnapNoun {
    PV2 PV
    virtual void* AsInterface(unsigned id);        // +0x0c
    PV8 PV2
    virtual unsigned GetNounID();                  // +0x38
};
struct SnapBuilding {
    enum { kInterface = 0xe9cb8ba };
    char mNounPart[0x34];
    char mSpatialPart[0x1fc];                      // +0x34, its cSpatialObject
    __forceinline SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)mSpatialPart; }
    __forceinline bool IsSpecial() { return ((cNoun_s00c3_f540*)this)->IsSpecial(); }                     // 0x00c3f540
};
struct SnapTurret {
    enum { kInterface = 0x436f315 };
    char mNounPart[0x34];
    char mSpatialPart[0x588 - 0x34];               // +0x34, its cSpatialObject
    char mCombatantPart[4];                        // +0x588, its cCombatant
    __forceinline SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)mSpatialPart; }
    __forceinline int GetDamageState() { return ((SP::cCombatant*)mCombatantPart)->GetDamageState(); }    // 0x008e7f80
};
struct SnapCity {
    enum { kInterface = 0xee9b2232 };
    char mData[0x3ec];
    SP::cActionCircle mBuildingLayout;             // +0x3ec
    SP::cActionCircle* GetBuildingLayout();        // SPClassGetters.cpp
    __forceinline bool HasLayoutFlag(int slot) { return ((cCity_s00bd_91e0*)this)->HasLayoutFlag(slot); } // 0x00bda000
};
static __forceinline SnapNoun* NounInSlot(SP::cActionCircle::tSlot& slot)
{
    return (SnapNoun*)((cEapdMessage_s00fc_c210*)&slot)->GetType();                                       // 0x00fcc210
}
static __forceinline void** Find(void** it, void** end, void* noun)
{
    if (it != end) {
        do { if (*it == noun) break; ++it; } while (it != end);
    }
    return it;
}
// the object as a T, or null: T::kInterface names the interface to ask for
template <class T> static __forceinline T* CastTo(SnapNoun* noun)
{
    return noun ? (T*)noun->AsInterface(T::kInterface) : 0;
}
template <class T> static __forceinline T* CastTo(Obj* noun)
{
    return noun ? (T*)noun->Slot0C(T::kInterface) : 0;
}
template <class T> static __forceinline T* CastTo(SP::cSpatialObject* object)
{
    return object ? (T*)object->AsInterface((EA::COM::InterfaceId)T::kInterface) : 0;
}

// The camera's target point is returned by value; the snap point search keeps one slot for it and passes that.
struct Quat_b137d0 { float x, y, z; };
typedef const Vector3* (cTerrainCameraController_b137d0::*GetCameraTarget)(Vector3* pOut);
namespace SP {
float DistanceToLine(const Vector3& point, const Vector3& lineStart, const Vector3& lineEnd);             // 0x00698b30
}

// @ 0x00d0b710
// The snap point of a layout nearest to a position on screen where the object being moved can be put down, or -1.
// ppSwapObject gets the object that is there now, if any.
int SP::cCommunityEditor_s00d1_0840::GetIndexOfClosestSnapPoint(cSnapLayout* pSnapLayout, Vector3_s00d1_0840 position, bool bFreeOnly, cSpatialObject_s00d1_0840** ppSwapObject)
{
    cActionCircle* const pLayout = (cActionCircle*)pSnapLayout;
    bool bFixedObject = false;
    SnapBuilding* movedBuilding = CastTo<SnapBuilding>((cSpatialObject*)mpManipulatedObject);
    if (movedBuilding && movedBuilding->IsSpecial())
        bFixedObject = true;
    SnapTurret* movedTurret = CastTo<SnapTurret>((cSpatialObject*)mpManipulatedObject);
    if (movedTurret && Find(mpPreExistingNounsBegin, mpPreExistingNounsEnd, movedTurret) != mpPreExistingNounsEnd &&
        movedTurret->GetDamageState() != 2)
        bFixedObject = true;

    int closest = -1;
    if (mpCommunity) {
        SnapCity* city = (SnapCity*)CommunityCast(*(cCommunity_s00d0_b090* volatile const*)&mpCommunity, kTypeCity);
        Vector3 target;
        float maxDistance = FLT_MAX;
        if (!bFreeOnly && ActiveGameCamera()) {
            maxDistance = FUN_00bcea30(id("CommunityEditor"), 0, id("SnapDistanceZoomFactor"), 0.1f)
                * PlanetModel()->DistanceBetweenPoints(*(const ::cSPVector3*)(((cTerrainCameraController_b137d0*)ActiveGameCamera())->*reinterpret_cast<GetCameraTarget>(&cTerrainCameraController_b137d0::GetTargetOrientation))(&target),
                                                       *(const ::cSPVector3*)((cCameraCtl*)ActiveGameCamera())->GetTargetPosition());
        }
        if (pLayout) {
            float closestDistance = FLT_MAX;
            for (int i = 0, count = (int)pLayout->mSlots.size(); i < count; ++i) {
                cActionCircle::tSlot& slot = pLayout->mSlots.mpBegin[i];
                if (bFreeOnly && ((cSnapEntry&)slot).mbUsed)
                    continue;
                if (NounInSlot(slot) == 0 || (NounInSlot(slot) != 0 && NounInSlot(slot)->GetNounID() != 0x1007ae63)) {
                    bool bFree = true;
                    if (city && pLayout == city->GetBuildingLayout() && !city->HasLayoutFlag(i))
                        bFree = false;
                    if (i != mOriginalSnapPointIndex && bFixedObject)
                        bFree = false;

                    SnapBuilding* building = CastTo<SnapBuilding>(NounInSlot(slot));
                    if (building && building->AsSpatial() != (cSpatialObject*)mpManipulatedObject && building->IsSpecial())
                        bFree = false;
                    SnapTurret* turret = CastTo<SnapTurret>(NounInSlot(slot));
                    cSpatialObject* const turretObject = turret ? turret->AsSpatial() : 0;
                    if (turret && turretObject != (cSpatialObject*)mpManipulatedObject &&
                        ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d096e0(turret) && turret->GetDamageState() != 2)
                        bFree = false;

                    if (bFree && ActiveGameCamera()) {
                        const float distance = DistanceToLine(*(const Vector3*)&slot.mPos,
                                                              *(((cTerrainCameraController_b137d0*)ActiveGameCamera())->*reinterpret_cast<GetCameraTarget>(&cTerrainCameraController_b137d0::GetTargetOrientation))(&target),
                                                              *(const Vector3*)&position);
                        if (distance < maxDistance && distance < closestDistance) {
                            closestDistance = distance;
                            closest = i;
                        }
                    }
                }
            }
        }
    }
    if (ppSwapObject) {
        *ppSwapObject = 0;
        if (closest != -1) {
            SnapNoun* noun = NounInSlot(pLayout->mSlots.mpBegin[closest]);
            *ppSwapObject = noun ? (cSpatialObject_s00d1_0840*)noun->AsInterface(kCastSnapOut) : 0;
        }
    }
    return closest;
}

// @ 0x00d0ba80
void* cCommunityEditor_s00d0_b090::CreateOneShotEffect(int id, float x, float y, float z)
{
    AutoRefCount<cEffect> effect;
    ((cEffectsManager_s00d0_b090*)SP::EffectsManager())->GetEffect(id, 0, (void**)effect.AsParameter());
    if (effect.mpObject) {
        EffectTransform t;
        t.SetRotation(Matrix3FromQuaternion(PlanetModel()->BuildSurfaceOrientation(*(const Vector3*)&x)));
        t.SetOffset(*(const Vector3*)&x);
        effect.mpObject->ApplyOrientation(&t);
        effect.mpObject->Start(0);
    }
    return effect.mpObject;
}

// @ 0x00d0bbd0
void cCommunityEditor_s00d0_b090::FUN_00d0bbd0(void** effectOut, float x, float y, float z)
{
    ((cEffectsManager_s00d0_b090*)SP::EffectsManager())->GetEffect(mEffectID, 0, effectOut);
    if (*effectOut) {
        EffectTransform t;
        t.SetRotation(Matrix3FromQuaternion(PlanetModel()->BuildSurfaceOrientation(*(const Vector3*)&x)));
        t.SetOffset(*(const Vector3*)&x);
        ((cEffect*)*effectOut)->ApplyOrientation(&t);
        ((cEffect*)*effectOut)->Start(0);
    }
}

// @ 0x00d0bcf0
__declspec(noinline) void cCommunityEditor_s00d0_b090::SetSelectedObject(cSpatialObject_s00d0_b090* o)
{
    mpSelectedObject = o;
    if (o) {
        cSpatialObject_s00d0_b090* anchor = (cSpatialObject_s00d0_b090*)((void*(__thiscall*)(void*,uint32_t))((*(void***)o)[46]))(o, 0xe89adf71);
        if (anchor) {
            if (((bool(__thiscall*)(void*))((*(void***)anchor)[5]))(anchor)) {
                FUN_00d0b010(true);
                return;
            }
        }
    }
    if (mpRotationNoun) {
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)mpRotationNoun);
        mpRotationNoun = 0;
    }
}

// @ 0x00d0bd60
void** cIntPairTree::lower_bound(void** out, int* key)
{
    uint32_t* node = (uint32_t*)pad[3];
    uint32_t* prev = &pad[1];
    if (node) {
        int k0 = key[0];
        do {
            if (k0 > (int)node[4] || (k0 >= (int)node[4] && (int)node[5] < key[1])) {
                node = (uint32_t*)node[0];
            } else {
                prev = node;
                node = (uint32_t*)node[1];
            }
        } while (node);
    }
    if (prev != &pad[1]) {
        int k0 = key[0];
        if ((int)prev[4] <= k0 && ((int)prev[4] < k0 || key[1] >= (int)prev[5])) {
            *out = prev;
            return out;
        }
    }
    *out = &pad[1];
    return out;
}

// @ 0x00d0bdd0
void __stdcall PostEditorBehaviorMessage1(uint32_t a, uint32_t msgID)
{
    if (msgID == (uint32_t)-0xf || msgID == 0x1511161) {
        cEditorBehaviorMessage1* msg = new ("App", 0, 0, 0, 0) cEditorBehaviorMessage1();
        AutoRefCount<cEditorBehaviorMessage1> ref(msg);
        msg->mMessageID = 0x63bdfbe;
        msg->mField8 = msgID;
        ((IMessageServer_s00d0_b090*)SP::MessageServer())->PostMSG(msg->mMessageID, msg, 0);
    }
}

// @ 0x00d0be60
void __stdcall PostEditorBehaviorMessage2(uint32_t a, uint32_t msgID)
{
    if (msgID == (uint32_t)-0xf || msgID == 0x1511161) {
        cEditorBehaviorMessage2* msg = new ("App", 0, 0, 0, 0) cEditorBehaviorMessage2();
        AutoRefCount<cEditorBehaviorMessage2> ref(msg);
        msg->mMessageID = 0x63c0504;
        msg->mField8 = msgID;
        ((IMessageServer_s00d0_b090*)SP::MessageServer())->PostMSG(msg->mMessageID, msg, 0);
    }
}

// @ 0x00d0bef0
void __stdcall PostEditorBehaviorMessage3(uint32_t a, uint32_t msgID)
{
    if (msgID == (uint32_t)-0xf || msgID == 0x1511161) {
        cEditorBehaviorMessage3* msg = new ("App", 0, 0, 0, 0) cEditorBehaviorMessage3();
        AutoRefCount<cEditorBehaviorMessage3> ref(msg);
        msg->mMessageID = 0x63c0580;
        msg->mField8 = msgID;
        ((IMessageServer_s00d0_b090*)SP::MessageServer())->PostMSG(msg->mMessageID, msg, 0);
    }
}

// @ 0x00d0bf80
__declspec(noinline) void cCommunityEditor_s00d0_b090::ClearResources()
{    SetManipulatedObject(0);
    mpSelectedObject = 0;
    if (mpRotationNoun) {
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)mpRotationNoun);
        mpRotationNoun = 0;
    }
    if (mBudget.mpObject) {
        mBudget.mpObject->Shutdown();
        cSPEditorBudget* b = mBudget.mpObject;
        if (b) {
            mBudget.mpObject = 0;
            ((SP::cSPEditorBudget*)b)->Release();
        }
    }
    if (mEconomy.mpObject) {
        cEditorEconomy* e = mEconomy.mpObject;
        mEconomy.mpObject = 0;
        const int n = (*(volatile int*)&e->mnRefCount += -1);
        if (n == 0) {
            *(volatile int*)&e->mnRefCount = 1;
            _ReadWriteBarrier();
            e->Dtor(1);
        }
    }
    cCommunity_s00d0_b090* c = mpCommunity.mpObject;
    if (c) {
        mpCommunity.mpObject = 0;
        c->Release();
    }}

extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00d0c010 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00d0c010 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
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
    virtual int s46(int);
};
struct il2c_bi_fff_s00d0c010 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s00d0c010(const float& p0, const float& p1, const float& p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff_s00d0c010(const il2c_bi_fff_s00d0c010&); };
struct C_00b13bb0_s00d0c010 { void FUN_00b13bb0(unsigned int, unsigned int); };
struct C_00bdca30_s00d0c010 { void FUN_00bdca30(unsigned int, unsigned int); };
struct CamObj_s00c3_7540 { float f_c37540(); };
struct C_00d0b540_s00d0c010 { void FUN_00d0b540(unsigned int, il2c_bi_fff_s00d0c010); };
// @ 0x00d0c010
namespace SP {
void __fastcall FUN_00d0c010(cCommunityEditor_s00d0_c010* this_)
{
    int t1007;
    int t1010;
    int t1017;
    int t1018;
    int v_l24[3];
    int t1019;
    float t1023;
    float t1025;
    int t1026;
    int v_l36[3];
    float t1027;
    float t1032;
    int v_l12[3];
    float t1033;
    float t1034;
    int t1035;
    int t1038;
    float t1054;
    float t1056;
    float t1058;
    int t1003 = this_->mPad040;
    if (t1003 != 0) {
        t1010 = (int)((il2c_vc0_s00d0c010*)t1003)->s3(-291823054);
    } else {
        t1010 = 0;
    }
    int t1011 = *(int*)((char*)this_ + 192);
    if (t1011 != 0) {
        int t1014 = (int)((il2c_vc1_s00d0c010*)t1011)->s46((int)&FUN_0137e8e0);
        if (t1014 != 0) {
            ((C_00bdca30_s00d0c010*)t1010)->FUN_00bdca30((unsigned int)&v_l24, (unsigned int)*(int*)((char*)t1014 + 2844));
            ((C_00d0b540_s00d0c010*)this_)->FUN_00d0b540((unsigned int)&v_l36, il2c_bi_fff_s00d0c010(*(float*)&v_l24, *(float*)&v_l24[1], *(float*)&v_l24[2]));
            *(float*)&v_l12[0] = *(float*)&v_l36;
            *(float*)&v_l12[1] = *(float*)&v_l36[1];
            *(float*)&v_l12[2] = *(float*)&v_l36[2];
            if ((int)((int(__cdecl*)(...))&FUN_00b3d280)() != 0) {
                ((C_00b13bb0_s00d0c010*)(int)((int(__cdecl*)(...))&FUN_00b3d280)())->FUN_00b13bb0((unsigned int)&v_l12, 0);
            }
            int t1046 = (int)((int(__cdecl*)(...))&FUN_00b3d280)();
            if (t1046 != 0) {
                double t22 = (double)((CamObj_s00c3_7540*)t1046)->f_c37540();
                if (!(*(float*)&v_l36 != *(float*)&v_l24)) {
                    if (!(*(float*)&v_l36[1] != *(float*)&v_l24[1])) {
                        if (*(float*)&v_l36[2] == *(float*)&v_l24[2]) {
                            return;
                        }
                    }
                }
                float t26 = *(float*)&v_l36 - *(float*)&v_l24;
                float t27 = *(float*)&v_l36[1] - *(float*)&v_l24[1];
                float t28 = *(float*)&v_l36[2] - *(float*)&v_l24[2];
                double t34 = (double)sqrt((double)(t26 * t26 + (t27 * t27 + t28 * t28)));
                if (t34 > t22) {
                    ((cTerrainCameraController_s00b1_0200*)t1046)->FUN_00b104c0((float)t34);
                    return;
                }
            }
        }
    }
}
}  // namespace SP

// @ 0x00d0c5b0
namespace SP {
__declspec(noinline) void __fastcall FUN_00d0c5b0(cCommunityEditor_s00d0_c010* this_, int unused, int param)
{
    _ReadWriteBarrier();   // placeholder body: keeps cl from dropping the calls to it
    (void)unused;
    if (!this_)
        return;
    (void)param;
}
}  // namespace SP

extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00d0c760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1_s00d0c760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600_s00d0c760 { void FUN_009a9600(unsigned int); };
struct C_00ca80e0_s00d0c760 { void FUN_00ca80e0(unsigned int); };
// @ 0x00d0c760
namespace SP {
void __fastcall FUN_00d0c760(cCommunityEditor_s00d0_c010* this_)
{
    int v_l12[3];
    int t1005 = *(int*)((char*)this_ + 284);
    int t1006 = (int)this_ + 280;
    if (t1005 != t1006) {
        do {
            int t1008 = *(int*)((char*)t1005 + 16);
            if (t1008 != 0) {
                il2c_vc0_s00d0c760* __restrict rq1 = (il2c_vc0_s00d0c760*)t1008;
                (*(float*)&v_l12[0]) = *(float*)((char*)t1005 + 20);
                (*(float*)&v_l12[1]) = *(float*)((char*)t1005 + 24);
                int t1014 = t1008;
                (*(float*)&v_l12[2]) = *(float*)((char*)t1005 + 28);
                int t1015 = (int)rq1->s46((int)((int)&FUN_0137e8e0));
                if (t1015 != 0) {
                    ((C_00ca80e0_s00d0c760*)t1015)->FUN_00ca80e0(10);
                }
                ((il2c_vc1_s00d0c760*)t1008)->s14(((int)&v_l12));
                t1005 = (int)RBTreeIncrement((RBNode *)t1005);
            }
        } while (t1005 != t1006);
    }
    int t1034 = (int)this_ + 276;
    ((C_009a9600_s00d0c760*)t1034)->FUN_009a9600((unsigned int)*(int*)((char*)this_ + 288));
    int t1039 = t1034 + 4;
    *(int*)((char*)t1034 + 8) = t1039;
    *(int*)t1039 = t1039;
    *(int*)((char*)t1034 + 12) = 0;
    *(unsigned char*)((char*)t1034 + 16) = (unsigned char)(0);
    *(int*)((char*)t1034 + 20) = 0;
}
}  // namespace SP

struct Message_007d8470 { ~Message_007d8470(); };   // SPEngine/SPAppMode.cpp, 0x00421cf0
extern "C" char g_013eb844[];
extern "C" char g_013eb90c[];
namespace SP {
struct SwatchMessage_s00d0c820 {       // the stack message posted with id 0x4a344e9
    void* mpVtbl;                      // +0x00
    int mnRefCount;                    // +0x04
    int mData[14];                     // +0x08
};
struct MessagePoster_s00d0c820 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void PostMessage(int id, void* message, int flags);
};
// @ 0x00d0c820
bool __thiscall cCommunityEditor_s00d0_c010::UpdateSwatchForModelType(int modelType, const tVec3* pPos, const tVec3* pAlt)
{
    struct Vector3i { int x, y, z; };
    struct {
        Vector3i alt;
        Vector3i pos;
        SwatchMessage_s00d0c820 message;
    } frame;
    frame.pos = *(const Vector3i*)pPos;
    if (pAlt != 0) {
        frame.alt = *(const Vector3i*)pAlt;
    } else {
        frame.alt.z = *(const volatile int*)&((const Vector3i*)pPos)->z;
        frame.alt.x = *(const volatile int*)&((const Vector3i*)pPos)->x;
        frame.alt.y = 0x2f7d0004;
    }
    frame.message.mData[10] = 0;
    frame.message.mpVtbl = g_013eb90c;
    _InterlockedExchange((volatile long*)&frame.message.mnRefCount, 0);
    frame.message.mpVtbl = g_013eb844;
    frame.message.mData[12] = 0;
    frame.message.mData[0] = modelType;
    frame.message.mData[2] = (int)&frame.pos;
    frame.message.mData[4] = (int)&frame.alt;
    frame.message.mData[6] = 0;
    ((MessagePoster_s00d0c820*)SP::MessageServer())->PostMessage(0x4a344e9, &frame.message, 0);
    ((::Message_007d8470*)&frame.message)->~Message_007d8470();
    return true;
}
}  // namespace SP

// @ 0x00d0c8e0
namespace SP {
void __thiscall cListOwner::FUN_00d0c8e0(tListChild* pChild)
{
    while (pChild) {
        FUN_00d0c8e0(pChild->mpFirst);
        IRefCounted_s00d0_c010* pPayloadB = pChild->mpPayloadB;
        tListChild* pNext = pChild->mpNext;
        if (pPayloadB)
            pPayloadB->Release();
        IRefCounted_s00d0_c010* pPayloadA = pChild->mpPayloadA;
        if (pPayloadA)
            pPayloadA->Release();
        delete[] pChild;
        pChild = pNext;
    }
}
}  // namespace SP

// @ 0x00d0c970
namespace SP {
void __fastcall FUN_00d0c970(cMapInsert* this_, int unused, tTreeNode** ppResult, tMapValue* pKey, tTreeNode* pParentNode, bool sideKnown)
{
    (void)unused;
    int side;
    if (sideKnown || pParentNode == (tTreeNode*)&this_->mHeader
        || pKey->mId < pParentNode->mValue.mId)
        side = 0;
    else
        side = 1;

    tTreeNode* pNode = (tTreeNode*)operator new(
        0x20, "Simulator", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    new (&pNode->mValue, 0) tMapValue(*pKey);

    eastl_RBTreeInsert(pNode, pParentNode, (tTreeNode*)&this_->mHeader, side);
    this_->mCount++;
    *ppResult = pNode;
}
}  // namespace SP

// @ 0x00d0ca00
namespace SP {
// Tree insert for the second key type (8-byte signed lexicographic key, CopyValue payload).
// Retail ABI: stack args are (ppResult, pParentNode, pKey, sideKnown) — the parent node is the
// second stack argument and the key+payload the third, verified from the retail reads of
// [esp+8]/[esp+0xc] (note: the 0x00d0c970 declaration below keeps the historical swapped names).
tTreeNode** __fastcall FUN_00d0ca00(cMapInsert* this_, int unused, tTreeNode** ppResult, tTreeNode* pParentNode, tMapValue* pKey, bool sideKnown)
{
    (void)unused;
    struct Key2Value {
        int32_t   mKeyA;
        int32_t   mKeyB;
        CopyValue mValue;

        Key2Value(const Key2Value& other)
            : mKeyA(other.mKeyA), mKeyB(other.mKeyB) { mValue.AssignFrom(&other.mValue); }
    };
    struct TreeNode2 {
        TreeNode2* mpParent;
        TreeNode2* mpLeft;
        TreeNode2* mpRight;
        uint32_t   mColor;
        Key2Value  mValue;
    };
    TreeNode2* pParent2 = (TreeNode2*)pParentNode;
    Key2Value* pKeyValue = (Key2Value*)pKey;

    int right;
    if (!sideKnown && pParent2 != (TreeNode2*)&this_->mHeader
        && pKeyValue->mKeyA >= pParent2->mValue.mKeyA
        && (pParent2->mValue.mKeyA < pKeyValue->mKeyA
            || pKeyValue->mKeyB >= pParent2->mValue.mKeyB))
        right = 1;
    else
        right = 0;

    TreeNode2* pNode = (TreeNode2*)operator new[](
        0x44, "Simulator", 0, 0, kEastlAllocatorHeader, 0xd1);
    new (&pNode->mValue) Key2Value(*pKeyValue);

    eastl_RBTreeInsert((tTreeNode*)pNode, (tTreeNode*)pParent2,
                       (tTreeNode*)&this_->mHeader, right);
    ++this_->mCount;
    *ppResult = (tTreeNode*)pNode;
    return ppResult;
}
}  // namespace SP

// @ 0x00d0cb30
namespace SP {
void* __fastcall FUN_00d0cb30(cMapInsert* this_, int unused, void* pOut, void* pValue)
{
    (void)unused;
    (void)pValue;
    return pOut;
}
}  // namespace SP

struct il2c_vc0_s00d0cc00 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bd9bf0_s00d0cc00 { int FUN_00bd9bf0(); };
struct C_00d0c820_s00d0cc00 { void FUN_00d0c820(unsigned int, unsigned int, unsigned int); };
struct C_00f67d90_s00d0cc00 { int FUN_00f67d90(); };
// @ 0x00d0cc00
namespace SP {
void __thiscall cCommunityEditor_s00d0_c010::OnAssetBrowserSelection(const tVec3* pPos)
{
    if ((int)mpSpaceObject != 0) {
        int t1006 = (int)((il2c_vc0_s00d0cc00*)(*(int*)&mpSpaceObject))->s3((int)((-291823054)));
        if (t1006 != 0) {
            if (((int)((C_00bd9bf0_s00d0cc00*)t1006)->FUN_00bd9bf0()) != 0) {
                if (*(int*)(char*)pPos != 0) {
                    if (mModelType != (-1)) {
                        int t1017 = (int)this + (-4);
                        ((C_00d0c820_s00d0cc00*)t1017)->FUN_00d0c820((unsigned int)mModelType, (unsigned int)pPos, 0);
                        ((cCommunityEditor_s00d0_91c0*)t1017)->SetKeyForModelType((unsigned int)mModelType, (ResourceKey const *)pPos);
                    }
                    if ((int)mModelType == (-1712771323)) {
                        int t1032 = (int)((C_00f67d90_s00d0cc00*)FUN_00b3d300())->FUN_00f67d90();
                        *(int*)((char*)t1032 + 4432) = (int)(((int)(*(int*)(char*)pPos)));
                        *(int*)((char*)t1032 + 4436) = (int)(((int)(*(int*)((char*)pPos + 4))));
                        *(int*)((char*)t1032 + 4440) = (int)(((int)(*(int*)((char*)pPos + 8))));
                    }
                }
            }
        }
    }
    mLastSelection = (int)((-1));
}
}  // namespace SP

struct il2c_vc0_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00d0cca0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc8_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00d0cca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc10_s00d0cca0 {
    virtual ~il2c_vc10_s00d0cca0();
};
struct il2c_vc11_s00d0cca0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc12_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00d0cca0 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014795ec[];
extern "C" unsigned char g_014795fc[];
extern "C" unsigned char g_01479618[];
extern "C" unsigned char g_0147961c[];
struct C_009a9600_s00d0cca0 { void FUN_009a9600(unsigned int); };
struct il2c_m1_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1019;
        t1019 = (int)(*(int*)((char*)this + 12));
        ((Tree00d0c930*)((int)this))->Erase((Node00d0c930 *)t1019);
    }
};
struct il2c_m2_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this + 12));
        ((SP::cListOwner*)((SP::cListOwner*)((int)this)))->FUN_00d0c8e0((SP::tListChild *)((SP::tListChild *)t1024));
    }
};
struct il2c_m3_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this + 12));
        ((SP::cListOwner*)((SP::cListOwner*)((int)this)))->FUN_00d0c8e0((SP::tListChild *)((SP::tListChild *)t1029));
    }
};
struct il2c_m4_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600_s00d0cca0*)((int)this))->FUN_009a9600((unsigned int)(t1050));
    }
};
struct il2c_m5_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0_s00d0cca0*)(t1003))->s1();
        }
    }
};
struct il2c_m6_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc1_s00d0cca0*)(t1009))->s1();
        }
    }
};
struct il2c_m7_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1055;
        t1055 = (int)(*(int*)((char*)this));
        if (t1055 != (int)0) {
            ((il2c_vc2_s00d0cca0*)(t1055))->s1();
        }
    }
};
struct il2c_m8_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1061;
        t1061 = (int)(*(int*)((char*)this));
        if (t1061 != (int)0) {
            ((il2c_vc3_s00d0cca0*)(t1061))->s2();
        }
    }
};
struct il2c_m9_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1067;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)0) {
            ((il2c_vc4_s00d0cca0*)(t1067))->s1();
        }
    }
};
struct il2c_m10_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            ((il2c_vc5_s00d0cca0*)(t1073))->s1();
        }
    }
};
struct il2c_m11_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1079;
        t1079 = (int)(*(int*)((char*)this));
        if (t1079 != (int)0) {
            ((il2c_vc6_s00d0cca0*)(t1079))->s1();
        }
    }
};
struct il2c_m12_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1089;
        t1089 = (int)(*(int*)((char*)this));
        if (t1089 != (int)0) {
            ((il2c_vc7_s00d0cca0*)(t1089))->s1();
        }
    }
};
struct il2c_m13_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1095;
        t1095 = (int)(*(int*)((char*)this));
        if (t1095 != (int)0) {
            ((il2c_vc8_s00d0cca0*)(t1095))->s1();
        }
    }
};
struct il2c_m14_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1101;
        t1101 = (int)(*(int*)((char*)this));
        if (t1101 != (int)0) {
            ((il2c_vc9_s00d0cca0*)(t1101))->s3();
        }
    }
};
struct il2c_m15_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1115;
        t1115 = (int)(*(int*)((char*)this));
        if (t1115 != (int)0) {
            ((il2c_vc11_s00d0cca0*)(t1115))->s2();
        }
    }
};
struct il2c_m16_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1121;
        t1121 = (int)(*(int*)((char*)this));
        if (t1121 != (int)0) {
            ((il2c_vc12_s00d0cca0*)(t1121))->s1();
        }
    }
};
struct il2c_m17_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1127;
        t1127 = (int)(*(int*)((char*)this));
        if (t1127 != (int)0) {
            ((il2c_vc13_s00d0cca0*)(t1127))->s1();
        }
    }
};
struct il2c_m18_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1133;
        int t1134;
        int t1135;
        int t1136;
        int t1137;
        t1133 = (int)(*(int*)((char*)this));
        if (t1133 != (int)0) {
            t1134 = (int)(*(int*)((char*)this + 16));
            t1135 = (int)(*(int*)((char*)this + 12));
            t1136 = (int)(*(int*)((char*)this + 8));
            t1137 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1133, (EA::Messaging::IHandler *)t1137, (unsigned int const *)t1136, (unsigned int)t1135, (int)t1134);
        }
    }
};
struct il2c_m19_00d0cca0 {
    __forceinline void f_s00d0cca0() {
        int t1141;
        int t1142;
        int t1143;
        int t1144;
        int t1145;
        t1141 = (int)(*(int*)((char*)this));
        if (t1141 != (int)0) {
            t1142 = (int)(*(int*)((char*)this + 16));
            t1143 = (int)(*(int*)((char*)this + 12));
            t1144 = (int)(*(int*)((char*)this + 8));
            t1145 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1141, (EA::Messaging::IHandler *)t1145, (unsigned int const *)t1144, (unsigned int)t1143, (int)t1142);
        }
    }
};
// @ 0x00d0cca0
namespace SP {
void __fastcall FUN_00d0cca0(cTribeToolView* this_)
{
    int t1002 = (int)this_;
    *(int*)t1002 = (int)g_0147961c;
    int* vp1 = (int*)((char*)t1002 + 4);
    *vp1 = (int)g_01479618;
    int* vp2 = (int*)((char*)t1002 + 8);
    *vp2 = (int)g_014795fc;
    int* vp3 = (int*)((char*)t1002 + 12);
    *vp3 = (int)g_014795ec;
    ((il2c_m5_00d0cca0*)((int)(t1002 + 760)))->f_s00d0cca0();
    ((il2c_m6_00d0cca0*)((int)(t1002 + 632)))->f_s00d0cca0();
    ((RefVecObj*)(t1002 + 608))->FUN_004b5440();
    ((il2c_m1_00d0cca0*)((int)(t1002 + 580)))->f_s00d0cca0();
    ((il2c_m2_00d0cca0*)((int)(t1002 + 552)))->f_s00d0cca0();
    ((il2c_m3_00d0cca0*)((int)(t1002 + 524)))->f_s00d0cca0();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 496))->Destroy();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 476))->Destroy();
    ((FixedPtrVec*)(t1002 + 324))->Free();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 304))->Destroy();
    ((il2c_m4_00d0cca0*)((int)(t1002 + 276)))->f_s00d0cca0();
    ((il2c_m7_00d0cca0*)((int)(t1002 + 180)))->f_s00d0cca0();
    ((il2c_m8_00d0cca0*)((int)(t1002 + 176)))->f_s00d0cca0();
    ((il2c_m9_00d0cca0*)((int)(t1002 + 172)))->f_s00d0cca0();
    ((il2c_m10_00d0cca0*)((int)(t1002 + 164)))->f_s00d0cca0();
    ((il2c_m11_00d0cca0*)((int)(t1002 + 160)))->f_s00d0cca0();
    ((LayoutHelper*)(t1002 + 136))->DestroyLayout();
    ((il2c_m12_00d0cca0*)((int)(t1002 + 132)))->f_s00d0cca0();
    ((il2c_m13_00d0cca0*)((int)(t1002 + 120)))->f_s00d0cca0();
    ((il2c_m14_00d0cca0*)((int)(t1002 + 108)))->f_s00d0cca0();
    int t1107 = *(int*)((char*)t1002 + 104);
    if (t1107 != 0) {
        int t1108 = *(int*)((char*)t1107 + 4);
        *(int*)((char*)t1107 + 4) = (int)(t1108 + (-1));
        if (t1108 + (-1) == 0) {
            *(int*)((char*)t1107 + 4) = 1;
            delete (il2c_vc10_s00d0cca0*)t1107;
        }
    }
    ((il2c_m15_00d0cca0*)((int)(t1002 + 68)))->f_s00d0cca0();
    ((il2c_m16_00d0cca0*)((int)(t1002 + 64)))->f_s00d0cca0();
    ((il2c_m17_00d0cca0*)((int)(t1002 + 60)))->f_s00d0cca0();
    ((il2c_m18_00d0cca0*)((int)(t1002 + 40)))->f_s00d0cca0();
    ((il2c_m19_00d0cca0*)((int)(t1002 + 20)))->f_s00d0cca0();
    int* vp4 = (int*)((char*)t1002 + 12);
    *vp4 = (int)g_013ec458;
    int* vp5 = (int*)((char*)t1002 + 8);
    *vp5 = (int)g_013eb938;
    *(int*)t1002 = (int)g_013eb394;
}
}  // namespace SP

struct il2c_vc0_s00d0cec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00d0cec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc2_s00d0cec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00d0cec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4_s00d0cec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
extern "C" int __cdecl FUN_00921580(...);
struct C_00d0c930_s00d0cec0 { void FUN_00d0c930(unsigned int); };
struct il2c_m1_00d0cec0 {
    __forceinline void f_s00d0cec0(int t1008) {
        int t1026;
        int t1032;
        t1026 = (int)(*(int*)((char*)this + 12));
        ((SP::cListOwner*)((SP::cListOwner*)((int)this)))->FUN_00d0c8e0((SP::tListChild *)((SP::tListChild *)t1026));
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)(t1032)) = (int)(t1032);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
    }
};
struct il2c_m2_00d0cec0 {
    __forceinline void f_s00d0cec0(int t1008) {
        int t1052;
        int t1058;
        t1052 = (int)(*(int*)((char*)this + 12));
        ((SP::cListOwner*)((SP::cListOwner*)((int)this)))->FUN_00d0c8e0((SP::tListChild *)((SP::tListChild *)t1052));
        t1058 = (int)((int)this + (int)4);
        *(int*)((char*)(t1058)) = (int)(t1058);
        *(int*)((char*)((int)this) + 8) = (int)(t1058);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
    }
};
struct il2c_m3_00d0cec0 {
    __forceinline int f_s00d0cec0(int t1008) {
        int t1071;
        int t1077;
        t1071 = (int)(*(int*)((char*)this + 12));
        ((Tree00d0c930*)((C_00d0c930_s00d0cec0*)((int)this)))->Erase((Node00d0c930 *)t1071);
        t1077 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)(t1008);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1008));
        *(int*)((char*)((int)this) + 20) = (int)(t1008);
        *(int*)((char*)((int)this) + 8) = (int)(t1077);
        return t1077;
    }
};
struct il2c_m4_00d0cec0 {
    __forceinline void f_s00d0cec0(int t1008) {
        int t1010;
        int t1016;
        if ((int)this != t1008) {
            t1010 = (int)(*(int*)((char*)((int)this)));
            if (t1010 != t1008) {
                ((il2c_vc0_s00d0cec0*)(t1010))->s3((int)(t1008));
            }
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            if (t1016 != t1008) {
                ((il2c_vc1_s00d0cec0*)(t1016))->s3((int)(t1008));
            }
        }
    }
};
struct il2c_m5_00d0cec0 {
    __forceinline void f_s00d0cec0(int t1008) {
        int t1036;
        int t1042;
        if ((int)this != t1008) {
            t1036 = (int)(*(int*)((char*)((int)this)));
            if (t1036 != t1008) {
                ((il2c_vc2_s00d0cec0*)(t1036))->s3((int)(t1008));
            }
            t1042 = (int)(*(int*)((char*)((int)this) + 4));
            if (t1042 != t1008) {
                ((il2c_vc3_s00d0cec0*)(t1042))->s3((int)(t1008));
            }
        }
    }
};
struct il2c_m6_00d0cec0 {
    __forceinline void f_s00d0cec0(int t1008) {
        int t1062;
        if ((int)this != t1008) {
            t1062 = (int)(*(int*)((char*)((int)this)));
            if (t1062 != t1008) {
                ((il2c_vc4_s00d0cec0*)(t1062))->s3((int)(t1008));
            }
        }
    }
};
// @ 0x00d0cec0
namespace SP {
void __fastcall FUN_00d0cec0(cTribeToolView* this_)
{
    int t1004 = (int)this_;
    int t1006 = *(int*)((char*)t1004 + 532);
    if (t1006 != (t1004 + 528)) {
        do {
            ((il2c_m4_00d0cec0*)((int)(t1006 + 24)))->f_s00d0cec0(0);
            t1006 = (int)RBTreeIncrement((RBNode *)t1006);
        } while (t1006 != (t1004 + 528));
    }
    ((il2c_m1_00d0cec0*)((int)(t1004 + 524)))->f_s00d0cec0(0);
    int t1033 = *(int*)((char*)t1004 + 560);
    if (t1033 != (t1004 + 556)) {
        do {
            ((il2c_m5_00d0cec0*)((int)(t1033 + 24)))->f_s00d0cec0(0);
            t1033 = (int)RBTreeIncrement((RBNode *)t1033);
        } while (t1033 != (t1004 + 556));
    }
    ((il2c_m2_00d0cec0*)((int)(t1004 + 552)))->f_s00d0cec0(0);
    int t1059 = *(int*)((char*)t1004 + 588);
    int t1060 = t1004 + 584;
    if (t1059 != t1060) {
        do {
            ((il2c_m6_00d0cec0*)((int)(t1059 + 20)))->f_s00d0cec0(0);
            t1059 = (int)RBTreeIncrement((RBNode *)t1059);
        } while (t1059 != t1060);
    }
    int t1077 = ((il2c_m3_00d0cec0*)((int)(t1004 + 580)))->f_s00d0cec0(0);
    *(int*)t1077 = t1077;
}
}  // namespace SP

struct AttractorPosition {
    float x, y, z;
    AttractorPosition(const Vector3& v) {
        const float* data = (const float*)&v;
        x = data[0];
        y = data[1];
        z = data[2];
    }
};
struct AttractorEditor {
    void Start(AttractorPosition, RCObj**); // 0x00d0bbd0
};

__forceinline void CalleeSet::FUN_00d0ae50(void* a, void* b)
{
    ((::cCommunityEditor_s00d0_a160*)this)->UpdateVehiclePlacement(a, b);
}
__forceinline void CalleeSet::FUN_00d0d570(void* a)
{
    ((SP::cCommunityEditor_s00d1_30d0*)this)->PlaceVehicle((SP::cVehicle_s00d1_30d0*)a);
}

// @ 0x00d0d570
int SP::cCommunityEditor_s00d1_30d0::PlaceVehicle(cVehicle_s00d1_30d0* pVehicle)
{
    PlacementObject_s00d0d570* const pObject = (PlacementObject_s00d0d570*)pVehicle;
    if (pObject) {
        PlacementTarget_s00d0d570* const pTarget = (PlacementTarget_s00d0d570*)pObject->AsInterface(0x137e8e0);
        if (pTarget) {
            PlacementSpatial_s00d0d570& spatial = *pTarget;
            if (spatial.IsSelectable()) {
                uint32_t noun = mRotationAnchorNoun;
                mRotationAnchorFlags = 0;
                if (noun) {
                    SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
                    mRotationAnchorNoun = 0;
                }
                SetManipulatedObject((cSpatialObject_s00d1_30d0*)&spatial);
                mPlacementPosition = spatial.GetPosition();
                mPlacementEffectID = 0x9fdf8751;
                {
                    PlacementEffectPtr_s00d0d570 effect;
                    typedef void (cCommunityEditor_s00d0_b090::*CreateEffect)(PlacementPosition_s00d0d570, PlacementEffectPtr_s00d0d570&);
                    (((cCommunityEditor_s00d0_b090*)this)->*reinterpret_cast<CreateEffect>(&cCommunityEditor_s00d0_b090::FUN_00d0bbd0))(mPlacementPosition, effect);
                    mPlacementEffects.push_back(effect);
                    UpdatePlacementEffects();
                }
                return 0;
            }
        }
    }
    return 2;
}

// @ 0x00d0db30
// Shows the attractor effect on every snap point where the object being moved can be put down.
void CE::StartSnapAttractorEffects()
{
    bool bFixedObject = false;
    SnapBuilding* movedBuilding = CastTo<SnapBuilding>(mpManipulatedObject);
    if (movedBuilding && movedBuilding->IsSpecial())
        bFixedObject = true;
    SnapTurret* movedTurret = CastTo<SnapTurret>(mpManipulatedObject);
    if (movedTurret && Find(mpPreExistingNounsBegin, mpPreExistingNounsEnd, movedTurret) != mpPreExistingNounsEnd &&
        movedTurret->GetDamageState() != 2)
        bFixedObject = true;

    if (mpCurrentSnapLayout && mSpan.mBegin == mSpan.mEnd) {
        for (int i = 0, count = (int)mpCurrentSnapLayout->mSlots.size(); i < count; ++i) {
            SP::cActionCircle::tSlot& slot = mpCurrentSnapLayout->mSlots.mpBegin[i];
            if (NounInSlot(slot) == 0 || (NounInSlot(slot) != 0 && NounInSlot(slot)->GetNounID() != 0x1007ae63)) {
                bool bFree = true;
                SnapCity* city = CastTo<SnapCity>(m40);
                if (city && mpCurrentSnapLayout == city->GetBuildingLayout() && !city->HasLayoutFlag(i))
                    bFree = false;
                if (i != mOriginalSnapPointIndex && bFixedObject)
                    bFree = false;

                SnapBuilding* building = CastTo<SnapBuilding>(NounInSlot(slot));
                if (building && building->AsSpatial() != mpManipulatedObject && building->IsSpecial())
                    bFree = false;
                SnapTurret* turret = CastTo<SnapTurret>(NounInSlot(slot));
                SP::cSpatialObject* const turretObject = turret ? turret->AsSpatial() : 0;
                if (turret && turretObject != mpManipulatedObject &&
                    ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d096e0(turret) && turret->GetDamageState() != 2)
                    bFree = false;

                if (bFree) {
                    RCObj* effect = 0;
                    ((AttractorEditor*)this)->Start(*(const Vector3*)&slot.mPos, &effect);
                    PtrVec* effects = &mSpan;
                    if (effects->mEnd < effects->mCap) {
                        RCObj** dest = effects->mEnd++;
                        if (dest) {
                            *dest = effect;
                            if (effect)
                                effect->AddRef();
                        }
                    } else {
                        effects->FnA0A360(effects->mEnd, &effect);
                    }
                    if (effect)
                        effect->Release();
                }
            }
        }
    }
}

// @ 0x00d0ddc0
void CE::StartVehicleAttractorEffects(void* param_2)
{
    PtrVec* span = &mSpan;
    if (span->mBegin != span->mEnd)
        return;
    Obj* p = m40 ? (Obj*)m40->Slot0C(0xee9b2232) : 0;
    Vector3 v;
    p->FnBDCA30(&v, param_2);
    RCObj* local = 0;
    this->m27c = 0x9fdf8751;
    ((AttractorEditor*)this)->Start(v, &local);
    if (span->mEnd < span->mCap) {
        RCObj** dest = span->mEnd++;
        if (dest) {
            *dest = local;
            if (local)
                local->AddRef();
        }
    } else {
        span->FnA0A360(span->mEnd, &local);
    }
    if (local != 0)
        local->Release();
}

// @ 0x00d0def0
void SP::cCommunityEditor_s00d0_def0::HandleSwatchRolloverOff(SP::cSPSwatchPlanner* pSwatch)
{
    if (pSwatch == 0)
        return;

    int corner;
    SP::cSPSwatchPlanner* first =
        (SP::cSPSwatchPlanner*)pSwatch->Cast(0x87e8a1af);
    SP::cSPPaletteSwatch* second =
        (SP::cSPPaletteSwatch*)pSwatch->Cast(0x3349c94);

    if (first != 0) {
        if (!first->CanDrag())
            return;

        SP::cPaletteItem* item = (SP::cPaletteItem*)first->GetItem();
        uint32_t type = item->mTypeID;
        switch (type) {
        case 0x142462a: {
            void* cast = FUN_00d08ec0(&mpCommunity);
            int value = FUN_00bd7f60(cast);
            mPendingActionHash = 0xf089377b;
            mLastSwapPointIndex = (uint32_t)value;
            StartSnapAttractorEffects();
            return;
        }
        case 0x4d863c8b: {
            void* cast;
            if (mpCommunity != 0)
                cast = mpCommunity->Cast(0xee9b2232);
            else
                cast = 0;
            int value = FUN_00bd7f50(cast);
            mPendingActionHash = 0xf081d484;
            mLastSwapPointIndex = (uint32_t)value;
            StartSnapAttractorEffects();
            return;
        }
        case 0x8bfac054:
            if (first->mField3c == 0x98e03c0d)
                return;
            StartVehicleAttractorEffects((void*)WeaponClassFromHash(first->mField3c));
            return;
        case 0x81c74dbc: {
            void* cast;
            if (mpCommunity != 0)
                cast = mpCommunity->Cast(0xee9b2232);
            else
                cast = 0;
            int value = FUN_00bd7f40(cast);
            mPendingActionHash = 0x9fdf8751;
            mLastSwapPointIndex = (uint32_t)value;
            StartSnapAttractorEffects();
            return;
        }
        case 0xfcafd26:
            corner = FUN_00d08ee0(&mpCommunity);
            break;
        default:
            return;
        }
    } else {
        if (second == 0)
            return;
        if (!second->IsItemAvailable())
            return;
        if (!second->CheckType())
            return;

        SP::cPaletteItem* item = second->GetItem();
        uint32_t type = item->mTypeID;
        switch (type) {
        case 0x4d863c8b: {
            void* cast = FUN_00d08ec0(&mpCommunity);
            int value = FUN_00bd7f50(cast);
            mPendingActionHash = 0xf081d484;
            mLastSwapPointIndex = (uint32_t)value;
            StartSnapAttractorEffects();
            return;
        }
        case 0xfcafd26:
            corner = FUN_00d08ee0(&mpCommunity);
            break;
        default:
            return;
        }
    }

    mPendingActionHash = 0xeeef054f;
    mLastSwapPointIndex = (uint32_t)(corner + 0x3b4);
    StartSnapAttractorEffects();
}

// @ 0x00d0e0c0
void SP::cCommunityEditor_s00d0_def0::HandleSwatchRolloverOn(SP::cSwatch_s00d0_def0* pSwatch)
{
    if (pSwatch == 0) return;
    SP::cCastResult* pA = (SP::cCastResult*)pSwatch->Cast(0x87e8a1af);
    SP::cCastResult* pB = (SP::cCastResult*)pSwatch->Cast(0x3349c94);
    SP::cPaletteItem* pItem;
    if (!pB) {
        if (!pA) return;
        pItem = (SP::cPaletteItem*)pA->GetItem();
    } else {
        if (pA) pItem = (SP::cPaletteItem*)pA->GetItem();
        else pItem = ((SP::cCastItemOwner*)pB)->GetItemField180();
    }

    uint32_t type = pItem->mTypeID;
    if (type <= 0x4d863c8b) {
        if (type != 0x4d863c8b && type != 0x142462a && type != 0xfcafd26) return;
    } else {
        if (type != 0x81c74dbc && type != 0x8bfac054) return;
    }

    if (mpManipulatedObject == 0) {
        FUN_00d0dea0();
        mLastSwapPointIndex = 0;
        mPendingActionHash = 0;
    }
}

// @ 0x00d0e170
void SP::cCommunityEditor_s00d0_e170::Activate(SP::cCommunity_s00d0_e170* community, bool bSpaceGame)
{
    SP::g_pCommunityEditor = this;
    mpWinSwatchRoot = FUN_0067cad0()->FUN_0080dc90();
    ((cSPUILayerManager*)FUN_0067cad0())->SetLightingState(id("SwatchDefault"));

    mbEffectsDirty = false;
    if (mActivationMode != 1)
        mEconomyState = -1;

    mpCommunity = community;

    if (mpCommunity) {
        if (mActivationMode != 1) {
            ((SP::cDirectPropertyList_s00d0_e170*)SP::sAppProperties)->SetBoolProperty(0x387d0a8, false);
            SP::cGameTimeManager* gameTime = SP::GameTimeManager();
            gameTime->IncPauseGate(0x4bf38a6);
        }

        // ---- camera ----
        if (SP::cCommunityCamera* camera = SP::FUN_00b3d280()) {
            if (!bSpaceGame) {
                const uint32_t* dir = camera->GetAnchorDirection();
                mSavedAnchorDir[0] = dir[0];
                mSavedAnchorDir[1] = dir[1];
                mSavedAnchorDir[2] = dir[2];
                camera->GetAngles(&mSavedAngles[0], &mSavedAngles[1], &mSavedAngles[2]);
                mpSavedCameraCommunity = mpCommunity;
            }
            mSavedCameraZoomState = camera->mZoomState;
            camera->SetZoomProgram(GetCameraZoomProgramID());
            camera->mb10 = false;
            ((::Cam*)camera)->SetPreRotate(
                FUN_00bcea30(id("CommunityEditor"), 0, id("CameraPreRotateX"), 0.07f),
                FUN_00bcea30(id("CommunityEditor"), 0, id("CameraPreRotateZ"), 0.15f));
        }
        SetDefaultCamera(bSpaceGame);

        SP::cIVisualEffect* effect = 0;
        if (((cEffectsManager*)SP::EffectsManager())->GetEffect(0xb2540a24, 0, &effect))
            effect->Stop(0);

        ((cSPUICursorManager*)FUN_0067cab0())->SetCursorAttachment(0);
        mEditorUI.SetVisibility(true);
        SetManipulatedObject(0);

        mpSelectedObject = 0;
        if (mpRotationRing) {
            SP::NounManager()->RemoveNoun((SP::cGameData*)mpRotationRing);
            mpRotationRing = 0;
        }
        int hintState = FUN_0067cac0()->mState;
        mbHintsIdle = hintState == 0 || hintState == 1;
        FUN_0067cac0()->UpdateHints(0, true);
        FUN_00cf74c0_s00d0_e170()->FUN_00cf7a30();

        // ---- community-specific setup ----
        uint32_t limitType = 0;
        SP::cTribe_s00d0_e170* tribe = SP::object_cast<SP::cTribe_s00d0_e170>(mpCommunity, SP::TYPE_cTribe_s00d0_e170);
        SP::cCity_s00d0_e170*  city  = SP::object_cast<SP::cCity_s00d0_e170>(mpCommunity, SP::TYPE_cCity_s00d0_e170);
        bool inSpace = SP::GetCurrentGameMode() == SP::kGameModeSpace_s00d0_e170;

        mAnimatedObjectMap.clear();

        const wchar_t* communityName = 0;
        uint32_t budgetTitleID = 0;

        if (city) {
            city->mbBeingEdited = true;
            city->GetCivilization();
            limitType = 0x268a;
            if (inSpace) {
                mEconomy = new ("Editor", 0, 0, 0, 0) SP::cSpaceColonyEconomy(SP::GetPlayerEmpire_s00d0_e170(), city);
                communityName = SP::GetPlayerEmpire_s00d0_e170()->GetName()->mpBegin;
                budgetTitleID = 0x65f79f1;
            } else {
                mEconomy = new ("Editor", 0, 0, 0, 0) SP::cCivCityEconomy(city);
                SP::cCivilization_s00d0_e170* owner = city->GetCivilization();
                communityName = owner->mNameable.GetName();
                budgetTitleID = 0x65f79f0;
                city->FUN_00bdc4a0(0);
            }

            uint32_t color = SP::ColorRGBToU32(SP::FUN_00b6f0c0(0x53dbcf1));
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x643aebb, true))
                w->SetShadeColor(color);

            mPreExistingBuildings = *static_cast<sp_vector_s00d0_e170<void*>*>(city->GetBuildings());
            city->FUN_00be5700(&mPreExistingNouns);
            int count = mPreExistingNouns.size();
            for (int i = 0; i < count; ++i) {
                if (mPreExistingNouns[i] && mPreExistingNouns[i]->FUN_00bce470()) {
                    // read through a smart-pointer view: retail loads the element twice
                    struct NounRef { SP::cSpatialNoun* mp; __forceinline SP::cSpatialNoun* operator->() const { return mp ? mp : 0; } };
                    NounRef& noun = (NounRef&)mPreExistingNouns[i];
                    noun->FUN_00bce470()->FUN_00c3f160(mPreExistingNouns[i]->mSpatial.GetPosition(), 4.0f);
                }
            }

            mCityStats = new ("Editor", 0, 0, 0, 0) cSPUIPropertyLayout_s00d0_e170();
            mCityStats->SetKey(L"CityPlannerCityStats", 0x40464100);
            mCityStats->SetProperty(0x2edd95ca);
            mCityStats->FUN_00e2ad50(true);
            if (inSpace)
                mCityStats->FUN_00e2abc0();
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0xa7c5c4a6, true)) {
                const float* area = w->GetRealArea();
                mCityStats->GetRootWindow()->SetLocation(area[0], area[1]);
            }
            city->FUN_00bdde70(mCityStats);

            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x34bbede9, true)) {
                SP::cCivilization_s00d0_e170* civ = SP::NounManager_s00d0_e170()->GetPlayerCivilization();
                int n = 0;
                if (civ) n = civ->FUN_00bef6c0()->size();
                if (n > 1) w->SetFlag(kWinFlagVisible, true); else w->SetFlag(kWinFlagVisible, false);
            }
            city->FUN_00bd7f30();
            SP::FUN_00be2440(city, 0, 0);
            SP::FUN_00b3d3f0()->FUN_00e19010();
            if (SP::FUN_00b3d400())
                ((SP::cUIMissionCardPanel*)SP::Timeline())->SetCardsVisibility(false);

            if (!mCityMusicEditor) {
                mCityMusicEditor = new ("Editor", 0, 0, 0, 0) SP::cCityMusicEditor();
                mCityMusicEditor->Init();
            }
        }

        if (tribe) {
            tribe->mbBeingEdited = true;
            limitType = tribe->FUN_00c8e9f0();
            mEconomy.Assign(new ("Editor", 0, 0, 0, 0) SP::cTribeEconomy(tribe));
            communityName = tribe->mNameable.GetName();
            budgetTitleID = 0xf87c278d;
            mPreExistingTools = *static_cast<sp_vector_s00d0_e170<void*>*>(tribe->GetToolList());
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x34bbede9, true))
                w->SetFlag(kWinFlagVisible, false);
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x643aebb, true))
                w->SetFlag(kWinFlagVisible, false);
        }

        if (communityName)
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x53d5a68, true))
                w->SetCaption(communityName);

        if (mpLimitMeter)
            mpLimitMeter->SetLimitType(limitType);

        // ---- palette ----
        if (mWinPaletteRoot) {
            ResourceKey_s00d0_e170 paletteKey;
            paletteKey.typeID = 0xb1b104;
            paletteKey.groupID = 0x406b6a00;
            paletteKey.instanceID = 0;
            if (city) {
                int specialty = city->GetVehicleSpecialty();
                if (SP::GetCurrentGameMode() == SP::kGameModeSpace_s00d0_e170) {
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDColony"), 0x44);
                } else {
                    switch (specialty) {
                    case 0:
                        paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityMilitary"), 0x41);
                        break;
                    case 1:
                        paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityCultural"), 0x42);
                        break;
                    case 2:
                        paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityEconomic"), 0x43);
                        break;
                    }
                }
            } else if (tribe) {
                if (mPaletteInstance != 0)
                    paletteKey.instanceID = mPaletteInstance;
                else if (tribe->IsHerbivore())
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDTribeHerbivore"), 0x41);
                else
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDTribeCarnivore"), 0x41);
            }

            mPaletteData = new ("Editor", 0, 0, 0, 0) SP::cSPPalette_s00d0_e170();
            if (mPaletteData->Init(&paletteKey, -1, 0, 0, 0, 0, 0)) {
                mCollectableItems = new ("Editor", 0, 0, 0, 0) SP::cCollectableItems_s00d0_e170();
                struct UnlockItemsLocal {
                    static __forceinline void Run(AutoRefCount_s00d0_e170<SP::cCollectableItems_s00d0_e170>& items, uint32_t listID, sp_vector_s00d0_e170<uint32_t>& ids)
                    {
                        for (int i = 0, n = ids.size(); i < n; ++i) {
                            unsigned __int64 itemKey = SP::MakeItemId(listID, ids[i]);
                            SP::cCollectableItems_s00d0_e170::Key k = *(SP::cCollectableItems_s00d0_e170::Key*)&itemKey;
                            items->AddUnlock(k, 0, 0, 0, 0, 0, 0.0f, 0);
                            items->Unlock(k);
                        }
                    }
                };
                mCollectableItems->FUN_00597a20();
                FUN_00d0aa70();

                if (city) {
                    if (inSpace) {
                        sp_vector_s00d0_e170<uint32_t> buildings;
                        if (city->GetMode()->FUN_00bec860()) {
                            buildings.push_back(0x3e2af274);
                            buildings.push_back(id("ColonyLand"));
                            buildings.push_back(id("ColonyAir"));
                        } else if (rw::math::fpu::operator==(*(const rw::math::fpu::Vector3Template<float, 0>*)city->FUN_00fa0e00(), *(const rw::math::fpu::Vector3Template<float, 0>*)&g_Vector3Zero)) {
                            buildings.push_back(0x3e2af274);
                        }
                        UnlockItemsLocal::Run(mCollectableItems, 0xccb453cf, buildings);

                        sp_vector_s00d0_e170<uint32_t> buildings2;
                        if (city->GetMode()->FUN_00bec860()) {
                            { uint32_t _v = id("House"); buildings2.DoInsertValue(0, _v); }
                            { uint32_t _v = 0x51fbb249; if (buildings2.mpEnd < buildings2.mpCapacity) { uint32_t* _p = buildings2.mpEnd++; if (_p) *_p = _v; } else buildings2.DoInsertValue(buildings2.mpEnd, _v); }
                            { uint32_t _v = 0x36f60725; if (buildings2.mpEnd < buildings2.mpCapacity) { uint32_t* _p = buildings2.mpEnd++; if (_p) *_p = _v; } else buildings2.DoInsertValue(buildings2.mpEnd, _v); }
                            { uint32_t _v = id("Space_Turret"); if (buildings2.mpEnd < buildings2.mpCapacity) { uint32_t* _p = buildings2.mpEnd++; if (_p) *_p = _v; } else buildings2.DoInsertValue(buildings2.mpEnd, _v); }
                            { uint32_t _v = id("Turret"); if (buildings2.mpEnd < buildings2.mpCapacity) { uint32_t* _p = buildings2.mpEnd++; if (_p) *_p = _v; } else buildings2.DoInsertValue(buildings2.mpEnd, _v); }
                        }
                        UnlockItemsLocal::Run(mCollectableItems, 0xb79acba1, buildings2);
                    } else {
                        sp_vector_s00d0_e170<uint32_t> buildings;
                        int population = city->GetCreatureCount();
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForFactory"), 30))
                            buildings.push_back(0x51fbb249);
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForTurret"), 40))
                            buildings.push_back(0x9f6db313);
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForEntertainment"), 50))
                            buildings.push_back(0x36f60725);
                        UnlockItemsLocal::Run(mCollectableItems, 0xdcc387f5, buildings);

                        sp_vector_s00d0_e170<uint32_t> vehicles;
                        int specialty = city->GetVehicleSpecialty();
                        SP::NounManager_s00d0_e170()->GetCurrentTerrainSphere();
                        if (!city->FUN_00bdb930(specialty, 0)) {
                            { uint32_t _v = 0xdf036863; vehicles.DoInsertValue(0, _v); }
                            { uint32_t _v = 0x222ded4; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                            { uint32_t _v = 0x13d90629; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                        }
                        if (!city->FUN_00bdb930(specialty, 1)) {
                            { uint32_t _v = 0x69529449; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                            { uint32_t _v = 0x63608190; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                            { uint32_t _v = 0xc958c1bf; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                        }
                        if (!city->FUN_00bdb930(specialty, 2)) {
                            { uint32_t _v = 0xfa167da8; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                            { uint32_t _v = 0xad76c2cd; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                            { uint32_t _v = 0x85e38d82; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                        }
                        { uint32_t _v = 0x476a98c7; if (vehicles.mpEnd < vehicles.mpCapacity) { uint32_t* _p = vehicles.mpEnd++; if (_p) *_p = _v; } else vehicles.DoInsertValue(vehicles.mpEnd, _v); }
                        UnlockItemsLocal::Run(mCollectableItems, 0x96beff33, vehicles);
                    }
                }

                {
                    intrusive_ptr<SP::cPaletteInfo> info(new ("Editor", 0, 0, 0, 0) SP::cPaletteInfo());
                    info->mEconomy.Assign(mEconomy);
                    info->mCollectables = mCollectableItems;
                    info->mLimitType = limitType;
                    mPaletteUI = new ("Editor", 0, 0, 0, 0) SP::cSPPaletteUI_s00d0_e170();
                    mPaletteUI->Init(mPaletteData, mWinPaletteRoot, 0, info.get());
                }
            }
        }

        // ---- tribe tools ----
        if (tribe) {
            if (mLastShoppingModelType == 0x372e2c04) {
                if (!mbFromShopping) {
                    ResourceKey_s00d0_e170 a, b;
                    ::FUN_00e398e0(0x4e54b73d, (Vector3*)&tribe->FUN_00c8e820(0)->mKey, (Vector3*)&b, (Vector3*)&a,
                                   SP::TribeChief(tribe), 0, 0);
                    SP::FUN_00ba58e0(tribe, 7);
                }
                mLastShoppingModelType = 0xffffffff;
            }
            for (int toolType = 0; toolType < 14; ++toolType) {
                if (tribe->GetToolOfType(toolType) || toolType == 0) {
                    cSetCreationMsg msg(toolType);
                    msg.mKey = tribe->FUN_00c8e820(toolType) ? tribe->FUN_00c8e820(toolType)->mKey : tribe->FUN_00c8e820(0)->mKey;
                    ((IMessageServer*)SP::MessageServer())->PostMSG(kMsgSetCreation, &msg, 0);
                }
            }
            if (IWindow_s00d0_e170* w = mEditorUI.FindWindowByID(0x563fa08, true))
                w->SetFlag(kWinFlagVisible, true);
        }

        // ---- city swatches / shopping ----
        if (city) {
            SP::cCivilization_s00d0_e170* civ = city->GetCivilization();
            uint32_t last = mLastShoppingModelType;
            if (last != 0xffffffff && mActivationMode != 0 && mRecentlyEditedModelKey.instanceID != 0 &&
                last != 0x372e2c04 && last != 0xccc35c46 && last != 0x65672ade && last != 0x4178b8e8)
                SetKeyForModelType(last, &mRecentlyEditedModelKey);

            struct PoliticalPart { uint32_t pad; int mID; int GetID() const { return mID; } };   // civilization +0x3c; mID is mPoliticalID
            if (!mbFromShopping) {
                switch ((int)mLastShoppingModelType) {
                case 0x99e92f05: case 0xbdd15f3d: case 0x47c10953:
                case 0x4e3f7777: case 0x72c49181:
                    if (SP::GetCurrentGameMode() == SP::kGameModeCiv_s00d0_e170)
                        SP::FUN_00e3c7c0(0xef6d08a3, &((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->FUN_00bef950()->mKey, &mRecentlyEditedModelKey,
                                         &ResourceKey_s00d0_e170(), ((PoliticalPart*)&((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->pad38[4])->GetID(), 0, 0);
                    break;
                case 0xccc35c46:
                    SP::FUN_00e3c7c0(0xad076d90, &((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->FUN_00bef950()->mKey, &mRecentlyEditedModelKey,
                                         &ResourceKey_s00d0_e170(), ((PoliticalPart*)&((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->pad38[4])->GetID(), 0, 0);
                    if (civ)
                        ::ba5650::FUN_00ba5a60((::ba5650::TelemetryObject*)SP::NounManager()->GetPlayerCivilization(), 7);
                    break;
                case 0x1f2a25b6: case 0xc0b74287: case 0x9ad7d4aa: case 0x8f963dcb:
                case 0xf670aa43: case 0x1a4e0708: case 0x2a5147a9: case 0x441cd3e6:
                case 0x449c040f: case 0x7d433fad:
                    SP::FUN_00e3c7c0(0x7b27dbd1, &((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->FUN_00bef950()->mKey, &mRecentlyEditedModelKey,
                                         &ResourceKey_s00d0_e170(), ((PoliticalPart*)&((SP::cCivilization_s00d0_e170*)SP::NounManager()->GetPlayerCivilization())->pad38[4])->GetID(), 0, 0);
                    break;
                }
            }
            mLastShoppingModelType = 0xffffffff;

            UpdateSwatchForModelType(0x99e92f05, civ->GetModelTypeKey(0x99e92f05), 0);
            UpdateSwatchForModelType(0x4e3f7777, civ->GetModelTypeKey(0x4e3f7777), 0);
            UpdateSwatchForModelType(0x47c10953, civ->GetModelTypeKey(0x47c10953), 0);
            UpdateSwatchForModelType(0x72c49181, civ->GetModelTypeKey(0x72c49181), 0);
            UpdateSwatchForModelType(0x7d433fad, civ->GetModelTypeKey(0x7d433fad), 0);
            UpdateSwatchForModelType(0x441cd3e6, civ->GetModelTypeKey(0x441cd3e6), 0);
            UpdateSwatchForModelType(0x8f963dcb, civ->GetModelTypeKey(0x8f963dcb), 0);
            UpdateSwatchForModelType(0x9ad7d4aa, civ->GetModelTypeKey(0x9ad7d4aa), 0);
            UpdateSwatchForModelType(0x449c040f, civ->GetModelTypeKey(0x449c040f), 0);
            UpdateSwatchForModelType(0x1f2a25b6, civ->GetModelTypeKey(0x1f2a25b6), 0);
            UpdateSwatchForModelType(0xbc1041e6, civ->GetModelTypeKey(0xbc1041e6), 0);
            UpdateSwatchForModelType(0x2090a11b, civ->GetModelTypeKey(0x2090a11b), 0);
            UpdateSwatchForModelType(0xc15695da, civ->GetModelTypeKey(0xc15695da), 0);
            UpdateSwatchForModelType(0xf670aa43, civ->GetModelTypeKey(0xf670aa43), 0);
            UpdateSwatchForModelType(0x1a4e0708, civ->GetModelTypeKey(0x1a4e0708), 0);
            UpdateSwatchForModelType(0x2a5147a9, civ->GetModelTypeKey(0x2a5147a9), 0);
            if (inSpace) {
                const ResourceKey_s00d0_e170* ufoKey = (const ResourceKey_s00d0_e170*)((void* (__fastcall*)(void*))::FUN_00c326b0)(SP::GetPlayerEmpire());
                UpdateSwatchForModelType(0x98e03c0d, ufoKey, 0);
            }
            {
                const ResourceKey_s00d0_e170* key = city->GetMode()->FUN_00bebe10();
                UpdateSwatchForModelType(0x737d90f7, key, city->GetMode()->FUN_00bebe20());
            }

            if (mShoppingModelType != 0xffffffff) {
                bool notFromShopping = true;
                if (mbFromShopping)
                    notFromShopping = false;

                const Vector3* pos;
                if (mpCommunity) {
                    SP::cCity_s00d0_e170* c;
                    if (SP::GetCurrentGameMode() == SP::kGameModeSpace_s00d0_e170 &&
                        (c = SP::object_cast<SP::cCity_s00d0_e170>(mpCommunity, SP::TYPE_cCity_s00d0_e170)) != 0 && c->GetCityHall())
                        pos = c->GetCityHall()->mSpatial.GetPosition();
                    else
                        pos = mpCommunity->GetPosition();
                } else {
                    pos = &g_Vector3Zero;
                }
                Vector3 target; target.x = pos->x; target.y = pos->y; target.z = pos->z;
                if (SP::FUN_00b3d280())
                    ((::cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0((::Quat_b137d0*)&target, true);
                SP::FUN_00b3d280()->FUN_00b13b50();
                SetupShoppingUI(mShoppingModelType, *civ->GetModelTypeKey(mShoppingModelType), notFromShopping);
            }

            {
                cSetCreationMsg msg(0);
                msg.mKey = *((SP::cUnk401090*)SP::GetSpeciesManagerInstance())->FUN_004df400();
                ((IMessageServer*)SP::MessageServer())->PostMSG(kMsgSetCreation, &msg, 0);
            }
        }

        // ---- budget ----
        if (mpWinBudget) {
            mBudget = new ("Editor", 0, 0, 0, 0) SP::cSPEditorBudget_s00d0_e170();
            if (mBudget) {
                ResourceKey_s00d0_e170 layout;
                layout.groupID = 0x40464100;
                layout.typeID = 0x510a95b;
                layout.instanceID = city ? 0x08a14cc8 : 0x734d3ba1;
                const wchar_t* text = 0;
                SP::cString title;
                if (budgetTitleID) {
                    title.Load(0xc0152a6d, budgetTitleID, 0);
                    text = title.c_str();
                }
                mBudget->Init(&layout, mEconomy, limitType, mpWinBudget, text);
            }
        }

        // ---- naming ----
        if (city) {
            mNaming = new ("Editor", 0, 0, 0, 0) SP::cSPEditorNaming_s00d0_e170();
            mNaming->Init(community ? &community->mNameable : 0,
                          (IWindow_s00d0_e170*)((const cSPUILayout*)&mEditorUI)->FindWindowByID(0x272eb68e, true), 0x81c67b30, true, 0x58f4c251);
            SP::cString prompt;
            const SP::cPropertyList* props = (const SP::cPropertyList*)mConfigProps;
            if (SP::GetPropertyAsText(props, 0x53efdea, &prompt))
                mNaming->SetPrompt(prompt.c_str());
        }

        if (mSelectedCategoryID)
            SP::FUN_00b3d230()->FUN_slot14(mSelectedCategoryID, true);
        ((IMessageServer*)SP::MessageServer())->PostMSG(0x3e9a620, this, 0);
    }

    int categoryIndex = mPaletteUI->FindCategoryIndex();
    UpdateLimitMeter(categoryIndex);
    mActiveAutoHandler.Register(((IMessageServer*)SP::MessageServer()), this, kCommunityEditorMessageIDs, 26);

    if (mpCommunity.mpObject) {
        _ReadWriteBarrier();                              // retail tests the member, then loads it again
        SP::cTribe_s00d0_e170* activeTribe = SP::object_cast<SP::cTribe_s00d0_e170>(mpCommunity, SP::TYPE_cTribe_s00d0_e170);
        if (activeTribe && g_bCommunityEditorFirstActivate) {
            g_bCommunityEditorFirstActivate = false;
            intrusive_ptr<cActivateBehaviorMessage> msg(new ("App", 0, 0, 0, 0) cActivateBehaviorMessage());
            msg->mMessageID = 0x63bdfbe;
            msg->mField8 = -15;
            ((IMessageServer*)SP::MessageServer())->PostMSG(msg->mMessageID, msg.get(), 0);
        }
    }
}

// @ 0x00d0fcc0
int CE_s00d0_fcc0::StartObjectPlacement(Any* obj)
{
  SetManipulatedObject(0);
  unsigned noun = nounId;
  fieldC4 = 0;
  if (noun != 0) {
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)noun);
    nounId = 0;
  }
  swapObject = 0;
  slotIndex = -1;
  slotA = -1;
  slotB = -1;
  curSlotIndex = -1;
  _ReadWriteBarrier();   // codegen lever: keeps retail's reload of community below
  Any* c = community;
  if (c != 0)
    (void)VCALL1(void*, unsigned, c, 0xc, 0xee9b2232);
  Any* q = community != 0 ? (Any*)VCALL1(void*, unsigned, community, 0xc, 0x4f396a66) : 0;
  if (obj != 0 && VCALL0(char, obj, 0x58)) {
    Any* info = (Any*)VCALL1(void*, unsigned, obj, 0xb8, 0xe89adf71);
    if (info != 0) {
      char flag = VCALL0(char, info, 0x10);
      Any* data = (Any*)VCALL1(void*, unsigned, obj, 0xb8, 0x17f243b);
      if (!(q != 0 && data != 0 && (unsigned)VCALL0(int, data, 0x38) == 0x175cdc9) && flag) {
        if (FUN_00b33e60(obj) == 0)
          ((::cCommunityEditor_s00d0_91c0*)this)->FUN_00d08aa0(
              *(const Vec3c*)((::cCommunityEditor_s00d0_91c0*)this)->GetCommunityCenter(), 0);
        SetManipulatedObject(obj);
        ((::cCommunityEditor_s00d0_91c0*)this)->SetObjectSpecificData();
        ComputeMouseOffset(placementObj);
        ActionCircle*& circle = actionCircle;
        slotIndex = circle->ReserveSlot(VCALL0(void*, placementObj, 0x2c));
        Slot* slot = &actionCircle->mSlots[slotIndex];
        if (((cEapdMessage_s00fc_c210*)slot)->GetType() != (int)VCALL1(void*, unsigned, placementObj, 0xb8, 0x17f243b))
          slotIndex = -1;
        ((SP::cActionCircle_s00af_9aa0::tSlot*)&actionCircle->mSlots[slotIndex])->Clear();
        ResetPlacement();
        Slot& target = actionCircle->mSlots[slotIndex];
        ((SP::cActionCircle_s00af_9aa0::tSlot*)&target)->Reserve(
            (SP::cGameData_s00af_9aa0*)smallfns::FUN_00ae66d0((void*)placementObj));
        slotA = slotIndex;
        slotB = slotIndex;
        RebuildPlacement();
        return 0;
      }
    }
  }
  return 2;
}

// @ 0x00d0fee0  eastl::map::operator[]
Vector3* V3Map::FindOrAdd(Any* const& key)
{
  MapNodeV3* pCurrent = (MapNodeV3*)mAnchor.mpNodeParent;
  MapNodeV3* pRangeEnd = (MapNodeV3*)&mAnchor;
  while (pCurrent) {
    if (!(pCurrent->mKey < (unsigned)key)) {
      pRangeEnd = pCurrent;
      pCurrent = pCurrent->mRight;
    } else {
      pCurrent = pCurrent->mLeft;
    }
  }
  MapIterV3 itLower(pRangeEnd);
  if (itLower.mpNode == (MapNodeV3*)&mAnchor || (unsigned)key < itLower.mpNode->mKey)
    itLower = insert(itLower, MapValueV3((const unsigned&)key, MapVector3()));
  return &itLower.mpNode->mValue;
}

// @ 0x00d0ff80
void* Key2Map::GetOrCreate(const MapKey2& key)
{
  MapNodeK2* node;
  {
    Iter_00d0ff80 it = FindLowerBound(key);
    node = it.mpNode;
  }
  if (node == End().mpNode ||
      (key.lo < node->mKey.lo ||
       (!(node->mKey.lo < key.lo) && key.hi < node->mKey.hi))) {
    LinkVal_00d0ff80 val;
    LinkPair_00d0ff80 pair(key, val);
    Tag_00d0ff80 tag;
    tag.v = false;
    {
      Iter_00d0ff80 out;
      InsertPair(&out, Iter_00d0ff80(node), pair, tag);
      node = out.mpNode;
    }
  }
  return node->mValue;
}

// The city's nouns: a pointer vector with room for 32 entries inside the object, which releases each entry when it dies.
struct cFixedNounAllocator {
  void* mName;
  void* mpPool;
  cFixedNounAllocator(void* pool) : mpPool(pool) {}
  cFixedNounAllocator(const cFixedNounAllocator& other) : mpPool(other.mpPool) {}
};
struct cFixedNounVectorBase {
  SP::cSpatialNoun** mpBegin;
  SP::cSpatialNoun** mpEnd;
  SP::cSpatialNoun** mpCapacity;
  cFixedNounAllocator mAllocator;
  cFixedNounVectorBase(const cFixedNounAllocator& allocator) : mAllocator(allocator) {}
};
struct cFixedNounVector : cFixedNounVectorBase {
  void* mPad;
  SP::cSpatialNoun* mBuffer[32];
  cFixedNounVector() : cFixedNounVectorBase(cFixedNounAllocator(mBuffer)) {
    mpBegin = mpEnd = mBuffer;
    mpCapacity = mpBegin + 32;
  }
  __forceinline ~cFixedNounVector() {
    SP::cSpatialNoun** end = mpEnd;
    for (SP::cSpatialNoun** it = mpBegin; it < end; ++it)
      if (*it) VCALL0(void, *it, 4);
    if (mpBegin && mpBegin != mAllocator.mpPool) operator delete[](mpBegin);
  }
  int size() const { return (int)(mpEnd - mpBegin); }
  SP::cSpatialNoun* operator[](int n) { return mpBegin[n]; }
};

// Stores p in a counted reference: takes a reference on p and releases the object held before.
static inline void SetRef(Any*& ref, Any* p) {
  if (p != ref) {
    Any* old = ref;
    if (p) VCALL0(void, p, 0);
    ref = p;
    if (old) VCALL0(void, old, 4);
  }
}

// @ 0x00d100b0
void CE_s00d0_fcc0::Deactivate(int reasonArg, bool flag)
{
  int i;
  if (community != 0) {
  if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
    if (NounManager_s00d0_fcc0() != 0) {
      Any* civ = NounManager_s00d0_fcc0()->GetPlayerCivilization();
      if (civ != 0 && GetActivePlanet_s00d0_fcc0() != 0) {
        Any* x = GetActivePlanet_s00d0_fcc0()->C71040(VCALL0(int, civ, 0x4c));
        if (x != 0)
          x->Ff3190((char*)civ + 0x6c);
        PtrVec_s00d0_fcc0* pv = civ->Bef6c0();
        int n = (int)(pv->e - pv->b);
        for (i = 0; i < n; i++) {
          Any* e = civ->Bef6c0()->b[i];
          if (e != 0)
            e->Bd9e50();
        }
      }
    }
  } else {
    if (SP::GetCurrentGameMode() == SP::kTribeMode)
      FUN_00d49450();
  }
  reason = reasonArg;
  if (ahServer != 0) {
    void* srv = ahServer;
    ahServer = 0;
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)srv, (EA::Messaging::IHandler*)ahHandler, (const unsigned int*)ahIds, (unsigned int)ahCount, ahPrio);
  }
  if (lastShop != 0) {
    Any* o = FUN_00b3d230_s00d0_fcc0();
    VCALL1(void, int, o, 0x40, lastShop);
  }
  FUN_0067cac0()->UpdateHints(0, 1);
  FUN_0067cac0()->SetEnabled(effByte, 1);
  if (paletteUI != 0) {
    paletteUI->Shutdown5bfb90();
    SetRef(paletteUI, 0);
  }
  if (sellback != 0) {
    VCALL0(void, sellback, 4);
    operator delete[](sellback);
    sellback = 0;
    editorUIvft = 0;
  }
  if (ring != 0) {
    ring->CityMusicShutdown();
    SetRef(ring, 0);
  }
  D0dea0();
  if (community != 0) {
    SP::cCity_s00d0_e170* city = (SP::cCity_s00d0_e170*)VCALL1(void*, unsigned, community, 0xc, 0xee9b2232);
    if (city != 0) {
      city->mbBeingEdited = false;
      cFixedNounVector nouns;
      city->FUN_00be5700((sp_vector_s00d0_e170<SP::cSpatialNoun*>*)&nouns);
      const int count = nouns.size();
      for (int k = 0; k < count; ++k) {
        if (nouns[k] && nouns[k]->FUN_00bce470()) {
          SP::cSpatialNoun* noun = nouns[k];
          noun->FUN_00bce470()->FUN_00c3f160(noun->mSpatial.GetPosition(), 6.0f);
        }
      }
      Any* cityModel = ((Any*)city)->Bd81f0();
      if (cityModel != 0) {
        {
          WStr name(city->mNameable.GetName());
          cityModel->Ff14f0(&name);
        }
        {
          WStr description(city->mNameable.GetDescription());
          cityModel->Ff1510(&description);
        }
      }
      if (reasonArg == 0 && FUN_00b3d400_s00d0_fcc0() != 0)
        ((SP::cUIMissionCardPanel*)FUN_00b3d400_s00d0_fcc0())->SetCardsVisibility(true);
    }
  }
  if (community != 0) {
    Any* q = (Any*)VCALL1(void*, unsigned, community, 0xc, 0x4f396a66);
    if (q != 0) {
      q->b192 = 0;
      Any* win = ((Any*)(editorUI))->FindWindowByID(0x563fa08, 1);
      if (win != 0)
        ((void(__thiscall*)(void*, int, int))VT(win, 0x7c))(win, 1, 0);
      ((HashOwner_s00cd6e90*)SP::TribeModeStrategy())->ClearNodeField4();
    }
  }
  if (community != 0) {
    D0c760();
    if (reason == 0) {
      recentlyEdited = -1;
      g_PropList->SetBoolProperty(0x387d0a8, 1);
      GameTimeManager_s00d0_fcc0()->DecPauseGate(0x4bf38a6);
    }
    Cam* cam = FUN_00b3d280_s00d0_fcc0();
    if (cam != 0) {
      if (camArg != 0)
        cam->F11870(camArg);
      cam->b10 = 1;
      cam->SetPreRotate(0.0f, 0.0f);
      if (cam->b12 != 0)
        cam->SetYaw(0.0f);
      if (community == camCommunity)
        SetCameraTarget(camPos, false);
      cam->F10340(camX, camY, camZ);
    }
    if (ring != 0)
      ring->CityMusicSetVisibility(0);
    D0cec0();
    if (selected != 0) {
      categoryIndex = selected->FindCategoryIndex();
      selected->PaletteShutdown();
      SetRef(selected, 0);
    }
    SetRef(limit, 0);
    if (manip != 0) {
      manip->F5c5c20();
      Any* p = manip;
      if (p != 0) {
        manip = 0;
        VCALL0(void, p, 8);
      }
    }
    if (paletteData != 0) {
      VCALL0(void, paletteData, 0x24);
      SetRef(paletteData, 0);
    }
    ((Any*)editorUI)->LayoutSetVisibility(0);
    Any* fx = 0;
    Any* mgr = ((Any*)SP::EffectsManager());
    char ok = ((char(__thiscall*)(void*, unsigned, int, Any**))VT(mgr, 0x2c))(mgr, 0xb2540a24, 0, &fx);
    if (ok != 0)
      ((void(__thiscall*)(void*, int))VT(fx, 8))(fx, 0);
    Any* ms = ((Any*)SP::MessageServer());
    ((void(__thiscall*)(void*, unsigned, void*, int))VT(ms, 0x14))(ms, 0x3e9a625, this, 0);
    if (flag) {
      Any* gi = GameInputManager_s00d0_fcc0();
      ((void(__thiscall*)(void*, int, int))VT(gi, 0x64))(gi, 0x3e86, 1);
    }
  }
  unsigned noun = nounId;
  fieldC4 = 0;
  if (noun != 0) {
    NounManager_s00d0_fcc0()->RemoveNoun(noun);
    nounId = 0;
  }
  vA.Erase(vA.b, vA.e);
  vB.Erase(vB.b, vB.e);
  vC.Erase(vC.b, vC.e);
  vD.Erase(vD.b, vD.e);
  D0bf80();
  ((cSPUILayerManager*)::FUN_0067cad0())->SetLightingState((uint32_t)winRoot);
  SP::g_pCommunityEditor = 0;
  }
}

static inline cSPVector3 SnapPointToPlanetIfNecessary(cSPVector3 position, Any* object)
{
  cSPVector3 out;
  if (object && VCALL1(void*, unsigned, object, 0xb8, 0x436f315)) {
    out.x = position.x;
    out.y = position.y;
    out.z = position.z;
  } else {
    PlanetModel_s00d0_fcc0()->DirectionToSurfacePosition(&out, &position);
  }
  return out;
}

// @ 0x00d10720
void CE_s00d0_fcc0::HandleSwapObject()
{
  if (swapObject == 0)
    return;
  int index = curSlotIndex;
  *swapMap.FindOrAdd(swapObject) = SnapPointToPlanetIfNecessary(actionCircle->mSlots[index].mPos, swapObject);
  actionCircle->mSlots[curSlotIndex].Reserve(
      (cGameData*)(swapObject ? VCALL1(void*, unsigned, swapObject, 0xb8, 0x17f243b) : 0));
  swapObject = 0;
  curSlotIndex = -1;
}

// @ 0x00d10840
namespace SP {
int cCommunityEditor_s00d1_0840::UpdateObjectPlacement(void* pWindow, void* pMessage)
{
    cCity_s00d1_0840* pCity = mpCommunity ? (cCity_s00d1_0840*)mpCommunity->Cast(0xee9b2232) : 0;
    if (!mpManipulatedObject)
        return 0;
    if (!mpCurrentSnapLayout)
        return 0;

    Vector3_s00d1_0840 surface = PlanetModel_s00d1_0840()->ToSurface(CameraManager()->Pick(1, mCursorScreenPos));
    Vector3_s00d1_0840 position(surface);
    mpManipulatedObject->SetInvalid(true);

    bool bChanged = false;
    cSpatialObject_s00d1_0840* pNewSwap = 0;
    mCurrentSnapPointIndex = GetIndexOfClosestSnapPoint(mpCurrentSnapLayout, surface, false, &pNewSwap);

    if (mCurrentSnapPointIndex != -1)
    {
        {
            Vector3_s00d1_0840 snapTemp;
            cSnapEntry& entry = mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex];
            position = *SnapPointToPlanetIfNecessary(&snapTemp, entry.mPosition, mpManipulatedObject);
        }
        mpManipulatedObject->SetInvalid(false);
        if (mLastSnapPointIndex != mCurrentSnapPointIndex)
        {
            if (mLastSnapPointIndex != -1)
            {
                mpCurrentSnapLayout->ClearEntry(mLastSnapPointIndex);
                HandleSwapObject();
                KillSetiEffects(0x63e4b4f4, GetAudioState());
                cSnapEntry& lastEntry = mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex];
                CreateOneShotEffect(mUnsnapEffectID, lastEntry.mPosition);
            }
            IAudioSystem* pAudio = GetSystemAT();
            KillSetiEffects(0x60bad155, pAudio ? pAudio->GetState() : 0);
            CreateOneShotEffect(mSnapEffectID, position);
            HandleSwapObject();
            if (pNewSwap && pNewSwap != mpManipulatedObject)
            {
                // Lift the object that has to make room above its snap point.
                mpSwapObject = pNewSwap;
                mLastSwapPointIndex = mCurrentSnapPointIndex;
                float lift = FUN_00bcea30(SPIDFromName("CommunityEditor"), 0, SPIDFromName("DisplacementLiftFactor"), 1.2f);
                const BoundingBox& extents = mpManipulatedObject->GetLocalExtents();
                float height = extents.upper.z - extents.lower.z;
                Vector3_s00d1_0840 normal;
                Vector3_s00d1_0840 offset = Vector3_Normalize(normal, mpSwapObject->GetPosition()) * height * lift;
                Vector3_s00d1_0840 snapTemp;
                cSnapEntry& swapEntry = mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex];
                mAnimatedObjectMap[mpSwapObject] = *SnapPointToPlanetIfNecessary(&snapTemp, swapEntry.mPosition, mpSwapObject) + offset;
                mpCurrentSnapLayout->ClearEntry(mCurrentSnapPointIndex);
            }
            cSnapEntry& entry = mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex];
            entry.Occupy(GetObjectSnapInterface(mpManipulatedObject));
            bChanged = true;
        }
    }
    else
    {
        const int lastIndex = mLastSnapPointIndex;
        if (lastIndex != -1)
        {
            mpCurrentSnapLayout->ClearEntry(lastIndex);
            HandleSwapObject();
            IAudioSystem* pAudio = GetSystemAT();
            KillSetiEffects(0x63e4b4f4, pAudio ? pAudio->GetState() : 0);
            CreateOneShotEffect(mUnsnapEffectID, mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex].mPosition);
            bChanged = true;
        }
    }

    mLastSnapPointIndex = mCurrentSnapPointIndex;

    if (mpSellbackLayout)
    {
        if (mpManipulatedObject->mbIsInvalid)
        {
            cString text;
            text.Load(0xdc351566, 0x40000010, L"Sell For ");
            cSPEditorSellBackRollover* pRollover = (cSPEditorSellBackRollover*)mpSellbackLayout;
            pRollover->Show(text.c_str(), GetObjectCost(mpManipulatedObject, 1, -1), true);
            ((::cSPUICursorManager*)CursorAttachment())->SetCursorAttachment((cSPEditorSellBackRollover*)mpSellbackLayout);
        }
        else
            mpSellbackLayout->HideWin();
    }

    if (bChanged && pCity)
    {
        pCity->RefreshAfterEdit();
        if (::FUN_00cf10b0((::VObj*)mpManipulatedObject))
            FUN_00be2440(pCity, 0, 0);
    }

    mpManipulatedObject->SetPosition(position);

    Quaternion orientation;
    if (mpManipulatedObject && mpManipulatedObject->Cast(0x436f315))
    {
        // A building set faces away from the middle of its city.
        Vector3_s00d1_0840 outward;
        orientation = ((cPlanetModel_s00d1_0840*)PlanetModel())->BuildSurfaceOrientation(position, normalized_safe(outward, position - pCity->GetPosition()));
    }
    else if (mpManipulatedObject && mpManipulatedObject->Cast(0x116d858))
    {
        // A tool stands sideways to the middle of its community.
        Vector3_s00d1_0840 up = mpCommunity->GetCenter() - position;
        Vector3_s00d1_0840 toCenter;
        normalized_safe(toCenter, up);
        Vector3_s00d1_0840 side = Cross(normalized_safe(up, position), toCenter);
        orientation = ((cPlanetModel_s00d1_0840*)PlanetModel())->BuildSurfaceOrientation(position, side);
    }
    else
        orientation = ((cPlanetModel_s00d1_0840*)PlanetModel())->BuildSurfaceOrientation(position, mpManipulatedObject->GetDirection());
    mpManipulatedObject->SetOrientation(orientation);
    return 0;
}
}  // namespace SP

// @ 0x00d10f90
namespace SP {
int cCommunityEditor_s00d1_0840::EndObjectPlacement(void* pWindow, void* pMessage)
{
    // numbering: cl orders the operands of commutative operations by symbol number, and the original's layers of inline
    // helpers, which use up numbers, are not known. These locals stand in for them; they emit no code.
    struct SymbolNumbers {
        static __forceinline void Reserve1() { int number = 0; }
        static __forceinline void Reserve4() { Reserve1(); Reserve1(); Reserve1(); Reserve1(); }
        static __forceinline void Reserve16() { Reserve4(); Reserve4(); Reserve4(); Reserve4(); }
    };
    cCity_s00d1_0840* pCity = mpCommunity ? (cCity_s00d1_0840*)mpCommunity->Cast(0xee9b2232) : 0;
    cTribe_s00d1_0840* pTribe = mpCommunity ? (cTribe_s00d1_0840*)mpCommunity->Cast(0x4f396a66) : 0;
    cPlaceable* pSwapPlaceable = mpSwapObject ? (cPlaceable*)mpSwapObject->Cast(0xe9cb8ba) : 0;

    if (mpManipulatedObject)
    {
        if (mpManipulatedObject->mbIsInvalid)
        {
            // Dropped on nothing: sell the object back.
            RemoveObjectFromCommunity(mpManipulatedObject);
            int cost = GetObjectCost(mpManipulatedObject, 1, -1);
            mpWinBudget->SetFlag(0, cost);
            const BoundingBox& extents = mpManipulatedObject->GetLocalExtents();
            struct Vec {
                static __forceinline Vector3_s00d1_0840 Normal(const Vector3_s00d1_0840& v) { return v * (1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f)); }
            };
            cSPVector3 effectPos;
            effectPos = Vec::Normal(mpManipulatedObject->GetPosition()) * extents.upper.z + mpManipulatedObject->GetPosition();
            IAudioSystem* pAudio = GetSystemAT();
            KillSetiEffects(0x275cdfce, pAudio ? pAudio->GetState() : 0);
            if (mpManipulatedObject)
            {
                cSellEffect* pSellEffect = (cSellEffect*)mpManipulatedObject->Cast(0xe89adf71);
                if (pSellEffect)
                {
                    uint32_t effectID = pSellEffect->GetEffectID();
                    if (effectID)
                        CreateOneShotEffect(effectID, (const Vector3_s00d1_0840&)effectPos);
                }
            }
            if (pTribe)
                pTribe->FUN_00c947d0((float)cost, (const Vector3_s00d1_0840*)&effectPos);
            else
                CameraManager()->PlayEffect(pSwapPlaceable ? 0x64d02d1 : 0x64d03a2, mpManipulatedObject->GetPosition(),
                                            mpManipulatedObject->GetDirection(), -1, cost, 1.0f);
        }
        else
        {
            if (mpSwapObject)
            {
                cCombatant_s00d1_0840* pCombatant = (cCombatant_s00d1_0840*)mpSwapObject->Cast(0x13f94d4);
                cBuildingSet* pBuildingSet = mpSwapObject ? (cBuildingSet*)mpSwapObject->Cast(0x436f315) : 0;
                bool bBlocked = pSwapPlaceable && pSwapPlaceable->FUN_00c3f540();
                Vector3_s00d1_0840 snapTemp;
                bool bCannotSnap = (pSwapPlaceable && pSwapPlaceable->FUN_00c3f540()) || (pBuildingSet && FUN_00d096e0(pBuildingSet));
                if (pCombatant && pCombatant->GetDamageState() == 2 && !bBlocked)
                    RemoveObjectFromCommunity(mpSwapObject);
                else if (mOriginalSnapPointIndex != -1 && !bCannotSnap)
                {
                    cSnapEntry* const pEntries = mpCurrentSnapLayout->mpEntries;
                    cSpatialObject_s00d1_0840* const pObject = mpSwapObject;
                    cSnapEntry& entry = pEntries[mOriginalSnapPointIndex];
                    entry.Occupy(GetObjectSnapInterface(pObject));
                    cSnapEntry& snapEntry = mpCurrentSnapLayout->Entry(mOriginalSnapPointIndex);
                    cSPVector3 p = *(cSPVector3*)SnapPointToPlanetIfNecessary(&snapTemp, snapEntry.mPosition, mpSwapObject);
                    mAnimatedObjectMap[mpSwapObject] = p;
                }
                else
                {
                    int snapIndex = GetIndexOfClosestSnapPoint(mpCurrentSnapLayout, mpManipulatedObject->GetPosition(), true, 0);
                    if (snapIndex != -1 && !bCannotSnap)
                    {
                        cSnapEntry& entry = mpCurrentSnapLayout->mpEntries[snapIndex];
                        entry.Occupy(::smallfns::FUN_00ae66d0(mpSwapObject));
                        cSnapEntry& snapEntry = mpCurrentSnapLayout->Entry(snapIndex);
                        cSPVector3 p = *(cSPVector3*)SnapPointToPlanetIfNecessary(&snapTemp, snapEntry.mPosition, mpSwapObject);
                        mAnimatedObjectMap[mpSwapObject] = p;
                    }
                    else
                    {
                        struct Budget { static __forceinline IWindow_s00d1_0840* Get(cCommunityEditor_s00d1_0840* p) { return p->mpWinBudget; } };
                        Budget::Get(this)->SetFlag(0, GetObjectCost(mpSwapObject, 1, -1));
                        IAudioSystem* pAudio = GetSystemAT();
                        KillSetiEffects(0x275cdfce, pAudio ? pAudio->GetState() : 0);
                        RemoveObjectFromCommunity(mpSwapObject);
                    }
                }
                mpSwapObject = 0;
                mLastSwapPointIndex = -1;
            }
            if (pCity)
            {
                pCity->RefreshAfterEdit();
                if (mpManipulatedObject)
                {
                    cPlaceable* pPlaceable = (cPlaceable*)mpManipulatedObject->Cast(0xe9cb8ba);
                    if (pPlaceable)
                    {
                        FUN_00be2440(pCity, 0, 0);
                        Quaternion q;
                        if (pCity->FUN_00bdfb00(pPlaceable, &q))
                            pPlaceable->mSpatial.SetOrientation(q);
                        if (NounManager_s00d1_0840()->GetCurrentTerrainSphere()->FUN_00c75420() >= 1 && FUN_00d08f00(mpManipulatedObject))
                        {
                            ResourceKey_s00d1_0840 key;
                            key.instanceID = 0x521f703;
                            key.typeID = 0;
                            key.groupID = 0xaa9a8ed7;
                            cTerrainSphere_s00d1_0840* pSphere = NounManager_s00d1_0840()->GetCurrentTerrainSphere();
                            if (pSphere)
                                pSphere->FUN_00c78420(&key);
                        }
                    }
                }
            }
            FUN_00d0bcf0(mpManipulatedObject);
            const Vector3_s00d1_0840& pos = mpManipulatedObject->GetPosition();
            IAudioSystem* pAudio = GetSystemAT();
            Start3dSoundByName_00571f80(0xe9c2e06e, pAudio ? pAudio->GetState() : 0, pos.x, pos.y, pos.z);
            CreateOneShotEffect(mPlunkEffectID, pos);
            if (mpManipulatedObject)
            {
                cTool* pTool = (cTool*)mpManipulatedObject->Cast(0x116d858);
                if (pTool && pTribe)
                {
                    if (!pTribe->FUN_00c8ec00(pTool->GetToolType()))
                    {
                        ResourceKey_s00d1_0840 zero;
                        zero.instanceID = 0;
                        zero.typeID = 0;
                        zero.groupID = 0;
                        uint32_t chief = pTribe->mField234;
                        ::FUN_00e398e0(0x25c8b21a, (Vector3*)(pTribe->FUN_00c8e820(0) + 0x504), (Vector3*)&zero,
                                       (Vector3*)FUN_00c9cec0(pTool->GetToolType()), chief, 0, 0);
                        pTribe->FUN_00c8ebe0(pTool->GetToolType());
                    }
                    cSetCreationMsg_s00d1_0840 msg;
                    msg.mToolType = pTool->GetToolType();
                    msg.mKey = pTribe->FUN_00c8e820(msg.mToolType) ? *(ResourceKey_s00d1_0840*)(pTribe->FUN_00c8e820(msg.mToolType) + 0x504) : *(ResourceKey_s00d1_0840*)(pTribe->FUN_00c8e820(0) + 0x504);
                    ((IMessageServer_s00d1_0840*)SP::MessageServer())->PostMessage(0x53850baf, &msg, 0);
                }
            }
        }
    }

    SetManipulatedObject(0);
    if (mpSellbackLayout)
        mpSellbackLayout->HideWin();
    mpCurrentSnapLayout = 0;
    mAttractorEffectID = 0;
    mSnapEffectID = 0;
    mUnsnapEffectID = 0;
    mPlunkEffectID = 0;
    mRipEffectID = 0;
    FUN_00d0dea0();
    if (mpSellbackRollover)
        mpSellbackRollover->Hide();
    FUN_00d0a390();
    FUN_00d0a5b0();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    SymbolNumbers::Reserve16();
    return 0;
}
}  // namespace SP

// @ 0x00d11730
int cCommunityEditor_s00d1_1730::EndVehiclePlacement(int nArg0, int nArg1)
{
    IEditorObj* pSelection = mpSelection;
    if (pSelection)
        pSelection->GetObject(0xee9b2232);

    IEditorObj* pPlacement = mPlacementVehicle.p;
    IEditorObj* pVehicle = pPlacement ? (IEditorObj*)pPlacement->FindEditorObject(0x137e8e0) : 0;
    if (pVehicle) {
        SVec3 rayOrigin, rayDirection, cursor;
        IViewerHolder_s00d0ae50* pHolder = (IViewerHolder_s00d0ae50*)((IApp_s00d0ae50*)SP::App())->GetViewerHolder();
        ((const SP::cViewer*)pHolder->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&rayOrigin, (cSPVector3*)&rayDirection);
        ((IEffectHost*)SP::GameViewManager())->GetCursorPosition(&cursor, 1);
        cSPVector3 point = SP::ClosestPointOnLine(*(const Vector3*)&mPlanetOffset, *(const Vector3*)&rayOrigin, *(const Vector3*)&cursor);
        Quaternion orientation;
        ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(&orientation, (const Vec3*)&point, (const Vec3*)mPlacementVehicle.p->GetOrientation());

        const SVec3& offset = mPlanetOffset;
        float dx = point.x - offset.x, dy = point.y - offset.y, dz = point.z - offset.z;
        if (sqrtf(dx * dx + dy * dy + dz * dz) < 15.0f) {
            mTrail[mPlacementVehicle.p] = SVec3(mPlanetOffset);
        } else {
            int nCost = GetSelectedCost(pVehicle);
            mpWinBudget->SetFlag(0, nCost);
            ((IEffectHost*)SP::GameViewManager())->PlayEffect(0x64bf470, *mPlacementVehicle.p->GetPosition(), mPlacementVehicle.p->GetDirection(), -1, nCost, 1.0f);
            IEffectHost* pAudio = GetAudioSystem();
            KillSetiEffects(0x275cdfce, pAudio ? pAudio->s08() : 0);
            ((cVehicle_s00caa610*)pVehicle)->DisbandUnit(false);

            IEditorObj** pFound = FindValue(mPotentialVehicles.begin(), mPotentialVehicles.end(), pVehicle);
            if (pFound != mPotentialVehicles.end())
                mPotentialVehicles.erase(pFound);
        }
    }

    ResetPlacementVisual();
    SetManipulatedObject(0);
    if (mpEditorWin)
        mpEditorWin->HideWin();
    if (mpSellBackRollover)
        mpSellBackRollover->Hide();
    UpdatePlacementOverlay();
    return 0;
}

// @ 0x00d11950
__declspec(noinline) void cCommunityEditor_s00d1_1730::RefreshOrCreateBuildingLinkEffect(LinkMap* map, int a, int b, SVec3 p1, SVec3 p2, int type)
{
    const int low = LinkMin(b, a);
    const int high = LinkMax(b, a);
    MapKey2 key = { low, high };

    uint32_t effectId = 0;
    uint32_t iconId = 0;
    cSPVector3 color(AsVector(kLinkColorA));
    switch (type) {
    case 0:
        effectId = 0x5eb915b0;
        iconId = 0;
        color = AsVector(kLinkColorA);
        break;
    case 1:
        effectId = 0xba8a69d1;
        iconId = 0;
        color = AsVector(kLinkColorA);
        break;
    case 4:
        color = AsVector(kLinkColorD);
        effectId = 0xba8a69d1;
        iconId = (SP::GetCurrentGameMode() == SP::kSpaceMode) ? 0xe256dd92 : 0xb5c829c8;
        break;
    case 2:
        effectId = 0xba8a69d1;
        iconId = 0xb18452da;
        color = AsVector(kLinkColorC);
        break;
    case 3:
        effectId = 0xba8a69d1;
        iconId = 0xa62cbc30;
        color = AsVector(kLinkColorB);
        break;
    default:
        break;
    }

    LinkMapNode* node = map->Find(key);
    float f = 0.0f;
    tBuildingLinkEffect* v;
    if (node == map->End()) {
        v = &(*map)[key];
        IEffectsManager_s00d1_1950* manager = (IEffectsManager_s00d1_1950*)SP::EffectsManager();
        v->mLinkEffect = 0;
        manager->CreateVisualEffect(effectId, 0, v->mLinkEffect);
        if (v->mLinkEffect.p != 0) {
            const RibbonPoint d1 = AsPoint(*GetCommunityCenter()) - AsPoint(p1);
            const RibbonPoint d2 = AsPoint(*GetCommunityCenter()) - AsPoint(p2);
            if (SquaredLength(d1) < SquaredLength(d2)) {
                v->mPos1 = p1;
                v->mPos2 = p2;
            } else {
                v->mPos1 = p2;
                v->mPos2 = p1;
            }
            RibbonPoints points;
            const RibbonPoint& from = AsPoint(v->mPos1);
            SP::CreatedInterpolatedVectorList(from, from, points);
            v->mLinkEffect->SetVectorParams(0xd, (const Vec3c*)points.mpBegin, points.size());
            v->mLinkEffect->SetFloatParams(4, &f, 1);
            v->mLinkEffect->Start(0);
            v->mState = 0;
            v->mTimer = 0;
            v->mTicked = true;
        }
    } else {
        v = &node->value;
        v->mLinkEffect->SetFloatParams(5, &color.x, 3);
        int state = v->mState;
        v->mTicked = true;
        if (state == 1) {
            f = 1.0f;
        } else if (state == 2 || state == 3) {
            v->mState = 0;
            int n = 1;
            const float* fp = v->mLinkEffect->GetFloatParams(4, &n);
            if (n >= 1)
                f = fp[0];
        }
    }

    Ref<IVisualEffect>* icon = &v->mIconEffect;
    if (icon->p != 0) {
        if (iconId == icon->p->GetEffectID())
            return;
        (*icon)->Stop(0);
        *icon = 0;
    }
    if (iconId == 0)
        return;

    IEffectsManager_s00d1_1950* manager = (IEffectsManager_s00d1_1950*)SP::EffectsManager();
    *icon = 0;
    manager->CreateVisualEffect(iconId, 0, *icon);
    if (icon->p != 0) {
        uint32_t offsetName = id("BuildingLinkIconEffectOffsetFromPlanet");
        uint32_t groupName = id("CommunityEditor");
        float height = FUN_00bcea30(groupName, 0, offsetName, 5.0f);
        const RibbonPoint middle = Lerp(RaisedPoint(AsPoint(p1), height), RaisedPoint(AsPoint(p2), height), 0.5f);
        LinkIconTransform transform;
        transform.flags |= 4;
        ++transform.count;
        transform.pos = *(const SVec3*)&middle;
        (*icon)->SetSourceTransform(&transform);
        (*icon)->SetFloatParams(4, &f, 1);
        (*icon)->Start(0);
    }
}

// The parts of the community, its slots and its buildings the link effects use.
struct LinkNoun {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual void* Cast(uint32_t nID);                               // +0x0c
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34();
    virtual uint32_t GetNounID();                                   // +0x38
    virtual void s3c(); virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50();
    virtual void s54(); virtual void s58(); virtual void s5c(); virtual void s60(); virtual void s64(); virtual void s68();
    virtual struct LinkLayout* GetLayout();                         // +0x6c
    uint8_t mPad04[0x289 - 4];
    bool    mbPlaced;                                               // +0x289
};
struct LinkLayout {
    uint8_t mPad00[0x274];
    bool    mLinked[14][14];                                        // +0x274, slot by slot
};
struct LinkSlot {
    uint8_t mPad00[0x0c];
    Vec3c   mPosition;                                              // +0x0c
    Vec3c GetPosition() { return mPosition; }
    LinkNoun* GetOccupant() { return (LinkNoun*)((cEapdMessage_s00fc_c210*)this)->GetType(); }   // 0x00fcc210
};
struct LinkCircle {
    LinkSlot* SlotAt(const uint32_t& i) { return (LinkSlot*)((IActionCircle*)this)->SlotAt(i); }
};
struct LinkRoute { uint32_t mFrom, mTo; uint8_t mPad08[0x50 - 8]; };
struct LinkRouteVector {
    LinkRoute* mpBegin;
    LinkRoute* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    LinkRoute& operator[](uint32_t n) { return *(mpBegin + n); }
};
static __forceinline LinkNoun* AsBuilding(LinkNoun* pOccupant)
{
    return pOccupant ? (LinkNoun*)pOccupant->Cast(0xe9cb8ba) : 0;
}
static __forceinline LinkNoun* BuildingInSlot(LinkSlot* pSlot)
{
    LinkNoun* pOccupant = pSlot->GetOccupant();
    return pOccupant ? (LinkNoun*)pOccupant->Cast(0xe9cb8ba) : 0;
}
static __forceinline int GetLinkKind(LinkNoun* pFrom, LinkNoun* pTo)
{
    if (pFrom->GetNounID() == 0x1007ae63 || pFrom->GetNounID() == 0x0ff10521) {
        if (pTo->GetNounID() == 0x0ecade42)
            return 4;
        return pTo->GetNounID() == 0x01a55e4d ? 2 : 1;
    }
    if (pFrom->GetNounID() == 0x0ecade42) {
        if (pTo->GetNounID() == 0x1007ae63 || pTo->GetNounID() == 0x0ff10521)
            return 4;
        return pTo->GetNounID() == 0x01a55e4d ? 3 : 1;
    }
    if (pTo->GetNounID() == 0x1007ae63 || pTo->GetNounID() == 0x0ff10521)
        return 2;
    return pTo->GetNounID() == 0x0ecade42 ? 3 : 1;
}
typedef void (cCommunityEditor_s00d1_1730::*RefreshLinkEffect)(LinkMap*, int, int, Vec3c, Vec3c, int);

// @ 0x00d11f80
void cCommunityEditor_s00d1_1730::UpdateBuildingLinkEffects(LinkMap* map, int nMode, void* pArg)
{
    IEditorObj* const pSelection = mpSelection;
    if (!pSelection)
        return;
    LinkNoun* const pCommunity = (LinkNoun*)pSelection->GetObject(0xee9b2232);
    if (!pCommunity)
        return;
    LinkCircle* const pCircle = (LinkCircle*)FUN_00bd7f40((void*)pCommunity);

    for (LinkMapNode* pNode = map->Begin(); pNode != map->End(); pNode = RBTreeIncrement(pNode)) {
        tBuildingLinkEffect* pLink = &pNode->value;
        if (pLink)
            pLink->mTicked = false;
    }

    if (mpPalette && mpPalette->GetCurrentCategoryIndex() == 0) {
        switch (nMode) {
        case 0: {
            LinkRouteVector& routes = *(LinkRouteVector*)((City_s00bd_8230*)pCommunity)->GetRoutes();
            int nRoutes = routes.size();
            for (int i = 0; i < nRoutes; ++i) {
                LinkRoute& route = routes[i];
                Vec3c from = pCircle->SlotAt(route.mFrom)->GetPosition();
                Vec3c to = pCircle->SlotAt(route.mTo)->GetPosition();
                LinkNoun* pFrom = AsBuilding((LinkNoun*)((cEapdMessage_s00fc_c210*)((IActionCircle*)pCircle)->SlotAt(route.mFrom))->GetType());
                LinkNoun* pTo = AsBuilding((LinkNoun*)((cEapdMessage_s00fc_c210*)((IActionCircle*)pCircle)->SlotAt(route.mTo))->GetType());
                if (pFrom->mbPlaced && pTo->mbPlaced)
                    (this->*(RefreshLinkEffect)&cCommunityEditor_s00d1_1730::RefreshOrCreateBuildingLinkEffect)(
                        map, route.mFrom, route.mTo, from, to, GetLinkKind(pFrom, pTo));
            }
            break;
        }
        case 1:
            if (IEditorObj* const pVehicle = mPlacementVehicle.p) {
                LinkNoun* pBuilding = (LinkNoun*)pVehicle->FindEditorObject(0xe9cb8ba);
                if (pBuilding) {
                    for (uint32_t i = 0; i < 14; ++i) {
                        for (uint32_t j = 0; j < 14; ++j) {
                            if (((cNoun_s00c3_f540*)pBuilding)->IsSpecial() && i != mCurrentSlot && j != mCurrentSlot)
                                continue;
                            const LinkLayout* const pLayout = pCommunity->GetLayout();
                            if (!pLayout->mLinked[i][j])
                                continue;
                            LinkSlot* pSlotI = pCircle->SlotAt(i);
                            LinkSlot* pSlotJ = pCircle->SlotAt(j);
                            if (pSlotI && pSlotJ) {
                                LinkNoun* pFrom = BuildingInSlot(pSlotI);
                                LinkNoun* pTo = BuildingInSlot(pSlotJ);
                                Vec3c from = pSlotI->mPosition;
                                Vec3c to = pSlotJ->mPosition;
                                if ((pFrom && pFrom->mbPlaced) || (pTo && pTo->mbPlaced)) {
                                    if ((pFrom && !pTo) || (!pFrom && pTo)) {
                                        if (pFrom == pBuilding || pTo == pBuilding)
                                            continue;
                                    }
                                    (this->*(RefreshLinkEffect)&cCommunityEditor_s00d1_1730::RefreshOrCreateBuildingLinkEffect)(
                                        map, i, j, from, to, 0);
                                }
                            }
                        }
                    }
                }
            }
            break;
        }
    }

    LinkMapNode* pNode = map->Begin();
    while (pNode != map->End()) {
        tBuildingLinkEffect* pLink = &pNode->value;
        UpdateBuildingLinkEffect((unsigned int)pArg, pLink);
        if (pLink) {
            if (!pLink->mTicked && pLink->mState != 2 && pLink->mState != 3)
                pLink->mState = 2;
            if (pLink->mState == 3) {
                if (pLink->mLinkEffect.p)
                    pLink->mLinkEffect->Stop(0);
                if (pLink->mIconEffect.p)
                    pLink->mIconEffect->Stop(0);
                pNode = map->Erase(pNode);
                continue;
            }
        }
        pNode = RBTreeIncrement(pNode);
    }
}

struct Budget_s004582b0 { void Update(unsigned int dt); };      // SPBake/SPEditorBudget.cpp, 0x004582b0
struct Message_s00d124e0 { int m[14]; };                        // the transform message built by XformMsg
struct S19_00d124e0;
struct S15_00d124e0;
struct S16_00d124e0;
struct S17_00d124e0;
struct S18_00d124e0;
struct S1_00d124e0;
struct S5_00d124e0;
struct S6_00d124e0;
struct il2c_so3_s00d124e0 { int m0; int m1; int m2; };
struct il2c_vc1_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_gm9_s00d124e0 { void m(unsigned int); };
typedef void (il2c_gm9_s00d124e0::*il2c_gp9_s00d124e0)(unsigned int);
struct il2c_vc11_s00d124e0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc13_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc16_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int);
};
struct il2c_gm17_s00d124e0 { void m(unsigned int); };
typedef void (il2c_gm17_s00d124e0::*il2c_gp17_s00d124e0)(unsigned int);
struct il2c_gm20_s00d124e0 { void m(unsigned int); };
typedef void (il2c_gm20_s00d124e0::*il2c_gp20_s00d124e0)(unsigned int);
struct il2c_bi_fff_s00d124e0 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s00d124e0(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } __forceinline il2c_bi_fff_s00d124e0(const il2c_bi_fff_s00d124e0& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; } };
struct il2c_vc22_s00d124e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};

struct il2c_m1_00d124e0 {
    __forceinline void f() {
        int t1013;
        t1013 = (int)(*(int*)((char*)this));
        if (t1013 != (int)0) {
            ((il2c_vc1_s00d124e0*)(t1013))->s3((int)((int)1329162854));
        }
    }
};
struct il2c_m2_00d124e0 {
    __forceinline void f() {
        int t1137;
        t1137 = (int)(*(int*)((char*)this));
        if (t1137 != (int)0) {
            *(int*)((char*)this) = (int)((int)0);
            ((il2c_vc11_s00d124e0*)(t1137))->s1();
        }
    }
};

struct S1_00d124e0 {
};
struct S2_00d124e0 {
    char pad_0[64];
    int f_40;
    char pad_44[36];
    S16_00d124e0* f_68;
    S6_00d124e0* f_6c;
    char pad_70[4];
    int f_74;
    char pad_78[40];
    int f_a0;
    char pad_a4[16];
    S5_00d124e0* f_b4;
    char pad_b8[8];
    S17_00d124e0* f_c0;
    char pad_c4[324];
    unsigned char f_208;
    char pad_209[107];
    unsigned char f_274;
    char pad_275[3];
    int f_278;
    char pad_27c[20];
    int f_290;
    int f_294;
    char pad_298[36];
    unsigned char f_2bc;
    char pad_2bd[3];
    int f_2c0;
};
struct S3_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00d124e0 {
};
struct S5_00d124e0 {
};
struct S6_00d124e0 {
};
struct S7_00d124e0 {
    char pad_0[110];
    unsigned char f_6e;
};
struct S8_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct S9_00d124e0 {
    S18_00d124e0* f_0;
};
struct S10_00d124e0 {
    virtual void v0();
    virtual void v1();
};
struct S11_00d124e0 {
    S15_00d124e0* f_0;
};
struct S15_00d124e0 {
    char pad_0[24];
    int f_18;
};
struct S16_00d124e0 {
    virtual void v0();
    virtual int v1(int);
};
struct S17_00d124e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S18_00d124e0 {
    S19_00d124e0* f_0;
};
struct S19_00d124e0 {
    char pad_0[8];
    int f_8;
};
// @ 0x00d124e0
void Class12::FUN_00d124e0(void* pArg)
{
    int arg1 = (int)pArg;
    S2_00d124e0* self = (S2_00d124e0*)this;
    S4_00d124e0* obj1;
    int n1;
    int t1131;
    int t58;
    int t124;
    int n2;
    int t121;
    int t1246;
    int r1;
    if (self->f_40 != 0) {
        int buf1[4];
        S3_00d124e0* obj2 = (S3_00d124e0*)*(volatile int*)&self->f_40;
        if (obj2 != 0) {
            obj1 = (S4_00d124e0*)obj2->v3(-291823054);
        } else {
            obj1 = 0;
        }
        ((il2c_m1_00d124e0*)&self->f_40)->f();
        if (obj1 != 0) {
            ((cCommunityEditor_s00d1_1730*)self)->UpdateBuildingLinkEffects((LinkMap*)((int)self + 524), 0, (void*)arg1);
            ((cCommunityEditor_s00d1_1730*)self)->UpdateBuildingLinkEffects((LinkMap*)((int)self + 552), 1, (void*)arg1);
        }
        S5_00d124e0* obj3 = self->f_b4;
        if (obj3 != 0) {
            ((SP::XPaletteUI*)obj3)->UpdateCategories(arg1);
        }
        if (self->f_74 != self->f_68->v1(0)) {
            ((SP::cSPEditorEconomy*)self->f_68)->SendChangedMessage();
            self->f_74 = self->f_68->v1(0);
        }
        S6_00d124e0* obj4 = self->f_6c;
        if (obj4 != 0) {
            ((Budget_s004582b0*)obj4)->Update(arg1);
        }
        ((void (__thiscall*)(void*, unsigned int))&SP::FUN_00d0c5b0)(self, arg1);
        if (obj1 != 0) {
            int n3 = self->f_a0;
            if (n3 != 0) {
                ((SP::cCity*)obj1)->UpdateCursorAttachment((cSPUIRolloverCivCityHall*)n3);
            }
        }
        S7_00d124e0* obj5 = (S7_00d124e0*)self->f_c0;
        if (obj5 != 0) {
            int buf2[9];
            Message_s00d124e0 n4;
            S8_00d124e0* obj6 = (S8_00d124e0*)self->f_278;
            unsigned char n5 = obj5->f_6e;
            S9_00d124e0* obj7 = (S9_00d124e0*)&self->f_278;
            if (obj6 == 0) {
                self->f_274 = n5;
                if (n5 != 0) {
                    n1 = self->f_294;
                } else {
                    n1 = self->f_290;
                }
                il2c_vc5_s00d124e0* obj8 = (il2c_vc5_s00d124e0*)SP::EffectsManager();
                S10_00d124e0* obj9 = (S10_00d124e0*)obj7->f_0;
                il2c_vc5_s00d124e0* obj10 = obj8;
                if (obj9 != 0) {
                    obj7->f_0 = 0;
                    obj9->v1();
                }
                obj10->s11(n1, 0, (int)obj7);
                if (obj7->f_0 != 0) {
                    ((XformMsg*)&n4)->XformMsg::XformMsg();
                    memcpy((void*)&n4.m[5], (void*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&buf2, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1, (const Vec3*)self->f_c0->v11())), (unsigned int)36);
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                    int n6 = 1;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n6;
                    *(il2c_so3_s00d124e0*)((char*)&n4.m + 4) = *(il2c_so3_s00d124e0*)self->f_c0->v11();
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 4;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n6;
                    ((il2c_vc8_s00d124e0*)obj7->f_0)->s6((int)&n4.m);
                    t1131 = obj7->f_0->f_0->f_8;
                    t58 = 0;
                    t124 = (int)obj7->f_0;
                    (((il2c_gm9_s00d124e0*)(t124))->*(*(il2c_gp9_s00d124e0*)&(t1131)))((unsigned int)(t58));
                }
            } else if (self->f_274 != n5) {
                self->f_274 = n5;
                obj6->v3(1);
                ((il2c_m2_00d124e0*)obj7)->f();
                if (self->f_274 != 0) {
                    n2 = self->f_294;
                } else {
                    n2 = self->f_290;
                }
                il2c_vc13_s00d124e0* obj11 = (il2c_vc13_s00d124e0*)SP::EffectsManager();
                S10_00d124e0* obj12 = (S10_00d124e0*)obj7->f_0;
                il2c_vc13_s00d124e0* obj13 = obj11;
                if (obj12 != 0) {
                    obj7->f_0 = 0;
                    obj12->v1();
                }
                obj13->s11(n2, 0, (int)obj7);
                if (obj7->f_0 != 0) {
                    ((XformMsg*)&n4)->XformMsg::XformMsg();
                    memcpy((void*)&n4.m[5], (void*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&buf2, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1, (const Vec3*)self->f_c0->v11())), (unsigned int)36);
                    *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                    *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + 1;
                    ((DirtyState*)&n4)->SetKey(*(const DirtyStateKey*)self->f_c0->v11());
                    ((il2c_vc16_s00d124e0*)obj7->f_0)->s6((int)&n4.m);
                    t1131 = obj7->f_0->f_0->f_8;
                    t58 = 0;
                    t121 = (int)obj7->f_0;
                    (((il2c_gm17_s00d124e0*)(t121))->*(*(il2c_gp17_s00d124e0*)&(t1131)))((unsigned int)(t58));
                }
            } else {
                ((XformMsg*)&n4)->XformMsg::XformMsg();
                memcpy((void*)&n4.m[5], (void*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&buf2, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1, (const Vec3*)self->f_c0->v11())), (unsigned int)36);
                *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 2;
                int n7 = 1;
                *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n7;
                S1_00d124e0* obj14 = (S1_00d124e0*)self->f_c0->v11();
                S11_00d124e0* obj15 = (S11_00d124e0*)obj7->f_0;
                *(il2c_so3_s00d124e0*)((char*)&n4.m + 4) = *(il2c_so3_s00d124e0*)obj14;
                *(unsigned short*)&n4.m[0] = (unsigned short)*&n4.m[0] | 4;
                *(unsigned short*)((char*)&n4.m + 2) = *(unsigned short*)((char*)&n4.m + 2) + (unsigned short)n7;
                t1131 = obj15->f_0->f_18;
                t58 = (int)&n4.m;
                t1246 = (int)obj15;
                (((il2c_gm20_s00d124e0*)(t1246))->*(*(il2c_gp20_s00d124e0*)&(t1131)))((unsigned int)(t58));
            }
        }
        if (self->f_2bc != 0) {
            ((cCommunityEditor_s00d0_91c0*)self)->CameraTrackMouse((cSpatialObject*)self->f_2c0);
            self->f_2c0 = 0;
        }
        if (self->f_208 == 0) {
            if ((int)SP::ActiveGameCamera() != 0) {
                (((cCommunityEditor_s00d0_b090*)self)->*reinterpret_cast<void (cCommunityEditor_s00d0_b090::*)(int, il2c_bi_fff_s00d124e0)>(&cCommunityEditor_s00d0_b090::BoundPositionInsideCommunity))((int)&buf1, *(il2c_bi_fff_s00d124e0*)((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->FUN_00b10260());
                if ((int)SP::ActiveGameCamera() != 0) {
                    ((cTerrainCameraController_b137d0*)SP::ActiveGameCamera())->FUN_00b13bb0((Quat_b137d0*)&buf1, 0);
                }
            }
        }
        S3_00d124e0* obj16 = (S3_00d124e0*)((il2c_vc22_s00d124e0*)SP::GameViewManager())->s13();
        if (obj16 != 0) {
            r1 = obj16->v3(25109563);
        } else {
            r1 = 0;
        }
        FUN_00d08ad0((void*)r1);
    }
}

// The object a command parameter points to, null when the parameter is not set.
static inline void* GetPointer(const EA::Variant* pVariant)
{
    if (pVariant->mFlags & 0x30)
        return pVariant->mPointer.mpData;
    if (pVariant->mTypeId == 0)
        return 0;
    return (void*)pVariant;
}
typedef int (SP::cCommunityEditor_s00d1_0840::*EndPlacementFn_00d12910)(void*, void*);
extern "C" float g_15823a0;  // pi
// @ 0x00d12910
bool Class12::HandleCommand(unsigned int commandID, SP::cMessageCommandDispatcherMessage* pMessage)
{
    void* const pCommunity = mp40;
    const bool bActive = pCommunity != 0 && mB208 == 0;
    SP::cICommandParameterSet* const pInput = pMessage->GetInputParameters();
    CommandSource_00d12910* const pWindow = (CommandSource_00d12910*)GetPointer(pInput->GetParameter(0));
    void* const pObject = pWindow ? pWindow->AsInterface(0x17f243b) : 0;
    if (pWindow)
        pWindow->AsInterface(0x1186577);
    const int state = pInput->GetParameter(1)->mInt32;
    int result = 0;
    if (!bActive) {
        result = 2;
        SP::cICommandParameterSet* const pOutput = pMessage->GetOutputParameters();
        EA::Variant status;
        status = result;
        pOutput->SetParameter(0, status);
        return false;
    }
    switch (commandID) {
    case 0x62ec2a6:
        result = ((Obj8A70*)this)->Do((u32)pObject, state);
        break;
    case 0x609ea30:
        result = ((SP::cCommunityEditor_s00d1_30d0*)this)->PlaceVehicle((SP::cVehicle_s00d1_30d0*)pObject);
        break;
    case 0x332a303a:
        mB2bc = state == 1;
        mp2c0 = mB2bc ? pObject : 0;
        if (state == 2) {
            ((cCommunityEditor_s00d0_91c0*)this)->CameraTrackMouse((cSpatialObject*)pObject);
            if (SP::ActiveGameCamera())
                ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d08aa0(
                    ((cCommunityEditor_s00d0_b090*)this)->BoundPositionInsideCommunity(*(const Vec3c*)((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->FUN_00b10260()), 0);
        }
        result = 0;
        break;
    case 0x332a303b:
        ((cCommunityEditor_s00d0_b090*)this)->SetDefaultCamera(false);
        break;
    case 0x71d4dfc3:
        result = ((CE_s00d0_fcc0*)this)->StartObjectPlacement(pObject ? (Any*)((CommandSource_00d12910*)pObject)->AsInterface(0x1186577) : 0);
        break;
    case 0x71d4dfca: {
        HelpWFun(&mF2c8, &mF2cc);
        cTerrainCameraController_s00b1_0200* const pCamera = (cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera();
        if (pCamera && !*(const bool*)&((MgrC*)pCamera)->mB390)
            pCamera->FUN_00b10c40(true);
        result = 0;
        break;
    }
    case 0x71d4dfcc: {
        float x, y;
        HelpWFun(&x, &y);
        const float deltaX = (x - mF2c8) * 0.00125f;
        const float deltaY = (y - mF2cc) * 0.00125f;
        if (SP::ActiveGameCamera()) {
            float heading, pitch, distance;
            ((InputHost*)SP::ActiveGameCamera())->GetAnglesA(&heading, &pitch, &distance);
            heading = mF2d0 - deltaX * g_15823a0;
            pitch = g_15823a0 * deltaY + mF2d4;
            ((cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera())->FUN_00b10340(heading, pitch, distance);
        }
        result = 0;
        break;
    }
    case 0x71d4dfcb: {
        cTerrainCameraController_s00b1_0200* const pCamera = (cTerrainCameraController_s00b1_0200*)SP::ActiveGameCamera();
        if (pCamera)
            pCamera->FUN_00b10c40(false);
        result = 0;
        break;
    }
    case 0x71d4dfc4:
        result = ((SP::cCommunityEditor_s00d1_0840*)this)->UpdateObjectPlacement(pObject, (void*)state);
        break;
    case 0x71d4dfc5:
        result = (((SP::cCommunityEditor_s00d1_0840*)this)->*reinterpret_cast<EndPlacementFn_00d12910>(&SP::cCommunityEditor_s00d1_0840::EndObjectPlacement))(pObject, (void*)state);
        break;
    case 0x71d4dfc6:
        result = (int)((cCommunityEditor_s00d0_91c0*)this)->FUN_00d09770((int)pObject, state);
        break;
    case 0x71d4dfc7:
        result = ((SP::cTribeToolView_s00d0_c010*)this)->UpdateRotationSound((int)pObject, state);
        break;
    case 0x71d4dfcd:
        result = ((cCommunityEditor_s00d0_a160*)this)->UpdateVehiclePlacement(pObject, (void*)state);
        break;
    case 0x71d4dfce:
        result = ((cCommunityEditor_s00d1_1730*)this)->EndVehiclePlacement((int)pObject, state);
        break;
    }
    SP::cICommandParameterSet* const pOutput = pMessage->GetOutputParameters();
    EA::Variant status;
    status = result;
    pOutput->SetParameter(0, status);
    return false;
}

#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
struct EditorMessage_00d12d00 {                 // EA::UTFWin::Message, as the editor's window sees it
    u32   mWords[2];
    u32   mType;                                // +0x08
    int   mCommand;                             // +0x0c
    u32   mWords10[2];
    struct EditorButton_00d12d00* mpButton;     // +0x18
};
struct EditorButton_00d12d00 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual u32 GetControlID(); };                      // +0x1c
struct EditorWindow_00d12d00 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void SetFlag(int flag, bool value); };     // +0x7c
struct EditorInput_00d12d00 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void Trigger(int command, int down); };      // +0x64
struct EditorSelection_00d12d00 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void* AsInterface(u32 id); };             // +0x0c
struct EditorPropertyRef_00d12d00 {             // EA::AutoRefCount<SP::cPropertyList>
    SP::cPropertyList* mpObject;
    EditorPropertyRef_00d12d00() : mpObject(0) {}
    ~EditorPropertyRef_00d12d00() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** operator&()
    {
        if (mpObject) {
            SP::cPropertyList* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return &mpObject;
    }
};
struct EditorPlaces_00d12d00 { void** mpBegin; void** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };

// @ 0x00d12d00
// The editor's own commands: open the guide page for the current stage, step to the next or previous city, and show
// which of the two rollover buttons the pointer is on.
u8 Class12::DoMessage(void* pWindow, const EditorMessage_00d12d00* message)
{
    if (message->mType == 0x287259f6) {
        switch (message->mCommand) {
        case 0x44efe63: {
            unsigned int page = 0;
            EditorPropertyRef_00d12d00 pages;
            SP::PropertyManager()->GetPropertyList(0x6b3f727b, &pages);
            switch ((int)SP::GetCurrentGameMode()) {
            case 0x1654c05: SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pages.mpObject, 0x2fd9f52e, &page); break;
            case 0x1654c04: SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pages.mpObject, 0x5ca318f3, &page); break;
            case 0x1654c02: SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)pages.mpObject, 0xd3a9b56, &page); break;
            }
            if (page)
                FUN_0064aba0((void*)page);
            return true;
        }
        case 0x1036a039:
            ((EditorInput_00d12d00*)SP::GameInputManager())->Trigger(0x3e80, 1);
            return true;
        case 0x74bbed3d:
        case 0x74bbed3e:
            if (EditorSelection_00d12d00* const selection = (EditorSelection_00d12d00*)mp38) {
                void* const current = selection->AsInterface(0xee9b2232);
                if (current) {
                    SP::cCivilization* const civilization = SP::NounManager()->GetPlayerCivilization();
                    if (civilization) {
                        const EditorPlaces_00d12d00& cities = *(const EditorPlaces_00d12d00*)SELF(civilization)->FUN_00bef6c0();
                        const int count = cities.size();
                        int index = 0;
                        for (int i = 0; i < count; ++i) {
                            if (cities.mpBegin[i] == current) {
                                index = i;
                                break;
                            }
                        }
                        if (message->mCommand == 0x74bbed3d) {
                            if (++index >= count)
                                index = 0;
                        } else {
                            if (--index < 0)
                                index = count - 1;
                        }
                        void* const next = cities.mpBegin[index];
                        if (next && next != current) {
                            void* const editor = (u8*)this - 8;
                            if (((cCommunityEditor_s00d0_a160*)editor)->CanShowPreview()) {
                                ((CE_s00d0_fcc0*)editor)->Deactivate(0, false);
                                ((SP::cCommunityEditor_s00d0_e170*)editor)->Activate((SP::cCommunity_s00d0_e170*)next, true);
                                if (((BaseView*)editor)->mpB4)
                                    ((SP::XPaletteUI*)((BaseView*)editor)->mpB4)->SetCurrentCategoryIndex((int)mF2ec);
                            }
                        }
                    }
                }
            }
            break;
        }
    } else if (message->mType == 10 && message->mCommand == 1) {
        bool overFirst = false;
        bool overSecond = false;
        if (message->mpButton) {
            const u32 id = message->mpButton->GetControlID();
            if (id == 0x65f6003)
                overFirst = true;
            else if (id == 0x65f6004)
                overSecond = true;
        }
        cSPUILayout* const layout = (cSPUILayout*)((u8*)this + 0x80);
        if (EditorWindow_00d12d00* const window = (EditorWindow_00d12d00*)layout->FindWindowByID(0x66758d6, true)) {
            window->SetFlag(1, overFirst);
            ((cCommunityEditor_s00d0_a160*)((u8*)this - 8))->ShowRolloverWindows(0x66758d6, 0x66f3f12);
        }
        if (EditorWindow_00d12d00* const window = (EditorWindow_00d12d00*)layout->FindWindowByID(0x66758d7, true)) {
            window->SetFlag(1, overSecond);
            ((cCommunityEditor_s00d0_a160*)((u8*)this - 8))->ShowRolloverWindows(0x66758d7, 0x66f3f13);
        }
    }
    return false;
}

// @ 0x00d12fc0
void Class12::FUN_00d12fc0()
{    if (mp28) {
        void* old = mp28;
        mp28 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)old, (EA::Messaging::IHandler*)mp2c, (const unsigned int*)mp30, (unsigned int)mp34, (int)mp38);
    }
    if (mp40)
        SELF(this)->FUN_00d100b0(0, 1);
    if (mp3c) {
        void* old = mp3c;
        mp3c = 0;
        RefRelease(old);
    }
    if (mp84) {
        VCall0(mp84, 0x24);
        if (mp84) {
            void* old = mp84;
            mp84 = 0;
            RefRelease(old);
        }
    }
    if (mpAc) {
        SELF(mpAc)->FUN_00ea13e0();
        if (mpAc) {
            void* old = mpAc;
            mpAc = 0;
            RefRelease(old);
        }
    }
    {
        void* q = mLayout.FindWindowByID(-1, true);
        if (q) {
            void* c = mp2f8 ? (u8*)mp2f8 + 4 : 0;
            VCall1(q, 0xdc, c);
            if (mp2f8) {
                void* old = mp2f8;
                mp2f8 = 0;
                RefRelease(old);
            }
        }
        mLayout.Shutdown(true);
    }
    if (mp44) {
        _ReadWriteBarrier();
        if (mp44) {
            void* old = mp44;
            mp44 = 0;
            VCall0(old, 0x08);
        }
    }}

// @ 0x00d130d0
namespace SP {
bool cCommunityEditor_s00d1_30d0::HandleMessage(uint32_t messageID, void* pMessage)
{
    if (messageID == 0x30c11c7) {
        if (pMessage) {
            tPaletteSelectMessage* pSel = (tPaletteSelectMessage*)pMessage;
            mRecentlyEditedModelType = pSel->mModelType;
            mRecentlyEditedModelKey.instanceID = pSel->mKey.instanceID;
            mRecentlyEditedModelKey.typeID = pSel->mKey.typeID;
            mRecentlyEditedModelKey.groupID = pSel->mKey.groupID;
            mPaletteInstance = (uint8_t)pSel->mPaletteInstance;
        }
        return false;
    }

    if (messageID == 0x71d4dfc3 || messageID == 0x71d4dfc4 || messageID == 0x71d4dfc5 ||
        messageID == 0x71d4dfc6 || messageID == 0x71d4dfc7 || messageID == 0x62ec2a6 ||
        messageID == 0x609ea30 || messageID == 0x71d4dfcd || messageID == 0x71d4dfce ||
        messageID == 0x332a303a || messageID == 0x71d4dfca || messageID == 0x71d4dfcc ||
        messageID == 0x71d4dfcb || messageID == 0x332a303b)
        return HandlePaletteMessage(messageID, pMessage);

    if (!mpCommunity)
        return false;
    if (mbIsShutDown)
        return false;

    cSpatialObject_s00d1_30d0* pObject = 0;
    bool bPlaced = false;
    bool bSetCursor = true;
    int vehicleModelType = -1;
    int cursorID = 0;
    cTribe_s00d1_30d0* pTribe = GetTribe(mpCommunity);
    cCity_s00d1_30d0* pCity = GetCity(mpCommunity);

    if (messageID == 0x53850bae) {
        tEditModelMessage* pEdit = (tEditModelMessage*)pMessage;
        if (!pEdit)
            return false;
        cTerrainSphere_s00d1_30d0* pSphere = NounManager_s00d1_30d0()->GetCurrentTerrainSphere();
        mRecentlyEditedModelKey.instanceID = pEdit->mKey.instanceID;
        mRecentlyEditedModelKey.typeID = pEdit->mKey.typeID;
        mRecentlyEditedModelKey.groupID = pEdit->mKey.groupID;

        eastl::intrusive_ptr_s00d1_30d0<Editor::cEditorLaunchData_s00d1_30d0> pLaunchData(
            new (kAppAllocName, 0, 0, 0, 0) Editor::cEditorLaunchData_s00d1_30d0());
        Editor::cEditorLaunchData_s00d1_30d0* pData = pLaunchData.get();
        pData->mModelKey.instanceID = pEdit->mKey.instanceID;
        pData->mModelKey.typeID = pEdit->mKey.typeID;
        pData->mModelKey.groupID = pEdit->mKey.groupID;
        pData->mConfig = pEdit->mConfig;
        if (pData->mCallerData.mpObject) {
            RefObject* pOld = pData->mCallerData.mpObject;
            pData->mCallerData.mpObject = 0;
            pOld->Release();
        }
        pData->mEditorValidationLevel[0] = Editor::kDefaultValidationLevel.mWord[0];
        pData->mEditorValidationLevel[1] = Editor::kDefaultValidationLevel.mWord[1];
        pData->mEditorValidationLevel[2] = Editor::kDefaultValidationLevel.mWord[2];
        pData->mEditorValidationLevel[3] = Editor::kDefaultValidationLevel.mWord[3];
        pData->mUseAlternateName = true;
        pData->mCanSwitchEditor = false;
        pData->mShowLoadButton = false;
        pData->mShowNewButton = false;
        pData->mShowSaveButton = false;
        pData->mConfirmOnExit = false;
        pData->mShowPublishButton = true;
        pData->mUseSphere = true;
        pData->mPlanetColors.push_back(pSphere->mColors[0]);
        pData->mPlanetColors.push_back(pSphere->mColors[1]);
        pData->mPlanetColors.push_back(pSphere->mColors[2]);
        pData->mPlanetColors.push_back(pSphere->mColors[3]);
        pData->mPlanetColors.push_back(pSphere->mColors[4]);

        if (pTribe) {
            pData->mCallerID = 0x116dd1b;
            uint32_t toolType = pEdit->mToolType;
            cTribeModeStrategy::Instance()->mEditedToolType = toolType;
            pData->mAlternateName = ((cLocaleTable*)((char*)pTribe + 0x230))->GetText(0xf);
            pData->mAllowNaming = false;
            pData->mUsePlanetColors = false;
            pData->mCallerData = (RefObject*)cTribeModeStrategy::Instance()->mTribeText;
        } else if (pCity) {
            if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                pData->mCallerID = 0x66787bc;
                pData->mAlternateName = GetPlayerEmpire_s00d1_30d0()->mNames.GetText(0x11);
                pData->mAllowNaming = true;
            } else {
                pData->mCallerID = 0x66787bb;
                pData->mAlternateName = ((cCivilization_s00d1_30d0*)((SP::cCity*)pCity)->GetCivilization())->mData.mNames.GetText(0x10);
                pData->mAllowNaming = false;
            }
            pData->mUsePlanetColors = true;
        }
        EditorManager()->LaunchEditor(pData);
        return false;
    }

    if (pCity) {
        if (messageID == 0x133b269e) {
            if (pMessage) {
                cSPPaletteItem_s00d1_30d0* pItem =
                    interface_cast_PaletteItem(&((tPaletteItemMessage*)pMessage)->mItem);
                if (pItem) {
                    mRotationAnchorFlags = 0;
                if (mRotationAnchorNoun) {
                    NounManager_s00d1_30d0()->RemoveNoun(mRotationAnchorNoun);
                    mRotationAnchorNoun = 0;
                }
                    uint32_t modelType = GetModelType(pItem);
                    mShoppingModelType = modelType;
                    SetupShoppingUI(modelType, *GetKeyForModelType(modelType), 0);
                }
            }
            return false;
        }
        if (messageID == 0x4a314e6) {
            tShopMessage* pShop = (tShopMessage*)pMessage;
            uint32_t modelType = pShop->mModelType;
            ResourceKey_s00d1_30d0 key;
            key.instanceID = 0;
            key.typeID = 0;
            key.groupID = 0;
            if (pShop->mMode == 1)
                key = *GetKeyForModelType(modelType);
            mRecentlyEditedModelType = modelType;
            uint32_t config = SP::Editor::GetConfigFromModelType(modelType);
            cTerrainSphere_s00d1_30d0* pSphere = NounManager_s00d1_30d0()->GetCurrentTerrainSphere();

            eastl::intrusive_ptr_s00d1_30d0<Editor::cEditorLaunchData_s00d1_30d0> pLaunchData(
                new (kAppAllocName, 0, 0, 0, 0) Editor::cEditorLaunchData_s00d1_30d0());
            uint32_t modeID = ((IApp_s00d1_30d0*)SP::App())->GetCurrentModeID();
            Editor::cEditorLaunchData_s00d1_30d0* pData = pLaunchData.get();
            pData->mCallingAppModeID = modeID;
            pData->mModelKey = key;
            pData->mConfig = config;
            pData->mCallerID = 0x91d4af08;
            pData->mShowLoadButton = true;
            pData->mShowNewButton = true;
            pData->mShowSaveButton = true;
            pData->mConfirmOnExit = false;
            pData->mShowPublishButton = true;
            pData->mAllowNaming = true;
            pData->mEditorValidationLevel[0] = Editor::kDefaultValidationLevel.mWord[0];
            pData->mEditorValidationLevel[1] = Editor::kDefaultValidationLevel.mWord[1];
            pData->mEditorValidationLevel[2] = Editor::kDefaultValidationLevel.mWord[2];
            pData->mEditorValidationLevel[3] = Editor::kDefaultValidationLevel.mWord[3];
            pData->mUsePlanetColors = true;
            pData->mUseSphere = true;
            pData->mPlanetColors.push_back(pSphere->mColors[0]);
            pData->mPlanetColors.push_back(pSphere->mColors[1]);
            pData->mPlanetColors.push_back(pSphere->mColors[2]);
            pData->mPlanetColors.push_back(pSphere->mColors[3]);
            pData->mPlanetColors.push_back(pSphere->mColors[4]);
            EditorManager()->LaunchEditor(pData);
            return true;
        }
    }

    if (messageID == 0x522f9cd) {
        EA::AutoRefCount_s00d1_30d0<cSwatch> pRollover(*(cSwatch**)pMessage);
        HandleSwatchRolloverOff(pRollover);
        return true;
    }
    if (messageID == 0x522f9ce) {
        EA::AutoRefCount_s00d1_30d0<cSwatch> pRollover(*(cSwatch**)pMessage);
        ((SP::cCommunityEditor_s00d0_def0*)this)->HandleSwatchRolloverOn((SP::cSwatch_s00d0_def0*)(SP::cSwatch*)pRollover);
        return true;
    }

    switch (messageID) {
    case 0x44ef2b8: {
        int category = mpPaletteUI->FindCategoryIndex();
        if (mpRotationRing && mpPaletteUI) {
            SP::GetCurrentGameMode();
            mpRotationRing->SetVisibility(category == 3);
        }
        UpdateLimitMeter(category);
        SetCameraTarget(*GetCommunityCenter(0));
        if (SP::GetCurrentGameMode() == SP::kSpaceMode)
            return false;
        if (!pCity)
            return false;
        if (category == 0) {
            NounManager_s00d1_30d0()->GetCurrentTerrainSphere()->ShowUIHint(0x566493f);
            if (sVehicleHintShown)
                return false;
            sVehicleHintShown = true;
            eastl::intrusive_ptr_s00d1_30d0<SlotMessage> pHint(new (kAppAllocName, 0, 0, 0, 0) SlotMessage(0));
            SlotMessage* pMsg = pHint.get();
            pMsg->mMessageID = 0x63c0580;
            pMsg->mSlot = -15;
            ((IMessageServer_s00d1_30d0*)SP::MessageServer())->PostMessage(pMsg->mMessageID, pMsg, 0);
        } else if (category == 1) {
            NounManager_s00d1_30d0()->GetCurrentTerrainSphere()->ShowUIHint(0x566492c);
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                return false;
            if (sBuildingHintShown)
                return false;
            sBuildingHintShown = true;
            eastl::intrusive_ptr_s00d1_30d0<SlotMessage> pHint(new (kAppAllocName, 0, 0, 0, 0) SlotMessage(0));
            SlotMessage* pMsg = pHint.get();
            pMsg->mMessageID = 0x63c0504;
            pMsg->mSlot = -15;
            ((IMessageServer_s00d1_30d0*)SP::MessageServer())->PostMessage(pMsg->mMessageID, pMsg, 0);
        }
        return false;
    }

    case 0x5132389: {
        eastl::vector_s00d1_30d0<ResourceKey_s00d1_30d0>* pKeys = *(eastl::vector_s00d1_30d0<ResourceKey_s00d1_30d0>**)pMessage;
        EA::AutoRefCount_s00d1_30d0<IResource> pResource;
        if (!pKeys)
            return false;
        int count = pKeys->size();
        if (count > 0) {
            for (int i = 0; i < count; i++) {
                ResourceKey_s00d1_30d0 key = (*pKeys)[i];
                if (((IResourceManager*)SP::ResourceManager())->GetResource(key, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
                    cEditorResource_s00d1_30d0* pEditorResource = interface_cast_EditorResource(&pResource);
                    if (pEditorResource) {
                        ((cCivilization_s00d1_30d0*)((SP::cCity*)pCity)->GetCivilization())->CreateVehicleFromModelType(
                            pEditorResource->mModelType, key);
                        UpdateSwatchForModelType(pEditorResource->mModelType, key, 0);
                    }
                }
            }
        }
        return false;
    }

    case 0x63bdfbe:
        if (((IConfigManager*)SP::ConfigManager())->GetConfigValue(0x4ea96cb))
            ShowFirstTimeHint(*(const ResourceKey_s00d1_30d0*)&kVehicleHintKey);
        return false;

    case 0x63c0504:
    case 0x63c0580:
        if (!sDecorHintShown) {
            sDecorHintShown = true;
            if (((IConfigManager*)SP::ConfigManager())->GetConfigValue(0x4ea96cb) > 0)
                ShowFirstTimeHint(*(const ResourceKey_s00d1_30d0*)&kBuildingHintKey);
        }
        return false;

    case 0xb2e18705: {
        cSPPaletteItem_s00d1_30d0* pItem =
            interface_cast_PaletteItem(&((tPaletteItemMessage*)pMessage)->mItem);
        uint32_t modelType = GetModelType(pItem);

        switch (pItem->mItemType) {
        case 0x2b885df4: // city hall decoration set
            if (!pCity)
                return false;
            if (!pCity->GetCityHall())
                return false;
            pCity->GetCityHall()->SetCityID(pItem->mInstanceID);
            ((cCityHallBuildingSet*)pCity)->Refresh();
            return false;

        case 0xfcafd26: { // tribe tool
            if (!pTribe)
                return false;
            EA::AutoRefCount_s00d1_30d0<cPropertyList_s00d1_30d0> pProps;
            uint32_t toolType = 0;
            if (((IPropertyManager*)SP::PropertyManager())->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
                                                   pProps.AsPPTypeParam()) &&
                (GetPropertyAsUint32(pProps, 0x4294750, toolType), toolType)) {
                cTribeTool_s00d1_30d0* pOldTool = pTribe->GetToolOfType(toolType);
                cTribeTool_s00d1_30d0* pTool = pTribe->CreateTool(toolType);
                if (pTool) {
                    pTool->mFlags |= 8;
                    pObject = (cSpatialObject_s00d1_30d0*)&pTool->mSpatial;
                    bPlaced = true;
                    pTool->SetTribe(pTribe);
                    pTool->Prepare();
                    SetManipulatedObject(pObject);
                    pTool->mbIsBeingPlaced = true;
                    cursorID = 0x3e84;
                    cToolSnapSet* pSnapSet = &pTribe->mToolSnapSet;
                    if (pOldTool && pSnapSet) {
                        int slot = pSnapSet->FindSlotIndex(pOldTool->mSpatial.GetSnapLocator());
                        pSnapSet->mpSlots[slot].StartEffect();
                        pTribe->RemoveTool(pOldTool);
                    }
                }
            }
            break;
        }

        case 0x142462a: { // building
            if (!pCity)
                return false;
            cBuilding_s00d1_30d0* pBuilding = (cBuilding_s00d1_30d0*)pCity->CreateBuilding();
            if (!pBuilding)
                return false;
            pObject = &pBuilding->mSpatial;
            bSetCursor = true;
            pBuilding->mbIsBeingPlaced = true;
            if (pBuilding->GetModel())
                ((cBuildingModel*)pBuilding->GetModel())->SetRadius(pObject->SetScale(kToolScale));
            SetManipulatedObject(pObject);
            cursorID = 0x3e81;
            if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                cSpaceInventory* pInventory = SpaceGame()->GetInventory(0x12);
                pInventory->SetMode(8);
                pInventory->mpData->mValue =
                    GetHomeTerrainScore(((cPlanet_s00d1_30d0*)GetActivePlanet())->mSurface.GetSurfaceData());
            }
            bPlaced = true;
            break;
        }

        case 0x4d863c8b: { // decoration
            if (!pCity)
                return false;
            cDecoration* pDecor = (cDecoration*)NounManager_s00d1_30d0()->CreateNoun(0x18c88e4);
            if (!pDecor)
                return false;
            pObject = &pDecor->mSpatial;
            pDecor->SetModelProperty(0x2ae5ba7,
                                     ((cCivilization_s00d1_30d0*)((SP::cCity*)pCity)->GetCivilization())->GetModelTypeForItem(pItem->mInstanceID));
            pDecor->mbIsBeingPlaced = true;
            pCity->AddDecoration(pDecor);
            SetManipulatedObject(pObject);
            cursorID = 0x3e83;
            SetObjectSpecificData();
            bPlaced = true;
            break;
        }

        case 0x8bfac054: { // vehicle
            if (!pCity)
                return false;
            if (modelType == (uint32_t)-1)
                return false;
            if (!((cCivilization_s00d1_30d0*)((SP::cCity*)pCity)->GetCivilization())->CanAffordVehicle(pCity->GetVehicleSpecialty())) {
                ((IMessageServer_s00d1_30d0*)SP::MessageServer())->MessageSend(0x2cb6a8f, 0, 0, 0);
                return false;
            }
            vehicleModelType = modelType;
            cVehicle_s00d1_30d0* pVehicle = CreateVehicle(modelType);
            if (!pVehicle)
                return false;
            pObject = &pVehicle->mSpatial;
            EA::AutoRefCount_s00d1_30d0<cPropertyList_s00d1_30d0> pProps;
            bool bSpawnAtPoint = false;
            uint32_t vehicleKind;
            bool bSpawn = bSpawnAtPoint;
            if (((IPropertyManager*)SP::PropertyManager())->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
                                                   pProps.AsPPTypeParam()) &&
                GetPropertyAsKeyInstance(pProps, 0x57fb25a, vehicleKind) &&
                vehicleKind == 0x5e71ab9b)
                bSpawn = true;
            SetManipulatedObject(pObject);
            if (!bSpawn) {
                cursorID = 0x3e85;
            } else {
                pObject->SetPosition(pCity->GetVehicleSpawnPoint(pVehicle->mLocomotion));
                pVehicle->SetSpeedBoost(10);
                bSetCursor = false;
            }
            UpdateVehicleList();
            {
                EA::AutoRefCount_s00d1_30d0<cVehicle_s00d1_30d0> pRef(pVehicle);
                mPlacedVehicles.push_back(pRef);
            }
            SetBeingPlaced(pVehicle, true);
            if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                pVehicle->SetJustEyeCandy(true);
                IBehaviorManager* pBehaviors = (IBehaviorManager*)BehaviorManager();
                if (pBehaviors)
                    pBehaviors->Track(&pVehicle->mBehavior);
            } else {
                CivModeStrategy()->OnVehicleCreated(pVehicle);
                uint32_t eventID = 0x703af052;
                switch (pVehicle->mLocomotion) {
                case 0:
                    switch (pVehicle->mPurpose) {
                    case 1: eventID = 0xad067a5e; break;
                    case 2: eventID = 0xe7454134; break;
                    }
                    break;
                case 1:
                    CivModeStrategy()->DoNextCivTutorial(0x6d3814ed, 0);
                    switch (pVehicle->mPurpose) {
                    case 0: eventID = 0x300602f6; break;
                    case 1: eventID = 0x10d02b2a; break;
                    case 2: eventID = 0x8b3fcdf4; break;
                    }
                    break;
                case 2:
                    CivModeStrategy()->DoNextCivTutorial(0xced8b9d4, 0);
                    switch (pVehicle->mPurpose) {
                    case 0: eventID = 0xf5195d53; break;
                    case 1: eventID = 0x1181713f; break;
                    case 2: eventID = 0x1ca7441; break;
                    }
                    break;
                }
                PlayVehicleAudio(eventID,
                                 (char*)NounManager_s00d1_30d0()->GetPlayerCivilization()->GetCitizenAudio() +
                                     0x504,
                                 pObject->GetModelWorldPosition(), Vector3_s00d1_30d0(0.0f, 0.0f, 0.0f),
                                 NounManager_s00d1_30d0()->GetPlayerCivilization()->mData.GetPoliticalID(), 0, 0);
            }
            bPlaced = true;
            break;
        }

        case 0x81c74dbc: { // creature / citizen
            if (!pCity)
                return false;
            uint32_t nounID = 0;
            EA::AutoRefCount_s00d1_30d0<cPropertyList_s00d1_30d0> pProps;
            if (((IPropertyManager*)SP::PropertyManager())->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
                                                   pProps.AsPPTypeParam()))
                GetPropertyAsKeyInstance(pProps, 0x456b66a, nounID);
            if (nounID && modelType != (uint32_t)-1) {
                cBuilding_s00d1_30d0* pNoun = (cBuilding_s00d1_30d0*)NounManager_s00d1_30d0()->CreateNoun(nounID);
                if (pNoun) {
                    bPlaced = true;
                    pObject = &pNoun->mSpatial;
                    pNoun->SetCity(pCity);
                    pNoun->mbIsBeingPlaced = true;
                    pObject->SetModelKey(((cCivilization_s00d1_30d0*)((SP::cCity*)pCity)->GetCivilization())->GetModelTypeKey(modelType));
                    pCity->AddBuilding(pNoun, 0);
                    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
                        cSpaceInventory* pInventory = SpaceGame()->GetInventory(0x11);
                        pInventory->SetMode(8);
                        pInventory->mpData->mValue =
                            GetTerrainScore(((cPlanet_s00d1_30d0*)GetActivePlanet())->mSurface.GetSurfaceData());
                        if (!((cPlanet_s00d1_30d0*)GetActivePlanet())->IsHomeworld())
                            SpaceGame()->GetPlayerTribe(0)->SetGameDataOwner(1);
                    }
                    SetBeingPlaced(pNoun, true);
                    SetManipulatedObject(pObject);
                    cursorID = 0x3e82;
                }
            }
            break;
        }

        default:
            return false;
        }

        if (!bPlaced)
            return false;

        mpWinBudget->SetFlag(0, -GetObjectCost(pObject, 0, vehicleModelType));
        PlayAudio(0x3d2f6e8e, GetAudioState_s00d1_30d0());
        if (bSetCursor)
            ((IGameInputManager*)GameInputManager())->SetCursor(cursorID, 1);
        ClearRotationAnchor();
        mAnchorState = 0;
        SetObjectSpecificData();
        mSnapIndices[0] = -1;
        mSnapIndices[1] = -1;
        mSnapIndices[2] = -1;
        mSnapIndices[3] = -1;
        if (bSetCursor) {
            EA::AutoRefCount_s00d1_30d0<cVehicle_s00d1_30d0> pVehicle(AsVehicle(mpManipulatedObject));
            if (pVehicle) {
                int locomotion = pVehicle->mLocomotion;
                Vector3_s00d1_30d0 spawn = GetCity(mpCommunity)->GetVehicleSpawnPoint(locomotion);
                pVehicle->mSpatial.SetPosition(spawn);
                PlaceVehicle(pVehicle);
                return false;
            }
            if (mpManipulatedObject) {
                Vector3_s00d1_30d0 picked = CameraManager_s00d1_30d0()->Pick(1, mCursorScreenPos);
                Vector3_s00d1_30d0 surface = PlanetModel_s00d1_30d0()->ToSurface(picked);
                mpManipulatedObject->SetPosition(surface);
                mpManipulatedObject->SetOrientation(PlanetModel_s00d1_30d0()->GetSurfaceOrientation(
                    surface, mpManipulatedObject->GetOrientation()));
                UpdateSnapping();
                UpdatePlacementEffects();
            }
        } else {
            SetManipulatedObject(0);
            if (mpSellbackRollover)
                mpSellbackRollover->Hide();
        }
        return false;
    }
    }
    return false;
}
}  // namespace SP

extern const unsigned int kLinkEffectGrowTime = 400;                    // 0x014791c4

// @ 0x00d0d880  SP::cCommunityEditor::UpdateBuildingLinkEffect: grow or shrink the ribbon of one building link
void cCommunityEditor_s00d1_1730::UpdateBuildingLinkEffect(unsigned int deltaTime, tBuildingLinkEffect* link)
{
    float t = 0.0f;
    RibbonPoints points;
    if (link && link->mLinkEffect.p) {
        const RibbonPoint& from = *(const RibbonPoint*)&link->mPos1;
        const RibbonPoint& to = *(const RibbonPoint*)&link->mPos2;
        switch (link->mState) {
        case 2:
            link->mTimer = deltaTime = LinkMax<int>((int)(link->mTimer - deltaTime), 0);
            t = deltaTime * (1.0f / 400.0f);
            t *= t;
            SP::CreatedInterpolatedVectorList(from, Lerp(from, to, t), points);
            link->mLinkEffect->SetVectorParams(0xd, (const Vec3c*)points.mpBegin, points.size());
            link->mLinkEffect->SetFloatParams(4, &t, 1);
            if (link->mIconEffect.p)
                link->mIconEffect->SetFloatParams(4, &t, 1);
            if (link->mTimer == 0)
                link->mState = 3;
            break;
        case 0:
            link->mTimer = deltaTime = LinkMin<unsigned int>(link->mTimer + deltaTime, kLinkEffectGrowTime);
            t = deltaTime * (1.0f / 400.0f);
            t *= t;
            SP::CreatedInterpolatedVectorList(from, Lerp(from, to, t), points);
            link->mLinkEffect->SetVectorParams(0xd, (const Vec3c*)points.mpBegin, points.size());
            link->mLinkEffect->SetFloatParams(4, &t, 1);
            if (link->mIconEffect.p)
                link->mIconEffect->SetFloatParams(4, &t, 1);
            if (link->mTimer == kLinkEffectGrowTime)
                link->mState = 1;
            break;
        }
    }
}
