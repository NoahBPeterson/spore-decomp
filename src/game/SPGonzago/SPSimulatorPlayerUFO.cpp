// src/game/SPGonzago/SPSimulatorPlayerUFO.cpp -- migrated from slice(s) s010021a0, s00ffc230, s01000740, s00fff8e0, s00ffe130, s00ffd220, s00ffb180 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorPlayerUFO.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cAppModeEditorBase.h"
#include "SP/cEmpire.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlanetRecord.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPTimer.h"
#include "SP/cCity.h"
#include "SP/cStarManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cCivData.h"
#include "SP/cSpatialObject.h"
#include <math.h>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cGonzagoTimer.h"
#include "SPGonzago/SPGonzagoSimulatorBase.h"
#include "SP/cMWModel.h"
#include "SP/cMWPickInfo.h"
#include <stddef.h>
#include <string.h>
#include <new>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cViewer.h"
#include "SP/cCombatant.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "cSPVector3.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SPGonzago/SPToolManager.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cTerrainEditor.h"
#include "Spui/cUIHints.h"
#include "SP/cTelemetryItem.h"
#include "SP/cSPEditorVerbIcon.h"
#include "SP/cPollinator.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/SPUILayoutHelpers.h"
#include "EA/AutoRefCount.h"
#include "SP/cIModelWorld.h"
#include "SP/cIModelManager.h"
#include "EA/COM/IUnknown32.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Messaging/AutoHandler.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
namespace SP { void* __cdecl GetMissionManager(); }  // 0x00feb9f0
struct cCivData;
struct cEmpire;
struct cSPMission_s00fe_e3d0;
struct cEmpire {  // defined in SPGonzago/SPEmpire.cpp
    bool HasColonizedStar(cCivData*);  // 0x00c31470
};
struct cEmpire_s00c3_49e0 {  // defined in SPGonzago/SPEmpire.cpp
    void SetUFOKey(int*);  // 0x00c35740
};
struct cSPGameDataUFO_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    void UpdateScale();  // 0x00c3b3f0
    float GetScale();    // 0x00c3ae70
    void SetHeading(const cSPVector3*);  // 0x00c3be70
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
struct cSPMissionManager_s00fe_e3d0 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission_s00fe_e3d0* GetMissionByID(int);  // 0x00fee480
};
struct cSPSpaceEconomyTuning {  // defined in SPGonzago/_at_01020000.cpp
    int GetEnergyRechargeDelayMS();   // 0x0102fbf0
    float GetEnergyRechargePerMS();   // 0x0102fc60
    int f0102f8d0(cEmpire*, float*);  // 0x0102f8d0
};
namespace SP {
struct cStarMap_s0104_88e0 {  // defined in SPGonzago/SPStarmap.cpp
    void FilterHelperRebuildAll();  // 0x01048ce0
}; }
struct T5d20 {  // defined in SPGonzago/SPUISpace.cpp
    void f();  // 0x01065d20
};
struct cSPUISpace_s0106_ada0 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_0106b500(void*);  // 0x0106b500
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct cSim;
extern "C" bool FUN_00c8bb00(cSim*) throw(...);  // 0x00c8bb00
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
int* FUN_0102b1d0(void*, int, int);  // 0x0102b1d0
class cSpaceToolData_s0105_b960;
struct Vector3_s0105_b960;
extern "C" void FUN_0105c3d0(cSPVector3* out, cSpaceToolData_s0105_b960* pTool, float t) throw(...);  // 0x0105c3d0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
void PositionPosseMembers();  // 0x0102be20
bool FUN_01043500(unsigned int, int);  // 0x01043500
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cSPTimer;

// classes whose members are defined in other files; the stand-ins below forward to them
struct cSim;
struct cEmpire;
namespace SP {
struct cSpaceshipUFO { float IncrementEnergy(float); };                            // SPGonzago/SPGameDataUFO.cpp
}
struct CPlanet { void* FUN_00c71e30(); };                                          // SPGonzago/SPPlanet.cpp
struct cDepthCounter { void Decrement(bool); };                                    // SPGonzago/SPPlayer.cpp
struct cCommunity_s00fe_2ec0;
struct cCreatureLike_s00bc_e5c0 { cCommunity_s00fe_2ec0* GetCommunity(); };        // SPGonzago/SmallFunctions.cpp
struct cEmpire_s00c3_0cb0 { int FUN_00c30cb0(); };                                 // SPGonzago/SmallFunctions.cpp
struct cSpaceToolData_s00ce_6930 { float GetDamageRadius(); };                     // SPGonzago/SmallFunctions.cpp
struct CommunityEditor_s00d0_9660 { bool IsActive(); };                            // SPGonzago/SmallFunctions.cpp
struct SpaceGame_s00c3_7170 { bool testA(); };                                     // SPGonzago/SmallFunctions.cpp
struct cSmoothCameraController_s00c3_73f0 { float CurrentDistance(); };            // SPGonzago/MoreSmallFunctions.cpp
struct cSelf_s00fd_cd40 { bool f(int); };                                          // SPGonzago/_at_00b50000.cpp
struct Obj_s0088_5c90 { int m_885c90(); };                                         // UTFSpore_Win32/SmallFunctions.cpp
struct Gm_s00b7daf0 { void FUN_00b7dec0(); };                                      // SPGonzago/_at_00b70000.cpp
struct IPlanet_s00b7daf0;
struct cPlanetRegistry_s00b7daf0 { void FUN_00b7daf0(IPlanet_s00b7daf0*); };       // SPGonzago/_at_00b70000.cpp
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int); };               // SPGonzago/_at_00ba0000.cpp
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }   // SPGonzago/_at_00ae0000.cpp
namespace n00bb59b0 {                                                              // SPGonzago/_at_00bb0000.cpp
struct cPlanet;
struct cPlanetRecord_s00bb59b0;
class cStarManager { public: void GetOrActivatePlanet(cPlanetRecord_s00bb59b0*, cPlanet**); };
}
struct Mission { int FUN_00c5f3d0(); };                                            // SPGonzago/SPMissionStory201.cpp
extern "C" int __fastcall cEmpireGetWeaponryLevel(cEmpire*) throw(...);            // 0x00c317a0

struct cSpaceInventory;
struct Key_s00ff3d40;
void* __fastcall GetToolFromToolID(cSpaceInventory* self, void* edx, const Key_s00ff3d40* key);  // 0x00ff3d40
struct VObj;
void* EA_COM_interface_cast(VObj* p);                                                          // 0x00fe7290
void* FUN_010666a0();                                                                          // 0x010666a0
int GetUniverseContext();                                                                      // 0x01021080
extern "C" int FUN_01021240() throw(...);                                                      // 0x01021240
void* GetPlayerHomePlanet();                                                                   // 0x01021370
namespace SP { extern "C" void* GetSpaceEconomyTuning(); extern "C" void* GetHud(); }          // 0x0102f810, 0x01015df0
namespace SP { void* GetActivePlanet(); }                                                      // 0x01021260
struct tHost_s0101_7000 { void FUN_01017000(); };                                              // SPGonzago/SmallFunctions.cpp
struct cSPCameraControllerSolarSystem {                                                        // SPGonzago/SPSolarSystemCameraController.cpp
    void FUN_010170e0();
    void FUN_010171b0(float f);
    unsigned int FUN_01017260();
    void FUN_01017270(char b);
};
class cSPSpacePlanetCameraController { public: bool FUN_01017f20(); };                          // same file
struct UFO { void b9e0(); };                                                                   // same file
float FUN_01017220();                                                                          // 0x01017220
float FUN_01017240();                                                                          // 0x01017240
unsigned int FUN_01041c50(int a, void* obj, int flag);                                         // 0x01041c50
void FUN_010424c0(float* pOut, const float* pIn);                                              // 0x010424c0
long double FUN_010434c0(float* pA, float* pB);                                                // 0x010434c0
struct S_0104cce0 { unsigned char get(); };                                                    // SPGonzago/SmallFunctions.cpp
class cRewardTierOwner { public: int GetRewardTier(unsigned int politicalID); };               // SPGonzago/SPSimulatorUniverse.cpp
enum eAwarenessAdjustment {
    kAngeredCity, kVisitedEmpirePlanet, kVisitedEmpireStar, kEnteredEmpireStar, kVisitedStarNearEmpire, kAttackedUFO,
    kPlacedColony
};
struct cSPUISpace_s0106_78e0 { void FUN_010682a0(unsigned int id); };                           // SPGonzago/SPUISpace.cpp
class cSPSpaceGfx {                                                                             // SPGonzago/SPSpaceGfx.cpp
public:
    void SetEffectTransform(const rw::math::fpu::Vector3Template<float, 0>& position);
};

// unnamed retail callees and globals (address in the comment)
extern "C" char     g_varListUFO[];        // 0x015b6378
extern "C" void*    g_ufoListenerVtable[]; // 0x014950d0

// ---- items of slice s00ffb180 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char     g_varListUFO[];        // 0x015b6378
extern "C" void*    g_ufoListenerVtable[]; // 0x014950d0
class cOutStream;
class cSimGameData;
class cCityHall;
class tEffectHandle;
class tUFOData;
class tRefObject {
public:
    virtual void AddRef();                      // +0x00
    virtual void Release();                     // +0x04
};
class tCityObj {                    // a polymorphic sub-object embedded in a noun
public:
    virtual void  v00();            // +0x00
    virtual void  v04();            // +0x04
    virtual void  v08();            // +0x08
    virtual void  v0c();            // +0x0c
    virtual void  v10();            // +0x10
    virtual void  v14();            // +0x14
    virtual void  v18();            // +0x18
    virtual void  v1c();            // +0x1c
    virtual void  v20();            // +0x20
    virtual void  v24();            // +0x24
    virtual void  v28();            // +0x28
    virtual void* v2c();            // +0x2c
    virtual void* v30();            // +0x30

    int32_t FUN_008e7f80();         // 0x008e7f80
};
class tCityInner {
public:
    uint8_t  mPad00[0x5fc];         // +0x000
    uint32_t mn5fc;                 // +0x5fc visibility/flag word
};
class cCityHall {
public:
    uint8_t    mPad00[0x120];       // +0x000
    tCityObj   mObj120;             // +0x120
    uint8_t    mPad124[0x38];       // +0x124
    int32_t    mn15c;               // +0x15c owning empire
};
class cSimGameData : public tRefObject {    // vptr +0x00, AddRef +0x00, Release +0x04
public:
    virtual void    v08();          // +0x08
    virtual void    v0c();          // +0x0c
    virtual void    v10();          // +0x10
    virtual void    v14();          // +0x14
    virtual void    v18();          // +0x18
    virtual void    v1c();          // +0x1c
    virtual void    v20();          // +0x20
    virtual void    v24();          // +0x24
    virtual void    v28();          // +0x28
    virtual void    v2c();          // +0x2c
    virtual void    v30();          // +0x30
    virtual void    v34();          // +0x34
    virtual void    v38();          // +0x38
    virtual void    v3c();          // +0x3c
    virtual void    v40();          // +0x40
    virtual void    v44();          // +0x44
    virtual void    v48();          // +0x48
    virtual int32_t v4c();          // +0x4c owning empire

    uint8_t        mPad04[0x30];    // +0x004
    tCityObj       mObj34;          // +0x034
    uint8_t        mPad38[0xe8];    // +0x038
    tCityObj       mObj120;         // +0x120
    uint8_t        mPad124[0xfc];   // +0x124
    float          mf220;           // +0x220
    uint8_t        mPad224[0x48c];  // +0x224
    int32_t        mn6b0;           // +0x6b0
    uint8_t        mPad6b4[0x14];   // +0x6b4
    tCityInner*    mp6c8;           // +0x6c8
    uint8_t        mPad6cc[0x48];   // +0x6cc
    int32_t        mn714;           // +0x714 noun type

    cCityHall* GetCityHall();                               // 0x00bd9b40
    bool       FUN_00c38990(int32_t nIndex);                // 0x00c38990
    void       FUN_00c38740(float fA, double fB);           // 0x00c38740
    void       FUN_00bdbf10();                              // 0x00bdbf10
};
class tEffectHandle {
public:
    virtual void v00();             // +0x00
    virtual void Release();         // +0x04
    virtual void v08(int32_t nValue);   // +0x08
    virtual void v0c(int32_t nValue);   // +0x0c
};
class tEffectsManager {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24();             // +0x24
    virtual void v28();             // +0x28
    virtual bool v2c(uint32_t nKey, int32_t nFlags, tEffectHandle** ppEffect);   // +0x2c
};
class cEffects {
public:
    void Tick(float fSeconds);      // 0x00ebe3e0
};
class tMessageServer {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14(uint32_t nKey, void* pPayload, int32_t nFlags);    // +0x14
    virtual void v18(uint32_t nKey, int32_t nA, int32_t nB, int32_t nC); // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24(void* pListener, uint32_t nKey);                   // +0x24
    virtual void v28();             // +0x28
    virtual void v2c();             // +0x2c
    virtual void v30();             // +0x30
    virtual void v34();             // +0x34
    virtual void v38();             // +0x38
    virtual void v3c();             // +0x3c
    virtual void v40();             // +0x40
    virtual void v44();             // +0x44
    virtual void v48();             // +0x48
    virtual void v4c();             // +0x4c
    virtual void v50(void* pListener);  // +0x50
};
namespace EA {
namespace Messaging {
 class Server; Server* __cdecl GetServer();
}  // 0x00883860
}
class tUFOData : public tRefObject {        // vptr +0x00
public:
    virtual void  v08();            // +0x08
    virtual void* v0c(uint32_t nSub);   // +0x0c

    __forceinline void Init(void* pA, void* pB) { ((SP::cSPGameDataUFO*)this)->Init((SP::eUFOType)(int)pA, (SP::cEmpire*)pB); }  // 0x00c3e0b0
};
class cEmpireKey {
public:
    uint32_t mn00;                  // +0x00
};
class tMessageThing {
public:
    void* FUN_01067e60();           // 0x01067e60
};
class cTerrainSphere {
public:
    __forceinline void FUN_00c77bf0(uint32_t nKey) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(nKey); }   // 0x00c77bf0
    bool Check();                       // 0x00c75650
};
class tEffectsGlobal {
public:
    uint8_t       mPad00[0x4c];     // +0x000
    tEffectsManager* mp4c;          // +0x04c
    bool FUN_0067c8c0(uint32_t nKey, int32_t nValue);   // 0x0067c8c0
};
tEffectsGlobal* __cdecl FUN_0067cac0();     // 0x0067cac0
class tRenderConsumer {
public:
    virtual void v00();                             // +0x00
    virtual void v04();                             // +0x04
    virtual void v08();                             // +0x08
    virtual void v0c();                             // +0x0c
    virtual void v10(uint32_t nTimeLo, uint32_t nTimeHi, void* pValue);   // +0x10
};
class cSPSimPlanetHighLOD {
public:
    uint8_t      mPad00[0x28];      // +0x000
    tRenderConsumer* mp28;          // +0x028 render consumer (v10)
    void*        mp2c;              // +0x02c drawn UFO / message-server handle
    void*        mp30;              // +0x030 message listener
    void*        mp34;              // +0x034 listener vtable
    int32_t      mn38;              // +0x038
    int32_t      mn3c;              // +0x03c
    tUFOData*    mp40;              // +0x040 UFO game data
    uint8_t      mPad44[0x3c];      // +0x044
    cSPTimer     mTimer80;          // +0x080
    int32_t      mnA0;              // +0x0a0
    uint8_t      mPadA4[0xb4];      // +0x0a4
    bool         mb158;             // +0x158
    uint8_t      mPad159[0x57];     // +0x159
    cEffects*    mp1b0;             // +0x1b0
    uint8_t      mPad1b4[0x04];     // +0x1b4
    int32_t      mn1b8;             // +0x1b8 threshold
    tEffectHandle* mp1bc;           // +0x1bc terrain effect
    uint8_t      mPad1c0[0x1c];     // +0x1c0
    tEffectHandle* mp1dc;           // +0x1dc
    bool         mb1e0;             // +0x1e0

    void FUN_00ffb180();                                            // 0x00ffb180
    void SolarSystemUpdateNPC_UFOs(uint32_t nElapsedMS);            // 0x00ffb270
    void CheckForCityDestruction();                                 // 0x00ffb830
    void OnTick(uint32_t nTimeLo, uint32_t nTimeHi);                // 0x00ffbb20
    void Init();                                                    // 0x00ffbf60
    bool FUN_00ffbfe0();                                            // 0x00ffbfe0
    void FUN_00ffc030();                                            // 0x00ffc030
    bool CheckAndReplaceData(void* pKey, void* pB, void* pC);       // 0x00ffc160
    void CreateReplacement();                                       // 0x00ffa780
    void FUN_00ff8ad0();                                            // 0x00ff8ad0
    void FUN_00ffabc0();                                            // 0x00ffabc0
    void FUN_00ffaf20(uint32_t nTimeLo);                            // 0x00ffaf20
    void FUN_00ffa690();                                            // 0x00ffa690
    void FUN_00ffab60();                                            // 0x00ffab60
    void FUN_00ff7530(uint32_t nTimeLo, uint32_t nTimeHi);          // 0x00ff7530
    void FUN_00ffa900(cSimGameData* pNoun, int32_t nEmpire);        // 0x00ffa900
};
struct cUFOView_s00fff8e0 { uint8_t mPad00[0x74c]; bool mAtRest; };   // SP::cSPGameDataUFO
struct IModelWorld_s00fff8e0;
class cSPSimulatorPlayerUFO {
public:
    uint8_t mPad00[0x40];
    cUFOView_s00fff8e0* mpPlayerUFO;    // +0x40
    uint8_t mPad44[0x48 - 0x44];
    float   mMaxTravelDistance;         // +0x48
    uint8_t mPad4c[0x6c - 0x4c];
    IModelWorld_s00fff8e0* mpModelWorld;  // +0x6c

    bool Write(cOutStream* pStream);    // 0x00ffbe60
    float GetMaxTravelDistance();       // 0x00ffbfc0
    void* GetStarRecordUnderMouse();    // 0x00fff8e0
};
class tIStream {
public:
    virtual void v00();                                     // +0x00
};
class tStreamInner {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual tIStream* v18();                                // +0x18
};
class cOutStream {
public:
    virtual void v00();                                     // +0x00
    virtual void v04();                                     // +0x04
    virtual void v08();                                     // +0x08
    virtual void v0c();                                     // +0x0c
    virtual void v10();                                     // +0x10
    virtual void v14();                                     // +0x14
    virtual void v18();                                     // +0x18
    virtual void v1c();                                     // +0x1c
    virtual tStreamInner* v20();                            // +0x20
};
bool __cdecl EA_IO_WriteUint32(tIStream* pStream, const uint32_t* pValue, int32_t nCount, int32_t nFlags); // 0x0093aa70
// ---- items of slice s00ffb180 end

