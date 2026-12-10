// src/game/SPGonzago/SPCommunityEditor.cpp -- migrated from slice(s) s00d11730, s00d0fcc0, s00d0def0, s00d07770, s00d06710, s00d130d0, s00d124e0, s00d10840, s00d0e170, s00d0d0e0, s00d0c010, s00d0b090, s00d0a160, s00d091c0, s00d084d0, s00bf4170, s00afab70, s004215f0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommunityEditor.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlanetModel.h"
#include <math.h>
#include "SP/cCity.h"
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
#include "SP/cSPEditorBudget.h"
#include <float.h>
#include "SP/cCombatant.h"
#include "SP/cSPEditorSellBackRollover.h"
#include "SP/cTribe.h"
#include "SP/cBuilding.h"
#include "SP/cEditorResource.h"
#include "SP/cPlanet.h"
#include "SP/cRotationRing.h"
#include "SP/cTribeTool.h"
#include "SP/cVehicle.h"
#include "SP/SlotMessage.h"
#include "sse_helpers.h"
#include "SP/cRelationshipManager.h"
using SP::cGameData;
using SP::cSPPaletteUI;
using SP::cGameNounManager;
using SP::cSPEditorBudget;
#include "EA/ResourceMan/Key.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cSPEditorEconomy.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using EA::ResourceMan::Key;

// ---- items of slice s004215f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Unknown { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Query(uint32_t iid); };
// ---- items of slice s004215f0 end

// ---- items of slice s00afab70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_fFLTMax;        // 0x145c45c = FLT_MAX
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
void* GetCurrentGameMode();
extern uint8_t gGameModeSpace;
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
    void RemoveAllCities(cCity* pCity);                             // 0x00bf4e50
    void RebuildCityFromTerrainSphere();                            // 0x00bf4eb0
    void CreateVehicleFromTerrainSphere();                          // 0x00bf4fc0
};
// ---- items of slice s00bf4170 end

// ---- items of slice s00d084d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl SP_GameInputManager();                      // 0x00b3d250
extern "C" void* __cdecl GetCameraCtl();                             // 0x00b3d280
extern "C" void* __cdecl SP_App();                                   // 0x0067dd10
extern "C" void* __cdecl FUN_0067caf0();                             // 0x0067caf0
extern "C" void  __cdecl sub_64a990(void*);                          // 0x0064a990
extern "C" char  __cdecl FUN_00b673c0(void*);                        // 0x00b673c0
extern "C" char  __cdecl FUN_00b188b0(void*);                        // 0x00b188b0
extern "C" char  __cdecl FUN_00b18740(void*);                        // 0x00b18740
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
extern "C" u32   __cdecl SP_GetCurrentGameMode();                    // 0x00b5b800
extern "C" void* __cdecl GameTimeManager_s00d0_84d0();                          // 0x00b3d380
extern "C" void* __cdecl FUN_0067cac0_s00d0_84d0();                             // 0x0067cac0
extern "C" u32   __cdecl SP_GetPlayerEmpireID();                     // 0x01021090
extern "C" float __cdecl FUN_00bcde40(u32);                          // 0x00bcde40
extern "C" float __cdecl FUN_00bcde70(u32);                          // 0x00bcde70
extern "C" float __cdecl FUN_00bcdea0(u32);                          // 0x00bcdea0
extern "C" float __cdecl FUN_00bce400(u32);                          // 0x00bce400
struct CameraCtl {
    void Do(u32* v, u32 a);              // 0x00b13bb0
};
struct HudObj {
    u8  mPad00[0x18];
    u32 mn18;
    u8  mPad1C[0x0c];
    u32 mn28;
    char IsSet();                        // 0x00678ed0
};
struct HintsObj {
    char SetFlag(int a, char b);         // 0x0067c420
};
struct GameTime {
    u32 DecPauseGate(u32 id);            // 0x00b32250
};
struct CivObj {
    float GetCost(u32 a, u32 b);         // 0x00bf2170
};
struct CityObj {
    CivObj* GetCivilization();            // 0x00bd9bf0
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
    void* mp40;                          // +0x40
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
extern Vector3 g_Vector3Zero;                             // 0x0169d58c
template <class T> struct sp_vector {                     // vector<T, sp_vector_allocator>
    T* mpBegin; T* mpEnd; T* mpCapacity; const char* mAllocName;
    int size() const { return (int)(mpEnd - mpBegin); }
};
enum { kGameModeCiv = 0x1654c04, kGameModeSpace = 0x1654c05 };
struct cTerrainSphere {
    void ShowUIHint(uint32_t hintID);   // 0x00c77bf0
};
class cNounManager;
struct cSPLivingUniverse;
struct cGameNounManager;
struct cSPSimulatorSpaceGame;
struct cSPGameDataUFO;
struct cEmpire;
cNounManager*       NounManager();                        // 0x00b3d300
class cNounManager { public:
    cTerrainSphere* GetCurrentTerrainSphere();             // 0x00f67d90 (cTerrainEditor)
};
cEmpire*            GetPlayerEmpire_01021300();           // 0x01021300
cSPLivingUniverse*  GetActivePlanetOwner_01021260();      // 0x01021260
void*               App_0067dd10();                       // 0x0067dd10
cSPSimulatorSpaceGame* GetUFOSimulator_00ffbe50();        // 0x00ffbe50
void*               NounHost_00b3d240();                  // 0x00b3d240
struct cCameraCtl_s00d0_91c0 {
    void SetDir(const Vector3* pDir, int bInstant);   // 0x00b13bb0
};
cCameraCtl_s00d0_91c0* CameraCtl_00b3d280();             // 0x00b3d280
class cPlanetModel { public:
    void DirectionToSurface(Vector3* out, const Vector3* dir);        // 0x00b815a0
    void* BuildSurfaceOrientation_2(void* pOut, const void* pPoint, const void* pUp);   // 0x00b7f1f0
};
cPlanetModel*       PlanetModel_00b3d350();      // 0x00b3d350
int  FUN_00bd7f60();                                      // 0x00bd7f60
int  FUN_00bd7f40();                                      // 0x00bd7f40
int  FUN_00bd7f50();                                      // 0x00bd7f50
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
class cCityPlacementTarget_s00bf_4170 {
public:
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
    virtual void ApplyKey(const ResourceKey* pKey);       // slot 0x94
};
struct cCityEntry_s00bf_4170 {
    uint8_t pad00[0x34];
    cCityPlacementTarget_s00bf_4170 mTarget;              // +0x34
    uint8_t pad38[0xb1c - 0x38];
    int mCityKind;                                        // +0xb1c
    int mCityLevel;                                       // +0xb20
};
struct cModelTypeMap_s00bf_4170 {
    uint8_t mPad[0x1d];
    ResourceKey* Insert(const int* pKey);                 // 0x00bf3cb0 (ret 4)
};
extern "C" void __cdecl SporeFreeArray(void* p);                    // 0xf47380
struct cAgentRefList_s00bf_4170 {                         // RefVector of counted refs
    IRefCounted_s00bf_4170** mpBegin;
    IRefCounted_s00bf_4170** mpEnd;
    IRefCounted_s00bf_4170** mpCap;
    cAgentRefList_s00bf_4170() : mpBegin(0), mpEnd(0), mpCap(0) {}
    void Append(const void* pSource);                     // 0x00ba95a0 (ret 4)
    ~cAgentRefList_s00bf_4170()
    {
        for (IRefCounted_s00bf_4170** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            SporeFreeArray(mpBegin);
    }
};
void __stdcall AgentCommand(uint32_t nAction, ResourceKey key);   // 0x00be3720
class cCivilization {
public:
    uint8_t   pad00[0x34];
    INameable mNameable;                                  // +0x34
    uint8_t   pad38[0x40 - 0x38];
    int       mPoliticalID;                               // +0x40
    uint8_t   pad44[0x6c - 0x44];
    cModelTypeMap_s00bf_4170 mModelTypeMap;               // +0x6c
    uint8_t   pad89[0x9c - 0x89];
    sp_vector<IRefCounted_s00bf_4170*> mAgentSources;     // +0x9c
    uint8_t   padAc[0xb0 - 0xac];
    sp_vector<cCityEntry_s00bf_4170*> mCityEntries;       // +0xb0
    const ResourceKey* GetModelTypeKey(uint32_t modelType);                       // 0x00bf9770
    void CreateVehicleFromModelType(uint32_t modelType, const ResourceKey* key);  // 0x00bf4b10
};
struct cHallNoun { uint8_t pad[0x34]; INameable mSpatial; };   // +0x34 spatial
class cCity_s00d0_91c0 : public cCommunity {
public:
    cCivilization* GetCivilization();                     // 0x00bd9bf0
    cHallNoun*     GetCityHall();                         // 0x00bd9b40
    void* FUN_00bddda0(int a, int b, uint32_t kx, uint32_t ky, uint32_t kz, int space); // ret 0x18
    void FUN_00be2070(void* pObject, int bFlag);          // 0x00be2070
    void DestroyAgent(void* pAgent);                      // 0x00be33e0
    void RemoveSlotAgent(void* pAgent);                   // 0x00be34a0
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
    bool FUN_00c70b50();                                  // 0x00c70b50
};
class cCommunityEditor_s00d0_91c0 {
public:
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

    void   FUN_00d091c0(uint32_t modelType);                                  // 0x00d091c0
    void   SetKeyForModelType(uint32_t modelType, const ResourceKey* key);    // 0x00d09560
    const ResourceKey* GetKeyForModelType(uint32_t modelType);               // 0x00d09600
    int    FUN_00d09670();                                                    // 0x00d09670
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
    virtual const Vector3* GetCamPos(Vector3* out, int flag);      // 0x38
    virtual void           GetCamPos3C(Vector3* out, int flag);    // 0x3c
    bool PickSegment(class cSpatialObject* pObject, const Vector3* pFrom, const Vector3* pTo, Vector3* pHit);   // 0x00b35bf0
};
struct cViewer_s00d0_91c0 {
    void GetPickRay(Vector3* pOrigin, Vector3* pDirection);   // 0x007c4900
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
    virtual cViewer_s00d0_91c0* GetViewer();              // 0x1c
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
    virtual class cDisplay* GetDisplay();                 // 0x50
};
// ---- items of slice s00d091c0 end

// ---- items of slice s00d0a160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl PropertyManager();                          // 0xbd9d10-ish
extern "C" void* __cdecl MessageServer();                            // 0x67dcc0
extern "C" void* __cdecl WindowManagerObj();                         // 0x67caa0
extern "C" void* __cdecl AppObject();                                // SP::App
extern "C" void* __cdecl NounManagerObj();                           // 0xb3d300
extern "C" void* __cdecl NounManager(void* noun);                    // 0xb3d300
extern "C" void  __cdecl NounMgr_RemoveNoun(void* mgr, void* noun);  // 0xb225d0
extern "C" void* __cdecl GetPlayerEmpire();                          // 0x1021300
extern "C" void  __cdecl SporeFreeArray(void* p);                    // 0xf47380
typedef unsigned short u16;
typedef unsigned int   SIZE_T;
struct Vec3_s00d0_a160 { float x, y, z; };
struct Vec4 { float x, y, z, w; };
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
  virtual Vec4* Slot38();               // 0x38 (area/rect accessor)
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
  virtual void  Slot6c(Vec4* v);        // 0x6c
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
  void HideWin();                                       // 0x005cc690
  void ShowSellBack(const u16* pText, s32 nCost, bool bShow);   // 0x005cc750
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
  float GetCost();                       // 0x00c9e7c0
};
struct ModelType {
  u8  pad00[0x0c];
  u32 mKeyA_0c;                          // 0x0c
  u8  pad10[0x14 - 0x10];
  u32 mKeyB_14;                          // 0x14
  u8  pad18[0x24 - 0x18];
  u32 mKind_24;                          // 0x24
};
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
struct cString {
  u32 mD[4];
  void Ctor();                                 // 0x006b5060
  void Dtor();                                 // 0x006b5240
  bool Load(u32 a, u32 b, const u16* pDefault);   // 0x006b54b0
  const u16* GetText();                        // 0x006b55c0
};
struct UiLayout {
  u8 mBytes_00[0x1c];                          // 0x00 (cSPUILayout body)
  void* FindWindowByID(u32 id, s32 flag);      // 0x008105b0
};
struct BudgetObj {
  void SetText(const u16* text);               // 0x00458b50
};
struct cCommunityEditor_s00d0_a160 {
  u8  pad00[0x40];
  CommunityStub* mpCommunity_40;         // 0x40
  u8  pad44[0x6c - 0x44];
  IWindow*  mpBudget_6c;                 // 0x6c (cSPEditorBudget)
  u8  pad70[0x7c - 0x70];
  IRollover* mpSellback_7c;              // 0x7c
  u32        mLimitMode_80;              // 0x80
  IRollover* mpRollover_84;              // 0x84
  UiLayout  mEditorUI_88;                // 0x88 (cSPUILayout, 0x1c bytes here)
  IWindow*   mpVerbIconTray_a4;          // 0xa4
  u8  padA8[0xb0 - 0xa8];
  void*      mpProjector_b0;             // 0xb0
  u8  padB4[0xbc - 0xb4];
  void*      mpRotationRing_bc;          // 0xbc (created noun)
  void*      mpPreviewObject_c0;         // 0xc0
  void*      mpRingDefinition_c4;        // 0xc4
  u8  padC8[0x108 - 0xc8];
  Vec3_s00d0_a160       mPreviewPos_108;            // 0x108
  u8  pad114[0x1e4 - 0x114];
  Vec3_s00d0_a160       mWavePos_1e4;               // 0x1e4
  s32*       mpSelectedIds_1f0;          // 0x1f0 (vector begin)
  s32*       mpSelectedEnd_1f4;          // 0x1f4 (vector end)
  u8  pad1f8[0x208 - 0x1f8];
  u8         mFlag_208;                  // 0x208
  u8  pad209[0x2f8 - 0x209];
  WindowCtrl* mpWindowCtrl_2f8;          // 0x2f8
  u8  pad2fc[0x340 - 0x2fc];
  IWindow*   mpBlockerWindow_340;        // 0x340 (embedded window holder)

  u8  CanShowPreview();                  // 0x00d0a160
  void UpdateLimitMeter(s32 mode);       // 0x00d0a1e0
  void RefreshTooltip();                 // 0x00d0a390
  s32  GetSelectedCost(SelectableObj* p); // 0x00d0a3f0
  u8   FUN_00d096b0(void* pObject);       // 0x00d096b0
  u8   FUN_00d096e0(void* pObject);       // 0x00d096e0
  u8   FUN_00d09710(void* pObject);       // 0x00d09710
  s32  GetVehicleCost(u32 nType);         // 0x00d08fa0
  void ShowRolloverWindows(u32 idA, u32 idB); // 0x00d0a470
  void ShowPlacementCursor();            // 0x00d0a540
  void HidePlacementCursor();            // 0x00d0a5b0
  void Init(u32 const* pLayoutId, u32 propKey, IWindow* pBudget, u8 bFlag); // 0x00d0a760
  void RefreshBuildingCosts();           // 0x00d0aa70
  s32  GetObjectCost(IWindow* pObj, u8 bRefund, u32 typeKey); // 0x00d0abd0
  u32  UpdateVehiclePlacement();         // 0x00d0ae50
  void SetRotationRingVisibility(u8 bShow); // 0x00d0b010
};
extern "C" void* __cdecl NounMgr_CreateNoun(void* mgr, u32 id);      // 0xb20c60
extern "C" void* __cdecl SporeAlloc(u32 size, const char* pName, u32 a, u32 b, u32 c, u32 d); // 0xf473a0
struct cCountedSlot_s00d0_a160 {
  void* Construct(void* pOwner);                 // 0x00d06eb0
};
struct cRefObj_s00d0_a160 {
  void* Init(void* pOwner);                      // 0x00d1deb0
};
void* __cdecl FUN_00d07a40(cCommunityEditor_s00d0_a160* self); // 0xd07a40
struct ModelType;
struct cSPPaletteCursor_s00d0_a160 {
  virtual void v00();
  virtual void Release();                        // 0x04
  virtual void Destroy();                        // 0x08
  cSPPaletteCursor_s00d0_a160* Construct();      // 0x005c7b80 (cSPPaletteCursor::cSPPaletteCursor)
  void SetPalette(void* pPalette);               // 0x005c7bc0
  ModelType* Reset(void* a, int* b, void* c, void* d);   // 0x005c7e80
  ModelType* Next(void* a, int* b, void* c, void* d);    // 0x005c7e20
};
struct cIntVariant_s00d0_a160 {
  u32 mData[4];
  u16 mFlags;
  u16 mTypeId;
  cIntVariant_s00d0_a160() : mFlags(0), mTypeId(0) {}
  ~cIntVariant_s00d0_a160() { if (mFlags & 4) Destruct(false); }
  cIntVariant_s00d0_a160& Assign_00422eb0(const int& nValue);   // 0x00422eb0 (operator=)
  void Destruct(bool bFree);                     // 0x0093db80
};
s32   __cdecl FUN_00bda3b0(u32 nCategoryID, u32 nZero, u32 nNameID, s32 nDefault);   // 0xbda3b0
float __cdecl FUN_00bcea30(u32 nCategoryID, u32 nZero, u32 nNameID, float fDefault); // 0xbcea30
struct cToolDef_s00d0_a160 {
  u8  pad00[0x38];
  s32 mCost_38;                          // 0x38
};
cToolDef_s00d0_a160* __cdecl GetToolDef_00c9cec0(s32 nToolType);   // 0xc9cec0
struct cCombatantPart_s00d0_a160 {
  s32 GetDamageState();                  // 0x008e7f80
};
struct cBuildingCost_s00d0_a160 {
  u8  pad00[0x588];
  cCombatantPart_s00d0_a160 mCombatant_588;   // 0x588
  float GetCost();                       // 0x00bd0110
};
struct cVehicleCost_s00d0_a160 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual float GetCost();               // 0x5c
  u8  pad04[0x120 - 0x04];
  cCombatantPart_s00d0_a160 mCombatant_120;   // 0x120
};
struct cToolCost_s00d0_a160 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual s32 GetToolType();             // 0x58
  s32 FUN_00c9cfd0();                    // 0x00c9cfd0
};
float __fastcall FUN_00bf2170(void* civ, int dummy);       // 0xbf2170
void* __fastcall City_GetCivilization(void* city, int dummy, u32 a, u32 b); // 0xbd9bf0
struct cCivModeStrategy_s00d0_a160 {
  float GetTerrainEditModeHeight();      // 0x00cf7a50
};
cCivModeStrategy_s00d0_a160* __cdecl FUN_00cf74c0();   // 0xcf74c0
void  __cdecl FUN_00698e00(void* a, void* b, void* c, void* d); // 0x698e00
void* __cdecl FUN_00b3d240();             // 0xb3d240
void* __cdecl FUN_00b33e60(void* pObject);  // 0xb33e60
struct CursorTable_s00d0_a160 {
  bool SetCursorAttachment(void* pAttachment);   // 0x008017f0
};
CursorTable_s00d0_a160* __cdecl GetCursorTable_s00d0_a160();   // 0x0067cab0
struct Quat_s00d0_a160 { float x, y, z, w; };
class IPreview_s00d0_a160 {
public:
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10();
  virtual const Vec3_s00d0_a160* GetPosition();                 // 0x2c
  virtual const Vec3_s00d0_a160* GetOrientation();              // 0x30
  virtual void v13();
  virtual void SetPosition(const Vec3_s00d0_a160* pPosition);   // 0x38
  virtual void SetOrientation(const Quat_s00d0_a160* pRotation); // 0x3c
};
void* __cdecl GetPropertyAsKeyInstance(void* p, u32 id, void** out); // 0x6a12a0
void  __cdecl DeclareMenuCommands();      // 0x?
void* __cdecl SellbackDetachedRollover_ctor(void* p);  // 0x?
void  __fastcall UiLayout_Init(void* layout, int dummy, u32 a, u32 b, s32 c, u32 d); // 0x?
void  __fastcall UiLayout_SetVisibility(void* layout, int dummy, s32 v); // 0x?
void* __cdecl Window_New(u32 size, u32 a, const char* pClass, void* b); // 0x9512d0
void* __cdecl FUN_009512c0();             // 0x9512c0
static const u16 kPreviewName[] = { 'P','r','e','v','i','e','w','M','o','d','e','l', 0 };
// ---- items of slice s00d0a160 end

