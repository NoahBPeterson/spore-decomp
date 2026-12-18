// src/game/SPGonzago/SPCityModeStrategy.cpp -- migrated from slice(s) s00cf7dc0, s00cfe160, s00cfd3a0, s00cfab90, s00cf9ba0, s00cf8d70, s00cf6df0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void CreateGameDataVector() throw(...);
extern "C" void Fn_00d3d420() throw(...);

#include "game/types.h"
#include <string.h>
#include "SP/cCity.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocalInputState.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cCameraManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/cTerrainEditor.h"
#include "SP/cTelemetryItem.h"
#include "SP/cPollinator.h"
#include "SP/cCivilization.h"
#include "SP/cConfigManager.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cRelationshipManager.h"
#include "SP/cPlanetModel.h"
#include "EA/Random/RandomLinearCongruential.h"
#include <math.h>
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "Spui/cUIHints.h"
#include "SP/MissionMgr.h"
#include "SP/SlotMessage.h"
struct V3_;
namespace EA { namespace ResourceMan { class Key; } }
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    void FUN_00c71560(unsigned int);  // 0x00c71560
};
struct cTerrainSphereHelper_s00cf_6dc0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetSpecies(V3_ const&);  // 0x00cf6dc0
};
unsigned int FUN_00d004b0();  // 0x00d004b0
struct VObj;
void* FUN_00b18e00(VObj*);  // 0x00b18e00
class cGameData_s00b2_5c30;
struct cCityHall;
struct cTribeList;
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    void* getPtr();  // 0x00ad7b70
};
struct SimSingleton {  // defined in SPGonzago/_at_00ae4fd0.cpp
    void ShutdownEntries();  // 0x00ae5930
    void RemoveEnabledEntries();  // 0x00ae59a0
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct cCivilization_s00be_f6c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cTribeList* GetTribes();  // 0x00bef6c0
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server* GetServer(); } }  // 0x00883860
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
namespace SP { class cTerrainSphere; }
struct CE_s00d0_fcc0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void Deactivate(int, bool);  // 0x00d100b0
};
struct cBigEditorObject_s00e3_dca0 {  // defined in SPGonzago/SPUITimeline.cpp
    void Activate(char, void const*, char);  // 0x00e3e350
};
void operator delete[](void*);  // 0x00f47380
struct IRefLite;
struct cNoun;
struct wstr;
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    int CountFlags();  // 0x00befab0
    void* GetSpeciesProfile();  // 0x00bef950
    unsigned char GetFlag484(int);  // 0x00bef970
}; }
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    void FUN_00c73310();  // 0x00c73310
    void FUN_00c73330();  // 0x00c73330
};
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    void FUN_00b10540(float, float, float);  // 0x00b10540
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b25ee0();  // 0x00b25ee0
    void FUN_00b25fe0();  // 0x00b25fe0
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    void LoadNames(wstr*);  // 0x00b6f380
};
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void ShowTransitionWarning();  // 0x00bd91e0
};
struct cSimObject {  // defined in SPGonzago/SPCity.cpp
    void EmitCulturalEffect();  // 0x00bdb0b0
};
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    void RemoveAgentAndFlag(cNoun*);  // 0x00be34e0
};
struct S {  // defined in SPGonzago/SPCity.cpp
    void FUN_00be4b30(void*);  // 0x00be4b30
};
struct CStub {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf0260(int);  // 0x00bf0260
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0f40();  // 0x00bf0f40
};
struct CityThing {  // defined in SPGonzago/_at_00bf0000.cpp
    void UpdateDistances();  // 0x00bf59d0
};
struct CityInputStrategy {  // defined in SPGonzago/SPCityInputStrategy.cpp
    void Reset(unsigned int);  // 0x00cf4c00
};
struct cCommunityEditor_s00d0_91c0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    int FUN_00d09670();  // 0x00d09670
};
struct BehaviorObj {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void RemoveNouns();  // 0x00dcc2c0
};
struct TObj {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void FUN_00dced90();  // 0x00dced90
};
struct cSPUIEventLog_s00dd_6a70 {  // defined in SPGonzago/SPUIEventLog.cpp
    void clear_events();  // 0x00dd6d70
};
struct cRelationsStrip {  // defined in SPGonzago/SPUIShared.cpp
    void FUN_00e2f270(bool);  // 0x00e2f270
};
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SPUIHelpers { float GetElapsedSeconds(); }  // 0x00805080
void* FUN_00befc00(void*, void*);  // 0x00befc00
void* FUN_00befbc0(void*, void*);  // 0x00befbc0
void FUN_01002ee0();  // 0x01002ee0
void FUN_00cfeac0();  // 0x00cfeac0
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// unnamed retail callees and globals (address in the comment)
extern "C" void  *CheatManager();                           // 0x0067de20
void * __fastcall SP_GetTerrainSphere(void *self, void *edx);   // 0x00f67d90 cTerrainEditor::GetCurrentTerrainSphere
extern "C" void  *GetPlayerCivilization(void *mgr);         // 0x00b25fb0
extern "C" bool   FUN_007cd9c0(void *o);                    // 0x007cd9c0
extern "C" bool   FUN_007cfac0(void *o);                    // 0x007cfac0
extern const float kDefaultTerrainA;   // 0x169ca8c
extern const float kDefaultTerrainB;   // 0x169ca88
extern const float kDefaultTerrainC;   // 0x169ca84
extern "C" void FUN_00bd91e0(void *city);      // 0x00bd91e0
void __fastcall FUN_00c78420(void *self, void *edx, const void *req);   // 0x00c78420 AddToSet
extern "C" bool FUN_00c77c50();                                 // 0x00c77c50 (thiscall)
extern "C" void  *GameTimeManager();                            // 0x00b3d380
int __fastcall FUN_00b32250(void *self, void *edx, unsigned id);   // 0x00b32250 DecPauseGate
void __fastcall FUN_00e2f270(void *self, void *edx, int v);       // 0x00e2f270
extern "C" void *GameInputManager();    // 0x00b3d250
extern "C" void  FUN_00697b20();        // 0x00697b20 cLocalInputState::OnMouseWheel (thiscall)
extern "C" bool WriteUint32();          // 0x0093aa70 EA::IO::WriteUint32 (cdecl)
extern "C" bool ReadInt32();            // 0x0093a780 EA::IO::ReadInt32 (cdecl)
extern "C" void *AchievementsController();      // 0x00675250
extern "C" void  FUN_00676e90();                // 0x00676e90 Achievements::Controller::AutoTest (thiscall)
extern "C" void  FUN_00676710();                // 0x00676710 Achievements::Controller::AwardAchievement (thiscall)
extern "C" bool  FUN_00c772c0();                // 0x00c772c0 (thiscall)
extern "C" void  FUN_0067caf0();            // 0x0067caf0 (cdecl)
extern "C" void  FUN_0067aaf0();            // 0x0067aaf0 (thiscall)
int __fastcall FUN_00b32220(void *self, void *edx, unsigned id);   // 0x00b32220 IncPauseGate
extern "C" void *SP_ConfigManager();        // 0x0067dd30
extern "C" void *FUN_0067cac0();         // 0x0067cac0

// ---- items of slice s00cf6df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  *FUN_00b25c30();                               // 0x00b25c30
extern "C" void   FUN_00bddda0();                               // 0x00bddda0 cCity method (thiscall)
extern "C" float  FUN_00bf2170();                               // 0x00bf2170 cCivilization method (thiscall)
extern "C" void   FUN_00bef710();                               // 0x00bef710 cCivilization::SpendMoney (thiscall)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef int            i32;
extern "C" i32    FUN_00c75420(void *o);                    // 0x00c75420
struct cCivModeStrategy {
    void **m_vtbl;              // +0x00
    u8     m_pad04[0x64];
    SP::cLocalInputState mLocalInputState;  // +0x68
    u8     m_padB0[0x4];
    u32    m_fieldB4;           // +0xb4
    u8     m_padB8[0x58];
    void  *m_dialogue110;       // +0x110
    void  *m_dialogue114;       // +0x114
    u32    m_dialogue118;       // +0x118
    u32    m_dialogue11c;       // +0x11c

    void  ClearDialogue();      // 0x00cf7a30
    bool  IsNotCivEventA();     // 0x00cf7a40
    void  SetDialogueTimed(u32); // 0x00cf7a10
    bool  CanBuildSeaVehicles(); // 0x00cf75d0
    bool  CanBuildAirVehicles(); // 0x00cf7600
    void *AsInterface(u32 iid);  // 0x00cf7490
    bool  IsEitherDialogueIdle(); // 0x00cf7880
    void *FindBuildableVehicle(u32 arg); // 0x00cf7d40
    int   HasCivTutorialOccurred(u32 id); // 0x00cf7830
    void  OnMouseDown(u32 a, float x, float y, u32 b); // 0x00cf7380
    void  OnMouseMove(float x, float y, u32 a);        // 0x00cf73d0
    void  OnMouseUp(u32 a, float x, float y, u32 b);   // 0x00cf7420
    void  DoCVGCompletionAchievements();               // 0x00cf7630
};
extern "C" i32 FUN_00bd81d0(void *city);      // 0x00bd81d0 cCity::GetVehicleSpecialty
struct Vec4Arr {
    void **m_begin;     // +0x00
    void **m_end;       // +0x04
};
struct SubObj {
    void **m_vtbl;      // +0x00
};
struct CivEventReq {
    u32 m_id;       // +0x00
    u32 m_pad04;    // +0x04
    u32 m_hash;     // +0x08 (0xaa9a8ed7)
};
namespace SP { extern cDirectPropertyList* sAppProperties; }     // 0x015fd918
struct Vec3f { u32 x, y, z; };
extern u8   g_serTable[];               // 0x168caf0 .. 0x168cb44 (stride 0x1c)
u32 g_serVersion = 0x250003;               // 0x145f8dc
extern "C" i32   FUN_00bf01f0();                // 0x00bf01f0 count_specialty_cities (thiscall)
struct V3 { float x, y, z; };
extern u32 g_1581b48, g_1581b4c, g_1581b50;
extern u8  g_1581bd0;
extern u32 g_1581bb4, g_1581bb8, g_1581bbc;
extern u32 g_1581bc0, g_1581bc4, g_1581bc8;
extern u8  g_1581bcc;
struct U3 { u32 x, y, z; };
int __fastcall FUN_00b320d0(void *self, void *edx, u32 id);   // 0x00b320d0 GetPauseGateCount
static void MarkCivEventId(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (sphere != 0) {
        ((void (__thiscall *)(void *, CivEventReq *))FUN_00c78420)(sphere, &req);
    }
}
// ---- items of slice s00cf6df0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00cf8d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPUIGlobalUI {
    void ShowOptionWindows(char show);                       // 0x00e042d0
};
}
namespace SP {
struct cCivUIRoot {
    uint32_t        mPad00[0x64 / 4];                        // +0x00 .. +0x63
    cSPUIGlobalUI*  mpGlobalUI;                              // +0x64
};
}
namespace SP {
struct cCivTrackRoot {
    uint32_t mPad00[0x80 / 4];                               // +0x00 .. +0x7f
    void*    mpTracked;                                      // +0x80
};
}
namespace SP {
struct cCivModeStrategy_s00cf_8d70 {
    uint32_t       mPad00[0xe8 / 4];                         // +0x00 .. +0xe7
    cCivTrackRoot* mpTrackRoot;                              // +0xe8
    cCivUIRoot*    mpUIRoot;                                 // +0xec

    void ShowOptionWindows();
    int HasActiveTrack();
};
}
namespace SP {
class __multiple_inheritance cCivNode;
struct cRangeOut {
    void (cCivNode::*mpMethod)();
    cRangeOut(const cRangeOut& other) : mpMethod(other.mpMethod) {}
    void operator()(cCivNode* node) const { (node->*mpMethod)(); }
};
}
namespace SP {
bool __fastcall FUN_00d09660(void* track);                    // 0x00d09660
}
namespace SP {
cRangeOut __cdecl ForEachNode(cCivNode** first, cCivNode** last, cRangeOut action);
}
// ---- items of slice s00cf8d70 end