// ---- items of slice s00ffd220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*        __cdecl SpaceGameGet(void);   // 0x01002bd0
extern "C" void*        __cdecl GetSpaceCombatTuning(void); // 0x01029940
extern "C" bool         __cdecl FUN_0102af80(int uId, void* pObj); // 0x0102af80
extern "C" void*        __cdecl FUN_0059aed0(void* pOut, const void* pV, const void* pQ); // 0x0059aed0
extern "C" void*        __cdecl QuaternionFromFacingAndUp_0069b600(void* pOut, const void* pFacing, const void* pUp) throw(...); // 0x0069b600
extern const float kRealOne;         // 0x01485720 1.0f
extern const float kRealZero;        // 0x01485378 0.0f
extern "C" float g_1488874;          // 0x01488874 0.1f
extern const float kDirEps;          // 0x014950e4
extern const float kFive;            // 0x01486110
extern const float kThousand;        // 0x013ec5b4
extern const float g_13ec4d0;         // 0x013ec4d0
extern const float kFwdX;            // 0x016dc0c8
extern const float kFwdY;            // 0x016dc0cc
extern const float kFwdZ;            // 0x016dc0d0
extern float g_vecA[3];             // 0x016dba18
extern uint32_t kInterplanetaryDrive; // 0x016dba90 interplanetary-drive tool key
extern "C" uint32_t kHealthUpgrade10;  // 0x016dbebc
extern uint32_t kHealthUpgrade9;   // 0x016dbeb0
extern uint32_t kHealthUpgrade8;   // 0x016dbea4
extern uint32_t kHealthUpgrade7;   // 0x016dbe98
extern uint32_t kHealthUpgrade6;   // 0x016dbe8c
extern uint32_t kHealthUpgrade5;   // 0x016dbe80
extern uint32_t kHealthUpgrade4;   // 0x016dbe74
extern uint32_t kHealthUpgrade3;   // 0x016dbe68
extern uint32_t kHealthUpgrade2;   // 0x016dbe5c
extern uint32_t kHealthUpgrade1;   // 0x016dbe50
extern "C" uint32_t kEnergyUpgrade10;  // 0x016dbe14
extern uint32_t kEnergyUpgrade9;   // 0x016dbe08
extern uint32_t kEnergyUpgrade8;   // 0x016dbdfc
extern uint32_t kEnergyUpgrade7;   // 0x016dbdf0
extern uint32_t kEnergyUpgrade6;   // 0x016dbde4
extern uint32_t kEnergyUpgrade5;   // 0x016dbdd8
extern uint32_t kEnergyUpgrade4;   // 0x016dbdcc
extern uint32_t kEnergyUpgrade3;   // 0x016dbdc0
extern uint32_t kEnergyUpgrade2;   // 0x016dbdb4
extern uint32_t kEnergyUpgrade1;   // 0x016dbda8
char g_szReticleGotoScreen[] = "UI_common_reticle_goto_screen"; // 0x01495114 "UI_common_reticle_goto_screen"
class tHost {
public:
    __forceinline void* FUN_00c71e30() { return ((CPlanet*)this)->FUN_00c71e30(); }                              // 0x00c71e30
    void   __thiscall FUN_00c31a00(int n);                         // 0x00c31a00
    __forceinline float FUN_00c389f0(float f) { return ((SP::cSpaceshipUFO*)this)->IncrementEnergy(f); }                       // 0x00c389f0
    float  __thiscall FUN_01005c60(int n);                         // 0x01005c60
    __forceinline float FUN_00ce6930() { return ((cSpaceToolData_s00ce_6930*)this)->GetDamageRadius(); }                              // 0x00ce6930
    void*  __thiscall FUN_005c65e0();                              // 0x005c65e0 cCivData::GetCities
    void*  __thiscall FUN_00f67d90();                              // 0x00f67d90 GetCurrentTerrainSphere
    __forceinline void FUN_00c77bf0(uint32_t key) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(key); }                  // 0x00c77bf0
    __forceinline void FUN_01017000() { ((tHost_s0101_7000*)this)->FUN_01017000(); }   // 0x01017000
};
__declspec(noinline) void* __thiscall tHost::FUN_00f67d90() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
#define VFN(obj, off) (*(void**)((char*)(*(void**)obj) + (off)))
struct tUFOQuaternion {
    float x, y, z, w;
    tUFOQuaternion() {}
    tUFOQuaternion(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
    tUFOQuaternion(const tUFOQuaternion& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
class cSPGameDataUFO {
public:
    uint8_t mPad000[0x5ec];   // +0x000
    float   mf5ec;            // +0x5ec
    uint8_t mPad5f0[0x04];    // +0x5f0
    cSPVector3 mFacing;       // +0x5f4
    uint8_t mPad600[0x04];    // +0x600
    float   mf604;            // +0x604
    uint8_t mPad608[0x04];    // +0x608
    cSPVector3 mv60c;         // +0x60c
    uint8_t mPad618[0x30];    // +0x618
    SP::cSPTimer mTimer648;   // +0x648
    SP::cSPTimer mTimer668;   // +0x668
    uint8_t mPad688[0xa8];    // +0x688
    tUFOQuaternion mOrientation;  // +0x730
    uint8_t mPad740[0x08];    // +0x740
    public: void PopToDestination();  // 0x00c37e60
    public: void SetDestination(const rw::math::fpu::Vector3Template<float, 0>* pDest);  // 0x00c3bfe0
    public: void SetDestinationFromCities(int);  // 0x00c3c360
};
class tPlanet {
public:
    uint8_t mPad00[0x748];    // +0x000
    float   mf748;            // +0x748
    int32_t mn74c;            // +0x74c empire id
};
struct tXformVec { float x, y, z; };
struct tXformMsg {
    uint16_t mFlags;   // +0x00
    uint16_t mCount;   // +0x02
    union {
        struct { float mf04, mf08, mf0c; };  // +0x04
        tXformVec mOffset;
    };
    float    mf10;     // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mMat;  // +0x14
};
struct tUFOModel_s00ffd710 {
    virtual void v00();   virtual void v04();   virtual void v08();   virtual void v0c();
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual void v30();   virtual void v34();   virtual void v38();   virtual void v3c();
    virtual void v40();   virtual void v44();   virtual void v48();   virtual void v4c();
    virtual void v50();
    virtual void SetHighlighted(int bHighlighted);        // +0x54
};
struct tUFOTarget_s00ffd710 {
    virtual void v00();   virtual void v04();
    virtual tUFOModel_s00ffd710* GetModel();              // +0x08
    virtual void* GetKey();                               // +0x0c
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual void v30();   virtual void v34();   virtual void v38();   virtual void v3c();
    virtual void v40();   virtual void v44();   virtual void v48();   virtual void v4c();
    virtual void v50();   virtual void v54();   virtual void v58();
    virtual void* Cast(uint32_t typeID);                  // +0x5c
    virtual void AddRef();                                // +0x60
    virtual void Release();                               // +0x64
};
inline bool SelectUFOTarget_s00ffd710(int nUid, tUFOTarget_s00ffd710* pTarget)
{
    pTarget->GetModel()->SetHighlighted(1);
    return FUN_0102af80(nUid, pTarget->GetKey());
}
struct tUFOPlanet_s00ffd710 {
    virtual void AddRef();                                // +0x00
    virtual void Release();                               // +0x04
};
class cSPSimulatorPlayerUFO_s00ff_d220 {
public:
    void*   mpVtable;         // +0x00
    uint8_t mPad04[0x18];     // +0x04
    void*   mpPlanetRecord;   // +0x1c
    uint8_t mPad20[0x20];     // +0x20
    void*   mpGameDataUFO;    // +0x40
    uint8_t mPad44[0x04];     // +0x44
    float   mf48;             // +0x48
    float   mf4c;             // +0x4c
    uint8_t mPad50[0x08];     // +0x50
    void*   mpHitSphereBegin; // +0x58
    void*   mpHitSphereEnd;   // +0x5c
    uint8_t mPad60[0x48];     // +0x60
    void*   mpEffectA;        // +0xa8
    void*   mpEffectB;        // +0xac
    uint8_t mPadB0[0x08];     // +0xb0
    float   mfb8;             // +0xb8
    float   mfbc;             // +0xbc
    float   mfc0;             // +0xc0
    float   mfc4;             // +0xc4
    float   mfc8;             // +0xc8
    uint8_t mPadCc[0x08];     // +0xcc
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD4;  // +0xd4
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD8;  // +0xd8
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpDc;  // +0xdc

    float __thiscall FUN_00ffd220(int nId);  // 0x00ffd220
    void  __thiscall FUN_00ffd280();  // 0x00ffd280 (cSPSimulatorPlayerUFO::FUN_00ffd280)
    void  __thiscall InitForPlanet();  // 0x00ffd390 (cSPSimulatorPlayerUFO::InitForPlanet)
    void  __thiscall FUN_00ffd710(int nUid, void* pObj);  // 0x00ffd710 (cSPSimulatorPlayerUFO::FUN_00ffd710)
    void  __thiscall FUN_00ffd830(void* pPlanet);  // 0x00ffd830 (cSPSimulatorPlayerUFO::FUN_00ffd830)
    float __thiscall CalculateMaxHealth();  // 0x00ffd8e0 (cSPSimulatorPlayerUFO::CalculateMaxHealth)
    float __thiscall CalculateMaxEnergy();  // 0x00ffda80 (cSPSimulatorPlayerUFO::CalculateMaxEnergy)
    bool  __thiscall FUN_00ffdbb0();  // 0x00ffdbb0 (cSPSimulatorPlayerUFO::FUN_00ffdbb0)
    void  __thiscall FlyToPlanet(SP::cPlanet* pPlanet);  // 0x00ffdc20 (cSPSimulatorPlayerUFO::FlyToPlanet)
    void  __thiscall FUN_00ffdde0(int nKind, float fX, float fY, float fZ);  // 0x00ffdde0 (cSPSimulatorPlayerUFO::FUN_00ffdde0)
};
static void* InventoryFind(void* pInv, const uint32_t* pKey)
{
    return ((void*(__thiscall*)(void*, const uint32_t*))VFN(pInv, 0x68))(pInv, pKey);
}
// ---- items of slice s00ffd220 end

// ---- items of slice s00ffe130 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
#define VT(p) (*(void***)(p))
#define REF_ADD(p) (((void(__thiscall*)(void*))VT(p)[1])(p))
#define REF_REL(p) (((void(__thiscall*)(void*))VT(p)[2])(p))
#define REF_ASSIGN(field, src) \
    do { \
        void* _n = (src); \
        void* _o = (field); \
        if (_n != _o) { \
            if (_n) REF_ADD(_n); \
            (field) = _n; \
            if (_o) REF_REL(_o); \
        } \
    } while (0)
#define REF_CLEAR(field) \
    do { \
        void* _p = (field); \
        if (_p) { \
            (field) = 0; \
            REF_REL(_p); \
        } \
    } while (0)
#define STOP_EFFECT(p) \
    do { \
        void* _e = (p); \
        if (_e) \
            ((void(__thiscall*)(void*, int))VT(_e)[0xc / 4])(_e, 0); \
    } while (0)
#define CLEAR_EFFECT(field) \
    do { \
        void* _e = (field); \
        if (_e) { \
            (field) = 0; \
            ((void(__thiscall*)(void*))VT(_e)[1])(_e); \
        } \
    } while (0)
struct Vector3 {
    f32 x, y, z;
    Vector3() {}
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct Matrix3 { f32 m[9]; };
struct ResourceKey { u32 a, b, c; };
struct Transform {
    u16 mFlags;
    u16 mChangeCount;
    Vector3 mOffset;
    f32 mScale;
    Matrix3 mRotation;
};
class cSpatialObject_s00ff_e130 {
public:
    void* mVtbl;
    const Vector3* GetPosition()
    {
        return ((const Vector3*(__thiscall*)(cSpatialObject_s00ff_e130*))VT(this)[0x2c / 4])(this);
    }
    const Quaternion* GetOrientation()
    {
        return ((const Quaternion*(__thiscall*)(cSpatialObject_s00ff_e130*))VT(this)[0x30 / 4])(this);
    }
};
struct cInventoryView {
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
    virtual bool IsToolSelected(const ResourceKey* key);  // +0x74
};
class cSPGameDataUFO_s00ff_e130 {
public:
    u8 pad00[0x34];
    cSpatialObject_s00ff_e130 mSpatial;            // +0x34
    u8 pad38[0x94 - 0x38];
    Vector3 mDirection;                 // +0x94
    u8 padA0[0x718 - 0xA0];
    Vector3 mSavedPos;                  // +0x718
    u8 pad724[0x790 - 0x724];
    void* m790;                         // +0x790
    void* m794;                         // +0x794
    void* m798;                         // +0x798
    void* m79c;                         // +0x79c
    void* m7a0;                         // +0x7a0

    __forceinline void* GetToolFromToolID(const ResourceKey* key) { return ((void*(__thiscall*)(void*, const void*))::GetToolFromToolID)(this, key); }  // 0x00ff3d40
};
// types for 0x00fff270 (the circular star list walked to find a star owned by an empire)
struct cEmpireRef {
    char  pad00[0x84];
    void* mpRecord;                     // +0x84
};
struct StarNode {
    StarNode* mpNext;                   // +0x00
    void*     mpPad04;                  // +0x04
    void*     mpRecord;                 // +0x08
};
class cSPSimulatorSpaceGame {
public:
    char     pad00[0x70];
    StarNode mStarList;                 // +0x70 (circular list head)
    bool     PlayerHasStarOf(cEmpireRef* pEmpire);
    cSPGameDataUFO_s00ff_e130* GetPlayerInventory();  // 0x00a1ad60
};
struct cCivData_s00ff_e130 {
    Vector3* GetCities();                  // 0x005c65e0
    u32 FUN_00801920(Vector3 pos);         // 0x00801920
};
struct CombatTuning {
    u8 pad00[8];
    void* mPropertyList;                   // +0x08
};
struct cSmoothCameraController {
    __forceinline f32 CurrentDistance() { return ((cSmoothCameraController_s00c3_73f0*)this)->CurrentDistance(); }                 // 0x00c373f0
};
namespace SP {
class cSPSimulatorPlayerUFO_s00ff_e130 {
public:
    u8 pad00[0x40];
    cSPGameDataUFO_s00ff_e130* mpPlayerUFO;            // +0x40
    u8 pad44[0xb0 - 0x44];
    void* mEffectB0;                       // +0xb0
    void* mEffectB4;                       // +0xb4

    void OnContextChange(int context);                                     // 0x00ffe130
    void FUN_00ffe3a0(int context);                                        // 0x00ffe3a0
    void FUN_00ffe3d0(f32 value, bool flag);                               // 0x00ffe3d0
    void SetPlanetDestinationFromOffset(f32 xOffset, f32 yOffset,
                                        bool a, bool b, bool c,
                                        bool useOrientation, bool e);      // 0x00ffe570
    void SetPlanetDestination(Vector3* pos, bool a, bool b, bool c, bool d); // 0x00ffc350
    void FUN_00ffc030();                                                   // 0x00ffc030
    void FUN_00ffca20();                                                   // 0x00ffca20
    void FUN_00ffdde0(u32 cityID);                                         // 0x00ffdde0
};  // namespace SP
}
bool GetPropertyAsKeyArray(void* list, u32 id, int* count, ResourceKey** array); // 0x006a0ae0
extern "C" cSmoothCameraController* GetUFOKinestheticsTuning() throw(...);       // 0x00c37360
Vector3* FUN_0059aed0_s00ff_e130(Vector3* out, const Vector3* v, const Quaternion* q); // 0x0059aed0
Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quaternion* q);          // 0x0059c190
u32 g16dba60 = 0;
u32 g16dba64 = 0;
u32 g16dba68 = 0;
extern Vector3 g15b626c;
extern f32 g14950d4;
// ---- items of slice s00ffe130 end

// ---- items of slice s00fff8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static float gLastZoom = -1.0f;  // 0x015b6244
// Camera-follow and star-visibility tuning read by the UFO's per-frame updates (retail 0x015b6220).
struct UFOTuning {
    float mMaxFollowTime;        // caps the follow step when the camera chases a target
    float mFollowRateScale;      // per-frame follow fraction in the planet view
    float mMaxFollowTimeAlt;     // same cap in the galaxy view
    float mStarFarScale[3];      // scale applied to a star's distance when it has the special property
    float mStarNearScale[3];     // same, for an ordinary star
};
extern UFOTuning gUFOTuning;
extern float gCameraDistanceScale;
extern unsigned char gForceStarUpdate;
extern void* gStarRecordUnderMouse;
static int gLastHudInfoB = -1;        // 0x015b6248
static int gLastHudInfoA = -1;        // 0x015b624c
struct UFOEffectTransform { rw::math::fpu::Matrix33Template<float, 0> mRotation; float mX, mY, mZ; };
extern UFOEffectTransform gUFOEffectTransform;
#define VFN_s00ff_f8e0(p, slot) (((void**)*(void**)p)[(slot)/4])
extern "C" void* Renderer_0067dd50() throw(...);                             // 0x0067dd50
void* SP_SpaceGameGet();                          // 0x01002bd0
void* SP_GetActivePlanet();                       // 0x01021260
void* SP_GetActivePlanetRecord();                 // 0x010212a0
extern "C" void* AppModeSpace() throw(...);                             // 0x00fd9c60
struct cMatrix3Ops {
    void* Assign(const void* pSrc);                   // 0x0041cb40
};
void  FUN_00fff800(void*, void*, float, float, float);  // 0x00fff800
void  FUN_00fff870(void*, void*, float, float, float);  // 0x00fff870
void  FUN_00fff440(void*, int, int, int);         // 0x00fff440
struct cCompareFn {
    bool FUN_00ac0810(int a, int b);                  // 0x00ac0810
};
// ---- items of slice s00fff8e0 end

// ---- items of slice s01000740 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_013ef548 = 1e+06f;                        // 0x013ef548
#pragma warning(disable: 4100 4244 4312 4996)
struct cGameDataUFOTool {                                  // embedded at cGameDataUFO+0x508
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void v18(float range, int a, int b, const cSPVector3& direction, int c);  // +0x18
};
class cGameDataUFO {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual unsigned int GetOwnerID();                     // +0x4c
    uint32_t pad_04[(0x34 - 4) / 4];  // 0x04..0x33
    uint32_t mTransform_34;         // 0x34  (embedded transform: its vftable ptr)
    uint8_t  pad_38[0x508 - 0x38];  // 0x38..0x507
    cGameDataUFOTool mTool_508;     // 0x508
    uint8_t  pad_50c[0x714 - 0x50c];// 0x50c..0x713
    int32_t  mNounType_714;         // 0x714
    cSPVector3 mPosition_718;       // 0x718
    uint8_t  pad_724[0x76c - 0x724];// 0x724..0x76b
    int32_t  mState_76c;            // 0x76c
};
struct cSPPlayerInventory {
    __forceinline void* GetToolFromToolID(const void* key) { return ((void*(__thiscall*)(void*, const void*))::GetToolFromToolID)(this, key); }  // 0xff3d40
};
struct CToolObject;
bool __fastcall FUN_0104ff10(CToolObject* pTool);   // 0x0104ff10
cSPVector3 SP_NormalizedSafe(const cSPVector3& v);      // 0x449c20
ResourceKey g_callForBackupKey;                     // 0x016dbf04
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();                                // 0x00cd7d10
struct cLogHolder;
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);                                      // 0x00d3d420
struct Owner;
struct Src;
void FUN_00ad48b0(Owner* o, Src* s);                                                        // 0x00ad48b0
extern "C" bool __cdecl FUN_00b1e500(SP::cGameData* pData, unsigned int nType);             // 0x00b1e500
// ---- items of slice s01000740 end

// ---- items of slice s00ffc230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float          DAT_01485720;        // 0x01485720  1.0f
float g_epsf = 1.5258789e-05f;        // 0x014950e4  1.5258789e-05f
extern float          g_vecA[3];     // 0x016dba18  reference point
float g_vecPrev[3];  // 0x016dc0e8  last camera point
extern unsigned       g_vecInit;     // 0x016dc0f4  camera-point initialised flag
void* g_player16dba14 = 0; // 0x016dba14  current player
extern int            g_id16dba9c;   // 0x016dba9c
extern int            g_id16dbaa8;   // 0x016dbaa8
extern int            g_id16dbab4;   // 0x016dbab4
extern int            g_id16dbac0;   // 0x016dbac0
extern int            g_id16dbacc;   // 0x016dbacc
extern int            g_id16dbad8;   // 0x016dbad8
extern int            g_id16dbae4;   // 0x016dbae4
extern int            g_id16dbaf0;   // 0x016dbaf0
extern int            g_id16dbafc;   // 0x016dbafc
extern int            g_id16dbb08;   // 0x016dbb08
extern "C" int            g_id16dbb14;   // 0x016dbb14
struct Vec3 { float x, y, z; };
float  __cdecl FUN_00c376b0();                       // 0x00c376b0
float  __fastcall FUN_0102fcf0(void* self);          // 0x0102fcf0  travel rate
void*  __fastcall FUN_00b8de30(void* self);          // 0x00b8de30
int    __fastcall FUN_00c8b550(void* self);          // 0x00c8b550
extern "C" bool   __fastcall FUN_00ac80f0(void* self) throw(...);          // 0x00ac80f0
int    __fastcall FUN_00801920(void* self);          // 0x00801920
extern "C" float  __cdecl FUN_010434e0(void* a, void* b) throw(...);       // 0x010434e0  distance
extern "C" void FUN_0105c5d0(cSPVector3* out, cSpaceToolData_s0105_b960* pTool, float t) throw(...);   // 0x0105c5d0
class cUFOShipState;
extern "C" void UpdateSolarAvoidance(cUFOShipState* pShip, float fAmplitude, unsigned int nDeltaMs) throw(...);   // 0x0105f760
float  __cdecl FUN_00b0f060(float a, float b, float c);         // 0x00b0f060
int    __cdecl FUN_011e0810(float v);                           // 0x011e0810  float->int helper
struct ICloseable {
    virtual void p00();                    // +0x00
    virtual void Release();                // +0x04
    virtual void p08();                    // +0x08
    virtual void SetVisible(bool on);      // +0x0c
    virtual bool IsVisible();              // +0x10
};
struct IItemIface {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Get(unsigned id);        // +0x0c
};
struct InventoryItem {
    char       pad00[0x0c];
    IItemIface iface;                      // +0x0c  embedded interface (vptr)
};
struct IObj {                              // object carrying a world position
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual float* GetPos();               // +0x2c
    virtual void p30();                    // +0x30
    virtual void p34();                    // +0x34
    virtual void SetPos(float* p);         // +0x38
};
struct INounB {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Find(unsigned id);       // +0x0c
};
struct IMgrA {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual INounB* GetNounMgr();          // +0x38
};
struct IViewer {
    void GetCameraLocationInfo(float* pOut, int a, int b, int c);   // 0x007c3d30
};
struct IApp {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3c();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4c();
    virtual IMgrA* GetMgrA();              // +0x50
    virtual void p54();                    // +0x54
    virtual IViewer* GetViewer(); // +0x58
};
struct IInventory {
    virtual void p00();                    // +0x00
    virtual void p04();
    virtual void p08();
    virtual void p0c();
    virtual void p10();
    virtual void p14();
    virtual void p18();
    virtual void p1c();
    virtual void p20();
    virtual void p24();
    virtual void p28();
    virtual void p2c();
    virtual void p30();
    virtual void p34();
    virtual void p38();
    virtual void p3c();
    virtual void p40();
    virtual void p44();
    virtual void p48();
    virtual void p4c();
    virtual void p50();
    virtual void p54();
    virtual void p58();
    virtual void p5c();
    virtual void p60();
    virtual void p64();
    virtual void* FindItem(void* id);      // +0x68
};
struct IMission {
    virtual void p00();                    // +0x00
    virtual void p04();                    // +0x04
    virtual void p08();                    // +0x08
    virtual void* Get(unsigned id);        // +0x0c
};
struct IMissionMgr {
};
struct ICiv {
    void* GetCities();                     // 0x005c65e0  -> this + 0x3c
};
struct IEmpire {
    bool HasAvatar(void* avatar);          // 0x00c31bf0
};
struct Timer {
    void Reset();                          // 0x00bc3170
};
struct Sub508 {
    void f(int arg);                       // 0x00bfc470
};
struct SpaceGame {
    char          pad00[0x34];
    IObj          view;                    // +0x34  embedded view object (vptr)
    char          pad38[0x508 - 0x38];
    Sub508        sub508;                  // +0x508
    char          pad509[0x608 - 0x509];
    unsigned char b608;                    // +0x608
    char          pad609[0x624 - 0x609];
    unsigned char b624;                    // +0x624
    char          pad625[0x688 - 0x625];
    unsigned char b688;                    // +0x688
    unsigned char b689;                    // +0x689
    char          pad68a[0x6d0 - 0x68a];
    Timer         t6d0;                    // +0x6d0
    char          pad6d1[0x6f0 - 0x6d1];
    Timer         t6f0;                    // +0x6f0
    char          pad6f1[0x718 - 0x6f1];
    union {
        struct { float posX; float posY; float posZ; };
        struct Vec3View {
            float x, y, z;
            float LengthSquared() const { return x * x + y * y + z * z; }
        } pos;                                                     // +0x718
    };
    char          pad724[0x740 - 0x724];
    float         offX;                    // +0x740
    float         offY;                    // +0x744
    float         offZ;                    // +0x748
    unsigned char mode74c;                 // +0x74c
    char          pad74d[0x760 - 0x74d];
    void*         p760;                    // +0x760

    void  MoveTo(float* p);                // 0x00c381e0
    void  setup(int a, int b);             // 0x00c389c0
    __forceinline float time() { return ((cSPGameDataUFO_s00c3_ae70*)this)->GetScale(); }                          // 0x00c3ae70
    __forceinline bool testA() { return ((SpaceGame_s00c3_7170*)this)->testA(); }                         // 0x00c37170
    bool  testB();                         // 0x00c372b0
    __forceinline void launch(float* p) { ((cSPGameDataUFO_s00c3_ae70*)this)->SetHeading((const cSPVector3*)p); }                // 0x00c3be70
};
struct StarRecord {
    char           pad00[0x04];
    unsigned       flags;                  // +0x04
    char           pad08[0x0a - 0x08];
    unsigned short counter;                // +0x0a
    float          f0c;                    // +0x0c
    float          f10;                    // +0x10
    float          f14;                    // +0x14
    float          f18;                    // +0x18
    char           pad1c[0x64 - 0x1c];
    IItemIface*    p64;                    // +0x64
};
namespace SP {
struct cSPSimulatorPlayerUFO_s00ff_c230 {
    char        pad00[0x1c];
    void*       mHandler;                  // +0x1c  auto-message handler
    char        pad20[0x40 - 0x20];
    SpaceGame*  mpGame;                    // +0x40
    char        pad44[0x58 - 0x44];
    StarRecord** mpStars;                  // +0x58  array of star-record pointers
    char        pad5c[0xa8 - 0x5c];
    ICloseable* pA8;                       // +0xa8
    ICloseable* pAC;                       // +0xac
    ICloseable* pB0;                       // +0xb0
    ICloseable* pB4;                       // +0xb4
    char        padb8[0xd8 - 0xb8];
    int         pD8;                       // +0xd8
    ICloseable* pDC;                       // +0xdc

    void  SetPlanetDestination(float* dest, unsigned char a, unsigned char b,
                               unsigned char c, unsigned char d);
    void  CalcMaxTravelDistance();  // 0x00ffc6d0 (SP::cSPSimulatorPlayerUFO::CalcMaxTravelDistance)
    float ScaledTravelTime(void* param);
    bool  CanReach(ICiv* civ);
    void  Update(float param);
    void  GetStarRecordUnderMouse();  // 0x00fff8e0 (SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse)
};
}
// ---- items of slice s00ffc230 end

// Closest attempt, same size. The tag store now sits inside the second
// virtual call, one instruction early: before `mov ecx, eax` instead of
// after `mov eax, [edx+0x18]`.

// ---- items of slice s010021a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float DAT_013fec70 = 1500.0f;                          // 1460.0f
extern float DAT_01477fc0;                          // 300.0f
extern float DAT_013ef54c;                          // 1.1f
void RecordEvent2(unsigned int, unsigned int);               // 0x00435ed0
struct IVisualEffect {
    virtual void v0();
    virtual void Release();            // +4
    virtual void v2(int);              // +8
    virtual void v3(int);              // +0xc
    virtual void v4();
    virtual void v5();
    virtual void v6(void*);            // +0x18
};
struct EffectRef {
    IVisualEffect* p;
    IVisualEffect** AsPPTypeParam();   // 0x00a16f40
};
struct EffectsManagerT {
virtual void e0();
virtual void e1();
virtual void e2();
virtual void e3();
virtual void e4();
virtual void e5();
virtual void e6();
virtual void e7();
virtual void e8();
virtual void e9();
    virtual void e10();
    virtual bool GetEffect(uint32_t id, int arg, IVisualEffect** out);   // +0x2c
};
struct XformMsg {
    uint32_t d[14];
    XformMsg();   // 0x00434040
    void SetPos(cSPVector3* p);           // 0x00571d40
};
struct Star {
    char pad[0x28];
    int kind;
    bool FUN_00b8d970();               // 0x00b8d970
};
struct StarVec {
    Star** begin;
    Star** end;
    int size() const { return end - begin; }
};
struct Civ {
    cSPVector3* GetPos();                 // 0x005c65e0
    int GetAvatar() { return (int)((SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
    int FUN_00bb9ae0() { return (int)((SP::cSPEditorVerbIcon*)this)->GetState(); }   // 0x00bb9ae0
    StarVec* FUN_00bba790();           // 0x00bba790
};
struct Empire {
    __forceinline int FUN_00c30cb0() { return ((cEmpire_s00c3_0cb0*)this)->FUN_00c30cb0(); }                // 0x00c30cb0
    void FUN_00c31a00(int);            // 0x00c31a00
};
struct StarEmpire {
    char pad[0x84];
    int f84;
    bool FUN_00c30910();               // 0x00c30910
};
struct IRel {
virtual void r0();
virtual void r1();
virtual void r2();
virtual void r3();
virtual void r4();
virtual void r5();
virtual void r6();
virtual void r7();
virtual void r8();
virtual void r9();
virtual void r10();
virtual void r11();
virtual void r12();
virtual void r13();
virtual void r14();
virtual void r15();
virtual void r16();
virtual void r17();
virtual void r18();
virtual void r19();
virtual void r20();
virtual void r21();
virtual void r22();
virtual void r23();
virtual void r24();
virtual void r25();
virtual void r26();
virtual void r27();
virtual void r28();
virtual void r29();
virtual void r30();
virtual void r31();
virtual void r32();
virtual void r33();
virtual void r34();
virtual void r35();
virtual void r36();
virtual void r37();
virtual void r38();
virtual void r39();
virtual void r40();
virtual void r41();
virtual void r42();
virtual void r43();
virtual void r44();
virtual void r45();
virtual void r46();
virtual void r47();
    virtual void Free();               // +0xc0
};
struct PlanetRef {
    IRel* p;
    IRel** AsPPTypeParam();            // 0x00ae9790
};
struct StarMgr {
    __forceinline StarEmpire* GetEmpireByID(int id) { return (StarEmpire*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }          // 0x00ba9370
    void FUN_00bb57b0(Civ* c, int z);           // 0x00bb57b0
    __forceinline void GetOrActivatePlanet(Star* s, IRel** out) { ((n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)s, (n00bb59b0::cPlanet**)out); }   // 0x00bb59b0
    __forceinline int FUN_00885c90() { return ((Obj_s0088_5c90*)this)->m_885c90(); }                         // 0x00885c90
};
static StarMgr* StarMgrGet() { return (StarMgr*)SP::StarManager(); }
struct SimUniverse {
    char pad0[0x150]; float grobCap;
    char pad1[0x174 - 0x154]; float empireCap;
    void AdjustAwareness(unsigned int id, eAwarenessAdjustment adjustment);     // 0x01014a80
    __forceinline int FUN_010107b0(int id) { return ((cRewardTierOwner*)this)->GetRewardTier(id); }   // 0x010107b0
};
extern SimUniverse* gSimUniverse;               // 0x016dc798
struct TerrainSphere {
    __forceinline void FUN_00c77bf0(uint32_t id) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(id); }             // 0x00c77bf0
    void FUN_00c7ba90(Civ* c);                  // 0x00c7ba90
};
struct NounMgr {
    TerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};
struct GameTime { char pad[0x48]; uint8_t pauseBits; };
struct IObj3 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void Do(int v); };
struct B3d470 {
    char pad[0x34];
    IObj3* f34;
    void FUN_01036940(cSPVector3 v);               // 0x01036940
};
struct B3d360 {
    __forceinline void FUN_00b7dec0() { ((Gm_s00b7daf0*)this)->FUN_00b7dec0(); }                        // 0x00b7dec0
    __forceinline void FUN_00b7daf0(IRel* p) { ((cPlanetRegistry_s00b7daf0*)this)->FUN_00b7daf0((IPlanet_s00b7daf0*)p); }                 // 0x00b7daf0
};
static B3d470* SpaceGfxGet() { return (B3d470*)SP::SpaceGfx(); }
static B3d360* PlanetImpostorGet() { return (B3d360*)SP::PlanetImpostorManager(); }
struct Rec1021230 { char pad[0x44]; char f44; cSPVector3* FUN_00c8b360(); };   // 0x00c8b360
struct Owner {
    char pad0[0x508];
    struct Sub508 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
        virtual void Apply(float v, int a, int b, void* c, int d);   // +0x18
    } sub508;
    char pad1[0x74c - 0x50c];
    char b74c;
    char pad2[0x7f4 - 0x74d];
    float f7f4;
    __forceinline float FUN_00c389f0(float v) { return ((SP::cSpaceshipUFO*)this)->IncrementEnergy(v); }                // 0x00c389f0
    void FUN_00c3c360(Civ* c);                  // 0x00c3c360
};
struct Tuning {
    float GetTravelFuelCost();                  // 0x0102feb0
    float FUN_0102fe60();                       // 0x0102fe60
};
struct StarMap {
};
struct MsgServer {
virtual void m0();
virtual void m1();
virtual void m2();
virtual void m3();
virtual void m4();
virtual void m5();
    virtual void Post(uint32_t id, int a, int b, int c);   // +0x18
};
struct CivVec {
    Civ** mpBegin;
    Civ** mpEnd;
    Civ** Begin() { return mpBegin; }
    Civ** End() { return mpEnd; }
};
struct Holder { char pad[0x68]; CivVec civs; };
struct Tribe { };      // 0x00fe5430
struct SpaceGame_s0100_21a0 {
    char pad[0x30];
    Holder* f30;
    Tribe* GetPlayerTribe() { return (Tribe*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }   // 0x00bfc5f0
};
struct Viewer;
struct IQ { virtual void q0(); virtual void q1(); virtual void q2(); virtual void* Query(uint32_t id); };   // +0xc
struct IL2 {
virtual void l0();
virtual void l1();
virtual void l2();
virtual void l3();
virtual void l4();
virtual void l5();
virtual void l6();
virtual Viewer* GetViewer();
virtual void l8();
virtual void l9();
virtual void l10();
virtual void l11();
virtual void l12();
virtual void l13();
virtual void l14();
virtual void l15();
    virtual IQ* GetNode(uint32_t id);           // +0x40
};
struct AppObj {   // SP::App(): vtable slot 20 (+0x50)
virtual void x0();
virtual void x1();
virtual void x2();
virtual void x3();
virtual void x4();
virtual void x5();
virtual void x6();
virtual void x7();
virtual void x8();
virtual void x9();
virtual void x10();
virtual void x11();
virtual void x12();
virtual void x13();
virtual void x14();
virtual void x15();
virtual void x16();
virtual void x17();
virtual void x18();
virtual void x19();
    virtual IL2* GetL2();                       // +0x50
};
struct TestSys { char pad[0x70]; void* listNext; };
extern void* g_15fd928;                         // 0x015fd928
struct SetNode {
    SetNode* right;
    SetNode* left;
    SetNode* parent;
    uint32_t color;
    uint32_t value;
};
struct SetIter {
    SetNode* node;
    SetIter() {}
    SetIter(const SetIter& o) : node(o.node) {}
};
struct InsertRet {
    SetIter it;
    bool inserted;
    InsertRet() {}
};
struct Tag {};
struct UIntSet {
    uint32_t alloc;
    eastl::rbtree_node_base mAnchor;
    uint32_t size;
    uint32_t mAllocator;
    UIntSet() : mAnchor(), size(0) { reset(); }
    __forceinline void reset() { mAnchor.mpNodeRight = &mAnchor; mAnchor.mpNodeLeft = &mAnchor; mAnchor.mpNodeParent = 0; mAnchor.mColor = 0; size = 0; }
    SetIter find(const uint32_t& key);                          // 0x00e5c780
    InsertRet DoInsertValue(const uint32_t& key, Tag t);        // 0x00a17a70
    void DoNukeSubtree(SetNode* n) { ((WorldMapStorage&)*this).DoNukeSubtree((eastl::rbtree_node_base*&)n); }   // 0x009a9600
    SetNode* end() { return (SetNode*)&mAnchor; }
    SetNode* begin() { return (SetNode*)mAnchor.mpNodeLeft; }
    ~UIntSet();
};
inline UIntSet::~UIntSet()
{
    SetNode* n = (SetNode*)mAnchor.mpNodeParent;
    while (n) {
        DoNukeSubtree(n->right);
        SetNode* l = n->left;
        operator delete[](n);
        n = l;
    }
}
struct BioElemSort_010219b0;
void FUN_010219b0(int param_1, BioElemSort_010219b0* param_2);
extern "C" StarMap* FUN_01046fc0();
struct Cls {
    char pad0[0x40];
    Owner* owner;                  // +0x40
    EffectRef eff;                 // +0x44

    int FUN_00ffc4e0(Civ* a, Civ* b);       // 0x00ffc4e0
    __forceinline bool FUN_00ffdbb0() { return ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffdbb0(); }   // 0x00ffdbb0
    __forceinline void FUN_01001360(cSPVector3* p);          // 0x01001360
    void Run(Civ* target);
};
struct TerrainSphereFull { char pad[0x124c]; int mMaxMembers; };   // +0x124c
struct ListBuf {                                    // EASTL intrusive list root/node (player+0x70)
    ListBuf* mpNext;                                // +0x00
    ListBuf* mpPrev;                                // +0x04
    int      mValue;                                // +0x08
};
struct PosseIterator_s010027b0 {                    // eastl::list<int>::iterator
    ListBuf* mpNode;
    PosseIterator_s010027b0(ListBuf* p) : mpNode(p) {}
    PosseIterator_s010027b0(const PosseIterator_s010027b0& x) : mpNode(x.mpNode) {}
    int& operator*() const { return mpNode->mValue; }
    PosseIterator_s010027b0& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const PosseIterator_s010027b0& x) const { return mpNode != x.mpNode; }
};
struct PosseList_s010027b0 {                        // eastl::list<int>
    ListBuf mNode;                                  // the anchor; its value slot is the allocator
    PosseIterator_s010027b0 begin() { return PosseIterator_s010027b0(mNode.mpNext); }
    PosseIterator_s010027b0 end() { return PosseIterator_s010027b0(&mNode); }
    uint32_t size() const
    {
        uint32_t n = 0;
        for (const ListBuf* p = mNode.mpNext; p != &mNode; p = p->mpNext)
            ++n;
        return n;
    }
    ListBuf* DoCreateNode(const int& value)
    {
        ListBuf* const pNode = (ListBuf*)operator new[](sizeof(ListBuf), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        ::new ((void*)&pNode->mValue) int(value);
        return pNode;
    }
    void push_back(const int& value)
    {
        ListBuf* const pNode = DoCreateNode(value);
        pNode->mpNext = &mNode;
        pNode->mpPrev = mNode.mpPrev;
        mNode.mpPrev->mpNext = pNode;
        mNode.mpPrev = pNode;
    }
};
struct EmpireView {                                 // SP::cEmpire (view)
    char pad0[0x58];
    int  mArchetype;                                // +0x58
    char pad1[0x84 - 0x5c];
    int  mId;                                       // +0x84
    __forceinline int GetWeaponryLevel() { return cEmpireGetWeaponryLevel((cEmpire*)this); }                        // 0x00c317a0
    int  GetUFOKey();                               // 0x00c326b0
    void* GetPollinator(uint32_t prop, int key);    // 0x0067cb30
};
struct Pollinator { void UpdateProperty(uint32_t prop, int key) { ((SP::cPollinator*)this)->UpdateProperty(prop, *(const EA::ResourceMan::Key*)key); } };   // 0x0060d860
struct EventLogT { void PostFeedbackEvent(int a, int b, int c, int d, int e, int f); };   // 0x00dd8640
struct GUFOInner {                                  // sub-object at ufo+0x34
virtual void i0();
virtual void i1();
virtual void i2();
virtual void i3();
virtual void i4();
virtual void i5();
virtual void i6();
virtual void i7();
virtual void i8();
virtual void i9();
    virtual void i10();
    virtual void* Slot2c();                         // vtable +0x2c
};
struct GameDataUFO {                                // SP::cSPGameDataUFO
virtual void u0();
virtual void u1();
virtual void u2();
virtual void u3();
virtual void u4();
virtual void u5();
virtual void u6();
virtual void u7();
virtual void u8();
virtual void u9();
virtual void u10();
virtual void u11();
virtual void u12();
virtual void u13();
virtual void u14();
virtual void u15();
virtual void u16();
virtual void u17();
virtual void u18();
    virtual int GetEmpireId();                      // vtable +0x4c
    char pad2[0x34 - 0x04];
    GUFOInner inner34;                              // +0x34
    void SetDestination(cSPVector3* p);                // 0x00c3bfe0
    void PopToDestination();                        // 0x00c37e60
    void FUN_00c3aa40(cSPVector3* dir, void* orient);  // 0x00c3aa40
};
struct cPlanetModel_s00b7_ea80 { Quaternion* BuildSurfaceOrientation(Quaternion*, const Vec3*); };  // SPGonzago/SPPlanetModel.cpp
struct PlanetModelT {                               // SP::cPlanetModel
    void MakeRandomWorldPosition(cSPVector3* out, void* a, float b, float c);   // 0x00b81780
    __forceinline void* BuildSurfaceOrientation(void* out, cSPVector3* p) { return ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((Quaternion*)out, (const Vec3*)p); }  // 0x00b7f190
};
struct PlanetObj {                                  // SP::cSPLivingUniverse active planet
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
    virtual void p10();
    virtual cSPVector3* GetPos();                      // vtable +0x2c
};
struct Viewer {                                     // SP::cViewer
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
    void GetCameraLocationInfo(int a, cSPVector3* out, int b, int c);   // 0x007c3d30
};
struct AT {                                         // EA::Audio::SystemAT
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual void* Slot20();                         // vtable +0x20
};
extern "C" AT* GetSystemAT();                       // EA::Audio::GetSystemAT
struct UIFinder {
};
struct PlayerUFO {                                  // SP::cSPSimulatorPlayerUFO
    char pad[0x70];
    PosseList_s010027b0 mPosse;                     // +0x70
    void* AddPosseMember(int param_2, char param_3);   // 0x010027b0
};
// ---- items of slice s010021a0 end

// @ 0x00ffbe60
bool cSPSimulatorPlayerUFO::Write(cOutStream* pStream)
{
    tStreamInner* __restrict holder = pStream->v20();
    uint32_t value = 0x02f011e8;
    tIStream* sink = holder->v18();
    EA_IO_WriteUint32(sink, &value, 1, 0);
    SP::cVarListSerializer serializer((char*)this - 8,
        reinterpret_cast<SP::cDataSerializerGeneric*>(g_varListUFO),
        SP::cVarListSerializer::kSignature);
    return serializer.Serialize(*reinterpret_cast<SP::cIObjectDatabaseOStream*>(pStream));
}

// @ 0x00ffbf50
const char* __stdcall FUN_00ffbf50(int) { return "P"; }

// @ 0x00ffbf60
void cSPSimPlanetHighLOD::Init()
{
    void* pListener = this != 0 ? (void*)((uint8_t*)this + 0x10) : 0;
    tMessageServer* pServer = (tMessageServer*)EA::Messaging::GetServer();
    mp2c = (void*)pServer;
    mp30 = pListener;
    mp34 = g_ufoListenerVtable;
    mn38 = 1;
    mn3c = 0;
    if (pServer != 0 && pListener != 0)
        pServer->v24(pListener, 0x057f3749);
    ((tMessageServer*)SP::SimTicker())->v50(this);
}

// @ 0x00ffbfc0
float cSPSimulatorPlayerUFO::GetMaxTravelDistance()
{
    return mMaxTravelDistance;
}

// @ 0x00ffbfe0
bool cSPSimPlanetHighLOD::FUN_00ffbfe0()
{
    uint64_t nElapsed = mTimer80.GetElapsedTime();
    return nElapsed > (uint64_t)mnA0;
}

// @ 0x00ffc030
__declspec(noinline) void cSPSimPlanetHighLOD::FUN_00ffc030()
{
    cTerrainSphere* pSphere = (cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    pSphere->FUN_00c77bf0(0x05c2d1ab);
    tEffectsGlobal* pEffects = FUN_0067cac0();
    if (pEffects->mp4c != 0 && ((uint32_t*)pEffects->mp4c)[2] == (uint32_t)0x43c18587)
    {
        ((cUIHints*)pEffects)->UnTriggerHint(0x43c18587, true);
        ((T5d20*)FUN_010666a0())->f();
    }
    mTimer80.Restart();
}

// @ 0x00ffc160
bool cSPSimPlanetHighLOD::CheckAndReplaceData(void* pKey, void* pB, void* pC)
{
    cEmpireKey* pOwnKey = (cEmpireKey*)SP::GetPlayerEmpire();
    if (pKey != 0)
        ((cEmpire_s00c3_49e0*)pOwnKey)->SetUFOKey((int*)&pKey);

    tUFOData* pNoun = (tUFOData*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18ebadc);
    tUFOData* pNew = pNoun != 0 ? (tUFOData*)pNoun->v0c(0xb033b403) : 0;

    tUFOData* pOld = mp40;
    if (pNew != pOld)
    {
        if (pNew != 0)
            pNew->AddRef();
        mp40 = pNew;
        if (pOld != 0)
            pOld->Release();
    }

    tUFOData* pData = mp40;
    pData->Init(0, SP::GetPlayerEmpire());
    ((tMessageServer*)SP::SimTicker())->v50(this);

    void* pListener = (void*)((uint8_t*)this + 0x10);
    tMessageServer* pServer = (tMessageServer*)EA::Messaging::GetServer();
    mp2c = (void*)pServer;
    mp30 = pListener;
    mp34 = g_ufoListenerVtable;
    mn38 = 1;
    mn3c = 0;
    if (pServer != 0 && pListener != 0)
        pServer->v24(pListener, 0x057f3749);
    return true;
}

// @ 0x00ffc230
void __fastcall FUN_00ffc230(SP::cSPSimulatorPlayerUFO_s00ff_c230* p)
{
    if (p->pDC != 0) {
        ICloseable* obj = p->pDC;
        p->pDC = 0;
        obj->Release();
    }
    if (p->pB0 != 0 && p->pB0->IsVisible())
        p->pB0->SetVisible(true);
    if (p->pB4 != 0 && p->pB4->IsVisible())
        p->pB4->SetVisible(true);
    p->mpGame->sub508.f(0);
    ((SP::cSPTimer*)&p->mpGame->t6d0)->Reset();
    p->mpGame->setup(1, 0);
    ((SP::cSPTimer*)&p->mpGame->t6f0)->Reset();
}

// @ 0x00ffc350
__declspec(noinline) void SP::cSPSimulatorPlayerUFO_s00ff_c230::SetPlanetDestination(float* dest, unsigned char a, unsigned char b, unsigned char c, unsigned char d)
{
    float dot = dest[0] * dest[0] + dest[1] * dest[1] + dest[2] * dest[2];
    if (!(g_epsf > dot) && mpGame->testA()) {
        IApp*  app  = (IApp*)SP::App();
        IMgrA* mgr  = app->GetMgrA();
        INounB* noun = mgr->GetNounMgr();
        void*  found = noun ? noun->Find(0x303154cd) : 0;

        SpaceGame* g = mpGame;
        volatile float dist2 = g->pos.LengthSquared();
        if (found == 0 || sqrt(dist2) <= ((float(__fastcall*)(void*))FUN_01017240)(found)) {
            mpGame->launch(dest);
            mpGame->b608 = a;
            mpGame->b624 = b;
            mpGame->b688 = c;
            mpGame->b689 = d;
            if (found != 0)
                ((UFO*)found)->b9e0();
        }
    }
}

// @ 0x00ffc490
float __stdcall FUN_00ffc490(ICiv* a, ICiv* b)
{    float f = FUN_010434e0(a->GetCities(), b->GetCities());
    float one = 1.0f;
    return *(f > one ? &f : &one);}

// @ 0x00ffc4e0
int __stdcall FUN_00ffc4e0(ICiv* self, void* nounMgr)
{
    cEmpire* empire = (cEmpire*)SP::GetPlayerEmpire();
    float discount;
    if (empire != 0) {
        if (!empire->HasColonizedStar((cCivData*)nounMgr)) {
            if ((int)((SP::cSPEditorVerbIcon*)nounMgr)->GetState() == 5 && ((IEmpire*)empire)->HasAvatar(((SP::cGameNounManager*)nounMgr)->GetAvatar()))
                discount = ((SP::cSPSpaceEconomyTuning*)(SP::GetSpaceEconomyTuning()))->GetAllianceTravelDiscount();
            else
                discount = 1.0f;
        } else {
            discount = ((SP::cSPSpaceEconomyTuning*)(SP::GetSpaceEconomyTuning()))->GetColonyTravelDiscount();
        }
    } else {
        discount = 1.0f;
    }
    void* cities2 = ((ICiv*)nounMgr)->GetCities();
    float dist = FUN_010434e0(self->GetCities(), cities2);
    float one = 1.0f;
    float* chosen = dist > one ? &dist : &one;
    float rate = FUN_0102fcf0(SP::GetSpaceEconomyTuning());
    return (int)(rate * discount * *chosen);
}

// @ 0x00ffc5b0
extern "C" int __fastcall FUN_00ffc5b0(SP::cSPSimulatorPlayerUFO_s00ff_c230* p) throw(...)
{
    if (p->mpGame->testB()) {
        float* pos = p->mpGame->view.GetPos();
        float  d   = sqrt(pos[0] * pos[0] + pos[1] * pos[1] + pos[2] * pos[2]);
        return d > FUN_00c376b0() ? 1 : 0;
    }

    IApp*  app  = (IApp*)SP::App();
    IMgrA* mgr  = app->GetMgrA();
    INounB* noun = mgr->GetNounMgr();
    if (noun != 0) {
        void* found = noun->Find(0x303154cd);
        if (found != 0) {
            void*     tm = SP::GameTimeManager();
            SpaceGame* g = ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)g_player16dba14)->mpGame;
            float x = g->posX, y = g->posY, z = g->posZ;
            if (((*(unsigned char*)((char*)tm + 0x48)) & 1) == 0) {
                float limit = ((float(__fastcall*)(void*))FUN_01017220)(found);
                float d     = sqrt(x * x + y * y + z * z);
                if (limit < d) {
                    if (((cSPSpacePlanetCameraController*)found)->FUN_01017f20())
                        return 1;
                }
            }
        }
    }
    return 0;
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
float FUN_00b0f060(float, float, float);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * GetActivePlanet(); }
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }

struct R_s00ffc6d0 {
    static int __cdecl FUN_01002bd0(...);
};
struct il2c_vc0_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc1_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc2_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc3_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc4_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc5_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc6_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc7_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc8_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc9_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc10_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26(int);
};
struct il2c_vc11_s00ffc6d0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_016dba9c[];
extern "C" unsigned char g_016dbaa8[];
extern "C" unsigned char g_016dbab4[];
extern "C" unsigned char g_016dbac0[];
extern "C" unsigned char g_016dbacc[];
extern "C" unsigned char g_016dbad8[];
extern "C" unsigned char g_016dbae4[];
extern "C" unsigned char g_016dbaf0[];
extern "C" unsigned char g_016dbafc[];
extern "C" unsigned char g_016dbb08[];
extern "C" unsigned char g_016dbb14[];
// @ 0x00ffc6d0
__declspec(noinline) void SP::cSPSimulatorPlayerUFO_s00ff_c230::CalcMaxTravelDistance()
{
    int t1007, t1008, t1011, t1014, t1015, t1020, t1025, t1030, t1035, t1040, t1045, t1050, t1055, t1060, t1065, t1071, t1076;
    int t1003 = (int)this;
    int t1004 = (int)SpaceGameGet();
    if (t1004 != 0 && (t1007 = t1004, t1008 = (int)((SP::cSPSimulatorSpaceGame*)t1007)->GetPlayerInventory(), t1011 = t1008, t1011 != 0) && (t1014 = t1011, t1015 = (int)((il2c_vc0_s00ffc6d0*)t1014)->s26((int)g_016dbb14), t1015 != 0 || (t1020 = t1011, t1015 = (int)((il2c_vc1_s00ffc6d0*)t1020)->s26((int)g_016dbb08), !(t1015 == 0 && (t1025 = t1011, t1015 = (int)((il2c_vc2_s00ffc6d0*)t1025)->s26((int)g_016dbafc), (t1015 == 0 && (t1030 = t1011, t1015 = (int)((il2c_vc3_s00ffc6d0*)t1030)->s26((int)g_016dbaf0), (t1015 == 0 && (t1035 = t1011, t1015 = (int)((il2c_vc4_s00ffc6d0*)t1035)->s26((int)g_016dbae4), (t1015 == 0 && (t1040 = t1011, t1015 = (int)((il2c_vc5_s00ffc6d0*)t1040)->s26((int)g_016dbad8), (t1015 == 0 && (t1045 = t1011, t1015 = (int)((il2c_vc6_s00ffc6d0*)t1045)->s26((int)g_016dbacc), (t1015 == 0 && (t1050 = t1011, t1015 = (int)((il2c_vc7_s00ffc6d0*)t1050)->s26((int)g_016dbac0), (t1015 == 0 && (t1055 = t1011, t1015 = (int)((il2c_vc8_s00ffc6d0*)t1055)->s26((int)g_016dbab4), (t1015 == 0 && (t1060 = t1011, t1015 = (int)((il2c_vc9_s00ffc6d0*)t1060)->s26((int)g_016dbaa8), (t1015 == 0 && (t1065 = t1011, t1015 = (int)((il2c_vc10_s00ffc6d0*)t1065)->s26((int)g_016dba9c), t1015 == 0))))))))))))))))))))) {
        t1071 = (int)((il2c_vc11_s00ffc6d0*)(((int)(t1015 + 12))))->s3(1886673392);
    } else {
        t1071 = 0;
    }
    *(int*)&mHandler = t1071;
}

struct R_s00ffc7f0 {
    static float __cdecl FUN_00b0f060(float, float, float);
    static int __cdecl FUN_00b3d2a0(...);
    static int __cdecl FUN_00b3d300(...);
    static float __cdecl FUN_010434e0(...);
};
extern "C" unsigned char g_016dba18[];
struct C_00f67d90_s00ffc7f0 { int FUN_00f67d90(); };
struct C_0104be30_s00ffc7f0 { float FUN_0104be30(); };
// @ 0x00ffc7f0
__declspec(noinline) float SP::cSPSimulatorPlayerUFO_s00ff_c230::ScaledTravelTime(void* param)
{
    int t1003 = *(int*)&mHandler;
    if (t1003 == 0) {
        ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->CalcMaxTravelDistance();
        t1003 = *(int*)&mHandler;
        if (t1003 == 0) {
            return (float)((float)0);
        }
    }
    float t5 = (float)((C_0104be30_s00ffc7f0*)t1003)->FUN_0104be30();
    bool bHasTool = ((cHashTableD*)((int)((C_00f67d90_s00ffc7f0*)((int)SP::NounManager()))->FUN_00f67d90()))->Contains(102700116);
    if (!bHasTool) {
        int t1020;
        int t1028 = (int)SP::StarManager() + 460;
        float t12 = (float)FUN_010434e0((void*)(*(int*)&(*(float*)&param)), (void*)g_016dba18);
        *(float*)&((*(float*)&param)) = (float)t12;
        if (*(float*)((char*)t1028 + 4) > t12) {
            t1020 = (int)SP::StarManager();
            float t1033 = *(float*)((char*)t1020 + 456);
            if ((float)t5 > t1033) {
                float t18 = (float)FUN_00b0f060((float)(*(float*)t1028), (float)(*(float*)((char*)t1028 + 4)), (float)((float)((*(float*)&param))));
                return (float)(((float)t1033 + (((float)t5 - (float)t1033) * t18)));
            }
        }
    }
    return (float)(float)t5;
}

// @ 0x00ffc8d0
bool SP::cSPSimulatorPlayerUFO_s00ff_c230::CanReach(ICiv* civ)
{
    if (((SP::cSPTimer*)SP::GetMissionManager())->IsRunning()) {
        void*  planet  = (void*)FUN_01021240();
        void*  pcities = ((ICiv*)planet)->GetCities();
        void*  ccities = civ->GetCities();
        float  f1      = ScaledTravelTime(pcities);
        float  f2      = ScaledTravelTime(ccities);
        float  mx      = f1 > f2 ? f1 : f2;
        float  sq      = mx * mx;
        float  d1      = FUN_010434c0((float*)ccities, (float*)pcities);
        SpaceGame* g   = mpGame;
        if (g->mode74c == 0) {
            float d2 = FUN_010434c0((float*)civ->GetCities(), &g->posX);
            if (sq < d1)
                return false;
            if (sq < d2)
                return false;
            return true;
        }
        if (sq < d1)
            return false;
        return true;
    }

    void*  mission = ((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->GetMissionByID(0x7bdbb97d);
    void*  x;
    if (mission == 0)
        x = 0;
    else
        x = ((IMission*)mission)->Get(0x422227e);

    void* empire = ((SP::cEmpire*)(SP::GetPlayerEmpire()))->GetHomeStar();
    if (civ == empire)
        return true;
    if (x != 0) {
        void* a = (void*)((Mission*)x)->FUN_00c5f3d0();
        void* b = FUN_00b8de30(a);
        if (civ == b)
            return true;
    }
    return false;
}

// @ 0x00ffca20
__declspec(noinline) void __fastcall FUN_00ffca20(SP::cSPSimulatorPlayerUFO_s00ff_c230* p)
{
    if (p->pA8 != 0 && p->pA8->IsVisible()) {
        p->pA8->SetVisible(true);
        if (p->pA8 != 0) {
            ICloseable* obj = p->pA8;
            p->pA8 = 0;
            obj->Release();
        }
    }
    if (p->pAC != 0 && p->pAC->IsVisible()) {
        p->pAC->SetVisible(true);
        if (p->pAC != 0) {
            ICloseable* obj = p->pAC;
            p->pAC = 0;
            obj->Release();
        }
    }
}

// @ 0x00ffcab0
void SP::cSPSimulatorPlayerUFO_s00ff_c230::Update(float param)
{
    ((cSPGameDataUFO_s00c3_ae70*)mpGame)->UpdateScale();
    int ctx = GetUniverseContext();

    if (ctx == 0) {
        mpGame->MoveTo(g_vecA);
        return;
    }

    if (ctx == 1) {
        void* planet = SP::GetActivePlanet();
        if (planet == 0)
            return;
        float t = mpGame->time();
        Vec3  p;
        FUN_0105c3d0((cSPVector3*)&p.x, (cSpaceToolData_s0105_b960*)planet, t);
        SpaceGame* g = mpGame;
        if (g->mode74c == 0) {
            void* target = g->p760;
            if (target == 0 || planet == target) {
                float* pp = ((IObj*)planet)->GetPos();
                float  dx = pp[0] - g->posX;
                float  dy = pp[1] - g->posY;
                float  dz = pp[2] - g->posZ;
                float  scale = sqrt(dx * dx + dy * dy + dz * dz) /
                               *(float*)((char*)GetUFOKinestheticsTuning() + 0x114);
                float k;
                if (scale <= g_epsf) {
                    k = DAT_01485720;
                } else {
                    float r = (float)(int)param / scale;
                    k = r >= DAT_01485720 ? DAT_01485720 : r;
                }
                Vec3 out;
                out.x = (p.x - g->offX) * k + g->offX;
                out.y = (p.y - g->offY) * k + g->offY;
                out.z = (p.z - g->offZ) * k + g->offZ;
                g->MoveTo(&out.x);
                return;
            }
            Vec3 q;
            FUN_0105c3d0((cSPVector3*)&q.x, (cSpaceToolData_s0105_b960*)target, t);
            float* tp = ((IObj*)target)->GetPos();
            float* pp = ((IObj*)planet)->GetPos();
            float dx0 = pp[0] - tp[0];
            float dy0 = pp[1] - tp[1];
            float dz0 = pp[2] - tp[2];
            g = mpGame;
            float* p2 = ((IObj*)planet)->GetPos();
            float ex = p2[0] - g->posX;
            float ey = p2[1] - g->posY;
            float ez = p2[2] - g->posZ;
            float frac = DAT_01485720 - sqrt(ex * ex + ey * ey + ez * ez) /
                                     sqrt(dx0 * dx0 + dy0 * dy0 + dz0 * dz0);
            if (frac <= 0.0f)
                frac = 0.0f;
            if (frac >= DAT_01485720)
                frac = DAT_01485720;
            Vec3 out;
            out.x = q.x + (p.x - q.x) * frac;
            out.y = q.y + (p.y - q.y) * frac;
            out.z = q.z + (p.z - q.z) * frac;
            g->MoveTo(&out.x);
        } else {
            g->MoveTo(&p.x);
            void* info = SP::TribeRelationshipManager();
            if (*(int*)((char*)info + 0x2c) != 1 && *(int*)((char*)info + 0x2c) != 2) {
                float k = t < gUFOTuning.mMaxFollowTime ? t : gUFOTuning.mMaxFollowTime;
                ((void(__cdecl*)(void*, float, float))UpdateSolarAvoidance)(mpGame, k, param);
                SpaceGame* gg = mpGame;
                Vec3 out;
                out.x = gg->posX + gg->offX;
                out.y = gg->posY + gg->offY;
                out.z = gg->posZ + gg->offZ;
                gg->view.SetPos(&out.x);
            }
        }
        return;
    }

    if (ctx == 2) {
        void* x = (void*)SP::GetActiveStarID();
        if (x == 0)
            return;
        if (FUN_00c8b550(x) == 2)
            return;
        float t = mpGame->time();
        Vec3  p;
        FUN_0105c5d0((cSPVector3*)&p.x, *(cSpaceToolData_s0105_b960**)((char*)x + 0x48), t);
        SpaceGame* g = mpGame;
        if (g->mode74c == 0) {
            float r = (float)(int)param * gUFOTuning.mFollowRateScale;
            float k = r >= DAT_01485720 ? DAT_01485720 : r;
            Vec3 out;
            out.x = (p.x - g->offX) * k + g->offX;
            out.y = (p.y - g->offY) * k + g->offY;
            out.z = (p.z - g->offZ) * k + g->offZ;
            g->MoveTo(&out.x);
            return;
        }
        g->MoveTo(&p.x);
        void* info = SP::TribeRelationshipManager();
        if (!FUN_00ac80f0(info)) {
            float k = t < gUFOTuning.mMaxFollowTimeAlt ? t : gUFOTuning.mMaxFollowTimeAlt;
            ((void(__cdecl*)(void*, float, float))UpdateSolarAvoidance)(mpGame, k, param);
            SpaceGame* gg = mpGame;
            Vec3 out;
            out.x = gg->posX + gg->offX;
            out.y = gg->posY + gg->offY;
            out.z = gg->posZ + gg->offZ;
            gg->view.SetPos(&out.x);
        }
    }
}

// @ 0x00ffd000
void SP::cSPSimulatorPlayerUFO_s00ff_c230::GetStarRecordUnderMouse()
{
    if ((g_vecInit & 1) == 0) {
        g_vecInit |= 1;
        g_vecPrev[0] = g_vecA[0];
        g_vecPrev[1] = g_vecA[1];
        g_vecPrev[2] = g_vecA[2];
    }

    IApp* app = (IApp*)SP::App();
    float cam[3];
    IViewer* viewer = app->GetViewer();
    ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)cam, 0, 0, 0);

    float dx = g_vecPrev[0] - cam[0];
    float dy = g_vecPrev[1] - cam[1];
    float dz = g_vecPrev[2] - cam[2];
    if (0.001f <= dx * dx + dy * dy + dz * dz || gForceStarUpdate != 0) {
        g_vecPrev[0] = cam[0];
        g_vecPrev[1] = cam[1];
        g_vecPrev[2] = cam[2];
        int off = 0;
        do {
            StarRecord* sr = mpStars[off / 4];
            if (((sr->flags >> 15) & 1) == 0)
                return;
            float ex = cam[0] - sr->f0c;
            float ey = cam[1] - sr->f10;
            float ez = cam[2] - sr->f14;
            float dist = sqrt(ex * ex + ey * ey + ez * ez);
            float val;
            void* found = 0;
            if (sr->p64 != 0)
                found = sr->p64->Get(0x3e4353b);
            if (sr->p64 == 0 || found == 0 || FUN_00801920(found) != 1) {
                float hi = gUFOTuning.mStarNearScale[0] * dist;
                float mid = gUFOTuning.mStarNearScale[1] * dist;
                float lo = gUFOTuning.mStarNearScale[2];
                if (mid > lo)
                    lo = mid;
                val = hi < lo ? hi : lo;
            } else {
                float hi = gUFOTuning.mStarFarScale[0] * dist;
                float mid = gUFOTuning.mStarFarScale[1] * dist;
                float lo = gUFOTuning.mStarFarScale[2];
                if (mid > lo)
                    lo = mid;
                val = hi < lo ? hi : lo;
            }
            sr->counter = sr->counter + 1;
            off += 4;
            sr->f18 = val;
        } while (off < 4000);
    }
}

// @ 0x00ffd220
float __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd220(int nId)
{
    void** pIt = (void**)mpHitSphereBegin;
    while (pIt != (void**)mpHitSphereEnd) {
        char* pEntry = (char*)*pIt;
        if (*(void**)(pEntry + 0x64) == 0) { ++pIt; continue; }
        _ReadWriteBarrier();
        void* pObj = *(void**)(pEntry + 0x64);
        if (pObj != 0) {
            int nFound = ((int(__thiscall*)(void*, uint32_t))VFN(pObj, 0x0c))(pObj, 0x3e4353b);
            if (nFound != 0) {
                if (nFound == nId)
                    return *(float*)(pEntry + 0x18);
            }
        }
        ++pIt;
    }
    return g_1488874;
}

// @ 0x00ffd280
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd280()
{
    void* pObj = ((tHost*)((tHost*)SP::GetActivePlanet())->FUN_00c71e30());
    float fLocal = 0.0f;
    int nId = ((cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->f0102f8d0((cEmpire*)pObj, (float*)&fLocal);
    if (fLocal > kRealZero) {
        ((tHost*)SP::GetPlayerEmpire())->FUN_00c31a00(-nId);
        ((tHost*)mpGameDataUFO)->FUN_00c389f0(fLocal);
    }
}

// ---- helpers of cSPSimulatorPlayerUFO::InitForPlanet
struct IUFOViewModes {              // what the state manager returns: the current mode, asked for its cameras
    virtual void v00();   virtual void v04();   virtual void v08();
    virtual void* AsInterface(uint32_t id);               // +0x0c
};
struct IUFOStateManager {
    virtual void v00();   virtual void v04();   virtual void v08();   virtual void v0c();
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual void v30();   virtual void v34();
    virtual IUFOViewModes* GetCurrentMode();              // +0x38
};
struct IUFOApp {
    virtual void v00();   virtual void v04();   virtual void v08();   virtual void v0c();
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual void v30();   virtual void v34();   virtual void v38();   virtual void v3c();
    virtual void v40();   virtual void v44();   virtual void v48();   virtual void v4c();
    virtual IUFOStateManager* GetStateManager();          // +0x50
};
struct IUFOActivePlanet {
    virtual void v00();   virtual void v04();   virtual void v08();   virtual void v0c();
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual const tUFOQuaternion* GetOrientation();       // +0x30
};
struct cPlanetCameraView {          // interface 0x303154cc of the current mode
    uint8_t mPad00[0x68];     // +0x00
    float   mSpherical[3];    // +0x68 radius, azimuth, polar angle of the camera target
};
static __forceinline IUFOViewModes* CurrentViewModes()
{
    return ((IUFOApp*)SP::App())->GetStateManager()->GetCurrentMode();
}
// The sums are written one term at a time: that fixes the order cl adds the squares in.
static __forceinline float LengthSquaredYXWZ(const tUFOQuaternion& q)
{
    float sum = q.y * q.y;
    sum += q.x * q.x;
    sum += q.w * q.w;
    sum += q.z * q.z;
    return sum;
}
static __forceinline float SafeLengthZYX(const cSPVector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sqrtf(sum + 1e-8f);
}
static __forceinline tUFOQuaternion InverseOf(const tUFOQuaternion& source)
{
    const tUFOQuaternion q = source;
    const float scale = 1.0f / LengthSquaredYXWZ(q);
    return tUFOQuaternion(-(q.x * scale), -(q.y * scale), -(q.z * scale), q.w * scale);
}
static __forceinline cSPVector3 SafeNormalized(cSPVector3 v)
{
    const float scale = 1.0f / SafeLengthZYX(v);
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}
static __forceinline cSPVector3 CrossOf(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
// The same product, returned in the copy of `b`.
static __forceinline cSPVector3 CrossInPlace(const cSPVector3& a, cSPVector3 b)
{
    const float x = a.y * b.z - a.z * b.y;
    const float y = a.z * b.x - a.x * b.z;
    b.z = a.x * b.y - a.y * b.x;
    b.x = x;
    b.y = y;
    return b;
}
// The two callees return their value through a pointer to the caller's temporary.
static __forceinline const cSPVector3& RotatedBy(cSPVector3& out, const cSPVector3& v, const tUFOQuaternion& q)
{
    return *(const cSPVector3*)FUN_0059aed0(&out, &v, &q);
}
static __forceinline const tUFOQuaternion& OrientationOf(tUFOQuaternion& out, const cSPVector3& facing, const cSPVector3& up)
{
    return *(const tUFOQuaternion*)QuaternionFromFacingAndUp_0069b600(&out, &facing, &up);
}
static __forceinline void CopyComponents(cSPVector3& to, const cSPVector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}

// @ 0x00ffd390
// Puts the UFO above the point of the active planet the camera looks at.
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::InitForPlanet()
{
    cSPVector3 up(1.0f, 1.0f, 0.0f);

    IUFOViewModes* const modes = CurrentViewModes();
    if (modes != 0) {
        const cPlanetCameraView* const view = (const cPlanetCameraView*)modes->AsInterface(0x303154cc);
        if (view != 0) {
            cSPVector3 position;
            FUN_010424c0(&position.x, view->mSpherical);

            const tUFOQuaternion& planetOrientation = *((IUFOActivePlanet*)SP::GetActivePlanet())->GetOrientation();
            cSPVector3 rotated;
            CopyComponents(position, RotatedBy(rotated, position, InverseOf(planetOrientation)));
            if (sqrtf(position.x * position.x + position.y * position.y + position.z * position.z) > kDirEps)
                up = position;
        }
    }

    up = SafeNormalized(up);
    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination(&up.x, 0, 1, 0, 0);

    const cSPVector3 facing = CrossOf(up, CrossInPlace(cSPVector3(kFwdX, kFwdY, kFwdZ), up));
    {
        tUFOQuaternion orientation;
        cSPGameDataUFO* const ufo = (cSPGameDataUFO*)mpGameDataUFO;
        ufo->mOrientation = OrientationOf(orientation, facing, up);
    }
    ((cSPGameDataUFO*)mpGameDataUFO)->mFacing = facing;
    ((cSPGameDataUFO*)mpGameDataUFO)->mTimer648.Restart();
    ((cSPGameDataUFO*)mpGameDataUFO)->mf604 = 0.0f;
    ((cSPGameDataUFO*)mpGameDataUFO)->mf5ec = 0.0f;
    ((cSPGameDataUFO*)mpGameDataUFO)->mTimer668.Reset();
    ((cSPGameDataUFO*)mpGameDataUFO)->mv60c = *(const cSPVector3*)g_vecA;

    ((cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0x1103193);

    IUFOViewModes* const currentModes = CurrentViewModes();
    if (currentModes != 0) {
        cSPCameraControllerSolarSystem* const camera = (cSPCameraControllerSolarSystem*)currentModes->AsInterface(0x303154cd);
        if (camera != 0)
            camera->FUN_010170e0();
    }
}

// @ 0x00ffd710
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd710(int nUid, void* pObj)
{
    tUFOTarget_s00ffd710* pTarget = (tUFOTarget_s00ffd710*)pObj;

    if (mpD4)
        mpD4->GetModel()->SetHighlighted(0);

    if (pTarget && SelectUFOTarget_s00ffd710(nUid, pTarget))
        mpD8 = pTarget;
    else
        mpD8 = 0;

    mpD4 = pTarget;

    if (mpD4 && mpDc) {
        _ReadWriteBarrier();   // retail tests mpD4 in memory, then loads it again for the cast
        void* pO = mpD4 ? mpD4->Cast(0x436f315) : 0;
        if (!pO || (void*)((cCreatureLike_s00bc_e5c0*)pO)->GetCommunity() != mpDc.get())
            mpDc = 0;
    }
}

struct il2c_vc0_s00ffd830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_gm1_s00ffd830 { int m(); };
typedef int (il2c_gm1_s00ffd830::*il2c_gp1_s00ffd830)();
struct il2c_vc2_s00ffd830 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00ffd830 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
// @ 0x00ffd830
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffd830(void* pPlanet)
{
    int t1010;
    if ((int)pPlanet != 0) {
        int t1009 = *(int*)((char*)pPlanet + 1868);
        t1010 = (int)((il2c_vc0_s00ffd830*)(*(int*)&mpGameDataUFO))->s19();
        if (t1009 == t1010) {
            if (!((float)(100.0f) > *(float*)((char*)pPlanet + 1864))) {
                return;
            }
        }
    }
    int t1014 = *(int*)((char*)this + 220);
    if ((int)pPlanet != t1014) {
        if ((int)pPlanet != 0) {
            t1010 = (int)(((il2c_gm1_s00ffd830*)pPlanet)->*(*(il2c_gp1_s00ffd830*)&(*(int*)*(int*)(char*)pPlanet)))();
        }
        *(int*)((char*)this + 220) = (int)pPlanet;
        if (t1014 != 0) {
            t1010 = (int)((il2c_vc2_s00ffd830*)t1014)->s1();
        }
    }
    if (*(int*)((char*)this + 212) != 0) {
        if (*(int*)((char*)this + 220) != 0) {
            int t1025 = *(volatile int*)((char*)this + 212);
            if (t1025 != 0) {
                int t1028 = (int)((il2c_vc3_s00ffd830*)t1025)->s23(70710037);
                if (t1028 != 0) {
                    int t1031 = *(int*)((char*)this + 220);
                    t1010 = (int)((cCreatureLike_s00bc_e5c0*)t1028)->GetCommunity();
                    if (t1010 == t1031) {
                        return;
                    }
                }
            }
            ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd710(0, 0);
        }
    }
}

// @ 0x00ffd8e0
__declspec(noinline) float __thiscall cSPSimulatorPlayerUFO_s00ff_d220::CalculateMaxHealth()
{
    float fScale = kRealOne;
    float fBonus;

    void* pInv = ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    if (pInv != 0) {
        void* pItem = InventoryFind(pInv, &kHealthUpgrade10);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade9);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade8);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade7);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade6);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade5);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade4);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade3);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade2);
        if (pItem == 0) pItem = InventoryFind(pInv, &kHealthUpgrade1);
        if (pItem != 0) {
            char* pSub = (char*)pItem + 0x0c;
            void* pTool = ((void*(__thiscall*)(void*, uint32_t))VFN(pSub, 0x0c))(pSub, 0x707459f0);
            // The upgrade tools keep their multiplier in the maximum range property (0x3119246d).
            fScale = ((SP::cSPSpaceToolData*)pTool)->GetMaxRange();
        }
    }

    uint32_t* pBonuses = &((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->mTraitBonusFlags;
    if ((*pBonuses & (1 << SP::cSPSimulatorSpaceGame::kTraitPrimeSpecimen)) != 0) {
        fScale = ((tHost*)SpaceGameGet())->FUN_01005c60(SP::cSPSimulatorSpaceGame::kTraitPrimeSpecimen) * fScale;
    }

    float fDifficultyScale = ((cPlayerPropertySource*)((tHost*)SP::NounManager())->FUN_00f67d90())->GetPropertyComponent(0xc045ed0d);
    fScale = fDifficultyScale * fScale;
    fBonus = kThousand;

    void* pTun = GetSpaceCombatTuning();
    void** ppSpace = (void**)((char*)pTun + 0x08);
    void* pSpace = *ppSpace;
    if (pSpace != 0) {
        void* pProp;
        if (((bool(__thiscall*)(void*, uint32_t, void**))VFN(pSpace, 0x24))(pSpace, 0x2fa794e, &pProp)) {
            if (*(uint16_t*)((char*)pProp + 0x12) == 0x0d) {
                fBonus = *((EA::Variant*)pProp)->GetFloat();
            }
        }
    }
    return fBonus * fScale;
}

// @ 0x00ffda80
__declspec(noinline) float __thiscall cSPSimulatorPlayerUFO_s00ff_d220::CalculateMaxEnergy()
{
    volatile float fScale = kRealOne;

    void* pInv = ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    if (pInv != 0) {
        void* pItem = InventoryFind(pInv, &kEnergyUpgrade10);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade9);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade8);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade7);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade6);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade5);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade4);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade3);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade2);
        if (pItem == 0) pItem = InventoryFind(pInv, &kEnergyUpgrade1);
        if (pItem != 0) {
            char* pSub = (char*)pItem + 0x0c;
            void* pTool = ((void*(__thiscall*)(void*, uint32_t))VFN(pSub, 0x0c))(pSub, 0x707459f0);
            // The upgrade tools keep their multiplier in the maximum range property (0x3119246d).
            fScale = ((SP::cSPSpaceToolData*)pTool)->GetMaxRange();
        }
    }

    uint32_t* pBonuses = &((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->mTraitBonusFlags;
    if ((*pBonuses & (1 << SP::cSPSimulatorSpaceGame::kTraitPowerMonger)) != 0) {
        float fBonus = ((tHost*)SpaceGameGet())->FUN_01005c60(SP::cSPSimulatorSpaceGame::kTraitPowerMonger);
        return (fBonus * fScale) * g_13ec4d0;
    }
    return fScale * g_13ec4d0;
}

// @ 0x00ffdbb0
__declspec(noinline) bool __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffdbb0()
{
    if (mpPlanetRecord != 0)
        goto haveRecord;
    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->CalcMaxTravelDistance();
    if (mpPlanetRecord != 0)
        goto haveRecord;
    mf48 = 0.0f;
    mf4c = kFive;
    return false;
haveRecord:
    {
        void* pCities = ((tHost*)FUN_01021240())->FUN_005c65e0();
        mf48 = ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->ScaledTravelTime(pCities);
        mf4c = ((tHost*)mpPlanetRecord)->FUN_00ce6930();
        float fMax = ((SP::cSPSpaceToolData*)mpPlanetRecord)->GetMaxRange();
        return mf48 < fMax;
    }
}

// @ 0x00ffdc20
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FlyToPlanet(SP::cPlanet* pPlanet)
{
    void* pInv = ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    if (((bool(__thiscall*)(void*, uint32_t))VFN(pInv, 0x74))(pInv, (uint32_t)&kInterplanetaryDrive)) {
        ((SP::cSPGameDataUFO*)mpGameDataUFO)->SetDestination(pPlanet);
        ((cSPGameDataUFO*)mpGameDataUFO)->mTimer648.Reset();
        ((SP::cPlayer_s00c7_7380*)((tHost*)SP::NounManager())->FUN_00f67d90())->HasFlagOrInsert(0x56e2b88);

        uint32_t nKey = EA::Hash::FNV1_String8(g_szReticleGotoScreen, 0x811c9dc5, 1);

        struct tFlyLocals { void* pHandle; tXformMsg msg; };
        tFlyLocals loc;
        loc.pHandle = 0;
        tXformMsg& msg = loc.msg;
        void* pEm = SP::EffectsManager();
        if (loc.pHandle != 0) {
            void* pOld = loc.pHandle;
            loc.pHandle = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
        }
        if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm, 0x2c))(pEm, nKey, 0, &loc.pHandle)) {
            msg.mFlags = 0;
            msg.mCount = 0;
            msg.mf04 = gUFOEffectTransform.mX;
            msg.mf08 = gUFOEffectTransform.mY;
            msg.mf0c = gUFOEffectTransform.mZ;
            msg.mf10 = kRealOne;
            msg.mMat.Assign(gUFOEffectTransform.mRotation);

            void* pPos = ((void*(__thiscall*)(void*))VFN(pPlanet, 0x2c))(pPlanet);
            msg.mOffset = *(tXformVec*)pPos;
            msg.mFlags |= 4;
            msg.mCount++;

            ((void(__thiscall*)(void*, tXformMsg*))VFN(loc.pHandle, 0x18))(loc.pHandle, &msg);
            ((void(__thiscall*)(void*, int))VFN(loc.pHandle, 0x08))(loc.pHandle, 0);
        }

        tHost* pApp = (tHost*)SP::App();
        tHost* pA = (tHost*)((void*(__thiscall*)(void*))VFN(pApp, 0x50))(pApp);
        void* pB = ((void*(__thiscall*)(void*, uint32_t))VFN(pA, 0x40))(pA, 0x1103192);
        if (pB != 0) {
            void* pC = ((void*(__thiscall*)(void*, uint32_t))VFN(pB, 0x0c))(pB, 0x303154cc);
            if (pC != 0)
                ((tHost*)pC)->FUN_01017000();
        }

        void* pMsg = SP::MessageServer();
        ((void(__thiscall*)(void*, uint32_t, int, int, int))VFN(pMsg, 0x18))(pMsg, 0x490d429, 0, 0, 0);

        if (loc.pHandle != 0)
            ((void(__thiscall*)(void*))VFN(loc.pHandle, 0x04))(loc.pHandle);
    }
}