// ---- items of slice s00d0b090 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(_InterlockedExchange)
struct V3 { float x, y, z; };
struct Quat { float x, y, z, w; };
struct V3ByValue {                       // a V3 argument the caller copies member by member
    float x, y, z;
    V3ByValue(const ::cSPVector3& o) : x(o.x), y(o.y), z(o.z) {}
    V3ByValue(const V3ByValue& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Matrix33 { float m[9]; void Assign(const Matrix33* src); };
struct EffectTransform {
    uint16_t flags;      // +0x00
    uint16_t counter;    // +0x02
    float    x, y, z;    // +0x04
    float    w;          // +0x10
    Matrix33 m;          // +0x14
};
uint32_t __cdecl FNVHash(const char* s, uint32_t seed, int lowercase);   // 0x00932e80
static inline uint32_t id(const char* s) { return FNVHash(s, 0x811c9dc5, 1); }
uint32_t __cdecl SPIDFromName(const char* name);                        // 0x00571cf0
float GetPropertyF(uint32_t group, int, uint32_t prop, float def);       // 0x00bcea30
void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags,
                   const char* pFile, int line);                         // 0x00f473a0
struct IMessageServer_s00d0_b090 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
    virtual void PostMSG(uint32_t msgID, void* msg, int flags);          // +0x14
};
IMessageServer_s00d0_b090* MessageServer_s00d0_b090();                                        // 0x0067dcc0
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
    virtual bool GetEffect(uint32_t id, int group, void** out);          // +0x2c
};
cEffectsManager_s00d0_b090* EffectsManager_s00d0_b090();                                       // 0x0067ddd0
class cEffect { public:
    virtual void v00();
    virtual void v01();
    virtual int  Release();                              // +0x08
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
};
struct cCombatantPart_s00d0_b090 {
    int GetDamageState();                                // 0x008e7f80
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
    uint8_t pad04[0x588 - 4];
    cCombatantPart_s00d0_b090 mCombatant_588;            // +0x588
    bool FUN_00c3f540();                                 // 0x00c3f540
};
struct tDamageState_s00d0_b090 { int FUN_008e7f80(); };         // 0x008e7f80
class cCombatant_s00d0_b090 {                                      // cast target 0x0e9cb8ba
public:
    uint8_t pad00[0x34];
    cSpatialObject_s00d0_b090 mSpatial;                            // +0x34
    bool FUN_00c3f540();                                           // 0x00c3f540
};
class cSnapObject_s00d0_b090 {                                     // cast target 0x0436f315
public:
    uint8_t pad00[0x34];
    cSpatialObject_s00d0_b090 mSpatial;                            // +0x34
    uint8_t pad38[0x588 - 0x38];
    tDamageState_s00d0_b090 mDamage;                               // +0x588
};
class cCityLayout_s00d0_b090 {                                     // the city's snap-layout owner
public:
    void* FUN_00bd7f40();                                          // 0x00bd7f40
    bool  FUN_00bda000(int arg);                                   // 0x00bda000
};
class cSnapTarget_s00d0_b090 {                                     // object a snap point belongs to
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t typeID);                           // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual uint32_t GetKind();                                    // +0x38
};
struct cSnapElement {                                              // 0x18 bytes
    uint8_t mbUsed;                                                // +0x00
    uint8_t pad01[3];
    uint32_t mpObjectField;                                        // +0x04
    uint32_t pad08;
    V3       mPosition;                                            // +0x0c
    cSnapTarget_s00d0_b090* GetObject();                           // 0x00fcc210
};
struct cSnapLayout_s00d0_b090 {
    uint8_t pad00[0x50];
    cSnapElement* mpBegin;                                         // +0x50
    cSnapElement* mpEnd;                                           // +0x54
};
extern "C" float __cdecl DistancePointSegment(const V3* pA, const V3* pB, const V3* pPoint);   // 0x00698b30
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

    const V3* GetCommunityCenter();                // 0x00d09960
    void SetManipulatedObject(cSpatialObject_s00d0_b090* o);  // 0x00d09f60
    void FUN_00d0b010(bool b);                     // 0x00d0b010
    float GetMaxCameraAnchorDistanceFromCommunityCenter();  // 0x00d0b090 (cCommunityEditor::GetMaxCameraAnchorDistanceFromCommunityCenter)
    float GetDefaultCameraDistance();  // 0x00d0b220 (cCommunityEditor::GetDefaultCameraDistance)
    void  SetDefaultCamera(bool b);  // 0x00d0b3b0 (cCommunityEditor::SetDefaultCamera)
    bool  IsPositionInsideCommunityBounds(V3 pos);  // 0x00d0b4d0 (cCommunityEditor::IsPositionInsideCommunityBounds)
    void  BoundPositionInsideCommunity(V3* out, float x, float y, float z);  // 0x00d0b540 (cCommunityEditor::BoundPositionInsideCommunity)
    void  BoundPositionInsideCommunity(Vector3* out, V3ByValue pos);        // 0x00d0b540 (same function, vector passed by value)
    int   GetIndexOfClosestSnapPoint(cSnapLayout_s00d0_b090* pLayout, V3 position, bool bIgnoreUsed, void** ppSwapObject);  // 0x00d0b710 (cCommunityEditor::GetIndexOfClosestSnapPoint)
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
    void FUN_00b10340(float a, float b, float c);  // 0x00b10340
    void FUN_00b10540(float a, float b, float c);  // 0x00b10540
    void GetAnglesA(float* a, float* b, float* c); // 0x00b0f210
    void GetAnglesB(float* a, float* b, float* c); // 0x00b0f240
    V3* GetTargetOrientation(V3* out);             // 0x00b137d0 (returns out)
    float* GetTargetPosition();                    // 0x00b10200
    void FUN_00b13bb0(const V3* target, bool snap); // 0x00b13bb0
    float FUN_00c37540();                           // 0x00c37540
    void FUN_00b104c0(float distance);              // 0x00b104c0
};
cCameraCtl* GetCameraCtl_s00d0_b090();                        // 0x00b3d280
class cPlanetModel_s00d0_b090 {
public:
    float DistanceBetweenPoints(const V3* a, const V3* b);   // 0x00b81470
    const Quat* BuildSurfaceOrientation(Quat* pOut, const V3* pPos);      // 0x00b7f190 (ret 8)
};
cPlanetModel_s00d0_b090* PlanetModel();                        // 0x00b3d350
const Matrix33* Matrix3FromQuaternion(Matrix33* out, const Quat* q);       // 0x0059c190
class cGameNounManager_s00d0_b090 { public: void RemoveNoun(void* noun); };           // 0x00b225d0
cGameNounManager_s00d0_b090* NounManager_s00d0_b090();                                           // 0x00b3d300
void* FUN_00fcc210(void* elem);            // 0x00fcc210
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
void* operator_new(size_t nSize, const char* pName, int a, int b, const void* pFile, int nLine);
inline void* operator new(size_t, void* pWhere) { return pWhere; }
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
const char kEastlAllocatorHeader[] = "EASTL/allocator.h";
}
namespace SP {
void __cdecl eastl_RBTreeInsert(tTreeNode* pNode, tTreeNode* pParent, tTreeNode* pHeader, int side);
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
    virtual void Release();                              // +0x04
    virtual void o08();
    virtual void* QueryInterface(uint32_t interfaceId);  // +0x0c
};
}
namespace SP {
class cCity_s00d0_c010 {
public:
    void* GetCivilization();                             // 0x00bd9bf0
};
}
namespace SP {
struct cTerrainEditor {
    uint8_t pad0000[0x1150];                             // +0x0000
    tVec3   mTerrainSphere;                              // +0x1150
};
}
namespace SP {
struct cNounManager_s00d0_c010 {
    cTerrainEditor* GetCurrentTerrainSphere();           // 0x00f67d90
};
cNounManager_s00d0_c010* __cdecl NounManager_s00d0_c010();   // 0x00b3d300
}
// eastl map node header (the key and value follow at +0x10)
struct RBNode {
    RBNode*  mpRight;                                   // +0x00
    RBNode*  mpLeft;                                    // +0x04
    RBNode*  mpParent;                                  // +0x08
    uint32_t mColor;                                    // +0x0c
};
RBNode* RBTreeIncrement(RBNode* p);                     // 0x00921580
// Object with the two virtual slots the placement list uses: +0x38 moves it, +0xb8 looks up a component.
namespace SP { class cVehicle_s00d1_30d0; }
class ITreeObj_s00d0_c760 {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual const SP::tVec3* GetPosition();   // +0x2c
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const SP::tVec3* pPos);     // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
    virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual SP::cVehicle_s00d1_30d0* GetComponent(uint32_t id);  // +0xb8
};
// placement list node: object pointer and its position at +0x10
struct tObjNode : RBNode {
    ITreeObj_s00d0_c760* mpObject;                      // +0x10
    SP::tVec3            mPosition;                     // +0x14
};
// Reference-counted objects released through different vtable slots.
class IRel04_s00d0_cca0 { public: virtual void v00(); virtual void Release(); };                       // +0x04
class IRel08_s00d0_cca0 { public: virtual void v00(); virtual void v04(); virtual void Release(); };    // +0x08
class IRel0C_s00d0_cca0 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void Release(); };  // +0x0c
class IRel0CArg_s00d0_cca0 { public: virtual void v00(); virtual void v04(); virtual void v08(); virtual void Release(int flags); };
class cCounted_s00d0_cca0 {
public:
    virtual void Dtor(int flags);                       // +0x00
    volatile int mnRefCount;                            // +0x04
};
struct tHandlerPair { IRel0CArg_s00d0_cca0* mpFirst; IRel0CArg_s00d0_cca0* mpSecond; };   // value at node +0x18
struct tPairNode : RBNode { uint32_t mKeyA; uint32_t mKeyB; tHandlerPair mValue; };
struct tSingle { IRel0CArg_s00d0_cca0* mp; };
struct tSingleNode : RBNode { uint32_t mKey; tSingle mValue; };  // value at node +0x14
struct tPairMap {                                       // eastl::map, 0x1c bytes
    uint32_t pad00;                                     // +0x00
    RBNode*  mpRight;                                   // +0x04
    RBNode*  mpLeft;                                    // +0x08
    RBNode*  mpParent;                                  // +0x0c
    uint8_t  mColor;                                    // +0x10
    uint32_t mSize;                                     // +0x14
    const char* mpAllocName;                            // +0x18
    void Destroy() { ((SP::cListOwner*)this)->FUN_00d0c8e0((SP::tListChild*)mpParent); }
    void Clear() {
        ((SP::cListOwner*)this)->FUN_00d0c8e0((SP::tListChild*)mpParent);
        mpRight = (RBNode*)&mpRight;
        mpLeft = (RBNode*)&mpRight;
        mpParent = 0;
        mColor = 0;
        mSize = 0;
    }
};
struct tSingleMap {                                     // eastl::map with a different node type, 0x1c bytes
    uint32_t pad00;
    RBNode*  mpRight;                                   // +0x04
    RBNode*  mpLeft;                                    // +0x08
    RBNode*  mpParent;                                  // +0x0c
    uint8_t  mColor;                                    // +0x10
    uint32_t mSize;                                     // +0x14
    const char* mpAllocName;                            // +0x18
    void DoNukeSubtree(void* pNode);                    // 0x00d0c930
    void Destroy() { DoNukeSubtree(mpParent); }
    void Clear() {
        DoNukeSubtree(mpParent);
        mpRight = (RBNode*)&mpRight;
        mpLeft = (RBNode*)&mpRight;
        mpParent = 0;
        mColor = 0;
        mSize = 0;
    }
};
struct RefVector { void* mpBegin; void* mpEnd; void* mpCap; void Destroy(); };   // 0x00ae6970
struct Vec2b { uint32_t pad[0x98 / 4]; void Free(); };                          // 0x008e2b20
struct tUILayoutMember { uint32_t pad[6]; void Dtor(); };                       // 0x00811fe0
struct tVectorB { uint32_t pad[6]; void Destroy(); };                           // 0x004b5440
namespace EA { namespace Messaging {
class Server; class IHandler;
bool RemoveHandler(Server* pServer, IHandler* pHandler, const uint32_t* pIds, uint32_t nCount, int nPriority);  // 0x00571db0
} }
extern "C" char g_147961c[]; extern "C" char g_1479618[]; extern "C" char g_14795fc[]; extern "C" char g_14795ec[];
extern "C" char g_13ec458[]; extern "C" char g_13eb938[]; extern "C" char g_13eb394[];
namespace SP {
struct cCommunityEditor_s00d0_c010 {
    const void*   mpVftable[4];                          // +0x000
    uint32_t      pad010;                                // +0x010
    EA::Messaging::Server*   mpServerB;                  // +0x014
    EA::Messaging::IHandler* mpHandlerB;                 // +0x018
    const uint32_t*          mpIdsB;                     // +0x01c
    uint32_t                 mCountB;                    // +0x020
    int                      mPriorityB;                 // +0x024
    EA::Messaging::Server*   mpServerA;                  // +0x028
    EA::Messaging::IHandler* mpHandlerA;                 // +0x02c
    const uint32_t*          mpIdsA;                     // +0x030
    uint32_t                 mCountA;                    // +0x034
    int                      mPriorityA;                 // +0x038
    ISpaceObject* mpSpaceObject;                         // +0x03c
    IRel04_s00d0_cca0* mp040;                            // +0x040
    union {
        IRel08_s00d0_cca0* mp044;                        // +0x044
        int32_t            mLastSelection;               // +0x044 (set to -1 after a selection)
    };
    uint8_t       pad048[0x14];                          // +0x048 .. +0x05b
    int32_t       mModelType;                            // +0x05c
    uint8_t       pad060[8];                             // +0x060 .. +0x067
    cCounted_s00d0_cca0* mp068;                          // +0x068
    IRel0C_s00d0_cca0*   mp06c;                          // +0x06c
    uint8_t       pad070[8];                             // +0x070 .. +0x077
    IRel04_s00d0_cca0* mp078;                            // +0x078
    uint8_t       pad07c[8];                             // +0x07c .. +0x083
    IRel04_s00d0_cca0* mp084;                            // +0x084
    tUILayoutMember mLayout088;                          // +0x088
    IRel04_s00d0_cca0* mp0a0;                            // +0x0a0
    IRel04_s00d0_cca0* mp0a4;                            // +0x0a4
    uint8_t       pad0a8[4];                             // +0x0a8 .. +0x0ab
    IRel04_s00d0_cca0* mp0ac;                            // +0x0ac
    IRel08_s00d0_cca0* mp0b0;                            // +0x0b0
    IRel04_s00d0_cca0* mp0b4;                            // +0x0b4
    uint8_t       pad0b8[0x5c];                          // +0x0b8 .. +0x113
    cMapInsert    mTree;                                 // +0x114
    RefVector     mVec130;                               // +0x130
    uint8_t       pad13c[8];                             // +0x13c .. +0x143
    Vec2b         mVec144;                               // +0x144
    RefVector     mVec1dc;                               // +0x1dc
    uint8_t       pad1e8[8];                             // +0x1e8 .. +0x1ef
    RefVector     mVec1f0;                               // +0x1f0
    uint8_t       pad1fc[0x10];                          // +0x1fc .. +0x20b
    tPairMap      mMap20c;                               // +0x20c
    tPairMap      mMap228;                               // +0x228
    tSingleMap    mMap244;                               // +0x244
    tVectorB      mVec260;                               // +0x260
    IRel04_s00d0_cca0* mp278;                            // +0x278
    uint8_t       pad27c[0x7c];                          // +0x27c .. +0x2f7
    IRel04_s00d0_cca0* mp2f8;                            // +0x2f8

    bool UpdateSwatchForModelType(int modelType, const tVec3* pPos, const tVec3* pAlt);  // 0x00d0c820 (SP::cCommunityEditor::UpdateSwatchForModelType)
    void SetKeyForModelType(int modelType, const tVec3* pPos);   // 0x00d09560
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
    char   pad044[0x260 - 0x44];
    PtrVec mSpan;                          // +0x260  vector<RCObj*>
    char   pad26C[0x10];                   // +0x26c..+0x27b
    int    m27c;                           // +0x27c