// ---- items of slice s00cf9ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" SP::cGameTimeManager* __cdecl SP_GameTimeManager();             // 0x00b3d380
extern "C" void* __cdecl SP_EffectsManager();              // 0x0067ddd0
extern "C" void* __cdecl SP_PropertyManager();             // 0x0067de30
extern "C" void* __cdecl SP_TerraformingManager();         // 0x00b3d430
extern "C" void* __cdecl SP_GetCameraCtl();                // 0x00b3d280
extern "C" void* __cdecl SP_GameInputManager();            // 0x00b3d250
extern "C" void* __cdecl SP_00b3d3b0();                    // 0x00b3d3b0
extern "C" void* __cdecl FUN_00b3d2b0();                    // 0x00b3d2b0
extern "C" void* __cdecl TextureManager_0067ddc0() throw(...);                    // 0x0067ddc0
extern "C" void* __cdecl FUN_00c9efc0();                    // 0x00c9efc0
extern "C" void* __cdecl SP_01021260();                    // 0x01021260
extern "C" void* __cdecl SP_01021300();                    // 0x01021300
extern "C" void* __cdecl SP_0067cac0();                    // 0x0067cac0 (0 args)
extern "C" int   __cdecl FUN_00cf6e30();                   // 0x00cf6e30 (no arg)
extern "C" void* __cdecl FUN_00b18e00(void*);              // 0x00b18e00
extern "C" int   __cdecl SP_01021230();                    // 0x01021230
extern "C" void  __cdecl FUN_00ba1c60(void*);              // 0x00ba1c60
void RefreshUITooltips();                                  // 0x00b6c280
extern "C" void* __fastcall cEmpireFUN_00c30c80(void* empire, void* edx) throw(...);       // 0x00c30c80
extern "C" int   __cdecl SP_GetPropertyAsUint32(void*, unsigned, void**); // 0x004af210
extern "C" void  __cdecl FUN_00d1c610(int, int);           // 0x00d1c610 (obj, int)
void HotSpotsShutdown();                                   // 0x00c9a080
extern "C" void* __cdecl CursorManager_0067caf0(float,float,float,void*,int,float,float,float,int,int) throw(...); // 0x0067caf0
extern "C" unsigned char DAT_0169d2bc = 0;                       // 0x0169d2bc
extern "C" unsigned char DAT_0169d2cc;                       // 0x0169d2cc
extern "C" unsigned char DAT_015819b4;                       // 0x015819b4
extern "C" unsigned char DAT_01654c04;                       // 0x01654c04 game-mode tag
extern "C" unsigned char DAT_01667bac;                       // 0x01667bac
extern "C" unsigned char DAT_01667bae;                       // 0x01667bae
extern "C" unsigned char DAT_018c6de8;                       // 0x018c6de8
extern "C" unsigned char DAT_018c6d19;                       // 0x018c6d19
extern "C" unsigned char DAT_018c43e8;                       // 0x018c43e8
extern "C" unsigned char DAT_01581b54;                       // 0x01581b54
extern "C" unsigned char DAT_01581b58;                       // 0x01581b58
extern "C" unsigned char DAT_01581b5c;                       // 0x01581b5c
extern "C" unsigned char DAT_01581b78;                       // 0x01581b78
extern "C" unsigned char DAT_01581b7c;                       // 0x01581b7c
extern "C" unsigned char DAT_01581b80;                       // 0x01581b80
extern "C" unsigned char PTR_01581bd0;                       // 0x01581bd0
extern "C" unsigned char PTR_01581bd4;                       // 0x01581bd4
extern "C" void  __cdecl FUN_00401090();                      // 0x00401090
#define VTFN(p, slot)  ((*(void***)(p))[slot])
typedef void  (__thiscall* TFnV)(void*);
typedef void  (__thiscall* TFnVI)(void*, int);
typedef void  (__thiscall* TFnVII)(void*, int, int);
typedef void  (__thiscall* TFnPIV)(void*, int, void*);
typedef void* (__thiscall* TFnPUP)(void*, unsigned, int, void*);
typedef void* (__thiscall* TFnPU)(void*);
struct Civ;
struct Strat {
    char  __thiscall HasCivTutorialOccurred(int id);   // 0x00cf7830
    void  __thiscall MarkCivEventAsOccurred(int id);   // 0x00cf77f0
    int   __thiscall HasOccurred();                    // 0x00cf94b0
    void  __thiscall StartTechHint();                  // 0x00cf93b0
    int   __thiscall UpdateHintFlags();                // 0x00cfa120
    void  __thiscall CheckEvents();                    // 0x00cf9ba0
    void  __thiscall DoNext(int id, char rerun);       // 0x00cfa990
    void  __thiscall SignalCivEvent(int, float, float, int); // 0x00cfaab0 (ret 0x14)
    void  __thiscall PreGameModeTransition(int oldMode, int newMode); // 0x00cfa610 (ret 8)

    // Retail object layout (the dev PDB's cCivModeStrategy is the smaller
    // single-player variant, so names are by role).
    char  pad0[0x68];
    int   mCityInput;                                  // +0x68
    char  pad1[0x74];                                  // +0x6c
    int   miState_0xe0;                                // +0xe0
    void* mpEditor_0xe4;                               // +0xe4
    void* mpHintTarget_0xe8;                           // +0xe8
    void* mpSomething_0xec;                            // +0xec
    int   mPad_0xf0;                                   // +0xf0
    void* mpMode_0xf4;                                 // +0xf4 (result slot)
    char  pad2[0x0c];                                  // +0xf8
    void* mpUndo_0x104;                                // +0x104
    void* mpEditable_0x108;                            // +0x108
    void* mpPreloadA_0x10c;                            // +0x10c
    void* mpPreloadB_0x110;                            // +0x110
    char  pad3[0x0e];                                  // +0x114
    char  mbHintC_0x122;                               // +0x122
    char  mbHintB_0x123;                               // +0x123
    char  mbHintA_0x124;                               // +0x124
    char  mbHint0_0x125;                               // +0x125
    char  pad4[0x22];                                  // +0x126
    char  mbFirstCivEvent_0x148;                       // +0x148
};
struct Civ {
    void* __thiscall KeyLookup(int);            // 0x00bef980
    bool  __thiscall DoThing(char flag);        // 0x00bdc4a0

    char  padC[0x40];                           // +0x00
    int   miField_0x40;                         // +0x40 (id copied to empire)
    char  pad0[0x298 - 0x44];
    int   miNumCityLevels_0x298;                // +0x298 (tech-level gate)
    int   mPad_0x29c_cityLevel;                 // +0x29c (copied from city)
    char  pad1[0x1ac];                          // +0x2a0
    void* mpCity_0x44c;                         // +0x44c
    char  pad2[0x6c];                           // +0x450
    int   miHintThreshold_0x4bc;                // +0x4bc
};
struct City {
    char  pad0[0x29c];
    int   miState_0x29c;                        // +0x29c
};
struct Noun {
    Civ*  __thiscall GetPlayerCivilization();        // 0x00b25fb0
    void* __thiscall GetCurrentTerrainSphere();      // 0x00f67d90
};
struct Cfg {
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
    virtual int  GetFlag(unsigned int);          // slot 0x30
};
struct HintObj {
};
struct Sphere {
    char  __thiscall Query(int);                     // 0x00c772c0
};
struct TriggerMgr {
    int  __thiscall PostAction(int id, void* target, int a);           // 0x00ae09b0
    void __thiscall PostTrigger(const char* name, int a, int b,
                                int c, int d, int e);                  // 0x00ae0930
};
struct ActionTarget {
    ActionTarget(void*);                       // 0x00ad7a30
    ~ActionTarget();                           // 0x00ad7ad0
    int pad0;
    int pad1;
};
struct DayStats {
    char pad0[0xac];
    int  miCountAC;                            // +0xac
    int  miCountB0;                            // +0xb0
    void __thiscall SysGui();                  // 0x00c2e4e0
};
struct Msg5 {
    void*   mpVtbl;                            // +0x00
    int     miRef;                             // +0x04
    int     mPad[10];                          // +0x08
    unsigned int mData2;                       // +0x30
    int     mPad2;
    unsigned int mData3;                       // +0x38
};
struct MsgServer {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
    virtual void v04();
    virtual void Post(unsigned, void*, int);
};
struct CamCtl {
    void __thiscall LookAt(void* a, void* b, int c);   // 0x00b12dd0
    void __thiscall F1(float, float, float);           // 0x00b10340
};
struct SecBase {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
    virtual void SetKey(int, void*);                   // slot 0x18
};
struct Universe {
    void* __thiscall GetPlanet();                      // 0x00c713e0
};
struct PropMgr {
virtual void p00();
virtual void p01();
virtual void p02();
virtual void p03();
virtual void p04();
virtual void p05();
virtual void p06();
virtual void p07();
virtual void p08();
virtual void p09();
virtual void p10();
    virtual char Test(void* key, unsigned id, void** out);   // slot 0x2c
};
struct StarMgr {
    void* __thiscall Find(void* planet, int zero);      // 0x00bb5990
};
struct BehaviorMgr {
virtual void b00();
virtual void b01();
virtual void b02();
virtual void b03();
virtual void b04();
virtual void b05();
virtual void b06();
virtual void b07();
virtual void b08();
virtual void b09();
virtual void b10();
virtual void b11();
    virtual void Clear();                              // slot 0x30
};
struct CommunityEditor {
    char __thiscall IsActive();                        // 0x00d09660
};
struct C20 {
    void __thiscall Clear();                           // 0x007b1950
};
struct EditObj {
    void* __thiscall Active();                         // 0x00c8b370 (0 args; the editor-object key)
};
struct PM {
    void __thiscall SetPlanet(void*, int, int);        // 0x00b8d8a0
};
struct Preload {
    void __thiscall Free();                            // 0x007cfc60
};
struct RTree {
    void* __thiscall Find(unsigned int* key, void** out); // 0x00e5c780
};
struct VehicleTree {
    void __thiscall Fn7540();                          // 0x00dc7540
};
struct InputState {
    void __thiscall OnMouseWheel(int, float, float, int); // 0x00697b40
};
struct WStr {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    void __thiscall Append(const unsigned short*);     // 0x005c3d90
};
struct UIHints {
    void __thiscall Apply();                      // 0x0067aaf0
};
struct SubObj_s00cf_9ba0 {
    int  __thiscall Rel(int);                     // 0x00e2f270
};
struct GameInput {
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
    virtual void Signal(int, float, float, int);  // slot 0x60
};
static int CivFlag(void* civ, int key) {
    Civ* c = (Civ*)civ;
    return ((SP::cCivilization_s00be_eb70*)c)->GetFlag484((int)(c->KeyLookup(key)));
}
extern "C" TriggerMgr* __cdecl GetTriggerMgr_s00cf_9ba0();               // 0x00b3d4d0
extern "C" DayStats* __cdecl FUN_00b26930();                  // 0x00b26930
// ---- items of slice s00cf9ba0 end

// ---- items of slice s00cfab90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct tVecData {
    int     m00;         // +0x00
    void*   mItems[2];   // +0x04  begin, +0x08  end
};
struct cGameNounManager {
    tVecData* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
    void*     CreateNoun(void* id);                                            // 0x00b20c60
    void RemoveNounsOfType(int);  // 0x00b22650
};
struct cCivModeStrategy_s00cf_ab90 {
    void* GetNumberedCity(int index);    // 0x00cfb610
};
// ---- items of slice s00cfab90 end