// @ 0x00ffdde0
void __thiscall cSPSimulatorPlayerUFO_s00ff_d220::FUN_00ffdde0(int nKind, float fX, float fY, float fZ)
{
    {
        void* pE = mpEffectA;
        if (pE != 0 && ((bool(__thiscall*)(void*))VFN(pE, 0x10))(pE)) {
            void* pE2 = mpEffectA;
            ((void(__thiscall*)(void*, int))VFN(pE2, 0x0c))(pE2, 1);
            if (mpEffectA != 0) {
                mpEffectA = 0;
                ((void(__thiscall*)(void*))VFN(pE2, 0x04))(pE2);
            }
        }
    }
    {
        void* pE = mpEffectB;
        if (pE != 0 && ((bool(__thiscall*)(void*))VFN(pE, 0x10))(pE)) {
            void* pE2 = mpEffectB;
            ((void(__thiscall*)(void*, int))VFN(pE2, 0x0c))(pE2, 1);
            if (mpEffectB != 0) {
                mpEffectB = 0;
                ((void(__thiscall*)(void*))VFN(pE2, 0x04))(pE2);
            }
        }
    }

    uint32_t nKey1;
    uint32_t nKey2;
    switch (nKind) {
    case 4:  nKey1 = 0x03d6ef4d; nKey2 = 0;                  break;
    case 5:  nKey1 = 0x03d6ef59; nKey2 = 0;                  break;
    case 6:  nKey1 = 0x03d6ef67; nKey2 = 0;                  break;
    case 7:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59;         break;
    case 8:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59 - 0x0c;  break;
    case 9:  nKey1 = 0x03d6ef59; nKey2 = 0x03d6ef59 + 0x0e;  break;
    case 10: nKey1 = 0x03d6ef4d; nKey2 = 0x03d6ef4d;         break;
    case 11: nKey1 = 0x03d6ef4d; nKey2 = 0x03d6ef4d + 0x1a;  break;
    case 12: nKey1 = 0x03d6ef67; nKey2 = 0x03d6ef67;         break;
    default: return;
    }

    tXformMsg msgA;
    msgA.mf04 = gUFOEffectTransform.mX;
    msgA.mf08 = gUFOEffectTransform.mY;
    msgA.mf0c = gUFOEffectTransform.mZ;
    msgA.mCount = 0;
    msgA.mf10 = kRealOne;
    msgA.mMat.Assign(gUFOEffectTransform.mRotation);
    msgA.mFlags = 0;
    msgA.mf08 = fX;
    msgA.mFlags |= 4;
    msgA.mCount += 2;
    msgA.mf04 = fY;
    msgA.mf0c = fZ;
    msgA.mf10 = mfb8;

    tHost* pEm = (tHost*)SP::EffectsManager();
    {
        void* pOld = mpEffectA;
        if (pOld != 0) {
            mpEffectA = 0;
            ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
        }
    }
    if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm, 0x2c))(pEm, nKey1, 0, &mpEffectA)) {
        if (nKey2 != 0) {
            tHost* pEm2 = (tHost*)SP::EffectsManager();
            {
                void* pOld = mpEffectB;
                if (pOld != 0) {
                    mpEffectB = 0;
                    ((void(__thiscall*)(void*))VFN(pOld, 0x04))(pOld);
                }
            }
            if (((bool(__thiscall*)(void*, uint32_t, int, void**))VFN(pEm2, 0x2c))(pEm2, nKey2, 0, &mpEffectB)) {
                tXformMsg msgB;
                ((XformMsg*)&msgB)->XformMsg::XformMsg();
                msgB.mf04 = fY + mfc0;
                msgB.mf08 = fX + mfc4;
                msgB.mf0c = fZ + mfc8;
                msgB.mf10 = mfbc;
                msgB.mFlags |= 4;
                msgB.mCount += 2;
                ((void(__thiscall*)(void*, tXformMsg*))VFN(mpEffectB, 0x14))(mpEffectB, &msgB);
                ((void(__thiscall*)(void*, int))VFN(mpEffectB, 0x08))(mpEffectB, 0);

                msgA.mFlags |= 4;
                msgA.mCount++;
                msgA.mf04 = fY - mfc0;
                msgA.mf08 = fX - mfc4;
                msgA.mf0c = fZ - mfc8;
            }
        }
        ((void(__thiscall*)(void*, tXformMsg*))VFN(mpEffectA, 0x14))(mpEffectA, &msgA);
        ((void(__thiscall*)(void*, int))VFN(mpEffectA, 0x08))(mpEffectA, 0);
    }
}