    void FUN_00d0dea0();
    void StartVehicleAttractorEffects(void* param_2);  // 0x00d0ddc0
    void FnBBD0(Vector3 v, RCObj** out);               // 0x00d0bbd0, ret 0x10
};
// ---- items of slice s00d0d0e0 end

// ---- items of slice s00d0e170 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void EASTL_allocator_deallocate(void* p);      // 0x00f47380
extern const uint32_t kCommunityEditorMessageIDs[26];     // 0x01479158
extern bool g_bCommunityEditorFirstActivate;              // 0x0158236c
void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);           // 0x00f473a0 (EA allocator new)
struct ResourceKey_s00d0_e170 {                                      // EA::ResourceMan::Key
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00d0_e170() : instanceID(0), typeID(0), groupID(0) {}
    ResourceKey_s00d0_e170(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
bool Vector3Equal(const Vector3* a, const Vector3* b);    // 0x004232c0 (cdecl)
template <class T> struct sp_vector_s00d0_e170 {                     // vector<T, sp_vector_allocator>
    T* mpBegin; T* mpEnd; T* mpCapacity; const char* mAllocName;
    sp_vector_s00d0_e170() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~sp_vector_s00d0_e170() {                                        // sp_vector_allocator::deallocate
        if (mpBegin && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            EASTL_allocator_deallocate(mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);      // 0x004558a0 (uint32 instance)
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
    void Destroy() { DoNukeSubtree(mAnchor.mpNodeParent); }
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
    IWindow_s00d0_e170* FindWindowByID(uint32_t controlID, bool recursive); // 0x008105b0
};
struct CursorAttachmentLayout { void SetWindow(IWindow_s00d0_e170* w); };   // 0x008017f0
CursorAttachmentLayout* FUN_0067cab0();
class cUIHints { public: uint32_t pad[0x12]; int mState; void UpdateHints(int a, bool b); }; // 0x0067c350
cUIHints* FUN_0067cac0();
struct cSwatchManager {
    IWindow_s00d0_e170* FUN_0080dc90();
    void     FUN_0080dc50(uint32_t swatchID);
};
cSwatchManager* FUN_0067cad0();
struct cUnknownCF74 { void FUN_00cf7a30(); };
cUnknownCF74* FUN_00cf74c0_s00d0_e170();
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
    IWindow_s00d0_e170* GetRootWindow();                             // 0x00828100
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
IMessageServer* MessageServer_s00d0_e170();                          // 0x0067dcc0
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
struct cMsgData { virtual void Data0(); int mField8; int mFieldC; __forceinline cMsgData() : mField8(0) {} };
struct cSetCreationMsg : cMsgBase, cMsgData {
    ResourceKey_s00d0_e170 mKey;
    int         mToolType;
    __forceinline explicit cSetCreationMsg(int toolType) : mToolType(toolType) {}
    virtual void Base0();
};
enum { kMsgSetCreation = 0x53850baf };
struct cBehaviorMessage {
    virtual void Dtor();
    virtual void AddRef();
    virtual void Release();
    volatile long mnRefCount;
    int      mField8;
    uint32_t pad0c[9];
    uint32_t mMessageID;
    uint32_t pad34;
    cBehaviorMessage() : mMessageID(0) { _InterlockedExchange(&mnRefCount, 0); }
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
class cDirectPropertyList_s00d0_e170 { public: void SetBoolProperty(uint32_t id, bool value); };  // 0x006a17e0
}
namespace SP {
extern cDirectPropertyList_s00d0_e170* g_pDirectProps;               // 0x015fd918
}
namespace SP {
class cGameTimeManager { public: void IncPauseGate(uint32_t gate); };                 // 0x00b32220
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
    void SetZoomProgram(uint32_t id);                     // 0x00b11870
    void SetPreRotate(float x, float z);                  // 0x00b0f700
    void FUN_00b13bb0(const Vector3* target, bool snap);
    void FUN_00b13b50();
};
}
namespace SP {
cCommunityCamera* FUN_00b3d280();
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
cEffectsManager* EffectsManager();                        // 0x0067ddd0
}
namespace SP {
struct cGameNoun;
}
namespace SP {
class cCivilization_s00d0_e170;
}
namespace SP {
class cGameNounManager_s00d0_e170 { public:
    void RemoveNoun(cGameNoun* noun);                     // 0x00b225d0
    cCivilization_s00d0_e170* GetPlayerCivilization();               // 0x00b25fb0
    void* GetCurrentTerrainSphere();                      // 0x00f67d90
};
}
namespace SP {
cGameNounManager_s00d0_e170* NounManager_s00d0_e170();                          // 0x00b3d300
}
namespace SP {
struct INameable_s00d0_e170 {                                        // the +0x34 subobject
    virtual void v0();
    virtual const wchar_t* GetName();                     // slot 1
virtual void v2();
virtual void v3();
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
    const ResourceKey_s00d0_e170* GetUFOKey();                       // 0x00c326b0
};
}
namespace SP {
cEmpire_s00d0_e170* GetPlayerEmpire_s00d0_e170();                               // 0x01021300 (cSPLivingUniverse)
}
namespace SP {
struct cCommunityMode {                                   // community vfunc 0x6c result
    bool FUN_00bec860();                                  // colony?
    const ResourceKey_s00d0_e170* FUN_00bebe10();
    uint32_t FUN_00bebe20();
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
    cCivilization_s00d0_e170* GetCivilization();                     // 0x00bd9bf0
    void FUN_00bdc4a0(int);
    void* GetBuildings();                                 // 0x00c8e810 (vector)
    void FUN_00be5700(sp_vector_s00d0_e170<cSpatialNoun*>* out);
    void FUN_00bdde70(cSPUIPropertyLayout_s00d0_e170* stats);
    void FUN_00bd7f30();
    int  GetVehicleSpecialty();                           // 0x00bd81d0
    int  GetCreatureCount();                              // 0x00bd8120
    bool FUN_00bdb930(int specialty, int slot);
    const Vector3* FUN_00fa0e00();
    cHallNoun_s00d0_e170* GetCityHall();                             // 0x00bd9b40
};
}
namespace SP {
enum { TYPE_cCity_s00d0_e170 = 0xee9b2232, TYPE_cTribe_s00d0_e170 = 0x4f396a66 };
}
namespace SP {
class cTribe_s00d0_e170 : public cCommunity_s00d0_e170 { public:
    uint16_t FUN_00c8e9f0();
    bool     IsHerbivore();                               // 0x00c8e850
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
    void Release() { if (--mnRefCount == 0) { mnRefCount = 1; delete this; } }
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
cCollectableItems_s00d0_e170::Key FUN_00593980(uint32_t listID, uint32_t itemID);  // cdecl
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
class cString_s00d0_e170 { public:
    uint32_t data[4];
    cString_s00d0_e170();                                            // 0x006b5060
    ~cString_s00d0_e170();                                           // 0x006b5240
    void Load(uint32_t tableID, uint32_t instanceID, int);// 0x006b54b0
    const wchar_t* GetText();                             // 0x006b55c0
};
}
namespace SP {
struct cPropertyList_s00d0_e170;
}
namespace SP {
bool GetPropertyAsText(cPropertyList_s00d0_e170* props, uint32_t id, cString_s00d0_e170* out);   // 0x006a1360
}
namespace SP {
float GetPropertyF(uint32_t group, int, uint32_t prop, float def);         // 0x00bcea30
}
namespace SP {
int   GetPropertyInt(uint32_t group, int, uint32_t prop, int def);         // 0x00bda3b0
}
namespace SP {
uint32_t ColorRGBToU32(const void* rgb);                  // 0x00458a40
}
namespace SP {
const void* FUN_00b6f0c0(uint32_t colorID);
}
namespace SP {
uint32_t GetCurrentGameMode();                            // 0x00b5b800
}
namespace SP {
enum { kGameModeCiv_s00d0_e170 = 0x1654c04, kGameModeSpace_s00d0_e170 = 0x1654c05 };
}
namespace SP {
void FUN_00be2440(cCity_s00d0_e170* city, int, int);
}
namespace SP {
struct cUnkB3D3F0 { void FUN_00e19010(); };
}
namespace SP {
cUnkB3D3F0* FUN_00b3d3f0();
}
namespace SP {
struct cUnkB3D400 { void FUN_00e14c10(int); };
}
namespace SP {
cUnkB3D400* FUN_00b3d400();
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
cUnkB3D230* FUN_00b3d230();
}
namespace SP {
struct cUnk401090 { const ResourceKey_s00d0_e170* FUN_004df400(); };
}
namespace SP {
cUnk401090* FUN_00401090();
}
namespace SP {
void FUN_00e3c7c0(uint32_t eventID, const ResourceKey_s00d0_e170* key, ResourceKey_s00d0_e170* a, ResourceKey_s00d0_e170* b,
                  int politicalID, int, int);
}
namespace SP {
void FUN_00e398e0(uint32_t eventID, const ResourceKey_s00d0_e170* key, ResourceKey_s00d0_e170* a, ResourceKey_s00d0_e170* b,
                  uint32_t chief, int, int);
}
namespace SP {
void FUN_00ba58e0(cTribe_s00d0_e170* tribe, int);
}
namespace SP {
void FUN_00ba5a60(cCivilization_s00d0_e170* civ, int);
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
    uint32_t GetCameraZoomProgramID();                    // 0x00d098b0
    void SetDefaultCamera(bool b);                        // 0x00d0b3b0
    void SetManipulatedObject(void* obj);                 // 0x00d09f60
    void FUN_00d0aa70();
    void SetKeyForModelType(uint32_t modelType, ResourceKey_s00d0_e170* key);         // 0x00d09560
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
        cCollectableItems_s00d0_e170::Key k = FUN_00593980(listID, ids[i]);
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
inline Vector3_s00d1_0840 operator-(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { Vector3_s00d1_0840 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline Vector3_s00d1_0840 operator+(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { Vector3_s00d1_0840 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
inline Vector3_s00d1_0840 operator*(const Vector3_s00d1_0840& a, float f) { Vector3_s00d1_0840 r; r.x = a.x * f; r.y = a.y * f; r.z = a.z * f; return r; }
inline Vector3_s00d1_0840 Cross(const Vector3_s00d1_0840& a, const Vector3_s00d1_0840& b) { Vector3_s00d1_0840 r; r.x = a.y * b.z - a.z * b.y; r.y = a.z * b.x - a.x * b.z; r.z = a.x * b.y - a.y * b.x; return r; }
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
};
}
namespace SP {
class cSellBackRollover {
public:
    uint32_t pad[0x9e / 4];
    void HideWin();                     // 0x005cc690
    void Show(const wchar_t* text, int cost, int arg);   // 0x005cc750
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
class cString_s00d1_0840 {
public:
    uint32_t mData[9];
    cString_s00d1_0840();                                          // 0x006b5060
    ~cString_s00d1_0840();                                         // 0x006b5240
    void Load(uint32_t tableID, uint32_t instanceID, const wchar_t* pDefault);  // 0x006b54b0
    const wchar_t* GetText();                           // 0x006b55c0
};
}
namespace SP {
class cCursorAttachment {
public:
    void SetWindow(void* pWindow);                      // 0x008017f0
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
ICameraManager* CameraManager();                         // 0x00b3d240
}
namespace SP {
cPlanetModel_s00d1_0840* PlanetModel_s00d1_0840();                             // 0x00b3d350
}
namespace SP {
IAudioSystem* GetSystemAT();                             // 0x00a206f0
}
namespace SP {
uint32_t GetAudioState();                                // 0x00435e90 (GetSystemAT() ? ->GetState() : 0)
}
namespace SP {
void KillSetiEffects(uint32_t id, uint32_t state);      // 0x00435ed0 (cdecl)
}
namespace SP {
uint32_t SPIDFromName(const char* name);                 // 0x00571cf0
}
namespace SP {
float GetPropertyT_float(uint32_t listID, uint32_t groupID, uint32_t propID, float defaultValue);  // 0x00bcea30
}
namespace SP {
Vector3_s00d1_0840 normalized_safe(const Vector3_s00d1_0840& v);               // 0x00449c20
}
namespace SP {
Vector3_s00d1_0840 Vector3_Normalize(const Vector3_s00d1_0840& v);             // 0x00436ce0
}
namespace SP {
void* GetObjectSnapInterface(cSpatialObject_s00d1_0840* pObject);  // 0x00ae66d0 (Cast(0x17f243b))
}
namespace SP {
cCursorAttachment* CursorAttachment();                   // 0x0067cab0
}
namespace SP {
cBuilding_s00d1_0840* interface_cast_building(cSpatialObject_s00d1_0840* p);   // 0x00cf10b0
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
    int GetDamageState();                                        // 0x008e7f80
};
}
namespace SP {
class cPlaceable {                                               // Cast(0xe9cb8ba)
public:
    uint32_t pad04[12];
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
    void FUN_00c78420(const ResourceKey_s00d1_0840* pKey);                  // 0x00c78420
    int FUN_00c75420();                                          // 0x00c75420
};
}
namespace SP {
class cGameNounManager_s00d1_0840 {
public:
    cTerrainSphere_s00d1_0840* GetCurrentTerrainSphere();                   // 0x00f67d90
};
}
namespace SP {
cGameNounManager_s00d1_0840* NounManager_s00d1_0840();                                 // 0x00b3d300
}
namespace SP {
class IMessageServer_s00d1_0840 {
public:
    VS4(a) VS1(b0)
    virtual void PostMessage(uint32_t messageID, void* pMessage, int flags);   // +0x14
};
}
namespace SP {
IMessageServer_s00d1_0840* MessageServer_s00d1_0840();                                 // 0x0067dcc0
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
    explicit cSetCreationMsg_s00d1_0840(int toolType) : mToolType(toolType) {}
    virtual void Base0();
};
}
namespace SP {
void Start3dSoundByName(uint32_t soundID, uint32_t state, Vector3_s00d1_0840 position);   // 0x00571f80 (cdecl)
}
namespace SP {
int FUN_00c9cec0(int toolType);                                  // 0x00c9cec0 (cdecl)
}
namespace SP {
void FUN_00e398e0(uint32_t id, char* pKey, const Vector3_s00d1_0840* pPos, int a, uint32_t b, int c, int d);   // 0x00e398e0 (cdecl)
}
namespace SP {
int FUN_00d08f00(cSpatialObject_s00d1_0840* pObject);                       // 0x00d08f00 (cdecl)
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
    uint32_t pad108[(0x110 - 0x108) / 4];
    cAnimatedObjectMap mAnimatedObjectMap;  // +0x110 (the map's anchor sits at +0x114)
    uint32_t pad114[(0x27c - 0x114) / 4];
    uint32_t mAttractorEffectID;            // +0x27c
    uint32_t mSnapEffectID;                 // +0x280
    uint32_t mUnsnapEffectID;               // +0x284
    uint32_t mPlunkEffectID;                // +0x288
    uint32_t mRipEffectID;                  // +0x28c

    bool UpdateObjectPlacement(void* pWindow, void* pMessage);  // 0x00d10840 (SP::cCommunityEditor::UpdateObjectPlacement)
    bool EndObjectPlacement(void* pWindow, void* pMessage);  // 0x00d10f90 (SP::cCommunityEditor::EndObjectPlacement)

    int GetIndexOfClosestSnapPoint(cSnapLayout* pLayout, Vector3_s00d1_0840 position, int arg, cSpatialObject_s00d1_0840** ppSwapObject); // 0x00d0b710
    Vector3_s00d1_0840* SnapPointToPlanetIfNecessary(Vector3_s00d1_0840* pOut, Vector3_s00d1_0840 position, cSpatialObject_s00d1_0840* pObject); // 0x00d09f00
    void CreateOneShotEffect(uint32_t effectID, Vector3_s00d1_0840 position);   // 0x00d0ba80
    void HandleSwapObject();                                         // 0x00d10720
    int GetObjectCost(cSpatialObject_s00d1_0840* pObject, int a, int b);        // 0x00d0abd0
    void RemoveObjectFromCommunity(cSpatialObject_s00d1_0840* pObject);         // 0x00d09d30
    void SetManipulatedObject(cSpatialObject_s00d1_0840* pObject);              // 0x00d09f60
    void FUN_00d0bcf0(cSpatialObject_s00d1_0840* pObject);                      // 0x00d0bcf0
    void FUN_00d0dea0();                                             // 0x00d0dea0
    void FUN_00d0a390();                                             // 0x00d0a390
    void FUN_00d0a5b0();                                             // 0x00d0a5b0
    bool FUN_00d096e0(cBuildingSet* pSet);                           // 0x00d096e0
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
void  Free5(void* a, void* b, void* c, void* d, void* e);                    // 0x00571db0
void* GlobalManagerA();                                                      // 0x0067ddd0
void* GlobalManagerB();                                                      // 0x00b3d240
void* GlobalManagerC();                                                      // 0x00b3d280
void* GlobalManagerD();                                                      // 0x00b3d250
SP::cGameNounManager* GlobalManagerE();                                      // 0x00b3d300
u32   FUN_00b5b800();                                                        // 0x00b5b800
void* PropertyServer();                                                      // 0x0067de30
void  FUN_006a12a0(void* pSelf, u32 key, void* pArg);                        // 0x006a12a0
void  FUN_0064aba0(void* p);                                                 // 0x0064aba0
void* FUN_00804ed0(void* a, void* b);                                        // 0x00804ed0
struct CalleeSet {
    void  FUN_00d11f80(void* a, int n, void* b);      // 0x00d11f80
    void  FUN_00d0c5b0(void* a);                      // 0x00d0c5b0
    void  FUN_00d100b0(int a, int b);                 // 0x00d100b0
    void  FUN_00d099c0(void* a);                      // 0x00d099c0
    void  FUN_00d0b540(void* pOut, float x, float y, float z);   // 0x00d0b540 (ret 0x10)
    u8    FUN_00d0a160();                             // 0x00d0a160
    void  FUN_00d0e170(void* a, int b);               // 0x00d0e170
    void  FUN_00d0b3b0(void* a);                      // 0x00d0b3b0
    void  FUN_00d0fcc0(void* a);                      // 0x00d0fcc0
    void  FUN_00d10840(void* a, void* b);             // 0x00d10840
    void  FUN_00d10f90(void* a, void* b);             // 0x00d10f90
    void  FUN_00d09770(void* a, void* b);             // 0x00d09770
    void  FUN_00d0c170(void* a, void* b);             // 0x00d0c170
    void  FUN_00d0ae50(void* a, void* b);             // 0x00d0ae50
    void  FUN_00d11730(void* a, void* b);             // 0x00d11730
    void  FUN_00d0a470(void* a, void* b);             // 0x00d0a470
    void  FUN_00d08ad0();                             // 0x00d08ad0
    void  FUN_00d08a70(void* a, void* b);             // 0x00d08a70
    void  FUN_00d08aa0(int nZero, float x, float y, float z);   // 0x00d08aa0 (ret 0x10)
    void  FUN_00d0d570(void* a);                      // 0x00d0d570
    void  FUN_005ca980(void* a);                      // 0x005ca980
    void  FUN_005cb240(void* a);                      // 0x005cb240
    void  FUN_004582b0(void* a);                      // 0x004582b0
    void  FUN_00bdde70(void* a);                      // 0x00bdde70
    void  FUN_00ea13e0();                             // 0x00ea13e0
    void* FUN_00bef6c0();                             // 0x00bef6c0
    void  FUN_00b10c40(int b);                        // 0x00b10c40
    void  FUN_00b0f210(float* pA, float* pB, float* pC);   // 0x00b0f210 (ret 0xc)
    void* FUN_00b10260();                             // 0x00b10260
    void  FUN_00b10340(float a, float b, float c);    // 0x00b10340 (ret 0xc)
    void  FUN_00b13bb0(void* a, void* b);             // 0x00b13bb0
    void* FUN_00b7f190();                             // 0x00b7f190
    void* FUN_00434040();                             // 0x00434040
    void* FUN_00b3d350(void* a);                      // 0x00b3d350
    void* FUN_0059c190(void* a);                      // 0x0059c190
    void* FUN_00705b0(void* a, void* b);              // 0x008105b0
};
#define SELF(o) ((CalleeSet*)(o))
struct BaseView {
    u8      mGap00[0xb4];
    void*   mpB4;              // +0x0b4  (this-8 + 0xb4  == this + 0xac)
};
#define BASEB(o) ((BaseView*)((u8*)(o) - 8))
struct SelObj { u8 mGap00[0x6e]; u8 mB6e; };          // selection object, flag at +0x6e
struct Vec3_s00d1_24e0   { float x, y, z; };                        // 3-float vector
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
    u8   FUN_00d12910(void* pMsg, int nType);
    u8   FUN_00d12d00(void* pMsg, int nType);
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
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file,
                   int line);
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
    void push_back(const T& value); // 0x00454860 (uint32_t), 0x00e1c7f0 (AutoRefCount)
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
    void ShowUIHint(uint32_t hintID); // 0x00c77bf0
};
}
namespace SP {
class cGameNounManager_s00d1_30d0 {
public:
    cTerrainSphere_s00d1_30d0* GetCurrentTerrainSphere();      // 0x00f67d90
    void* CreateNoun(uint32_t nounID);              // 0x00b20c60
    void RemoveNoun(uint32_t id);                   // 0x00b225d0
    class cCivilization_s00d1_30d0* GetPlayerCivilization();   // 0x00b25fb0
};
}
namespace SP {
class cGameTimeManager_s00d1_30d0 {
public:
    void IncPauseGate(uint32_t id); // 0x00b32220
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
    virtual uint32_t GetPoliticalID(); // +0x4c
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
    cCivilization_s00d1_30d0* GetCivilization();         // 0x00bd9bf0
    int GetVehicleSpecialty();                // 0x00bd81d0
    Vector3_s00d1_30d0 GetVehicleSpawnPoint(int locomotion); // 0x00bdca30
    void* CreateBuilding();                   // 0x00be1fb0
    void AddDecoration(void* pObject);        // 0x00be1e80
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
    virtual void* GetPosition();                          // +0x2c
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
    void SetRadius(void* pPosition, float fRadius); // 0x00c3f160 (ret 8)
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
    void SetStyleModel(uint32_t propertyID, uint32_t nPoliticalID, uint32_t nItemID); // 0x00c6f770 (ret 0xc)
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
    class cGameData_s00d1_30d0* GetPlayerTribe(); // 0x00bfc5f0
};
}
namespace SP {
class cGameData_s00d1_30d0 {
public:
    void SetGameDataOwner(uint32_t nIndex, int nValue); // 0x00fe5430 (ret 8)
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
    bool IsHomeworld();          // 0x00c70b50
};
}
namespace SP {
class cCivModeStrategy {
public:
    void OnVehicleCreated(cVehicle_s00d1_30d0* pVehicle);         // 0x00cf8ec0
    void DoNextCivTutorial(uint32_t id, int arg);      // 0x00cfa990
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
cTribe_s00d1_30d0* GetTribe(cCommunity_s00d1_30d0* const& pCommunity);  // 0x00d08ee0 (Cast 0x4f396a66)
}
namespace SP {
cCity_s00d1_30d0* GetCity(cCommunity_s00d1_30d0* const& pCommunity);    // 0x00d08ec0 (Cast 0xee9b2232)
}
namespace SP {
uint32_t GetModelType(cSPPaletteItem_s00d1_30d0* pItem);     // 0x00d0a6e0
}
namespace SP {
uint32_t GetEditorConfigFromModelType(uint32_t modelType); // 0x00432f10
}
namespace SP {
cGameNounManager_s00d1_30d0* NounManager_s00d1_30d0();                  // 0x00b3d300
}
namespace SP {
cEditorManager* EditorManager();                  // 0x00b3d320
}
namespace SP {
IApp_s00d1_30d0* App();                                      // 0x0067dd10
}
namespace SP {
IConfigManager* ConfigManager();                  // 0x0067dd30
}
namespace SP {
IMessageServer_s00d1_30d0* MessageServer_s00d1_30d0();                  // 0x0067dcc0
}
namespace SP {
IResourceManager* ResourceManager();              // 0x0067dcd0
}
namespace SP {
IPropertyManager* PropertyManager_s00d1_30d0();              // 0x0067de30
}
namespace SP {
cGameTimeManager_s00d1_30d0* GameTimeManager_s00d1_30d0();              // 0x00b3d380
}
namespace SP {
IGameInputManager* GameInputManager();            // 0x00b3d250
}
namespace SP {
IBehaviorManager* BehaviorManager();              // 0x00b3d260
}
namespace SP {
ICameraManager_s00d1_30d0* CameraManager_s00d1_30d0();                  // 0x00b3d240
}
namespace SP {
cPlanetModel_s00d1_30d0* PlanetModel_s00d1_30d0();                      // 0x00b3d350
}
namespace SP {
cEmpire_s00d1_30d0* GetPlayerEmpire_s00d1_30d0();                       // 0x01021300
}
namespace SP {
cPlanet_s00d1_30d0* GetActivePlanet();                       // 0x01021260
}
namespace SP {
cSimulatorSpaceGame* SpaceGame();                 // 0x01002bd0
}
namespace SP {
cCivModeStrategy* CivModeStrategy();              // 0x00cf74c0
}
namespace SP {
cUIHintManager* UIHintManager();                  // 0x0067caf0
}
namespace SP {
cUIHints_s00d1_30d0* UIHints();                              // 0x0067cac0
}
namespace SP {
cAudioState* GetAudioState_s00d1_30d0();                     // 0x00435e90
}
namespace SP {
void PlayAudio(uint32_t soundID, cAudioState* pState); // 0x00435ed0
}
namespace SP {
cVehicle_s00d1_30d0* AsVehicle(cSpatialObject_s00d1_30d0* pObject);     // 0x00b33e60
}
namespace SP {
void SetBeingPlaced(void* pObject, bool value);   // 0x00ba57a0
}
namespace SP {
float GetHomeTerrainScore(void* pSurface);        // 0x00bce400
}
namespace SP {
float GetTerrainScore(void* pSurface);            // 0x00bcde40
}
namespace SP {
void PlayVehicleAudio(uint32_t eventID, void* pAudio, void* pPosition, const Vector3_s00d1_30d0& offset,
                      uint32_t politicalID, int arg6, int arg7); // 0x00e3c7c0
}
namespace SP {
bool GetPropertyAsUint32(cPropertyList_s00d1_30d0* pList, uint32_t id, uint32_t& value);   // 0x004af210
}
namespace SP {
bool GetPropertyAsKeyInstance(cPropertyList_s00d1_30d0* pList, uint32_t id, uint32_t& value); // 0x006a12a0
}
namespace SP {
cSPPaletteItem_s00d1_30d0* interface_cast_PaletteItem(EA::AutoRefCount_s00d1_30d0<RefObject>* p);    // 0x005767b0
}
namespace SP {
cEditorResource_s00d1_30d0* interface_cast_EditorResource(EA::AutoRefCount_s00d1_30d0<IResource>* p); // 0x00421eb0
}
namespace SP {
extern const ResourceKey_s00d1_30d0 kVehicleHintKey;   // 0x01582544
}
namespace SP {
extern const ResourceKey_s00d1_30d0 kBuildingHintKey;  // 0x01582574
}
namespace SP {
extern const void* const kHintLayout;       // 0x015825c8
}
namespace SP {
extern const uint32_t kDefaultValidationLevel[4]; // 0x015da7c4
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
    uint32_t pad108[(0x1f0 - 0x108) / 4];
    eastl::vector_s00d1_30d0<EA::AutoRefCount_s00d1_30d0<cVehicle_s00d1_30d0> > mPlacedVehicles; // +0x1f0
    uint32_t pad200[2];
    bool mbIsShutDown;                       // +0x208

    bool HandleMessage(uint32_t messageID, void* pMessage);  // 0x00d130d0 (SP::cCommunityEditor::HandleMessage)
    bool HandlePaletteMessage(uint32_t messageID, void* pMessage);          // 0x00d12910
    const ResourceKey_s00d1_30d0* GetKeyForModelType(uint32_t modelType);              // 0x00d09600
    void SetupShoppingUI(uint32_t modelType, ResourceKey_s00d1_30d0 key, int arg);     // 0x00d08b50
    void HandleSwatchRolloverOff(cSwatch* pSwatch);                  // 0x00d0def0
    void HandleSwatchRolloverOn(cSwatch* pSwatch);                     // 0x00d0e0c0
    void UpdateSwatchForModelType(uint32_t modelType, const ResourceKey_s00d1_30d0& key, int arg); // 0x00d0c820
    void UpdateLimitMeter(int category);                                    // 0x00d0a1e0
    const Vector3_s00d1_30d0* GetCommunityCenter();                                    // 0x00d09960
    void SetCameraTarget(int nZero, Vector3_s00d1_30d0 position);                      // 0x00d08aa0 (ret 0x10)
    cVehicle_s00d1_30d0* CreateVehicle(uint32_t modelType);                            // 0x00d091c0
    void SetManipulatedObject(cSpatialObject_s00d1_30d0* pObject);                     // 0x00d09f60
    void SetObjectSpecificData();                                           // 0x00d09ad0
    void UpdateVehicleList();                                               // 0x00d0c010
    int GetObjectCost(cSpatialObject_s00d1_30d0* pObject, int arg, int modelType);     // 0x00d0abd0
    void PlaceVehicle(cVehicle_s00d1_30d0* pVehicle);                                  // 0x00d0d570
    void UpdateSnapping();                                                  // 0x00d0db30
    void UpdatePlacementEffects();                                          // 0x00d0a540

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
    u8    FindLocal(u32);                          // 0x00801bb0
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
    int   AddCivicRadius(float, int);              // 0x00befd80
    int   SpendMoney(float);                       // 0x00bef710
    void  SendChanged();                           // 0x005a7840
    int   V_c8e6f0();                              // 0x00c8e6f0
    void  V_c8f660(int);                           // 0x00c8f660
    u8    V_c31a00(int);                           // 0x00c31a00
    int   V_c30cb0();                              // 0x00c30cb0
    int   V_bdb930(int);                           // 0x00bdb930
    u8    V_cd6e40(int);                           // 0x00cd6e40
    u8    V_cd6ef0(int);                           // 0x00cd6ef0
    void* ToolOfType(int);                         // 0x00c8f6e0
    int   GetFileCount();                          // 0x008e7f80

    u8    GetPropertyAsKeyInstance(int, void*);    // 0x006a12a0
    u8    TryGetUIntProperty(int, void*);          // 0x00410370
    u8    GetPropertyAsText(int, void*);           // 0x006a1360
    u8    StrLoad(int, int, int);                  // 0x006b54b0
    int*  PropGetInt();                            // 0x0041e990
    u32*  PropGetUInt();                           // 0x0041ea00
};
struct C103 {
    void  FillCounts();                    // 0x00d07770
    void* Destroy(u8 flags);               // 0x00d07890
    u8    CreateLayout(void* param);       // 0x00d078d0
    void* Init(void* param);               // 0x00d07a40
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
    int   CanAffordTribe(int* desc);       // 0x00d082a0
};
// ---- items of slice s00d07770 end

// ---- items of slice s00d0def0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* FUN_00d08ec0(void* p);                       // 0x00D08EC0
extern "C" int   FUN_00d08ee0(void* p);                       // 0x00D08EE0
extern "C" int   WeaponClassFromHash(uint32_t hash);          // 0x00C9ED00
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
    bool          IsItemAvailable();       // 0x005F33C0
    bool          CheckType();             // 0x005F22D0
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

    void FUN_00d0db30();                   // 0x00D0DB30 (thiscall, no args)
    void StartVehicleAttractorEffects(void* value); // 0x00D0DDC0
    void HandleSwatchRolloverOff(cSPSwatchPlanner* pSwatch); // 0x00D0DEF0
    void FUN_00d0dea0();                   // 0x00D0DEA0 (thiscall, no args)
    void HandleSwatchRolloverOn(cSwatch_s00d0_def0* pSwatch); // 0x00D0E0C0
};
}
int __fastcall   FUN_00bd7f40(void* p);                       // 0x00BD7F40
int __fastcall   FUN_00bd7f50(void* p);                       // 0x00BD7F50
int __fastcall   FUN_00bd7f60(void* p);                       // 0x00BD7F60
// ---- items of slice s00d0def0 end

// ---- items of slice s00d0fcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void __cdecl operator_delete_array(void* p);   // 0x00f47380 (operator delete[])
struct WStr {
  wchar_t* mb;
  wchar_t* me;
  wchar_t* mc;
  int mAlloc;
  void RangeInit(const wchar_t* p);   // 0x00579A90 basic_string::RangeInitialize
  WStr(const wchar_t* p) { mb = 0; me = 0; mc = 0; RangeInit(p); }
  ~WStr() {
    if ((((char*)mc - (char*)mb) & ~1) > 2) {
      if (mb) operator_delete_array(mb);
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
  Any* Bce470();                      // 0x00bce470
  void C3f160(void* a, float f);      // 0x00c3f160 (ret 8)
  Any* Bd81f0();                      // 0x00bd81f0
  void Ff14f0(WStr* s);               // 0x00ff14f0
  void Ff1510(WStr* s);               // 0x00ff1510
  void Be5700(void* vec);             // 0x00be5700
  Any* C71040(int a);                 // 0x00c71040
  void Ff3190(void* a);               // 0x00ff3190
  PtrVec_s00d0_fcc0* Bef6c0();                   // 0x00bef6c0
  void Bd9e50();                      // 0x00bd9e50
  void Hints_Update(int a, int b);    // 0x0067c350 (ret 8)
  void Hints_SetEnabled(int a, int b); // 0x0067c420 (ret 8)
  void E14c10(int a);                 // 0x00e14c10
  void Cd6e90();                      // 0x00cd6e90
  void Shutdown5bfb90();              // 0x005bfb90 (cSPEditorNaming::Shutdown)
  void CityMusicShutdown();           // 0x00ea13e0
  void CityMusicSetVisibility(int v); // 0x00ea0010
  int FindCategoryIndex();            // 0x005ca9c0
  void PaletteShutdown();             // 0x005cba90
  void F5c5c20();                     // 0x005c5c20
  void LayoutSetVisibility(int v);    // 0x00810590
  Any* FindWindowByID(unsigned id, int a);   // 0x008105b0
  void DecPauseGate(unsigned id);     // 0x00b32250
  void SetBoolProperty(unsigned key, int v); // 0x006a17e0
  void RemoveNoun(unsigned id);       // 0x00b225d0
  Any* GetPlayerCivilization();       // 0x00b25fb0
  void F80dc50(void* w);              // 0x0080dc50 (ret 4)
};
struct Cam {
  char pad0[0x10];
  char b10;
  char pad11;
  char b12;
  void F11870(void* a);               // 0x00b11870
  void F0f700(float a, float b);      // 0x00b0f700 (ret 8)
  void SetYaw(float y);               // 0x00b10470
  void F13bb0(V3* v, int a);          // 0x00b13bb0
  void F10340(float x, float y, float z);   // 0x00b10340 (ret 0xc)
};
struct VecStub {
  void* b;
  void* e;
  void* c;
  void Erase(void* first, void* last);   // 0x00e25bd0 (vector<AutoRefCount<..>>::erase, ret 8)
};
struct Fixed32 {
  Any** mpBegin;
  Any** mpEnd;
  Any** mpCap;
  void* mName;
  Any** mpPool;
  void* mPad;
  Any* mBuf[32];
  Fixed32() {
    mpBegin = mBuf; mpEnd = mBuf; mpPool = mBuf; mpCap = mBuf + 32;
  }
};
unsigned __cdecl GetCurrentGameMode_s00d0_fcc0();                  // 0x00b5b800
Any* NounManager_s00d0_fcc0();                                     // 0x00b3d300
Any* GetActivePlanet_s00d0_fcc0();                                 // 0x01021260
void __cdecl FUN_00d49450();                            // 0x00d49450
void __cdecl RemoveHandler(void* server, void* handler, void* ids, int count, int prio);  // 0x00571db0
Any* FUN_00b3d230_s00d0_fcc0();                                    // 0x00b3d230
Any* GetHints();                                         // 0x0067cac0
Any* AddBoundingBox();                                   // 0x0067cad0
Any* FUN_00b3d400_s00d0_fcc0();                                    // 0x00b3d400
Any* TribeModeInstance();                               // 0x00cd40b0
Any* GameTimeManager_s00d0_fcc0();                                 // 0x00b3d380
Any* EffectsManager_s00d0_fcc0();                                  // 0x0067ddd0
Any* MessageServer_s00d0_fcc0();                                   // 0x0067dcc0
Any* GameInputManager_s00d0_fcc0();                                // 0x00b3d250
Cam* FUN_00b3d280_s00d0_fcc0();                                    // 0x00b3d280
extern Any* g_PropList;                                 // 0x015fd918
struct cGameData;
struct Slot {                     // SP::cActionCircle::tSlot (0x18 bytes)
  char pad0[0xc];
  V3   mPos;                      // +0x0c
  int  SlotId();                  // 0x00fcc210 (reads ecx)
  void Clear();                   // 0x00afa0a0
  void Reserve(cGameData* d);     // 0x00afa030 (ret 4)
};
struct ActionCircle {
  char pad0[0x50];
  Slot* mSlots;                   // +0x50
  int ReserveSlot(void* data);    // 0x00afab70 (ret 4)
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
  V3         mValue;              // +0x14
};
struct V3Map {
  void*    mAlloc;                // +0x00
  MapBase  mAnchor;               // +0x04
  int      mSize;                 // +0x14
  V3* FindOrAdd(Any* const& key);                        // 0x00d0fee0 (ret 4)
  void InsertNode(MapNodeV3** out, MapNodeV3* hint, const unsigned* key, unsigned keyAsInt);  // 0x00d0d010 (ret 0x10)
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
  Iter_00d0ff80 FindLowerBound(const MapKey2& key);                                              // 0x00d0a630
  Iter_00d0ff80 InsertPair(Iter_00d0ff80 hint, const LinkPair_00d0ff80& val, Tag_00d0ff80 tag);  // 0x00d0d0e0
  void* GetOrCreate(const MapKey2& key);                                                         // 0x00d0ff80 (ret 4)
};
struct cPlanetModel_s00d0_fcc0 {
  void DirectionToSurfacePosition(V3* out, const V3* pos);   // 0x00b815a0 (ret 8)
};
cPlanetModel_s00d0_fcc0* PlanetModel_s00d0_fcc0();                            // 0x00b3d350
Any* FUN_00b33e60(Any* obj);                            // 0x00b33e60
void* FUN_00ae66d0(Any* obj);                           // 0x00ae66d0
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
  char pad128[0x130 - 0x128];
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
  V3 camPos;              // +0x2d8
  float camX, camY, camZ; // +0x2e4
  Any* camCommunity;      // +0x2f0
  int categoryIndex;      // +0x2f4

  void D0dea0();          // 0x00d0dea0
  void D0c760();          // 0x00d0c760
  void D0cec0();          // 0x00d0cec0
  void D0bf80();          // 0x00d0bf80
  void __thiscall Deactivate(int reasonArg, bool flag);   // 0x00d100b0 (ret 8)
  void SetManipulatedObject(Any* obj);    // 0x00d09f60 (ret 4)
  void SetObjectSpecificData();           // 0x00d09ad0
  void ComputeMouseOffset(Any* obj);      // 0x00d0a040 (ret 4)
  V3*  GetCommunityCenter();              // 0x00d09960
  void SetPlacementAnchor(int nFlag, V3 v);   // 0x00d08aa0 (ret 0x10, V3 by value)
  void ResetPlacement();                  // 0x00d0db30
  void RebuildPlacement();                // 0x00d0a540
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
struct Node { Node* r; Node* l; Node* p; int color; Key key; tBuildingLinkEffect value; };
struct Iter { Node* node; Iter() {} };
struct LinkMap {                                                            // eastl::map<pair<int,int>, tBuildingLinkEffect>
    int      mPad00;                                                        // +0x00
    Node*    mpAnchorParent;                                                // +0x04
    Node*    mpAnchorLeft;                                                  // +0x08  (begin)
    Node*    mpAnchorRight;                                                 // +0x0c
    uint32_t mAnchorColor;                                                  // +0x10
    int      mCount;                                                        // +0x14
    Iter find(const Key& k);                                                // 0x00d0bd60 (thiscall, sret)
    tBuildingLinkEffect& operator[](const Key& k);                          // 0x00d0ff80 (thiscall)
    Node* End() { return mpAnchorParent; }
    Node* Begin() { return mpAnchorLeft; }
};
void operator_delete__(void* p);                                            // 0x00f47380 (cdecl)
struct IEditorObj {
    virtual void   s00();                                   // +0x00
    virtual void   s01();                                   // +0x04
    virtual void   s02();                                   // +0x08
    virtual void*  GetObject(uint32_t nID);                 // +0x0c
    virtual void   s04();                                   // +0x10
    virtual void   s05();                                   // +0x14
    virtual void   AttachObject(int nSlot, void* pObject);  // +0x18
    virtual IEditorObj* GetViewport(void* pRect, void* pPoint);  // +0x1c
    virtual void   s08();                                   // +0x20
    virtual void   s09();                                   // +0x24
    virtual void   s10();                                   // +0x28
    virtual SVec3* GetPosition();                           // +0x2c
    virtual SVec3* GetPositionCopy();                       // +0x30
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
    virtual void*  GetColor(void* pSelf, void* pOut, int nIndex, void* pArg, float fValue);  // +0x5c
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

    void ApplyViewport(void* pRect, void* pPoint);          // 0x007c4900 (thiscall)
    void DisbandUnit(char bFlag);                           // 0x00caa610 (thiscall)
};
struct IActionCircle;
struct LinkPairList;
struct ILinkAnchor : IEditorObj {                           // editor proxy with per-slot link flags
    uint8_t mPad04[0x274 - 4];
    bool    mLinkable[0x100];                               // +0x274
    bool FUN_00c3f540();                                    // 0x00c3f540
};
struct ICreatureProxy : IEditorObj {                        // proxy with the placed flag
    uint8_t mPad04[0x289 - 4];
    bool    mbPlaced;                                       // +0x289
    IActionCircle* FUN_00bd7f40();                          // 0x00bd7f40
    LinkPairList*  FUN_00bd8230();                          // 0x00bd8230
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
    virtual void   GetSelectionSlots(void* pOut, int nCount);   // +0x3c
virtual void   s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void   s20();
virtual void s21();
virtual void s22();
    virtual void   AddEffect(uint32_t nID, const SVec3* pPos);  // +0x5c
};
struct IWinProc {
virtual void s0();
virtual void s1();
    virtual void Hide();                                    // +0x08
    void HideWin();                                         // 0x005cc690 (thiscall)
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
    SVec3* Add(IEditorObj** ppVehicle);                     // 0x00d0fee0
};
struct VehicleList {
    IEditorObj** mpBegin;                                   // +0x00
    IEditorObj** mpEnd;                                     // +0x04
    void erase(IEditorObj** ppSlot);                        // 0x00bf3420
    IEditorObj** find(IEditorObj* p) {
        IEditorObj** pIt = mpBegin;
        while (pIt != mpEnd && *pIt != p) ++pIt;
        return pIt;
    }
};
struct cCommunityEditor_s00d1_1730;
IEditorObj*  App_s00d1_1730();                                         // 0x0067dd10
IEffectHost* FUN_00b3d240_s00d1_1730();                                // 0x00b3d240
float        DistancePointSegment(const SVec3* pA, const SVec3* pB,
                                  const SVec3* pC, float fD);   // 0x00698e00
struct cPlanetModel_s00d1_1730 {
    void* BuildSurfaceOrientation_2(float* pOutQuat, const SVec3* pPoint, const SVec3* pUp);   // 0x00b7f1f0
};
cPlanetModel_s00d1_1730* PlanetModel_s00d1_1730();          // 0x00b3d350
IEffectHost* GetAudioSystem();                              // 0x00a206f0 (EA::Audio::GetSystemAT)
void         KillSetiEffects(uint32_t nID, void* pAudio);            // 0x00435ed0
Node*        RBTreeIncrement(Node* pNode);                  // 0x00921580
void         RBTreeErase(Node* pNode, Node* pHeader);       // 0x00921880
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
struct cCommunityEditor_s00d1_1730 {
    uint8_t         mPad00[0x40];
    IEditorObj*     mpSelection;                            // +0x40
    uint8_t         mPad44[0x68 - 0x44];
    IEditorObj*     mpPlacementServices;                    // +0x68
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

    const SVec3* GetCommunityCenter();                                      // 0x00d09960 (thiscall)
    void FUN_00d0d880(void* pArg, tBuildingLinkEffect* pValue);  // 0x00d0d880
    void RefreshOrCreateBuildingLinkEffect(LinkMap* map, int a, int b, SVec3 p1, SVec3 p2, int type);  // 0x00d11950 (cCommunityEditor::RefreshOrCreateBuildingLinkEffect)
    void ResetPlacementVisual();                                            // 0x00d0dea0 (thiscall)
    void SetManipulatedObject(void* pObject);                               // 0x00d09f60 (thiscall)
    void UpdatePlacementOverlay();                                          // 0x00d0a5b0 (thiscall)
    IEditorObj* FadeOutVehicle(IEditorObj* pVehicle);                       // 0x00d0a3f0 (thiscall)
    int  EndVehiclePlacement(int nArg0, int nArg1);                         // 0x00d11730
    void UpdateBuildingLinkEffects(LinkMap* map, int nMode, void* pArg);    // 0x00d11f80
};
// ---- items of slice s00d11730 end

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
  int n = (int)(mSlots.mpEnd - mSlots.mpBegin);
  float best = g_fFLTMax;
  int i = 0;
  int found = -1;
  if (3 < n) {
    float px = p->mX;
    float py = p->mY;
    float pz = p->mZ;
    tSlot* s = mSlots.mpBegin;
    do {
      {
        float dx = px - s[0].mPos.mX, dy = py - s[0].mPos.mY, dz = pz - s[0].mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i; best = dist; }
      }
      {
        float dx = px - s[1].mPos.mX, dy = py - s[1].mPos.mY, dz = pz - s[1].mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 1; best = dist; }
      }
      {
        float dx = px - s[2].mPos.mX, dy = py - s[2].mPos.mY, dz = pz - s[2].mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 2; best = dist; }
      }
      {
        float dx = px - s[3].mPos.mX, dy = py - s[3].mPos.mY, dz = pz - s[3].mPos.mZ;
        float dist = (dx * dx + dy * dy) + dz * dz;
        if (dist < best) { found = i + 3; best = dist; }
      }
      i += 4;
      s += 4;
    } while (i < n - 3);
  }
  for (; i < n; i++) {
    tSlot* s = mSlots.mpBegin + i;
    float dx = p->mX - s->mPos.mX, dy = p->mY - s->mPos.mY, dz = p->mZ - s->mPos.mZ;
    float dist = (dx * dx + dy * dy) + dz * dz;
    if (dist < best) { found = i; best = dist; }
  }
  return found;
}

// @ 0x00bf4b10
void cCivilization::CreateVehicleFromModelType(uint32_t modelType, const ResourceKey* pKey)
{
    *mModelTypeMap.Insert((const int*)&modelType) = *pKey;

    // Vehicle-bearing model types are sent to every agent; the others only
    // refresh the cities whose kind and level the table below selects.
    switch (modelType) {
    case 0x99e92f05:
    case 0xbdd15f3d:
    case 0x47c10953:
    case 0x4e3f7777:
    case 0x72c49181: {
        cAgentRefList_s00bf_4170 agents;
        agents.Append(&mAgentSources);
        int nAgents = (int)(agents.mpEnd - agents.mpBegin);
        for (int i = 0; i < nAgents; ++i) {
            if (agents.mpBegin[i])
                AgentCommand(modelType, *pKey);
        }
        return;
    }
    case 0x1f2a25b6: case 0x9ad7d4aa: case 0x8f963dcb: case 0xbc1041e6:
    case 0xf670aa43: case 0xc0b74287: case 0xc15695da: case 0x1a4e0708:
    case 0x441cd3e6: case 0x2090a11b: case 0x2a5147a9: case 0x449c040f:
    case 0x7d433fad:
        break;
    default:
        return;
    }

    int nLevel = (int)modelType;
    int nKind = 0;
    switch (modelType) {
    case 0x1f2a25b6:
        nLevel = 1;
        nKind = 1;
        break;
    case 0x9ad7d4aa:
        nLevel = 1;
        nKind = 0;
        break;
    case 0x449c040f:
        nLevel = 1;
        nKind = 2;
        break;
    case 0xf670aa43:
        nLevel = 2;
        nKind = 0;
        break;
    case 0x1a4e0708:
        nLevel = 2;
        nKind = 2;
        break;
    case 0x2a5147a9:
        nLevel = 2;
        nKind = 1;
        break;
    case 0xc0b74287:
        nLevel = 0;
        nKind = 0;
        break;
    case 0x8f963dcb:
        nLevel = 0;
        nKind = 1;
        break;
    case 0x441cd3e6:
        nLevel = 0;
        nKind = 2;
        break;
    case 0x7d433fad:
        nLevel = 0;
        nKind = 0;
        break;
    case 0x2090a11b:
        nKind = 2;
        break;
    case 0xc15695da:
        nKind = 1;
        break;
    }
    int nEntries = (int)(mCityEntries.mpEnd - mCityEntries.mpBegin);
    for (int i = 0; i < nEntries; ++i) {
        cCityEntry_s00bf_4170* pEntry = mCityEntries.mpBegin[i];
        if (pEntry->mCityKind == nKind &&
            (SP_GetCurrentGameMode() == kGameModeSpace || pEntry->mCityLevel == nLevel)) {
            pEntry->mTarget.ApplyKey(pKey);
        }
    }
}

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
            ((Ext*)FUN_0067cab0())->FindLocal(0x1002);
            return 0;
        }
        bool ok;
        if (v2 != 0)
            ok = ((Checker_s00d07ab0*)(v2 + 0x34))->IsReady();
        else if (v3 != 0) {
            if (!((Checker_s00d07ab0*)(v3 + 0x34))->IsReady()) {
                ((Ext*)FUN_0067cab0())->FindLocal(0x1002);
                return 0;
            }
            ok = (*(cCommunityEditor_s00d0_91c0**)((char*)this + 8))->FUN_00d09740(v3);
        } else if (v4 != 0)
            ok = ((Checker_s00d07ab0*)(v4 + 0x34))->IsReady();
        else if (v5 != 0)
            ok = ((Checker_s00d07ab0*)(v5 + 0x70))->IsReady();
        else {
            ((Ext*)FUN_0067cab0())->FindLocal(0x1002);
            return 0;
        }
        if (ok) {
            ((Ext*)FUN_0067cab0())->FindLocal(0x648fbf1);
            return 0;
        }
    }
    ((Ext*)FUN_0067cab0())->FindLocal(0x1002);
    return 0;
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
int FUN_00d089d0(u32 modelType, u32 subType)
{
    u32 empire = SP_GetPlayerEmpireID();
    if (modelType == 0x81c74dbc) {
        if (subType < 0x4e3f7778) {
            if (subType == 0x4e3f7777)
                return (int)FUN_00bcde70(empire);
            if (subType == 0x99e92f05)
                return 0;
            if (subType == 0x47c10953)
                return (int)FUN_00bcde40(empire);
        } else if (subType == 0x72c49181) {
            return (int)FUN_00bcdea0(empire);
        }
        return 0x19;
    }
    if (modelType == 0x142462a)
        return (int)FUN_00bce400(empire);
    return -1;
}