// ---- items of slice s00cfd3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
enum {
    kGameCiv = 0x1654C04,
    kGameCivNoTutorial = 0x1654C05
};
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
struct ISpatialObject {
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
    virtual const Vector3& GetPosition();                       // +0x2c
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
    virtual void* GetModel();                                   // +0xac
};
struct cCityHall {
    uint32_t pad0[13];
    ISpatialObject mSpatial;               // +0x34
};
struct cCity_s00cf_d3a0 {
    void* vftable;
    uint32_t pad04[0x120 / 4 - 1];
    ISpatialObject mSpatial;               // +0x120
    void GetCameraSetup(Vector3& pos, float& distance);   // 0x00bd7f70
};
struct cSpeciesProfile_s00cf_d3a0 {
    uint32_t pad0[0x504 / 4];
    uint32_t mEffectAnchor;                // +0x504
};
struct cTribeList {
    int* mpBegin;
    int* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
};
struct cCivFlagsTarget {
    uint8_t pad0[0x2e0];
    bool mbFlag0;                          // +0x2e0
    bool mbFlag1;                          // +0x2e1
    bool mbFlag2;                          // +0x2e2
    bool mbFlag3;                          // +0x2e3
    bool mbFlag4;                          // +0x2e4
    bool mbFlag5;                          // +0x2e5
    bool mbFlag6;                          // +0x2e6
    void FUN_be88d0(void* civ, int a, int b);   // 0x00be88d0 ChangeCivilization
    void FUN_bd7e40();                     // 0x00bd7e40
    void FUN_bd9060(struct cCivilization_s00cf_d3a0* civ);   // 0x00bd9060
    void FUN_bd9140(struct cCivilization_s00cf_d3a0* civ);   // 0x00bd9140
    void FUN_bd7ea0();                     // 0x00bd7ea0
};
struct cCivilization_s00cf_d3a0 {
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
    virtual void* GetFocus();              // +0x4c
    uint32_t pad04[(0x44c - 4) / 4];
    cCivFlagsTarget* mpFlagsTarget;        // +0x44c
    int GetTool(uint32_t id);              // 0x00bef980
    bool HasTool(int tool);                // 0x00bef970
};
struct cGameNounManager_s00cf_d3a0 {
    cCity_s00cf_d3a0* GetPlayerCity();                // 0x00b25c30
};
struct cGonzagoModelWorld {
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
    virtual void SetModelVisible(void* model, int visible);     // +0xb4
    virtual void SetModelLOD(void* model, float distance);      // +0xb8
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void SetModelEffect(void* model, uint32_t id, float* value, int a, int b);   // +0xc8
};
struct cCameraManager_s00cf_d3a0 {
    uint8_t pad0[0x364];
    bool mbLocked;                         // +0x364
};
cCameraManager_s00cf_d3a0* CameraManager();           // 0x00b3d280
struct cGameInputManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void SetHandler(void* handler, int a, int b);       // +0x20
    uint8_t pad04[0x110 - 4];
    int mLockCount;                        // +0x110
};
cGameInputManager* GameInputManager_s00cf_d3a0();     // 0x00b3d250
SP::cGameTimeManager* GameTimeManager_s00cf_d3a0();   // 0x00b3d380
__forceinline void PauseForHint()
{
    SP::cGameTimeManager* timeManager = GameTimeManager_s00cf_d3a0();
    timeManager->IncPauseGate(0x4bf38a7);
}
struct cPreloadParams {
    uint32_t mTypeID;
    uint16_t mPriority;
    uint16_t mFlags;
};
struct cResourceManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual bool IsLoaded(const ResourceKey* key);               // +0x18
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
    virtual void Preload(const ResourceKey* key, const cPreloadParams* params);   // +0x4c
};
cResourceManager* ResourceManager();       // 0x00401010
struct cKeyVector {                        // eastl::vector<ResourceKey, sp_vector_allocator>
    ResourceKey* mpBegin;
    ResourceKey* mpEnd;
    ResourceKey* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cCameraMessage {
    uint32_t data[8];
    float mDistance;                       // +0x20
    uint32_t pad24[3];
    cCameraMessage(void* target);          // 0x00ad7a30
    cCameraMessage(const Vector3& pos, void* from);   // 0x00ad79d0
    ~cCameraMessage();                     // 0x00ad7ad0
};
void* FindNearestReachableCommodity(void* target, int a);   // 0x00dcd720
struct cMessageManager {
    void PostMessage(uint32_t id, void* msg, int a);     // 0x00ae09b0
    uint32_t GetTransitionID(const char* name);          // 0x00ad7db0
};
cMessageManager* MessageManager();         // 0x00b3d4d0
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void Post(uint32_t id, int a, int b);                 // +0x14
    virtual void PostDelayed(uint32_t id, void* msg, int a, int b);   // +0x18
};
IMessageServer* MessageServer();           // 0x0067dcc0
struct cConfigManager_s00cf_d3a0 {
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
    virtual uint32_t GetConfig(uint32_t id);                    // +0x30
};
cConfigManager_s00cf_d3a0* ConfigManager();           // 0x0067dd30
struct cMissionHooks { void FUN_b27170(); };   // 0x00b27170
cMissionHooks* MissionHooks();             // 0x00b3d340
struct cCivUIResult {
    uint32_t pad0[3];
    uint8_t* mpData;                       // +0x0c
};
struct cCivUI {
    cCivUIResult* ShowPanel(int id, Vector3 pos);   // 0x00ae37c0
    void FUN_ae3b30(int a, int b);         // 0x00ae3b30
    void UpdateMinimapCityIcon(uint32_t a);   // 0x00ae4ec0
};
cCivUI* CivUI();                           // 0x00b26930
struct cHintData;
struct cHintManager {
    void ShowHint(Vector3 pos, cHintData* data, int a, float ox, float oy, float oz, int b, int c);   // 0x0067aaf0
};
cHintManager* GetHintManager();            // 0x0067caf0
struct cHintsB { };   // 0x0060d860
extern "C" cHintsB* Pollinator_0067cb30() throw(...);                      // 0x0067cb30
struct cAchievementsController {
    void Trigger(uint32_t id, int a, int b);   // 0x00676ed0
};
extern "C" cAchievementsController* GetController_00675250() throw(...);   // 0x00675250
struct cSimulator {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void SetEnabled(int a, int b);                      // +0x10
};
cSimulator* FUN_00bd83e0();
struct cTerrainCursor {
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
    virtual void Refresh();                                     // +0x64
};
cTerrainCursor* GetGameTerrainCursor();    // 0x00b30d70
struct cHintGlobal { void FUN_cfa3b0(); }; // 0x00cfa3b0
extern Vector3 kHintPosSea;                // 0x01581b60
extern Vector3 kHintPosA;                  // 0x01581b18
extern Vector3 kHintPosB;                  // 0x01581b24
extern Vector3 kHintPosC;                  // 0x01581b30
extern cHintData kHintDataA;               // 0x01581bcc
extern cHintData kHintDataSea;             // 0x01581bd0
extern cHintData kHintDataC;               // 0x01581bd8
extern cHintGlobal kHintGlobal;            // 0x01581bdc
struct cEditorResult {
virtual void v00();
virtual void v04();
    virtual void Release();                // +0x08
    uint32_t pad04[2];                     // +0x04 (vptr at 0, mEditorID at 0x0c)
    uint32_t mEditorID;                    // +0x0c
    uint32_t pad10;
    uint32_t mExitReason;                  // +0x14
    ResourceKey mSpeciesKey;               // +0x18
    uint32_t pad24[8];
    bool mbCancelled;                      // +0x44
};
struct cEditorResultPtr {                  // AutoRefCount<cEditorResult>
    cEditorResult* mpObject;
    cEditorResultPtr& operator=(cEditorResult* p);   // 0x00572620
};
struct cMessage {
    void* vftable;
    uint32_t pad04;
    union { uint32_t mParam0; float mfParam0; cCity_s00cf_d3a0* mpCity; };   // +0x08
    uint32_t pad0c;
    void* mpParam1;                        // +0x10
    uint32_t pad14;
    float mfParam2;                        // +0x18
    uint32_t pad1c;
    float mfParam3;                        // +0x20
    uint32_t pad24;
    float mfParam4;                        // +0x28
};
struct cCityInputStrategy {
    uint32_t pad0;
    uint8_t mHandler[4];                   // +0x04 (input handler subobject)
    void FUN_00cf0ed0();  // 0x00cf0ed0
};
struct cCivModeStrategyRaw {
    uint8_t pad0[0xe8];
    struct { uint8_t pad[0x134]; bool mbFlag; }* mpInputStrategy;   // +0xe8
};
extern cCivModeStrategyRaw* gCivModeStrategy;   // 0x0169d2c8 singleton pointer: read by the hint and message code
namespace SP {
class cGonzagoSubsystem_s00cf_d3a0 { public:
    virtual void s00();
    uint32_t pad04[8];
};
}
namespace SP {
struct IMessageListener {
    virtual bool HandleMessage(uint32_t messageID, void* message);
};
}
namespace SP {
class cCivModeStrategy_s00cf_d3a0 : public cGonzagoSubsystem_s00cf_d3a0, public IMessageListener { public:
    bool mbReturningFromEditor;            // +0x28
    uint8_t pad29[3];
    uint32_t pad2c[10];
    cKeyVector mOptionalBakedItems;        // +0x54
    uint32_t pad68[32];
    cCityInputStrategy* mpInputStrategy;   // +0xe8
    Simulator::cCityDisplayStrategy* mpDisplayStrategy;  // +0xec
    uint32_t padf0[4];
    cEditorResultPtr mEditorResult;        // +0x100
    uint32_t pad104[7];
    bool mbTutorialPending;                // +0x120
    bool mbTutorialRequested;              // +0x121
    uint8_t pad122[0x148 - 0x122];
    bool mbIntroPending;                   // +0x148

    virtual bool HandleMessage(uint32_t messageID, void* message);  // 0x00cfd3a0 (SP::cCivModeStrategy::HandleMessage)

    void FUN_cfd220(void* p);              // 0x00cfd220
    void FinishMaxLoad();                  // 0x00cfb660
    bool StartTechLevelUpgradeHintIfAppropriate();   // 0x00cfa0c0
    bool FUN_cf78d0();                     // 0x00cf78d0
    void FUN_cf7520();                     // 0x00cf7520
    void FUN_cfa120();                     // 0x00cfa120
    void ShowIntro();                      // 0x00cf7ad0
    void* GetCameraTarget(int a);          // 0x00cf7d40
};
}
// ---- items of slice s00cfd3a0 end

// ---- items of slice s00cfe160 begin
#pragma warning(disable : 4100)
// ---- items of slice s00cfe160 end

// ---- items of slice s00cf7dc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4291)
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
struct MsgSub { uint32_t mPad[(0xe0 - 0x24) / 4]; };
struct SimElem {
    void*    mpObj_0;
    uint32_t mPad0[(0x20 - 4) / 4];
    int      miField_20;
    uint8_t  mbFlag_24;
    uint8_t  mbFlag_25;
    uint16_t mPad1;
    int      miField_28;
    uint32_t mPad2[(0x64 - 0x2c) / 4];
};
struct Strat_s00cf_7dc0;
struct Civ_s00cf_7dc0;
struct Noun_s00cf_7dc0;
struct TriggerMgr_s00cf_7dc0;
struct CamTarget;
struct CivList;
struct CivEntry;
struct City_s00cf_7dc0;
struct Sphere_s00cf_7dc0;
struct Obj;
struct Preload4;
struct App;
struct CProp;
struct PosSub;
struct PosObj;
struct RandomLCG;
TriggerMgr_s00cf_7dc0* __cdecl GetTriggerMgr_s00cf_7dc0();         // 0x00b3d4d0
void* __cdecl SP_MessageServer();            // 0x0067dcc0
void* __cdecl FUN_00e3c7c0(unsigned, void*, void*, void*, int, int, int);  // 0x00e3c7c0
char  __cdecl FUN_006419f0(void*);           // 0x006419f0
void  __cdecl FUN_00555f70(void*, void*);    // 0x00555f70
void* __cdecl FUN_00b993c0(void*);           // 0x00b993c0
int   __cdecl FUN_00bef920(int);             // 0x00bef920
struct MsgServerSrv {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
    virtual void m04();
    virtual void Post(unsigned, void*, int);   // slot 5 (0x14)
virtual void m06();
virtual void m07();
    virtual void Reg(void*, unsigned);         // slot 8 (0x20)
};
struct RandomLCG {
    float    __thiscall RandomDouble();                        // 0x009360d0
};
Strat_s00cf_7dc0*       DAT_0169d2b8;                   // 0x0169d2b8
void*        DAT_015fd918;                   // 0x015fd918 app-properties pointer
float        DAT_0169cc48;                   // 0x0169cc48
float        DAT_0169cc4c;                   // 0x0169cc4c
float        DAT_0169cc50;                   // 0x0169cc50
float        DAT_0169cc54;                   // 0x0169cc54
RandomLCG    g_cRandomGlobal;                // 0x01601760
struct CivList {
    void** mpBegin;                          // +0x00
    void** mpEnd;                            // +0x04
};
struct CivEntry {
};
struct Obj {
virtual void  v0();
virtual void  v1();
virtual void  v2();
    virtual void* Query(int key);            // slot 3 (0x0c)
virtual void  v4();
virtual void  v5();
virtual void  v6();
virtual void  v7();
virtual void  v8();
virtual void  v9();
virtual void  v10();
virtual void  v11();
    virtual void* Get();                     // slot 12 (0x30)
};
struct TriggerMgr_s00cf_7dc0 {
    void __thiscall PostAction(int id, void* target, int a);          // 0x00ae09b0
    void __thiscall PostTrigger(const char* name, int a, int b,
                                int c, int d, int e);                 // 0x00ae0930
};
struct Sphere_s00cf_7dc0 {
    uint32_t mPad0[0x1108 / 4];
    int      miField_1108;                   // +0x1108
};
struct CivPair { int mFirst; int mSecond; };
struct Civ_s00cf_7dc0 {
    float __thiscall FUN_00bf1880(int key);  // 0x00bf1880
    void* __thiscall FUN_00bef950();         // 0x00bef950
    void  __thiscall FUN_00bf9790();         // 0x00bf9790
    uint32_t mPad0[0x40 / 4];
    int      miField_0x40;                   // +0x40
    uint32_t mPad1[(0xb0 - 0x44) / 4];
    CivPair  mPair_0xb0;                     // +0xb0
};
struct Noun_s00cf_7dc0 {
    Civ_s00cf_7dc0*     __thiscall GetPlayerCivilization();    // 0x00b25fb0
    Sphere_s00cf_7dc0*  __thiscall GetCurrentTerrainSphere();  // 0x00f67d90
    CivList* __thiscall GetCivilizationList();      // 0x00b25ca0
};
struct City_s00cf_7dc0 {
    void  __thiscall FUN_00bd7f70(void* outVec, void* outFloat); // 0x00bd7f70
};
struct CamTarget {
    CamTarget() {}
    CamTarget(void* target);                 // 0x00ad7a30
    ~CamTarget();                            // 0x00ad7ad0
    void  __thiscall init(void* v, void* p); // 0x00ad79d0
    uint32_t mPad[0x24 / 4];
    float    mfField_0x24;                   // +0x24
};
struct Preload4 {
    uint32_t mField;
    Preload4();                              // 0x007cf5d0
};
struct App {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual void a8();
    virtual char Lookup(unsigned key, void** out);   // slot 9 (0x24)
};
struct CProp {
    uint16_t mPad0[0x12 / 2];
    uint16_t mType_0x12;                     // +0x12
    bool* __thiscall GetBool();              // 0x0041e920
};
struct PosSub {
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
    virtual float* GetPos();                 // slot 11 (0x2c)
};
struct PosObj {
    uint32_t mPad0[0x34 / 4];
    PosSub   mPos_0x34;                      // +0x34
};
struct PlanetModel2 {
    V3* __thiscall DirectionToSurfacePosition(V3* a, V3* b);  // 0x00b815a0
};
struct Strat_s00cf_7dc0 {
    Strat_s00cf_7dc0* __thiscall ctor();                            // 0x00cee130
    char   __thiscall Shutdown(int a);                   // 0x00cf7dc0
    void   __thiscall OnTechLevelUpgradeButtonPress();   // 0x00cf8160
    char   __thiscall FUN_00cf84a0();                    // 0x00cf84a0
    void   __thiscall FUN_00cf8560();                    // 0x00cf8560
    void   __thiscall NotifyDataDestroyed(void* p);      // 0x00cf8860
    char   __thiscall HasCivTutorialOccurred(int id);    // 0x00cf7830
    void   __thiscall MarkCivEventAsOccurred(int id);    // 0x00cf77f0