// @ 0x00ffe130
void SP::cSPSimulatorPlayerUFO_s00ff_e130::OnContextChange(int context)
{
    SP::cSPSimulatorPlayerUFO_s00ff_e130* self = this;
    cSPGameDataUFO_s00ff_e130* state = self->mpPlayerUFO;

    REF_CLEAR(state->m7a0);
    REF_ASSIGN(state->m79c, state->m7a0);
    REF_ASSIGN(state->m798, state->m79c);

    cSPGameDataUFO_s00ff_e130* inventory = (cSPGameDataUFO_s00ff_e130*)
        ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();

    ResourceKey* keys = 0;
    int count = 0;

    switch (context) {
    case 0: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x6170854, &count, &keys);
        break;
    }
    case 1: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x5877fb5, &count, &keys);
        ::FUN_00ffca20((SP::cSPSimulatorPlayerUFO_s00ff_c230*)self);
        break;
    }
    case 2: {
        CombatTuning* tuning = (CombatTuning*)GetSpaceCombatTuning();
        void** list = &tuning->mPropertyList;
        GetPropertyAsKeyArray(*list, 0x5877fc0, &count, &keys);
        cCivData_s00ff_e130* civ = (cCivData_s00ff_e130*)FUN_01021240();
        self->FUN_00ffdde0(civ->FUN_00801920(*civ->GetCities()));
        break;
    }
    }

    ResourceKey selected = { g16dba60, g16dba64, g16dba68 };
    for (int i = count - 1; i >= 0; --i) {
        if (((cInventoryView*)inventory)->IsToolSelected(&keys[i]))
            selected = keys[i];
    }

    if (selected.a != g16dba60 || selected.b != g16dba64 ||
        selected.c != g16dba68) {
        void* tool = inventory->GetToolFromToolID(&selected);
        REF_ASSIGN(state->m798, tool);
    }

    REF_ASSIGN(state->m790, state->m798);
}

// @ 0x00ffe3a0
void SP::cSPSimulatorPlayerUFO_s00ff_e130::FUN_00ffe3a0(int context)
{
    void* server = SP::MessageServer();
    ((void(__thiscall*)(void*, u32, int, int, int))VT(server)[0x18 / 4])(
        server, 0x490d429, 0, 0, 0);
    this->OnContextChange(context);
}

// @ 0x00ffe3d0
void SP::cSPSimulatorPlayerUFO_s00ff_e130::FUN_00ffe3d0(f32 value, bool flag)
{
    void** field;

    if (flag) {
        STOP_EFFECT(this->mEffectB4);

        if (value <= 0.0f) {
            STOP_EFFECT(this->mEffectB0);
            return;
        }

        field = &this->mEffectB0;
        if (!*field) {
            void* mgr = SP::EffectsManager();
            CLEAR_EFFECT(*field);
            ((void(__thiscall*)(void*, u32, int, void**))VT(mgr)[0x2c / 4])(
                mgr, 0x7a564da0, 0, field);
        }
    } else {
        STOP_EFFECT(this->mEffectB0);

        if (value <= 0.0f) {
            STOP_EFFECT(this->mEffectB4);
            return;
        }

        field = &this->mEffectB4;
        if (!*field) {
            void* mgr = SP::EffectsManager();
            CLEAR_EFFECT(*field);
            ((void(__thiscall*)(void*, u32, int, void**))VT(mgr)[0x2c / 4])(
                mgr, 0x2796d2d5, 0, field);
        }
    }

    if (!*field)
        return;

    if (!((bool(__thiscall*)(void*))VT(*field)[0x10 / 4])(*field))
        ((void(__thiscall*)(void*, int))VT(*field)[8 / 4])(*field, 0);

    ((void(__thiscall*)(void*, int, const f32*, int))VT(*field)[0x44 / 4])(
        *field, 4, &value, 1);

    Matrix3 scratch;
    Transform msg;
    ((XformMsg*)&msg)->XformMsg::XformMsg();

    cSPGameDataUFO_s00ff_e130* ufo = this->mpPlayerUFO;
    msg.mOffset = *ufo->mSpatial.GetPosition();
    msg.mFlags |= 4;
    msg.mChangeCount++;

    Matrix3* mat = Matrix3FromQuaternion(&scratch, ufo->mSpatial.GetOrientation());
    msg.mRotation = *mat;
    msg.mFlags |= 2;
    msg.mChangeCount++;

    ((void(__thiscall*)(void*, Transform*))VT(*field)[0x18 / 4])(*field, &msg);
}

// @ 0x00ffe570
__declspec(noinline) void SP::cSPSimulatorPlayerUFO_s00ff_e130::SetPlanetDestinationFromOffset( f32 xOffset, f32 yOffset, bool a, bool b, bool c, bool useOrientation, bool e)
{
    void* app = SP::App();
    void* mode = ((void*(__thiscall*)(void*))VT(app)[0x50 / 4])(app);
    void* world = ((void*(__thiscall*)(void*))VT(mode)[0x38 / 4])(mode);
    if (!world)
        return;

    void* obj = ((void*(__thiscall*)(void*, u32))VT(world)[0xc / 4])(
        world, 0x303154cd);
    if (!obj)
        return;

    cSPGameDataUFO_s00ff_e130* data = (cSPGameDataUFO_s00ff_e130*)obj;
    Vector3 dir;

    if (useOrientation) {
        cSpatialObject_s00ff_e130* spatial = &this->mpPlayerUFO->mSpatial;
        FUN_0059aed0_s00ff_e130(&dir, &g15b626c, spatial->GetOrientation());
    } else {
        f32 inv = 1.0f / sqrtf(data->mDirection.x * data->mDirection.x +
                              data->mDirection.y * data->mDirection.y +
                              data->mDirection.z * data->mDirection.z);
        dir.x = data->mDirection.x * inv;
        dir.y = data->mDirection.y * inv;
        dir.z = data->mDirection.z * inv;
    }

    Vector3 base = dir;
    cSmoothCameraController* camera = GetUFOKinestheticsTuning();
    f32 angle = camera->CurrentDistance() * g14950d4;

    cSPGameDataUFO_s00ff_e130* ufo = this->mpPlayerUFO;
    Vector3 axis;
    axis.x = ufo->mSavedPos.y * dir.z - ufo->mSavedPos.z * dir.y;
    axis.y = ufo->mSavedPos.z * dir.x - ufo->mSavedPos.x * dir.z;
    axis.z = ufo->mSavedPos.x * dir.y - ufo->mSavedPos.y * dir.x;

    f32 invAxis = 1.0f / sqrtf(axis.x * axis.x + axis.y * axis.y +
                               axis.z * axis.z);
    f32 half1 = angle * yOffset * 0.5f;
    f32 sin1 = sinf(half1);
    f32 cos1 = cosf(half1);
    Quaternion q1;
    q1.x = axis.x * invAxis * sin1;
    q1.y = axis.y * invAxis * sin1;
    q1.z = axis.z * invAxis * sin1;
    q1.w = cos1;

    Vector3 rotated;
    FUN_0059aed0_s00ff_e130(&rotated, &ufo->mSavedPos, &q1);

    f32 half2 = angle * xOffset * 0.5f;
    f32 sin2 = sinf(half2);
    f32 cos2 = cosf(half2);
    Quaternion q2;
    q2.x = base.x * sin2;
    q2.y = base.y * sin2;
    q2.z = base.z * sin2;
    q2.w = cos2;

    Vector3 dest;
    FUN_0059aed0_s00ff_e130(&dest, &rotated, &q2);

    ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination(&dest.x, a, b, c, e);
    ((cSPSimPlanetHighLOD*)this)->FUN_00ffc030();
}

// ---- helpers for 0x00ffe860 (SP::cSPSimulatorPlayerUFO::UpdateUfoKeys) ----
#define PVCAT2_s00ffe860(a, b) a##b
#define PVCAT_s00ffe860(a, b) PVCAT2_s00ffe860(a, b)
#define PV_s00ffe860 virtual void PVCAT_s00ffe860(pv_, __COUNTER__)();
#define PV2_s00ffe860 PV_s00ffe860 PV_s00ffe860
#define PV4_s00ffe860 PV2_s00ffe860 PV2_s00ffe860
#define PV8_s00ffe860 PV4_s00ffe860 PV4_s00ffe860

template <typename T> inline const T& Min_s00ffe860(const T& a, const T& b) { return (b < a) ? b : a; }
inline float Lerp_s00ffe860(float a, float b, float t) { return (b - a) * t + a; }

struct Vector3_s00ffe860 { float x, y, z; };

struct cGameTimeManager_s00ffe860 {
    uint32_t pad00[0x48 / 4];
    uint8_t mFlags;                                           // +0x48 (bit 0: paused)
};
#define GameTimeManager_s00ffe860() ((cGameTimeManager_s00ffe860*)SP::GameTimeManager())
bool IsGamePausedOverride_s00ffe860();                        // 0x00805180

struct cMenuState_s00ffe860 { bool IsActive(); };              // 0x00a98020
#define MenuState_s00ffe860() ((cMenuState_s00ffe860*)SP::GetHud())

struct cCommunityEditor_s00ffe860 { __forceinline bool IsOpen() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); } };          // 0x00d09660
template <typename T> struct AutoRefCount_s00ffe860 {
    T* mpObject;
    T* operator->() const { return mpObject; }
    operator bool() const { return mpObject != 0; }
};
struct cSPSimulatorSpaceGame_s00ffe860 {
    uint32_t pad00[0x20 / 4];
    AutoRefCount_s00ffe860<cCommunityEditor_s00ffe860> mpCommunityEditor;  // +0x20
};
#define SpaceGameGet_s00ffe860() ((cSPSimulatorSpaceGame_s00ffe860*)SpaceGameGet())

struct Timeline_s00e3_8ce0;
int __fastcall FUN_00e393b0(Timeline_s00e3_8ce0* self, void* dummy);
struct cTradeScreen_s00ffe860 { __forceinline bool IsOpen() { return ((bool(__fastcall*)(void*))FUN_00e393b0)(this); } };  // 0x00e393b0
cTradeScreen_s00ffe860* TradeScreen_s00ffe860();               // 0x00b3d410

struct cAssetBrowser_s00ffe860 { uint32_t pad00[0x1c / 4]; bool mbActive; };  // +0x1c
namespace SP { class cSPUIAssetBrowser; cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
#define AssetBrowser_s00ffe860() ((cAssetBrowser_s00ffe860*)SP::AssetBrowser())

struct cCommManager_s00ffe860 { bool IsCommScreenActive(); };  // 0x00ae9390
#define CommManager_s00ffe860() ((cCommManager_s00ffe860*)SP::GetCommManager())

struct cSpaceUI_s00ffe860 { bool IsModalOpen(int which); };    // 0x00e18c70
#define SpaceUI_s00ffe860() ((cSpaceUI_s00ffe860*)SP::MissionUI())

struct cTutorialManager_s00ffe860 { __forceinline bool IsBlockingInput() { return FUN_00ac80f0(this); } }; // 0x00ac80f0
#define TutorialManager_s00ffe860() ((cTutorialManager_s00ffe860*)SP::TribeRelationshipManager())


struct IGameInputManager_s00ffe860 {
    PV4_s00ffe860 PV2_s00ffe860
    virtual bool IsTriggered(uint32_t trigger);               // +0x18
};
#define GameInputManager_s00ffe860() ((IGameInputManager_s00ffe860*)SP::GameInputManager())

struct cICameraController_s00ffe860;
struct ICameraManager_s00ffe860 {
    PV8_s00ffe860 PV4_s00ffe860 PV2_s00ffe860
    virtual cICameraController_s00ffe860* GetActiveCameraController(); // +0x38
};
struct IApp_s00ffe860 {
    PV8_s00ffe860 PV8_s00ffe860 PV4_s00ffe860
    virtual ICameraManager_s00ffe860* GetCameraManager();      // +0x50
};
#define App_s00ffe860() ((IApp_s00ffe860*)SP::App())

struct cSPSpacePlanetCameraController_s00ffe860 {
    void SetZoomVelocity(float v);                            // 0x010171e0
    __forceinline float GetZoom() { return ((float(__thiscall*)(void*))FUN_01017220)(this); }   // 0x01017220
};
struct cSPCameraControllerSolarSystem_s00ffe860;
struct cDefaultCameraController_s00ffe860 {
    PV8_s00ffe860 PV4_s00ffe860 PV2_s00ffe860 PV_s00ffe860
    virtual void Zoom(int dir, float x, float y, int z);      // +0x3c
    PV8_s00ffe860 PV_s00ffe860
    virtual void SetZoomedIn(bool b);                         // +0x64
};
cSPSpacePlanetCameraController_s00ffe860* interface_cast_PlanetCam_s00ffe860(cICameraController_s00ffe860* p); // 0x00c37590
cSPCameraControllerSolarSystem_s00ffe860* interface_cast_SolarCam_s00ffe860(cICameraController_s00ffe860* p); // 0x00c375b0
__forceinline cDefaultCameraController_s00ffe860* interface_cast_DefaultCam_s00ffe860(cICameraController_s00ffe860* p) { return (cDefaultCameraController_s00ffe860*)EA_COM_interface_cast((VObj*)p); }  // 0x00fe7290

struct cPlanetControl_s00ffe860 { __forceinline bool CanControl() { return ((SpaceGame_s00c3_7170*)this)->testA(); } };       // 0x00c37170
struct cPlanetInteractor_s00ffe860 { uint32_t pad00[0x40 / 4]; cPlanetControl_s00ffe860* mpActive; };

struct cTerrainSphere_s00ffe860; // 0x00c77bf0
struct cNounManager_s00ffe860 { cTerrainSphere_s00ffe860* GetCurrentTerrainSphere(); }; // 0x00f67d90
#define NounManager_s00ffe860() ((cNounManager_s00ffe860*)SP::NounManager())


struct cUFOTuning_s00ffe860 {
    float GetMinSpeed();                                      // 0x00c37400
    float GetMaxSpeed();                                      // 0x00c37410
    float GetMinAccel();                                      // 0x00c37420
};
#define UFOTuning_s00ffe860() ((cUFOTuning_s00ffe860*)GetUFOKinestheticsTuning())

struct cSpatialObject_s00ffe860 {
    PV8_s00ffe860 PV2_s00ffe860 PV_s00ffe860
    virtual Vector3_s00ffe860* GetPosition();                  // +0x2c
};
struct cSPPlayerUFOBase_s00ffe860 {
    virtual void v00_s00ffe860();
    uint32_t pad04[(0x34 - 4) / 4];
};
struct cSPPlayerUFO_s00ffe860 : cSPPlayerUFOBase_s00ffe860, cSpatialObject_s00ffe860 { // cSpatialObject at +0x34
    uint32_t pad38[(0x604 - 0x38) / 4];
    float mEdgeSpin;                                          // +0x604
    float GetAltitude();                                      // 0x00c37120
};

struct cPropertyList_s00ffe860;
namespace SP { class cPropertyList; bool GetFloatProperty(cPropertyList const*, unsigned int, float&); }  // 0x0040cf10

namespace SP {
class cSPSimulatorPlayerUFO_s00ffe860 { public:
    uint32_t pad00[0x14 / 4];
    bool mUIButton_ZoomIn;                                    // +0x14
    bool mUIButton_ZoomOut;                                   // +0x15
    bool mUIButton_Left;                                      // +0x16
    bool mUIButton_Right;                                     // +0x17
    uint32_t pad18[(0x40 - 0x18) / 4];
    cSPPlayerUFO_s00ffe860* mpPlayerUFO;                      // +0x40
    uint32_t pad44[3];
    float mKeyboardVelocity;                                  // +0x50
    bool mVelocityTriggerDown;                                // +0x54
    bool mCameraRotate;                                       // +0x55
    bool mKeyboardJoystick;                                   // +0x56
    bool mAtFarZoom;                                          // +0x57
    uint32_t pad58[(0xa4 - 0x58) / 4];
    cPropertyList_s00ffe860* mpCameraPropList;                // +0xa4