// @ 0x00d08a70
u32 Obj8A70::Do(u32 a, u32 b)
{
    if (mp2B8 != 0) {
        PostSoundMessage(mp2B8, 0);
        mp2B8 = 0;
    }
    return 0;
}

// @ 0x00d08aa0
void __stdcall FUN_00d08aa0(u32 a1, u32 a2, u32 a3, u32 a4)
{
    if (GetCameraCtl() != 0)
        ((CameraCtl*)GetCameraCtl())->Do(&a1, a4);
}

// @ 0x00d08ad0
void FUN_00d08ad0(void* obj)
{
    if (obj == 0)
        return;
    if (!FUN_00b673c0(obj))
        return;
    u32 mode = SP_GetCurrentGameMode();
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
    launch.mn04 = SP_GetCurrentGameMode();
    launch.mn18 = p3;
    launch.mn1C = p4;
    launch.mn00 = h;
    launch.mn20 = p5;
    launch.mb24 = p6;
    launch.mb10 = 1;
    sub_64a990(&launch);
    ((LaunchInit*)&launch)->Destroy();
}

// @ 0x00d08d80
char __stdcall FUN_00d08d80(Req8D80* req)
{
    void* ctl;
    void* app = SP_App();
    if (app != 0)
        ctl = ((FnP0)(*(void***)app)[0x2c / 4])(app);
    else
        ctl = 0;

    switch (req->mn08 - 1) {
    case 0:
    case 1:
    case 4:
        break;
    default:
        return 0;
    case 5:
        if (req->mn18 == 1000) {
            char r;
            if (ctl == 0)
                return 0;
            r = ((char (__thiscall*)(void*, u32, f32, f32, u32))
                 (*(void***)ctl)[0x2c / 4])(ctl, 1000, req->mf0C, req->mf10, req->mn14);
            if (!r)
                return 0;
            return 1;
        }
        break;
    case 6:
        if (req->mn18 == 1000) {
            if (ctl == 0)
                return 0;
            if (!((char (__thiscall*)(void*, u32, f32, f32, u32))
                  (*(void***)ctl)[0x30 / 4])(ctl, 1000, req->mf0C, req->mf10, req->mn14))
                return 0;
            return 1;
        }
        break;
    case 7:
        if (ctl == 0)
            return 0;
        return ((char (__thiscall*)(void*, f32, f32, u32))
                (*(void***)ctl)[0x34 / 4])(ctl, req->mf0C, req->mf10, req->mn14) ? 1 : 0;
    case 8:
        if (ctl == 0)
            return 0;
        if (!((char (__thiscall*)(void*, u32, f32, f32, u32))
              (*(void***)ctl)[0x38 / 4])(ctl, req->mn18, req->mf0C, req->mf10, req->mn14))
            return 0;
        return 1;
    }
    return 1;
}

// @ 0x00d08f60
void FUN_00d08f60()
{
    GameTime* gt = (GameTime*)GameTimeManager_s00d0_84d0();
    gt->DecPauseGate(0x4bf38a7);
    void* hud = FUN_0067caf0();
    if (((HudObj*)hud)->IsSet()) {
        ((HintsObj*)FUN_0067cac0_s00d0_84d0())->SetFlag(1, 1);
    }
}

// @ 0x00d08fa0
int Editor8FA0::GetVehicleCost(u32 type)
{
    void* c = 0;
    if (mp40 != 0)
        c = ((FnP1)(*(void***)mp40)[0xc / 4])(mp40, 0xee9b2232);
    CityObj* city = (CityObj*)c;

    switch (type) {
    case 0x7d433fad:
        return (int)city->GetCivilization()->GetCost(0, 0);
    case 0x2a5147a9:
        return (int)city->GetCivilization()->GetCost(2, 1);
    case 0x1a4e0708:
        return (int)city->GetCivilization()->GetCost(2, 2);
    case 0x1f2a25b6:
        return (int)city->GetCivilization()->GetCost(1, 1);
    case 0x2090a11b:
        return (int)city->GetCivilization()->GetCost(2, 2);
    case 0x441cd3e6:
        return (int)city->GetCivilization()->GetCost(0, 2);
    case 0x449c040f:
        return (int)city->GetCivilization()->GetCost(1, 2);
    case 0x8f963dcb:
        return (int)city->GetCivilization()->GetCost(0, 1);
    case 0x9ad7d4aa:
        return (int)city->GetCivilization()->GetCost(1, 0);
    case 0xbc1041e6:
        return (int)city->GetCivilization()->GetCost(2, 0);
    case 0xc0b74287:
        return (int)city->GetCivilization()->GetCost(2, 0);
    case 0xc15695da:
        return (int)city->GetCivilization()->GetCost(2, 1);
    case 0xf670aa43:
        return (int)city->GetCivilization()->GetCost(2, 0);
    }
    return 0x19;
}

// @ 0x00d091c0
void cCommunityEditor_s00d0_91c0::FUN_00d091c0(uint32_t modelType)
{
    if (!mpCommunity) return;
    cCity_s00d0_91c0* city = AsCity(mpCommunity);
    if (!city) return;

    bool inSpace = (SP_GetCurrentGameMode() == kGameModeSpace);

    if (SP_GetCurrentGameMode() == kGameModeCiv &&
        (modelType == 0x441cd3e6 || modelType == 0x449c040f || modelType == 0x1a4e0708)) {
        cTerrainSphere* ts = NounManager()->GetCurrentTerrainSphere();
        ts->ShowUIHint(0x5dd433e);
    }

    int a = -1, b = -1;
    switch (modelType) {
    case 0x1a4e0708: a = 2; b = 1; break;
    case 0xbc1041e6: a = 2; b = 2; break;
    case 0x9ad7d4aa: a = 1; b = 0; break;
    case 0x8f963dcb: a = 0; b = 1; break;
    case 0xc0b74287: a = 2; b = 2; break;
    case 0xf670aa43: a = 2; b = 2; break;
    case 0xc15695da: a = 2; b = 1; break;
    case 0x2a5147a9: a = 1; b = 1; break;
    case 0x2090a11b: a = 2; b = 2; break;
    case 0x1f2a25b6: a = 1; b = 1; break;
    case 0x441cd3e6: a = 0; b = 2; break;
    case 0x449c040f: a = 1; b = 2; break;
    case 0x7d433fad: a = 0; b = 0; break;
    default: return;
    }
    cCivilization* civ = city->GetCivilization();
    const ResourceKey* key = civ->GetModelTypeKey(modelType);
    city->FUN_00bddda0(a, b, key->instanceID, key->typeID, key->groupID, inSpace ? 1 : 0);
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
    return city->GetCivilization()->GetModelTypeKey(modelType);
}

// @ 0x00d09670
int cCommunityEditor_s00d0_91c0::FUN_00d09670()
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
bool cCommunityEditor_s00d0_91c0::FUN_00d096e0(void* obj)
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

// @ 0x00d09770
void* cCommunityEditor_s00d0_91c0::FUN_00d09770(int, int)
{
    if (mpSelectedObject) {
        cCamHost* host = (cCamHost*)NounHost_00b3d240();
        const Vector3* objPos = mpSelectedObject->GetPosition();
        Vector3 camBuf = g_Vector3Zero;
        const Vector3* camPos = host->GetCamPos(&camBuf, 0);
        float dx = camPos->x - objPos->x;
        float dy = camPos->y - objPos->y;
        float dz = camPos->z - objPos->z;
        float inv = 1.0f / (float)sqrt(dx*dx + dy*dy + dz*dz);
        mAnchorDir_cc.x = inv * dx;
        mAnchorDir_cc.y = inv * dy;
        mAnchorDir_cc.z = inv * dz;
        const Quaternion* q = mpSelectedObject->GetOrientation();
        mAnchorQuat.x = q->x;
        mAnchorQuat.y = q->y;
        mAnchorQuat.z = q->z;
        mAnchorQuat.w = q->w;
    }
    return 0;
}

// @ 0x00d098b0
uint32_t cCommunityEditor_s00d0_91c0::GetCameraZoomProgramID()
{
    const uint32_t kDefault = 0x225d13ad;
    if (!mpCommunity) return kDefault;

    cCommunity* a = mpCommunity ? (cCommunity*)mpCommunity->Cast(TYPE_cCity) : 0;
    cCommunity* b = mpCommunity ? (cCommunity*)mpCommunity->Cast(TYPE_cTribe) : 0;

    if (a == 0) {
        if (b != 0) return 0x5b2dd8b4;
    } else {
        if (a->GetMode() != 0) {
            cCommunity* m2 = (cCommunity*)a->GetMode();
            if (m2->GetMode() != 0) {
                cCommunity* m3 = (cCommunity*)a->GetMode();
                if (m3->GetMode() != (void*)2)
                    return 0x0c24c2b5;
            }
        }
    }
    return kDefault;
}