    uint32_t  mPad0[0x24 / 4];
    MsgSub    mSub_0x24;                     // +0x24 (message-handler sub-object)
    uint8_t   mbFlag_0xe0;                   // +0xe0
    uint8_t   mPad1[0x0b];                   // +0xe1..0xeb
    Simulator::cCityDisplayStrategy* mpOther_0xec; // +0xec
    uint32_t  mPad2[0x08 / 4];               // +0xf0..0xf8
    int       miField_0xf8;                  // +0xf8
    uint32_t  mPad3[(0x110 - 0xfc) / 4];
    void*     mpPreload_0x110;               // +0x110
    void*     mpPreload_0x114;               // +0x114
    uint32_t  mPad4[(0x120 - 0x118) / 4];
    uint8_t   mbFlag_0x120;                  // +0x120
    uint8_t   mbFlag_0x121;                  // +0x121
};
struct cVehTicker {                          // 0x58 bytes, ctor 0x00dc7d70 (0x01699ab8)
    uint32_t mData[0x58 / 4];
    cVehTicker* __thiscall ctor();           // 0x00dc7d70
};
cVehTicker* DAT_01699ab8;                    // 0x01699ab8
struct cSimMode200 {                         // 0xc8 bytes, ctor 0x00ae5c30 (0x0167a60c)
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
    virtual void Slot1c();                   // slot 7  (0x1c)
    virtual void Slot20();                   // slot 8  (0x20)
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
    virtual void Slot50(void*);              // slot 20 (0x50)
    virtual void Slot54(void*);              // slot 21 (0x54)
    uint32_t  mPad0[0x0c / 4];               // +0x04..0x10
    uint8_t   mbFlag_0x10;                   // +0x10
    uint8_t   mPad1[0x03];                   // +0x11..0x14
    SimElem*  mpBegin_0x14;                  // +0x14
    SimElem*  mpEnd_0x18;                    // +0x18
    void*     mpCap_0x1c;                    // +0x1c
    uint32_t  mPad2[(0xc8 - 0x20) / 4];
    cSimMode200* __thiscall ctor();          // 0x00ae5c30
};
cSimMode200* DAT_0167a60c;                   // 0x0167a60c
struct cSimMode64 {                          // 0x40 bytes, ctor 0x00ae6a70 (0x0167a690)
    virtual void v0();
    uint32_t mData[(0x40 - 4) / 4];
    cSimMode64* __thiscall ctor();           // 0x00ae6a70
    void __thiscall FUN_00ae6570();          // 0x00ae6570
    void __thiscall AttachSubsystems();      // 0x00ae7350
};
cSimMode64* DAT_0167a690;                    // 0x0167a690
struct cSimTicker {                          // 0x00b3d330
virtual void t00();
virtual void t01();
virtual void t02();
virtual void t03();
virtual void t04();
virtual void t05();
virtual void t06();
virtual void t07();
virtual void t08();
virtual void t09();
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
    virtual void Slot50(void* p);            // slot 20 (0x50)
    virtual void Slot54(void* p);            // slot 21 (0x54)
};
cSimTicker* __cdecl SP_SimTicker();          // 0x00b3d330
struct cSimModeOwner {                       // the 0x00cf86d0 receiver
    void __thiscall FUN_00cf86d0();          // 0x00cf86d0
    uint32_t pad00[0xe0 / 4];
    bool     mbPending;                      // +0xe0
};
// ---- items of slice s00cf7dc0 end

// @ 0x00cf7150
void FUN_00cf7150()
{
    void *city = ((void *(__thiscall *)(void *))FUN_00b25c30)(SP::NounManager());
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    ((void (__thiscall *)(void *, i32, int, Vec3f, int))FUN_00bddda0)(
        city, ((i32 (__thiscall *)(void *))FUN_00bd81d0)(city), 0,
        *(Vec3f *)((u8 *)sphere + 0x115c), 0);
    float cost = ((float (__thiscall *)(void *, i32, int))FUN_00bf2170)(civ, ((i32 (__thiscall *)(void *))FUN_00bd81d0)(city), 0);
    ((void (__thiscall *)(void *, float))FUN_00bef710)(civ, cost);
}

// @ 0x00cf7360
void ShutdownGonzagoSubsystem()
{
    void *cm = CheatManager();
    void **vtbl = *(void ***)cm;
    typedef void (__thiscall *ExecFn)(void *self, const char *cmd);
    ((ExecFn)vtbl[0x1c / 4])(cm, "globalthermonuclearwar");
}

// @ 0x00cf7380
void cCivModeStrategy::OnMouseDown(u32 a, float x, float y, u32 b)
{
    mLocalInputState.OnMouseDown(a, x, y, b);
    void *gim = GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, u32 a, float x, float y, u32 b);
    ((GimFn)(*(void ***)gim)[0x54 / 4])(gim, a, x, y, b);
}

// @ 0x00cf73d0
void cCivModeStrategy::OnMouseMove(float x, float y, u32 a)
{
    typedef void (__thiscall *LISFn)(void *self, float x, float y, u32 a);
    ((LISFn)FUN_00697b20)((u8 *)this + 0x68, x, y, a);
    void *gim = GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, float x, float y, u32 a);
    ((GimFn)(*(void ***)gim)[0x5c / 4])(gim, x, y, a);
}

// @ 0x00cf7420
void cCivModeStrategy::OnMouseUp(u32 a, float x, float y, u32 b)
{
    mLocalInputState.OnMouseUp(a, x, y, b);
    void *gim = GameInputManager();
    typedef void (__thiscall *GimFn)(void *self, u32 a, float x, float y, u32 b);
    ((GimFn)(*(void ***)gim)[0x58 / 4])(gim, a, x, y, b);
}

// @ 0x00cf7490
void *cCivModeStrategy::AsInterface(u32 iid)
{
    if (iid == 0x0116d389) {
        return this;
    }
    if (iid == 0x2f009dd0 && this != 0) {
        return (u8 *)this + 0x20;
    }
    return 0;
}

// @ 0x00cf7520
void FUN_00cf7520()
{
    FUN_00b32220(GameTimeManager(), 0, 0x4bf38a7);
    typedef void (__thiscall *StepFn)(void *self);
    V3 f = { -1.0f, -1.0f, 0.0f };
    U3 g1 = { g_1581bb4, g_1581bb8, g_1581bbc };
    ((StepFn)FUN_0067aaf0)(((void *(__cdecl *)(U3, void *, int, V3, int, int))FUN_0067caf0)(
        g1, &g_1581bcc, 0, f, 0, 0));
    U3 g2 = { g_1581bc0, g_1581bc4, g_1581bc8 };
    ((StepFn)FUN_0067aaf0)(((void *(__cdecl *)(U3, void *, int, V3, int, int))FUN_0067caf0)(
        g2, &g_1581bd0, 0, f, 0, 0));
}

// @ 0x00cf75d0
bool cCivModeStrategy::CanBuildSeaVehicles()
{
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    if (civ != 0) {
        return *(i32 *)((u8 *)civ + 0x298) >= 4;
    }
    return false;
}

// @ 0x00cf7600
bool cCivModeStrategy::CanBuildAirVehicles()
{
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    if (civ != 0) {
        return *(i32 *)((u8 *)civ + 0x298) >= 3;
    }
    return false;
}