    void UpdateUfoKeys(uint32_t deltaMS);
};

// @ 0x00ffe860
void cSPSimulatorPlayerUFO_s00ffe860::UpdateUfoKeys(uint32_t deltaMS)
{
    if (!(GameTimeManager_s00ffe860()->mFlags & 1) && !IsGamePausedOverride_s00ffe860())
        return;
    if (MenuState_s00ffe860()->IsActive())
        return;
    if (SpaceGameGet_s00ffe860()->mpCommunityEditor && SpaceGameGet_s00ffe860()->mpCommunityEditor->IsOpen())
        return;
    if (TradeScreen_s00ffe860()->IsOpen())
        return;
    if (AssetBrowser_s00ffe860()->mbActive)
        return;
    if (CommManager_s00ffe860()->IsCommScreenActive())
        return;
    if (SpaceUI_s00ffe860()->IsModalOpen(0))
        return;
    if (SpaceUI_s00ffe860()->IsModalOpen(0))
        return;
    if (TutorialManager_s00ffe860()->IsBlockingInput())
        return;

    bool onPlanet = GetUniverseContext() == 0;
    cSPSpacePlanetCameraController_s00ffe860* planetCam;
    do {
        if (onPlanet) {
            planetCam = interface_cast_PlanetCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController());
            if (planetCam)
                break;
            return;
        }
        planetCam = 0;
        if (!interface_cast_SolarCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController()))
            return;
    } while (false);
    cPlanetControl_s00ffe860* pControl = ((cPlanetInteractor_s00ffe860*)g_player16dba14)->mpActive;
    if (pControl && !pControl->CanControl())
        return;

    float dt = (float)deltaMS;
    float dtSec = dt * 0.001f;

    if (GameInputManager_s00ffe860()->IsTriggered(9)) {
        if (onPlanet) {
            planetCam->SetZoomVelocity(0.5f);
        } else {
            cDefaultCameraController_s00ffe860* cam = interface_cast_DefaultCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController());
            if (cam)
                cam->Zoom(1, 0.0f, 0.0f, 0);
            ((SP::cPlayer_s00c7_7380*)NounManager_s00ffe860()->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5638438);
        }
    }
    if (GameInputManager_s00ffe860()->IsTriggered(0x10)) {
        if (onPlanet) {
            planetCam->SetZoomVelocity(-0.5f);
        } else {
            cDefaultCameraController_s00ffe860* cam = interface_cast_DefaultCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController());
            if (cam)
                cam->Zoom(-1, 0.0f, 0.0f, 0);
            ((SP::cPlayer_s00c7_7380*)NounManager_s00ffe860()->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5638439);
        }
    }

    if (mUIButton_ZoomIn || GameInputManager_s00ffe860()->IsTriggered(0x11111111)) {
        if (mKeyboardJoystick) {
            cDefaultCameraController_s00ffe860* cam = interface_cast_DefaultCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController());
            if (cam) {
                cam->SetZoomedIn(false);
                mKeyboardJoystick = false;
            }
            if (!onPlanet)
                ((SP::cPlayer_s00c7_7380*)NounManager_s00ffe860()->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5638438);
        }
    } else if (mUIButton_ZoomOut || GameInputManager_s00ffe860()->IsTriggered(0x22222222)) {
        if (mKeyboardJoystick) {
            cDefaultCameraController_s00ffe860* cam = interface_cast_DefaultCam_s00ffe860(App_s00ffe860()->GetCameraManager()->GetActiveCameraController());
            if (cam) {
                cam->SetZoomedIn(true);
                mKeyboardJoystick = false;
            }
            if (!onPlanet)
                ((SP::cPlayer_s00c7_7380*)NounManager_s00ffe860()->GetCurrentTerrainSphere())->HasFlagOrInsert(0x5638439);
        }
    } else {
        mKeyboardJoystick = true;
    }

    if (onPlanet) {
        if (!mCameraRotate && GameInputManager_s00ffe860()->IsTriggered(3))
            mpPlayerUFO->mEdgeSpin += 1.0f;
        if (!mCameraRotate && GameInputManager_s00ffe860()->IsTriggered(4))
            mpPlayerUFO->mEdgeSpin -= 1.0f;
        if (mUIButton_Left || GameInputManager_s00ffe860()->IsTriggered(0x11))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(dt * -0.3f, 0.0f);
        if (mUIButton_Right || GameInputManager_s00ffe860()->IsTriggered(0x12))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(dt * 0.3f, 0.0f);
    } else {
        if (mUIButton_Left || GameInputManager_s00ffe860()->IsTriggered(3) || GameInputManager_s00ffe860()->IsTriggered(0x11))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(dt * -0.3f, 0.0f);
        if (mUIButton_Right || GameInputManager_s00ffe860()->IsTriggered(4) || GameInputManager_s00ffe860()->IsTriggered(0x12))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(dt * 0.3f, 0.0f);
        if (GameInputManager_s00ffe860()->IsTriggered(7) || GameInputManager_s00ffe860()->IsTriggered(1))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(0.0f, dt * -0.3f);
        if (GameInputManager_s00ffe860()->IsTriggered(8) || GameInputManager_s00ffe860()->IsTriggered(2))
            ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->ChangeCameraByOffset(0.0f, dt * 0.3f);
    }

    mUIButton_Left = false;
    mUIButton_Right = false;
    mUIButton_ZoomIn = false;
    mUIButton_ZoomOut = false;

    if (!onPlanet)
        return;

    float t;
    {
        float minAltitude = SP::PlanetModel()->GetMinAltitude();
        cSPPlayerUFO_s00ffe860* ufo = mpPlayerUFO;
        float altitude = ufo->GetAltitude() - minAltitude;
        t = 1.0f - SseClamp(altitude / (planetCam->GetZoom() - minAltitude), 0.0f, 1.0f);
    }

    int dx = 0;
    int dy = 0;
    bool vertical = false;
    bool up = false;
    bool moved = false;
    if (GameInputManager_s00ffe860()->IsTriggered(1)) {
        moved = true;
        dy = -1;
        vertical = true;
    }
    if (GameInputManager_s00ffe860()->IsTriggered(2)) {
        moved = true;
        dy = 1;
        vertical = true;
        up = true;
    }
    if (GameInputManager_s00ffe860()->IsTriggered(5) || (GameInputManager_s00ffe860()->IsTriggered(3) && mCameraRotate)) {
        moved = true;
        dx = -1;
        vertical = false;
    }
    if (GameInputManager_s00ffe860()->IsTriggered(6) || (GameInputManager_s00ffe860()->IsTriggered(4) && mCameraRotate)) {
        moved = true;
        dx = 1;
        vertical = false;
    }

    if ((mVelocityTriggerDown || fabsf(mpPlayerUFO->mEdgeSpin) > 1.5258789e-05f) && !moved) {
        ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->SetPlanetDestination((float*)mpPlayerUFO->GetPosition(), 1, 0, 1, 0);
    } else if (dx == 0 && dy == 0) {
        mKeyboardVelocity = 0.0f;
    } else {
        float minSpeed = UFOTuning_s00ffe860()->GetMinSpeed();
        float maxSpeed = UFOTuning_s00ffe860()->GetMaxSpeed();
        float minAccel = UFOTuning_s00ffe860()->GetMinAccel();
        float speed = Lerp_s00ffe860(minSpeed, maxSpeed, t);
        float accel = (UFOTuning_s00ffe860()->GetMaxSpeed() - minAccel) * t;
        mKeyboardVelocity += (accel + minAccel) * dtSec;
        if (mKeyboardVelocity > speed)
            mKeyboardVelocity = speed;
        float scale = Min_s00ffe860(1.0f, mKeyboardVelocity * dtSec);
        bool following;
        if ((char)((cSPCameraControllerSolarSystem*)planetCam)->FUN_01017260() && !mCameraRotate) {
            following = true;
        } else {
            following = false;
            mpPlayerUFO->mEdgeSpin = 0.0f;
            if (!GameInputManager_s00ffe860()->IsTriggered(0xcccccccc))
                ((cSPCameraControllerSolarSystem*)planetCam)->FUN_01017270(true);
        }
        ((SP::cSPSimulatorPlayerUFO_s00ff_e130*)this)->SetPlanetDestinationFromOffset((float)dx * scale, (float)dy * scale, true, vertical, false, following, up);
    }
    mVelocityTriggerDown = moved;

    if (GameInputManager_s00ffe860()->IsTriggered(7)) {
        float minRot = 1.0f;
        SP::GetFloatProperty((const SP::cPropertyList*)mpCameraPropList, 0x195a064, minRot);
        float maxRot = 1.0f;
        SP::GetFloatProperty((const SP::cPropertyList*)mpCameraPropList, 0x195a067, maxRot);
        float rotSpeed = Lerp_s00ffe860(minRot, maxRot, t) * 0.05235988f;
        ((cSPCameraControllerSolarSystem*)planetCam)->FUN_010171b0(-(rotSpeed * dtSec));
    }
    if (GameInputManager_s00ffe860()->IsTriggered(8)) {
        float minRot = 1.0f;
        SP::GetFloatProperty((const SP::cPropertyList*)mpCameraPropList, 0x195a064, minRot);
        float maxRot = 1.0f;
        SP::GetFloatProperty((const SP::cPropertyList*)mpCameraPropList, 0x195a067, maxRot);
        float rotSpeed = Lerp_s00ffe860(minRot, maxRot, t) * 0.05235988f;
        ((cSPCameraControllerSolarSystem*)planetCam)->FUN_010171b0(rotSpeed * dtSec);
    }
}
} // namespace SP

// helpers for 0x00fff440 (eastl __adjust_heap over ref-counted elements)
struct RefObj_s00fff440 {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void v08();                 // +0x08
    virtual void v0c(int);              // +0x0c
};
struct AutoRef_s00fff440 {
    RefObj_s00fff440* mpObject;
    AutoRef_s00fff440() : mpObject(0) {}
    AutoRef_s00fff440(RefObj_s00fff440* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef_s00fff440(const AutoRef_s00fff440& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef_s00fff440() { if (mpObject) mpObject->Release(); }
    AutoRef_s00fff440& operator=(const AutoRef_s00fff440& o)
    {
        RefObj_s00fff440* pNew = o.mpObject;
        RefObj_s00fff440* old = mpObject;
        if (pNew != old) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (old) old->Release();
        }
        return *this;
    }
};
struct Vector3_s00fff440 {
    float x, y, z;
    Vector3_s00fff440() {}
    Vector3_s00fff440(const Vector3_s00fff440& o) : x(o.x), y(o.y), z(o.z) {}
};
struct PosLess_s00fff440 {
    bool Less(RefObj_s00fff440* a, RefObj_s00fff440* b) const;   // 0x00ac0810
};
static inline bool LessAt_s00fff440(const Vector3_s00fff440& pos, RefObj_s00fff440* a, RefObj_s00fff440* b)
{
    return ((const PosLess_s00fff440*)&pos)->Less(a, b);
}
void PushHeap_s00fff440(AutoRef_s00fff440* base, int top, int hole, AutoRef_s00fff440 value, Vector3_s00fff440 pos); // 0x00ffd2e0

// @ 0x00fff270
bool cSPSimulatorSpaceGame::PlayerHasStarOf(cEmpireRef* pEmpire)
{
    void* rec = pEmpire->mpRecord;
    for (StarNode* n = mStarList.mpNext; n != &mStarList; n = n->mpNext) {
        if (n->mpRecord == rec)
            return true;
    }
    return false;
}

// @ 0x00fff2a0
void SortInsertion(AutoRef_s00fff440* first, AutoRef_s00fff440* last, Vector3_s00fff440 pos)
{
    if (first != last) {
        for (AutoRef_s00fff440* i = first + 1; i != last; ++i) {
            AutoRef_s00fff440 value = *i;
            AutoRef_s00fff440* j = i;
            while (j != first && LessAt_s00fff440(pos, value.mpObject, j[-1].mpObject)) {
                *j = j[-1];
                --j;
            }
            *j = value;
        }
    }
}

// @ 0x00fff370
void SortInsertionUnguarded(AutoRef_s00fff440* first, AutoRef_s00fff440* last, Vector3_s00fff440 pos)
{
    for (AutoRef_s00fff440* i = first; i != last; ++i) {
        AutoRef_s00fff440* j = i;
        AutoRef_s00fff440 value = *i;
        while (LessAt_s00fff440(pos, value.mpObject, j[-1].mpObject)) {
            *j = j[-1];
            --j;
        }
        *j = value;
    }
}

// @ 0x00fff440
__declspec(noinline) void AdjustHeap(AutoRef_s00fff440* first, int top, int len, int hole, AutoRef_s00fff440 value, Vector3_s00fff440 pos)
{
    int child = hole * 2 + 2;
    while (child < len) {
        if (LessAt_s00fff440(pos, first[child].mpObject, first[child - 1].mpObject))
            --child;
        first[hole] = first[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == len) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    PushHeap_s00fff440(first, top, hole, value, pos);
}

// helpers for 0x00fff5f0 (cSPSimulatorPlayerUFO::HandleMessage)
struct cUFOHealth_s00fff5f0 {
    char  pad000[0x534];
    float mMaxHealth;                   // +0x534
    char  pad538[0x540 - 0x538];
    float mHealth;                      // +0x540
    char  pad544[0x7f4 - 0x544];
    float mCurEnergy;                   // +0x7f4
    float mMaxEnergy;                   // +0x7f8
};

struct cUFOBody_s00fff5f0 {
    __forceinline float CalculateMaxHealth() { return ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->CalculateMaxHealth(); }   // 0x00ffd8e0
    __forceinline float CalculateMaxEnergy() { return ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->CalculateMaxEnergy(); }   // 0x00ffda80
};

struct cSPSimulatorPlayerUFOHandler_s00fff5f0 {
    char  pad00[0x30];
    cUFOHealth_s00fff5f0* mpHealth;     // +0x30
    bool  HandleMessage(int msg, int ctx);
};

// @ 0x00fff5f0
bool cSPSimulatorPlayerUFOHandler_s00fff5f0::HandleMessage(int msg, int ctx)
{
    (void)ctx;
    if (msg == 0x57f3749) {
        cUFOHealth_s00fff5f0* pH = mpHealth;
        float oldHealth = pH->mMaxHealth;
        pH->mMaxHealth =
            ((cUFOBody_s00fff5f0*)((char*)this - 0x10))->CalculateMaxHealth();
        if (mpHealth->mMaxHealth != oldHealth)
            mpHealth->mHealth = mpHealth->mMaxHealth;

        pH = mpHealth;
        float oldEnergy = pH->mMaxEnergy;
        pH->mMaxEnergy =
            ((cUFOBody_s00fff5f0*)((char*)this - 0x10))->CalculateMaxEnergy();
        if (mpHealth->mMaxEnergy != oldEnergy)
            mpHealth->mCurEnergy = mpHealth->mMaxEnergy;
    }
    return false;
}

// helpers for 0x00fff6a0 (cSPSimulatorPlayerUFO::OnStarMoveDone)
struct Vec3_s00fff6a0 {
    float x, y, z;
    Vec3_s00fff6a0() {}
    Vec3_s00fff6a0(const Vec3_s00fff6a0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Quat_s00fff6a0 { float x, y, z, w; };
struct RefObj_s00fff6a0 {
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
    virtual void v08();                 // +0x08
    virtual void v0c(int);              // +0x0c
};
struct cStarMap_s00fff6a0 {
    void FUN_01048e00(int);             // 0x01048e00 (ret 4)
    __forceinline void FilterHelperRebuildAll() { ((SP::cStarMap_s0104_88e0*)this)->FilterHelperRebuildAll(); }   // 0x01048ce0
};
bool  FUN_00ffdbb0_s00fff6a0();                                             // 0x00ffdbb0
cStarMap_s00fff6a0* StarMapGet_s00fff6a0();                                 // 0x01046fc0
struct cTerrainSphere_s00fff6a0 {
    __forceinline bool IsSpace() { return ((SP::cPlayer_s00c7_7380*)this)->IsSpace(); }                                 // 0x00c77410
    void RemoveStarFromPlayerCaptureProgressList(int); // 0x00c7ad40 (ret 4)
};
struct cNounManager_s00fff6a0 {
    cTerrainSphere_s00fff6a0* GetCurrentTerrainSphere(); // 0x00f67d90
};
struct cActionTarget_s00fff6a0 {
    char data[0x30];
    cActionTarget_s00fff6a0(const Vec3_s00fff6a0* pPos, const Quat_s00fff6a0* pRot); // 0x00ad79d0
    ~cActionTarget_s00fff6a0();                                              // 0x00ad7ad0
};
struct cStarData_s00fff6a0 {
    int AddRef();                             // 0x00801920
    bool Flag5c();                            // 0x00bb9c00
    bool Flag4c();                            // 0x00bb9fb0
    Vec3_s00fff6a0* GetCities();              // 0x005c65e0
};
struct cSPSimulatorPlayerUFO_s00fff6a0 {
    char        pad00[0x44];
    RefObj_s00fff6a0* mpHitSphere;            // +0x44
    void        FUN_00ffdde0(int tag, Vec3_s00fff6a0 pos); // 0x00ffdde0 (ret 0x10)
    void        OnStarMoveDone();
};

// @ 0x00fff6a0
void cSPSimulatorPlayerUFO_s00fff6a0::OnStarMoveDone()
{
    if (FUN_00ffdbb0_s00fff6a0())
        FUN_01041c50((int)"SPG_TravelNearCore", (void*)0x5f776d6, 0);

    if (mpHitSphere) {
        mpHitSphere->v0c(1);
        if (mpHitSphere) {
            RefObj_s00fff6a0* p = mpHitSphere;
            mpHitSphere = 0;
            p->Release();
        }
    }

    int id = FUN_01021240();
    cStarData_s00fff6a0* pData = (cStarData_s00fff6a0*)(size_t)id;

    StarMapGet_s00fff6a0()->FUN_01048e00(id);

    FUN_00ffdde0(pData->AddRef(), *pData->GetCities());
    ((cSPSpaceGfx*)SP::SpaceGfx())->SetEffectTransform(*(const rw::math::fpu::Vector3Template<float, 0>*)pData->GetCities());

    if (!pData->Flag5c()) {
        if (((cTerrainSphere_s00fff6a0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSpace()) {
            ((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c79f20((cPlayerInner*)id);
            StarMapGet_s00fff6a0()->FilterHelperRebuildAll();
        }
    }

    cTerrainSphere_s00fff6a0* pTerrain = (cTerrainSphere_s00fff6a0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (FUN_00c8bb00((cSim*)id))
        pTerrain->RemoveStarFromPlayerCaptureProgressList(id);

    if (pData->Flag4c()) {
        Quat_s00fff6a0 rot;
        cActionTarget_s00fff6a0 target(pData->GetCities(), &rot);
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x5f4a3cdb, (int)&target, 0);
        FUN_01041c50((int)"SPG_SETI", (void*)0x5b15124, 0);
    }
}

// ---- helpers for 0x00fff8e0 (cSPSimulatorPlayerUFO::GetStarRecordUnderMouse) ----
struct Noun_s00c8_7040 { int GetItemInstanceID(); };      // 0x00c87040  the star record's flags
struct C_005c65e0 { int* Get(); };                        // 0x005c65e0  the star record's position
struct cCursorInfo_s00fff8e0 { int mPad00[2]; int mX; int mY; };
struct IRendererView_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cCursorInfo_s00fff8e0* GetCursorInfo();       // +0x1c
};
struct IGalaxyCamera_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual float GetZoom();                              // +0x5c
};
struct ICameraController_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual IGalaxyCamera_s00fff8e0* AsInterface(uint32_t id);   // +0x0c
};
struct ICameraManager_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual SP::cViewer* GetViewer();                     // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c();
    virtual ICameraController_s00fff8e0* GetController(uint32_t id);   // +0x40
};
struct IApp_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual ICameraManager_s00fff8e0* CameraManager();    // +0x50
};
struct cTribeRelationships_s00fff8e0 { char mPad00[0x2c]; int mState; };
struct IAttachment_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t id);               // +0x0c
};
// eastl::fixed_vector<SP::cMWModel*, 16>
struct ModelHits_s00fff8e0 {
    SP::cMWModel** mpBegin;
    SP::cMWModel** mpEnd;
    SP::cMWModel** mpCapacity;
    uint32_t mOverflowAllocator;
    SP::cMWModel** mpPoolBegin;
    uint32_t mUnknown14;
    SP::cMWModel* mBuffer[16];