// @ 0x00d09960
const Vector3* cCommunityEditor_s00d0_91c0::GetCommunityCenter()
{
    if (mpCommunity) {
        if (SP_GetCurrentGameMode() == kGameModeSpace && mpCommunity) {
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
    Vector3 buf;
    host->GetCamPos3C(&buf, 1);
    if (obj) {
        cSpatialObject* r = (cSpatialObject*)obj->Cast0C(0x01186577);
        if (r) {
            const Vector3* p = r->GetPosition();
            buf.x = p->x; buf.y = p->y; buf.z = p->z;
        }
    }
    const Vector3* center = GetCommunityCenter();
    float len = (float)sqrt(center->x*center->x + center->y*center->y + center->z*center->z);
    float inv = 1.0f / (float)sqrt(buf.x*buf.x + buf.y*buf.y + buf.z*buf.z);
    Vector3 dir;
    dir.x = (inv * buf.x) * len;
    dir.y = (inv * buf.y) * len;
    dir.z = (inv * buf.z) * len;
    if (CameraCtl_00b3d280()) {
        CameraCtl_00b3d280()->SetDir(&dir, 0);
    }
}

// @ 0x00d09ad0
void cCommunityEditor_s00d0_91c0::SetObjectSpecificData()
{
    if (!mpManipulatedObject) return;
    cCommunity* a = (cCommunity*)CastTo(mpCommunity, TYPE_cCity);
    cCommunity* b = (cCommunity*)CastTo(mpCommunity, TYPE_cTribe);
    cSpatialObject* obj = mpManipulatedObject;
    void* f1 = obj->Cast(0x0436f315);
    void* f2 = obj->Cast(0x0e9cb8ba);
    void* f3 = obj->Cast(0x0116d858);
    void* f4 = obj->Cast(0x0175cdc9);

    if (f1 && a) {
        mSpecificA_27c = 0xf089377b; mSpecificB_280 = 0x1641ae13;
        mSpecificC_284 = 0xde3f8c28; mSpecificD_288 = 0x414c841f;
        mSpecificE_28c = 0x97b71138; mSpecificF_290 = 0x869764ee;
        mSpecificG_294 = 0xefca2d60;
        mLastSwapPointIndex = FUN_00bd7f60();
        return;
    }
    if (f2 && a) {
        mSpecificA_27c = 0x9fdf8751; mSpecificB_280 = 0x7fa0a9e9;
        mSpecificC_284 = 0xa94b3e0e; mSpecificD_288 = 0x7f232c6d;
        mSpecificE_28c = 0xd393ef5e; mSpecificF_290 = 0xdffee948;
        mSpecificG_294 = 0x215d6086;
        mLastSwapPointIndex = FUN_00bd7f40();
        return;
    }
    if (f3 && b) {
        mSpecificA_27c = 0xeeef054f; mSpecificB_280 = 0xbc866537;
        mSpecificC_284 = 0x9e017694; mSpecificD_288 = 0x98ff936a;
        mSpecificE_28c = 0x5546e1e4; mSpecificF_290 = 0xbb2a2e9a;
        mSpecificG_294 = 0xd9c01f7c;
        mLastSwapPointIndex = (int)b + 0x3b4;
        return;
    }
    if (f4 && a) {
        mSpecificA_27c = 0xf081d484; mSpecificB_280 = 0x769de34c;
        mSpecificC_284 = 0x63614239; mSpecificD_288 = 0x0ff4d3c0;
        mSpecificE_28c = 0x86c46889; mSpecificF_290 = 0xfd7cf077;
        mSpecificG_294 = 0x0d05b881;
        mLastSwapPointIndex = FUN_00bd7f50();
    }
}

struct cTribeTool_s00d0_91c0 {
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
    virtual void v20();
    virtual void v21();
    virtual int GetToolType();                            // +0x58
};
struct cTribe_s00d0_91c0 {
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
    virtual void v45();
    virtual void RemoveTool(cTribeTool_s00d0_91c0* pTool);   // +0xb8
    void SetStimuli(int nA, int nB, float fValue, void* pTarget);   // 0x00c8f470
    void SetBadgeTarget(uint32_t nIndex, int nValue);     // 0x00fe5430
};
struct cSpaceGame_s00d0_91c0 {
    cTribe_s00d0_91c0* GetPlayerTribe();                  // 0x00bfc5f0
};
cSpaceGame_s00d0_91c0* SpaceGameGet_01002bd0();           // 0x01002bd0
extern float g_14791d8;
extern float g_13ec5b4;
extern float g_147b9f0;
extern float g_13f6adc;
extern float g_15823a0;

// @ 0x00d09d30
void cCommunityEditor_s00d0_91c0::RemoveObjectFromCommunity(cSpatialObject* obj)
{
    if (!mpCommunity) return;
    cCity_s00d0_91c0* city = AsCity(mpCommunity);
    cTribe_s00d0_91c0* tribe = (cTribe_s00d0_91c0*)CastTo(mpCommunity, TYPE_cTribe);
    if (!obj) return;

    void* f1 = obj->Cast(0x0436f315);
    void* f2 = obj->Cast(0x0e9cb8ba);
    cTribeTool_s00d0_91c0* f3 = (cTribeTool_s00d0_91c0*)obj->Cast(0x0116d858);
    void* f4 = obj->Cast(0x0175cdc9);

    if (f1 && city) { city->FUN_00be2070(f1, 0); return; }
    if (f2 && city) {
        city->DestroyAgent(f2);
        if (SP_GetCurrentGameMode() == kGameModeSpace) {
            cSPLivingUniverse* lu = GetActivePlanetOwner_01021260();
            if (!lu->FUN_00c70b50())
                SpaceGameGet_01002bd0()->GetPlayerTribe()->SetBadgeTarget(0, -1);
        }
        return;
    }
    if (f3 && tribe) {
        cSetCreationMsg msg(f3->GetToolType());
        MessageServer_s00d0_e170()->PostMSG(kMsgSetCreation, &msg, 0);
        tribe->RemoveTool(f3);
        tribe->SetStimuli(0, 0x800000, g_14791d8, 0);
        return;
    }
    if (f4 && city) { city->RemoveSlotAgent(f4); }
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

    cApp* app = (cApp*)App_0067dd10();
    Vector3 a = { 0, 0, 0 };
    Vector3 b = { 0, 0, 0 };
    app->GetDisplay()->GetViewer()->GetPickRay(&a, &b);
    Vector3 target;
    target.x = a.x + b.x * g_13ec5b4;
    target.y = a.y + b.y * g_13ec5b4;
    target.z = a.z + b.z * g_13ec5b4;
    Vector3 hit;
    if (((cCamHost*)NounHost_00b3d240())->PickSegment(obj, &a, &target, &hit)) {
        const Vector3* p = obj->GetPosition();
        mSnapPoint.x = p->x - hit.x;
        mSnapPoint.y = p->y - hit.y;
        mSnapPoint.z = p->z - hit.z;
    }
}

// @ 0x00d0a160
u8 cCommunityEditor_s00d0_a160::CanShowPreview()
{
  if (mpPreviewObject_c0 == 0) {
    const u16* name = (const u16*)mpCommunity_40->mNameProvider_34.Slot0c(0);
    // (the retail build inlines a two-wchar-at-a-time compare here)
    const u16* a = name;
    const u16* b = kPreviewName;
    s32 cmp;
    for (;;) {
      u16 c = *a;
      if (c != *b) { cmp = (c < *b) ? -1 : 1; break; }
      if (c == 0) { cmp = 0; break; }
      c = a[1];
      if (c != b[1]) { cmp = (c < b[1]) ? -1 : 1; break; }
      a += 2; b += 2;
      if (c == 0) { cmp = 0; break; }
    }
    if (cmp != 0 || mpVerbIconTray_a4 == 0) {
      mFlag_208 = 1;
      return 1;
    }
    mpVerbIconTray_a4->Slot1c(1);
  }
  return 0;
}

// @ 0x00d0a1e0
void cCommunityEditor_s00d0_a160::UpdateLimitMeter(s32 mode)
{
  u32 arg = 0;
  u32 want = 0;
  if (mpCommunity_40 != 0) {
    void* p = mpCommunity_40->Slot0c(0xee9b2232);
    if (p != 0) {
      if (GetCurrentGameMode() == (void*)0x1654c05) {
        want = (mode != 1) ? 3u : 4u;
      } else if (mode == 1 || mode == 0) {
        want = 2;
      } else {
        want = 1;
      }
    }
  }
  if (want == mLimitMode_80)
    return;
  IRollover* old = mpSellback_7c;
  if (old != 0) {
    old->Release();
    SporeFreeArray(old);
    mpSellback_7c = 0;
  }
  if (mpCommunity_40 != 0)
    arg = (u32)(SIZE_T)mpCommunity_40->Slot0c(0xee9b2232);
  IWindow* win = (IWindow*)mEditorUI_88.FindWindowByID(0x499da93, 1);
  IRollover* made = 0;
  if (win != 0) {
    switch (want) {
    case 1: {
      void* mem = SporeAlloc(0xc, "Editor", 0, 0, 0, 0);
      if (mem != 0)
        made = (IRollover*)((cCountedSlot_s00d0_a160*)mem)->Construct((void*)arg);
      break;
    }
    case 2: {
      void* mem = SporeAlloc(0xc, "Editor", 0, 0, 0, 0);
      if (mem != 0)
        made = (IRollover*)((cRefObj_s00d0_a160*)mem)->Init((void*)arg);
      break;
    }
    case 3: {
      void* mem = SporeAlloc(0xc, "Editor", 0, 0, 0, 0);
      if (mem != 0)
        made = (IRollover*)((SP::cCountedSlot2*)mem)->FUN_00d07420((SP::cRefCounted*)GetPlayerEmpire());
      break;
    }
    case 4: {
      void* mem = SporeAlloc(0xc, "Editor", 0, 0, 0, 0);
      if (mem != 0)
        made = (IRollover*)((SP::cCountedSlot3*)mem)->FUN_00d07720((SP::cRefCounted*)GetPlayerEmpire());
      break;
    }
    default:
      break;
    }
    mpSellback_7c = made;
  }
  IRollover* cur = mpSellback_7c;
  if (cur != 0) {
    cur->Show(win);
    cur->Slot08();
  }
  mLimitMode_80 = want;
}

// @ 0x00d0a390
void cCommunityEditor_s00d0_a160::RefreshTooltip()
{
  if ((uint32_t)SP_GetCurrentGameMode() != 0x1654c04 &&
      (uint32_t)SP_GetCurrentGameMode() != 0x1654c05)
    return;
  struct TooltipLocals {
    cString mStr_00;
    u32 mPad_10;
  };
  TooltipLocals locals;
  locals.mStr_00.Ctor();
  locals.mStr_00.Load(0xc0152a6d, 0x65f79f0, 0);
  ((BudgetObj*)mpBudget_6c)->SetText(locals.mStr_00.GetText());
  locals.mStr_00.Dtor();
}

// @ 0x00d0a3f0
s32 cCommunityEditor_s00d0_a160::GetSelectedCost(SelectableObj* p)
{
  s32* it = mpSelectedIds_1f0;
  s32* end = mpSelectedEnd_1f4;
  if (it != end) {
    for (; it != end; ++it)
      if (*it == (s32)(SIZE_T)p) break;
    if (it != end && mpCommunity_40 != 0) {
      void* city = mpCommunity_40->Slot0c(0xee9b2232);
      if (city != 0) {
        return (s32)FUN_00bf2170(City_GetCivilization(city, 0, p->mKeyB_b20, p->mKeyA_b1c), 0);
      }
    }
  }
  return (s32)p->GetCost();
}

// @ 0x00d0a470
void cCommunityEditor_s00d0_a160::ShowRolloverWindows(u32 idA, u32 idB)
{
  IWindow* wA = (IWindow*)mEditorUI_88.FindWindowByID(idA, 1);
  IWindow* wB = (IWindow*)mEditorUI_88.FindWindowByID(idB, 1);
  IWindow* wC = (wB != 0) ? (IWindow*)wB->Slot0c(0xf15f4bd) : 0;
  if (wA != 0 && wB != 0 && wC != 0) {
    wC->Slot14(1);
    Vec4* rB = wB->Slot38();
    Vec4* rA = wA->Slot38();
    Vec4 v;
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
  ((IWindowMgr*)WindowManagerObj())->Slot58(1, p);
  WindowCtrl* c2 = mpWindowCtrl_2f8;
  void* q = (c2 != 0) ? (void*)&c2->mWindow_04 : 0;
  ((IWindowMgr*)WindowManagerObj())->Slot58(0, q);
}

// @ 0x00d0a5b0
void cCommunityEditor_s00d0_a160::HidePlacementCursor()
{
  void* p = (mpWindowCtrl_2f8 != 0) ? (void*)&mpWindowCtrl_2f8->mWindow_04 : 0;
  ((IWindowMgr*)WindowManagerObj())->Slot5c(1, p);
  void* q = (mpWindowCtrl_2f8 != 0) ? (void*)&mpWindowCtrl_2f8->mWindow_04 : 0;
  ((IWindowMgr*)WindowManagerObj())->Slot5c(0, q);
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
  IProperty* mgr = (IProperty*)PropertyManager();
  if (inst != 0) {
    IProperty* old = inst;
    inst = 0;
    old->Release();
  }
  if (mgr->Slot2c(p->mKeyA_0c, p->mKeyB_14, (void**)&inst) != 0)
    GetPropertyAsKeyInstance(inst, 0x5338876f, (void**)&result);
  if (inst != 0)
    inst->Release();
  return result;
}

// @ 0x00d0a760
void cCommunityEditor_s00d0_a160::Init(u32 const* pLayoutId, u32 propKey, IWindow* pBudget, u8 bFlag)
{
  DeclareMenuCommands();
  IRollover* roll = 0;
  if (SporeAlloc(0xa8, "Editor", 0, 0, 0, 0) != 0)
    roll = (IRollover*)SellbackDetachedRollover_ctor(SporeAlloc(0xa8, "Editor", 0, 0, 0, 0));
  IRollover* oldRoll = mpSellback_7c;
  if (roll != oldRoll) {
    if (roll != 0)
      roll->Show(0);
    mpSellback_7c = roll;
    if (oldRoll != 0)
      oldRoll->Release();
  }
  mpBudget_6c = pBudget;
  if (bFlag != 0) {
    IRollover* shopping = 0;
    if (SporeAlloc(0xc, "Editor", 0, 0, 0, 0) != 0)
      shopping = (IRollover*)FUN_00d07a40(this);
    IRollover* oldShop = (IRollover*)mpRollover_84;
    if (shopping != oldShop) {
      if (shopping != 0)
        shopping->Release();
      mpRollover_84 = shopping;
      if (oldShop != 0)
        oldShop->Slot08();
    }
  }
  UiLayout_Init(&mEditorUI_88, 0, *pLayoutId, 0x40464100, 1, 0x5b598fa);
  UiLayout_SetVisibility(&mEditorUI_88, 0, 0);
  IWindow* root = (IWindow*)mEditorUI_88.FindWindowByID(0xffffffff, 1);
  if (root != 0) {
    root->Slot104(this);
    void* cls = FUN_009512c0();
    IWindow* blocker = (IWindow*)Window_New(0x20c, 4, "UI/cUIBlockingWin", cls);
    if (blocker == 0)
      blocker = 0;
    IWindow* oldBlock = mpBlockerWindow_340;
    if (blocker != oldBlock) {
      if (blocker != 0)
        blocker->AddRef();
      mpBlockerWindow_340 = blocker;
      if (oldBlock != 0)
        oldBlock->Release();
    }
    mpBlockerWindow_340->Slot60();
    mpBlockerWindow_340->Slot7c(1, 0);
    mpBlockerWindow_340->Slot78(0x6493807);
    root->SlotD8(mpBlockerWindow_340);
  }
  mpVerbIconTray_a4 = (IWindow*)mEditorUI_88.FindWindowByID(0xd0527aad, 1);
  IProperty* pmgr = (IProperty*)PropertyManager();
  IProperty* cfg = 0;
  if (cfg != 0) {
    cfg = 0;
    cfg->Release();
  }
  pmgr->Slot2c(propKey, 0xa19b317d, (void**)&cfg);
  mpPreviewObject_c0 = (void*)mEditorUI_88.FindWindowByID(0xf006f308, 1);
  mpRingDefinition_c4 = MessageServer();
  if (mpRingDefinition_c4 != 0)
    ((IProperty*)mpRingDefinition_c4)->Slot24();
}

// @ 0x00d0aa70
void cCommunityEditor_s00d0_a160::RefreshBuildingCosts()
{
  void* mem = SporeAlloc(0x20, "Editor", 0, 0, 0, 0);
  if (mem == 0)
    return;
  cSPPaletteCursor_s00d0_a160* cursor = ((cSPPaletteCursor_s00d0_a160*)mem)->Construct();
  if (cursor == 0)
    return;
  cursor->Release();
  cursor->SetPalette(mpProjector_b0);
  for (ModelType* item = cursor->Reset(0, 0, 0, 0); item != 0; item = cursor->Next(0, 0, 0, 0)) {
    u32 type = GetModelType(item);
    s32 cost = FUN_00d089d0(type, item->mKind_24);   // retail passes both in esi / edi
    if (cost != -1) {
      IProperty* inst = 0;
      IProperty* pmgr = (IProperty*)PropertyManager();
      if (pmgr->Slot2c(item->mKeyA_0c, item->mKeyB_14, (void**)&inst) != 0 &&
          inst->Slot1c(0x2166464) != 0) {
        cIntVariant_s00d0_a160 var;
        var.Assign_00422eb0(cost);
        inst->Slot14(0x2166464, &var);
      }
      if (inst != 0)
        inst->Release();
    }
  }
  cursor->Destroy();
}

// @ 0x00d0abd0
s32 cCommunityEditor_s00d0_a160::GetObjectCost(IWindow* pObj, u8 bRefund, u32 typeKey)
{
  float cost = 0.0f;
  if (pObj == 0)
    return (s32)cost;
  cBuildingCost_s00d0_a160* pBuilding = (cBuildingCost_s00d0_a160*)pObj->SlotB8(0x436f315);
  cVehicleCost_s00d0_a160* pVehicle = (cVehicleCost_s00d0_a160*)pObj->SlotB8(0xe9cb8ba);
  cToolCost_s00d0_a160* pTool = (cToolCost_s00d0_a160*)pObj->SlotB8(0x116d858);
  void* pCivic = pObj->SlotB8(0x175cdc9);
  void* pVehicleObj = pObj->SlotB8(0x137e8e0);
  if (pBuilding != 0) {
    if (bRefund != 0 && pBuilding->mCombatant_588.GetDamageState() == 2)
      return 0;
    cost = pBuilding->GetCost();
    if (bRefund != 0 && FUN_00d096e0(pBuilding) != 0)
      return (s32)(FUN_00cf74c0()->GetTerrainEditModeHeight() * cost);
    return (s32)cost;
  }
  if (pVehicle != 0) {
    if (bRefund != 0 && pVehicle->mCombatant_120.GetDamageState() == 2)
      return 0;
    cost = pVehicle->GetCost();
    if (bRefund != 0 && FUN_00d096b0(pVehicle) != 0)
      return (s32)(FUN_00cf74c0()->GetTerrainEditModeHeight() * cost);
    return (s32)cost;
  }
  if (pTool != 0) {
    cost = (float)GetToolDef_00c9cec0(pTool->GetToolType())->mCost_38;
    if (bRefund != 0 && FUN_00d09710(pTool) != 0) {
      float refund = cost - (float)pTool->FUN_00c9cfd0();
      refund = FUN_00bcea30(SPIDFromName("CommunityEditor"), 0, SPIDFromName("ToolRefundFraction"), 0.75f) * refund;
      return (s32)(refund < 0.0f ? 0.0f : refund);
    }
    return (s32)cost;
  }
  if (pCivic != 0) {
    cost = (float)FUN_00bda3b0(SPIDFromName("CommunityEditor"), 0, SPIDFromName("CivicObjectCost"), 10);
  } else if (pVehicleObj != 0) {
    cost = (float)GetVehicleCost(typeKey);
  }
  return (s32)cost;
}

extern const float g_14791c0;   // 0x014791c0 (15.0f)
#pragma intrinsic(sqrt)
#pragma float_control(precise, off, push)

// @ 0x00d0ae50
u32 cCommunityEditor_s00d0_a160::UpdateVehiclePlacement()
{
  if (mpCommunity_40 == 0)
    return 0;
  if (mpCommunity_40->Slot0c(0xee9b2232) == 0 || mpPreviewObject_c0 == 0)
    return 0;
  Vector3 origin, direction, camera;
  ((cApp*)AppObject())->GetDisplay()->GetViewer()->GetPickRay(&origin, &direction);
  ((cCamHost*)NounHost_00b3d240())->GetCamPos3C(&camera, 1);
  Vec3_s00d0_a160 t;
  FUN_00698e00(&t, &mPreviewPos_108, &origin, &camera);
  IPreview_s00d0_a160* preview = (IPreview_s00d0_a160*)mpPreviewObject_c0;
  Quat_s00d0_a160 orientation;
  PlanetModel_00b3d350()->BuildSurfaceOrientation_2(&orientation, &t, preview->GetOrientation());
  float dx = t.x - mPreviewPos_108.x;
  float dy = t.y - mPreviewPos_108.y;
  float dz = t.z - mPreviewPos_108.z;
  float dist = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
  if (dist >= g_14791c0) {
    if (mpRollover_84 != 0) {
      void* sel = FUN_00b33e60(mpPreviewObject_c0);
      cString s;
      s.Ctor();
      s.Load(0xdc351566, 0x40000010, (const u16*)L"Sell For ");
      s32 cost = GetSelectedCost((SelectableObj*)sel);
      mpRollover_84->ShowSellBack(s.GetText(), cost, true);
      GetCursorTable_s00d0_a160()->SetCursorAttachment((u8*)mpRollover_84 + 0x78);
      s.Dtor();
    }
  } else {
    t = mPreviewPos_108;
    if (mpRollover_84 != 0)
      mpRollover_84->HideWin();
  }
  preview->SetPosition(&t);
  preview->SetOrientation(&orientation);
  return 0;
}

#pragma float_control(pop)

struct NounMgr_d0b0 {
  void  RemoveNoun(void* noun);   // 0x00b225d0
  void* CreateNoun(u32 id);       // 0x00b20c60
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

// @ 0x00d0b090
float cCommunityEditor_s00d0_b090::GetMaxCameraAnchorDistanceFromCommunityCenter()
{
    float smallDist = GetPropertyF(id("CommunityEditor"), 0,
                                   id("CameraMaxDistanceFromCenterSmallCity"), 155.0f);
    if (mpCommunity.mpObject) {
        cSpatialObject_s00d0_b090* city = mpCommunity.mpObject
            ? (cSpatialObject_s00d0_b090*)mpCommunity.mpObject->Cast(kTypeCity) : 0;
        cSpatialObject_s00d0_b090* tribe = mpCommunity.mpObject
            ? (cSpatialObject_s00d0_b090*)mpCommunity.mpObject->Cast(kTypeTribe) : 0;
        if (city) {
            if (city->GetMode()) {
                if (city->GetMode()->GetMode()) {
                    if ((int)city->GetMode()->GetMode() != 2) {
                        return GetPropertyF(((uint32_t (__cdecl *)(const char *))SPIDFromName)("CommunityEditor"), 0,
                                            ((uint32_t (__cdecl *)(const char *))SPIDFromName)("CameraMaxDistanceFromCenterLargeCity"),
                                            45.0f);
                    }
                }
                return GetPropertyF(id("CommunityEditor"), 0,
                                    id("CameraMaxDistanceFromCenterSmallCity"), 30.0f);
            }
        }
        else if (tribe) {
            return GetPropertyF(id("CommunityEditor"), 0,
                                id("CameraMaxDistanceFromCenterTribe"), 15.0f);
        }
    }
    return smallDist;
}

// @ 0x00d0b220
float cCommunityEditor_s00d0_b090::GetDefaultCameraDistance()
{
    float smallDist = GetPropertyF(id("CommunityEditor"), 0,
                                   id("CameraDefaultZoomSmallCity"), 155.0f);
    if (mpCommunity.mpObject) {
        cSpatialObject_s00d0_b090* city = mpCommunity.mpObject
            ? (cSpatialObject_s00d0_b090*)mpCommunity.mpObject->Cast(kTypeCity) : 0;
        cSpatialObject_s00d0_b090* tribe = mpCommunity.mpObject
            ? (cSpatialObject_s00d0_b090*)mpCommunity.mpObject->Cast(kTypeTribe) : 0;
        if (city) {
            if (city->GetMode()) {
                if (city->GetMode()->GetMode()) {
                    if ((int)city->GetMode()->GetMode() != 2) {
                        return GetPropertyF(((uint32_t (__cdecl *)(const char *))SPIDFromName)("CommunityEditor"), 0,
                                            ((uint32_t (__cdecl *)(const char *))SPIDFromName)("CameraDefaultZoomLargeCity"),
                                            190.0f);
                    }
                }
                return GetPropertyF(id("CommunityEditor"), 0,
                                    id("CameraDefaultZoomSmallCity"), 155.0f);
            }
        }
        else if (tribe) {
            return GetPropertyF(id("CommunityEditor"), 0,
                                id("CameraDefaultZoomTribe"), 100.0f);
        }
    }
    return smallDist;
}

// @ 0x00d0b3b0
void cCommunityEditor_s00d0_b090::SetDefaultCamera(bool b)
{
    const V3* center = GetCommunityCenter();
    V3 pos = *center;
    if (GetCameraCtl_s00d0_b090()) {
        GetCameraCtl_s00d0_b090()->FUN_00b13bb0(&pos, b);
    }
    cCameraCtl* cam = GetCameraCtl_s00d0_b090();
    if (cam) {
        V3 angles;
        Quat q1, q2;
        cam->GetAnglesB(&angles.x, &q1.x, &q2.x);
        float phi = GetPropertyF(id("CommunityEditor"), 0, id("CameraDefaultPhi"), 0.8f);
        float dist = GetDefaultCameraDistance();
        cam->FUN_00b10340(angles.x, phi, dist);
        if (b) {
            cam->GetAnglesA(&angles.x, &q1.x, &q2.x);
            cam->FUN_00b10540(angles.x, angles.y, angles.z);
        }
    }
}

// @ 0x00d0b4d0
bool cCommunityEditor_s00d0_b090::IsPositionInsideCommunityBounds(V3 pos)
{
    const V3* pCenter = GetCommunityCenter();
    V3 center; center.x = pCenter->x; center.y = pCenter->y; center.z = pCenter->z;
    float dist = PlanetModel()->DistanceBetweenPoints(&pos, &center);
    float limit = GetMaxCameraAnchorDistanceFromCommunityCenter();
    if (dist > limit) return false;
    return true;
}

// @ 0x00d0b540
void cCommunityEditor_s00d0_b090::BoundPositionInsideCommunity(V3* out, float x, float y, float z)
{
    V3 in;
    in.x = x; in.y = y; in.z = z;
    if (IsPositionInsideCommunityBounds(in)) {
        out->x = x; out->y = y; out->z = z;
        return;
    }
    const V3* c1 = GetCommunityCenter();
    float radius = sqrtf(c1->x * c1->x + c1->y * c1->y + c1->z * c1->z);
    const V3* c2 = GetCommunityCenter();
    float dx = x - c2->x;
    float dy = y - c2->y;
    float dz = z - c2->z;
    float maxDist = GetMaxCameraAnchorDistanceFromCommunityCenter();
    float inv = 1.0f / sqrtf(dz * dz + dy * dy + dx * dx);
    const V3* c3 = GetCommunityCenter();
    V3 p;
    p.z = c3->z + (dz * inv) * maxDist;
    p.y = c3->y + (dy * inv) * maxDist;
    p.x = c3->x + (inv * dx) * maxDist;
    float inv2 = 1.0f / sqrtf(p.x * p.x + p.y * p.y + p.z * p.z);
    out->x = (inv2 * p.x) * radius;
    out->y = (p.y * inv2) * radius;
    out->z = (p.z * inv2) * radius;
}

// @ 0x00d0b710
int cCommunityEditor_s00d0_b090::GetIndexOfClosestSnapPoint(cSnapLayout_s00d0_b090* pLayout, V3 position, bool bIgnoreUsed, void** ppSwapObject)
{
    bool excludeAnchor = false;
    if (mpRotationAnchor) {
        cSpatialObject_s00d0_b090* obj = (cSpatialObject_s00d0_b090*)mpRotationAnchor->CastB(kCastCombatant);
        if (obj && obj->FUN_00c3f540()) excludeAnchor = true;
    }
    if (mpRotationAnchor) {
        cSnapObject_s00d0_b090* pSnap = (cSnapObject_s00d0_b090*)mpRotationAnchor->CastC(kCastSnap);
        if (pSnap) {
            void** it = mpNounBegin;
            while (it != mpNounEnd && *it != (void*)snap) ++it;
            if (it != mpNounEnd && snap->mCombatant_588.GetDamageState() != 2)
                excludeAnchor = true;
        }
    }
    int bestIdx = -1;
    if (mpCommunity.mpObject) {
        cCityLayout_s00d0_b090* pCity = mpCommunity.mpObject ? (cCityLayout_s00d0_b090*)mpCommunity.mpObject->Cast(kTypeCity) : 0;
        float maxDist = FLT_MAX;
        if (!bIgnoreUsed && GetCameraCtl_s00d0_b090()) {
            V3 target;
            maxDist = GetPropertyF(id("CommunityEditor"), 0, id("SnapDistanceZoomFactor"), 0.1f)
                      * (float)PlanetModel()->DistanceBetweenPoints(GetCameraCtl_s00d0_b090()->GetTargetOrientation(&target),
                                                                    (const V3*)GetCameraCtl_s00d0_b090()->GetTargetPosition());
        }
        if (pLayout) {
            int count = (int)(pLayout->mpEnd - pLayout->mpBegin);
            float bestDist = FLT_MAX;
            for (int i = 0; i < count; ++i) {
                cSnapElement* pElem = &pLayout->mpBegin[i];
                if (bIgnoreUsed && pElem->mbUsed)
                    continue;
                if (pElem->GetObject() && (!pElem->GetObject() || pElem->GetObject()->GetKind() == 0x1007ae63u))
                    continue;
                bool allowed = true;
                if (pCity && pLayout == pCity->FUN_00bd7f40() && !pCity->FUN_00bda000(0))
                    allowed = false;
                if (i != mSnapIndices[0] && excludeAnchor)
                    allowed = false;
                cSnapTarget_s00d0_b090* pTarget = pElem->GetObject();
                if (pTarget) {
                    cCombatant_s00d0_b090* pCombatant = (cCombatant_s00d0_b090*)pTarget->Cast(kCastCombatant);
                    if (pCombatant && &pCombatant->mSpatial != mpRotationAnchor && pCombatant->FUN_00c3f540())
                        allowed = false;
                }
                pTarget = pElem->GetObject();
                if (pTarget) {
                    cSnapObject_s00d0_b090* pSnap = (cSnapObject_s00d0_b090*)pTarget->Cast(kCastSnap);
                    if (pSnap && &pSnap->mSpatial != mpRotationAnchor
                        && ((cCommunityEditor_s00d0_91c0*)this)->FUN_00d096e0(pSnap)
                        && pSnap->mDamage.FUN_008e7f80() != 2)
                        continue;
                }
                if (allowed && GetCameraCtl_s00d0_b090()) {
                    V3 target;
                    float d = DistancePointSegment(&pElem->mPosition,
                                                   GetCameraCtl_s00d0_b090()->GetTargetOrientation(&target), &position);
                    if (d < maxDist && d < bestDist) {
                        bestDist = d;
                        bestIdx = i;
                    }
                }
            }
        }
    }
    if (ppSwapObject) {
        *ppSwapObject = 0;
        if (bestIdx != -1) {
            cSnapTarget_s00d0_b090* pObject = pLayout->mpBegin[bestIdx].GetObject();
            *ppSwapObject = pObject ? pObject->Cast(kCastSnapOut) : 0;
        }
    }
    return bestIdx;
}

// @ 0x00d0ba80
void* cCommunityEditor_s00d0_b090::CreateOneShotEffect(int id, float x, float y, float z)
{
    cEffect* effect = 0;
    EffectsManager_s00d0_b090()->GetEffect(0, id, (void**)&effect);
    if (effect) {
        V3 pos;
        pos.x = x; pos.y = y; pos.z = z;
        EffectTransform t;
        t.m.Assign((const Matrix33*)0x0169d5f0);
        Quat quat;
        Matrix3FromQuaternion(&t.m, PlanetModel()->BuildSurfaceOrientation(&quat, &pos));
        effect->ApplyOrientation(&t);
        effect->Release();
    }
    return effect;
}

// @ 0x00d0bbd0
void cCommunityEditor_s00d0_b090::FUN_00d0bbd0(void** effectOut, float x, float y, float z)
{
    EffectsManager_s00d0_b090()->GetEffect(mEffectID, 0, effectOut);
    if (*effectOut) {
        V3 pos;
        pos.x = x; pos.y = y; pos.z = z;
        EffectTransform t;
        t.m.Assign((const Matrix33*)0x0169d5f0);
        Quat quat;
        Matrix3FromQuaternion(&t.m, PlanetModel()->BuildSurfaceOrientation(&quat, &pos));
        ((cEffect*)*effectOut)->ApplyOrientation(&t);
        ((cEffect*)*effectOut)->Release();
    }
}

// @ 0x00d0bcf0
void cCommunityEditor_s00d0_b090::SetSelectedObject(cSpatialObject_s00d0_b090* o)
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
        NounManager_s00d0_b090()->RemoveNoun((void*)mpRotationNoun);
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
        MessageServer_s00d0_b090()->PostMSG(msg->mMessageID, msg, 0);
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
        MessageServer_s00d0_b090()->PostMSG(msg->mMessageID, msg, 0);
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
        MessageServer_s00d0_b090()->PostMSG(msg->mMessageID, msg, 0);
    }
}

// @ 0x00d0bf80
void cCommunityEditor_s00d0_b090::ClearResources()
{    SetManipulatedObject(0);
    mpSelectedObject = 0;
    if (mpRotationNoun) {
        NounManager_s00d0_b090()->RemoveNoun((void*)mpRotationNoun);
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

// @ 0x00d0c010
namespace SP {
void __fastcall FUN_00d0c010(cCommunityEditor_s00d0_b090* this_)
{
    cCommunity_s00d0_b090* pCommunity = this_->mpCommunity.mpObject;
    cCity* pCity = pCommunity ? (cCity*)pCommunity->Cast(0xee9b2232) : 0;
    cSpatialObject_s00d0_b090* pAnchor = this_->mpRotationAnchor;
    if (!pAnchor)
        return;
    cVehicle_s00d1_30d0* pVehicle = (cVehicle_s00d1_30d0*)pAnchor->CastC(0x137e8e0);
    if (!pVehicle)
        return;
    ::cSPVector3 spawn = pCity->GetVehicleSpawnPoint((eVehicleLocomotion)pVehicle->mLocomotion);
    Vector3 bounded;
    this_->BoundPositionInsideCommunity(&bounded, V3ByValue(spawn));
    V3 target;
    target.x = bounded.x;
    target.y = bounded.y;
    target.z = bounded.z;
    if (GetCameraCtl_s00d0_b090())
        GetCameraCtl_s00d0_b090()->FUN_00b13bb0(&target, false);
    cCameraCtl* pCamera = GetCameraCtl_s00d0_b090();
    if (!pCamera)
        return;
    float limit = pCamera->FUN_00c37540();
    if (bounded.x != spawn.x || bounded.y != spawn.y || bounded.z != spawn.z) {
        float dx = bounded.x - spawn.x;
        float dy = bounded.y - spawn.y;
        float dz = bounded.z - spawn.z;
        float dist = sqrtf(dz * dz + dy * dy + dx * dx);
        if (dist > limit)
            pCamera->FUN_00b104c0(dist);
    }
}
}  // namespace SP

// @ 0x00d0c5b0
extern "C" float g_13f9ea0;                              // 0.012f, seconds per millisecond step
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pHeader); }   // 0x00921880
namespace SP {
// moves pPos toward pTarget by the fraction t
static __forceinline void Blend(tVec3* pPos, const tVec3* pTarget, float t)
{
    pPos->mZ = (pTarget->mZ - pPos->mZ) * t + pPos->mZ;
    pPos->mY = (pTarget->mY - pPos->mY) * t + pPos->mY;
    pPos->mX = (pTarget->mX - pPos->mX) * t + pPos->mX;
}
void __fastcall FUN_00d0c5b0(cCommunityEditor_s00d0_c010* this_, int unused, unsigned int param)
{
    (void)unused;
    float t = SseClamp01((float)param * g_13f9ea0);
    RBNode* const pEnd = (RBNode*)&this_->mTree.mHeader;
    tObjNode* pNode = (tObjNode*)this_->mTree.mHeader.mpLeft;
    RBNode* pNext;
    while (pNode != pEnd) {
        ITreeObj_s00d0_c760* pObject = pNode->mpObject;
        if (pObject) {
            tVec3 start = { pNode->mPosition.mX, pNode->mPosition.mY, pNode->mPosition.mZ };
            const tVec3* pCurrent = pObject->GetPosition();
            tVec3 pos;
            pos.mX = pCurrent->mX;
            pos.mY = pCurrent->mY;
            pos.mZ = pCurrent->mZ;
            Blend(&pos, &start, t);
            float dx = pos.mX - start.mX;
            float dy = pos.mY - start.mY;
            float dz = pos.mZ - start.mZ;
            if (dz * dz + dy * dy + dx * dx <= 0.25f) {
                pos = start;
                --this_->mTree.mCount;
                pNext = RBTreeIncrement(pNode);
                eastl::RBTreeErase((eastl::rbtree_node_base*)pNode, (eastl::rbtree_node_base*)pEnd);
                operator_delete__(pNode);
                pNode = (tObjNode*)pNext;
            } else {
                pNode = (tObjNode*)RBTreeIncrement(pNode);
            }
            pObject->SetPosition(&pos);
        }
    }
}
}  // namespace SP

// @ 0x00d0c760
namespace SP {
void __fastcall FUN_00d0c760(cCommunityEditor_s00d0_c010* this_)
{
    RBNode* const pEnd = (RBNode*)&this_->mTree.mHeader;
    tObjNode* pNode = (tObjNode*)this_->mTree.mHeader.mpLeft;
    while (pNode != pEnd) {
        ITreeObj_s00d0_c760* pObject = pNode->mpObject;
        if (pObject) {
            tVec3 pos = { pNode->mPosition.mX, pNode->mPosition.mY, pNode->mPosition.mZ };
            cVehicle_s00d1_30d0* pComponent = pObject->GetComponent(0x137e8e0);
            if (pComponent)
                pComponent->SetSpeedBoost(10);
            pObject->SetPosition(&pos);
            pNode = (tObjNode*)RBTreeIncrement(pNode);
        }
    }
    ((rbtree_map*)&this_->mTree)->clear();
}
}  // namespace SP

// @ 0x00d0c820
extern "C" char g_13eb844[];                             // SlotMessage vtable
extern "C" char g_13eb90c[];                             // BehaviorMessage (base) vtable
// Stack copy of the 0x40-byte SlotMessage head: vtable, reference count, then slots of 8 bytes (value, unused).
struct tSwatchMessage {
    const void*   mpVftable;                             // +0x00
    volatile long mRefCount;                             // +0x04
    uint32_t      mSlot[14];                             // +0x08
};
void __fastcall FUN_00421cf0(void* pMessage);            // 0x00421cf0 (SlotMessage::Destruct)
namespace SP {
bool __thiscall cCommunityEditor_s00d0_c010::UpdateSwatchForModelType(int modelType, const tVec3* pPos, const tVec3* pAlt)
{
    // Posts the swatch-update message that carries the model type and the two positions.
    tVec3 posA = *pPos;
    tVec3 posB;
    if (pAlt) {
        const uint32_t* pAltSrc = (const uint32_t*)pAlt;
        uint32_t* pAltDst = (uint32_t*)&posB;
        pAltDst[0] = pAltSrc[0];
        pAltDst[1] = pAltSrc[1];
        pAltDst[2] = pAltSrc[2];
    } else {
        // moved as raw words, as retail does
        const uint32_t* pSrc = (const uint32_t*)pPos;
        uint32_t* pDst = (uint32_t*)&posB;
        pDst[2] = pSrc[2];
        pDst[0] = pSrc[0];
        pDst[1] = 0x2f7d0004;
    }
    tSwatchMessage msg;
    msg.mSlot[10] = 0;
    msg.mpVftable = g_13eb90c;
    _InterlockedExchange(&msg.mRefCount, 0);
    msg.mpVftable = g_13eb844;
    msg.mSlot[12] = 0;
    msg.mSlot[0] = modelType;
    msg.mSlot[2] = (uint32_t)&posA;
    msg.mSlot[4] = (uint32_t)&posB;
    msg.mSlot[6] = 0;
    MessageServer_s00d0_b090()->PostMSG(0x4a344e9, &msg, 0);
    FUN_00421cf0(&msg);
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
    int right;
    if (!sideKnown && pParentNode != (tTreeNode*)&this_->mHeader
        && pKey->mId >= pParentNode->mValue.mId)
        right = 1;
    else
        right = 0;

    tTreeNode* pNode = (tTreeNode*)operator_new(
        0x20, "Simulator", 0, 0, kEastlAllocatorHeader, 0xd1);
    new (&pNode->mValue) tMapValue(*pKey);

    eastl_RBTreeInsert(pNode, pParentNode, (tTreeNode*)&this_->mHeader, right);
    ++this_->mCount;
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

    TreeNode2* pNode = (TreeNode2*)operator_new(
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

// @ 0x00d0cc00
namespace SP {
void __thiscall cCommunityEditor_s00d0_c010::OnAssetBrowserSelection(const tVec3* pPos)
{
    if (mpSpaceObject) {
        ISpaceObject* pObject = (ISpaceObject*)mpSpaceObject->QueryInterface(0xee9b2232);
        if (pObject) {
            cCity_s00d0_c010* pCity = (cCity_s00d0_c010*)pObject;
            if (pCity->GetCivilization()) {
                if (pPos->mX != 0.0f) {
                    if (mModelType != -1) {
                        UpdateSwatchForModelType(mModelType, pPos, 0);
                        SetKeyForModelType(mModelType, pPos);
                    }
                    if (mModelType == 0x99e92f05) {
                        cTerrainEditor* pTerrain = NounManager_s00d0_c010()->GetCurrentTerrainSphere();
                        pTerrain->mTerrainSphere = *pPos;
                    }
                }
            }
        }
    }
    mLastSelection = -1;
}
}  // namespace SP

// @ 0x00d0cca0
namespace SP {
void __fastcall FUN_00d0cca0(cCommunityEditor_s00d0_c010* this_)
{
    this_->mpVftable[0] = g_147961c;
    this_->mpVftable[1] = g_1479618;
    this_->mpVftable[2] = g_14795fc;
    this_->mpVftable[3] = g_14795ec;
    _ReadWriteBarrier();
    if (this_->mp2f8)
        this_->mp2f8->Release();
    if (this_->mp278)
        this_->mp278->Release();
    this_->mVec260.Destroy();
    this_->mMap244.Destroy();
    this_->mMap228.Destroy();
    this_->mMap20c.Destroy();
    this_->mVec1f0.Destroy();
    this_->mVec1dc.Destroy();
    this_->mVec144.Free();
    this_->mVec130.Destroy();
    ((rbtree_map*)&this_->mTree)->Destroy();
    if (this_->mp0b4)
        this_->mp0b4->Release();
    if (this_->mp0b0)
        this_->mp0b0->Release();
    if (this_->mp0ac)
        this_->mp0ac->Release();
    if (this_->mp0a4)
        this_->mp0a4->Release();
    if (this_->mp0a0)
        this_->mp0a0->Release();
    this_->mLayout088.Dtor();
    if (this_->mp084)
        this_->mp084->Release();
    if (this_->mp078)
        this_->mp078->Release();
    if (this_->mp06c)
        this_->mp06c->Release();
    cCounted_s00d0_cca0* pCounted = this_->mp068;
    if (pCounted) {
        const int n = (*(volatile int*)&pCounted->mnRefCount += -1);
        if (n == 0) {
            *(volatile int*)&pCounted->mnRefCount = 1;
            _ReadWriteBarrier();
            pCounted->Dtor(1);
        }
    }
    if (this_->mp044)
        this_->mp044->Release();
    if (this_->mp040)
        this_->mp040->Release();
    if (this_->mpSpaceObject)
        this_->mpSpaceObject->Release();
    if (this_->mpServerA) {
        EA::Messaging::Server* pServer = this_->mpServerA;
        this_->mpServerA = 0;
        EA::Messaging::RemoveHandler(pServer, this_->mpHandlerA, this_->mpIdsA, this_->mCountA, this_->mPriorityA);
    }
    if (this_->mpServerB) {
        EA::Messaging::Server* pServer = this_->mpServerB;
        this_->mpServerB = 0;
        EA::Messaging::RemoveHandler(pServer, this_->mpHandlerB, this_->mpIdsB, this_->mCountB, this_->mPriorityB);
    }
    this_->mpVftable[3] = g_13ec458;
    this_->mpVftable[2] = g_13eb938;
    this_->mpVftable[0] = g_13eb394;
}
}  // namespace SP

// @ 0x00d0cec0
namespace SP {
void __fastcall FUN_00d0cec0(cCommunityEditor_s00d0_c010* this_)
{
    for (tPairNode* pNode = (tPairNode*)this_->mMap20c.mpLeft; pNode != (tPairNode*)&this_->mMap20c.mpRight;
         pNode = (tPairNode*)RBTreeIncrement(pNode)) {
        tHandlerPair* pPair = &pNode->mValue;
        if (pPair) {
            IRel0CArg_s00d0_cca0* pFirst = pPair->mpFirst;
            if (pFirst)
                pFirst->Release(0);
            IRel0CArg_s00d0_cca0* pSecond = pPair->mpSecond;
            if (pSecond)
                pSecond->Release(0);
        }
    }
    this_->mMap20c.Clear();
    for (tPairNode* pNode = (tPairNode*)this_->mMap228.mpLeft; pNode != (tPairNode*)&this_->mMap228.mpRight;
         pNode = (tPairNode*)RBTreeIncrement(pNode)) {
        tHandlerPair* pPair = &pNode->mValue;
        if (pPair) {
            IRel0CArg_s00d0_cca0* pFirst = pPair->mpFirst;
            if (pFirst)
                pFirst->Release(0);
            IRel0CArg_s00d0_cca0* pSecond = pPair->mpSecond;
            if (pSecond)
                pSecond->Release(0);
        }
    }
    this_->mMap228.Clear();
    for (tSingleNode* pNode = (tSingleNode*)this_->mMap244.mpLeft; pNode != (tSingleNode*)&this_->mMap244.mpRight;
         pNode = (tSingleNode*)RBTreeIncrement(pNode)) {
        tSingle* pValue = &pNode->mValue;
        if (pValue && pValue->mp)
            pValue->mp->Release(0);
    }
    this_->mMap244.Clear();
}
}  // namespace SP

// @ 0x00d0ddc0
void CE::StartVehicleAttractorEffects(void* param_2)
{
    if (this->mSpan.mBegin != this->mSpan.mEnd)
        return;
    Obj* p = 0;
    if (this->m40 != 0)
        p = (Obj*)this->m40->Slot0C(0xee9b2232);
    Vector3 v;
    p->FnBDCA30(&v, param_2);
    RCObj* local = 0;
    this->m27c = 0x9fdf8751;
    this->FnBBD0(v, &local);
    this->mSpan.push_back(local);
    if (local != 0)
        local->Release();
}

// @ 0x00d0def0
void SP::cCommunityEditor_s00d0_def0::HandleSwatchRolloverOff(SP::cSPSwatchPlanner* pSwatch)
{
    if (pSwatch == 0)
        return;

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
            FUN_00d0db30();
            return;
        }
        case 0x4d863c8b: {
            void* cast = 0;
            if (mpCommunity != 0)
                cast = mpCommunity->Cast(0xee9b2232);
            int value = FUN_00bd7f50(cast);
            mPendingActionHash = 0xf081d484;
            mLastSwapPointIndex = (uint32_t)value;
            FUN_00d0db30();
            return;
        }
        case 0x8bfac054:
            if (first->mField3c == 0x98e03c0d)
                return;
            StartVehicleAttractorEffects((void*)WeaponClassFromHash(first->mField3c));
            return;
        case 0x81c74dbc: {
            void* cast = 0;
            if (mpCommunity != 0)
                cast = mpCommunity->Cast(0xee9b2232);
            int value = FUN_00bd7f40(cast);
            mPendingActionHash = 0x9fdf8751;
            mLastSwapPointIndex = (uint32_t)value;
            FUN_00d0db30();
            return;
        }
        case 0xfcafd26:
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
            FUN_00d0db30();
            return;
        }
        case 0xfcafd26:
            break;
        default:
            return;
        }
    }

    int value = FUN_00d08ee0(&mpCommunity);
    mPendingActionHash = 0xeeef054f;
    mLastSwapPointIndex = (uint32_t)(value + 0x3b4);
    FUN_00d0db30();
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
    FUN_0067cad0()->FUN_0080dc50(id("SwatchDefault"));

    mbEffectsDirty = false;
    if (mActivationMode != 1)
        mEconomyState = -1;

    mpCommunity = community;

    if (mpCommunity) {
        if (mActivationMode != 1) {
            SP::g_pDirectProps->SetBoolProperty(0x387d0a8, false);
            SP::GameTimeManager()->IncPauseGate(0x4bf38a6);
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
            camera->SetPreRotate(
                SP::GetPropertyF(id("CommunityEditor"), 0, id("CameraPreRotateX"), 0.07f),
                SP::GetPropertyF(id("CommunityEditor"), 0, id("CameraPreRotateZ"), 0.15f));
        }
        SetDefaultCamera(bSpaceGame);

        SP::cIVisualEffect* effect = 0;
        if (SP::EffectsManager()->GetEffect(0xb2540a24, 0, &effect))
            effect->Stop(0);

        FUN_0067cab0()->SetWindow(0);
        mEditorUI.SetVisibility(true);
        SetManipulatedObject(0);

        mpSelectedObject = 0;
        if (mpRotationRing) {
            SP::NounManager_s00d0_e170()->RemoveNoun(mpRotationRing);
            mpRotationRing = 0;
        }
        int hintState = FUN_0067cac0()->mState;
        mbHintsIdle = hintState == 0 || hintState == 1;
        FUN_0067cac0()->UpdateHints(0, true);
        FUN_00cf74c0_s00d0_e170()->FUN_00cf7a30();

        // ---- community-specific setup ----
        uint16_t limitType = 0;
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
                communityName = city->GetCivilization()->mNameable.GetName();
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
                    SP::cSpatialNoun* noun = mPreExistingNouns[i];
                    noun->FUN_00bce470()->FUN_00c3f160(noun->mSpatial.GetPosition(), 4.0f);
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
                w->SetFlag(kWinFlagVisible, civ && civ->FUN_00bef6c0()->size() > 1);
            }
            city->FUN_00bd7f30();
            SP::FUN_00be2440(city, 0, 0);
            SP::FUN_00b3d3f0()->FUN_00e19010();
            if (SP::FUN_00b3d400())
                SP::FUN_00b3d400()->FUN_00e14c10(0);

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
            ResourceKey_s00d0_e170 paletteKey(0, 0xb1b104, 0x406b6a00);
            if (city) {
                int specialty = city->GetVehicleSpecialty();
                if (SP::GetCurrentGameMode() == SP::kGameModeSpace_s00d0_e170)
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDColony"), 0x44);
                else if (specialty == 0)
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityMilitary"), 0x41);
                else if (specialty == 1)
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityCultural"), 0x42);
                else if (specialty == 2)
                    paletteKey.instanceID = SP::GetPropertyInt(id("CommunityEditor"), 0, id("PaletteIDCityEconomic"), 0x43);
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
                mCollectableItems->FUN_00597a20();
                FUN_00d0aa70();

                if (city) {
                    if (inSpace) {
                        sp_vector_s00d0_e170<uint32_t> buildings;
                        if (city->GetMode()->FUN_00bec860()) {
                            buildings.push_back(0x3e2af274);
                            buildings.push_back(id("ColonyLand"));
                            buildings.push_back(id("ColonyAir"));
                        } else if (Vector3Equal(city->FUN_00fa0e00(), &g_Vector3Zero)) {
                            buildings.push_back(0x3e2af274);
                        }
                        SP::UnlockItems(mCollectableItems, 0xccb453cf, buildings);

                        sp_vector_s00d0_e170<uint32_t> buildings2;
                        if (city->GetMode()->FUN_00bec860()) {
                            buildings2.push_back(id("House"));
                            buildings2.push_back(0x51fbb249);
                            buildings2.push_back(0x36f60725);
                            buildings2.push_back(id("Space_Turret"));
                            buildings2.push_back(id("Turret"));
                        }
                        SP::UnlockItems(mCollectableItems, 0xb79acba1, buildings2);
                    } else {
                        sp_vector_s00d0_e170<uint32_t> buildings;
                        int population = city->GetCreatureCount();
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForFactory"), 30))
                            buildings.push_back(0x51fbb249);
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForTurret"), 40))
                            buildings.push_back(0x9f6db313);
                        if (population < SP::GetPropertyInt(id("CommunityEditor"), 0, id("RequiredPopulationForEntertainment"), 50))
                            buildings.push_back(0x36f60725);
                        SP::UnlockItems(mCollectableItems, 0xdcc387f5, buildings);

                        sp_vector_s00d0_e170<uint32_t> vehicles;
                        int specialty = city->GetVehicleSpecialty();
                        SP::NounManager_s00d0_e170()->GetCurrentTerrainSphere();
                        if (!city->FUN_00bdb930(specialty, 0)) {
                            vehicles.push_back(0xdf036863);
                            vehicles.push_back(0x222ded4);
                            vehicles.push_back(0x13d90629);
                        }
                        if (!city->FUN_00bdb930(specialty, 1)) {
                            vehicles.push_back(0x69529449);
                            vehicles.push_back(0x63608190);
                            vehicles.push_back(0xc958c1bf);
                        }
                        if (!city->FUN_00bdb930(specialty, 2)) {
                            vehicles.push_back(0xfa167da8);
                            vehicles.push_back(0xad76c2cd);
                            vehicles.push_back(0x85e38d82);
                        }
                        vehicles.push_back(0x476a98c7);
                        SP::UnlockItems(mCollectableItems, 0x96beff33, vehicles);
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
                    SP::FUN_00e398e0(0x4e54b73d, &tribe->FUN_00c8e820(0)->mKey, &b, &a,
                                 SP::TribeChief(tribe), 0, 0);
                    SP::FUN_00ba58e0(tribe, 7);
                }
                mLastShoppingModelType = 0xffffffff;
            }
            for (int toolType = 0; toolType < 14; ++toolType) {
                if (tribe->GetToolOfType(toolType) || toolType == 0) {
                    cSetCreationMsg msg(toolType);
                    msg.mKey = tribe->FUN_00c8e820(tribe->FUN_00c8e820(toolType) ? toolType : 0)->mKey;
                    MessageServer_s00d0_e170()->PostMSG(kMsgSetCreation, &msg, 0);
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

            if (!mbFromShopping) {
                switch (mLastShoppingModelType) {
                case 0x99e92f05: case 0xbdd15f3d: case 0x47c10953:
                case 0x4e3f7777: case 0x72c49181:
                    if (SP::GetCurrentGameMode() == SP::kGameModeCiv_s00d0_e170)
                        SP::FireModelTypeEvent(0xef6d08a3, &mRecentlyEditedModelKey);
                    break;
                case 0xccc35c46:
                    SP::FireModelTypeEvent(0xad076d90, &mRecentlyEditedModelKey);
                    if (civ)
                        SP::FUN_00ba5a60(SP::NounManager_s00d0_e170()->GetPlayerCivilization(), 7);
                    break;
                case 0x1f2a25b6: case 0xc0b74287: case 0x9ad7d4aa: case 0x8f963dcb:
                case 0xf670aa43: case 0x1a4e0708: case 0x2a5147a9: case 0x441cd3e6:
                case 0x449c040f: case 0x7d433fad:
                    SP::FireModelTypeEvent(0x7b27dbd1, &mRecentlyEditedModelKey);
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
            if (inSpace)
                UpdateSwatchForModelType(0x98e03c0d, SP::GetPlayerEmpire_s00d0_e170()->GetUFOKey(), 0);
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
                Vector3 target = *pos;
                if (SP::FUN_00b3d280())
                    SP::FUN_00b3d280()->FUN_00b13bb0(&target, true);
                SP::FUN_00b3d280()->FUN_00b13b50();
                SetupShoppingUI(mShoppingModelType, *civ->GetModelTypeKey(mShoppingModelType), notFromShopping);
            }

            cSetCreationMsg msg(0);
            msg.mKey = *SP::FUN_00401090()->FUN_004df400();
            MessageServer_s00d0_e170()->PostMSG(kMsgSetCreation, &msg, 0);
        }

        // ---- budget ----
        if (mpWinBudget) {
            mBudget = new ("Editor", 0, 0, 0, 0) SP::cSPEditorBudget_s00d0_e170();
            if (mBudget) {
                ResourceKey_s00d0_e170 layout(city ? 0x08a14cc8 : 0x734d3ba1, 0x510a95b, 0x40464100);
                SP::cString_s00d0_e170 title;
                const wchar_t* text = 0;
                if (budgetTitleID) {
                    title.Load(0xc0152a6d, budgetTitleID, 0);
                    text = title.GetText();
                }
                mBudget->Init(&layout, mEconomy, limitType, mpWinBudget, text);
            }
        }

        // ---- naming ----
        if (city) {
            mNaming = new ("Editor", 0, 0, 0, 0) SP::cSPEditorNaming_s00d0_e170();
            mNaming->Init(community ? &community->mNameable : 0,
                          mEditorUI.FindWindowByID(0x272eb68e, true), 0x81c67b30, true, 0x58f4c251);
            SP::cString_s00d0_e170 prompt;
            if (SP::GetPropertyAsText(mConfigProps, 0x53efdea, &prompt))
                mNaming->SetPrompt(prompt.GetText());
        }

        if (mSelectedCategoryID)
            SP::FUN_00b3d230()->FUN_slot14(mSelectedCategoryID, true);
        MessageServer_s00d0_e170()->PostMSG(0x3e9a620, this, 0);
    }

    UpdateLimitMeter(mPaletteUI->FindCategoryIndex());
    mActiveAutoHandler.Register(MessageServer_s00d0_e170(), this, kCommunityEditorMessageIDs, 26);

    if (mpCommunity && SP::object_cast<SP::cTribe_s00d0_e170>(mpCommunity, SP::TYPE_cTribe_s00d0_e170) && g_bCommunityEditorFirstActivate) {
        g_bCommunityEditorFirstActivate = false;
        intrusive_ptr<cActivateBehaviorMessage> msg(new ("App", 0, 0, 0, 0) cActivateBehaviorMessage());
        msg->mMessageID = 0x63bdfbe;
        msg->mField8 = -15;
        MessageServer_s00d0_e170()->PostMSG(msg->mMessageID, msg.get(), 0);
    }
}

// @ 0x00d0fcc0
int CE_s00d0_fcc0::StartObjectPlacement(Any* obj)
{
  SetManipulatedObject(0);
  unsigned noun = nounId;
  fieldC4 = 0;
  if (noun != 0) {
    NounManager_s00d0_fcc0()->RemoveNoun(noun);
    nounId = 0;
  }
  swapObject = 0;
  slotIndex = -1;
  slotA = -1;
  slotB = -1;
  curSlotIndex = -1;
  if (community != 0)
    (void)VCALL1(void*, unsigned, community, 0xc, 0xee9b2232);
  Any* q;
  if (community != 0)
    q = (Any*)VCALL1(void*, unsigned, community, 0xc, 0x4f396a66);
  else
    q = 0;
  if (obj == 0)
    return 2;
  if (!VCALL0(char, obj, 0x58))
    return 2;
  Any* info = (Any*)VCALL1(void*, unsigned, obj, 0xb8, 0xe89adf71);
  if (info == 0)
    return 2;
  char flag = VCALL0(char, info, 0x10);
  Any* data = (Any*)VCALL1(void*, unsigned, obj, 0xb8, 0x17f243b);
  if (q != 0 && data != 0 && (unsigned)VCALL0(int, data, 0x38) == 0x175cdc9)
    return 2;
  if (!flag)
    return 2;
  if (FUN_00b33e60(obj) == 0) {
    V3* c = GetCommunityCenter();
    SetPlacementAnchor(0, *c);
  }
  SetManipulatedObject(obj);
  SetObjectSpecificData();
  ComputeMouseOffset(placementObj);
  slotIndex = actionCircle->ReserveSlot(VCALL0(void*, placementObj, 0x2c));
  Slot* slot = &actionCircle->mSlots[slotIndex];
  if (slot->SlotId() != (int)VCALL1(void*, unsigned, placementObj, 0xb8, 0x17f243b))
    slotIndex = -1;
  actionCircle->mSlots[slotIndex].Clear();
  ResetPlacement();
  actionCircle->mSlots[slotIndex].Reserve((cGameData*)FUN_00ae66d0(placementObj));
  slotA = slotIndex;
  slotB = slotIndex;
  RebuildPlacement();
  return 0;
}

// @ 0x00d0fee0
V3* V3Map::FindOrAdd(Any* const& key)
{
  unsigned k = (unsigned)key;
  MapNodeV3* n = (MapNodeV3*)mAnchor.mpNodeParent;
  MapNodeV3* lb = (MapNodeV3*)&mAnchor;
  while (n != 0) {
    if (n->mKey < k)
      n = n->mLeft;
    else {
      lb = n;
      n = n->mRight;
    }
  }
  if (lb != (MapNodeV3*)&mAnchor && k >= lb->mKey)
    return &lb->mValue;
  unsigned kk = k;
  float f = *(float*)&k;
  V3 v;
  v.x = f;
  v.y = f;
  v.z = f;
  MapNodeV3* out;
  InsertNode(&out, lb, &kk, k);
  return &out->mValue;
}

// @ 0x00d0ff80
void* Key2Map::GetOrCreate(const MapKey2& key)
{
  MapNodeK2* node;
  {
    Iter_00d0ff80 it = FindLowerBound(key);
    node = it.mpNode;
  }
  if (node == (MapNodeK2*)&mAnchor ||
      (key.lo < node->mKey.lo ||
       (!(node->mKey.lo < key.lo) && key.hi < node->mKey.hi))) {
    LinkVal_00d0ff80 val;
    LinkPair_00d0ff80 pair(key, val);
    Tag_00d0ff80 tag;
    tag.v = false;
    {
      Iter_00d0ff80 out = InsertPair(Iter_00d0ff80(node), pair, tag);
      node = out.mpNode;
    }
  }
  return node->mValue;
}

// @ 0x00d100b0
void CE_s00d0_fcc0::Deactivate(int reasonArg, bool flag)
{
  int i;
  if (community != 0) {
  if (GetCurrentGameMode_s00d0_fcc0() == 0x1654c05) {
    if (NounManager_s00d0_fcc0() != 0) {
      Any* civ = NounManager_s00d0_fcc0()->GetPlayerCivilization();
      if (civ != 0 && GetActivePlanet_s00d0_fcc0() != 0) {
        int id = VCALL0(int, civ, 0x4c);
        Any* x = GetActivePlanet_s00d0_fcc0()->C71040(id);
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
    if (GetCurrentGameMode_s00d0_fcc0() == 0x1654c02)
      FUN_00d49450();
  }
  reason = reasonArg;
  if (ahServer != 0) {
    void* srv = ahServer;
    ahServer = 0;
    RemoveHandler(srv, ahHandler, ahIds, ahCount, ahPrio);
  }
  if (lastShop != 0) {
    Any* o = FUN_00b3d230_s00d0_fcc0();
    VCALL1(void, int, o, 0x40, lastShop);
  }
  GetHints()->Hints_Update(0, 1);
  GetHints()->Hints_SetEnabled(effByte, 1);
  if (paletteUI != 0) {
    paletteUI->Shutdown5bfb90();
    Any* p = paletteUI;
    if (p != 0) {
      paletteUI = 0;
      VCALL0(void, p, 4);
    }
  }
  if (sellback != 0) {
    VCALL0(void, sellback, 4);
    operator_delete_array(sellback);
    sellback = 0;
    editorUIvft = 0;
  }
  if (ring != 0) {
    ring->CityMusicShutdown();
    Any* p = ring;
    if (p != 0) {
      ring = 0;
      VCALL0(void, p, 4);
    }
  }
  D0dea0();
  if (community != 0) {
    Any* q = (Any*)VCALL1(void*, unsigned, community, 0xc, 0xee9b2232);
    if (q != 0) {
      Fixed32 vec;
      q->b192 = 0;
      q->Be5700(&vec);
      int n = (int)(vec.mpEnd - vec.mpBegin);
      for (int k = 0; k < n; k++) {
        Any* e = vec.mpBegin[k];
        if (e != 0 && e->Bce470() != 0) {
          Any* e2 = vec.mpBegin[k];
          void* r = VCALL0(void*, e2->sub34, 0x2c);
          e2->Bce470()->C3f160(r, g_147b9f0);
        }
      }
      Any* w = q->Bd81f0();
      if (w != 0) {
        void* sub = q->sub34;
        {
          WStr s((const wchar_t*)VCALL0(void*, sub, 4));
          w->Ff14f0(&s);
        }
        {
          WStr s((const wchar_t*)VCALL0(void*, sub, 0xc));
          w->Ff1510(&s);
        }
      }
      if (reasonArg == 0 && FUN_00b3d400_s00d0_fcc0() != 0)
        FUN_00b3d400_s00d0_fcc0()->E14c10(1);
      {
        Any** pc = vec.mpBegin;
        Any** pe = vec.mpEnd;
        for (; pc < pe; ++pc)
          if (*pc) VCALL0(void, *pc, 4);
        Any** pb = vec.mpBegin;
        if (pb && pb != vec.mpPool) operator_delete_array(pb);
      }
    }
  }
  if (community != 0) {
    Any* q = (Any*)VCALL1(void*, unsigned, community, 0xc, 0x4f396a66);
    if (q != 0) {
      q->b192 = 0;
      Any* win = ((Any*)(editorUI))->FindWindowByID(0x563fa08, 1);
      if (win != 0)
        ((void(__thiscall*)(void*, int, int))VT(win, 0x7c))(win, 1, 0);
      TribeModeInstance()->Cd6e90();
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
      cam->F0f700(0.0f, 0.0f);
      if (cam->b12 != 0)
        cam->SetYaw(0.0f);
      if (community == camCommunity) {
        V3 v = camPos;
        if (FUN_00b3d280_s00d0_fcc0() != 0)
          FUN_00b3d280_s00d0_fcc0()->F13bb0(&v, 0);
      }
      cam->F10340(camX, camY, camZ);
    }
    if (ring != 0)
      ring->CityMusicSetVisibility(0);
    D0cec0();
    if (selected != 0) {
      categoryIndex = selected->FindCategoryIndex();
      selected->PaletteShutdown();
      Any* p = selected;
      if (p != 0) {
        selected = 0;
        VCALL0(void, p, 4);
      }
    }
    if (limit != 0) {
      Any* p = limit;
      limit = 0;
      VCALL0(void, p, 4);
    }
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
      Any* p = paletteData;
      if (p != 0) {
        paletteData = 0;
        VCALL0(void, p, 4);
      }
    }
    ((Any*)editorUI)->LayoutSetVisibility(0);
    Any* fx = 0;
    Any* mgr = EffectsManager_s00d0_fcc0();
    char ok = ((char(__thiscall*)(void*, unsigned, int, Any**))VT(mgr, 0x2c))(mgr, 0xb2540a24, 0, &fx);
    if (ok != 0)
      ((void(__thiscall*)(void*, int))VT(fx, 8))(fx, 0);
    Any* ms = MessageServer_s00d0_fcc0();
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
  AddBoundingBox()->F80dc50(winRoot);
  SP::g_pCommunityEditor = 0;
  }
}

// @ 0x00d10720
void CE_s00d0_fcc0::HandleSwapObject()
{
  if (swapObject == 0)
    return;
  V3& p = actionCircle->mSlots[curSlotIndex].mPos;
  V3 pos;
  pos.x = p.x;
  pos.y = p.y;
  pos.z = p.z;
  V3 out;
  if (VCALL1(void*, unsigned, swapObject, 0xb8, 0x436f315)) {
    out.x = pos.x;
    out.y = pos.y;
    out.z = pos.z;
  } else {
    PlanetModel_s00d0_fcc0()->DirectionToSurfacePosition(&out, &pos);
  }
  *swapMap.FindOrAdd(swapObject) = out;
  actionCircle->mSlots[curSlotIndex].Reserve(
      (cGameData*)(swapObject ? VCALL1(void*, unsigned, swapObject, 0xb8, 0x17f243b) : 0));
  swapObject = 0;
  curSlotIndex = -1;
}

// @ 0x00d10840
namespace SP {
bool cCommunityEditor_s00d1_0840::UpdateObjectPlacement(void* pWindow, void* pMessage)
{
    cCity_s00d1_0840* pCity = mpCommunity ? (cCity_s00d1_0840*)mpCommunity->Cast(0xee9b2232) : 0;
    if (!mpManipulatedObject)
        return false;
    if (!mpCurrentSnapLayout)
        return false;

    cSpatialObject_s00d1_0840* pNewSwap = 0;
    Vector3_s00d1_0840 surface = PlanetModel_s00d1_0840()->ToSurface(CameraManager()->Pick(1, mCursorScreenPos));
    Vector3_s00d1_0840 position(surface);
    mpManipulatedObject->mbIsInvalid = true;

    bool bChanged = false;
    mCurrentSnapPointIndex = GetIndexOfClosestSnapPoint(mpCurrentSnapLayout, position, 0, &pNewSwap);

    if (mCurrentSnapPointIndex != -1)
    {
        Vector3_s00d1_0840 snapTemp;
        position = *SnapPointToPlanetIfNecessary(&snapTemp, mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex].mPosition, mpManipulatedObject);
        mpManipulatedObject->mbIsInvalid = false;
        if (mLastSnapPointIndex != mCurrentSnapPointIndex)
        {
            if (mLastSnapPointIndex != -1)
            {
                mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex].Clear();
                HandleSwapObject();
                KillSetiEffects(0x63e4b4f4, GetAudioState());
                CreateOneShotEffect(mUnsnapEffectID, mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex].mPosition);
            }
            IAudioSystem* pAudio = GetSystemAT();
            KillSetiEffects(0x60bad155, pAudio ? pAudio->GetState() : 0);
            CreateOneShotEffect(mSnapEffectID, position);
            HandleSwapObject();
            if (pNewSwap && pNewSwap != mpManipulatedObject)
            {
                mpSwapObject = pNewSwap;
                mLastSwapPointIndex = mCurrentSnapPointIndex;
                float lift = GetPropertyT_float(SPIDFromName("CommunityEditor"), 0, SPIDFromName("DisplacementLiftFactor"), 1.2f);
                const BoundingBox& extents = mpManipulatedObject->GetLocalExtents();
                float height = extents.upper.z - extents.lower.z;
                Vector3_s00d1_0840 offset = Vector3_Normalize(mpSwapObject->GetPosition()) * height * lift;
                Vector3_s00d1_0840 base = *SnapPointToPlanetIfNecessary(&snapTemp, mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex].mPosition, mpSwapObject);
                mAnimatedObjectMap[mpSwapObject] = base + offset;
                mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex].Clear();
            }
            mpCurrentSnapLayout->mpEntries[mCurrentSnapPointIndex].Occupy(GetObjectSnapInterface(mpManipulatedObject));
            bChanged = true;
        }
    }
    else
    {
        if (mLastSnapPointIndex != -1)
        {
            mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex].Clear();
            HandleSwapObject();
            IAudioSystem* pAudioNoSnap = GetSystemAT();
            KillSetiEffects(0x63e4b4f4, pAudioNoSnap ? pAudioNoSnap->GetState() : 0);
            CreateOneShotEffect(mUnsnapEffectID, mpCurrentSnapLayout->mpEntries[mLastSnapPointIndex].mPosition);
            bChanged = true;
        }
    }

    mLastSnapPointIndex = mCurrentSnapPointIndex;

    if (mpSellbackLayout)
    {
        if (mpManipulatedObject->mbIsInvalid)
        {
            cString_s00d1_0840 text;
            text.Load(0xdc351566, 0x40000010, L"Sell For ");
            cSellBackRollover* pRollover = mpSellbackLayout;
            pRollover->Show(text.GetText(), GetObjectCost(mpManipulatedObject, 1, -1), 1);
            CursorAttachment()->SetWindow(mpSellbackLayout ? (char*)mpSellbackLayout + 0x78 : 0);
        }
        else
            mpSellbackLayout->HideWin();
    }

    if (bChanged && pCity)
    {
        pCity->RefreshAfterEdit();
        if (interface_cast_building(mpManipulatedObject))
            FUN_00be2440(pCity, 0, 0);
    }

    mpManipulatedObject->SetPosition(position);

    Quaternion orientation;
    if (mpManipulatedObject && mpManipulatedObject->Cast(0x436f315))
    {
        Vector3_s00d1_0840 dir = normalized_safe(position - pCity->GetPosition());
        orientation = PlanetModel_s00d1_0840()->BuildSurfaceOrientation(position, dir);
    }
    else if (mpManipulatedObject && mpManipulatedObject->Cast(0x116d858))
    {
        Vector3_s00d1_0840 toCenter = normalized_safe(mpCommunity->GetCenter() - position);
        Vector3_s00d1_0840 up = normalized_safe(position);
        orientation = PlanetModel_s00d1_0840()->BuildSurfaceOrientation(position, Cross(up, toCenter));
    }
    else
        orientation = PlanetModel_s00d1_0840()->BuildSurfaceOrientation(position, mpManipulatedObject->GetDirection());
    mpManipulatedObject->SetOrientation(orientation);
    return false;
}
}  // namespace SP