// @ 0x00cf7630
void cCivModeStrategy::DoCVGCompletionAchievements()
{
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    void *ctrl = AchievementsController();
    typedef i32  (__thiscall *CountFn)(void *self, int idx, int flag);
    typedef void (__thiscall *AutoTestFn)(void *self, u32 hash, i32 count);
    typedef void (__thiscall *AwardFn)(void *self, u32 hash);
    ((AutoTestFn)FUN_00676e90)(ctrl, 0x256ed7f6, ((CountFn)FUN_00bf01f0)(civ, 0, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0x78d05a36, ((CountFn)FUN_00bf01f0)(civ, 1, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0xc15fda9b, ((CountFn)FUN_00bf01f0)(civ, 2, 0));
    ((AutoTestFn)FUN_00676e90)(ctrl, 0xb2352dc5, 1);
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (*(u32 *)((u8 *)sphere + 0x128c) < 0x36ee80) {
        ((AwardFn)FUN_00676710)(ctrl, 0x6a5c80e9);
    }
    u32 kHash = 0x5dd433e;
    if (!((bool (__thiscall *)(void *, u32))FUN_00c772c0)(
            ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager()), kHash)) {
        ((AwardFn)FUN_00676710)(ctrl, 0x9d649052);
    }
    void *sphere3 = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (((i32 (__thiscall *)(void *))FUN_00c75420)(sphere3) == 2) {
        ((AwardFn)FUN_00676710)(ctrl, 0xa7b1c920);
    }
}

// The serializer stream and the IO stream it hands out: the slots FUN_00cf7710/7770 call.
struct CivIOStream;
struct CivSerBase;
struct CivSerStream {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual CivSerBase *GetBase();                      // +0x20
};
struct CivSerBase {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual CivIOStream *GetStream();                   // +0x18
};
struct CivSerRecord { u8 mData[0x1c]; };
extern "C" CivSerRecord g_168caf0[3];                  // serialized civ-event records
typedef bool (__cdecl *CivIOFn)(CivIOStream *, u32 *, int, int);

// @ 0x00cf7710
bool __stdcall FUN_00cf7710(void *stream)
{
    void *o1 = ((void *(__thiscall *)(void *))(*(void ***)stream)[0x20 / 4])(stream);
    void ** __restrict vt = *(void ***)o1;
    u32 version = 3;
    void *o2 = ((void *(__thiscall *)(void *))vt[0x18 / 4])(o1);
    ((bool (__cdecl *)(void *, u32 *, int, int))WriteUint32)(o2, &version, 1, 0);
    for (int i = 0; i < 3; ++i)
        FUN_00befc00(stream, &g_168caf0[i]);
    return true;
}

// @ 0x00cf7770
bool __stdcall FUN_00cf7770(void *stream)
{
    bool result = true;
    if (g_serVersion >= 0x1c0007) {
        u32 version = 0;
        CivSerStream *s = (CivSerStream *)stream;
        CivIOStream *io = s->GetBase()->GetStream();
        ((CivIOFn)ReadInt32)(io, &version, 1, 0);
        if (version == 3) {
            for (int i = 0; i < 3; ++i)
                FUN_00befbc0(stream, &g_168caf0[i]);
        } else {
            result = false;
        }
    }
    return result;
}

// @ 0x00cf77f0
void __stdcall MarkCivEventAsOccurred(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (sphere != 0) {
        ((void (__thiscall *)(void *, CivEventReq *))FUN_00c78420)(sphere, &req);
    }
}

// @ 0x00cf7830
int cCivModeStrategy::HasCivTutorialOccurred(u32 id)
{
    CivEventReq req;
    req.m_id = id;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (sphere != 0) {
        if (((bool (__thiscall *)(void *, CivEventReq *))FUN_00c77c50)(sphere, &req)) {
            return 1;
        }
    }
    return 0;
}

// @ 0x00cf7880
bool cCivModeStrategy::IsEitherDialogueIdle()
{
    if ((((bool (__thiscall *)(void *))FUN_007cd9c0)(m_dialogue110)
         || ((bool (__thiscall *)(void *))FUN_007cfac0)(m_dialogue110))
        && (((bool (__thiscall *)(void *))FUN_007cd9c0)(m_dialogue114)
         || ((bool (__thiscall *)(void *))FUN_007cfac0)(m_dialogue114))) {
        return true;
    }
    return false;
}

// @ 0x00cf78d0
bool IsCityVehicleSpecialtyMismatch()
{
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    void *city = *(void **)((u8 *)civ + 0x44c);
    i32 spec = ((i32 (__thiscall *)(void *))FUN_00bd81d0)(city);
    i32 cur = *(i32 *)((u8 *)city + 0x29c);
    if ((cur == 0 && spec != 0) || (cur == 1 && spec != 1) || (cur == 2 && spec != 2)) {
        ((void (__thiscall *)(void *))FUN_00bd91e0)(city);
        return true;
    }
    return false;
}


// @ 0x00cf7920
extern "C" void FUN_00cf7920() throw(...)
{    CivEventReq req;
    req.m_id = 0x6307841;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (sphere != 0) {
        if (((bool (__thiscall *)(void *, CivEventReq *))FUN_00c77c50)(sphere, &req)) {
            return;
        }
    }
    req.m_id = 0x6307841;
    req.m_pad04 = 0;
    req.m_hash = 0xaa9a8ed7;
    void *sphere2 = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    if (sphere2 != 0) {
        ((void (__thiscall *)(void *, CivEventReq *))FUN_00c78420)(sphere2, &req);
    }
    void *cfg = SP_ConfigManager();
    u32 v = ((u32 (__thiscall *)(void *, u32))(*(void ***)cfg)[0x30 / 4])(cfg, 0x4ea96cb);
    if (v <= 0) {
        return;
    }
    {
        void *tm = GameTimeManager();
        ((void (__thiscall *)(void *, u32))FUN_00b32220)(tm, 0x4bf38a7);
    }
    typedef void (__thiscall *StepFn)(void *self);
    ((StepFn)FUN_0067aaf0)(((void *(__stdcall *)(U3, void *, int, float, float, float, int, int))FUN_0067caf0)(
        *(U3 *)&g_1581b48, &g_1581bd0, 0, -1.0f, -1.0f, 0.0f, 0, 0));
}

// @ 0x00cf7a10
void cCivModeStrategy::SetDialogueTimed(u32 id)
{
    m_dialogue11c = 0xfa;
    m_dialogue118 = id;
}

// @ 0x00cf7a30
void cCivModeStrategy::ClearDialogue()
{
    m_dialogue11c = 0;
    m_dialogue118 = 0;
}

// @ 0x00cf7a40
bool cCivModeStrategy::IsNotCivEventA()
{
    return m_fieldB4 != 10;
}

// @ 0x00cf7a50
float GetTerrainEditModeHeight()
{
    void *sphere = ((void *(__thiscall *)(void *))SP_GetTerrainSphere)(SP::NounManager());
    i32 mode = ((i32 (__thiscall *)(void *))FUN_00c75420)(sphere);
    switch (mode) {
    case 0: return kDefaultTerrainC;
    case 1: return kDefaultTerrainB;
    case 2: return kDefaultTerrainA;
    }
    return kDefaultTerrainB;
}

// @ 0x00cf7a90
bool IsCivTriggerActive()
{
    i32 kind = *(i32 *)((u8 *)SP::TribeRelationshipManager() + 0x2c);
    if (kind != 1 && kind != 2) {
        return false;
    }
    if (*(u32 *)((u8 *)SP::TribeRelationshipManager() + 0x148) != 0x5fdca7a2) {
        if (*(u32 *)((u8 *)SP::TribeRelationshipManager() + 0x148) != 0xb1ea776a) {
            return false;
        }
    }
    return true;
}

// @ 0x00cf7ad0
void __fastcall FUN_00cf7ad0(void *self, void * /*edx*/)
{
    *(u8 *)((u8 *)self + 0x148) = 0;
    if (FUN_00b320d0(GameTimeManager(), 0, 0x64beb65) > 0) {
        do {
            FUN_00b32250(GameTimeManager(), 0, 0x64beb65);
        } while (FUN_00b320d0(GameTimeManager(), 0, 0x64beb65) > 0);
    }
    while (*(u32 *)((u8 *)SP::VignetteManager() + 0x54) != 0) {
        FUN_00e2f270(SP::VignetteManager(), 0, 0);
    }
    MarkCivEventId(0x64e6666);
    MarkCivEventId(0x64e666f);
    MarkCivEventId(0x64e6671);
    MarkCivEventId(0x64e6673);
    MarkCivEventId(0x64e6674);
    MarkCivEventId(0x64e6676);
    MarkCivEventId(0x64e6678);
    MarkCivEventId(0x64e6679);
    u32 h;
    if (SP::sAppProperties->BoolProp(0x61b67b6)) {
        h = EA::Hash::FNV1_String8("CVG-CamRotate-MAC", 0x811c9dc5, 1);
    } else {
        h = EA::Hash::FNV1_String8("CVG-CamRotate", 0x811c9dc5, 1);
    }
    ((cUIHints*)(FUN_0067cac0()))->UnTriggerHint(h, 1);
    ((cUIHints*)(FUN_0067cac0()))->UnTriggerHint(0x5f011813, 1);
    ((cUIHints*)(FUN_0067cac0()))->UnTriggerHint(0xdb5f195a, 1);
    ((cUIHints*)(FUN_0067cac0()))->UnTriggerHint(0x90382acc, 1);
}

// @ 0x00cf7d40
void *cCivModeStrategy::FindBuildableVehicle(u32 arg)
{
    void *civ = ((void *(__thiscall *)(void *))GetPlayerCivilization)(SP::NounManager());
    Vec4Arr *vec = (Vec4Arr *)((u8 *)civ + 0xb0);
    u32 count = (u32)(vec->m_end - vec->m_begin);
    u32 i = 0;
    if (count != 0) {
        u8 bl = (u8)arg;
        for (; i < count; i++) {
            void *elem = vec->m_begin[i];
            if (*(u32 *)((u8 *)elem + 0xb1c) != 0) continue;
            if (bl == 0) break;
            SubObj *sub = (SubObj *)((u8 *)elem + 0x34);
            if (((u8 (__thiscall *)(SubObj *))sub->m_vtbl[0x50 / 4])(sub) == 1) break;
        }
    }
    u32 n = (u32)(vec->m_end - vec->m_begin);
    if (i >= n) {
        return 0;
    }
    return vec->m_begin[i];
}

// @ 0x00cf7dc0
char Strat_s00cf_7dc0::Shutdown(int)
{
    Strat_s00cf_7dc0* raw = (Strat_s00cf_7dc0*)operator new(1, "Simulator/cCivModeStrategy", 0, 0, 0, 0);
    DAT_0169d2b8 = raw ? raw->ctor() : 0;

    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x1a0219e);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x164b4eb);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x44f1189);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x56cfe69);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dbc31e);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb3c8);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb77f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb782);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5dfb786);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5f4d02a);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x604bf01);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5668f43);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x30c11c7);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5356bb5);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x53836de);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5badd9f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x5bff9c8);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0xb2699149);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x6270d2f);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x6417958);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x66e0e11);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x670eccd);
    ((MsgServerSrv*)SP_MessageServer())->Reg(this ? (void*)&this->mSub_0x24 : 0, 0x679c40d);

    miField_0xf8 = -1;
    mpPreload_0x110 = new ("Simulator/CivEffectsPreload", 0, 0, 0, 0) Preload4();
    mpPreload_0x114 = new ("Simulator/CivEffectsPreload", 0, 0, 0, 0) Preload4();

    void* app = DAT_015fd918;
    if (app != 0) {
        CProp* prop;
        if (((App*)app)->Lookup(0x64a44a8, (void**)&prop) != 0) {
            if (prop->mType_0x12 == 1)
                mbFlag_0x120 = *prop->GetBool();
        }
    }
    mbFlag_0x121 = 0;
    return 1;
}