    ModelHits_s00fff8e0() { mpBegin = mpEnd = mpPoolBegin = mBuffer; mpCapacity = mBuffer + 16; }
    ~ModelHits_s00fff8e0() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
};
struct IModelWorld_s00fff8e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual bool FindModelsAlongLine(const cSPVector3& from, const cSPVector3& to, ModelHits_s00fff8e0* models, const SP::cMWPickInfo& info, float radius);   // +0x34
};
static inline void* GetAttachedRecord_s00fff8e0(SP::cMWModel* model)
{
    IAttachment_s00fff8e0*& attachment = *(IAttachment_s00fff8e0**)&model->mAttachment;
    return attachment ? attachment->AsInterface(0x3e4353b) : 0;
}
static inline float LengthSquared_s00fff8e0(cSPVector3 v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static inline float Length_s00fff8e0(const cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static inline cSPVector3 Subtract_s00fff8e0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 Scale_s00fff8e0(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline cSPVector3 Add_s00fff8e0(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
// keeps the end of the line at most maxLength from its start
static __forceinline void ClampLine_s00fff8e0(const cSPVector3& from, cSPVector3& to, float maxLength)
{
    const cSPVector3 delta = Subtract_s00fff8e0(to, from);
    const float length = Length_s00fff8e0(delta);
    if (length > maxLength) {
        const float scale = maxLength / length;
        const cSPVector3 end = Add_s00fff8e0(Scale_s00fff8e0(delta, scale), from);
        to.x = end.x; to.y = end.y; to.z = end.z;
    }
}

// @ 0x00fff8e0
void* cSPSimulatorPlayerUFO::GetStarRecordUnderMouse()
{
    bool changed = true;
    int state;
    if (GetUniverseContext() == 2
        && (state = ((cTribeRelationships_s00fff8e0*)SP::TribeRelationshipManager())->mState) != 1 && state != 2) {
        ICameraController_s00fff8e0* controller = ((IApp_s00fff8e0*)SP::App())->CameraManager()->GetController(0x1103192);
        if (controller) {
            IGalaxyCamera_s00fff8e0* camera = controller->AsInterface(0x303154cc);
            if (camera) {
                cCursorInfo_s00fff8e0* cursor = ((IRendererView_s00fff8e0*)Renderer_0067dd50())->GetCursorInfo();
                if (mpPlayerUFO->mAtRest && cursor->mX == gLastHudInfoA && cursor->mY == gLastHudInfoB && camera->GetZoom() == gLastZoom) {
                    changed = false;
                } else {
                    gLastHudInfoA = cursor->mX;
                    gLastHudInfoB = cursor->mY;
                    gLastZoom = camera->GetZoom();
                }
            }
        }
    } else {
        gLastHudInfoA = gLastHudInfoB = -1;
    }

    if (changed || gForceStarUpdate) {
        ((SP::cSPSimulatorPlayerUFO_s00ff_c230*)this)->GetStarRecordUnderMouse();
        if (changed) {
            gStarRecordUnderMouse = 0;
            cSPVector3 from, to;
            SP::cViewer* viewer = ((IApp_s00fff8e0*)SP::App())->CameraManager()->GetViewer();
            viewer->GetWorldLineFromCursor(&from, &to);
            ClampLine_s00fff8e0(from, to, 1000.0f);

            ModelHits_s00fff8e0 models;
            mpModelWorld->FindModelsAlongLine(from, to, &models,
                SP::cMWPickInfo(SP::cMWPickInfo::kLevelBoundingSphere, SP::cMWPickInfo::kFlagModelDependent), 0.0f);
            for (SP::cMWModel** it = models.mpBegin, ** end = models.mpEnd; it != end; ++it) {
                void* record = GetAttachedRecord_s00fff8e0(*it);
                if ((((Noun_s00c8_7040*)record)->GetItemInstanceID() & 2)
                    || LengthSquared_s00fff8e0(Subtract_s00fff8e0(from, *(const cSPVector3*)((C_005c65e0*)record)->Get())) < 10000.0f) {
                    gStarRecordUnderMouse = record;
                    break;
                }
            }
        }
    }
    return gStarRecordUnderMouse;
}

void FUN_00fffc90(int* param_1, int* param_2, int* param_3, float f1, float f2, float f3); // 0x00fffc90, the old view for the callers
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_fffc90 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_fffc90 {
    Obj_fffc90* mpObject;
    Ref_fffc90(const Ref_fffc90& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_fffc90() { if (mpObject) mpObject->Release(); }
    Ref_fffc90& operator=(const Ref_fffc90& x) { return operator=(x.mpObject); }
    Ref_fffc90& operator=(Obj_fffc90* pObject) {
        if (pObject != mpObject) {
            Obj_fffc90* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_fffc90*() const { return mpObject; }
};
struct V3_fffc90 {
    float x, y, z;
    V3_fffc90(const V3_fffc90& v) : x(v.x), y(v.y), z(v.z) {}
};
// orders objects by their distance from a point (the comparison itself is out of line)
struct Cmp_fffc90 {
    V3_fffc90 mP;
    bool operator()(Obj_fffc90* a, Obj_fffc90* b) const;   // 0x00ac0810
};
void MakeHeap_fffc90(Ref_fffc90* first, Ref_fffc90* last, Cmp_fffc90 compare);   // 0x00fff800 eastl::make_heap
void SortHeap_fffc90(Ref_fffc90* first, Ref_fffc90* last, Cmp_fffc90 compare);   // 0x00fff870 eastl::sort_heap
// @ 0x00fffc90
void PartialSort_fffc90(Ref_fffc90* first, Ref_fffc90* middle, Ref_fffc90* last, Cmp_fffc90 compare)
{
    // eastl::partial_sort
    MakeHeap_fffc90(first, middle, compare);
    for (Ref_fffc90* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const Ref_fffc90 temp(*i);
            *i = *first;
            ((void(__cdecl*)(Ref_fffc90*, int, int, int, Ref_fffc90, Cmp_fffc90))AdjustHeap)(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_fffc90(first, middle, compare);
}


// ---- helpers for 0x00fffdd0 ----
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/COM/IUnknown32.h"
#include "eastl/string.h"
namespace EA { namespace Locale { int SetNumberString(long long value, wchar_t* pBuffer, int bufferCapacity); } }   // 0x00881ae0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const Quaternion& q); }   // 0x0059c190
extern wchar_t gEmptyString16[];                          // 0x01667bac
struct cSpatial_s00fffdd0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const tXformVec& GetPosition();               // +0x2c
    virtual const Quaternion& GetOrientation();           // +0x30
    virtual float GetScale();                             // +0x34
};
struct cUFO_s00fffdd0 {
    uint8_t mPad00[0x34];
    cSpatial_s00fffdd0 mSpatial;                          // +0x34
};
// the reference-counted text an effect shows
struct ITextRef_s00fffdd0 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct cTextRefCount_s00fffdd0 {
    virtual ~cTextRefCount_s00fffdd0() {}
    int mRefCount;
    cTextRefCount_s00fffdd0() : mRefCount(0) {}
};
struct cText16_s00fffdd0 : public eastl::string16 {
    cText16_s00fffdd0() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
};
struct cEffectText_s00fffdd0 : public ITextRef_s00fffdd0, public cTextRefCount_s00fffdd0 {
    cText16_s00fffdd0 mText;                              // +0x0c
    cEffectText_s00fffdd0() {}
    virtual int AddRef();
    virtual int Release();
    void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](size, name, flags, debugFlags, file, line); }
    void operator delete(void*, const char*, int, unsigned, const char*, int) {}
};
class cSPSimulatorPlayerUFO_s00fffdd0 {
public:
    uint8_t mPad00[0x40];
    cUFO_s00fffdd0* mpPlayerUFO;                          // +0x40

    void ShowAmountEffect(bool gained, int amount);       // 0x00fffdd0
    void AutoAddSpiceToCargo(void* where);                // 0x01000000
};

// @ 0x00fffdd0
void cSPSimulatorPlayerUFO_s00fffdd0::ShowAmountEffect(bool gained, int amount)
{
    uint32_t effectID;
    switch (GetUniverseContext()) {
    case 0: effectID = 0xb2b0ae6a; break;
    case 1: effectID = 0x92d2d44f; break;
    case 2: effectID = 0x3e43e2d6; break;
    }

    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (SP::EffectsManager()->CreateVisualEffect(effectID, 0, effect.AsPPTypeParam())) {
        effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);

        tXformMsg transform;
        transform.mFlags = 0;
        transform.mCount = 0;
        transform.mf04 = gUFOEffectTransform.mX;
        transform.mf08 = gUFOEffectTransform.mY;
        transform.mf0c = gUFOEffectTransform.mZ;
        transform.mf10 = kRealOne;
        transform.mMat.Assign(gUFOEffectTransform.mRotation);

        transform.mOffset = mpPlayerUFO->mSpatial.GetPosition();
        transform.mFlags |= EA::Swarm::cTransform::kHasTranslation;
        transform.mCount++;
        rw::math::fpu::Matrix33Template<float, 0> rotation;
        transform.mMat = *SP::Matrix3FromQuaternion(&rotation, mpPlayerUFO->mSpatial.GetOrientation());
        transform.mFlags |= EA::Swarm::cTransform::kHasRotation;
        transform.mCount++;
        effect->SetRigidTransform(*(const EA::Swarm::cTransform*)&transform);

        wchar_t number[16];
        EA::Locale::SetNumberString(amount, number, 16);
        number[15] = 0;
        EA::AutoRefCount<cEffectText_s00fffdd0> text(new ("Simulator", 0, 0, 0, 0) cEffectText_s00fffdd0());
        if (gained)
            text->mText.sprintf(L"%lc%lc%ls", 0x2692, L'+', number);
        else
            text->mText.sprintf(L"%lc%lc%ls", 0x268a, L'+', number);
        effect->SetUnknownParam(EA::Swarm::cIVisualEffect::kParamUnknownUser4, (EA::COM::IUnknown32*)text.get());
    }
}

// ---- helpers for 0x01000000 ----
struct ResourceKey;
struct Obj4c;
struct PlanetData;
struct cPlanet_s00c8_30f0 { int FUN_00c70fd0(int); };             // 0x00c70fd0, SpiceToPickup
struct cPlanetEco { struct Key* GetCommodityKey(); };             // 0x00b8dad0
struct cSpaceEconomyTuning_s0102_ff00 { int GetMaxCargo(); };     // 0x0102ff00
extern "C" bool FUN_0102adf0(Obj4c*) throw(...);                  // 0x0102adf0
void __cdecl RemoveArtifact_00c71160(PlanetData* planet, const uint32_t* key, int id);   // 0x00c71160
namespace SP {
class cSPSpaceTrading { public: void CreateCommodityFromID(void** out, const ResourceKey& key, int count, float quality); };   // 0x0103a480
class cSPSpaceTrading_s0103_eff0 { public: void AddCommodityToInventory(const ResourceKey* key, int count); };   // 0x0103fc10
class cSPUIEventLog { public: uint32_t PostFeedbackEvent(uint32_t, uint32_t, const float*, bool, int, void*); };   // 0x00dd8640
}
namespace SpiceCargo {
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct CommodityKey {
    uint32_t mInstance, mType, mGroup;
    __forceinline explicit CommodityKey(uint32_t instance) : mInstance(instance), mType(0), mGroup(0) {}
};
struct Item {                                                     // SP::cSpaceInventoryItem
    virtual void Slot00(); virtual void AddRef(); virtual void Release();
    int mPad04[3];
    int mCount;                                                   // +0x10
};
struct ItemRef {
    Item* mpObject;
    __forceinline ItemRef() : mpObject(0) {}
    __forceinline ~ItemRef() { if (mpObject) mpObject->Release(); }
};
struct Inventory : Slots<24> {                                    // cSPPlayerInventory
    virtual Item* GetItem(int index);                             // +0x60
    virtual int FindItem(int kind, const CommodityKey* key);      // +0x64
    virtual void Slot68(); virtual void Slot6C(); virtual void Slot70(); virtual void Slot74(); virtual void Slot78(); virtual void Slot7C();
    virtual void AddItem(Item* item, int a, int b);               // +0x80
    virtual void Slot84(); virtual void Slot88();
    virtual int GetFreeSlots();                                   // +0x8c
};
struct Artifact {                                                 // 0x2c bytes, an object lying on a planet
    uint32_t mInstance;
    uint32_t mPad04[3];
    uint16_t mCount;                                              // +0x10
    uint8_t  mKind;                                               // +0x12: 4 is a commodity
    uint8_t  mPad13[0x28 - 0x13];
    uint8_t  mFlags;                                              // +0x28
    uint8_t  mPad29[3];
};
struct Artifacts {
    Artifact* mpBegin;
    Artifact* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct Record { uint8_t mPad000[0x134]; Artifacts mArtifacts; };  // SP::cPlanetRecord
struct Planet { uint8_t mPad000[0x13c]; Record* mpRecord; };      // SP::cPlanet
struct Commodities {
    CommodityKey* mpBegin;
    CommodityKey* mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline const CommodityKey& operator[](int index) const { return mpBegin[index]; }
};
__forceinline const CommodityKey& At(const Commodities& list, int index) { return list.mpBegin[index]; }
struct Trading { uint8_t mPad00[0x20]; Commodities mCommodities; __forceinline const Commodities& GetCommodities() const { return mCommodities; } };
struct TelemetryValue { uint32_t mPad00[7]; int mValue; };
struct Telemetry { uint32_t mPad00[3]; TelemetryValue* mpValues; };
}

// @ 0x01000000
// Picks up the spice of a planet of the player's: as much as the cargo has room for, with what else lies there.
void cSPSimulatorPlayerUFO_s00fffdd0::AutoAddSpiceToCargo(void* where)
{
    using namespace SpiceCargo;
    SpiceCargo::Planet* const planet = (SpiceCargo::Planet*)where;
    void* const player = SP::GetPlayerEmpire();
    Record* const record = planet->mpRecord;
    if (player != ((CPlanet*)planet)->FUN_00c71e30() || FUN_0102adf0((Obj4c*)planet))
        return;

    SpiceCargo::Inventory* const inventory = (SpiceCargo::Inventory*)((SP::cSPSimulatorSpaceGame*)SP_SpaceGameGet())->GetPlayerInventory();
    const CommodityKey spice = *(const CommodityKey*)((cPlanetEco*)record)->GetCommodityKey();
    int amount = ((cPlanet_s00c8_30f0*)planet)->FUN_00c70fd0(0);
    const int index = inventory->FindItem(4, &spice);
    if (index != -1) {
        Item* const item = inventory->GetItem(index);
        const int room = ((cSpaceEconomyTuning_s0102_ff00*)SP::GetSpaceEconomyTuning())->GetMaxCargo() - item->mCount;
        if (room <= 0 && amount > 0) {
            SP::EventLog()->PostFeedbackEvent(0x2a84f6ca, 0x131a9f54, 0, false, 1, 0);
            return;
        }
        if (amount > room)
            amount = room;
    } else if (inventory->GetFreeSlots() == 0) {
        SP::EventLog()->PostFeedbackEvent(0x2a84f6ca, 0x131a9f54, 0, false, 1, 0);
        return;
    }

    const int taken = ((cPlanet_s00c8_30f0*)planet)->FUN_00c70fd0(amount);
    if (taken > 0) {
        if (((SP::cSPTimer*)SP::GetMissionManager())->IsRunning())
            FUN_01041c50((int)"SPG_FirstSpicePickup", (void*)0x338e034e, 1);
        SP::EventLog()->PostFeedbackEvent(0xe0439cfa, 0x131a9f54, 0, false, 1, 0);
        EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
        if (SP::EffectsManager()->CreateVisualEffect(0xbb1ceb80, 0, effect.AsPPTypeParam())) {
            tXformMsg transform;
            ((XformMsg*)&transform)->XformMsg::XformMsg();
            transform.mOffset = mpPlayerUFO->mSpatial.GetPosition();
            transform.mFlags |= EA::Swarm::cTransform::kHasTranslation;
            transform.mCount++;
            rw::math::fpu::Matrix33Template<float, 0> rotation;
            transform.mMat = *SP::Matrix3FromQuaternion(&rotation, mpPlayerUFO->mSpatial.GetOrientation());
            transform.mFlags |= EA::Swarm::cTransform::kHasRotation;
            transform.mCount++;
            transform.mf10 = mpPlayerUFO->mSpatial.GetScale();
            transform.mCount++;
            effect->SetRigidTransform(*(const EA::Swarm::cTransform*)&transform);
            effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
        ShowAmountEffect(true, taken);
        ItemRef item;
        SP::SpaceTrading()->CreateCommodityFromID((void**)&item.mpObject, (const ResourceKey&)spice, taken, 0.0f);
        if (item.mpObject)
            inventory->AddItem(item.mpObject, 0, 1);
    }

    const uint32_t own = ((const CommodityKey*)((cPlanetEco*)record)->GetCommodityKey())->mInstance;
    for (int i = record->mArtifacts.size() - 1; i >= 0; --i) {
        const Artifact& artifact = record->mArtifacts.mpBegin[i];
        if ((artifact.mFlags & 8) && artifact.mKind == 4 && artifact.mInstance != own) {
            const int count = ((Trading*)SP::SpaceTrading())->GetCommodities().size();
            for (int j = 0; j < count; ++j) {
                if (artifact.mInstance == At(((Trading*)SP::SpaceTrading())->mCommodities, j).mInstance) {
                    ((SP::cSPSpaceTrading_s0103_eff0*)SP::SpaceTrading())->AddCommodityToInventory((const ResourceKey*)&CommodityKey(artifact.mInstance), artifact.mCount);
                    RemoveArtifact_00c71160((PlanetData*)record, (const uint32_t*)&CommodityKey(artifact.mInstance), artifact.mCount);
                }
            }
        }
    }
    SP::cTelemetryItem* const telemetry = (SP::cTelemetryItem*)((SP::cSPSimulatorSpaceGame*)SP_SpaceGameGet())->f5180(0x10);
    telemetry->SetDataSize(8);
    ((Telemetry*)telemetry)->mpValues->mValue = taken;
}

struct il2c_vc0_s01000520 {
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
    virtual int s11();
};
struct il2c_vc1_s01000520 {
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
    virtual int s12();
};
struct il2c_vc2_s01000520 {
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
    virtual float s28();
};
struct il2c_vc3_s01000520 {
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
    virtual float s29();
};
struct il2c_vc4_s01000520 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" unsigned char g_01495170[];
#define STANDIN_ONLY
#define STANDIN_PLANET_MOVE_DONE
#include "SPGonzago/StandInCallees.h"
struct cAppModeSpace_s00fd_bd60 { void StopEditorPlay(); };             // 0x00fdc490, SPGonzago/SPAppModeSpace.cpp
extern "C" int __fastcall FUN_00ad79d0(char* self, int edx_unused, int a4, int a8);
struct C_00ad7ad0 { void FUN_00ad7ad0(); };                              // 0x00ad7ad0, SPGonzago/SPEmpireGrowthSim.cpp
// @ 0x01000520
extern "C" void __fastcall FUN_01000520(char* self, int)
{
    int t1005;
    int t1009;
    int t1013;
    int t1024;
    int t1028;
    int t1032;
    int t1038;
    float t1041;
    int v_l76[3];
    float t1042;
    float t1043;
    int t1047;
    float t1050;
    int v_l64[4];
    float t1051;
    float t1052;
    float t1053;
    int t1054;
    int t1055;
    int t1056;
    int v_l48[12];
    float t16;
    float t18;
    int t1072;
    int t1083;
    int t1087;
    t1005 = (int)SP_GetActivePlanet();
    t1009 = (int)SP_GetActivePlanetRecord();
    if (t1005 != 0) {
        if (t1009 != 0) {
            ((cAppModeSpace_s00fd_bd60*)AppModeSpace())->StopEditorPlay();
            ((cSPSimulatorPlayerUFO_s00fffdd0*)self)->AutoAddSpiceToCargo((void*)t1005);
            if ((int)((SimGame*)SpaceGameGet())->f4c00() == 0) {
                if ((unsigned char)(int)((n00bb9950::cPlanetRecord_s00bb9950*)t1009)->NeedsBioProtect() != (unsigned char)0) {
                    t1038 = (int)((il2c_vc0_s01000520*)t1005)->s11();
                    t1041 = *(float*)(char*)t1038;
                    il2c_vc1_s01000520* __restrict rq1 = (il2c_vc1_s01000520*)t1005;
                    *(float*)&v_l76[0] = t1041;
                    *(float*)&v_l76[1] = *(float*)((char*)t1038 + 4);
                    *(float*)&v_l76[2] = *(float*)((char*)t1038 + 8);
                    t1047 = (int)rq1->s12();
                    *(float*)&v_l64[0] = *(float*)(char*)t1047;
                    *(float*)&v_l64[1] = *(float*)((char*)t1047 + 4);
                    *(float*)&v_l64[2] = *(float*)((char*)t1047 + 8);
                    *(float*)&v_l64[3] = *(float*)((char*)t1047 + 12);
                    ((void (__thiscall*)(void*, int, int))&FUN_00ad79d0)(&v_l48, (int)&v_l76, (int)&v_l64);
                    t16 = (float)((il2c_vc2_s01000520*)t1005)->s28();
                    il2c_vc3_s01000520* __restrict rq2 = (il2c_vc3_s01000520*)t1005;
                    *(float*)&v_l48[8] = t16;
                    t18 = (float)rq2->s29();
                    *(float*)&v_l48[7] = t18;
                    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(1602519891, (int)&v_l48, 0);
                    FUN_01041c50((int)g_01495170, (void*)95537301, 0);
                    ((C_00ad7ad0*)(int)&v_l48)->FUN_00ad7ad0();
                }
            }
        }
    }
    ((il2c_vc4_s01000520*)(int)SP::MessageServer())->s6(76600361, 0, 0, 0);
    return;
}

// @ 0x01000dc0
__declspec(noinline) void FUN_01000dc0(void)
{
    CToolObject* tool = (CToolObject*)((void*(__thiscall*)(void*, const void*))GetToolFromToolID)(((SP::cSPSimulatorSpaceGame*)SP_SpaceGameGet())
        ->GetPlayerInventory(), &g_callForBackupKey);
    if (tool == 0 || FUN_0104ff10(tool)) return;

    unsigned int empireID = SP::GetPlayerEmpireID();

    SP::cGameNounManager* manager = SP::NounManager();
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& nouns = manager->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (*)())CreateGameDataVector,
        (void (*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
        (void (*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00ad48b0, FUN_00b1e500, 0x18ebadc)->mObjects;

    for (int i = 0, count = nouns.size(); i < count; ++i) {
        cGameDataUFO* noun = (cGameDataUFO*)nouns[i];
        if (noun && noun->mNounType_714 == 3 && noun->GetOwnerID() == empireID) {
            const cSPVector3& pos = noun->mPosition_718;
            noun->mTool_508.v18(g_013ef548, -1, 0, SP_NormalizedSafe(pos), 0);
            return;
        }
    }
}

// ---- helpers for 0x01000eb0 (cSPSimulatorPlayerUFO::UpdateUFO) ----
int PlayerHasAnyAutoblaster();                            // 0x010299c0
int FUN_00ad49b0();                                       // 0x00ad49b0  cGameNounManager's vector of UFOs, this in ecx
extern "C" bool __fastcall cEmpireIsHostileToPlayer(cEmpire* self);   // 0x00c309e0
class cSPToolData;
class cSPToolManager_s0105_0bb0 { public: uint32_t __thiscall PlayerUseToolStart(cSPToolData* pTool, float* pPos, uint32_t p3); };   // 0x01050bb0
struct cSpatial_s01000eb0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual cSPVector3& GetPosition();                    // +0x2c
};
struct cCombatant_s01000eb0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual SP::cSPSpaceToolData_s0104_bcc0* GetActiveWeapon();   // +0x14
};
struct cUFO_s01000eb0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48();
    virtual unsigned int GetOwnerID();                    // +0x4c
    uint8_t mPad04[0x34 - 0x04];
    cSpatial_s01000eb0 mSpatial;                          // +0x34
    uint8_t mPad38[0x508 - 0x38];
    cCombatant_s01000eb0 mCombatant;                      // +0x508
    uint8_t mPad50c[0x714 - 0x50c];
    int mType;                                            // +0x714
    uint8_t mPad718[0x76c - 0x718];
    int mState;                                           // +0x76c
};
struct cUFOVector_s01000eb0 { cUFO_s01000eb0** mpBegin; cUFO_s01000eb0** mpEnd; };
class cSPSimulatorPlayerUFO_s01000eb0 {
public:
    uint8_t mPad00[0x40];
    cUFO_s01000eb0* mpPlayerUFO;                          // +0x40
    uint8_t mPad44[0xd4 - 0x44];
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpTarget;      // +0xd4

    void UpdateUFO();                                     // 0x01000eb0
    void SetTarget(SP::cSPSpaceToolData_s0104_bcc0* weapon, cCombatant_s01000eb0* target)
    {
        ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd710((int)weapon, target);
    }
};
#define PLAYER_UFO_s01000eb0 ((cSPSimulatorPlayerUFO_s01000eb0*)g_player16dba14)
static inline cUFOVector_s01000eb0& GetUFOs_s01000eb0(SP::cGameNounManager* manager)
{
    return *(cUFOVector_s01000eb0*)((int (__thiscall*)(void*))FUN_00ad49b0)(manager);
}
static inline bool IsHostileOwner_s01000eb0(cUFO_s01000eb0* ufo)
{
    cEmpire* empire = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ufo->GetOwnerID());
    return empire == 0 || cEmpireIsHostileToPlayer(empire);
}
static inline float LengthSquared_s01000eb0(const cSPVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x01000eb0
void cSPSimulatorPlayerUFO_s01000eb0::UpdateUFO()
{
    cUFO_s01000eb0* ufo = PLAYER_UFO_s01000eb0->mpPlayerUFO;
    if (ufo->mState == 3 || !(unsigned char)PlayerHasAnyAutoblaster())
        return;

    if (ufo->mCombatant.GetActiveWeapon() == 0)
        ((SP::cSPSimulatorPlayerUFO_s00ff_e130*)this)->OnContextChange(GetUniverseContext());
    SP::cSPSpaceToolData_s0104_bcc0* weapon = ufo->mCombatant.GetActiveWeapon();
    if (weapon == 0)
        return;

    tUFOTarget_s00ffd710* target = PLAYER_UFO_s01000eb0->mpTarget;
    if (GetUniverseContext() != 0) {
        if (target) {
            const float range = (float)weapon->GetMaxRange();
            const cSPVector3& targetPos = ((cSpatial_s01000eb0*)target->GetModel())->GetPosition();
            const cSPVector3& ufoPos = ufo->mSpatial.GetPosition();
            const cSPVector3 delta(ufoPos.x - targetPos.x, ufoPos.y - targetPos.y, ufoPos.z - targetPos.z);
            const float distance = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
            if (distance > range) {
                PLAYER_UFO_s01000eb0->SetTarget(0, 0);
                target = 0;
            }
        }
        if (target == 0) {
            cUFOVector_s01000eb0& ufos = GetUFOs_s01000eb0(SP::NounManager());
            const cSPVector3& ufoPos = ufo->mSpatial.GetPosition();
            float closestDistance = 3.402823466e+38f;
            cUFO_s01000eb0* closest = 0;
            for (cUFO_s01000eb0** it = ufos.mpBegin; it != ufos.mpEnd; ++it) {
                cUFO_s01000eb0* candidate = *it;
                if (candidate->mType == 8 && candidate->mState != 3) {
                    const cSPVector3& position = candidate->mSpatial.GetPosition();
                    const cSPVector3 delta(ufoPos.x - position.x, ufoPos.y - position.y, ufoPos.z - position.z);
                    const float distance = LengthSquared_s01000eb0(delta);
                    if (closestDistance > distance && IsHostileOwner_s01000eb0(candidate)) {
                        closestDistance = distance;
                        closest = candidate;
                    }
                }
            }
            if (closest) {
                PLAYER_UFO_s01000eb0->SetTarget(weapon, &closest->mCombatant);
                target = PLAYER_UFO_s01000eb0->mpTarget;
            }
        }
    }
    if (target)
        ((cSPToolManager_s0105_0bb0*)SP::ToolManager())->PlayerUseToolStart((cSPToolData*)weapon, &((cSpatial_s01000eb0*)target->GetModel())->GetPosition().x, 0);
}

// ---- helpers for 0x01001110 (cSPSimulatorPlayerUFO::Shutdown) ----
namespace SP { class cMWModel_s005f_2780; }
namespace EA { template <class T> class AutoRefCount_s005f_2780; }
namespace eastl { template <class T> class vector_s005f_2780 { public: void DoDestroyValues(T* first, T* last); }; }   // 0x005f3680
struct ModelRef_s01001110 { SP::cMWModel* mpObject; };
extern "C" ModelRef_s01001110* copy_refs_005f4e10(ModelRef_s01001110* first, ModelRef_s01001110* last, ModelRef_s01001110* out) throw(...);   // 0x005f4e10
// eastl::vector<EA::AutoRefCount<SP::cMWModel> >
struct ModelVector_s01001110 {
    ModelRef_s01001110* mpBegin;
    ModelRef_s01001110* mpEnd;
    ModelRef_s01001110* mpCapacity;
    uint32_t mAllocator[2];

    int size() const { return (int)(mpEnd - mpBegin); }
    SP::cMWModel* operator[](int i) const { return mpBegin[i].mpObject; }
    void DoDestroyValues(ModelRef_s01001110* first, ModelRef_s01001110* last)
    {
        typedef EA::AutoRefCount_s005f_2780<SP::cMWModel_s005f_2780> Element;
        ((eastl::vector_s005f_2780<Element>*)this)->DoDestroyValues((Element*)first, (Element*)last);
    }
    ModelRef_s01001110* erase(ModelRef_s01001110* first, ModelRef_s01001110* last)
    {
        ModelRef_s01001110* const position = copy_refs_005f4e10(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct ISimTicker_s01001110 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void RemoveTickable(void* tickable);          // +0x54
};
class cSPSimulatorPlayerUFO_s01001110 {
public:
    void*   mpVtable;                                     // +0x00
    uint8_t mPad04[0x2c - 0x04];                          // +0x04
    EA::Messaging::AutoHandler mAutoHandler;              // +0x2c
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpPlayerUFO;   // +0x40
    uint8_t mPad44[0x58 - 0x44];                          // +0x44
    ModelVector_s01001110 mHitSpheres;                    // +0x58
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpModelWorld;  // +0x6c
    uint8_t mPad70[0xa8 - 0x70];                          // +0x70
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mEffects[4];  // +0xa8
    uint8_t mPadB8[0xd0 - 0xb8];                          // +0xb8
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD0;          // +0xd0
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD4;          // +0xd4
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD8;          // +0xd8
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpDc;          // +0xdc

    void Shutdown();                                      // 0x01001110
};
inline void RemoveAutoHandler_s01001110(EA::Messaging::AutoHandler& handler)
{
    if (handler.mpServer) {
        EA::Messaging::Server* const server = handler.mpServer;
        handler.mpServer = 0;
        EA::Messaging::RemoveHandler(server, handler.mpHandler, handler.mpIdArray, handler.mnIdArrayCount, handler.mnPriority);
    }
}
inline void StopEffect_s01001110(EA::AutoRefCount<EA::Swarm::cIVisualEffect>& effect)
{
    if (effect && effect->IsRunning())
        effect->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
    effect = 0;
}

// @ 0x01001110
void cSPSimulatorPlayerUFO_s01001110::Shutdown()
{
    RemoveAutoHandler_s01001110(mAutoHandler);
    ((ISimTicker_s01001110*)SP::SimTicker())->RemoveTickable(this);

    mpD0 = 0;
    mpD4 = 0;
    mpD8 = 0;
    mpDc = 0;
    if (mpPlayerUFO) {
        SP::NounManager()->RemoveNoun((SP::cGameData*)mpPlayerUFO.get());
        mpPlayerUFO = 0;
    }

    for (int i = 0; i < mHitSpheres.size(); ++i) {
        mHitSpheres[i]->mWorld->SetInWorld(mHitSpheres[i], false);
        mHitSpheres[i]->mAttachment = 0;
    }
    mHitSpheres.clear();

    SP::ModelManager()->RemoveModelWorld(0x56723400);
    mpModelWorld = 0;

    StopEffect_s01001110(mEffects[0]);
    StopEffect_s01001110(mEffects[1]);
    StopEffect_s01001110(mEffects[2]);
    StopEffect_s01001110(mEffects[3]);
}

// ---- 0x01000bb0 (cSPSimulatorPlayerUFO::~cSPSimulatorPlayerUFO) ----
extern "C" char g_14951c4[], g_14951a0[], g_1495198[];      // the class's three vtables
extern "C" char g_13eb394[], g_13eb938[], g_13ec458[];      // the base classes' vtables
extern "C" int g_16dba14;                                   // 0x016dba14
struct SimulatorBases_s01000bb0 {
    void*   mpVtable;                                     // +0x00
    uint32_t pad04;
    void*   mpVtable1;                                    // +0x08
    uint32_t pad0c;
    void*   mpVtable2;                                    // +0x10
    uint8_t pad14[0x2c - 0x14];
    __forceinline ~SimulatorBases_s01000bb0() { mpVtable2 = g_13eb394; mpVtable1 = g_13eb938; mpVtable = g_13ec458; }
};
struct AutoHandlerMember_s01000bb0 {
    EA::Messaging::Server* mpServer;                      // EA::Messaging::AutoHandler's members
    EA::Messaging::IHandler* mpHandler;
    unsigned int const* mpIdArray;
    unsigned int mnIdArrayCount;
    int mnPriority;
    __forceinline ~AutoHandlerMember_s01000bb0()
    {
        if (mpServer) {
            EA::Messaging::Server* const server = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler(server, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
        }
    }
};
struct ModelVectorMember_s01000bb0 : ModelVector_s01001110 {
    __forceinline ~ModelVectorMember_s01000bb0()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct ListNode_s01000bb0 { ListNode_s01000bb0* mpNext; };
struct PosseList_s01000bb0 {
    ListNode_s01000bb0 mNode;
    uint32_t mPad[3];
    __forceinline ~PosseList_s01000bb0()
    {
        ListNode_s01000bb0* node = mNode.mpNext;
        while (node != &mNode) {
            ListNode_s01000bb0* const current = node;
            node = node->mpNext;
            operator delete[](current);
        }
    }
};
class cSPSimulatorPlayerUFO_s01000bb0 : public SimulatorBases_s01000bb0 {
public:
    AutoHandlerMember_s01000bb0 mAutoHandler;             // +0x2c
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpPlayerUFO;   // +0x40
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mp44;          // +0x44
    uint8_t mPad48[0x58 - 0x48];
    ModelVectorMember_s01000bb0 mHitSpheres;              // +0x58
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpModelWorld;  // +0x6c
    PosseList_s01000bb0 mPosseUFOList;                    // +0x70
    SP::cGonzagoTimer mIdleTimer;                         // +0x80
    uint8_t mPadTimer[0xa4 - 0x80 - sizeof(SP::cGonzagoTimer)];
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpA4;     // +0xa4
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpA8;     // +0xa8
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpAC;     // +0xac
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpB0;     // +0xb0
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mpB4;     // +0xb4
    uint8_t mPadB8[0xd0 - 0xb8];
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD0;          // +0xd0
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD4;          // +0xd4
    EA::AutoRefCount<tUFOTarget_s00ffd710> mpD8;          // +0xd8
    EA::AutoRefCount<tUFOPlanet_s00ffd710> mpDc;          // +0xdc

    ~cSPSimulatorPlayerUFO_s01000bb0();                   // 0x01000bb0
};

// @ 0x01000bb0
cSPSimulatorPlayerUFO_s01000bb0::~cSPSimulatorPlayerUFO_s01000bb0()
{
    mpVtable = g_14951c4;
    mpVtable1 = g_14951a0;
    mpVtable2 = g_1495198;
    g_16dba14 = 0;

    for (int i = 0; i < mHitSpheres.size(); ++i) {
        mHitSpheres[i]->mWorld->SetInWorld(mHitSpheres[i], false);
        mHitSpheres[i]->mAttachment = 0;
    }
    mHitSpheres.clear();

    SP::ModelManager()->RemoveModelWorld(0x56723400);
    mpModelWorld = 0;
}

namespace SP { extern "C" bool GetPropertyAsVector3(cPropertyList const* list, unsigned int id, cSPVector3* value) throw(...); }   // 0x006a1110
// ---- helpers for 0x01000740 (cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO) ----
struct MsgHandler_s01000740 { __forceinline MsgHandler_s01000740() { _ReadWriteBarrier(); }  /* its vtable goes in before the members */ virtual void c0(); };         // EA::Messaging::IMsgHandler
struct Counted;
struct CountedPtrVector { __declspec(noalias) void DoInsertValue(Counted** position, Counted** value); };   // 0x00423c40, SPSolarSystem.cpp
template <class T> class RefPtr;
namespace SP { class cTextureInstance; }
template <class T> class EastlVector { public: void reserve(unsigned int n); };         // 0x004e0880, SPGraphicsTextureUtilities.cpp
extern unsigned int gHitSphereGroup_s01000740;              // 0x016dc004
struct Matrix_s01000740 { float m[9]; };
extern const Matrix_s01000740 kIdentityRotation_s01000740;  // 0x016dc0a4
struct Vector_s01000740 { int x, y, z; };
extern const Vector_s01000740 kZeroPosition_s01000740;      // 0x016dba18

struct HitSpherePlacement_s01000740 {
    unsigned short mFlags, mCount;
    Vector_s01000740 mPosition;
    float mScale;
    Matrix_s01000740 mRotation;
    __forceinline void MakeIdentity()
    {
        mRotation = kIdentityRotation_s01000740;
        mScale = 1.0f;
        mPosition = kZeroPosition_s01000740;
        mFlags = 0;
        mCount = 0;
    }
};

// A model of the picking world; the last reference hands it back to its world.
struct HitSphere_s01000740 : SP::cMWModel {
    typedef void (__thiscall* ModelFn)(SP::cIModelWorld* world, SP::cMWModel* model, bool value);
    ModelFn WorldFn(int offset) const { return *(ModelFn*)(*(char**)mWorld + offset); }
    void AddRef() { ++mRefCount; }
    void Release()
    {
        if (mRefCount > 1)
            --mRefCount;
        else
            WorldFn(0x170)(mWorld, this, (*(unsigned int*)mFlags >> 31) & 1);
    }
};
typedef EA::AutoRefCount<HitSphere_s01000740> HitSphereRef_s01000740;
struct HitSpheres_s01000740 : ModelVector_s01001110 {
    HitSpheres_s01000740() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    void reserve(unsigned int n) { ((EastlVector<RefPtr<SP::cTextureInstance> >*)this)->reserve(n); }
    void push_back(const HitSphereRef_s01000740& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) HitSphereRef_s01000740(value);
        else
            ((CountedPtrVector*)this)->DoInsertValue((Counted**)mpEnd, (Counted**)&value);
    }
};
struct ListNode_s01000740 { ListNode_s01000740* mpNext; ListNode_s01000740* mpPrev; };
struct List_s01000740 {
    ListNode_s01000740 mNode;
    uint32_t           mAllocator[2];
    List_s01000740() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
static __forceinline void LoadInt_s01000740(SP::cPropertyList* list, unsigned int id, int& value)
{
    const EA::Variant* property;
    if (list && ((const SP::cPropertyList*)list)->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeInt32)
        value = *(int*)((property->mFlags & 0x30) ? *(void**)property : (void*)property);
}
static __forceinline void LoadFloat_s01000740(SP::cPropertyList* list, unsigned int id, float& value)
{
    const EA::Variant* property;
    if (list && ((const SP::cPropertyList*)list)->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat)
        value = *(float*)((property->mFlags & 0x30) ? *(void**)property : (void*)property);
}
struct cSPSimulatorPlayerUFO_s01000740 : SP::cGonzagoSimulator_s00b20000, MsgHandler_s01000740 {
    bool     m14, m15, m16, m17, m18;                       // +0x14
    int      m1c;                                           // +0x1c
    bool     m20;                                           // +0x20
    int      m24;                                           // +0x24
    bool     m28;                                           // +0x28
    int      m2c, m30, m34, m38, m3c;                       // +0x2c  the auto handler
    int      mPlayerUFO;                                    // +0x40
    int      m44;                                           // +0x44
    float    mMaxTravelDistance;                            // +0x48
    int      m4c;                                           // +0x4c
    float    m50;                                           // +0x50
    bool     m54, m55, m56;                                 // +0x54
    HitSpheres_s01000740 mHitSpheres;                       // +0x58
    EA::AutoRefCount<SP::cIModelWorld> mpModelWorld;        // +0x6c
    List_s01000740 mRegistry;                               // +0x70
    SP::cGonzagoTimer mTimer;                               // +0x80
    int      mInterval;                                     // +0xa0
    EA::AutoRefCount<SP::cPropertyList> mCameraProperties;  // +0xa4
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> mA8, mAC, mB0, mB4;  // +0xa8  four effects
    float    mB8;                                           // +0xb8
    float    mBC;                                           // +0xbc
    cSPVector3 mC0;                                         // +0xc0
    int      mCC, mD0, mD4, mD8, mDC;                       // +0xcc

    cSPSimulatorPlayerUFO_s01000740();                      // 0x01000740
    virtual void OnTick() = 0;
    virtual void AsInterface() = 0;
    virtual void c0() = 0;
};

// @ 0x01000740
cSPSimulatorPlayerUFO_s01000740::cSPSimulatorPlayerUFO_s01000740()
    : m14(false), m15(false), m16(false), m17(false), m18(false), m1c(0), m20(false), m24(0), m28(false),
      m2c(0), m30(0), m34(0), m38(0), m3c(0), mPlayerUFO(0), m44(0),
      m50(0.0f), m54(false), m55(false), m56(true), mInterval(0), mB8(1.0f), mBC(0.75f), mC0(50.0f, 50.0f, 50.0f),
      mCC(0), mD0(0), mD4(0), mD8(0), mDC(0)
{
    g_player16dba14 = this;

    mpModelWorld = SP::ModelManager()->CreateModelWorld(0x56723400, "StarPickingSpheres", false);
    mHitSpheres.clear();
    mHitSpheres.reserve(1000);
    for (int i = 0; i < 1000; ++i) {
        HitSphere_s01000740* const sphere =
            (HitSphere_s01000740*)mpModelWorld->CreateModel(0x2e81370, gHitSphereGroup_s01000740, 0x10);
        ((HitSpherePlacement_s01000740&)sphere->mTransform).MakeIdentity();
        sphere->mWorld->SetInWorld(sphere, false);
        mHitSpheres.push_back(HitSphereRef_s01000740(sphere));
    }
    mTimer.Start();

    EA::AutoRefCount<SP::cPropertyList> tuning;
    SP::PropertyManager()->GetPropertyList(0xc63dfdba, 0x522de06, tuning.AsPPTypeParam());
    LoadInt_s01000740(tuning, 0x5a71ab3, mInterval);
    mInterval *= 1000;

    SP::PropertyManager()->GetPropertyList(0x521d0174, 0x2ae0c7e, mCameraProperties.AsPPTypeParam());
    EA::AutoRefCount<SP::cPropertyList> view;
    SP::PropertyManager()->GetPropertyList(0x272ddeda, 0x2ae0c7e, view.AsPPTypeParam());
    LoadFloat_s01000740(view, 0x5dffaa8, mB8);
    LoadFloat_s01000740(view, 0x5dffabe, mBC);
    SP::GetPropertyAsVector3(view, 0x5dffb15, &mC0);
}

// ---- helpers for 0x01001360 (il2c-lifted, slice s01001360) ----
#pragma warning(push)
#pragma warning(disable: 4100 4189 4244 4311 4312)
struct il2c_vc0_s01001360 { virtual void s0(); };
struct il2c_vc3_s01001360 { virtual void s0(); };
struct il2c_vc6_s01001360 { virtual void s0(); virtual void s1(); };
struct il2c_vc91_s01001360 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84();
    virtual void s85(); virtual void s86(); virtual void s87(); virtual void s88(); virtual void s89();
    virtual void s90();
    virtual void s91(int, int);
};
struct il2c_bi_fff_s01001360 {
    float m0, m1, m2;
    __forceinline il2c_bi_fff_s01001360(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; }
    il2c_bi_fff_s01001360(const il2c_bi_fff_s01001360&);
};
extern "C" char const kEastlAllocFile[];
extern "C" char g_13f09b4[];
struct C_005c65e0_s01001360 { int FUN_005c65e0(); };
struct C_00b3d2a0_s01001360 { int FUN_00b3d2a0() { return (int)StarMgrGet(); } };
struct C_00b8de30_s01001360 { int FUN_00b8de30(); };
struct C_00bb1080_s01001360 { void FUN_00bb1080(unsigned int, unsigned int, unsigned int); };
void* __cdecl operator new[](unsigned int, char const*, int, unsigned int, char const*, int);   // 0x00f473a0
extern "C" void __cdecl FUN_01000660_s01001360(unsigned int, unsigned int, il2c_bi_fff_s01001360);

// @ 0x01001360
extern "C" int __fastcall FUN_01001360_s01001360(char* self, int edx_unused, int a4)
{
    int t1066;
    int t1006;
    int t1119;
    int t1007;
    int t1010;
    int t64;
    int t1011;
    int t1012;
    int t1014;
    int v_l52;
    int t1015;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    float t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1045;
    int t63;
    int t1048;
    int t1052;
    int t1053;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int v_l48[5];
    int t1068;
    int t1071;
    int t1072;
    int t1073;
    int t1074;
    int t1078;
    int t1079;
    int t1083;
    float t1084;
    int t1085;
    int t1086;
    int t26;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int v_l28[7];
    int t1091;
    float t1092;
    int t1096;
    int t1100;
    int t1101;
    int t1102;
    int t1103;
    int t1104;
    int t1105;
    float t1106;
    float t1107;
    float t1108;
    int t1114;
    int t1115;
    int t1116;
    int t66;
    int t1118;
    int t1120;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1125;
    int t1126;
    int t1129;
    float t1130;
    int t1131;
    int t1132;
    int t1133;
    int t1134;
    int t1135;
    int t1136;
    int t1137;
    int t1138;
    int t1140;
    int t1139;
    int t1143;
    int t1147;
    int t1148;
    int t1152;
    int t1153;
    int t1154;
    int t1155;
    int t1161;
    int t1162;
    int t50;
    int t1163;
    int t1164;
    int t1165;
    int t1166;
    int t1172;
    int t1173;
    int t1174;
    t1066 = (int)((int)0);
    t1006 = (int)((int)(self));
    t1119 = (int)(t1066);
    t1007 = (int)SP::StarManager();
    t1010 = (int)(t1007);
    t64 = (int)(t1010 + (int)240);
    t1011 = (int)(*(int*)((char*)(t64) + 4));
    t1012 = (int)(t1011 - (int)*(int*)((char*)(t64)));
    t1014 = (int)(t1012 >> (int)2);
    v_l52 = (int)(t1014);
    if (t1014 > t1066) {
        do {
            t1015 = (int)(*(int*)((char*)(t64)));
            t1017 = (int)(*(int*)((char*)(t1015) + (t1066)*4));
            t1018 = (int)((void*(__thiscall*)(int))GetPlayerHomePlanet)(t1066);
            t1021 = (int)(t1018);
            t1022 = (int)((C_00b8de30_s01001360*)(t1021))->FUN_00b8de30();
            if (t1017 != t1022) {
                t1026 = (int)(*(int*)((char*)(t1006) + 88));
                t1027 = (int)(t1119 + t1119);
                t1028 = (int)(t1027 + t1027);
                t1029 = (int)(*(int*)((char*)(t1028) + t1026));
                t1030 = (int)(t1017);
                t1031 = (int)((C_005c65e0_s01001360*)(t1030))->FUN_005c65e0();
                t1034 = (int)(*(int*)((char*)(t1031)));
                t1035 = (float)((float)(0.2f));
                *(int*)((char*)(t1029) + 12) = (int)(t1034);
                t1036 = (int)(*(int*)((char*)(t1031) + 4));
                *(int*)((char*)(t1029) + 16) = (int)(t1036);
                t1037 = (int)(*(int*)((char*)(t1031) + 8));
                *(unsigned short*)((char*)(t1029) + 8) |= (unsigned short)4;
                *(int*)((char*)(t1029) + 20) = (int)(t1037);
                t1038 = (int)((int)1);
                *(unsigned short*)((char*)(t1029) + 10) += (unsigned short)(t1038);
                t1039 = (int)(*(int*)((char*)(t1006) + 88));
                t1040 = (int)(*(int*)((char*)(t1028) + t1039));
                *(unsigned short*)((char*)(t1040) + 10) += (unsigned short)(t1038);
                t1041 = (int)(t1040 + (int)8);
                *(float*)((char*)(t1041) + 16) = (float)(t1035);
                t1042 = (int)(*(int*)((char*)(t1006) + 88));
                t1043 = (int)(*(int*)((char*)(t1028) + t1042));
                t1045 = (int)(t1043 + (int)100);
                t63 = (int)(*(int*)((char*)(t1045)));
                if (t1017 != t63) {
                    if (t1017 != (int)0) {
                        t1048 = (int)(t1017);
                        ((il2c_vc0_s01001360*)(t1048))->s0();
                    }
                    *(int*)((char*)(t1045)) = (int)(t1017);
                    if (t63 != (int)0) {
                        t1052 = (int)(*(int*)((char*)(t63)));
                        t1053 = (int)(*(int*)((char*)(t1052) + 4));
                        ((void (__cdecl*)(void))(t1053))();
                    }
                }
                t1057 = (int)(*(int*)((char*)(t1006) + 88));
                t1119 = (int)(t1119 + (int)1);
                t1058 = (int)(t1057 + t1028);
                t1059 = (int)(*(int*)((char*)(t1058)));
                t1060 = (int)(*(int*)((char*)(t1059)));
                ((il2c_vc91_s01001360*)(t1060))->s91((int)(t1059), (int)((int)1));
                t1014 = (int)(v_l52);
            }
            t1066 = (int)(t1066 + (int)1);
        } while (t1066 < t1014);
        t1066 = (int)((int)0);
    }
    (*(int*)&v_l48[0]) = (int)(t1066);
    (*(int*)&v_l48[1]) = (int)(t1066);
    (*(int*)&v_l48[2]) = (int)(t1066);
    t1068 = (int)operator new[](4000, g_13f09b4, t1066, (unsigned int)(t1066), kEastlAllocFile, 209);
    t1071 = (int)((*(int*)&v_l48[1]));
    t1072 = (int)(t1068);
    t1073 = (int)((*(int*)&v_l48[0]));
    t1074 = (int)(t1071 - t1073);
    memcpy((void*)((unsigned int)(t1072)), (const void*)((unsigned int)(t1073)), (unsigned int)((unsigned int)(t1074)));
    t1078 = (int)((*(int*)&v_l48[0]));
    t1079 = (int)((int)0);
    if (t1078 != t1079) {
        if ((int)*(int*)((char*)(t1078) - 4) != t1079) {
            operator delete[]((void*)(t1078));
            t1078 = (int)((*(int*)&v_l48[0]));
        }
    }
    t1083 = (int)((*(int*)&v_l48[1]));
    t1084 = (float)((float)(-1.0f));
    t1085 = (int)(t1083 - t1078);
    t1086 = (int)(t1085 >> (int)2);
    t26 = (int)(t1086 * (int)4);
    t1087 = (int)(t1072 + t26);
    (*(int*)&v_l48[0]) = (int)(t1072);
    t1088 = (int)((int)&v_l48);
    t1089 = (int)(t1072 + (int)4000);
    t1090 = (int)((int)&v_l28);
    (*(int*)&v_l48[2]) = (int)(t1089);
    t1091 = (int)((int)(a4));
    (*(float*)&v_l28[3]) = (float)(t1084);
    (*(float*)&v_l28[5]) = (float)(t1084);
    t1092 = (float)(*(float*)((char*)(t1006) + 76));
    (*(int*)&v_l48[1]) = (int)(t1087);
    (*(int*)&v_l28[0]) = (int)((int)8191);
    (*(int*)&v_l28[1]) = (int)((int)63);
    (*(int*)&v_l28[2]) = (int)(t1079);
    (*(int*)&v_l28[6]) = (int)(t1079);
    (*(float*)&v_l28[4]) = (float)(t1092);
    ((C_00bb1080_s01001360*)(((int)((C_00b3d2a0_s01001360*)(t1090))->FUN_00b3d2a0())))->FUN_00bb1080((unsigned int)(t1091), (unsigned int)(t1090), (unsigned int)(t1088));
    t1100 = (int)((*(int*)&v_l48[1]));
    t1101 = (int)((*(int*)&v_l48[0]));
    t1102 = (int)(t1100);
    t1103 = (int)(t1102 - t1101);
    t1104 = (int)(t1103 >> (int)2);
    t1105 = (int)(t1104 + t1014);
    v_l52 = (int)(t1104);
    if (t1105 > (int)1000) {
        t1106 = (float)(*(float*)((char*)(t1091)));
        t1107 = (float)(*(float*)((char*)(t1091) + 4));
        t1108 = (float)(*(float*)((char*)(t1091) + 8));
        FUN_01000660_s01001360((unsigned int)(t1101), (unsigned int)(t1100), (il2c_bi_fff_s01001360((float)(t1106), (float)(t1107), (float)(t1108))));
        t1101 = (int)((*(int*)&v_l48[0]));
    }
    t1114 = (int)((int)1000);
    t1115 = (int)(t1114 - t1119);
    *(int*)&(a4) = (int)(t1115);
    t1116 = (int)((int)&a4);
    if (t1115 >= t1104) {
        t1116 = (int)((int)&v_l52);
    }
    t66 = (int)(*(int*)((char*)(t1116)));
    *(int*)&(a4) = (int)((int)0);
    if (t66 > (int)0) {
        do {
            t1118 = (int)((int)(a4));
            t1120 = (int)(*(int*)((char*)(t1101) + (t1118)*4));
            t1121 = (int)(*(int*)((char*)(t1006) + 88));
            t1122 = (int)(t1119 + t1119);
            t1123 = (int)(t1122 + t1122);
            t1124 = (int)(*(int*)((char*)(t1123) + t1121));
            t1125 = (int)(t1120);
            t1126 = (int)((C_005c65e0_s01001360*)(t1125))->FUN_005c65e0();
            t1129 = (int)(*(int*)((char*)(t1126)));
            t1130 = (float)((float)(0.2f));
            *(int*)((char*)(t1124) + 12) = (int)(t1129);
            t1131 = (int)(*(int*)((char*)(t1126) + 4));
            *(int*)((char*)(t1124) + 16) = (int)(t1131);
            t1132 = (int)(*(int*)((char*)(t1126) + 8));
            *(unsigned short*)((char*)(t1124) + 8) |= (unsigned short)4;
            *(int*)((char*)(t1124) + 20) = (int)(t1132);
            t1133 = (int)((int)1);
            *(unsigned short*)((char*)(t1124) + 10) += (unsigned short)(t1133);
            t1134 = (int)(*(int*)((char*)(t1006) + 88));
            t1135 = (int)(*(int*)((char*)(t1123) + t1134));
            *(unsigned short*)((char*)(t1135) + 10) += (unsigned short)(t1133);
            t1136 = (int)(t1135 + (int)8);
            *(float*)((char*)(t1136) + 16) = (float)(t1130);
            t1137 = (int)(*(int*)((char*)(t1006) + 88));
            t1138 = (int)(*(int*)((char*)(t1123) + t1137));
            t1140 = (int)(t1138 + (int)100);
            t1139 = (int)(*(int*)((char*)(t1140)));
            v_l52 = (int)(t1139);
            if (t1120 != t1139) {
                if (t1120 != (int)0) {
                    t1143 = (int)(t1120);
                    ((il2c_vc3_s01001360*)(t1143))->s0();
                    t1139 = (int)(v_l52);
                }
                *(int*)((char*)(t1140)) = (int)(t1120);
                if (t1139 != (int)0) {
                    t1147 = (int)(*(int*)((char*)(t1139)));
                    t1148 = (int)(*(int*)((char*)(t1147) + 4));
                    ((void (__cdecl*)(void))(t1148))();
                }
            }
            t1152 = (int)(*(int*)((char*)(t1006) + 88));
            t1119 = (int)(t1119 + (int)1);
            t1153 = (int)(t1152 + t1123);
            t1154 = (int)(*(int*)((char*)(t1153)));
            t1155 = (int)(*(int*)((char*)(t1154)));
            ((il2c_vc91_s01001360*)(t1155))->s91((int)(t1154), (int)((int)1));
            t1161 = (int)((int)(a4));
            t1162 = (int)(t1161 + (int)1);
            *(int*)&(a4) = (int)(t1162);
            t1101 = (int)((*(int*)&v_l48[0]));
        } while (t1162 < t66);
    }
    if (t1119 < (int)1000) {
        t50 = (int)(t1119 * (int)4);
        t1163 = (int)(t50);
        do {
            t1164 = (int)(*(int*)((char*)(t1006) + 88));
            t1165 = (int)(*(int*)((char*)(t1163) + t1164));
            t1166 = (int)(*(int*)((char*)(t1165)));
            ((il2c_vc91_s01001360*)(t1166))->s91((int)(t1165), (int)((int)0));
            t1163 = (int)(t1163 + (int)4);
        } while (t1163 < (int)4000);
        t1101 = (int)((*(int*)&v_l48[0]));
    }
    t1172 = (int)((*(int*)&v_l48[1]));
    t1173 = (int)(t1101);
    if ((unsigned int)(t1101) < (unsigned int)(t1172)) {
        do {
            t1174 = (int)(*(int*)((char*)(t1173)));
            if (t1174 != (int)0) {
                ((il2c_vc6_s01001360*)(t1174))->s1();
            }
            t1173 = (int)(t1173 + (int)4);
        } while ((unsigned int)(t1173) < (unsigned int)(t1172));
        t1101 = (int)((*(int*)&v_l48[0]));
    }
    if (t1101 != (int)0) {
        if ((int)*(int*)((char*)(t1101) - 4) != (int)0) {
            operator delete[]((void*)(t1101));
        }
    }
    return (int)(t1101);
}
#pragma warning(pop)

// ---- helpers for the 0x01001700..0x01001b60 registry cluster (slice s01001700) ----
typedef unsigned char  u8_s01001700;
typedef unsigned short u16_s01001700;
typedef unsigned int   u32_s01001700;
#pragma warning(push)
#pragma warning(disable: 4100 4189 4244 4311 4312)
void FUN_00ebbb40(float* pOut);                                    // 0x00ebbb40
extern "C" void* FUN_00c37360_s01001700();                        // 0x00c37360
extern "C" u8_s01001700 FUN_00cb6960_s01001700(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h); // 0x00cb6960
extern "C" float g_014950e0;                                      // 0x014950e0
extern "C" float g_01485378;                                      // 0x01485378
extern "C" float g_015b6250;                                      // 0x015b6250
extern const float kFloatHundredth;                               // 0x013eb960
struct CalleeSet_s01001700 {
    __forceinline void* FUN_00c71e30() { return ((CPlanet*)this)->FUN_00c71e30(); }                             // 0x00c71e30
    u32_s01001700 FUN_01030b70(void* a, void* b);     // 0x01030b70 (ret 8)
    void  FUN_00c31a00(int n);                        // 0x00c31a00
    __forceinline void FUN_00bfd1a0(float f) { ((SP::cCombatant*)this)->PartialRepair(f); }                      // 0x00bfd1a0
    __forceinline void* FUN_01005180(int a) { return ((SP::cSPSimulatorSpaceGame*)this)->f5180(a); }   // 0x01005180
    void  FUN_007eb820(int n) { ((SP::cTelemetryItem*)this)->SetDataSize(n); }   // 0x007eb820
    void  FUN_00c3bfe0(void* pOut);                   // 0x00c3bfe0
    void  FUN_00c37270();                             // 0x00c37270
    void* FUN_00f67d90() { return ((SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
    u8_s01001700 FUN_00c75620();                      // 0x00c75620
    __forceinline void FUN_00c755f0(bool a) { ((cDepthCounter*)this)->Decrement(a); }                       // 0x00c755f0 (ret 4)
    void* FUN_00b21340(void* a, void* b, void* c, void* d, void* e); // 0x00b21340
    __forceinline void* FUN_00ba9370(u32_s01001700 id) { return (void*)((cStarManager_s00ba_8830*)this)->GetEmpireByID(id); }             // 0x00ba9370 (ret 4)
    __forceinline void* FUN_00a1ad60() { return ((SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }                             // 0x00a1ad60
    void* FUN_00ff3f00();                             // 0x00ff3f00
    __forceinline u8_s01001700 FUN_0104cce0() { return ((S_0104cce0*)this)->get(); }   // 0x0104cce0
    void  FUN_00ffc2e0(u32_s01001700 a);              // 0x00ffc2e0
    float FUN_00c37430();                             // 0x00c37430
    float FUN_0102a450();                             // 0x0102a450
    void  FUN_00ffd710(u32_s01001700 a, u32_s01001700 b); // 0x00ffd710
    void  FUN_00ffc330();                             // 0x00ffc330
    __forceinline u32_s01001700 FUN_0102fbf0() { return ((::cSPSpaceEconomyTuning*)this)->GetEnergyRechargeDelayMS(); }   // 0x0102fbf0
    __forceinline float FUN_0102fc60() { return ((::cSPSpaceEconomyTuning*)this)->GetEnergyRechargePerMS(); }   // 0x0102fc60
    void  FUN_00c389f0(float f);                      // 0x00c389f0
    void  FUN_01000eb0();                             // 0x01000eb0
    __forceinline void FUN_010682a0(void* a) { ((cSPUISpace_s0106_78e0*)this)->FUN_010682a0((unsigned int)a); }   // 0x010682a0
    __forceinline void FUN_007c4900(void* a, void* b) { ((SP::cViewer*)this)->GetWorldRayFromCursor((cSPVector3*)a, (cSPVector3*)b); }             // 0x007c4900
};
#define SELF_s01001700(o) ((CalleeSet_s01001700*)(o))
struct VtblObj_s01001700 {
    void  C0(); void  C1(void*); void  C2(void*, void*); void  C3(void*, void*, void*);
    void* R0(); void* R1(void*); void* R2(void*, void*); void* R3(void*, void*, void*);
    u8_s01001700 B0(); float FR0(); float FR1(void*);
};
typedef void  (VtblObj_s01001700::*PMF0_s01001700)();
typedef void  (VtblObj_s01001700::*PMF1_s01001700)(void*);
typedef void* (VtblObj_s01001700::*PMR0_s01001700)();
typedef void* (VtblObj_s01001700::*PMR1_s01001700)(void*);
typedef void* (VtblObj_s01001700::*PMR2_s01001700)(void*, void*);
typedef void* (VtblObj_s01001700::*PMR3_s01001700)(void*, void*, void*);
typedef u8_s01001700    (VtblObj_s01001700::*PMB0_s01001700)();
typedef float (VtblObj_s01001700::*PMFR0_s01001700)();
inline void  VCall1_s01001700(void* p, u32_s01001700 o, void* a)                  { (((VtblObj_s01001700*)p)->*(*(PMF1_s01001700*)((u8_s01001700*)*(void**)p + o)))(a); }
inline void* VRet0_s01001700(void* p, u32_s01001700 o)                            { return (((VtblObj_s01001700*)p)->*(*(PMR0_s01001700*)((u8_s01001700*)*(void**)p + o)))(); }
inline void* VRet1_s01001700(void* p, u32_s01001700 o, void* a)                   { return (((VtblObj_s01001700*)p)->*(*(PMR1_s01001700*)((u8_s01001700*)*(void**)p + o)))(a); }
inline void* VRet2_s01001700(void* p, u32_s01001700 o, void* a, void* b)          { return (((VtblObj_s01001700*)p)->*(*(PMR2_s01001700*)((u8_s01001700*)*(void**)p + o)))(a, b); }
inline u8_s01001700    VBool0_s01001700(void* p, u32_s01001700 o)                           { return (((VtblObj_s01001700*)p)->*(*(PMB0_s01001700*)((u8_s01001700*)*(void**)p + o)))(); }
inline float VFRet0_s01001700(void* p, u32_s01001700 o)                           { return (((VtblObj_s01001700*)p)->*(*(PMFR0_s01001700*)((u8_s01001700*)*(void**)p + o)))(); }
struct Vec3_s01001700 { float x, y, z; };
struct ListNode_s01001700 { ListNode_s01001700* pNext; ListNode_s01001700* pPrev; u32_s01001700 mKey; };
struct CReg_s01001700 {
    u8_s01001700      mGap00[0x40];
    void*   mp40;              // +0x040
    u8_s01001700      mGap44[0x2c];
    void*   mp70;              // +0x070
    u8_s01001700      mGap74[0x58];
    u32_s01001700     mWcc;    // +0x0cc
    void*   mpD0;              // +0x0d0
    void*   mpD4;              // +0x0d4
    void*   mpD8;              // +0x0d8
    void*   mpDc;              // +0x0dc
    void  FUN_01001700(u32_s01001700 key, u8_s01001700 flag);
    void  FUN_010019a0();
    void* FUN_01001b60();
};
struct Entry_s01001700 {
    u8_s01001700 mGap00[0x68c];
    u32_s01001700 mW68c;       // +0x68c
    u8_s01001700 mGap690[0x84];
    u32_s01001700 mW714;       // +0x714
};

// @ 0x01001700
void CReg_s01001700::FUN_01001700(u32_s01001700 key, u8_s01001700 flag)
{
    ListNode_s01001700* head = (ListNode_s01001700*)mp70;
    ListNode_s01001700* e = head->pNext;
    if (e == head)
        return;

    for (;;) {
        if (e->mKey == key) {
            ListNode_s01001700* nx = e->pNext;
            ListNode_s01001700* pv = e->pPrev;
            pv->pNext = nx;
            nx->pPrev = pv;
            operator delete[](e);

            if (key == SP::GetPlayerEmpireID()) {
                CalleeSet_s01001700* terrace = SELF_s01001700(SELF_s01001700(SP::NounManager())->FUN_00f67d90());
                if (terrace->FUN_00c75620()) {
                    SELF_s01001700(SELF_s01001700(SP::NounManager())->FUN_00f67d90())->FUN_00c755f0(true);
                }
            }

            void* vec = SELF_s01001700(SP::NounManager())->FUN_00b21340(
                (void*)0x00cd7d10, (void*)0x00d3d420, (void*)0x00ad48b0,
                (void*)0x00b1e500, (void*)0x018ebadc);
            void** pBeg = (void**)((u8_s01001700*)vec + 4);
            int n = (int)(((u8_s01001700*)*(void**)((u8_s01001700*)vec + 8) - (u8_s01001700*)*pBeg) >> 2);
            if (n <= 0)
                return;
            for (int i = 0; i < n; ++i) {
                void* en = *(void**)((u8_s01001700*)(*pBeg) + i * 4);
                if (*(u32_s01001700*)((u8_s01001700*)en + 0x714) != 3)
                    continue;
                if ((u32_s01001700)(size_t)VRet0_s01001700(en, 0x4c) != key)
                    continue;

                SELF_s01001700(FUN_010666a0())->FUN_010682a0(en);

                void* esi = SELF_s01001700(StarMgrGet())->FUN_00ba9370((u32_s01001700)(size_t)VRet0_s01001700(en, 0x4c));
                u32_s01001700 ebx = 0;
                if (esi == 0)
                    break;
                if (flag != 0)
                    break;
                switch (*(u32_s01001700*)((u8_s01001700*)esi + 0x58)) {
                case 0: ebx = 0xcb19e4c0; break;
                case 1: ebx = 0xba635bd9; break;
                case 2: ebx = 0x65e635e8; break;
                case 3: ebx = 0x9f662d7f; break;
                case 4: ebx = 0xe9456f91; break;
                case 5: ebx = 0xe5113ad8; break;
                case 6: ebx = 0x1354f721; break;
                case 7: ebx = 0x6e53f191; break;
                case 8: ebx = 0x76e772d8; break;
                default:
                    if (esi == (void*)(size_t)SP::GetPlayerEmpire())
                        ebx = 0xa90fb3de;
                    break;
                }

                void* a = GetSystemAT();
                void* ebp = a ? VRet0_s01001700(a, 0x20) : 0;
                {
                    void* s2 = GetSystemAT();
                    if (s2) {
                        VRet1_s01001700(s2, 0x38, (void*)0x03475365);
                        VRet2_s01001700(s2, 0x40, (void*)0x03475381, (void*)ebx);
                        VRet2_s01001700(s2, 0x40, (void*)0x03475385, ebp);
                        VRet0_s01001700(s2, 0x58);
                    }
                }

                Entry_s01001700* ent = (Entry_s01001700*)en;
                u32_s01001700 c = ent->mW68c;
                if (c) {
                    ent->mW68c = 0;
                    VRet0_s01001700((void*)(size_t)c, 4);
                }
                ent->mW714 = 6;

                u32_s01001700 mm = (u32_s01001700)GetUniverseContext();
                if (!mm) {
                    SELF_s01001700(en)->FUN_00c37270();
                    return;
                }
                if (mm - 1 > 1)
                    return;
                float loc[2];
                FUN_00ebbb40(loc);
                float k = g_015b6250;
                Vec3_s01001700 out;
                out.x = k * loc[0];
                out.y = k * loc[1];
                out.z = k * g_01485378;
                SELF_s01001700(en)->FUN_00c3bfe0(&out);
                return;
            }
            return;
        }
        e = e->pNext;
        if (e == head)
            return;
    }
}

extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0_s010019a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc1_s010019a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct C_00b21340_s010019a0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c31a00_s010019a0 { void FUN_00c31a00(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01030b70_s010019a0 { int FUN_01030b70(unsigned int, unsigned int); };
struct il2c_m1_010019a0 {
    __forceinline void f_s010019a0(int t1073, int& v_l12, float& v_l4, float& v_l8) {
        int t1081;
        float t1082;
        float t28;
        float t29;
        v_l4 = *(float*)((char*)(t1073) + 1344);
        t28 = (float)((il2c_vc1_s010019a0*)((int)this))->s22();
        t29 = t28 - v_l4;
        v_l4 = t29;
        t1082 = *(((*(float*)&v_l12) > t29) ? (float*)((int)&v_l4) : (float*)((int)&v_l12));
        v_l8 = t1082;
        ((SP::cCombatant*)((int)this))->PartialRepair(v_l8);
    }
};
// @ 0x010019a0
void CReg_s01001700::FUN_010019a0()
{
    int v_l12;
    int t1038;
    float v_l4;
    int t1003 = (int)this;
    int t1008 = (int)((CPlanet*)((int)SP::GetActivePlanet()))->FUN_00c71e30();
    int t1013 = (int)&v_l12;
    *(float*)&(v_l12) = (float)0;
    int t1022 = ((int)((C_01030b70_s010019a0*)((int)((int (__thiscall*)(void*))&SP::GetSpaceEconomyTuning)((void*)t1013)))->FUN_01030b70(t1008, t1013));
    if ((*(float*)&v_l12) > 0.0f) {
        int t1027 = (int)SP::GetPlayerEmpire();
        ((C_00c31a00_s010019a0*)t1027)->FUN_00c31a00((unsigned int)-t1022);
        int t1031 = *(int*)&mp40;
        float v_l8 = *(float*)((char*)t1031 + 1344);
        float t10 = ((float)((il2c_vc0_s010019a0*)((t1031 + 1288)))->s22()) - v_l8;
        v_l8 = t10;
        v_l8 = *(((*(float*)&v_l12) > t10) ? (float*)&v_l8 : (float*)&v_l12);
        ((SP::cCombatant*)((*(int*)&mp40) + 1288))->PartialRepair(v_l8);
        *(float*)&(v_l12) = ((*(float*)&v_l12) - v_l8);
        int t1051 = (int)((SP::cSPSimulatorSpaceGame*)((int)SpaceGameGet()))->f5180(12);
        ((SP::cTelemetryItem*)t1051)->SetDataSize(8);
        int t1059 = *(int*)((char*)t1051 + 12);
        *(float*)((char*)t1059 + 28) = v_l8;
        if ((*(float*)&v_l12) > 0.0f) {
            int t1065 = ((int)SP::NounManager());
            int t1066 = (int)((C_00b21340_s010019a0*)t1065)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00ad48b0, (unsigned int)&FUN_00b1e500, (unsigned int)&FUN_018ebadc);
            int t1071 = t1066 + 4;
            int t1070 = *(int*)t1071;
            if (t1070 != *(int*)((char*)t1071 + 4)) {
                do {
                    int t1073 = *(int*)t1070;
                    if (*(int*)((char*)t1073 + 1812) == 3) {
                        ((il2c_m1_010019a0*)((int)(t1073 + 1288)))->f_s010019a0(t1073, v_l12, v_l4, v_l8);
                        float t1088 = (*(float*)&v_l12) - v_l8;
                        *(float*)&(v_l12) = t1088;
                        if ((float)0 >= t1088) {
                            break;
                        }
                    }
                    t1070 = t1070 + 4;
                } while (t1070 != *(int*)((char*)t1071 + 4));
            }
        }
    }
}

struct NounRange_s01001b60 { void** mpBegin; void** mpEnd; };
static __forceinline float LengthSquared_s01001b60(float x, float y, float z) { return x * x + y * y + z * z; }

// @ 0x01001b60
void* CReg_s01001700::FUN_01001b60()
{
    u32_s01001700 tag = 0xffffffff;
    if (SP::GetActivePlanet()) {
        void* a = SELF_s01001700(SP::GetActivePlanet())->FUN_00c71e30();
        if (a)
            tag = *(u32_s01001700*)((u8_s01001700*)SELF_s01001700(SP::GetActivePlanet())->FUN_00c71e30() + 0x84);
    }

    void* res = 0;
    void* mv = (u8_s01001700*)mp40 + 0x34;
    void* vp = VRet0_s01001700(mv, 0x2c);
    float p[3];
    p[0] = *(float*)((u8_s01001700*)vp + 0);
    p[1] = *(float*)((u8_s01001700*)vp + 4);
    p[2] = *(float*)((u8_s01001700*)vp + 8);

    float best = g_014950e0;

    void* const nouns = SP::NounManager();
    NounRange_s01001b60& range = *(NounRange_s01001b60*)((u8_s01001700*)SELF_s01001700(nouns)->FUN_00b21340(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ad48b0,
        (void*)FUN_00b1e500, (void*)0x018ebadc) + 4);
    const int count = (int)(range.mpEnd - range.mpBegin);
    for (int i = 0; i < count; ++i) {
        void* en = range.mpBegin[i];
        if ((u32_s01001700)(size_t)VRet0_s01001700(en, 0x4c) != tag)
            continue;
        const float* const other = (const float*)VRet0_s01001700((u8_s01001700*)en + 0x34, 0x2c);
        const float dx = p[0] - other[0];
        const float dy = p[1] - other[1];
        const float dz = p[2] - other[2];
        const float distance = dx * dx + dy * dy + dz * dz;
        if (distance < best) {
            best = distance;
            res = en;
        }
    }
    return res;
}

// ---- helpers for 0x01001cd0 (cSPSimulatorPlayerUFO::OnTick) ----
struct CtxObj;
struct Vec3_s00b82470;
void __cdecl FUN_00cb6960(void* origin, void* direction, float distance, void* hit, void* point, CtxObj* ignored, void*, char);   // 0x00cb6960, defined in SPGonzago/SPWeapons.cpp (its result comes back in eax)
bool IntersectRaySphere(const Vec3_s00b82470& origin, const Vec3_s00b82470& direction, const Vec3_s00b82470& center,
                                  float radius, float* pDistance);                      // 0x005a9c40, defined in SPEditors/SPEditorManipulationRotationHandle.cpp
struct cTickSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();              // +0x2c
};
struct cTickCombatant {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();                           // +0x2c
};
struct cTickCreature {
    uint8_t pad000[0x130];
    bool    mbIsAlive;                                    // +0x130
    uint8_t pad131[0xb5e - 0x131];
    bool    mbIsDead;                                     // +0xb5e
    uint8_t padb5f[0xf90 - 0xb5f];
    bool    mbIsAdult;                                    // +0xf90
};
struct cTickTarget {
    virtual void v00();   virtual void v04();
    virtual cTickSpatial* GetSpatial();                   // +0x08
    virtual cTickCombatant* GetCombatant();               // +0x0c
    virtual void v10();   virtual void v14();   virtual void v18();   virtual void v1c();
    virtual void v20();   virtual void v24();   virtual void v28();   virtual void v2c();
    virtual void v30();   virtual void v34();   virtual void v38();   virtual void v3c();
    virtual void v40();   virtual void v44();   virtual void v48();   virtual void v4c();
    virtual void v50();   virtual void v54();   virtual void v58();
    virtual cTickCreature* AsCreature(uint32_t typeID);   // +0x5c
    virtual void AddRef();                                // +0x60
    virtual void Release();                               // +0x64
};
struct cTickPlanet {
    virtual void AddRef();                                // +0x00
    virtual void Release();                               // +0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();                           // +0x2c
    uint8_t      pad004[0x120 - 4];
    cTickSpatial mSpatial;                                // +0x120
    uint8_t      pad124[0x748 - 0x124];
    cTickSpatial& GetSpatial() { return mSpatial; }
    float        mConquest;                               // +0x748
    int          mOwnerID;                                // +0x74c
};
struct cTickUFO {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48();
    virtual int  GetOwnerID();                            // +0x4c
    uint8_t      pad004[0x34 - 4];
    cTickSpatial mSpatial;                                // +0x34
    uint8_t      pad038[0x508 - 0x38];
    cTickSpatial& GetSpatial() { return mSpatial; }
    bool IsOwner(int owner) { return owner == GetOwnerID(); }
    uint32_t     mCombatant;                              // +0x508
    uint8_t      pad50c[0x74c - 0x50c];
    bool         mbIsOnPlanet;                            // +0x74c
    uint8_t      pad74d[0x7f8 - 0x74d];
    float        mMaxEnergy;                              // +0x7f8
};
struct cTickPicked {
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual uint32_t Cast(uint32_t typeID);               // +0x0c
};
struct cTickCastable {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t typeID);                  // +0x0c
};
struct cTickViews {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18();
    virtual SP::cViewer* GetViewer();                     // +0x1c
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual cTickCastable* GetCurrentMode();              // +0x38
};
struct cTickApp {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual cTickViews* GetViews();                       // +0x50
};
struct cKinestheticsRadius { float FUN_00c37430(); };     // 0x00c37430: how far from its target the cursor keeps the selection
struct cReticleTuning { float FUN_0102a450(); };          // 0x0102a450: the reticle's range
static __forceinline float DistanceBetween(cTickSpatial* from, cTickSpatial* to)
{
    const cSPVector3& b = to->GetPosition();
    const cSPVector3& a = from->GetPosition();
    float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    float s = x * x; s += y * y; s += z * z;
    return sqrtf(s);
}
static __forceinline float DistanceBetweenPoints(const cSPVector3& a, const cSPVector3& b)
{
    float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    float s = x * x; s += z * z; s += y * y;
    return sqrtf(s);
}
static __forceinline bool IsUnavailable(cTickTarget* target)
{
    if (target->GetCombatant()->IsDestroyed())
        return true;
    cTickCreature* creature = target->AsCreature(0xce9f6639);
    return creature && (creature->mbIsDead || !creature->mbIsAlive || !creature->mbIsAdult);
}

class cPlayerUFOTick {
public:
    uint8_t   mPad00[0x40];
    cTickUFO* mpUFO;                                      // +0x40
    uint8_t   mPad44[0xcc - 0x44];
    uint32_t  mTimeSinceRecharge;                         // +0xcc
    EA::AutoRefCount<cTickTarget> mpHoverTarget;          // +0xd0
    EA::AutoRefCount<cTickTarget> mpTarget;               // +0xd4
    EA::AutoRefCount<cTickTarget> mpWeaponTarget;         // +0xd8
    EA::AutoRefCount<cTickPlanet> mpPlanetTarget;         // +0xdc

    void FUN_00ffc2e0(uint32_t target);                   // 0x00ffc2e0: sets the hover target
    void FUN_00ffc330();                                  // 0x00ffc330: drops the planet target
    void SetTarget(int tool, void* target) { ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffd710(tool, target); }
    cTickUFO* GetUFO() { return mpUFO; }
    void OnTick(uint64_t deltaTime);                      // 0x01001cd0
};

// @ 0x01001cd0
void cPlayerUFOTick::OnTick(uint64_t deltaTime)
{
    int context = GetUniverseContext();
    SP::GetActivePlanet();
    int tool = (int)((SP::cAppModeEditorBase*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory())->GetPhysicsWorld();

    if (tool && !((S_0104cce0*)tool)->get()) {
        cSPVector3 origin, direction, point;
        SP::cViewer* viewer = ((cTickApp*)SP::App())->GetViews()->GetViewer();
        viewer->GetWorldRayFromCursor(&direction, &origin);
        EA::AutoRefCount<cTickPicked> picked;
        if (!((int (__cdecl*)(void*, void*, float, void*, void*, void*, void*, int))FUN_00cb6960)(
                &direction, &origin, 3000.0f, &picked, &point, mpUFO ? &mpUFO->mCombatant : 0, 0, 1)) {
            FUN_00ffc2e0(picked ? picked->Cast(0x13f94d4) : 0);
        } else {
            cTickTarget* hover = mpHoverTarget;
            if (hover) {
                float radius = ((cKinestheticsRadius*)GetUFOKinestheticsTuning())->FUN_00c37430();
                if (!IntersectRaySphere((const Vec3_s00b82470&)direction, (const Vec3_s00b82470&)origin,
                                        (const Vec3_s00b82470&)hover->GetSpatial()->GetPosition(), radius, 0))
                    mpHoverTarget = 0;
            }
        }
    } else {
        mpHoverTarget = 0;
    }

    cTickTarget* target = mpTarget;
    if (target) {
        float distance = DistanceBetween(target->GetSpatial(), &mpUFO->mSpatial);
        if (distance > ((cReticleTuning*)GetSpaceCombatTuning())->FUN_0102a450() || IsUnavailable(target))
            SetTarget(0, 0);
        target = mpTarget;
        if (target && !mpWeaponTarget && FUN_0102af80(tool, target->GetCombatant()))
            SetTarget(tool, target);
    }

    if (mpPlanetTarget) {
        float distance = DistanceBetweenPoints(mpPlanetTarget->GetSpatial().GetPosition(), mpUFO->GetSpatial().GetPosition());
        if (distance > ((cReticleTuning*)GetSpaceCombatTuning())->FUN_0102a450())
            mpPlanetTarget = 0;
        else if (mpPlanetTarget->IsDestroyed())
            mpPlanetTarget = 0;
        else if (GetUFO()->IsOwner(mpPlanetTarget->mOwnerID) && mpPlanetTarget->mConquest >= 100.0f)
            FUN_00ffc330();
    }

    if (mpWeaponTarget && !FUN_0102af80(tool, target->GetCombatant()))
        mpWeaponTarget = 0;

    mTimeSinceRecharge += (uint32_t)deltaTime;
    if (mTimeSinceRecharge > ((cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetEnergyRechargeDelayMS()) {
        float recharge = ((cSPSpaceEconomyTuning*)SP::GetSpaceEconomyTuning())->GetEnergyRechargePerMS() * (float)deltaTime;
        ((SP::cSpaceshipUFO*)mpUFO)->IncrementEnergy(recharge * (mpUFO->mMaxEnergy * 0.01f));
    }

    if (context == 0) {
        cTickCastable* mode = ((cTickApp*)SP::App())->GetViews()->GetCurrentMode();
        void* spaceMode = mode ? mode->Cast(0x303154cd) : 0;
        if (!spaceMode)
            return;
        SP::GameTimeManager();
    }
    if (context == 0 || context == 1) {
        if (mpUFO->mbIsOnPlanet)
            SP::GetActivePlanet();
    }

    if (mpHoverTarget && IsUnavailable(mpHoverTarget))
        mpHoverTarget = 0;

    ((cSPSimulatorPlayerUFO_s01000eb0*)this)->UpdateUFO();
    ((void (__thiscall*)(void*))FUN_01000dc0)(this);
}
#pragma warning(pop)

__forceinline void Cls::FUN_01001360(cSPVector3* p) { ((void(__thiscall*)(void*, void*))FUN_01001360_s01001360)(this, p); }

// @ 0x010021a0
void Cls::Run(Civ* target)
{
    if (!target)
        return;
    if (((GameTime*)SP::GameTimeManager())->pauseBits & 1)
        return;
    Civ* cur = (Civ*)FUN_01021240();
    if (cur == target)
        return;
    bool flag = (owner->b74c == 0);
    int cost = FUN_00ffc4e0(cur, target);
    Empire* emp = (Empire*)SP::GetPlayerEmpire();
    if (!emp)
        return;
    if (!g_15fd928 || ((TestSys*)g_15fd928)->listNext == &((TestSys*)g_15fd928)->listNext) {
        if (cost > ((cEmpire_s00c3_0cb0*)emp)->FUN_00c30cb0()) {
            FUN_01043500(0x3e7e341, 0);
            return;
        }
    }
    FUN_01043500(0x3e7e349, 0);
    emp->FUN_00c31a00(-cost);
    TerrainSphere* sphere = (TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (((cHashTableD*)sphere)->Contains(0x5f1f0bc))
        ((SP::cPlayer_s00c7_7380*)sphere)->HasFlagOrInsert(0x5f1f0ca);
    int playerId = SP::GetPlayerEmpireID();
    if ((int)((SP::cSPEditorVerbIcon*)cur)->GetState() == 5 && (int)((SP::cGameNounManager*)cur)->GetAvatar() != playerId) {
        StarEmpire* se = (StarEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((int)((SP::cGameNounManager*)cur)->GetAvatar());
        if (se && !se->FUN_00c30910() && gSimUniverse->FUN_010107b0(se->f84) == 3)
            SP::RelationshipManager()->RecordEvent(((int)((SP::cGameNounManager*)cur)->GetAvatar()), playerId, (SP::eRelationshipEvents)0x5b942d0, 1.0f);
    }
    sphere = (TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (FUN_00c8bb00((cSim*)cur))
        sphere->FUN_00c7ba90(cur);
    ((Rec1021230*)SP::GetActiveStarID())->f44 = 1;
    IObj3** pf34 = &((B3d470*)SP::SpaceGfx())->f34;
    (*pf34)->Do(0);
    FUN_010219b0((int)target, 0);
    IVisualEffect* e0 = eff.p;
    if (e0)
        e0->v3(1);
    uint32_t hash = EA::Hash::FNV1_String8("UI_common_reticle_goto_screen", 0x811c9dc5, 1);
    EffectsManagerT* em = (EffectsManagerT*)SP::EffectsManager();
    if (em->GetEffect(hash, 0, eff.AsPPTypeParam())) {
        XformMsg msg;
        msg.SetPos(target->GetPos());
        eff.p->v6(&msg);
        eff.p->v2(0);
    }
    cSPVector3 pos(*target->GetPos());
    ((B3d470*)SP::SpaceGfx())->FUN_01036940(pos);
    if (flag && ((cSPSimulatorPlayerUFO_s00ff_d220*)this)->FUN_00ffdbb0())
        FUN_01041c50((int)"SPG_TravelNearCore", (void*)0x5f776d6, 0);
    FUN_01001360(target->GetPos());
    ((SP::cStarMap_s0104_88e0*)FUN_01046fc0())->FilterHelperRebuildAll();
    Owner* o = owner;
    if (o->f7f4 > 0.0f) {
        ((SP::cSpaceshipUFO*)o)->IncrementEnergy(-((Tuning*)SP::GetSpaceEconomyTuning())->GetTravelFuelCost());
    } else {
        o->sub508.Apply(((Tuning*)SP::GetSpaceEconomyTuning())->FUN_0102fe60(), -1, 5, g_vecA, 0);
    }
    ((::cSPGameDataUFO*)owner)->SetDestinationFromCities((int)(target));
    ((StarMgr*)SP::StarManager())->FUN_00bb57b0(target, 0);
    ((Gm_s00b7daf0*)SP::PlanetImpostorManager())->FUN_00b7dec0();
    StarVec* stars = target->FUN_00bba790();
    for (int i = 0; i < stars->size(); i++) {
        Star* s = stars->begin[i];
        if (s->kind != 0 && s->kind != 1 && !s->FUN_00b8d970()) {
            PlanetRef ref;
            ref.p = 0;
            ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)s, (n00bb59b0::cPlanet**)ref.AsPPTypeParam());
            ((cPlanetRegistry_s00b7daf0*)SP::PlanetImpostorManager())->FUN_00b7daf0((IPlanet_s00b7daf0*)ref.p);
            if (ref.p)
                ref.p->Free();
        }
    }
    int myAvatar = target->GetAvatar();
    int pid = SP::GetPlayerEmpireID();
    int stmp = ((Obj_s0088_5c90*)SP::StarManager())->m_885c90();
    SimUniverse* univ = gSimUniverse;
    float grobCap = univ->grobCap;
    float empireCap = univ->empireCap;
    UIntSet set;
    {
        Holder* h = ((SpaceGame_s0100_21a0*)SpaceGameGet())->f30;
        CivVec& v = h->civs;
        for (Civ** it = v.Begin(); it != v.End(); ++it) {
            Civ* c = *it;
            int av = c->GetAvatar();
            uint32_t key = av;
            if (av != myAvatar && av != pid) {
                if (set.find(key).node == set.end()) {
                    float d = FUN_010434e0(c->GetPos(), target->GetPos());
                    float cap = (av == stmp) ? grobCap : empireCap;
                    if (cap >= d)
                        set.DoInsertValue(key, Tag());
                }
            }
        }
    }
    for (SetNode* n = set.begin(); n != set.end(); n = (SetNode*)RBTreeIncrement((RBNode*)n))
        univ->AdjustAwareness(n->value, kVisitedStarNearEmpire);
    if (myAvatar != -1 && myAvatar != pid)
        univ->AdjustAwareness(myAvatar, kVisitedEmpireStar);
    ((MsgServer*)SP::MessageServer())->Post(0x55bd8f7, 0, 0, 0);
    ((MsgServer*)SP::MessageServer())->Post(0x6174b67, 0, 0, 0);
    if (((SpaceGame_s0100_21a0*)SpaceGameGet())) {
        if (((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())
            ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x16, 1);
    }
    IQ* q = ((AppObj*)SP::App())->GetL2()->GetNode(0x1103192);
    if (q) {
        void* r = q->Query(0x303154cc);
        if (r)
            ((tHost*)r)->FUN_01017000();
    }
}

namespace SP { extern "C" cPollinator* Pollinator_0067cb30() throw(...); }                     // SPEngine/SPAccessor.cpp

// @ 0x010027b0
void* PlayerUFO::AddPosseMember(int param_2, char param_3)
{
    TerrainSphereFull* ts = (TerrainSphereFull*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    int maxMembers = ts->mMaxMembers;
    if (maxMembers == 0)
        return 0;

    int playerEmpireId = SP::GetPlayerEmpireID();
    int count = (int)mPosse.size();

    bool doAdd = true;
    if (count > 0 && count >= maxMembers) {
        doAdd = false;
        EmpireView* chosen = 0;
        for (PosseIterator_s010027b0 it = mPosse.begin(); it != mPosse.end(); ++it) {
            EmpireView* emp = (EmpireView*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(*it);
            if (emp != 0 && emp->mId != playerEmpireId) {
                if (chosen == 0 || cEmpireGetWeaponryLevel((cEmpire*)chosen) > cEmpireGetWeaponryLevel((cEmpire*)emp))
                    chosen = emp;
            }
        }
        if (chosen != 0) {
            doAdd = true;
            ((CReg_s01001700*)this)->FUN_01001700(chosen->mId, 0);
            if (param_3 != 0)
                SP::EventLog()->PostFeedbackEvent(0x36d582f0, 0x131a9f54, 0, false, 1, 0);
        }
    }

    GameDataUFO* ufo = 0;
    if (doAdd) {
        mPosse.push_back(param_2);
        EmpireView* emp2 = (EmpireView*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(param_2);
        ufo = (GameDataUFO*)FUN_0102b1d0(emp2, 0, (int)mPosse.size());
        PositionPosseMembers();
        if (param_3 != 0 && param_2 != playerEmpireId)
            SP::EventLog()->PostFeedbackEvent(0xa0c7000a, 0x131a9f54, 0, false, 1, 0);

        if (SP::GetPlayerEmpireID() != ufo->GetEmpireId())
            ((SP::cPollinator*)SP::Pollinator_0067cb30())->UpdateProperty(0x27ef0ff0, *(const EA::ResourceMan::Key*)emp2->GetUFOKey());

        cSPVector3 cameraPosition;
        cSPVector3 destination;
        cSPVector3 surfacePosition;
        Quaternion orientation;
        switch (GetUniverseContext()) {
        case 2:
            ((::cSPGameDataUFO*)ufo)->SetDestination(((Rec1021230*)SP::GetActiveStarID())->FUN_00c8b360());
            ((::cSPGameDataUFO*)ufo)->PopToDestination();
            break;
        case 1: {
            SP::cViewer* viewer = (SP::cViewer*)((AppObj*)SP::App())->GetL2()->GetViewer();
            viewer->GetCameraLocationInfo(0, &cameraPosition, 0, 0);
            PlanetObj* planet = (PlanetObj*)SP::GetActivePlanet();
            cSPVector3 offset(cameraPosition);
            offset.x *= gCameraDistanceScale;
            offset.y *= gCameraDistanceScale;
            offset.z *= gCameraDistanceScale;
            const cSPVector3* base = planet->GetPos();
            cSPVector3 sum(*base);
            sum.x += offset.x;
            sum.y += offset.y;
            sum.z += offset.z;
            destination.x = sum.x;
            destination.y = sum.y;
            destination.z = sum.z;
            ((::cSPGameDataUFO*)ufo)->SetDestination(&destination);
            ((::cSPGameDataUFO*)ufo)->PopToDestination();
            break;
        }
        case 0: {
            PlanetModelT* model = (PlanetModelT*)SP::PlanetModel();
            cSPVector3 position;
            model->MakeRandomWorldPosition(&position, ufo->inner34.Slot2c(), DAT_01477fc0, DAT_013fec70);
            cSPVector3 scaled(position);
            scaled.x *= DAT_013ef54c;
            scaled.y *= DAT_013ef54c;
            scaled.z *= DAT_013ef54c;
            surfacePosition.x = scaled.x;
            surfacePosition.y = scaled.y;
            surfacePosition.z = scaled.z;
            ufo->FUN_00c3aa40(&surfacePosition, model->BuildSurfaceOrientation(&orientation, &position));
            break;
        }
        }

        if (emp2 != 0) {
            uint32_t sound = 0;
            switch (emp2->mArchetype) {
            case 0: sound = 0x99422df0; break;
            case 1: sound = 0xd3feb879; break;
            case 2: sound = 0x350cfd88; break;
            case 3: sound = 0x51d62aab; break;
            case 4: sound = 0xf628f0e1; break;
            case 5: sound = 0x8b050578; break;
            case 6: sound = 0xdb4ad9f1; break;
            case 7: sound = 0xb07352e1; break;
            case 8: sound = 0x2b67bd78; break;
            default:
                if ((void*)emp2 == (void*)SP::GetPlayerEmpire())
                    sound = 0xb261f252;
                break;
            }
            AT* at = GetSystemAT();
            RecordEvent2(sound, (unsigned int)(at != 0 ? at->Slot20() : 0));
        }
        ((cSPUISpace_s0106_ada0*)FUN_010666a0())->FUN_0106b500(ufo);
    }
    return ufo;
}

// Retail initial values (0x015b6220, 0x015b6254, 0x015b7434, 0x015b6248, 0x016dc018, 0x016dc0f8).
UFOTuning gUFOTuning = { 3.0f, 0.01f, 3.0f, { 0.03f, 0.015f, 0.1f }, { 0.3f, 0.02f, 0.3f } };
float gCameraDistanceScale = 5.0f;
unsigned char gForceStarUpdate = 0;
void* gStarRecordUnderMouse = 0;

UFOEffectTransform gUFOEffectTransform;

// globals this file uses, with the values the game starts with
float g_vecA[3];  // 0x016dba18
uint32_t kInterplanetaryDrive = 0;  // 0x016dba90
int g_id16dba9c = 0;  // 0x016dba9c
int g_id16dbaa8 = 0;  // 0x016dbaa8
int g_id16dbab4 = 0;  // 0x016dbab4
int g_id16dbac0 = 0;  // 0x016dbac0
int g_id16dbacc = 0;  // 0x016dbacc
int g_id16dbad8 = 0;  // 0x016dbad8
int g_id16dbae4 = 0;  // 0x016dbae4
int g_id16dbaf0 = 0;  // 0x016dbaf0
int g_id16dbafc = 0;  // 0x016dbafc
int g_id16dbb08 = 0;  // 0x016dbb08
uint32_t kEnergyUpgrade1 = 0;  // 0x016dbda8
uint32_t kEnergyUpgrade2 = 0;  // 0x016dbdb4
uint32_t kEnergyUpgrade3 = 0;  // 0x016dbdc0
uint32_t kEnergyUpgrade4 = 0;  // 0x016dbdcc
uint32_t kEnergyUpgrade5 = 0;  // 0x016dbdd8
uint32_t kEnergyUpgrade6 = 0;  // 0x016dbde4
uint32_t kEnergyUpgrade7 = 0;  // 0x016dbdf0
uint32_t kEnergyUpgrade8 = 0;  // 0x016dbdfc
uint32_t kEnergyUpgrade9 = 0;  // 0x016dbe08
uint32_t kHealthUpgrade1 = 0;  // 0x016dbe50
uint32_t kHealthUpgrade2 = 0;  // 0x016dbe5c
uint32_t kHealthUpgrade3 = 0;  // 0x016dbe68
uint32_t kHealthUpgrade4 = 0;  // 0x016dbe74
uint32_t kHealthUpgrade5 = 0;  // 0x016dbe80
uint32_t kHealthUpgrade6 = 0;  // 0x016dbe8c
uint32_t kHealthUpgrade7 = 0;  // 0x016dbe98
uint32_t kHealthUpgrade8 = 0;  // 0x016dbea4
uint32_t kHealthUpgrade9 = 0;  // 0x016dbeb0
SimUniverse* gSimUniverse = 0;  // 0x016dc798
extern "C" uint32_t kHealthUpgrade10 = 0;  // 0x016dbebc
extern "C" uint32_t kEnergyUpgrade10 = 0;  // 0x016dbe14
extern "C" int g_id16dbb14 = 0;  // 0x016dbb14