// @ 0x00d10f90
namespace SP {
bool cCommunityEditor_s00d1_0840::EndObjectPlacement(void* pWindow, void* pMessage)
{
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
            const Vector3_s00d1_0840& p = mpManipulatedObject->GetPosition();
            float invLen = 1.0f / sqrtf(p.x * p.x + p.y * p.y + p.z * p.z + 1e-08f);
            float height = extents.upper.z;
            Vector3_s00d1_0840 offset;
            offset.x = (invLen * p.x) * height;
            offset.y = (p.y * invLen) * height;
            offset.z = (p.z * invLen) * height;
            const Vector3_s00d1_0840& p2 = mpManipulatedObject->GetPosition();
            Vector3_s00d1_0840 effectPos;
            effectPos.x = offset.x + p2.x;
            effectPos.y = p2.y + offset.y;
            effectPos.z = p2.z + offset.z;
            IAudioSystem* pAudio = GetSystemAT();
            KillSetiEffects(0x275cdfce, pAudio ? pAudio->GetState() : 0);
            if (mpManipulatedObject)
            {
                cSellEffect* pSellEffect = (cSellEffect*)mpManipulatedObject->Cast(0xe89adf71);
                if (pSellEffect)
                {
                    uint32_t effectID = pSellEffect->GetEffectID();
                    if (effectID)
                        CreateOneShotEffect(effectID, effectPos);
                }
            }
            if (pTribe)
                pTribe->FUN_00c947d0((float)cost, &effectPos);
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
                bool bCannotSnap = (pSwapPlaceable && pSwapPlaceable->FUN_00c3f540()) || (pBuildingSet && FUN_00d096e0(pBuildingSet));
                if (pCombatant && pCombatant->GetDamageState() == 2 && !bBlocked)
                    RemoveObjectFromCommunity(mpSwapObject);
                else if (mOriginalSnapPointIndex != -1 && !bCannotSnap)
                {
                    mpCurrentSnapLayout->mpEntries[mOriginalSnapPointIndex].Occupy(GetObjectSnapInterface(mpSwapObject));
                    Vector3_s00d1_0840 snapTemp;
                    Vector3_s00d1_0840 p = *SnapPointToPlanetIfNecessary(&snapTemp, mpCurrentSnapLayout->mpEntries[mOriginalSnapPointIndex].mPosition, mpSwapObject);
                    mAnimatedObjectMap[mpSwapObject] = p;
                }
                else
                {
                    int snapIndex = GetIndexOfClosestSnapPoint(mpCurrentSnapLayout, mpManipulatedObject->GetPosition(), 1, 0);
                    if (snapIndex != -1 && !bCannotSnap)
                    {
                        mpCurrentSnapLayout->mpEntries[snapIndex].Occupy(GetObjectSnapInterface(mpSwapObject));
                        Vector3_s00d1_0840 snapTemp;
                        Vector3_s00d1_0840 p = *SnapPointToPlanetIfNecessary(&snapTemp, mpCurrentSnapLayout->mpEntries[snapIndex].mPosition, mpSwapObject);
                        mAnimatedObjectMap[mpSwapObject] = p;
                    }
                    else
                    {
                        mpWinBudget->SetFlag(0, GetObjectCost(mpSwapObject, 1, -1));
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
            Start3dSoundByName(0xe9c2e06e, pAudio ? pAudio->GetState() : 0, pos);
            CreateOneShotEffect(mPlunkEffectID, pos);
            if (mpManipulatedObject)
            {
                cTool* pTool = (cTool*)mpManipulatedObject->Cast(0x116d858);
                if (pTool && pTribe)
                {
                    if (!pTribe->FUN_00c8ec00(pTool->GetToolType()))
                    {
                        Vector3_s00d1_0840 zero(0.0f, 0.0f, 0.0f);
                        FUN_00e398e0(0x25c8b21a, pTribe->FUN_00c8e820(0) + 0x504, &zero, FUN_00c9cec0(pTool->GetToolType()), pTribe->mField234, 0, 0);
                        pTribe->FUN_00c8ebe0(pTool->GetToolType());
                    }
                    cSetCreationMsg_s00d1_0840 msg(pTool->GetToolType());
                    int toolType = msg.mToolType;
                    char* pRecord = pTribe->FUN_00c8e820(pTribe->FUN_00c8e820(toolType) ? toolType : 0);
                    msg.mKey = *(ResourceKey_s00d1_0840*)(pRecord + 0x504);
                    MessageServer_s00d1_0840()->PostMessage(0x53850baf, &msg, 0);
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
    return false;
}
}  // namespace SP

// @ 0x00d11730
int cCommunityEditor_s00d1_1730::EndVehiclePlacement(int nArg0, int nArg1)
{
    if (mpSelection)
        mpSelection->GetObject(0xee9b2232);

    ICreatureProxy* pVehicle = 0;
    if (mPlacementVehicle.p)
        pVehicle = (ICreatureProxy*)mPlacementVehicle.p->FindEditorObject(0x137e8e0);
    if (pVehicle) {
        IEditorObj* pUi = (IEditorObj*)App_s00d1_1730()->GetUiRoot();
        SVec3 rect;
        SVec3 point;
        IEditorObj* pViewport = pUi->GetViewport(&rect, &point);
        pViewport->ApplyViewport(&rect, &point);

        IEffectHost* pSelection = FUN_00b3d240_s00d1_1730();
        SVec3 slotPos;
        pSelection->GetSelectionSlots(&slotPos, 1);

        SVec3 probe;
        SVec3 pickPoint;
        float fDist = DistancePointSegment(&pickPoint, &mPlanetOffset, &slotPos, 0.0f);
        (void)fDist;

        float aOrientation[4];
        PlanetModel_s00d1_1730()->BuildSurfaceOrientation_2(aOrientation, &probe, mPlacementVehicle.p->GetPositionCopy());

        float dx = probe.x - mPlanetOffset.x;
        float dy = probe.y - mPlanetOffset.y;
        float dz = probe.z - mPlanetOffset.z;
        float fSurfaceDist = sqrtf(dx * dx + dy * dy + dz * dz);
        if (fSurfaceDist < 15.0f) {
            SVec3* pTrail = mTrail.Add(&mPlacementVehicle.p);
            *pTrail = mPlanetOffset;
        } else {
            IEditorObj* pFaded = FadeOutVehicle(pVehicle);
            mpPlacementServices->AttachObject(0, pFaded);

            IEffectHost* pHost = FUN_00b3d240_s00d1_1730();
            char colorBuf[0x0c];
            void* pColor = mPlacementVehicle.p->GetColor(mPlacementVehicle.p, colorBuf,
                                                        -1, pFaded, 1.0f);
            (void)pColor;
            SVec3* pPos = mPlacementVehicle.p->GetPosition();
            pHost->AddEffect(0x64bf470, pPos);

            IEffectHost* pAudio = GetAudioSystem();
            void* pAudioValue = 0;
            if (pAudio)
                pAudioValue = pAudio->s08();
            KillSetiEffects(0x275cdfce, pAudioValue);
            pFaded->DisbandUnit(0);

            IEditorObj** pFound = mPotentialVehicles.find(pFaded);
            if (pFound != mPotentialVehicles.mpEnd)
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

// @ 0x00d11f80
void cCommunityEditor_s00d1_1730::UpdateBuildingLinkEffects(LinkMap* map, int nMode, void* pArg)
{
    if (!mpSelection)
        return;
    ICreatureProxy* pCurrent = (ICreatureProxy*)mpSelection->GetObject(0xee9b2232);
    if (!pCurrent)
        return;

    IActionCircle* pActionCircle = pCurrent->FUN_00bd7f40();

    for (Node* pNode = map->Begin(); pNode != map->End(); pNode = RBTreeIncrement(pNode))
        pNode->value.mTicked = false;

    if (mpPalette && mpPalette->GetCurrentCategoryIndex() == 0) {
        if (nMode == 0) {
            LinkPairList* pPairs = pCurrent->FUN_00bd8230();
            int nCount = (int)(pPairs->mpEnd - pPairs->mpBegin);
            for (int i = 0; i < nCount; ++i) {
                LinkPair* pPair = &pPairs->mpBegin[i];
                ICircleSlot* pSlot1 = pActionCircle->SlotAt(pPair->a);
                ICircleSlot* pSlot2 = pActionCircle->SlotAt(pPair->b);
                if (!pSlot1 || !pSlot2)
                    continue;
                IEditorObj* pObj1 = pSlot1->GetObject()
                    ? (IEditorObj*)pSlot1->GetObject()->GetObject(0xe9cb8ba) : 0;
                IEditorObj* pObj2 = pSlot2->GetObject()
                    ? (IEditorObj*)pSlot2->GetObject()->GetObject(0xe9cb8ba) : 0;
                bool bPlaced = (pObj1 && ((ICreatureProxy*)pObj1)->mbPlaced)
                            || (pObj2 && ((ICreatureProxy*)pObj2)->mbPlaced);
                if (!bPlaced)
                    continue;
                // The two slots may reference the same editor object only when both are
                // present; a lone null endpoint is skipped.
                if ((!pObj1 || !pObj2) && (pObj1 != pObj2))
                    continue;
                RefreshOrCreateBuildingLinkEffect(map, (int)pPair->a, (int)pPair->b,
                                                 pSlot1->mPosition, pSlot2->mPosition,
                                                 LinkKind(pObj1, pObj2));
            }
        } else if (nMode == 1 && mPlacementVehicle.p) {
            ILinkAnchor* pAnchor = (ILinkAnchor*)mPlacementVehicle.p->FindEditorObject(0xe9cb8ba);
            if (pAnchor) {
                int nSlotOffset = pAnchor->GetSlotOffset();
                int nBase = 0;
                for (int nRow = 0; nRow < 0xc4; nRow += 14) {
                    for (int nCol = 0; nCol < 14; ++nCol) {
                        if ((!pAnchor->FUN_00c3f540()
                             || nRow == mCurrentSlot || nCol == mCurrentSlot)
                            && pAnchor->mLinkable[nSlotOffset + nBase + nCol]) {
                            ICircleSlot* pSlot1 = pActionCircle->SlotAt(nRow);
                            ICircleSlot* pSlot2 = pActionCircle->SlotAt(nCol);
                            if (pSlot1 && pSlot2) {
                                IEditorObj* pObj1 = pSlot1->GetObject()
                                    ? (IEditorObj*)pSlot1->GetObject()->GetObject(0xe9cb8ba) : 0;
                                IEditorObj* pObj2 = pSlot2->GetObject()
                                    ? (IEditorObj*)pSlot2->GetObject()->GetObject(0xe9cb8ba) : 0;
                                if ((pObj1 && ((ICreatureProxy*)pObj1)->mbPlaced)
                                    || (pObj2 && ((ICreatureProxy*)pObj2)->mbPlaced)) {
                                    if (pObj1 == (IEditorObj*)pAnchor || pObj2 == (IEditorObj*)pAnchor)
                                        continue;
                                    RefreshOrCreateBuildingLinkEffect(map, nRow, nCol,
                                                                     pSlot1->mPosition,
                                                                     pSlot2->mPosition, 0);
                                }
                            }
                        }
                    }
                    nBase += 14;
                }
            }
        }
    }

    Node* pNode = map->Begin();
    while (pNode != map->End()) {
        FUN_00d0d880(pArg, &pNode->value);
        if (!pNode->value.mTicked && pNode->value.mState != 2 && pNode->value.mState != 3)
            pNode->value.mState = 2;
        if (pNode->value.mState != 3) {
            pNode = RBTreeIncrement(pNode);
            continue;
        }
        if (pNode->value.mLinkEffect.p)
            pNode->value.mLinkEffect.p->Stop(0);
        if (pNode->value.mIconEffect.p)
            pNode->value.mIconEffect.p->Stop(0);
        --map->mCount;
        Node* pNext = RBTreeIncrement(pNode);
        RBTreeErase(pNode, map->End());
        if (pNode->value.mIconEffect.p)
            pNode->value.mIconEffect.p->Release();
        if (pNode->value.mLinkEffect.p)
            pNode->value.mLinkEffect.p->Release();
        operator_delete__(pNode);
        pNode = pNext;
    }
}

struct XformMsg_s00d1_24e0 : EffectTransform {
    XformMsg_s00d1_24e0();                                // 0x00434040
};
static void SendPlacementXform(void* pEffect, void* pTarget)
{
    XformMsg_s00d1_24e0 msg;
    Quat quat;
    Matrix33 matrix;
    msg.m = *Matrix3FromQuaternion(&matrix, PlanetModel()->BuildSurfaceOrientation(&quat, (const V3*)VRet0(pTarget, 0x2c)));
    msg.flags |= 2;
    msg.counter += 1;
    const V3* pPos = (const V3*)VRet0(pTarget, 0x2c);
    msg.x = pPos->x;
    msg.y = pPos->y;
    msg.z = pPos->z;
    msg.flags |= 4;
    msg.counter += 1;
    VCall1(pEffect, 0x18, &msg);
    VCall1(pEffect, 0x08, 0);
}

struct XformPosition {            // the x, y, z of an EffectTransform
    float x, y, z;
    void SetKey(const V3* pKey);  // 0x00571d40
};
// the block that follows a change of the placement effect copies the position through SetKey
static void SendPlacementXformKeyed(void* pEffect, void* pTarget)
{
    XformMsg_s00d1_24e0 msg;
    Quat quat;
    Matrix33 matrix;
    msg.m = *Matrix3FromQuaternion(&matrix, PlanetModel()->BuildSurfaceOrientation(&quat, (const V3*)VRet0(pTarget, 0x2c)));
    msg.flags |= 2;
    msg.counter += 1;
    ((XformPosition*)&msg.x)->SetKey((const V3*)VRet0(pTarget, 0x2c));
    VCall1(pEffect, 0x18, &msg);
    VCall1(pEffect, 0x08, 0);
}

// @ 0x00d124e0
void Class12::FUN_00d124e0(void* pArg)
{
    if (mp40 == 0) {
        SELF(this)->FUN_00d08ad0();
        return;
    }

    void* edi = mp40 ? VRet1(mp40, 0x0c, (void*)0xee9b2232) : 0;
    if (mp40)
        VCall1(mp40, 0x0c, (void*)0x4f396a66);

    void* esi = pArg;

    if (edi) {
        SELF(this)->FUN_00d11f80(&mp20c, 0, pArg);
        SELF(this)->FUN_00d11f80(&mp228, 1, pArg);
    }
    if (mpB4) SELF(mpB4)->FUN_005ca980(esi);

    if (mp68) {
        void* eax = VRet1(mp68, 0x04, 0);
        if (mp74 != eax) {
            mp68->SendChangedMessage();
            eax = VRet1(mp68, 0x04, 0);
            mp74 = eax;
        }
    }
    if (mp6c) SELF(mp6c)->FUN_004582b0(esi);
    SELF(this)->FUN_00d0c5b0(esi);

    if (edi && mpA0)
        SELF(edi)->FUN_00bdde70(mpA0);

    if (mpC0 != 0) {
        u8 al = ((SelObj*)mpC0)->mB6e;

        if (mp278 == 0) {
            mB274 = al;
            void* edi2 = (al ? mp294 : mp290);
            void* esi2 = GlobalManagerA();
            RefRelease(mp278);
            mp278 = 0;
            VCall3(esi2, 0x2c, edi2, 0, &mp278);
            if (mp278 != 0) {
                SendPlacementXform(mp278, mpC0);
            }
        } else if (mB274 != al) {
            mB274 = al;
            VCall1(mp278, 0x0c, (void*)1);
            RefRelease(mp278);
            mp278 = 0;
            {
                void* edi2 = (mB274 ? mp294 : mp290);
                void* esi2 = GlobalManagerA();
                VCall3(esi2, 0x2c, edi2, 0, &mp278);
                if (mp278 != 0) {
                    SendPlacementXformKeyed(mp278, mpC0);
                }
            }
        } else {
            SendPlacementXform(mp278, mpC0);
        }
    }

    if (mB2bc) {
        SELF(this)->FUN_00d099c0(mp2c0);
        mp2c0 = 0;
    }
    if (mB208 == 0) {
        float v[3];
        if (GlobalManagerC()) {
            Vec3_s00d1_24e0* w = (Vec3_s00d1_24e0*)SELF(GlobalManagerC())->FUN_00b10260();
            SELF(this)->FUN_00d0b540(v, w->x, w->y, w->z);
        }
        if (GlobalManagerC()) {
            SELF(GlobalManagerC())->FUN_00b13bb0(v, 0);
        }
    }
    {
        void* mgr = GlobalManagerB();
        void* f = VRet0(mgr, 0x34);
        if (f == 0) {
            SELF(this)->FUN_00d08ad0();
            return;
        }
        {
            void* e = VRet1(f, 0x0c, (void*)0x17f243b);
            SELF(e)->FUN_00d08ad0();
        }
    }
}

// @ 0x00d12910
u8 Class12::FUN_00d12910(void* pMsg, int nType)
{
    u8 bFlag = (mp40 != 0 && mB208 == 0) ? 1 : 0;

    void* ebp = VRet0(pMsg, 0x10);
    void* eax = VRet1(ebp, 0x1c, 0);
    void* ebx;
    if (((PropVal*)eax)->mFlags & 0x30)
        ebx = *(void**)eax;
    else if (((PropVal*)eax)->mW12 == 0)
        ebx = 0;
    else
        ebx = eax;

    void* edi = 0;
    if (ebx) {
        edi = VRet1(ebx, 0x0c, (void*)0x17f243b);
        VCall1(ebx, 0x0c, (void*)0x1186577);
        ebx = *(void**)VRet1(ebp, 0x1c, (void*)1);
    }

    u32 nResult = 0;
    if (bFlag == 0) {
        void* esi = VRet0(pMsg, 0x14);
        nResult = 2;
        cIntVariant_s00d0_a160 variant;
        { int v = (int)nResult; variant.Assign_00422eb0(v); }
        VCall2(esi, 0x20, 0, &variant);
        if (variant.mFlags & 4)
            return 0;
    }

    switch (nType) {
    case 0x62ec2a6:
        SELF(this)->FUN_00d08a70(edi, (void*)&ebx);
        break;
    case 0x609ea30:
        SELF(this)->FUN_00d0d570(edi);
        break;
    case 0x332a303a:
        mB2bc = (edi == (void*)1);
        mp2c0 = mB2bc ? edi : 0;
        if (edi == (void*)2) {
            SELF(this)->FUN_00d099c0(edi);
            if (GlobalManagerC()) {
                Vec3_s00d1_24e0* w = (Vec3_s00d1_24e0*)SELF(GlobalManagerC())->FUN_00b10260();
                float v[3];
                SELF(this)->FUN_00d0b540(v, w->x, w->y, w->z);
                SELF(this)->FUN_00d08aa0(0, v[0], v[1], v[2]);
            }
        }
        nResult = 0;
        break;
    case 0x332a303b:
        SELF(this)->FUN_00d0b3b0(edi);
        break;
    case 0x71d4dfc3:
        if (edi)
            SELF(this)->FUN_00d0fcc0(VRet1(edi, 0x0c, (void*)0x1186577));
        else
            SELF(this)->FUN_00d0fcc0(0);
        break;
    default:
        {
            u32 idx = (u32)nType + 0x8e2b203c;
            if (idx > 0xa) {
                nResult = 0;
                break;
            }
            switch (idx) {
            case 0:
                FUN_00804ed0(&mF2c8, &mF2cc);
                if (GlobalManagerC() && ((MgrC*)GlobalManagerC())->mB390 == 0)
                    SELF(GlobalManagerC())->FUN_00b10c40(1);
                nResult = 0;
                break;
            case 1:
                FUN_00804ed0(&mF2c8, &mF2cc);
                {
                    float curX, curY;
                    FUN_00804ed0(&curX, &curY);
                    float dx = (curX - mF2c8) * g_13f6adc;
                    float dy = (curY - mF2cc) * g_13f6adc;
                    if (GlobalManagerC()) {
                        float a0, a1, a2;
                        SELF(GlobalManagerC())->FUN_00b0f210(&a0, &a1, &a2);
                        SELF(GlobalManagerC())->FUN_00b10340(mF2d0 - dx * g_15823a0, mF2d4 + dy * g_15823a0, a2);
                    }
                }
                nResult = 0;
                break;
            case 2:
                if (GlobalManagerC())
                    SELF(GlobalManagerC())->FUN_00b10c40(0);
                nResult = 0;
                break;
            case 3:
                SELF(this)->FUN_00d10840(edi, (void*)&ebx);
                break;
            case 4:
                SELF(this)->FUN_00d10f90(edi, (void*)&ebx);
                break;
            case 5:
                SELF(this)->FUN_00d09770(edi, (void*)&ebx);
                break;
            case 6:
                SELF(this)->FUN_00d0c170(edi, (void*)&ebx);
                break;
            case 7:
                SELF(this)->FUN_00d0ae50(edi, (void*)&ebx);
                break;
            case 8:
                SELF(this)->FUN_00d11730(edi, (void*)&ebx);
                break;
            }
        }
    }

    {
        void* esi = VRet0(pMsg, 0x14);
        cIntVariant_s00d0_a160 variant;
        { int v = (int)nResult; variant.Assign_00422eb0(v); }
        VCall2(esi, 0x20, 0, &variant);
    }
    return 0;
}

// @ 0x00d12d00
u8 Class12::FUN_00d12d00(void* pMsg, int nType)
{
    u8* pB = (u8*)pMsg;
    u32 key0 = *(u32*)(pB + 0x08);
    u32 key1 = *(u32*)(pB + 0x0c);

    if (key0 != 0x287259f6) {
        if (key0 == 0x0a && key1 == 1) {
            int b0 = 0, b1 = 0;
            void* pSub = *(void**)(pB + 0x18);
            if (pSub) {
                void* r = VRet0(pSub, 0x1c);
                if (r == (void*)0x65f6003) b0 = 1;
                else if (r == (void*)0x65f6004) b1 = 1;
            }
            {
                void* a = SELF((u8*)this + 0x80)->FUN_00705b0((void*)0x66758d6, (void*)1);
                if (a) VCall2(a, 0x7c, (void*)1, (void*)b0);
                SELF((u8*)this - 8)->FUN_00d0a470((void*)0x66758d6, (void*)0x66f3f12);
            }
            {
                void* a = SELF((u8*)this + 0x80)->FUN_00705b0((void*)0x66758d7, (void*)1);
                if (a) VCall2(a, 0x7c, (void*)1, (void*)b1);
                SELF((u8*)this - 8)->FUN_00d0a470((void*)0x66758d7, (void*)0x66f3f13);
            }
        }
        return 0;
    }

    if (key1 == 0x1036a039) {
        VCall2(GlobalManagerD(), 0x64, (void*)0x3e80, (void*)1);
        return 1;
    }
    if (key1 == 0x44efe63) {
        void* out = 0;
        void* other = 0;
        void* srv = PropertyServer();
        VCall2(srv, 0x30, (void*)0x6b3f727b, &out);
        u32 g = FUN_00b5b800() - 0x1654c02;
        if (g == 0)      FUN_006a12a0(out, 0xd3a9b56, &other);
        else if (g == 2) FUN_006a12a0(out, 0x5ca318f3, &other);
        else if (g == 3) FUN_006a12a0(out, 0x2fd9f52e, &other);
        if (other) FUN_0064aba0(other);
        RefRelease(out);
        return 1;
    }

    {
        u32 k = key1 + 0x8b4412c3;
        if (k > 1)
            return 0;
        void* p38 = mp38;
        if (p38 == 0)
            return 0;
        void* ebx = VRet1(p38, 0x0c, (void*)0xee9b2232);
        if (ebx == 0)
            return 0;
        {
            SP::cCivilization* h = GlobalManagerE()->GetPlayerCivilization();
            if (h == 0) return 0;
            void* v = SELF(h)->FUN_00bef6c0();
            void* beg = *(void**)v;
            void* end = *(void**)((u8*)v + 4);
            int n = (int)(((u8*)end - (u8*)beg) / 4);
            int idx = 0;
            for (int i = 0; i < n; ++i)
                if (((void**)beg)[i] == ebx) { idx = i; break; }
            if (key1 == 0x74bbed3d) {
                if (++idx >= n) idx = 0;
            } else {
                if (--idx < 0) idx = n - 1;
            }
            void* pElem = ((void**)beg)[idx];
            if (pElem == 0 || pElem == ebx)
                return 0;
            void* sub = (u8*)this - 8;
            if (!SELF(sub)->FUN_00d0a160())
                return 0;
            SELF(sub)->FUN_00d100b0(0, 0);
            SELF(sub)->FUN_00d0e170(pElem, 1);
            if (BASEB(this)->mpB4)
                SELF(BASEB(this)->mpB4)->FUN_005cb240((void*)(u32)mF2ec);
            return 0;
        }
    }
}

// @ 0x00d12fc0
void Class12::FUN_00d12fc0()
{    if (mp28) {
        void* old = mp28;
        mp28 = 0;
        Free5(old, mp2c, mp30, mp34, mp38);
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
        pData->mEditorValidationLevel[0] = kDefaultValidationLevel[0];
        pData->mEditorValidationLevel[1] = kDefaultValidationLevel[1];
        pData->mEditorValidationLevel[2] = kDefaultValidationLevel[2];
        pData->mEditorValidationLevel[3] = kDefaultValidationLevel[3];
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
            if (GetCurrentGameMode() == 0x1654c05) {
                pData->mCallerID = 0x66787bc;
                pData->mAlternateName = GetPlayerEmpire_s00d1_30d0()->mNames.GetText(0x11);
                pData->mAllowNaming = true;
            } else {
                pData->mCallerID = 0x66787bb;
                pData->mAlternateName = pCity->GetCivilization()->mData.mNames.GetText(0x10);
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
                    ClearRotationAnchor();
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
            uint32_t config = GetEditorConfigFromModelType(modelType);
            cTerrainSphere_s00d1_30d0* pSphere = NounManager_s00d1_30d0()->GetCurrentTerrainSphere();

            eastl::intrusive_ptr_s00d1_30d0<Editor::cEditorLaunchData_s00d1_30d0> pLaunchData(
                new (kAppAllocName, 0, 0, 0, 0) Editor::cEditorLaunchData_s00d1_30d0());
            uint32_t modeID = App()->GetCurrentModeID();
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
            pData->mEditorValidationLevel[0] = kDefaultValidationLevel[0];
            pData->mEditorValidationLevel[1] = kDefaultValidationLevel[1];
            pData->mEditorValidationLevel[2] = kDefaultValidationLevel[2];
            pData->mEditorValidationLevel[3] = kDefaultValidationLevel[3];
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
        HandleSwatchRolloverOn(pRollover);
        return true;
    }

    switch (messageID) {
    case 0x44ef2b8: {
        int category = mpPaletteUI->FindCategoryIndex();
        if (mpRotationRing && mpPaletteUI) {
            GetCurrentGameMode();
            mpRotationRing->SetVisibility(category == 3);
        }
        UpdateLimitMeter(category);
        SetCameraTarget(0, *GetCommunityCenter());
        if (GetCurrentGameMode() == 0x1654c05)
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
            MessageServer_s00d1_30d0()->PostMessage(pMsg->mMessageID, pMsg, 0);
        } else if (category == 1) {
            NounManager_s00d1_30d0()->GetCurrentTerrainSphere()->ShowUIHint(0x566492c);
            if (GetCurrentGameMode() == 0x1654c05)
                return false;
            if (sBuildingHintShown)
                return false;
            sBuildingHintShown = true;
            eastl::intrusive_ptr_s00d1_30d0<SlotMessage> pHint(new (kAppAllocName, 0, 0, 0, 0) SlotMessage(0));
            SlotMessage* pMsg = pHint.get();
            pMsg->mMessageID = 0x63c0504;
            pMsg->mSlot = -15;
            MessageServer_s00d1_30d0()->PostMessage(pMsg->mMessageID, pMsg, 0);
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
                if (ResourceManager()->GetResource(key, pResource.AsPPTypeParam(), 0, 0, 0, 0)) {
                    cEditorResource_s00d1_30d0* pEditorResource = interface_cast_EditorResource(&pResource);
                    if (pEditorResource) {
                        pCity->GetCivilization()->CreateVehicleFromModelType(
                            pEditorResource->mModelType, key);
                        UpdateSwatchForModelType(pEditorResource->mModelType, key, 0);
                    }
                }
            }
        }
        return false;
    }

    case 0x63bdfbe:
        if (ConfigManager()->GetConfigValue(0x4ea96cb))
            ShowFirstTimeHint(kVehicleHintKey);
        return false;

    case 0x63c0504:
    case 0x63c0580:
        if (!sDecorHintShown) {
            sDecorHintShown = true;
            if (ConfigManager()->GetConfigValue(0x4ea96cb) > 0)
                ShowFirstTimeHint(kBuildingHintKey);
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
            if (PropertyManager_s00d1_30d0()->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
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
                ((cBuildingModel*)pBuilding->GetModel())->SetRadius(pObject->GetPosition(), kToolScale);
            SetManipulatedObject(pObject);
            cursorID = 0x3e81;
            if (GetCurrentGameMode() == 0x1654c05) {
                cSpaceInventory* pInventory = SpaceGame()->GetInventory(0x12);
                pInventory->SetMode(8);
                pInventory->mpData->mValue =
                    GetHomeTerrainScore(GetActivePlanet()->mSurface.GetSurfaceData());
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
            pDecor->SetStyleModel(0x2ae5ba7, pCity->GetCivilization()->GetPoliticalID(), pItem->mInstanceID);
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
            if (!pCity->GetCivilization()->CanAffordVehicle(pCity->GetVehicleSpecialty())) {
                MessageServer_s00d1_30d0()->MessageSend(0x2cb6a8f, 0, 0, 0);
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
            if (PropertyManager_s00d1_30d0()->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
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
            if (GetCurrentGameMode() == 0x1654c05) {
                pVehicle->SetJustEyeCandy(true);
                IBehaviorManager* pBehaviors = BehaviorManager();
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
            if (PropertyManager_s00d1_30d0()->GetPropertyList(pItem->mInstanceID, pItem->mGroupID,
                                                   pProps.AsPPTypeParam()))
                GetPropertyAsKeyInstance(pProps, 0x456b66a, nounID);
            if (nounID && modelType != (uint32_t)-1) {
                cBuilding_s00d1_30d0* pNoun = (cBuilding_s00d1_30d0*)NounManager_s00d1_30d0()->CreateNoun(nounID);
                if (pNoun) {
                    bPlaced = true;
                    pObject = &pNoun->mSpatial;
                    pNoun->SetCity(pCity);
                    pNoun->mbIsBeingPlaced = true;
                    pObject->SetModelKey(pCity->GetCivilization()->GetModelTypeKey(modelType));
                    pCity->AddBuilding(pNoun, 0);
                    if (GetCurrentGameMode() == 0x1654c05) {
                        cSpaceInventory* pInventory = SpaceGame()->GetInventory(0x11);
                        pInventory->SetMode(8);
                        pInventory->mpData->mValue =
                            GetTerrainScore(GetActivePlanet()->mSurface.GetSurfaceData());
                        if (!GetActivePlanet()->IsHomeworld())
                            SpaceGame()->GetPlayerTribe()->SetGameDataOwner(0, 1);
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
            GameInputManager()->SetCursor(cursorID, 1);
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