// @ 0x00cf8160
void Strat_s00cf_7dc0::OnTechLevelUpgradeButtonPress()
{
    Civ_s00cf_7dc0* civ = ((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization();
    if (civ != 0) {
        float f1 = civ->FUN_00bf1880(0xa35d0f5);
        float f2 = civ->FUN_00bf1880(0x3360727f);
        float f3 = civ->FUN_00bf1880(0x6aeb96a1);
        V3 a, b;
        if (f1 > f2 && f1 > f3) {
            ((Noun_s00cf_7dc0*)SP::NounManager())->GetCurrentTerrainSphere()->miField_1108 = 0xa35d0f5;
            a.x = a.y = a.z = 0.0f;
            b.x = b.y = b.z = 0.0f;
            FUN_00e3c7c0(0x99f0d1da,
                         (char*)((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                         &a, &b,
                         ((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->miField_0x40, 0, 0);
        } else if (f2 > f3 && f2 > f1) {
            ((Noun_s00cf_7dc0*)SP::NounManager())->GetCurrentTerrainSphere()->miField_1108 = 0x3360727f;
            a.x = a.y = a.z = 0.0f;
            b.x = b.y = b.z = 0.0f;
            FUN_00e3c7c0(0xaaf6aaac,
                         (char*)((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                         &a, &b,
                         ((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->miField_0x40, 0, 0);
        } else {
            ((Noun_s00cf_7dc0*)SP::NounManager())->GetCurrentTerrainSphere()->miField_1108 = 0x6aeb96a1;
            a.x = a.y = a.z = 0.0f;
            b.x = b.y = b.z = 0.0f;
            FUN_00e3c7c0(0xdca976d0,
                         (char*)((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->FUN_00bef950() + 0x504,
                         &a, &b,
                         ((Noun_s00cf_7dc0*)SP::NounManager())->GetPlayerCivilization()->miField_0x40, 0, 0);
        }

        V3 pos = *(V3*)((char*)civ->FUN_00bef950() + 0x504);
        if (FUN_006419f0(&pos)) {
            Sphere_s00cf_7dc0* sph = ((Noun_s00cf_7dc0*)SP::NounManager())->GetCurrentTerrainSphere();
            if (sph->miField_1108 != 0)
                FUN_00555f70(&pos, (void*)(uint32_t)sph->miField_1108);
            ((MsgServerSrv*)SP_MessageServer())->Post(0x73e46f6, &pos, 0);
        }
        civ->FUN_00bf9790();
    }

    City_s00cf_7dc0* city = ((City_s00cf_7dc0*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30());
    if (city != 0) {
        void* hall = ((cCity_s00bd_9b40*)city)->GetCityHall();
        CamTarget at(hall ? (void*)((char*)hall + 0x34) : 0);
        GetTriggerMgr_s00cf_7dc0()->PostAction(0x115fa309, &at, 0);

        V3 vec;
        float f;
        city->FUN_00bd7f70(&vec, &f);
        V3 dir;
        PlanetModel2* pm = (PlanetModel2*)SP::PlanetModel();
        V3* d = pm->DirectionToSurfacePosition(&dir, &vec);
        dir = *d;

        CamTarget cam;
        cam.init(&dir, ((CamInfo*)&at)->getPtr());
        cam.mfField_0x24 = f;
        GetTriggerMgr_s00cf_7dc0()->PostAction(0xb3393b83, &cam, 0);
        GetTriggerMgr_s00cf_7dc0()->PostTrigger("CVG_UnlockUFO", 1, 0, 0, 0, 0);
    }
}

// @ 0x00cf8560
void Strat_s00cf_7dc0::FUN_00cf8560()
{
    cSimTicker* ticker = SP_SimTicker();

    cVehTicker* veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ((TObj*)veh)->FUN_00dced90();
    veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ticker->Slot50(veh);

    cSimMode200* m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    m2->Slot1c();
    m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    ticker->Slot50(m2);

    cSimMode64* m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    m64->AttachSubsystems();
    m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    ticker->Slot50(m64);

    mbFlag_0xe0 = 1;
}

// @ 0x00cf86d0
void cSimModeOwner::FUN_00cf86d0()
{
    cSimTicker* ticker = SP_SimTicker();
    if (!mbPending)
        return;

    cVehTicker* veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ((BehaviorObj*)veh)->RemoveNouns();
    veh = DAT_01699ab8;
    if (!veh) {
        veh = (cVehTicker*)operator new(0x58, "Simulator/SimSingleton", 0, 0, 0, 0);
        veh = veh ? veh->ctor() : 0;
        DAT_01699ab8 = veh;
    }
    ticker->Slot54(veh);

    cSimMode200* m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    m2->Slot20();
    m2 = DAT_0167a60c;
    if (!m2) {
        m2 = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        m2 = m2 ? m2->ctor() : 0;
        DAT_0167a60c = m2;
    }
    ticker->Slot54(m2);

    cSimMode64* m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    ticker->Slot54(m64);
    m64 = DAT_0167a690;
    if (!m64) {
        m64 = (cSimMode64*)operator new(0x40, "Simulator/SimSingleton", 0, 0, 0, 0);
        m64 = m64 ? m64->ctor() : 0;
        DAT_0167a690 = m64;
    }
    m64->FUN_00ae6570();

    mbPending = false;
}

// @ 0x00cf8860
void Strat_s00cf_7dc0::NotifyDataDestroyed(void* p)
{
    if (p == 0)
        return;
    Obj* a = (Obj*)((Obj*)p)->Query(0xe9cb8ba);
    if (a != 0) {
        Obj* b = (Obj*)a->Get();
        if (b != 0) {
            Obj* d = (Obj*)b->Query(0xee9b2232);
            if (d != 0)
                ((cAgentAction*)d)->RemoveAgentAndFlag((cNoun*)a);
        }
    } else {
        void* c = ((Obj*)p)->Query(0x137e8e0);
        if (c != 0 && mpOther_0xec != 0)
            mpOther_0xec->CheckVehiclePosse(c);
    }
}

// @ 0x00cf88e0
void FUN_00cf88e0()
{
    CivList* list = ((Noun_s00cf_7dc0*)SP::NounManager())->GetCivilizationList();
    int n = (int)(list->mpEnd - list->mpBegin);
    for (int i = 0; i < n; ++i)
        ((CityThing*)list->mpBegin[i])->UpdateDistances();
}

// @ 0x00cf8920
void __stdcall FUN_00cf8920(float* p)
{
    cSimMode200* s = DAT_0167a60c;
    if (!s) {
        s = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        s = s ? s->ctor() : 0;
        DAT_0167a60c = s;
    }
    int n = (int)((char*)s->mpEnd_0x18 - (char*)s->mpBegin_0x14) / 0x64;

    int scale = 100;
    int t = ((cTerrainSphere_s00c7_5420*)((Noun_s00cf_7dc0*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex();
    if (t == 0) scale = 100;
    else if (t == 1) scale = 150;
    else if (t == 2) scale = 200;

    int repeat = 4;
    do {
        int bestIndex = -1;
        int bestScore = 0;
        if (n > 1) {
            for (int i = 1; i < n; ++i) {
                SimElem* e = DAT_0167a60c->mpBegin_0x14 + i;
                if (e->mbFlag_25 == 0)
                    continue;
                int f20 = e->miField_20;
                int countXX = 0, countX = 0, countY = 0;
                for (int j = 0; j < n; ++j) {
                    if (j == i)
                        continue;
                    SimElem* e2 = DAT_0167a60c->mpBegin_0x14 + j;
                    if (e2->miField_20 != f20)
                        continue;
                    if (e2->mbFlag_25 != 0) {
                        ++countXX;
                    } else {
                        ++countX;
                        if (e2->mbFlag_24 != 0)
                            ++countY;
                    }
                }
                int score = ((countY * scale / 100 + countXX + 1) * 10000) / (countX + 1);
                if (countX == 0)
                    score *= 10;
                PosObj* po = (PosObj*)FUN_00b993c0(e->mpObj_0);
                float* pos = po->mPos_0x34.GetPos();
                float dx = pos[0] - p[0];
                float dy = pos[1] - p[1];
                float dz = pos[2] - p[2];
                float dist = sqrtf(dx * dx + dy * dy + dz * dz);
                score += (int)dist + (int)((EA::Random::RandomLinearCongruential*)&g_cRandomGlobal)->RandomUint32Uniform(100);
                if (score > bestScore) {
                    bestIndex = i;
                    bestScore = score;
                }
            }
        }
        if (bestIndex != -1)
            DAT_0167a60c->mpBegin_0x14[bestIndex].mbFlag_25 = 0;
    } while (--repeat);
}

// @ 0x00cf8ba0
void __stdcall FUN_00cf8ba0(int param)
{
    cSimMode200* s = DAT_0167a60c;
    if (!s) {
        s = (cSimMode200*)operator new(0xc8, "Simulator/SimSingleton", 0, 0, 0, 0);
        s = s ? s->ctor() : 0;
        DAT_0167a60c = s;
    }
    int n = (int)((char*)s->mpEnd_0x18 - (char*)s->mpBegin_0x14) / 0x64;

    int iter = 0;
    for (;;) {
        if (n > 0) {
            for (int i = 0; i < n; ++i) {
                SimElem* e = DAT_0167a60c->mpBegin_0x14 + i;
                if (e->mbFlag_24 != 0)
                    continue;
                float f = g_cRandomGlobal.RandomDouble();
                int r;
                if (e->mbFlag_25 == 1) {
                    if (f < DAT_0169cc50)      r = 0;
                    else if (f < DAT_0169cc54) r = 1;
                    else                       r = 2;
                } else {
                    if (f < DAT_0169cc48)      r = 0;
                    else if (f < DAT_0169cc4c) r = 1;
                    else                       r = 2;
                }
                e->miField_28 = FUN_00bef920(r);
            }
        }
        if (++iter >= 30)
            return;
        if (n > 0) {
            for (int i = 0; i < n; ++i) {
                SimElem* e = DAT_0167a60c->mpBegin_0x14 + i;
                if (e->mbFlag_24 == 0 && e->miField_28 == 0 && e->miField_20 == param)
                    return;
            }
        }
    }
}

// @ 0x00cf8e00
namespace SP {
void cCivModeStrategy_s00cf_8d70::ShowOptionWindows()
{
    mpUIRoot->mpGlobalUI->ShowOptionWindows(1);
}
}  // namespace SP

// @ 0x00cf94b0
namespace SP {
int cCivModeStrategy_s00cf_8d70::HasActiveTrack()
{
    if (mpTrackRoot && mpTrackRoot->mpTracked) {
        if (FUN_00d09660(mpTrackRoot->mpTracked))
            return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00cf94e0
namespace SP {
cRangeOut __cdecl ForEachNode(cCivNode** first, cCivNode** last, cRangeOut action)
{
    for (; first != last; ++first)
        action(*first);
    return action;
}
}  // namespace SP

// @ 0x00cf9ba0
void Strat::CheckEvents()
{
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;
    HintObj* obj = (HintObj*)FUN_00d004b0();
    if (obj == 0)
        return;
    if (((Cfg*)SP_ConfigManager())->GetFlag(0x4ea96cb) == 0)
        return;
    if (this->HasOccurred())
        return;

    if (!this->HasCivTutorialOccurred(0x64e666f)) {
        if (!this->HasCivTutorialOccurred(0x64e6666)) {
            this->mbFirstCivEvent_0x148 = 1;
            this->MarkCivEventAsOccurred(0x64e6666);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x64beb65);
        }
        ((cUIHints*)SP_0067cac0())->TriggerHint(FUN_00cf6e30());
        return;
    }
    if (!this->HasCivTutorialOccurred(0x64e6673)) {
        if (!this->HasCivTutorialOccurred(0x64e6671)) {
            this->MarkCivEventAsOccurred(0x64e6671);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x64beb65);
        }
        ((cUIHints*)SP_0067cac0())->TriggerHint(0x5f011813);
        return;
    }
    if (!this->HasCivTutorialOccurred(0x64e6676)) {
        if (!this->HasCivTutorialOccurred(0x64e6674)) {
            this->MarkCivEventAsOccurred(0x64e6674);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x64beb65);
        }
        ((cUIHints*)SP_0067cac0())->TriggerHint(0xdb5f195a);
        return;
    }
    if (!this->HasCivTutorialOccurred(0x64e6679)) {
        if (!this->HasCivTutorialOccurred(0x64e6678)) {
            this->MarkCivEventAsOccurred(0x64e6678);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x64beb65);
        }
        ((cUIHints*)SP_0067cac0())->TriggerHint(0x90382acc);
        return;
    }
    if (!this->HasCivTutorialOccurred(0x65cbcb4)) {
        this->MarkCivEventAsOccurred(0x65cbcb4);
        this->mbFirstCivEvent_0x148 = 0;
        void* marker = ((cCivModeStrategy*)this)->FindBuildableVehicle(0);
        if (marker == 0)
            return;
        {
            ActionTarget target(FUN_00b18e00(marker));
            GetTriggerMgr_s00cf_9ba0()->PostAction(0x9e430ff6, &target, 0);
            GetTriggerMgr_s00cf_9ba0()->PostTrigger("CVG_SendVehicleToCommodity", 1, 0, 0, 0, 0);
        }
        return;
    }
    if (!this->HasCivTutorialOccurred(0x308f4ce8)) {
        ((MissionMgr*)obj)->AddTutorialMission(0x308f4ce8);
        if (!this->HasCivTutorialOccurred(0x6302c60)) {
            this->MarkCivEventAsOccurred(0x6302c60);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x4bf38a7);
            V3 v = { *(float*)&DAT_01581b78, *(float*)&DAT_01581b7c, *(float*)&DAT_01581b80 };
            ((UIHints*)CursorManager_0067caf0(v.x, v.y, v.z, &PTR_01581bd4, 0,
                                   -1.0f, -1.0f, 0.0f, 0, 0))->Apply();
        }
        return;
    }
    if (!this->HasCivTutorialOccurred(0x34646619)) {
        ((MissionMgr*)obj)->AddTutorialMission(0x34646619);
        if (!this->HasCivTutorialOccurred(0x654da12)) {
            this->MarkCivEventAsOccurred(0x654da12);
            ((Noun*)SP::NounManager())->GetPlayerCivilization()->DoThing(1);
        }
        if (!this->HasCivTutorialOccurred(0x65509c9)) {
            this->MarkCivEventAsOccurred(0x65509c9);
            SP::cGameTimeManager* gtm = SP_GameTimeManager();
            gtm->IncPauseGate(0x4bf38a7);
            V3 v = { *(float*)&DAT_01581b54, *(float*)&DAT_01581b58, *(float*)&DAT_01581b5c };
            ((UIHints*)CursorManager_0067caf0(v.x, v.y, v.z, &PTR_01581bd0, 0,
                                   -1.0f, -1.0f, 0.0f, 0, 0))->Apply();
        }
        return;
    }
    if (!this->HasCivTutorialOccurred(0xbb7368ed)) {
        ((MissionMgr*)obj)->AddTutorialMission(0xbb7368ed);
        return;
    }
    if (!this->HasCivTutorialOccurred(0x6d3814ed)) {
        Civ* civ = ((Noun*)SP::NounManager())->GetPlayerCivilization();
        if (((CStub*)civ)->FUN_00bf0260(1) > 0) {
            ((MissionMgr*)obj)->AddTutorialMission(0x6d3814ed);
            return;
        }
    }
    if (!this->HasCivTutorialOccurred(0xced8b9d4)) {
        Civ* civ = ((Noun*)SP::NounManager())->GetPlayerCivilization();
        if (((CStub*)civ)->FUN_00bf0260(2) > 0) {
            ((MissionMgr*)obj)->AddTutorialMission(0xced8b9d4);
            return;
        }
    }
    int diff = FUN_00b26930()->miCountAC - FUN_00b26930()->miCountB0;
    int rank = ((cCivilization*)((Noun*)SP::NounManager())->GetPlayerCivilization())->FUN_00bf0f40();
    switch (rank) {
    case 0:
        if (!this->HasCivTutorialOccurred(0xe9b77b0b)) {
            if (diff < 2)
                return;
            ((MissionMgr*)obj)->AddTutorialMission(0xe9b77b0b);
            return;
        }
        break;
    case 1:
        if (!this->HasCivTutorialOccurred(0x92a23f21)) {
            if (diff < 2)
                return;
            ((MissionMgr*)obj)->AddTutorialMission(0x92a23f21);
            return;
        }
        break;
    case 2:
        if (!this->HasCivTutorialOccurred(0x9a2cac7f)) {
            if (diff < 2)
                return;
            ((MissionMgr*)obj)->AddTutorialMission(0x9a2cac7f);
            return;
        }
        break;
    default:
        return;
    }
    if (!this->HasCivTutorialOccurred(0x3120767d))
        ((MissionMgr*)obj)->AddTutorialMission(0x3120767d);
}

// @ 0x00cfa0c0
char __fastcall FUN_00cfa0c0(void* self)
{
    char result = 0;
    Sphere* terrain = (Sphere*)((Noun*)SP::NounManager())->GetCurrentTerrainSphere();
    Civ* civ = ((Noun*)SP::NounManager())->GetPlayerCivilization();
    bool canUpgrade = false;
    if (civ != 0)
        canUpgrade = civ->miNumCityLevels_0x298 >= 3;
    if (canUpgrade) {
        if (terrain->Query(0x50a2e65) == 0) {
            ((Strat*)self)->StartTechHint();
            result = 1;
        }
    }
    return result;
}

// @ 0x00cfa120
bool __fastcall FUN_00cfa120(void* self)
{
    Noun* nm = (Noun*)SP::NounManager();
    Civ* civ = nm->GetPlayerCivilization();
    int thr = *(int*)((char*)civ + 0x4bc);
    if (((SP::cCivilization_s00be_eb70*)civ)->CountFlags() > thr) {
        int* local = 0;
        int* eff = (int*)SP_EffectsManager();
        if (local) {
            int* t = local;
            local = 0;
            ((TFnV)VTFN(t, 1))(t);
        }
        (*(TFnPUP)VTFN(eff, 0x2c / 4))(eff, 0x9abfe031, 0, (void*)&local);
        if (local) {
            int* lp = local;
            ((TFnVI)VTFN(lp, 2))(lp, 0);
        }
        bool result = true;
        if (*(int*)((char*)*(void**)((char*)self + 0xec) + 0x64) != 0) {
            if (CivFlag(civ, 0x36213c6a) || CivFlag(civ, 0x81299805) || CivFlag(civ, 0xfc716a94)) {
                *(char*)((char*)self + 0x125) = 1;
            } else if (CivFlag(civ, 0x008226d0) || CivFlag(civ, 0xfd05ab6d) || CivFlag(civ, 0x08a91f1e)) {
                *(char*)((char*)self + 0x124) = 1;
            } else if (CivFlag(civ, 0x2cdbd6a1) || CivFlag(civ, 0x4a78672c) || CivFlag(civ, 0x3221e759)) {
                *(char*)((char*)self + 0x123) = 1;
            } else if (CivFlag(civ, 0x0756d422) || CivFlag(civ, 0x045cdf1a) || CivFlag(civ, 0xc0617b2f)) {
                *(char*)((char*)self + 0x122) = 1;
            }
        }
        if (local) {
            int* lp = local;
            ((TFnV)VTFN(lp, 1))(lp);
        }
        return result;
    }
    return false;
}

// @ 0x00cfa360
void __cdecl FUN_00cfa360()
{
    SP::cGameTimeManager* gtm = SP_GameTimeManager();
    gtm->DecPauseGate(0x4bf38a7);
    Cfg* cfg = (Cfg*)SP_ConfigManager();
    if (cfg->GetFlag(0x4ea96cb) != 0) {
        ((Strat*)gCivModeStrategy)->CheckEvents();
        return;
    }
    ((SubObj_s00cf_9ba0*)SP::VignetteManager())->Rel(0);
}

// @ 0x00cfa3b0
void __cdecl FUN_00cfa3b0()
{
    SP::cGameTimeManager* gtm = SP_GameTimeManager();
    gtm->DecPauseGate(0x4bf38a7);
    Civ* civ = ((Noun*)SP::NounManager())->GetPlayerCivilization();
    City* city = (City*)civ->mpCity_0x44c;
    int spec = ((cCity_s00bd_81d0*)city)->GetVehicleSpecialty();
    if ((city->miState_0x29c == 0 && spec != 0) ||
        (city->miState_0x29c == 1 && spec != 1) ||
        (city->miState_0x29c == 2 && spec != 2)) {
        ((cCity_s00bd_91e0*)city)->ShowTransitionWarning();
        return;
    }
    ((Strat*)gCivModeStrategy)->UpdateHintFlags();
}

// @ 0x00cfa410
void __cdecl FUN_00cfa410()
{
    void* cam = SP_GetCameraCtl();
    if (cam != 0) {
        ((CamCtl*)cam)->LookAt(&DAT_0169d2cc, &DAT_015819b4, 1);
        ((CamCtl*)cam)->F1(0.0f, 0.0f, 0.0f);
        ((cTerrainCameraController_s00b1_0200*)cam)->FUN_00b10540(0.0f, 0.0f, 0.0f);
    }
    DAT_0169d2bc = 1;
    FUN_00401090();
    EditObj* obj = (EditObj*)SP_01021230();
    void* holder = 0;
    if (obj == 0)
        return;
    if (obj->Active() != 0)
    {
        PropMgr* props = (PropMgr*)SP_PropertyManager();
        if (holder != 0) {
            void* old = holder;
            holder = 0;
            ((TFnV)VTFN(old, 1))(old);
        }
        void* key = obj->Active();
        if (props->Test(key, 0xe38475d9, &holder) != 0)
        {
        Universe* uni = (Universe*)SP_01021260();
        void* planet = uni->GetPlanet();
        ((PM*)SP::PlanetModel())->SetPlanet(planet, 1, 1);
        void* marker = 0;
        if (SP_GetPropertyAsUint32(holder, 0xe01c9c03, &marker) && marker != 0) {
            FUN_00d1c610((int)marker, 0);
        } else {
            ((::VPlanet*)uni)->FUN_00c71560(-9);
            ((PlanetCls*)uni)->FUN_00c73310();
            ((PlanetCls*)uni)->FUN_00c73330();
            ((StarMgr*)SP::StarManager())->Find(uni, 0);
        }
        void* pm = SP::PlanetModel();
        ((SecBase*)((char*)pm + 4))->SetKey(0x2ccd1d2, &DAT_01654c04);
        void* tfm = SP_TerraformingManager();
        ((TFnPIV)VTFN(tfm, 6))(tfm, 0x2ccd1d2, &DAT_01654c04);
        void* x = SP_00b3d3b0();
        ((TFnPIV)VTFN((char*)x + 4, 6))((char*)x + 4, 0x2ccd1d2, &DAT_01654c04);
        FUN_00ba1c60(&DAT_01654c04);
        ((SP::cGameNounManager*)SP::NounManager())->OnIdle();
        DAT_0169d2bc = 0;
        {
            Msg5 msg;
            msg.mData2 = 0x1c3d2e0;
            msg.mpVtbl = (void*)0x13eb90c;
            msg.miRef = 0;
            msg.mpVtbl = (void*)0x13eb844;
            msg.mData3 = 0;
            ((MsgServer*)EA::Messaging::GetServer())->Post(msg.mData2, (void*)&msg, 0);
            ((SlotMessage*)&msg)->Destruct();
        }
        }
    }
    if (holder != 0) {
        void* old = holder;
        holder = 0;
        ((TFnV)VTFN(old, 1))(old);
    }
}

// @ 0x00cfa610
void Strat::PreGameModeTransition(int oldMode, int newMode)
{
    if (((TFnPU)VTFN(this, 0x1c / 4))(this) == (void*)newMode)
        return;
    ((TFnVI)VTFN(this, 0x40 / 4))(this, newMode);

    if ((void*)oldMode == (void*)0x01654c04) {
    void* eff = SP_EffectsManager();
    ((TFnVII)VTFN(eff, 0x98 / 4))(eff, 0xb, 0);
    RefreshUITooltips();
    this->miState_0xe0 = -1;

    if ((void*)newMode == (void*)0x01654c08) {
        void* p = FUN_00b3d2b0();
        ((TFnV)VTFN(p, 0x5c / 4))(p);
        ((DayStats*)FUN_00b26930())->SysGui();
    }

    if ((void*)newMode != (void*)0x01654c06 && (void*)newMode != (void*)0x00dbdba1) {
    if (this->mpEditable_0x108) {
        ((C20*)this->mpEditable_0x108)->Clear();
        if (this->mpEditable_0x108) {
            void* p = this->mpEditable_0x108;
            this->mpEditable_0x108 = 0;
            ((TFnV)VTFN(p, 1))(p);
        }
    }
    ((Preload*)this->mpPreloadA_0x10c)->Free();
    ((Preload*)this->mpPreloadB_0x110)->Free();
    FUN_00cfeac0();
    ((BehaviorMgr*)SP::BehaviorManager())->Clear();
    ((VehicleTree*)FUN_00c9efc0())->Fn7540();
    ((cSimModeOwner*)((char*)this - 4))->FUN_00cf86d0();
    }

    if ((void*)newMode == (void*)0x01654c05) {
        void* cur = SP_GetGameTerrainCursor();
        ((TFnVI)VTFN(cur, 0x58 / 4))(cur, 0);
        ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6de8);
        ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6d19);
        void* empire = SP_01021300();
        Civ* civ = ((Noun*)SP::NounManager())->GetPlayerCivilization();
        *(int*)((char*)empire + 0x10) = civ->miField_0x40;
        WStr name;
        name.mpBegin = name.mpEnd = (unsigned short*)&DAT_01667bac;
        name.mpCapacity = (unsigned short*)&DAT_01667bae;
        ((SP::cSpeciesProfile*)cEmpireFUN_00c30c80(empire, 0))->GetUiName((*(eastl::basic_string<wchar_t, eastl::allocator>*)(&name)));
        ((cColorSet*)((char*)empire + 0xc))->LoadNames((wstr*)&name);
        unsigned int key = 2;
        void* out = 0;
        void* node = ((RTree*)((char*)empire + 0x14))->Find(&key, &out);
        ((WStr*)((char*)empire + 0x3c))->Append(*(const unsigned short**)((char*)*(void**)node + 0x14));
        if ((((char*)name.mpCapacity - (char*)name.mpBegin) & ~1) > 2 && name.mpBegin)
            operator delete[](name.mpBegin);
    } else if ((void*)newMode == (void*)0x01654c08 || newMode == -1 ||
               (void*)newMode == (void*)0x02ccd1d2) {
        ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6de8);
        ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c6d19);
        ((cGameNounManager*)SP::NounManager())->RemoveNounsOfType((int)&DAT_018c43e8);
        void* nm = SP::NounManager();
        ((cGameNounManager_s00b2_5c30*)nm)->FUN_00b25ee0();
        HotSpotsShutdown();
        ((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25fe0();
    }

    void* editor = this->mpEditor_0xe4;
    if (editor) {
        if ((void*)newMode == (void*)0x00dbdba1) {
            CommunityEditor* ce = *(CommunityEditor**)((char*)editor + 0x80);
            if (ce != 0 && ce->IsActive() != 0) {
                this->mpMode_0xf4 = (void*)((cCommunityEditor_s00d0_91c0*)ce)->FUN_00d09670();
                ((CE_s00d0_fcc0*)ce)->Deactivate(1, 1);
            }
            ((cCityInputStrategy*)editor)->FUN_00cf0ed0();
        } else {
            ((TFnV)VTFN(editor, 8 / 4))(editor);
        }
    }

    ((Simulator::cCityDisplayStrategy*)this->mpHintTarget_0xe8)->SetVisibility(0);
    if ((void*)newMode != (void*)0x00dbdba1) {
        void* hint = this->mpHintTarget_0xe8;
        if (hint) {
            ((Simulator::cCityDisplayStrategy*)hint)->ShutdownAll();
            if (this->mpHintTarget_0xe8) {
                void* h = this->mpHintTarget_0xe8;
                ((TFnVI)VTFN(h, 0))(h, 1);
            }
            this->mpHintTarget_0xe8 = 0;
        }
        if (this->mpUndo_0x104) {
            void* u = this->mpUndo_0x104;
            ((TFnV)VTFN(u, 0x24 / 4))(u);
            if (this->mpUndo_0x104) {
                u = this->mpUndo_0x104;
                this->mpUndo_0x104 = 0;
                ((TFnV)VTFN(u, 2))(u);
            }
        }
    }

    void* mgr = TextureManager_0067ddc0();
    if (mgr) {
        ((TFnVI)VTFN(mgr, 0x28 / 4))(mgr, 0);
        ((TFnV)VTFN(mgr, 0x24 / 4))(mgr);
    }
    ((BehaviorMgr*)SP::BehaviorManager())->Clear();
    ((TFnV)VTFN(this, 0x48 / 4))(this);
    } else {
        if ((void*)newMode == (void*)0x01654c04 && (void*)oldMode != (void*)0x00dbdba1)
            FUN_01002ee0();
        ((TFnV)VTFN(this, 0x48 / 4))(this);
    }
}

// @ 0x00cfa990
void Strat::DoNext(int id, char rerun)
{
    if (SP::GetCurrentGameMode() != SP::kCivMode)
        return;
    Strat* s = this;
    if (s->HasCivTutorialOccurred(id))
        return;
    HintObj* obj = (HintObj*)FUN_00d004b0();
    if (obj == 0)
        return;

    switch (id) {
    case 0x64e666f: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(FUN_00cf6e30(), 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6673: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x5f011813, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6676: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0xdb5f195a, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e6679: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x90382acc, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        break;
    }
    case 0x64e667d: {
        ((cUIHints*)SP_0067cac0())->UnTriggerHint(0x178f5417, 1);
        SP::cGameTimeManager* gtm = SP_GameTimeManager();
        gtm->DecPauseGate(0x64beb65);
        ((SubObj_s00cf_9ba0*)SP::VignetteManager())->Rel(0);
        break;
    }
    default:
        ((MissionMgr*)obj)->AddTutorialMission(id);
        ((MissionMgr*)obj)->HintClear(id);
        break;
    }
    s->MarkCivEventAsOccurred(id);
    if (rerun)
        this->CheckEvents();
}

// @ 0x00cfaab0
void Strat::SignalCivEvent(int a, float b, float c, int d)
{
    ((InputState*)((char*)this + 0x68))->OnMouseWheel(a, b, c, d);
    void* e = *(void**)((char*)this + 0xe8);
    if (e != 0) {
        if (((CommunityEditor*)*(void**)((char*)e + 0x80))->IsActive() == 0) {
            Strat* s = this;
            if (s->HasCivTutorialOccurred(0x64e6674)) {
                if (SP::GetCurrentGameMode() == SP::kCivMode) {
                    if (!s->HasCivTutorialOccurred(0x64e6676)) {
                        if (FUN_00d004b0() != 0) {
                            ((cUIHints*)SP_0067cac0())->UnTriggerHint(0xdb5f195a, 1);
                            SP::cGameTimeManager* gtm = SP_GameTimeManager();
                            gtm->DecPauseGate(0x64beb65);
                            s->MarkCivEventAsOccurred(0x64e6676);
                            s->CheckEvents();
                        }
                    }
                }
            }
        }
    }
    void* gim = SP_GameInputManager();
    ((GameInput*)gim)->Signal(a, b, c, d);
}

// @ 0x00cfab90
void FUN_00cfab90(void)
{}

// @ 0x00cfadf0
void FUN_00cfadf0(void)
{}

extern "C" void* __cdecl memmove(void* pDest, const void* pSource, unsigned int nBytes);
struct cCursorByteVec {
    uint8_t* mpBegin;                                   // +0x00
    uint8_t* mpEnd;                                     // +0x04
    uint8_t* mpCapacity;                                // +0x08
    void Insert(uint8_t* pPosition, uint32_t count, const uint8_t& value);   // 0x005151b0
    uint8_t& operator[](unsigned int n) { return mpBegin[n]; }
    uint8_t* erase(uint8_t* first, uint8_t* last)
    {
        memmove(first, last, (unsigned int)(mpEnd - last));
        mpEnd += first - last;
        return first;
    }
    void resize(unsigned int n)
    {
        if ((unsigned int)(mpEnd - mpBegin) < n)
            Insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), uint8_t());
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct cCursorStateManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void SetCursorState(int cursor, int enabled);        // +0x5c
    virtual bool GetCursorState(int cursor, int enabled);        // +0x60
};
struct cCursorTable {
    bool FindLocal(uint32_t id);                        // 0x00801bb0
};
struct cCursorSaveStrategy {
    void RestoreCursors();
    void SaveCursors();
    uint8_t         pad00[0x2b];
    uint8_t         mbCursorsSaved;                     // +0x2b
    cCursorByteVec  mSavedCursors;                      // +0x2c
};
cCursorStateManager* __cdecl FUN_0067dd50();            // 0x0067dd50
cCursorTable* __cdecl GetCursorTable();                 // 0x0067cab0

// @ 0x00cfb040
// Restores the cursor states saved by FUN_00cfb0b0.
void cCursorSaveStrategy::RestoreCursors()
{
    if (mbCursorsSaved) {
        for (int cursor = 0; cursor <= 0x1b; cursor++) {
            if (mSavedCursors.mpBegin[cursor])
                FUN_0067dd50()->SetCursorState(cursor, 1);
        }
        uint8_t* last = mSavedCursors.mpEnd;
        uint8_t* first = mSavedCursors.mpBegin;
        memcpy(first, last, mSavedCursors.mpEnd - last);
        mSavedCursors.mpEnd += first - last;
        mbCursorsSaved = 0;
        GetCursorTable()->FindLocal(0x1002);
    }
}

// @ 0x00cfb0b0
// Records the state of the 28 cursors and switches to cursor 0x1003.
void cCursorSaveStrategy::SaveCursors()
{
    mSavedCursors.resize(0x1c);
    for (int cursor = 0; cursor <= 0x1b; cursor++)
        mSavedCursors[cursor] = (FUN_0067dd50()->GetCursorState(cursor, 1) & 1) != 0;
    GetCursorTable()->FindLocal(0x1003);
    mbCursorsSaved = 1;
}

// @ 0x00cfb140
void FUN_00cfb140(void)
{}

// @ 0x00cfb2c0
void FUN_00cfb2c0(void)
{}

// @ 0x00cfb610
void* cCivModeStrategy_s00cf_ab90::GetNumberedCity(int index)
{
    cGameNounManager* nm = (cGameNounManager*)SP::NounManager();
    tVecData* v = nm->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                        (void*)FUN_00acdff0, (void*)FUN_00b1e500,
                                        (void*)0x018c43e8);
    void** items = (void**)&v->mItems[0];
    if (index < (void**)items[1] - (void**)items[0])
        return ((void**)items[0])[index];
    return 0;
}

// @ 0x00cfb660
void FUN_00cfb660(void)
{}

extern const float g_13eb1bc;   // 0x013eb1bc (-1.0f)

// @ 0x00cfd3a0
namespace SP {
bool cCivModeStrategy_s00cf_d3a0::HandleMessage(uint32_t messageID, void* message)
{
    cMessage* msg = (cMessage*)message;
    switch (messageID) {
    case 0x1a0219e: {
        void* p = msg->mpParam1;
        if (p) {
            switch (msg->mParam0) {
            case 1:
                SP::GetCurrentGameMode();
                return false;
            case 3:
                FUN_cfd220(p);
                return false;
            case 4:
                ((Strat_s00cf_7dc0*)this)->NotifyDataDestroyed(p);
                return false;
            }
        }
        break;
    }

    case 0x164b4eb: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        if (civ && ((cCivilization_s00be_f6c0*)civ)->GetTribes()->empty()) {
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                break;
            if (msg) {
                MessageServer()->PostDelayed(0x6130eb9, 0, 0, 0);
                cCity_s00cf_d3a0* city = msg->mpCity;
                cCityHall* hall = ((cCity_s00bd_9b40*)city)->GetCityHall();
                cCameraMessage target(hall ? &hall->mSpatial : 0);
                float distance;
                Vector3 pos;
                city->GetCameraSetup(pos, distance);
                cCameraMessage locator(pos, ((CamInfo*)&target)->getPtr());
                locator.mDistance = distance;
                MessageManager()->PostMessage(0x115fa309, &target, 0);
                MessageManager()->PostMessage(0x1ad5e415, &locator, 0);
                ((::cTriggerMgr*)MessageManager())->PostTrigger((int)("CVG_Lose"), 1, 0, 0, 0, 0);
                CivUI()->ShowPanel(9, city->mSpatial.GetPosition());
                ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x5ab74e7a, (*(EA::ResourceMan::Key const*)(&((cSpeciesProfile_s00cf_d3a0*)((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile())->mEffectAnchor)));
            }
            GetController_00675250()->Trigger(0xd456d958, 8, 1);
            return false;
        }
        Simulator::cCityDisplayStrategy* display = mpDisplayStrategy;
        if (display) {
            display->RefreshCityObject(msg->mpCity);
            return false;
        }
        break;
    }

    case 0x30c11c7: {
        cEditorResult* result = (cEditorResult*)message;
        if (!result)
            break;
        if (result->mEditorID == 0x66787bb) {
            mEditorResult = result->mbCancelled ? 0 : result;
            return false;
        }
        if (result->mEditorID != 0x116d51d)
            break;
        if (mbReturningFromEditor) {
            if (result->mExitReason == 0x98e03c0d) {
                mEditorResult = result->mbCancelled ? 0 : result;
                if (!result->mbCancelled) {
                    ((::cTerrainSphereHelper_s00cf_6dc0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->SetSpecies((*(V3_ const*)(&result->mSpeciesKey)));
                    ((cBigEditorObject_s00e3_dca0*)SP::Adjectives())->Activate(1, (void const*)kGameCivNoTutorial, 1);
                    if (mbTutorialPending)
                        mbTutorialRequested = true;
                }
            }
            return true;
        }
        mEditorResult = result->mbCancelled ? 0 : result;
        return false;
    }

    case 0x5356bb5: {
        float start = msg->mfParam0;
        if (1.5f > SPUIHelpers::GetElapsedSeconds() - start) {
            MessageServer()->PostDelayed(0x5356bb5, msg, 0, 0);
            return false;
        }
        FinishMaxLoad();
        return false;
    }

    case 0x44f1189: {
        if (SP::GetCurrentGameMode() != SP::kCivMode)
            break;
        uint32_t id = msg->mParam0;
        if (id == MessageManager()->GetTransitionID("TRG2CVG_CivStart")) {
            if (!((cGameNounManager_s00cf_d3a0*)SP::NounManager())->GetPlayerCity())
                ((SimSingleton*)CivUI())->ShutdownEntries();
            cGonzagoModelWorld* world = (cGonzagoModelWorld*)SP::GonzagoModelWorld();
            ISpatialObject* hall = &((cCity_s00bd_9b40*)((cGameNounManager_s00cf_d3a0*)SP::NounManager())->GetPlayerCity())->GetCityHall()->mSpatial;
            world->SetModelVisible(hall->GetModel(), -1);
            world->SetModelLOD(hall->GetModel(), -1.0f);
            float value = 1.0f;
            world->SetModelEffect(hall->GetModel(), 0x13, &value, 1, 0);
            for (int i = 0; i < mOptionalBakedItems.size(); i++) {
                ResourceKey key = mOptionalBakedItems.mpBegin[i];
                if (key.instanceID != 0 && !ResourceManager()->IsLoaded(&key)) {
                    cPreloadParams params;
                    params.mTypeID = 0x2ea8fb98;
                    params.mPriority = 0;
                    params.mFlags = 2;
                    ResourceManager()->Preload(&key, &params);
                }
            }
            MessageServer()->PostDelayed(0x6270d2f, 0, 0, 0);
            return true;
        }
        if (id == MessageManager()->GetTransitionID("CVG_SendVehicleToCommodity")) {
            ((Strat*)this)->CheckEvents();
            return false;
        }
        if (id == MessageManager()->GetTransitionID("CVG_PRE_NewCityAppears")) {
            if (ConfigManager()->GetConfig(0x4ea96cb) > 0) {
                cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
                if (civ->HasTool(civ->GetTool(0x756d422)) || civ->HasTool(civ->GetTool(0x45cdf1a)) ||
                    civ->HasTool(civ->GetTool(0xc0617b2f))) {
                    PauseForHint();
                    GetHintManager()->ShowHint(kHintPosSea, &kHintDataSea, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
                    return false;
                }
            }
            break;
        }
        if (id == MessageManager()->GetTransitionID("CVG_Capture") ||
            id == MessageManager()->GetTransitionID("CVG_Capture_Nuked")) {
            cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
            cCivFlagsTarget* target = civ->mpFlagsTarget;
            if (target->mbFlag0)
                target->FUN_be88d0(civ->GetFocus(), 0, 0);
            if (StartTechLevelUpgradeHintIfAppropriate() || FUN_cf78d0())
                return true;
            if (((cCivModeStrategy*)this)->CanBuildSeaVehicles()) {
                ((SP::cCivModeStrategy_s00cf_8d70*)this)->ShowOptionWindows();
                FUN_cf7520();
                return true;
            }
            FUN_cfa120();
            return true;
        }
        if (id != MessageManager()->GetTransitionID("CVG_UnlockSea") &&
            id != MessageManager()->GetTransitionID("CVG_UnlockAir")) {
            if (id == MessageManager()->GetTransitionID("CVG_UnlockUFO")) {
                gCivModeStrategy->mpInputStrategy->mbFlag = true;
                PauseForHint();
                GameInputManager_s00cf_d3a0()->mLockCount++;
                cCameraManager_s00cf_d3a0* camera = CameraManager();
                if (camera)
                    camera->mbLocked = false;
                MessageServer()->Post(0x445f729, 0, 0);
                GetGameTerrainCursor()->Refresh();
                return false;
            }
            if (id == MessageManager()->GetTransitionID("CVG_Lose")) {
                MissionHooks()->FUN_b27170();
                ((cSPUIEventLog_s00dd_6a70*)SP::EventLog())->clear_events();
                PauseForHint();
                return false;
            }
            break;
        }
        PauseForHint();
        kHintGlobal.FUN_cfa3b0();
        return false;
    }

    case 0x53836de: {
        uint32_t id = msg->mParam0;
        bool flag = msg->mpParam1 != 0;
        Vector3 pos(msg->mfParam2, msg->mfParam3, msg->mfParam4);
        if (!id) {
            CivUI()->ShowPanel(0xb, pos);
            return false;
        }
        cCivUIResult* panel = CivUI()->ShowPanel(flag ? 0xc : 0xd, pos);
        ((SP::cTelemetryItem*)panel)->SetDataSize(10);
        *(uint32_t*)(panel->mpData + 0x24) = id;
        return false;
    }

    case 0x56cfe69: {
        void* commodity = FindNearestReachableCommodity(((cCivModeStrategy_s00cf_d3a0*)gCivModeStrategy)->GetCameraTarget(0), 0);
        if (!commodity)
            break;
        cCameraMessage target(FUN_00b18e00(commodity));
        MessageManager()->PostMessage(0x9b464f84, &target, 0);
        return false;
    }

    case 0x5668f43:
        CivUI()->FUN_ae3b30(0, 0);
        return false;

    case 0x5badd9f:
        CivUI()->UpdateMinimapCityIcon(msg->mParam0);
        return false;

    case 0x5bff9c8:
        ((::SimSingleton*)CivUI())->RemoveEnabledEntries();
        return false;

    case 0x5dbc31e: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag0) {
            target->FUN_be88d0(civ->GetFocus(), 0, 0);
            return false;
        }
        break;
    }

    case 0x5dfb77f: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag2) {
            ((S*)target)->FUN_00be4b30(civ);
            return false;
        }
        break;
    }

    case 0x5dfb3c8: {
        cCivFlagsTarget* target = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mpFlagsTarget;
        if (target && target->mbFlag1) {
            target->FUN_bd7e40();
            return false;
        }
        break;
    }

    case 0x5dfb782: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag3) {
            target->FUN_bd9060(civ);
            return false;
        }
        break;
    }

    case 0x5f4d02a: {
        cCivilization_s00cf_d3a0* civ = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization());
        cCivFlagsTarget* target = civ->mpFlagsTarget;
        if (target && target->mbFlag5) {
            target->FUN_bd9140(civ);
            return false;
        }
        break;
    }

    case 0x5dfb786: {
        if (SP::GetCurrentGameMode() != SP::kCivMode)
            break;
        cCivFlagsTarget* target = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mpFlagsTarget;
        if (target && target->mbFlag4) {
            target->FUN_bd7ea0();
            return false;
        }
        break;
    }

    case 0x604bf01: {
        cCivFlagsTarget* target = ((cCivilization_s00cf_d3a0*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->mpFlagsTarget;
        if (target && target->mbFlag6) {
            ((cSimObject*)target)->EmitCulturalEffect();
            return false;
        }
        break;
    }

    case 0x66e0e11:
        FUN_00bd83e0()->SetEnabled(1, 0);
        return false;

    case 0x6270d2f:
        if (ConfigManager()->GetConfig(0x4ea96cb) > 0) {
            PauseForHint();
            GetHintManager()->ShowHint(kHintPosA, &kHintDataA, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            GetHintManager()->ShowHint(kHintPosB, &kHintDataA, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            GetHintManager()->ShowHint(kHintPosC, &kHintDataC, 0, g_13eb1bc, g_13eb1bc, 0.0f, 0, 0);
            ((cRelationsStrip*)SP::VignetteManager())->FUN_00e2f270(1);
            return false;
        }
        break;

    case 0x670eccd:
        if (ConfigManager()->GetConfig(0x4ea96cb) == 0 && mbIntroPending) {
            ShowIntro();
            return false;
        }
        break;

    case 0x679c40d:
        if (SP::GetCurrentGameMode() == SP::kCivMode) {
            ((CityInputStrategy*)mpInputStrategy)->Reset(ConfigManager()->GetConfig(0x679b873));
            GameInputManager_s00cf_d3a0()->SetHandler(mpInputStrategy->mHandler, 0, 0);
        }
        break;
    }
    return false;
}
}  // namespace SP

// @ 0x00cfe160
void __cdecl FUN_00cfe160()
{
}

// @ 0x00cfe5b0
void __cdecl FUN_00cfe5b0()
{
}

namespace SP { extern "C" void* CivModeStrategy() throw(...); }

// @ 0x00cf74c0
void* SP::CivModeStrategy()
{
    return gCivModeStrategy;
}
