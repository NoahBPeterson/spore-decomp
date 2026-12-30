// src/game/SPGonzago/SPCityInputStrategy.cpp -- migrated from slice(s) s00cf3bf0, s00cf2fd0, s00e34290, s00cf4660, s00cf1ca0, s00cf0cf0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCityInputStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14787bc[];
extern "C" char g_14787ac[];
extern "C" char g_147879c[];
extern "C" char g_13ec458[];
extern "C" char g_13eb394[];
extern "C" char g_14771e0[];

#include "game/types.h"
#include <math.h>
#include <intrin.h>
#include <new>
#include "SP/cSPCreatureCitizen.h"
#include "SP/cPlanet.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayout.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cVehicle.h"
#include "SP/cActionCircle.h"
#include "SPGonzago/CivModeCallees.h"
#include "SP/cSpatialObject.h"
#include "EA/Trace/LogReporterVector.h"
#include "SP/cPollinator.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cSPUIFeedListItem.h"
#include "SP/GameMode.h"
#include "SP/cGameTimeManager.h"
#include "SP/cGameNounManager.h"
#include "Simulator/cCityDisplayStrategy.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/cTerrainEditor.h"
#include "Spui/cSPUICursorManager.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "eastl/bitset.h"
#include "EA/Stopwatch.h"
#include "EA/Variant.h"
#include "SP/SlotMessage.h"
#include "SP/cSPUIEventLog.h"
#include "SPPickPriorityList.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cCivilization;
using SP::cPollinator;
struct P;
struct SpaceTool {  // defined in SPGonzago/_at_00aeb3e0.cpp
    void FUN_00aeb760(int, int, int, int, int, int);  // 0x00aeb760
};
struct cTerrainCameraController {  // defined in SPTerrain/_at_00b11160.cpp
    void LoadZoomProgram(void*);  // 0x00b11870
};
struct COps_s00b2_fa60 {  // defined in SPGonzago/SmallFunctions.cpp
    int* FUN_00b2fa60();  // 0x00b2fa60
};
struct Sim {  // defined in SPGonzago/_at_00bd70b0_b.cpp
    bool FUN_00bd7fc0(int);  // 0x00bd7fc0
};
struct W00e1c7f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00e1c7f0(P const&);  // 0x00e1c7f0
};
struct TimerOwner {  // defined in SPGonzago/_at_00af0000.cpp
    void Add(void const*);  // 0x00af1450
};
struct cCivModeStrategy_s00cf_ab90 {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void* GetNumberedCity(int);  // 0x00cfb610
};
struct VObj;
extern "C" void* FUN_00ac86d0(VObj*) throw(...);  // 0x00ac86d0
struct WKey;
struct cCommunity_s00fe_2ec0;
#include "EA/ArgScript/cCommandBase.h"
#include "SP/cSPSpaceToolData.h"
#include "SP/cPlayerViews.h"
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct TerrainCursor_s00b2_fba0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetMode(int);  // 0x00b2fba0
};
struct cCreatureLike_s00bc_e5c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cCommunity_s00fe_2ec0* GetCommunity();  // 0x00bce5c0
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct COps_s00cf_7470 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00cf7470(bool);  // 0x00cf7470
};
struct VBlk {  // defined in SPGonzago/_at_00ba0000.cpp
    void* FindOrAdd2(WKey const*);  // 0x00ba4520
};
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    int* FUN_00c735e0(int*);  // 0x00c735e0
    char SetSpeciesAsScanned(void*);  // 0x00c73ea0
    char IsSpeciesScanned(void*);  // 0x00c73f10
    char FUN_00c741a0(void *);
};
namespace SP { void* VignetteManager(); }  // 0x00b3d4f0
namespace SP { void* GetActivePlanet(); }  // 0x01021260
struct cCity_s00ca_75e0;
struct IWindow;
namespace SP { class cTerrainSphere; }
struct GoalVec {  // defined in SPGonzago/_at_00ba0000.cpp
    char* FindOrAdd(unsigned int*);  // 0x00ba4e60
};
struct Class12 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void FUN_00d12fc0();  // 0x00d12fc0
};
struct cCommunityEditor_s00d0_a160 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void Init(unsigned int const*, unsigned int, IWindow*, unsigned char);  // 0x00d0a760
};
class cGameData_s00b2_5c30;
struct CivObject;
struct Item12;
struct cDescNode;
struct cNoun;
struct CStub {  // defined in SPGonzago/_at_00be0000.cpp
    void FUN_00befd80(float, unsigned char);  // 0x00befd80
    void FUN_00bf03e0(CivObject*, float);  // 0x00bf03e0
    unsigned char CanTargetCity(struct VehicleFields*);  // 0x00c9fe40
};
struct cVehicle {  // defined in SPGonzago/SPVehicle.cpp
    void SetTimer(int);  // 0x00c9ee30
    bool CanOccupyTerrain(int);  // 0x00c9e960
};
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca80e0(unsigned int);  // 0x00ca80e0
    bool FUN_00ca8340(cCity_s00ca_75e0*);  // 0x00ca8340
}; }
struct cStateMachineHost {  // defined in SPGonzago/SPCreatureInputStrategy.cpp
    void LoadStateMachine(char const*);  // 0x00b1b410
};
struct PaintSystemHost {  // defined in SPEditors/SPPlayModeBGMgr.cpp
    bool SetPlayMode(int);  // 0x00b1e410
};
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
struct Vec12 {  // defined in SPGonzago/_at_00b50000.cpp
    void Insert(Item12*, Item12 const*);  // 0x00b535d0
};
struct cOwnerT {  // defined in SPGonzago/SPBuildings.cpp
    void* GetOwnerCivilization();  // 0x00bcd630
};
struct cBuilding {  // defined in SPGonzago/_at_00bd0000.cpp
    void PushCoord(unsigned int);  // 0x00bd1ab0
};
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    rw::math::fpu::Vector3Template<float, 0>* GetWallsCenter(rw::math::fpu::Vector3Template<float, 0>* pOut);  // 0x00bd9480
    int CountEmptyBuildings();  // 0x00bd9bb0
};
struct cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
    void OnNoun(int);  // 0x00be1820
    void PushVec340(void* r, int flag);  // 0x00be1ef0
};
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    void DestroyAgent(cNoun*);  // 0x00be33e0
};
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    void SpendMoney(float);  // 0x00bef710
    void* GetSpeciesProfile();  // 0x00bef950
}; }
struct cCityGameTuning_s00cf_0cf0 {  // defined in SPGonzago/SPCityGameTuning.cpp
    void FUN_00cf0cf0();  // 0x00cf0cf0
};
struct Strat {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void DoNext(int, char);  // 0x00cfa990
};
struct cDescTree {  // defined in SPGonzago/SPAppData.cpp
    void Free(cDescNode*);  // 0x00e4b990
};
bool GetCursorPosition(int*, int*);  // 0x008d2f30
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860
struct IRefV_s00cab550;
struct Vec3_s00cab550 {
    float x, y, z;
    Vec3_s00cab550(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
};
struct VehicleExt_s00cab550 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00cac000(IRefV_s00cab550*, int, int);  // 0x00cac000
    void MoveOrder(Vec3_s00cab550, unsigned int);  // 0x00cac0e0
};
class cSPUITCCCursorStrategy {  // defined in SPGonzago/SPUITCCCursorStrategy.cpp
public:
    void HideCityRollover();  // 0x00e352c0
    void HideRollovers();     // 0x00e35350
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
struct cBuildingScore {  // defined in SPGonzago/SPBuildings.cpp
    float Score();  // 0x00bd0110
};
namespace SP { struct IQueryable; }
namespace SP { struct cUIBanningContent {  // defined in SPGonzago/SPUIBanningContent.cpp
    static void ShowConfirmationDialog(IQueryable* pObject);  // 0x00dd1aa0
    static void ToggleBanningContent(bool);  // 0x00dd17f0
    static void EndBanMode(bool);            // 0x00dd1840
}; }
namespace SP { enum ePlanetClueType; struct cSPMission_s00c44f10 { ePlanetClueType GetPlanetClueType() const; }; }  // 0x00c44f10
typedef SP::cUIBanningContent RealUIBanningContent;
typedef SP::cGameNounManager RealGameNounManager;
namespace SP { class cSpatialObject; class cCivModeStrategy { public: void SetCameraTrackObject(cSpatialObject*); }; }  // 0x00cf8d70
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace COM { class IUnknown32; } }
namespace SP { namespace Editor {
    bool Launch(unsigned int, EA::ResourceMan::Key const&, unsigned int, EA::COM::IUnknown32*, eastl::bitset<128>, bool);  // 0x005a94d0
} }
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; void SwapRefs(AutoRef_s00b2a8d0*, AutoRef_s00b2a8d0*); }  // 0x00b2af00
namespace ba5650 {
    struct TelemetrySource;
    struct TelemetryObject;
    void* SetBeingPlaced(TelemetrySource*, int);  // 0x00ba57a0
    void* FUN_00ba58e0(TelemetryObject*, int);    // 0x00ba58e0
}
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }  // 0x00b3d240
namespace SP { class cGonzagoSystem; }
namespace SP { ::SP::cGonzagoSystem* GonzagoSystem(); }  // 0x00b3d230
extern "C" void cSPPieMenu_HideUTFMenu(char) throw(...);  // 0x00b7c810
extern "C" unsigned int RadiusTableValue(int, int) throw(...);  // 0x00c9e6d0
int GetRecorderState();  // 0x00435e90
extern "C" void FUN_00e099d0(signed char) throw(...);  // 0x00e099d0
extern "C" void FUN_00e09a50(signed char) throw(...);  // 0x00e09a50
#pragma warning(disable: 4100)

// ---- items of slice s00cf0cf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef signed int     i32;
typedef float          f32;
#define MOPS(p) ((COps*)(p))
#define VT(p)   (*(void***)(p))
static inline void Release(void* p)
{
    if (p) { void** vt = *(void***)p; ((void (__thiscall*)(void*))vt[1])(p); }
}
extern "C" void __cdecl cSPPieMenu_HideUTFMenu(char bPlaySound) throw(...);  // 0x00b7c810
extern "C" Simulator::cCityDisplayStrategy* __cdecl FUN_00ce8cf0() throw(...);                                     // 0x00ce8cf0
struct CityElemPrimary {
    virtual void AddRef();     // +0x00
    virtual void Release();    // +0x04
    char pad04[0x30];
};
struct CityElemKey { int mKey; };                     // base at +0x34
struct CityElem : CityElemPrimary, CityElemKey {};
__forceinline CityElemKey* ElemKey(void* e) { return static_cast<CityElemKey*>((CityElem*)e); }  // null stays null
struct ReferencePosition {
    float x, y, z;
    ReferencePosition(const ReferencePosition& v) : x(v.x), y(v.y), z(v.z) {}
};
struct CityElemCompare : ReferencePosition {
    bool FUN_00ac0730(CityElemKey* a, CityElemKey* b) const;       // 0x00ac0730
    __forceinline bool operator()(CityElemKey* a, CityElemKey* b) const { return FUN_00ac0730(a, b); }
};
void  __cdecl FUN_00d12fc0();                                     // 0x00d12fc0
u32 gEditorCursor[3];                        // 0x0169cc8c
u32 gTmpVecA[3];                             // 0x0169d258
u32 gTmpVecB[3];                             // 0x0169d264
u32 gCursorPosA = 0;                             // 0x0169cc78
extern u32 gCursorPosB;                             // 0x0169cc7c
u8 gEditorModeFlag = 0;                         // 0x0167ade8
u32 gFlag0169cc88 = 0;                           // 0x0169cc88
extern u32 gCityTuning;                             // 0x0169ca60
struct COps
{
    __forceinline void FUN_00e352c0() { ((cSPUITCCCursorStrategy*)this)->HideCityRollover(); }  // 0x00e352c0
    void* FUN_00cf74f0();                              // 0x00cf74f0
    Simulator::cCityDisplayStrategy* FUN_00cf7500();   // 0x00cf7500
    void  FUN_00e34ea0(void* a);                       // 0x00e34ea0
    void  FUN_00571e80();                              // 0x00571e80
    void  FUN_00b10c40(u32 a);                         // 0x00b10c40
    __forceinline u32 FUN_00c44f10() { return ((SP::cSPMission_s00c44f10*)this)->GetPlanetClueType(); }  // 0x00c44f10
    void  FUN_00b5f950(void* a);                       // 0x00b5f950
    __forceinline u8 FUN_00d09660() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); }  // 0x00d09660
    void  FUN_00b146a0(u32 a);                         // 0x00b146a0
    void  FUN_00b32250(u32 a);                         // 0x00b32250
    u8    FUN_00bf8a00(u32 a);                         // 0x00bf8a00
    void  FUN_00bf8a70(u32 a, void* b);                // 0x00bf8a70
    void  FUN_00b0f950(u32 a);                         // 0x00b0f950
};
struct Vec3
{
    f32 x;
    f32 y;
    f32 z;
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*);  // 0x00b7f1f0
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* position);  // 0x00b7f190
};
struct cCityGameTuning
{
    u8  pad0[0x84];              // +0x0000
    f32 mEntertainmentThreshold; // +0x0084
    f32 mProtestDuration;        // +0x0088
    f32 mLurkDuration;           // +0x008c

};
struct cCityInputStrategy
{
    u8    pad0[0x48];            // +0x0000
    u8    mField48;              // +0x0048
    u8    pad49[0x4c - 0x49];
    void* mField4c;              // +0x004c
    u8    pad50[0x6c - 0x50];
    u32   mpHandler;             // +0x006c
    union
    {
        u32 mField70;            // +0x0070
        struct
        {
            u8  pad70[2];
            u8  mFlag72;         // +0x0072
            u8  pad73[1];
        };
    };
    u32   mField74;              // +0x0074
    u32   mField78;              // +0x0078
    u32   mField7c;              // +0x007c
    void* mpField80;             // +0x0080
    u8    pad84[0xc0 - 0x84];
    u32   mFieldc0;              // +0x00c0
    u32   mFieldc4;              // +0x00c4
    u32   mFieldc8;              // +0x00c8
    u32   mFieldcc;              // +0x00cc
    u8    padd0[0xd8 - 0xd0];
    void* mpFieldd8;             // +0x00d8
    u8    paddc[0xe4 - 0xdc];
    void* mFielde4;              // +0x00e4
    u8    pade8[0x104 - 0xe8];
    void* mpField104;            // +0x0104
    u8    pad108[0x12c - 0x108];
    u32   mField12c;             // +0x012c
    u8    pad130[0x136 - 0x130];
    u8    mField136;             // +0x0136
    u8    pad137[0x138 - 0x137];
    u32   mField138;             // +0x0138
    u8    pad13c[0x140 - 0x13c];
    i32   mField140;             // +0x0140

    void  FUN_00cf0e20(u32 a, u32 b);
    void  FUN_00cf0ed0();
    u32   FUN_00cf0fe0();
    u32   OnMouseWheel(void* pObject, u32 mode);
    u32   OnKeyUp(void* pObject, u32 mode);
    u32   MenuOff(void* pObject, u32 mode);
    u32   OnKeyDown(void* a, u32 b);
    void  FUN_00cf1440();
    void  FUN_00cf14d0();
    void  SetGlobalUIVisibility(u32 a);
    u32   FUN_00cf1540();
    u32   OnMouseMove(void* a, u32 b);
    u32   UpdateMovingObject(void* a, void* b);
    u32   FUN_00cf17b0(void* a, void* b);
    void  OnHover(void* a, u8 b);
    u32   UpdateObjectPlacement(void* a, void* b);
    u32   RemoveTribeMember(void* a, void* b);
    void  EnterWeaponMode(i32 a);
};
// ---- items of slice s00cf0cf0 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00cf1ca0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00af1450(void* o);                   // TimerOwner::Add
extern "C" void  __fastcall FUN_00b1dfc0(void* o, void* edx);      // 0x00b1dfc0
extern "C" void  __cdecl FUN_00cf1380(void* base, int dummy, int pos);     // 0x00cf1380 heap-replace
extern "C" void* __cdecl FUN_0067cab0();                          // 0x0067cab0 GetCursorTable
extern float gZeroF;              // 0x01485378  0.0f
#pragma warning(disable : 4100)
extern "C" void  __cdecl FUN_00b11870(void* cam, u32 id);         // 0x00b11870
extern Vector3  gSurfaceDir;         // 0x0169d2ac
namespace SP {
class AutoRefCount
{
  public:
    virtual void AddRef();              // +0x00
    virtual void Release();             // +0x04
};
}
namespace SP {
class WStr
{
  public:
    u32* mBegin;                        // +0x00
    u32* mEnd;                          // +0x04
    u32* mCap;                          // +0x08

    void Init(const wchar_t* s) {
        mBegin = 0; mEnd = 0; mCap = 0;
        RangeInit(s);
    }
    void RangeInit(const wchar_t* s);   // 0x00579a90 (thiscall on this)
    void Release() {
        int cnt = (int)((char*)mEnd - (char*)mBegin);
        cnt &= 0xfffffffe;
        if (cnt > 2 && mBegin != 0) {
            operator delete[](mBegin);
        }
    }
};
}
namespace SP {
void WStr::RangeInit(const wchar_t* s) { ((cWString*)this)->RangeInitialize(s); }
}
namespace SP {
}
namespace SP {
class cCityInputStrategy_s00cf_1ca0
{
  public:
    bool RestoreCommunityEditorOrShopping(int id);          // 0x00cf1f50 (ret 4)
    int EndSelection(const void* picked, int flags, const cSPVector3* destination);  // 0x00cf2520 (ret 0xc)
    void SetDefaultPickPriorities();                        // 0x00cf28f0

    unsigned char pad000[0x80];
    int  mAutoHandlerPriority;          // 0x080
    unsigned char pad084[0xe8 - 0x84];
    unsigned char pad0e8[0xfc - 0xe8];  // 0x0e8, a vector of counted references
    void* mpCreatureSelected;           // 0x0fc
};
}
namespace SP {
class BehaviorMessage
{
  public:
    virtual void v00();                 // +0x00 AddRef-like
    virtual void v04();                 // +0x04 Release-like
    virtual void v08();                 // +0x08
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
};
}
namespace SP {
class RefList
{
  public:
    void* mBegin;                       // +0x00
    void* mEnd;                         // +0x04
    void* mCap;                         // +0x08
};
}
namespace SP {
class PickWorld
{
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
    virtual void SetPickPriorities(const Simulator::PickPriorityList* priorities, bool renumber);    // +0x2c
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
    virtual void v60(void* a, void* b, void* c);            // +0x60
};
}
namespace SP {
class TerrainCursor
{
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
    virtual void GetPickedList(void* vec);                  // +0x5c
    virtual void v60(void* a, void* b, void* c);            // +0x60
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void HideCursor();                              // +0x70 is level 0x70 -> +0x74
    virtual void v74();
};
}
namespace SP {
}
// ---- items of slice s00cf1ca0 end

// ---- items of slice s00cf4660 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00ba5e10(void* o, int v);
struct TreeOps {
    void ResetA(u32 alloc);      // 0x00b1b830
};
struct ArgCmd {
    void Ctor(void* arg);            // 0x00b198d0
    void Finish();                   // 0x00b19b60
    u8   mPad[0x14];
};
struct PieMenu {
    PieMenu* Ctor();                 // 0x00b7d170
};
struct CommEditor {
    CommEditor* Ctor();                          // 0x00d0d200
    void Init(u32 a, u32 b, u32 c, u32 d);       // 0x00d0a760
};
struct SmallObj {
    SmallObj* Ctor();                // 0x00e34f40
};
struct PieMenuVec {
    void** mpBegin;                  // +0x00
    void** mpEnd;                    // +0x04
    void DestroyRange(void** a, void** b);  // 0x00b7cf10
};
struct AutoRefVector {
    u32  mpBegin;                    // +0x00
    u32  mpEnd;                      // +0x04
    u32  mpCap;                      // +0x08
    u8   mPad[8];                    // +0x0c
};
struct TreeHalf_cf4ea0 {
    u32 mn00, mn04, mn08;
    u32 mnRoot;                      // +0x0c
    void ClearA() { ((TreeOps*)this)->ResetA(mnRoot); }
    void ClearB() { ((cDescTree*)this)->Free((cDescNode*)mnRoot); }
};
struct TreePairLayout {
    u32 mn00;                        // +0x00 tree A header
    u32 mn04;                        // +0x04 self pointer
    u32 mn08;                        // +0x08
    u32 mn0C;                        // +0x0c element count
    union { u32 mn10; u8 mb10; };    // +0x10
    u32 mn14;                        // +0x14
    u32 mn18;                        // +0x18
    u32 mn1C;                        // +0x1c tree B header
    u32 mn20;                        // +0x20 self pointer
    u32 mn24;                        // +0x24
    u32 mn28;                        // +0x28 element count
    union { u32 mn2C; u8 mb2C; };    // +0x2c
    u32 mn30;                        // +0x30
    void Reset()
    {
        ((TreeHalf_cf4ea0*)&mn1C)->ClearB();
        ((TreeHalf_cf4ea0*)this)->ClearA();
    }
};
extern "C" void* __fastcall FUN_00c0bc00(void* pCreature);  // 0x00c0bc00
struct ScanObj {
    __forceinline u32* FUN_c0bc00() { return (u32*)FUN_00c0bc00(this); }  // 0x00c0bc00
};
struct Planet_s00cf_4660 {
    __forceinline bool SetSpeciesAsScanned(u32* sp) { return ((PlanetCls*)this)->SetSpeciesAsScanned(sp) != 0; }  // 0x00c73ea0
    __forceinline bool IsScanned(u32* sp) { return ((PlanetCls*)this)->IsSpeciesScanned(sp) != 0; }  // 0x00c73f10
    bool Known(u32* key);                // 0x00c744e0
};
struct StarRec {
    __forceinline void* GetCommContext() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
};
struct TribeHolder {
    u8    mPad00[0x10c];
    void* mpTribe;                   // +0x10c
};
struct Edition {
    int GetFileCount();              // 0x008e7f80
};
struct Obj9 {
    void Do(void* card);             // 0x00e30d20 Notify
};
struct CityInputStrategy {
    void* mpVtbl;            // +0x000
    u32   mTreeBase04;       // +0x004
    u32   mn08;              // +0x008
    u32   mn0C;              // +0x00c
    u32   mn10;              // +0x010
    union { u32 mn14; u8 mb14; };   // +0x014
    u32   mn18;              // +0x018
    u32   mn1C;              // +0x01c
    u32   mTreeBase20;       // +0x020
    u32   mn24;              // +0x024
    u32   mn28;              // +0x028
    u32   mn2C;              // +0x02c
    union { u32 mn30; u8 mb30; };   // +0x030
    u32   mn34;              // +0x034
    u32   mn38;              // +0x038
    void* mpVtbl3C;          // +0x03c
    void* mpVtbl40;          // +0x040
    u32   mn44;              // +0x044
    u8    mb48;              // +0x048
    u8    mPad49[3];         // +0x049
    u32   mn4C;              // +0x04c
    void* mp50;              // +0x050
    void* mp54;              // +0x054
    void* mp58;              // +0x058
    void* mp5C;              // +0x05c
    void* mp60;              // +0x060
    void* mp64;              // +0x064
    void* mp68;              // +0x068
    void* mp6C;              // +0x06c
    void* mp70;              // +0x070
    u32*  mp74;              // +0x074
    u32   mn78;              // +0x078
    u32   mn7C;              // +0x07c
    void* mp80;              // +0x080
    u32   mTreeBase84;       // +0x084
    u32   mn88;              // +0x088
    u32   mn8C;              // +0x08c
    u32   mn90;              // +0x090
    union { u32 mn94; u8 mb94; };   // +0x094
    u32   mn98;              // +0x098
    u32   mn9C;              // +0x09c
    u32   mTreeBaseA0;       // +0x0a0
    u32   mnA4;              // +0x0a4
    u32   mnA8;              // +0x0a8
    u32   mnAC;              // +0x0ac
    union { u32 mnB0; u8 mbB0; };   // +0x0b0
    u32   mnB4;              // +0x0b4
    u8    mPadB8[8];         // +0x0b8
    EA::Stopwatch mStopwatch;    // +0x0c0
    void* mpD8;              // +0x0d8
    u8    mbDC;              // +0x0dc
    u8    mPadDD[3];         // +0x0dd
    u32   mnE0;              // +0x0e0
    void* mpE4;              // +0x0e4
    AutoRefVector mE8Vector; // +0x0e8
    u32   mnFC;              // +0x0fc
    u32   mn100;             // +0x100
    u32   mn104;             // +0x104
    u32   mn108;             // +0x108
    u32   mn10C;             // +0x10c
    u32   mn110;             // +0x110
    u32   mn114;             // +0x114
    u32   mn118;             // +0x118
    u32   mn11C;             // +0x11c
    u32   mn120;             // +0x120
    u32   mn124;             // +0x124
    u32   mn128;             // +0x128
    u32   mn12C;             // +0x12c
    u32   mn130;             // +0x130
    u8    mb134;             // +0x134
    u8    mb135;             // +0x135
    u8    mb136;             // +0x136
    u8    mPad137;           // +0x137
    u32   mn138;             // +0x138
    u32   mn13C;             // +0x13c
    u32   mn140;             // +0x140

    CityInputStrategy* Ctor(u32 param);   // 0x00cf4ca0
    void Reset(u32 mode);                 // 0x00cf4c00
    void Init();                          // 0x00cf4660
    void Destroy();                       // 0x00cf4ea0
};
// ---- items of slice s00cf4660 end

// ---- items of slice s00e34290 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cToolButton {
    char     mPad00[0x1a];
    bool     mbActive;                                      // +0x1a
    uint32_t mToolId;                                       // +0x1c
    char     mPad20[1];
    bool     mbEnabled;                                     // +0x21

    bool SetTool(uint32_t toolId, uint32_t data);           // 0x00e34eb0
    void SetEnabled(bool enabled);                          // 0x00e34ea0
};
// ---- items of slice s00e34290 end

// ---- items of slice s00cf2fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class R> static inline R VC0(void* o, int off)
{ return ((R(__thiscall*)(void*))(*(void***)o)[off / 4])(o); }
#define CAT2(a, b) a##b
#define CAT(a, b) CAT2(a, b)
#define P1 virtual void CAT(pad_, __COUNTER__)();
#define P2 P1 P1
#define P4 P2 P2
#define P8 P4 P4
#define P16 P8 P8
#define P32 P16 P16
struct ResourceKey { uint32_t a, b, c; };
struct Vehicle;
struct Obj {                       // cast-capable game object; Cast() is vtable slot 3
virtual void s0();
virtual void s1();
virtual void s2();
    virtual void* Cast(uint32_t id);
    P32 P8 P2                      // slots 4..45
    virtual Vehicle* GetVehicle(uint32_t id);   // +0xb8
};
struct Civilization {
    char pad[0x98];
    float mMoney;                                    // +0x98
    ResourceKey* GetModelTypeKey(int x);             // 0x00bf9770 (this+0x6c, jmp 0x00bf9700)
};
struct PosIface {                                    // spatial interface: GetPosition() at +0x2c
    P8 P2 P1
    virtual const cSPVector3* GetPosition();
};
struct City {
    virtual void v0();
    char pad[0x120 - 4];
    PosIface mOwned;                                 // +0x120 (interface)
    void Func_BDDDA0(int quot, int rem, ResourceKey key, int flag);   // 0x00bddda0 (ret 0x18)
    float Func_BE9250(int empireID);                 // 0x00be9250 (ret 4), float in st0
};
struct Vehicle {                   // SP::cVehicle (fields used here)
    char pad[0xb20];
    int  mState;                   // +0xb20
    __forceinline bool Func_C9FE40(void* o) { return ((CStub*)this)->CanTargetCity((VehicleFields*)o) != 0; }  // 0x00c9fe40
    __forceinline void Func_CAC000(void* o, int a, int b) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)o, a, b); }  // 0x00cac000
    bool Func_CA8340(void* x);                    // 0x00ca8340 (ret 4)
};
struct TerrainSphere {
};
struct CivModeStrategy {
    char pad[0xec];
    float Func_CF7A50();                       // 0x00cf7a50
};
struct StarRef {
};
struct Planet {
    char pad[0x13c];
    StarRef* mpStar;                           // +0x13c
    StarRef* GetStar() { return mpStar; }
};
struct SpatialIface34 {                              // interface at sel+0x34
    P8 P2 P1                                         // slots 0..10
    virtual const cSPVector3* GetPosition();               // +0x2c
    P16 P8 P2                                        // slots 12..37
    virtual void* Func98();                          // +0x98
};
struct CostIface120 {                                // interface at sel+0x120
    P8 P2 P1
    virtual void Func2C(int v);                      // +0x2c
};
struct Sel {                                         // object behind this+0x10c / this+0x110 (cSpatialGameData)
    P8 P4                                            // slots 0..11
    virtual Obj* GetOwner();                         // +0x30
    P8 P2                                            // slots 13..22
    virtual float GetCostA();                        // +0x5c
    virtual float GetCostB();                        // +0x60
    P8                                               // slots 25..32
    virtual City* GetPlaced();                       // +0x84
    char pad04[0x34 - 4];
    SpatialIface34 mIface34;                         // +0x34
    char pad38[0x120 - 0x38];
    CostIface120 mIface120;                          // +0x120
};
struct Obj118 {                                // object behind this+0x118
    char pad[0x588];
    CostIface120 mIface588;
};
struct Cursor {                                      // terrain cursor
    P16 P8
    virtual void GetObjects(struct ObjVec* pOut, uint32_t type);   // +0x60
};
extern "C" CivModeStrategy* __cdecl CivModeStrategy() throw(...);    // 0x00cf74c0
void           __cdecl KillSetiEffects(uint32_t hash, uint32_t state);   // 0x00435ed0
__forceinline Cursor* GetGameTerrainCursor_s00cf_2fd0() { return (Cursor*)SP_GetGameTerrainCursor(); }  // 0x00b30d70
extern "C" void*          __cdecl FUN_00cf1090(void* p) throw(...);   // 0x00cf1090
struct Item34 { int Func_8E7F80(); };                  // 0x008e7f80 (mov eax,[ecx+0x34])
extern "C" Item34*        __cdecl FUN_00ae6740(void* p) throw(...);      // 0x00ae6740
extern "C" Vehicle*       __cdecl FUN_00bd8440(void** it) throw(...);    // 0x00bd8440
struct ObjVec {                    // eastl::vector<AutoRefCount<cSpatialObject>, sp_vector_allocator>
    Obj** mpBegin; Obj** mpEnd; Obj** mpCap;
    int mAllocFields[2];           // allocator state, not initialised by the inlined constructor
    ObjVec() : mpBegin(0), mpEnd(0), mpCap(0) {}
};
struct VRef {                      // EA::AutoRefCount<cVehicle>
    Vehicle* p;
    VRef(Vehicle* v);              // 0x00572660
    ~VRef() { if (p) VC0<void>(p, 4); }
};
struct VehVec {                    // eastl::vector<AutoRefCount<cVehicle>, sp_vector_allocator>
    Vehicle** mpBegin; Vehicle** mpEnd; Vehicle** mpCap;
    void erase(Vehicle** first, Vehicle** last);          // 0x00e25bd0 (ret 8)
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct CityInputStrategy_s00cf_2fd0 {
    char   pad[0xe8];
    VehVec mSelected;                                     // +0xe8
    char   pade[0x10c - 0xf4];
    Sel*   mp10c;                                         // +0x10c
    Sel*   mp110;                                         // +0x110
    char   pad114[0x118 - 0x114];
    Obj118* mp118;                                        // +0x118
    Sel*   mp11c;                                         // +0x11c
    char   pad120[0x13c - 0x120];                         // +0x120
    int    mBanMode;                                      // +0x13c (0 = off)
    int    mBanId;                                        // +0x140
    void Func_CF30B0(void* target, cSPVector3 pos, int flag);   // 0x00cf30b0 (ret 0x14)
    __forceinline void SetDefaultPickPriorities() { ((SP::cCityInputStrategy_s00cf_1ca0*)this)->SetDefaultPickPriorities(); }  // 0x00cf28f0
    void Func_CF2B70();                                   // 0x00cf2b70 (ret 0)
    void Func_CF2D60();                                   // 0x00cf2d60 (ret 0)
    void ToggleTribeBanning();                            // 0x00cf2fd0 (ret 0)
    void ToggleCityBanning();                             // 0x00cf3040 (ret 0)
    bool HandleMenuItem(int id);
};
struct PathMgr {                       // singleton behind 0x00b3d290
    char pad[0x48];
    void NextStamp();                  // 0x00ac15e0 (++[(this)+0x48])
};
void __cdecl SortVehicles(Vehicle** first, Vehicle** last, cSPVector3 pos);   // 0x00cf2440
// Orders the vehicles by their distance to pos.
inline void SortByDistance(Vehicle** first, Vehicle** last, cSPVector3 pos) { SortVehicles(first, last, pos); }
struct Zero16 { int a, b, c, d; };
extern Vector3 gSelectionPoint;              // 0x0169cc8c (position meaning "keep the current order")
// ---- items of slice s00cf2fd0 end

// ---- items of slice s00cf3bf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t gAppNameTag;                               // 0x01654c05
void __cdecl operator delete[](void*);             // 0x00f47380
template <class R, class A> static inline R VC1(void* o, int off, A a)
{ return ((R(__thiscall*)(void*, A))(*(void***)o)[off / 4])(o, a); }
struct Obj_s00cf_3bf0 {                       // cast-capable game object; Cast() is vtable slot 3
virtual void s0();
virtual void s1();
virtual void s2();
    virtual void* Cast(uint32_t id);
};
struct Vehicle_s00cf_3bf0 {                   // SP::cVehicle (fields used here)
    char pad[0xb1c];
    int  mbFlagB1C;                // +0xb1c
    int  mState;                   // +0xb20
    __forceinline bool Func_C9FE40(void* o) { return ((CStub*)this)->CanTargetCity((VehicleFields*)o) != 0; }  // 0x00c9fe40
    __forceinline void Func_CAC000(void* o, int a, int b) { ((VehicleExt_s00cab550*)this)->FUN_00cac000((IRefV_s00cab550*)o, a, b); }  // 0x00cac000
    bool Func_CA8340(void* x);                    // 0x00ca8340
};
struct GameDataList;
struct cCivilization;
struct NounMgr_s00cf_3bf0 {
    TerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
    GameDataList*  GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint32_t id);  // 0x00b21340
    cCivilization* GetPlayerCivilization();    // 0x00b25fb0
};
struct IdSource {
    int NextId();  // 0x00ac15e0
};
struct PlanetModel {
    int GetContinent(const Vector3* pos);  // 0x00b88590
};
struct EventLog {
    void RemoveAllEventsOfSameType(uint32_t type, int a, int b);  // 0x00dd7620
};
struct CivModeStrategy_s00cf_3bf0 {
    bool HasCivTutorialOccurred(uint32_t id);                  // 0x00cf7830
};
struct AudioSystem {                                           // vtable slot 0x20 = GetToken
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual void* GetToken();
};
extern "C" AudioSystem*   __cdecl GetSystemAT() throw(...);             // 0x00a206f0
extern "C" void           __cdecl Start3dSoundByName_00571f80(uint32_t hash, void* state, Vector3 pos) throw(...);  // 0x00571f80
struct ObjVec_s00cf_3bf0 {                    // eastl::vector<AutoRefCount<cSpatialObject>, sp_vector_allocator>
    Obj_s00cf_3bf0** mpBegin; Obj_s00cf_3bf0** mpEnd; Obj_s00cf_3bf0** mpCap;
};
struct VRef_s00cf_3bf0 {                      // EA::AutoRefCount<cVehicle>
    Vehicle_s00cf_3bf0* p;
    VRef_s00cf_3bf0(Vehicle_s00cf_3bf0* v);              // 0x00572660
    ~VRef_s00cf_3bf0() { if (p) VC0<void>(p, 4); }
};
struct VRefInline {                // same object, constructed inline (AddRef of a known non-null pointer)
    Vehicle_s00cf_3bf0* p;
    VRefInline(Vehicle_s00cf_3bf0* v) { p = v; VC0<void>(v, 0); }
    ~VRefInline() { if (p) VC0<void>(p, 4); }
};
struct VehVec_s00cf_3bf0 {                    // eastl::vector<AutoRefCount<cVehicle>, sp_vector_allocator>
    Vehicle_s00cf_3bf0** mpBegin; Vehicle_s00cf_3bf0** mpEnd; Vehicle_s00cf_3bf0** mpCap;
    void erase(Vehicle_s00cf_3bf0** first, Vehicle_s00cf_3bf0** last);          // 0x00e25bd0
    void DoInsertValue(Vehicle_s00cf_3bf0** pos, Vehicle_s00cf_3bf0** v);       // 0x00aea5d0
};
struct cRelationshipRollover {
    __forceinline void Func_E35350() { ((cSPUITCCCursorStrategy*)this)->HideRollovers(); }  // 0x00e35350
};
struct CityInputStrategy_s00cf_3bf0 {
    char   pad[0xe4];
    cRelationshipRollover* mpRollover;                    // +0xe4
    VehVec_s00cf_3bf0 mSelected;                                     // +0xe8
    int  DoObjectInteraction(Obj_s00cf_3bf0* pObj, int arg2);
    bool HandleMenuItem(uint32_t messageId);              // 0x00cf31f0
    int  OnRightClick(uint32_t arg1, uint32_t messageId);  // 0x00cf4440
    bool TransitionToSpaceMode(const Vector3* pPos);                  // 0x00cf44c0
};
struct CVecHost {                                          // what AppModeSpace hands back (0x016d9938)
    uint8_t mPad00[0x7c];                                  // +0x00
    Vector3    mVec;                                          // +0x7c
};
extern "C" CVecHost* __cdecl AppModeSpace() throw(...);                          // 0x00fd9c60
struct cGameInputManager {
    uint32_t mPad000[0x110 / 4];                           // +0x000
    int32_t  mField110;                                    // +0x110
};
struct cCameraControl {
    uint32_t mPad000[0x364 / 4];                           // +0x000
    bool     mbFlag364;                                    // +0x364
};
struct DataEntrySub {                                      // the sub-object at +0x120 of a game-data entry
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
virtual void sA();
virtual void sB();
virtual void sC();
virtual void sD();
virtual void sE();
virtual void sF();
virtual void sG();
virtual void sH();
virtual void sI();
virtual void sJ();
virtual void sK();
virtual void sL();
    virtual bool IsLive();                                 // +0x58
};
struct GameDataEntry {
    uint8_t      mPad000[0x120];                           // +0x000
    DataEntrySub mSub;                                     // +0x120
};
struct GameDataVec {
    GameDataEntry** mpBegin;                               // +0x00
    GameDataEntry** mpEnd;                                 // +0x04
};
struct GameDataList {
    uint32_t    mPad00;                                    // +0x00
    GameDataVec mEntries;                                  // +0x04
};
extern "C" cPollinator* __cdecl Pollinator_0067cb30() throw(...);                       // 0x0067cb30
void* __cdecl operator new(uint32_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
Vector3 gSelectionPoint;                               // 0x0169cc8c
// ---- items of slice s00cf3bf0 end

// @ 0x00cf0e20
void cCityInputStrategy::FUN_00cf0e20(u32, u32 mode)
{
    mField138 = mode;
    if (mode == 0x5107b1a)
    {
        void* ms = SP::MessageServer();
        ((void (__thiscall*)(void*, u32, u32, u32))VT(ms)[0x14 / 4])(ms, 0x37033e2, 0, 0);
        void* gim = SP::GameInputManager();
        ((void (__thiscall*)(void*, u32, u32))VT(gim)[0x64 / 4])(gim, 0x4e540ec, 1);
    }
    else
    {
        void* au = GetSystemAT();
        u32 v = au ? ((u32 (__thiscall*)(void*))VT(au)[0x20 / 4])(au) : 0;
        RecordEvent2(0xade45080, v);
        void* gim = SP::GameInputManager();
        ((void (__thiscall*)(void*, u32, u32))VT(gim)[0x64 / 4])(gim, 0x4e540ed, 1);
    }
    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    timeManager->DecPauseGate(0x4bf38a7);
    mField136 = 0;
}
namespace SP { class cGameCameraController; }
namespace SP { SP::cGameCameraController * ActiveGameCamera(); }
namespace SP { class cGameModeManager; }
namespace SP { SP::cGameModeManager * GameModeManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * VignetteManager(); }
namespace ba5650 { struct TelemetrySource; }
namespace ba5650 { void * SetBeingPlaced(ba5650::TelemetrySource *, int); }
namespace ba5650 { struct TelemetryObject; }
namespace ba5650 { void * FUN_00ba58e0(ba5650::TelemetryObject *, int); }
namespace SP { void * GetActivePlanet(); }

// 0x00cf0f80 (byte-exact lifted version: match/slices/s00cf0f80/s00cf0f80.cpp)
u32 __stdcall FUN_00cf0f80(void*, void*)
{
    ((COps_s00cf_7470*)MOPS(CivModeStrategy()))->FUN_00cf7470(1);
    if (FUN_00ce8cf0())
    {
        FUN_00ce8cf0()->DestroyAndRecreateCivUI(1);
    }
    void* cur = SP_GetGameTerrainCursor();
    u8* base = (u8*)*(void**)cur;
    u32 v = ((u32)((::COps_s00b2_fa60*)MOPS(SP::NounManager()->GetPlayerCivilization()))->FUN_00b2fa60());
    ((void (__thiscall*)(void*, u32))*(void**)(base + 0x58))(cur, v);
    ((cCityGameTuning_s00cf_0cf0*)&gCityTuning)->FUN_00cf0cf0();
    return 0;
}

// @ 0x00cf0fe0
u32 cCityInputStrategy::FUN_00cf0fe0()
{
    int t1001, t1002;
    if (*(__int64*)&mFieldc0 != 0) {
        return (u32)(1);
    }
    return (u32)(0);
}

// @ 0x00cf1000
__declspec(noinline) u32 cCityInputStrategy::OnKeyDown(void*, u32 cityNumber)
{
    void* cam = SP::ActiveGameCamera();
    void* city;
    if (cityNumber == 1)
    {
        city = ((cGameNounManager_s00b2_5c30*)MOPS(SP::NounManager()))->FUN_00b25c30();
    }
    else
    {
        city = (void*)((::cCivModeStrategy_s00cf_ab90*)MOPS(mField4c))->GetNumberedCity(cityNumber - 1);
    }
    if (city && cam)
    {
        void* sub = (u8*)city + 0x120;
        u32 a = ((u32 (__thiscall*)(void*, u32, u32))VT(sub)[0x2c / 4])(sub, 1, 0);
        MOPS(cam)->FUN_00b146a0(a);
    }
    return 0;
}

// @ 0x00cf1060
__declspec(noinline) u32 cCityInputStrategy::MenuOff(void*, u32 param_2)
{
    cSPPieMenu_HideUTFMenu(1);
    if (param_2 == 8)
    {
        void* cur = SP_GetGameTerrainCursor();
        ((void (__thiscall*)(void*))VT(cur)[0x64 / 4])(cur);
    }
    return 0;
}

// items of slice s00cf10d0 (byte-exact lifted version)
struct il2c_vc0 { virtual int s0(); };
struct il2c_vc1 { virtual int s0(); };
struct il2c_vc2 { virtual void s0(); virtual int s1(); };
struct il2c_vc3 { virtual int s0(); };
struct il2c_vc4 { virtual void s0(); virtual int s1(); };
struct il2c_vc5 { virtual void s0(); virtual int s1(); };
struct C_00ac0730 { int FUN_00ac0730(unsigned int, unsigned int); };

// @ 0x00cf10d0
extern "C" int __cdecl FUN_00cf10d0(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    int v_l4;
    int t1008;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1030;
    int t1033;
    int t1036;
    int t1041;
    int t1046;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    if (t1003 != t1001) {
        t1005 = (int)(t1003 + (int)4);
        v_l4 = (int)(t1005);
        if (t1005 != t1001) {
            for (;;) {
                t1008 = (int)(*(int*)((char*)(t1005)));
                if (t1008 != (int)0) {
                    t1011 = (int)(t1008);
                    t1001 = (int)((il2c_vc0*)(t1011))->s0();
                }
                t1014 = (int)(t1005);
                if (t1005 != t1003) {
                    for (;;) {
                        t1015 = (int)(*(int*)((char*)(t1014) - 4));
                        if (t1015 != (int)0) {
                            t1016 = (int)(t1015 + (int)52);
                        } else {
                            t1016 = (int)((int)0);
                        }
                        if (t1008 != (int)0) {
                            t1017 = (int)(t1008 + (int)52);
                        } else {
                            t1017 = (int)((int)0);
                        }
                        t1018 = (int)((int)&a12);
                        t1001 = (int)((C_00ac0730*)(t1018))->FUN_00ac0730((unsigned int)(t1017), (unsigned int)(t1016));
                        if ((unsigned char)(t1001) != (unsigned char)0) {
                            t1021 = (int)(*(int*)((char*)(t1014) - 4));
                            t1022 = (int)(*(int*)((char*)(t1014)));
                            if (t1021 != t1022) {
                                if (t1021 != (int)0) {
                                    t1025 = (int)(t1021);
                                    t1001 = (int)((il2c_vc1*)(t1025))->s0();
                                }
                                *(int*)((char*)(t1014)) = (int)(t1021);
                                if (t1022 != (int)0) {
                                    t1030 = (int)(t1022);
                                    t1001 = (int)((il2c_vc2*)(t1030))->s1();
                                }
                            }
                            t1005 = (int)(v_l4);
                            t1014 = (int)(t1014 + (int)(-4));
                            if (t1014 != (int)(a4)) {
                                continue;
                            }
                        }
                        break;
                    }
                }
                t1033 = (int)(*(int*)((char*)(t1014)));
                if (t1008 != t1033) {
                    if (t1008 != (int)0) {
                        t1036 = (int)(t1008);
                        t1001 = (int)((il2c_vc3*)(t1036))->s0();
                    }
                    *(int*)((char*)(t1014)) = (int)(t1008);
                    if (t1033 != (int)0) {
                        t1041 = (int)(t1033);
                        t1001 = (int)((il2c_vc4*)(t1041))->s1();
                    }
                }
                if (t1008 != (int)0) {
                    t1046 = (int)(t1008);
                    t1001 = (int)((il2c_vc5*)(t1046))->s1();
                }
                t1005 = (int)(t1005 + (int)4);
                v_l4 = (int)(t1005);
                if (t1005 == (int)(a8)) {
                    break;
                }
                t1003 = (int)((int)(a4));
            }
        }
    }
    return (int)(t1001);
}

// @ 0x00cf11b0
void __cdecl FUN_00cf11b0(void** first, void** last, CityElemCompare compare)
{
    void** p = first;
    for (; p != last; p = p + 1)
    {
        void* val = *p;
        void** q = p;
        if (val)
            (**(void (__thiscall***)(void*))val)(val);
        while (true)
        {
            void* prev = q[-1];
            bool less = compare(ElemKey(val), ElemKey(prev));
            if (!less)
                break;
            void* a = q[-1];
            void* b = *q;
            if (a != b)
            {
                if (a)
                    (**(void (__thiscall***)(void*))a)(a);
                *q = a;
                if (b)
                    Release(b);
            }
            q = q - 1;
        }
        void* b = *q;
        if (val != b)
        {
            if (val)
                (**(void (__thiscall***)(void*))val)(val);
            *q = val;
            if (b)
                Release(b);
        }
        if (val)
            Release(val);
    }
}

// @ 0x00cf1280
__declspec(noinline) void** __cdecl FUN_00cf1280(void** pFirst, void** pSecond, void** pThird,
                            CityElemCompare compare)
{
    if (compare(ElemKey(*pFirst),
                ElemKey(*pSecond)))
    {
        if (compare(ElemKey(*pSecond),
                    ElemKey(*pThird)))
        {
            return pSecond;
        }
        if (compare(ElemKey(*pFirst),
                    ElemKey(*pThird)))
        {
            return pThird;
        }
        return pFirst;
    }
    if (compare(ElemKey(*pFirst),
                ElemKey(*pThird)))
    {
        return pFirst;
    }
    if (compare(ElemKey(*pSecond),
                ElemKey(*pThird)))
    {
        return pThird;
    }
    return pSecond;
}

namespace SP {
struct HeapElemRef {
    AutoRefCount* mpObject;
    HeapElemRef(AutoRefCount* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    HeapElemRef(const HeapElemRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~HeapElemRef() { if (mpObject) mpObject->Release(); }
    HeapElemRef& operator=(const HeapElemRef& x) { return operator=(x.mpObject); }
    HeapElemRef& operator=(AutoRefCount* pObject) {
        if (pObject != mpObject) {
            AutoRefCount* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator AutoRefCount*() const { return mpObject; }
};
}
// the comparator is the distance functor around a Vector3 whose copy ctor is memberwise
struct CityHeapPos { float x, y, z; CityHeapPos(const CityHeapPos& v) : x(v.x), y(v.y), z(v.z) {} };
struct CityHeapCompare {
    CityHeapPos mPos;
    bool operator()(const SP::HeapElemRef& a, const SP::HeapElemRef& b) {
        return ((const CityElemCompare*)this)->FUN_00ac0730(a.mpObject ? (CityElemKey*)((char*)a.mpObject + 0x34) : 0, b.mpObject ? (CityElemKey*)((char*)b.mpObject + 0x34) : 0);
    }
};
// @ 0x00cf1380
__declspec(noinline) void __cdecl FUN_00cf1380(SP::HeapElemRef* first, int topPosition, int position, SP::HeapElemRef value, CityHeapCompare compare)
{
    // eastl::promote_heap
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}








































struct Obj80_cf1440 { };   // 0x00d12fc0 (thiscall)

// @ 0x00cf1440
void cCityInputStrategy::FUN_00cf1440()
{
    void* mgr = SP::GonzagoSystem();
    ((void (__thiscall*)(void*, void*))VT(mgr)[0x40 / 4])(mgr, mFielde4);
    if (mpField80)
    {
        ((Class12*)mpField80)->FUN_00d12fc0();
        void* p = mpField80;
        if (p)
        {
            mpField80 = 0;
            ((void (__thiscall*)(void*))VT(p)[0x0c / 4])(p);
        }
    }
    if (mpHandler)
    {
        u32 h = mpHandler;
        mpHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mField70, (unsigned int const*)mField74, mField78, mField7c);
    }
    gFlag0169cc88 = 0;
    void* ms = EA::Messaging::GetServer();
    ((void (__thiscall*)(void*, void*, u32, u32))VT(ms)[0x14 / 4])(ms, (void*)0x0158cd75, 0, 0);
    mField48 = 0;
}

// @ 0x00cf14d0
void cCityInputStrategy::FUN_00cf14d0()
{
    if (mFielde4)
    {
        void* mgr = SP::GonzagoSystem();
        ((void (__thiscall*)(void*, void*, u32))VT(mgr)[0x38 / 4])(mgr, mFielde4, 1);
    }
}

// @ 0x00cf1500
__declspec(noinline) void cCityInputStrategy::SetGlobalUIVisibility(u32 visible)
{
    if (SP::GetCurrentGameMode() == 0x01654c04u)
    {
        MOPS(mFielde4)->FUN_00e34ea0((void*)visible);
        ((Simulator::cCityDisplayStrategy*)((SP::cSPUIFeedListItem*)MOPS(CivModeStrategy()))->GetSporeGuideStringTable())->SetVisibility(visible);
    }
}

// @ 0x00cf1540
u32 cCityInputStrategy::FUN_00cf1540()
{
    void* p = mpField80;
    if (p)
    {
        if (MOPS(p)->FUN_00d09660())
            return 1;
    }
    return 0;
}

// @ 0x00cf1560
struct BoolArg_cf1560 { bool b; };
__declspec(noinline) u32 cCityInputStrategy::OnKeyUp(void* pObject, u32 mode)
{
    BoolArg_cf1560 flag;
    flag.b = false;
    switch (mode)
    {
    case 0:
        flag.b = true;
        break;
    case 1:
        ((TerrainCursor_s00b2_fba0*)MOPS(SP_GetGameTerrainCursor()))->SetMode(2);
        break;
    case 2:
        ((TerrainCursor_s00b2_fba0*)MOPS(SP_GetGameTerrainCursor()))->SetMode(0);
        break;
    case 3:
        ((TerrainCursor_s00b2_fba0*)MOPS(SP_GetGameTerrainCursor()))->SetMode(1);
        break;
    default:
        break;
    }
    u32 targetIface = pObject ? ((u32 (__thiscall*)(void*, void*))VT(pObject)[0x0c / 4])(pObject, (void*)0x01186577) : 0;
    void* cur = SP_GetGameTerrainCursor();
    ((void (__thiscall*)(void*, BoolArg_cf1560, u32))VT(cur)[0xa0 / 4])(cur, flag, targetIface);
    return 0;
}

// @ 0x00cf15e0
__declspec(noinline) u32 cCityInputStrategy::OnMouseWheel(void* pObject, u32 mode)
{
    if (mode == 0)
    {
        ((TerrainCursor_s00b2_fba0*)MOPS(SP_GetGameTerrainCursor()))->SetMode(0);
    }
    void* cur = SP_GetGameTerrainCursor();
    u32 targetIface = pObject ? ((u32 (__thiscall*)(void*, void*))VT(pObject)[0x0c / 4])(pObject, (void*)0x01186577) : 0;
    ((void (__thiscall*)(void*, u32, u32))VT(cur)[0x9c / 4])(cur, 0, targetIface);
    return 0;
}

struct Vec3C_cf1630 {
    f32 x, y, z;
    Vec3C_cf1630() {}
    Vec3C_cf1630(const Vec3C_cf1630& o) : x(o.x), y(o.y), z(o.z) {}
};

// @ 0x00cf1630
__declspec(noinline) u32 cCityInputStrategy::OnMouseMove(void* pObject, u32)
{
    u32 pPicked = pObject ? ((u32 (__thiscall*)(void*, void*))VT(pObject)[0x0c / 4])(pObject, (void*)0x01186577) : 0;
    mpField104 = (void*)pPicked;
    GetCursorPosition((int*)&gCursorPosB, (int*)&gCursorPosA);
    void* pm = SP::GameViewManager();
    Vec3C_cf1630 tmp;
    f32* out = (f32*)((u32* (__thiscall*)(void*, Vec3C_cf1630*, u32, Vec3C_cf1630))VT(pm)[0x38 / 4])(
        pm, &tmp, 0, *(Vec3C_cf1630*)&gEditorCursor[0]);
    gTmpVecA[0] = ((u32*)out)[0];
    gTmpVecA[1] = ((u32*)out)[1];
    gTmpVecA[2] = ((u32*)out)[2];
    void* p = mpField104;
    f32* out2 = (f32*)((u32* (__thiscall*)(void*))VT(p)[0x2c / 4])(p);
    gTmpVecB[0] = ((u32*)out2)[0];
    gTmpVecB[1] = ((u32*)out2)[1];
    gTmpVecB[2] = ((u32*)out2)[2];
    return 0;
}

struct il2c_vc0_s00cf16f0 {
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
struct il2c_vc1_s00cf16f0 {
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
struct il2c_vc2_s00cf16f0 {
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
struct il2c_vc3_s00cf16f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc4_s00cf16f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
extern "C" unsigned char g_0175cdc9[];
// @ 0x00cf16f0
__declspec(noinline) u32 cCityInputStrategy::UpdateMovingObject(void* param_1, void* param_2)
{
    int t1012, t1019, t1026, t1041;
    int il2c_r = 1;
    int t1005 = (int)this;
    int t1006 = *(int*)&mpField104;
    if (t1006 != 0) {
        t1012 = ((int)((il2c_vc0_s00cf16f0*)t1006)->s46(268938851));
    } else {
        t1012 = 0;
    }
    int t1013 = *(int*)&mpField104;
    if (t1013 != 0) {
        t1019 = ((int)((il2c_vc1_s00cf16f0*)t1013)->s46(245151930));
    } else {
        t1019 = 0;
    }
    int t1020 = *(int*)&mpField104;
    if (t1020 != 0) {
        t1026 = ((int)((il2c_vc2_s00cf16f0*)t1020)->s46((int)g_0175cdc9));
    } else {
        t1026 = 0;
    }
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    int il2c_f3 = 0;
    do {
        int il2c_f4 = 0;
        if (t1012 == 0) {
            if (t1019 != 0) {
                il2c_f4 = 1;
            }
            if (il2c_f4 == 0) {
                if (t1026 != 0) {
                    break;
                }
            }
        }
        if (il2c_f4 == 0) {
            il2c_f2 = 1;
            break;
        }
        if ((unsigned char)((int)((il2c_vc3_s00cf16f0*)((t1019 + 52)))->s22()) == (unsigned char)0) {
            il2c_f3 = 1;
            break;
        }
        if (t1026 == 0) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    if (il2c_f3 == 0) {
        if (il2c_f2 == 0) {
            if (il2c_f1 != 0 || (t1041 = (int)((il2c_vc4_s00cf16f0*)((t1026 + 112)))->s22(), (unsigned char)t1041 != (unsigned char)0)) {
                int t1044 = *(int*)&mpField104;
                if (t1044 != 0) {
                    *(unsigned char*)((char*)t1044 + 114) = 1;
                    il2c_r = 0;
                }
            } else {
                il2c_r = 2;
            }
        } else {
            il2c_r = 2;
        }
    } else {
        il2c_r = 2;
    }
    return (u32)(il2c_r);
}

struct C_00b0f950_s00cf17b0 { void FUN_00b0f950(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
// @ 0x00cf17b0
u32 cCityInputStrategy::FUN_00cf17b0(void*, void*)
{
    int t1008, t1009, t1014, t1015, t1016, t1022, t1024, t1025;
    int t1003 = (int)this;
    int t1004 = (int)SP::ActiveGameCamera();
    if (t1004 != 0) {
        if (*(__int64*)&mFieldc0 != 0) {
            ((cSPUITCCCursorStrategy*)(*(int*)&mFielde4))->HideCityRollover();
        }
        if (*(__int64*)&mFieldc0 != 0) {
            t1016 = 1;
        } else {
            t1016 = 0;
        }
        ((C_00b0f950_s00cf17b0*)t1004)->FUN_00b0f950(t1016);
    }
    return (u32)(0);
}

// @ 0x00cf1810
__declspec(noinline) void cCityInputStrategy::OnHover(void* pObject, u8 bReset)
{
    if (bReset)
    {
        mFieldc0 = 0;
        mFieldc4 = 0;
        mFieldc8 = 0;
        mFieldcc = 0;
        _ReadWriteBarrier();
        if (mpFieldd8)
        {
            void* p = mpFieldd8;
            mpFieldd8 = 0;
            Release(p);
        }
    }
    else
    {
        ((EA::Stopwatch*)MOPS(&mFieldc0))->Restart();
        if (pObject)
        {
            u32 r = ((u32 (__thiscall*)(void*, u32))VT(pObject)[0x0c / 4])(pObject, 0xed7fc07);
            if (r == 0)
                MOPS(&mpFieldd8)->FUN_00b5f950(pObject);
        }
    }
    ((SP::cCivModeStrategy*)CivModeStrategy())->SetCameraTrackObject(0);
}

// Where a dragged object goes: the cursor's point moved by the offset the object had when the drag began.
__forceinline Vec3C_cf1630 DragTarget(const Vec3C_cf1630& at, const Vec3C_cf1630& grabbed, const Vec3C_cf1630& start)
{
    Vec3C_cf1630 target;
    target.x = at.x - grabbed.x;
    target.y = at.y - grabbed.y;
    target.z = at.z - grabbed.z;
    target.x += start.x;
    target.y += start.y;
    target.z += start.z;
    return Vec3C_cf1630(target);
}
typedef rw::math::fpu::QuaternionTemplate<float, 0> PlacementQuat;
namespace SP { struct cPlanetModel_s00b8_15a0__match { cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir) const; }; }   // 0x00b815a0, in SPGonzago/SPPlanetModel.cpp
struct cCursorView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual Vec3C_cf1630 PickPoint(u32 flags, Vec3C_cf1630 cursor);                         // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void PlayEffect(u32 id, const Vec3C_cf1630& at, const Vec3C_cf1630& up);        // +0x60
};
struct cMovedObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3C_cf1630& GetPosition();                                              // +0x2c
    virtual const PlacementQuat& GetOrientation();                                          // +0x30
    virtual void v34();
    virtual void SetPosition(const Vec3C_cf1630& v);                                        // +0x38
    virtual void SetOrientation(const PlacementQuat& q);                                    // +0x3c
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void v58();
    virtual Vec3C_cf1630 GetUp();                                                           // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* AsInterface(u32 id);                                                      // +0xb8
    u8 mPad04[0x72 - 4];
    u8 mFlag72;                                                                             // +0x72
};
struct cPlacementCast { virtual void v00(); virtual void v04(); virtual void v08(); virtual void* Cast(u32 id); };
struct cPlacedBuilding {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual cPlacementCast* GetOwner();                                               // +0x30
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual bool CanStandAt(const Vec3C_cf1630& at);                                        // +0x7c
    u8           mPad04[0x34 - 4];
    cMovedObject mSpatial;                                                                  // +0x34
};
// @ 0x00cf18b0
// The mouse button went up: puts the object being moved at the cursor and, if it is a building that may stand there,
// hands it to its city.
u32 cCityInputStrategy::UpdateObjectPlacement(void*, void*)
{
    if (mpField104)
    {
        cCursorView* pView = (cCursorView*)SP::GameViewManager();
        const Vec3C_cf1630 picked = pView->PickPoint(0, *(const Vec3C_cf1630*)gEditorCursor);
        const f32 fLengthSq = picked.x * picked.x + picked.z * picked.z + picked.y * picked.y;
        if (fLengthSq > 0.0f)
        {
            Vec3C_cf1630 surface;
            ((const SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition((cSPVector3*)&surface,
                (const cSPVector3*)&DragTarget(picked, *(const Vec3C_cf1630*)gTmpVecA, *(const Vec3C_cf1630*)gTmpVecB));
            cMovedObject* pMoved = (cMovedObject*)mpField104;
            pMoved->SetPosition(surface);
            {
                PlacementQuat orientation;
                ((cMovedObject*)mpField104)->SetOrientation(*((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(
                    &orientation, (const Vec3*)&surface, (const Vec3*)&((cMovedObject*)mpField104)->GetOrientation()));
            }
            ((cMovedObject*)mpField104)->mFlag72 = 0;
        }
        cMovedObject* pPlaced = (cMovedObject*)mpField104;
        cPlacedBuilding* pBuilding = pPlaced ? (cPlacedBuilding*)pPlaced->AsInterface(0xe9cb8ba) : 0;
        const u32 kBuildingPlacedEffect = 0x14fc194;
        if (pBuilding && pBuilding->CanStandAt(pBuilding->mSpatial.GetPosition()))
        {
            cPlacementCast* pOwner = pBuilding->GetOwner();
            cSPPlanetNoun* pCity = pOwner ? (cSPPlanetNoun*)pOwner->Cast(0xee9b2232) : 0;
            pCity->PushVec340(pBuilding, 0);
            cMovedObject& spatial = pBuilding->mSpatial;
            ((cCursorView*)SP::GameViewManager())->PlayEffect(kBuildingPlacedEffect, spatial.GetPosition(), spatial.GetUp());
        }
    }
    mpField104 = 0;
    return 0;
}

// @ 0x00cf1aa0
u32 __stdcall FUN_00cf1aa0(void* pObject, void*)
{
    if (pObject)
    {
        void* p = (void*)((u32 (__thiscall*)(void*, u32))VT(pObject)[0x0c / 4])(pObject, 0x4f396a66);
        if (p)
            ((void (__thiscall*)(void*, u32))VT(p)[0x98 / 4])(p, 1);
    }
    return 0;
}

struct il2c_vc0_s00cf1ad0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00cf1ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual int s28();
};
struct il2c_vc2_s00cf1ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
    virtual int s42();
};
struct il2c_vc3_s00cf1ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc4_s00cf1ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
};
struct il2c_vc5_s00cf1ad0 {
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
    virtual void s46(int);
};
struct il2c_vc6_s00cf1ad0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41();
};
extern "C" unsigned char g_0167ade8[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b10c40_s00cf1ad0 { void FUN_00b10c40(unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
// @ 0x00cf1ad0
__declspec(noinline) u32 cCityInputStrategy::RemoveTribeMember(void*, void*)
{
    cSPPieMenu_HideUTFMenu((char)1);
    int t1009 = 0;
    mFieldc0 = t1009;
    mFieldc4 = t1009;
    mFieldc8 = t1009;
    mFieldcc = t1009;
    int* lq1 = (int*)((char*)this + 216);
    int t1010 = *lq1;
    if (t1010 != t1009) {
        *(int*)&mpFieldd8 = t1009;
        ((il2c_vc0_s00cf1ad0*)t1010)->s1();
    }
    ((SP::cCivModeStrategy*)((int)CivModeStrategy()))->SetCameraTrackObject((SP::cSpatialObject*)t1009);
    int t1023 = (int)SP::ActiveGameCamera();
    if (t1023 != t1009) {
        ((C_00b10c40_s00cf1ad0*)t1023)->FUN_00b10c40(t1009);
    }
    int t1030 = (int)SP_GetGameTerrainCursor();
    int t1034 = (int)CivModeStrategy();
    if (((int)((il2c_vc1_s00cf1ad0*)t1030)->s28()) <= 0) {
        if ((unsigned char)((int)((il2c_vc2_s00cf1ad0*)t1030)->s42()) == (unsigned char)0) {
            if (((int)(int)((SP::cSPMission_s00c44f10*)t1034)->GetPlanetClueType()) == 0) {
                if ((unsigned char)(*(unsigned char*)g_0167ade8) == (unsigned char)t1009) {
                    if ((int)mField140 == (-1)) {
                        ((il2c_vc3_s00cf1ad0*)FUN_0067dcc0())->s5(105820558, t1009, t1009);
                        return (u32)(0);
                    }
                }
            }
        }
    }
    ((il2c_vc4_s00cf1ad0*)t1030)->s25();
    ((il2c_vc5_s00cf1ad0*)t1030)->s46(t1009);
    ((il2c_vc6_s00cf1ad0*)t1030)->s41();
    ((SP::cCivModeStrategy*)t1034)->SetCameraTrackObject((SP::cSpatialObject*)t1009);
    *(unsigned char*)g_0167ade8 = (unsigned char)((unsigned char)t1009);
    mField140 = (int)((-1));
    return (u32)(0);
}

// @ 0x00cf1be0
void cCityInputStrategy::EnterWeaponMode(i32 toolMode)
{
    if (mField140 == toolMode)
        return;
    SP::cGameNounManager* noun = SP::NounManager();
    void* civ = noun->GetPlayerCivilization();
    if (!civ)
        return;
    if (!MOPS(civ)->FUN_00bf8a00((u32)toolMode))
        return;
    switch (toolMode)
    {
    case 2:
    case 5:
    case 8:
        mField140 = toolMode;
        RemoveTribeMember(0, 0);
        MOPS(civ)->FUN_00bf8a70((u32)toolMode, (void*)&gEditorCursor[0]);
        mField140 = -1;
        break;
    default:
        mField140 = toolMode;
        RemoveTribeMember(0, 0);
        mField140 = toolMode;
        {
            void* gim = SP::GameInputManager();
            ((void (__thiscall*)(void*, u32, u32))VT(gim)[0x64 / 4])(gim, 0x58b3913, 1);
        }
        break;
    }
    ((Simulator::cCityDisplayStrategy*)((SP::cSPUIFeedListItem*)MOPS(CivModeStrategy()))->GetSporeGuideStringTable())->SetReticlesVisible(0);
}

// @ 0x00cf1ca0
namespace SP {
void __cdecl FUN_00cf1ca0(HeapElemRef* first, int topPosition, int heapSize, int position, HeapElemRef value, CityElemCompare compare)
{
    // eastl::adjust_heap
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(ElemKey(first[childPosition]), ElemKey(first[childPosition - 1])))
            --childPosition;
        first[position] = first[childPosition];
        position = childPosition;
    }
    if (childPosition == heapSize) {
        first[position] = first[childPosition - 1];
        position = childPosition - 1;
    }
    FUN_00cf1380(first, topPosition, position, value, *(const CityHeapCompare*)&compare);
}
}  // namespace SP

struct il2c_vc0_s00cf1f50 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00cf1f50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc2_s00cf1f50 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ebc58[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b1dfc0_s00cf1f50 { void FUN_00b1dfc0(); };
// @ 0x00cf1f50
namespace SP {
bool cCityInputStrategy_s00cf_1ca0::RestoreCommunityEditorOrShopping(int id)
{
    int t1011;
    if ((int)mAutoHandlerPriority != 0) {
        if ((int)id != (-1)) {
            int t1004 = (int)operator new[](64, (char const *)g_013ebc58, 0, 0, (char const *)0, 0);
            if (t1004 != 0) {
                char* op1 = (char*)t1004 + 48;
                *(int*)op1 = 0;
                *(volatile int*)t1004 = (int)g_013eb90c;
                _InterlockedExchange((long volatile*)(((int)(t1004 + 4))), (long)(0));
                *(int*)t1004 = (int)g_013eb844;
                char* op2 = (char*)t1004 + 56;
                *(int*)op2 = 0;
                (*(int*)t1004);
                t1011 = t1004;
            } else {
                t1011 = 0;
            }
            if (t1011 != 0) {
                ((il2c_vc0_s00cf1f50*)t1004)->s1();
            }
            *(int*)((char*)t1011 + 48) = (int)((-1301704376));
            *(int*)((char*)t1011 + 8) = (int)id;
            ((il2c_vc1_s00cf1f50*)(((int)FUN_0067dcc0())))->s6((int)(((int)(*(int*)((char*)t1011 + 48)))), t1011, 0, 0);
            ((C_00b1dfc0_s00cf1f50*)(((int)SP::GameModeManager())))->FUN_00b1dfc0();
            ((il2c_vc2_s00cf1f50*)t1011)->s2();
            return true;
        }
    }
    bool t1044 = ((int)mpCreatureSelected != 0);
    return t1044;
}
}  // namespace SP

struct CityElemRef {
    CityElem* mpObject;
    CityElemRef(const CityElemRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~CityElemRef() { if (mpObject) mpObject->Release(); }
    operator CityElem*() const { return mpObject; }
};

// @ 0x00cf2010
namespace SP {
__declspec(noinline) CityElemRef* FUN_00cf2010(CityElemRef* first, CityElemRef* last, CityElemRef pivot, CityElemCompare compare)
{
    for (;; ++first) {
        while (compare(*first, pivot))
            ++first;
        --last;
        while (compare(pivot, *last))
            --last;
        if (first >= last)
            return first;
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0*)first, (s00b2a8d0::AutoRef_s00b2a8d0*)last);
    }
}
}  // namespace SP

void MakeCityElemHeap(int* first, int* last, CityElemCompare compare);  // 0x00cf1e70 eastl::make_heap
void SortCityElemHeap(int* first, int* last, CityElemCompare compare);  // 0x00cf1ee0 eastl::sort_heap
// @ 0x00cf20b0
namespace SP {
__declspec(noinline) void __cdecl FUN_00cf20b0(HeapElemRef* first, HeapElemRef* middle, HeapElemRef* last, CityElemCompare compare)
{
    // eastl::partial_sort
    MakeCityElemHeap((int*)first, (int*)middle, compare);
    for (HeapElemRef* i = middle; i < last; ++i) {
        if (compare(ElemKey(*i), ElemKey(*first))) {
            const HeapElemRef temp(*i);
            *i = *first;
            FUN_00cf1ca0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortCityElemHeap((int*)first, (int*)middle, compare);
}
}  // namespace SP

namespace SP {
struct WStr_00cf2330 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    u32 mAllocator;
    void RangeInit(const wchar_t* s); // 0x00579a90
    WStr_00cf2330(const wchar_t* s) : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(s); }
    ~WStr_00cf2330() {
        if ((int)(((u32)mpCapacity - (u32)mpBegin) & 0xfffffffeu) > 2 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_cf2200 {
    virtual void AddRef();
    virtual void Release();
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_cf2200 {
    Obj_cf2200* mpObject;
    Ref_cf2200(const Ref_cf2200& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_cf2200() { if (mpObject) mpObject->Release(); }
    Ref_cf2200& operator=(const Ref_cf2200& x) { return operator=(x.mpObject); }
    Ref_cf2200& operator=(Obj_cf2200* pObject) {
        if (pObject != mpObject) {
            Obj_cf2200* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_cf2200*() const { return mpObject; }
};
struct Cmp_cf2200 { float x, y, z; Cmp_cf2200(const Cmp_cf2200& v) : x(v.x), y(v.y), z(v.z) {} };  // holds a Vector3 (memberwise copy)
// @ 0x00cf2200
void QuickSortImpl_cf2200(Ref_cf2200* first, Ref_cf2200* last, int kRecursionCount, Cmp_cf2200 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_cf2200* const position((Ref_cf2200*)FUN_00cf2010((CityElemRef*)first, (CityElemRef*)last,
            *(const CityElemRef*)FUN_00cf1280((void**)first, (void**)(first + (last - first) / 2), (void**)(last - 1),
                                             *(const CityElemCompare*)&compare),
            *(const CityElemCompare*)&compare));
        QuickSortImpl_cf2200(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        FUN_00cf20b0((HeapElemRef*)first, (HeapElemRef*)last, (HeapElemRef*)last, *(const CityElemCompare*)&compare);
}

// @ 0x00cf2330
void __fastcall FUN_00cf2330(void* ecx_this, void* edx)
{
    CityInputStrategy* self = (CityInputStrategy*)ecx_this;
    if (self->mnE0 == 1) {
        self->mnE0 = 0;
        if (SP::ActiveGameCamera() != 0) {
            ((::cTerrainCameraController*)SP::ActiveGameCamera())->LoadZoomProgram((void*)(0xf31f49a1));
        }
        ((::TimerOwner*)((SP::cSPUIFeedListItem*)MOPS(CivModeStrategy()))->GetSporeGuideStringTable())->Add((void const*)&(WStr_00cf2330(L"Free Camera OFF")));
    } else {
        self->mnE0 = 1;
        ((::TimerOwner*)((SP::cSPUIFeedListItem*)MOPS(CivModeStrategy()))->GetSporeGuideStringTable())->Add((void const*)&(WStr_00cf2330(L"Free Camera ON")));
        if (SP::ActiveGameCamera() != 0) {
            ((::cTerrainCameraController*)SP::ActiveGameCamera())->LoadZoomProgram((void*)(0xcf14603b));
        }
    }
}
}  // namespace SP

// ---- 0x00cf2520: sending the selected vehicles somewhere
int __fastcall FUN_00ac15e0(char* pathManager);            // 0x00ac15e0, a new group id
long double FUN_00af9dd0(float slotRadius, int count);     // 0x00af9dd0, the radius a hex packing of count slots needs
extern "C" int __fastcall FUN_00af9cf0(char* self, int edx_unused, int center, float radius, int facing, float altitude);  // 0x00af9cf0, cActionCircle::Init
class cSurfaceDecal { public: void Emit(uint32_t nKind, float nSize); };       // 0x00afef10, cActionCircle::SetPacking
extern int g_1581994;                                      // 0x01581994, how many vehicles move as one group
namespace SP {
class cAStar;
cAStar* GamePathManager();                                 // 0x00b3d290
class cGameData_s00af_9aa0;
namespace cActionCircle_s00af_9aa0 { class tSlot { public: void Reserve(cGameData_s00af_9aa0* noun); }; }   // 0x00afa030
struct ActionCircleStorage { uint32_t mData[sizeof(cActionCircle) / 4]; };
struct VehicleSelection;
struct SelectionCursor {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58();
    virtual void GetSelection(VehicleSelection& out);          // +0x5c
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual void HideSelection();                              // +0x74
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94();
    virtual void s98(); virtual void s9c(); virtual void sa0();
    virtual void EndRectangle();                               // +0xa4
    virtual void sa8();
    virtual void SetInnerScale(float scale);                   // +0xac
    virtual void SetOuterScale(float scale);                   // +0xb0
    virtual void sb4();
    virtual void SetSelecting(int mode);                       // +0xb8
};
struct SelectionView {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void ShowMoveMarker(uint32_t effect, const void* position, const void* direction);   // +0x60
};
struct VehicleSelection {                                  // vector<AutoRefCount<cSpatialObject>>
    cSpatialObject** mpBegin;
    cSpatialObject** mpEnd;
    cSpatialObject** mpCapacity;
    const char* mAllocatorName;
    int mAllocatorFlags;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    VehicleSelection() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VehicleSelection() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
struct VehicleCircle : ActionCircleStorage {              // SP::cActionCircle
    __forceinline VehicleCircle() { ((cActionCircle*)this)->cActionCircle::cActionCircle(); }
    __forceinline ~VehicleCircle() { ((cActionCircle_s00af_ab70*)this)->~cActionCircle_s00af_ab70(); }
    __forceinline eastl::vector<cActionCircle::tSlot, eastl::sp_vector_allocator>& Slots() { return ((cActionCircle*)this)->mSlots; }
};
static __forceinline SelectionCursor* TheCursor() { return (SelectionCursor*)SP_GetGameTerrainCursor(); }
// the first g_1581994 vehicles get mode 1, the others mode 2
static __forceinline void MoveOrder(::cVehicle* vehicle, const cSPVector3& position, int sent)
{
    typedef void (VehicleExt_s00cab550::*MoveOrderFn)(cSPVector3, unsigned int);
    (((VehicleExt_s00cab550*)vehicle)->*reinterpret_cast<MoveOrderFn>(&VehicleExt_s00cab550::MoveOrder))(position, sent >= g_1581994 ? 2 : 1);
}
typedef cSPQuaternion (cPlanetModel_s00b7_ea80::*OrientationFn)(const cSPVector3&);
static __forceinline uint32_t AudioState()
{
    ::AudioSystem* const audio = GetSystemAT();
    return audio ? (uint32_t)audio->GetToken() : 0;
}
}

// @ 0x00cf2520
// Ends a drag.  With the right button the selected vehicles are sent to the destination: each gets a free slot in a circle
// around it.  Returns 1 when nothing was selected.
namespace SP {
__declspec(noinline) int cCityInputStrategy_s00cf_1ca0::EndSelection(const void* picked, int flags, const cSPVector3* destination)
{
    TheCursor()->SetSelecting(0);
    TheCursor()->EndRectangle();
    int result = 0;
    TheCursor()->SetInnerScale(1.0f);
    TheCursor()->SetOuterScale(1.0f);
    ((cSPUICursorManager*)FUN_0067cab0())->SetLocalCursor(0x1002);

    if (flags & 2) {
        VehicleSelection selection;
        TheCursor()->GetSelection(selection);
        if (selection.mpBegin == selection.mpEnd) {
            result = 1;
        } else if (destination->x * destination->x + destination->y * destination->y + destination->z * destination->z > 0.0f) {
            int sent = 0;
            const int groupID = FUN_00ac15e0((char*)GamePathManager());
            VehicleCircle circle;
            const float radius = (float)FUN_00af9dd0(8.0f, selection.size()) + 16.0f;
            const cSPVector3 facing = *(const cSPVector3*)&gSurfaceDir;
            (((cPlanetModel_s00b7_ea80*)PlanetModel())->*reinterpret_cast<OrientationFn>(&cPlanetModel_s00b7_ea80::BuildSurfaceOrientation))(*destination);
            ((int (__thiscall*)(void*, const cSPVector3*, float, const cSPVector3*, float))&FUN_00af9cf0)(&circle, destination, radius, &facing, 0.0f);
            ((cSurfaceDecal*)&circle)->Emit(cActionCircle::kHexPacking, 8.0f);
            typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> RefVector;
            RefVector& targets = *(RefVector*)&pad0e8;
            targets.erase(targets.mpBegin, targets.mpEnd);

            for (cSpatialObject** it = selection.mpBegin; it != selection.mpEnd; ++it) {
                ::cVehicle* const vehicle = *it ? (::cVehicle*)(*it)->AsInterface((EA::COM::InterfaceId)0x137e8e0) : 0;
                if (vehicle && vehicle->CanOccupyTerrain((int)destination)) {
                    const int slotCount = (int)circle.Slots().size();
                    cSPVector3 position = *destination;
                    for (int i = 0; i < slotCount; ++i) {
                        cActionCircle::tSlot& slot = circle.Slots()[i];
                        if (!slot.mOccupied && vehicle->CanOccupyTerrain((int)&slot.mPos)) {
                            ((cActionCircle_s00af_9aa0::tSlot*)&slot)->Reserve((cGameData_s00af_9aa0*)vehicle);
                            position = slot.mPos;
                            break;
                        }
                    }
                    ++sent;
                    vehicle->SetTimer(groupID);
                    MoveOrder(vehicle, position, sent);
                    ::cCivModeStrategy* const strategy = (::cCivModeStrategy*)CivModeStrategy();
                    if ((unsigned char)strategy->HasCivTutorialOccurred(0x64e667b))
                        ((Strat*)strategy)->DoNext(0x64e667d, 1);
                }
            }

            if (sent > 0) {
                ((SelectionView*)GameViewManager())->ShowMoveMarker(0x1d1109f, destination, &gSurfaceDir);
                RecordEvent2(0xc45c1574, AudioState());
            } else {
                RecordEvent2(0x594303b7, AudioState());
            }
        }
    }
    TheCursor()->HideSelection();
    return result;
}
}

// @ 0x00cf28f0
namespace SP {
__declspec(noinline) void cCityInputStrategy_s00cf_1ca0::SetDefaultPickPriorities()
{
    Simulator::PickPriorityList priorities;
    priorities.push_back(Simulator::PickPriority(0x137e8e0, 1, 100));
    priorities.push_back(Simulator::PickPriority(0x436f315, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xecade42, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xff10521, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1a55e4d, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x137e8e0, 2, 100));
    priorities.push_back(Simulator::PickPriority(0x175cdc9, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1007ae63, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xd0036e08, 0, 100));
    ((SP::PickWorld*)SP::GameViewManager())->SetPickPriorities(&priorities, true);
}
}  // namespace SP

// @ 0x00cf2b70
__declspec(noinline) void CityInputStrategy_s00cf_2fd0::Func_CF2B70()
{
    Simulator::PickPriorityList priorities;
    priorities.push_back(Simulator::PickPriority(0x137e8e0, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x436f315, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xecade42, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xff10521, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1a55e4d, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x4f176642, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1007ae63, 0, 100));
    ((SP::PickWorld*)SP::GameViewManager())->SetPickPriorities(&priorities, true);
}

// @ 0x00cf2d60
__declspec(noinline) void CityInputStrategy_s00cf_2fd0::Func_CF2D60()
{
    Simulator::PickPriorityList priorities;
    priorities.push_back(Simulator::PickPriority(0x137e8e0, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xecade42, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xff10521, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1a55e4d, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x4f176642, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xaeb336b4, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xd0036e08, 0, 100));
    priorities.push_back(Simulator::PickPriority(0xce9f6639, 0, 100));
    priorities.push_back(Simulator::PickPriority(0x1007ae63, 0, 100));
    ((SP::PickWorld*)SP::GameViewManager())->SetPickPriorities(&priorities, true);
}

// @ 0x00cf2fd0
void CityInputStrategy_s00cf_2fd0::ToggleTribeBanning()
{
    if (mBanMode == 1) {
        mBanMode = 0;
        SetDefaultPickPriorities();
        SP::cUIBanningContent::EndBanMode(true);
        return;
    }
    mBanId = -1;
    ((Simulator::cCityDisplayStrategy*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetSporeGuideStringTable())->SetReticlesVisible(1);
    mBanMode = 1;
    Func_CF2B70();
    SP::cUIBanningContent::ToggleBanningContent(true);
}

// @ 0x00cf3040
void CityInputStrategy_s00cf_2fd0::ToggleCityBanning()
{
    if (mBanMode == 2) {
        mBanMode = 0;
        SetDefaultPickPriorities();
        FUN_00e09a50(1);
        return;
    }
    mBanId = -1;
    ((Simulator::cCityDisplayStrategy*)((SP::cSPUIFeedListItem*)CivModeStrategy())->GetSporeGuideStringTable())->SetReticlesVisible(1);
    mBanMode = 2;
    Func_CF2D60();
    FUN_00e099d0(1);
}

// @ 0x00cf30b0
void CityInputStrategy_s00cf_2fd0::Func_CF30B0(void* target, cSPVector3 pos, int flag)
{
    if (mSelected.empty())
        return;
    VehVec& sel = mSelected;
    int count = mSelected.size();
    if (count > 1) {
        ((PathMgr*)SP::GamePathManager())->NextStamp();
        if (!(pos.x == gSelectionPoint.x && pos.y == gSelectionPoint.y
              && pos.z == gSelectionPoint.z))
            SortByDistance(mSelected.mpBegin, mSelected.mpEnd, pos);
    }
    if (flag == 6) {
        for (int i = 0; i < count; ++i) {
            ((VehicleExt_s00cab550*)sel.mpBegin[i])->MoveOrder(pos, (i >= 10) + 1);
            ((cVehicle*)sel.mpBegin[i])->SetTimer(0);
        }
    } else {
        for (int i = 0; i < count; ++i) {
            sel.mpBegin[i]->Func_CAC000(target, flag, (i >= 10) + 1);
            ((cVehicle*)sel.mpBegin[i])->SetTimer(0);
        }
    }
    sel.erase(sel.mpBegin, sel.mpEnd);
}









// @ 0x00cf31f0
bool CityInputStrategy_s00cf_2fd0::HandleMenuItem(int id)
{
    if (id >= 0x321 && id <= 0x32f) {
        int quot = (id - 0x321) / 5;
        int rem = (id - 0x321) % 5;
        Obj* hall = mp110->GetOwner();
        City* city = hall ? (City*)hall->Cast(0xee9b2232) : 0;
        Civilization* civ = ((Civilization*)((SP::cCity*)city)->GetCivilization());
        ResourceKey* key = civ->GetModelTypeKey(RadiusTableValue(quot, rem));
        city->Func_BDDDA0(quot, rem, *key, 0);
    }

    switch (id) {
    case 0x38b:
        if (mp10c)
            ((cSPPlanetNoun*)FUN_00ac86d0((VObj*)(mp10c->GetOwner())))->OnNoun(0);
        cSPPieMenu_HideUTFMenu(1);
        return true;

    case 0x37e95b9: {
        ObjVec objects;
        GetGameTerrainCursor_s00cf_2fd0()->GetObjects(&objects, 0x137e8e0);
        if (objects.mpBegin != objects.mpEnd && mp10c
            && FUN_00cf1090(mp10c)) {
            Item34* pX = FUN_00ae6740(mp10c);
            if (pX && pX->Func_8E7F80() != 2) {
                Obj** it = objects.mpBegin;
                Obj** itEnd = objects.mpEnd;
                for (; it != itEnd; ++it) {
                    Vehicle* veh = FUN_00bd8440((void**)it);
                    if (veh && veh->mState == 0 && ((Simulator::cVehicle_s00ca_75e0*)veh)->FUN_00ca8340((cCity_s00ca_75e0*)((cCity_s00ca_75e0*)(mp10c->GetPlaced())))) {
                        VRef r(veh);
                        ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)(&r)));
                    }
                }
                if (mSelected.mpBegin != mSelected.mpEnd) {
                    Func_CF30B0(mp10c->GetPlaced(), *mp10c->GetPlaced()->mOwned.GetPosition(), 2);
                    ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x52da1f6);
                    KillSetiEffects(0x940e34ee, 0x37fd5b2);
                }
            }
        }
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x37e95bb:
        if (((::Sim*)mp10c->GetPlaced())->FUN_00bd7fc0(((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID())) {
            ((CStub*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->FUN_00bf03e0(
                (CivObject*)(mp10c->GetPlaced()),
                mp10c->GetPlaced()->Func_BE9250(((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID()));
            ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x52da1f7);
        }
        cSPPieMenu_HideUTFMenu(1);
        return true;

    case 0x37e95ba: {
        ObjVec objects;
        GetGameTerrainCursor_s00cf_2fd0()->GetObjects(&objects, 0x137e8e0);
        if (objects.mpBegin != objects.mpEnd && mp10c) {
            mSelected.erase(mSelected.mpBegin, mSelected.mpEnd);
            Obj** it = objects.mpBegin;
            Obj** itEnd = objects.mpEnd;
            for (; it != itEnd; ++it) {
                Vehicle* veh = FUN_00bd8440((void**)it);
                if (veh->mState == 1 && ((Simulator::cVehicle_s00ca_75e0*)veh)->FUN_00ca8340((cCity_s00ca_75e0*)((cCity_s00ca_75e0*)(mp10c->GetPlaced())))) {
                    VRef r(veh);
                    ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)(&r)));
                }
            }
            if (!mSelected.empty()) {
                Func_CF30B0(mp10c->GetPlaced(), *mp10c->GetPlaced()->mOwned.GetPosition(), 3);
                KillSetiEffects(0x9ab713eb, 0x37fd5b2);
            }
        }
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x37e95bc: {
        ObjVec objects;
        GetGameTerrainCursor_s00cf_2fd0()->GetObjects(&objects, 0x137e8e0);
        if (objects.mpBegin != objects.mpEnd && mp10c) {
            mSelected.erase(mSelected.mpBegin, mSelected.mpEnd);
            Obj** it = objects.mpBegin;
            Obj** itEnd = objects.mpEnd;
            for (; it != itEnd; ++it) {
                Vehicle* veh = FUN_00bd8440((void**)it);
                if (veh->mState == 2 && ((Simulator::cVehicle_s00ca_75e0*)veh)->FUN_00ca8340((cCity_s00ca_75e0*)((cCity_s00ca_75e0*)(mp10c->GetPlaced())))) {
                    VRef r(veh);
                    ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)(&r)));
                }
            }
            if (!mSelected.empty()) {
                Func_CF30B0(mp10c->GetPlaced(), *mp10c->GetPlaced()->mOwned.GetPosition(), 9);
                ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x52da1f4);
                KillSetiEffects(0xca345816, 0x37fd5b2);
            }
        }
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x37e95bd: {
        ObjVec objects;
        GetGameTerrainCursor_s00cf_2fd0()->GetObjects(&objects, 0x137e8e0);
        if (objects.mpBegin != objects.mpEnd && mp10c) {
            Obj** it = objects.mpBegin;
            Obj** itEnd = objects.mpEnd;
            for (; it != itEnd; ++it) {
                Vehicle* veh = FUN_00bd8440((void**)it);
                if (veh->mState == 2 && ((Simulator::cVehicle_s00ca_75e0*)veh)->FUN_00ca8340((cCity_s00ca_75e0*)((cCity_s00ca_75e0*)(mp10c->GetPlaced()))))
                    ((VehicleExt_s00cab550*)veh)->FUN_00cac000((IRefV_s00cab550*)mp10c->GetPlaced(), 5, 1);
            }
        }
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x37eaf27: {
        Obj* hall = mp10c->GetOwner();
        City* city = hall ? (City*)hall->Cast(0xee9b2232) : 0;
        Sel* sel = mp10c;
        ((CStub*)((Civilization*)((SP::cCity*)city)->GetCivilization()))->FUN_00befd80(CivModeStrategy()->Func_CF7A50() * sel->GetCostA(), false);
        Obj* hall2 = mp10c->GetOwner();
        City* city2 = hall2 ? (City*)hall2->Cast(0xee9b2232) : 0;
        ((cAgentAction*)city2)->DestroyAgent((cNoun*)mp10c);
        mp10c = 0;
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x37eaf2b:
        ((cAgentAction*)FUN_00ac86d0((VObj*)(mp10c->GetOwner())))->DestroyAgent((cNoun*)mp10c);
        mp10c = 0;
        cSPPieMenu_HideUTFMenu(1);
        return true;

    case 0x37eaf2a: {
        City* city = (City*)FUN_00ac86d0((VObj*)(mp10c->GetOwner()));
        Civilization* civ = ((Civilization*)((SP::cCity*)city)->GetCivilization());
        float cost = mp10c->GetCostB();
        if (civ->mMoney >= cost) {
            Sel* sel = mp10c;
            sel->mIface120.Func2C(0);
            ((SP::cCivilization_s00be_eb70*)civ)->SpendMoney(cost);
        } else {
            KillSetiEffects(0x594303b7, GetRecorderState());
        }
        break;
    }

    case 0x37eaf29: {
        Sel* sel = mp10c;
        Zero16 z = { 0, 0, 0, 0 };
        SP::Editor::Launch(0xd817cd63, *(const EA::ResourceMan::Key*)sel->mIface34.Func98(), 0x2def34f, (EA::COM::IUnknown32*)sel, *(const eastl::bitset<128>*)&z, false);
        break;
    }

    case 0x39a6152:
        if (mp118) {
            Civilization* civ = ((Civilization*)((SP::cCity*)((cCreatureLike_s00bc_e5c0*)mp118)->GetCommunity())->GetCivilization());
            if (civ) {
                float cost = ((cBuildingScore*)mp118)->Score();
                if (civ->mMoney >= cost) {
                    mp118->mIface588.Func2C(0);
                    ((SP::cCivilization_s00be_eb70*)civ)->SpendMoney(cost);
                }
            }
        }
        break;

    case 0x51b4174: {
        void* pComm = SP::GetCommManager();
        Planet* pPlanet = (Planet*)SP::GetActivePlanet();
        ((::SpaceTool*)pComm)->FUN_00aeb760((int)(((cOwnerT*)mp10c)->GetOwnerCivilization()), (int)(mp10c->GetPlaced()),
                             (int)(((cStarRecordRef_s00ce_6950*)pPlanet->GetStar())->GetCommContext()), 0xdbf385bf, 0xee4f8f7f, 0);
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x51b40a4: {
        ObjVec objects;
        GetGameTerrainCursor_s00cf_2fd0()->GetObjects(&objects, 0x137e8e0);
        if (objects.mpBegin != objects.mpEnd && mp11c) {
            mSelected.erase(mSelected.mpBegin, mSelected.mpEnd);
            Obj** it = objects.mpBegin;
            Obj** itEnd = objects.mpEnd;
            for (; it != itEnd; ++it) {
                Obj* p = *it;
                Vehicle* veh = p ? p->GetVehicle(0x137e8e0) : 0;
                if (veh->mState == 2 && ((CStub*)veh)->CanTargetCity((VehicleFields*)mp11c)) {
                    VRef r(veh);
                    ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)(&r)));
                }
            }
            if (!mSelected.empty()) {
                Func_CF30B0(mp11c, *mp11c->mIface34.GetPosition(), 0xb);
                KillSetiEffects(0xd15f2608, 0x37fd5b2);
            }
        }
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }

    case 0x46ee610: {
        void* pComm = SP::GetCommManager();
        Planet* pPlanet = (Planet*)SP::GetActivePlanet();
        ((::SpaceTool*)pComm)->FUN_00aeb760((int)(((cOwnerT*)mp10c)->GetOwnerCivilization()), (int)(mp10c->GetPlaced()),
                             (int)(((cStarRecordRef_s00ce_6950*)pPlanet->GetStar())->GetCommContext()), 0xdbf385bf, 0x942bfb93, 0);
        cSPPieMenu_HideUTFMenu(1);
        return true;
    }
    }

    cSPPieMenu_HideUTFMenu(1);
    return true;
}

// @ 0x00cf3bf0
int CityInputStrategy_s00cf_3bf0::DoObjectInteraction(Obj_s00cf_3bf0* pObj, int arg2)
{
    if (!pObj)
        return 0;

    Obj_s00cf_3bf0*  pAnimal = (Obj_s00cf_3bf0*)pObj->Cast(0xd0036e08);
    Obj_s00cf_3bf0*  pB      = (Obj_s00cf_3bf0*)pObj->Cast(0x0e9cb8ba);
    if (pB) {
        if (pB->Cast(0x1007ae63))
            pB = 0;
    }
    Obj_s00cf_3bf0*  pE      = (Obj_s00cf_3bf0*)pObj->Cast(0x00ee02c7);
    pObj->Cast(0x137e8e0);
    pObj->Cast(0x4f176642);
    pObj->Cast(0x116d858);
    pObj->Cast(0x629baec);

    ObjVec_s00cf_3bf0 objects;
    objects.mpBegin = 0; objects.mpEnd = 0; objects.mpCap = 0;
    VC1<void, ObjVec_s00cf_3bf0*>(SP_GetGameTerrainCursor(), 0x5c, &objects);   // GetObjectsUnderCursor
    if (objects.mpBegin == objects.mpEnd) {
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        return 0;
    }
    if (!VC1<void*, uint32_t>(*objects.mpBegin, 0xb8, 0x137e8e0)) {
        ((ObjVec_s00ad_92d0*)&objects)->Destroy();
        return 0;
    }

    bool bAny = false;
    Obj_s00cf_3bf0* pC = (Obj_s00cf_3bf0*)pObj->Cast(0x436f315);
    Obj_s00cf_3bf0* pD = (Obj_s00cf_3bf0*)pObj->Cast(0x403df5f);
    int  nextId = ((IdSource*)SP::GamePathManager())->NextId();

    if (!pB && !pC && !pAnimal) {
        if (pD) {
            bool bFlag = false;
            int id = VC0<int>(pD, 0x4c);
            Obj_s00cf_3bf0** it = objects.mpBegin;
            if (it != objects.mpEnd) {
                do {
                    Vehicle_s00cf_3bf0* v = (Vehicle_s00cf_3bf0*)FUN_00bd8440((void**)it);
                    if (bFlag || v->mState == 2)
                        bFlag = true;
                    if (id == -1) {
                        if (v->Func_C9FE40(pD)) {
                            ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x52da1f2);
                            v->Func_CAC000(pD, 8, 1);
                            bAny = true;
                            ((EventLog*)SP::EventLog())->RemoveAllEventsOfSameType(0x6889d3f5, 0, 0);
                        }
                    } else {
                        int st = v->mState;
                        if (st == 0 || st == 1) {
                            if (VC0<int>(v, 0x4c) != id) {
                                if (v->Func_C9FE40(pD)) {
                                    ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x57fbc70);
                                    v->Func_CAC000(pObj, 1, 1);
                                    ((cVehicle*)((cVehicle*)v))->SetTimer(nextId);
                                    bAny = true;
                                }
                            }
                        }
                    }
                    ++it;
                } while (it != objects.mpEnd);
                if (!bAny) {
                    if (!bFlag)
                        KillSetiEffects(0x594303b7, GetRecorderState());
                } else {
                    Vector3* p = VC0<Vector3*>((char*)pD + 0x34, 0x2c);
                    Start3dSoundByName_00571f80(0xc6f2fe9b, (void*)GetRecorderState(), *p);
                }
            } else {
                KillSetiEffects(0x594303b7, GetRecorderState());
            }
        } else if (pE) {
            char* pEpos = (char*)pE + 0x34;
            if (!*((char*)VC0<char*>(pE, 0x58) + 0x557)) {
                Obj_s00cf_3bf0** it = objects.mpBegin;
                if (it != objects.mpEnd) {
                    do {
                        Vehicle_s00cf_3bf0* v = (Vehicle_s00cf_3bf0*)FUN_00bd8440((void**)it);
                        if (((::cVehicle*)v)->CanOccupyTerrain((int)(VC0<Vector3*>(pEpos, 0x2c)))) {
                            ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x57fbc6b);
                            v->Func_CAC000(pObj, 8, 1);
                            ((cVehicle*)((cVehicle*)v))->SetTimer(nextId);
                            bAny = true;
                        }
                        ++it;
                    } while (it != objects.mpEnd);
                    if (!bAny) {
                        KillSetiEffects(0x594303b7, GetRecorderState());
                    } else {
                        Vector3* p = VC0<Vector3*>(pEpos, 0x2c);
                        Start3dSoundByName_00571f80(0x5580e0f9, (void*)GetRecorderState(), *p);
                    }
                } else {
                    KillSetiEffects(0x594303b7, GetRecorderState());
                }
            }
        }
    } else {
        mSelected.erase(mSelected.mpBegin, mSelected.mpEnd);
        for (Obj_s00cf_3bf0** it = objects.mpBegin; it != objects.mpEnd; ++it) {
            Obj_s00cf_3bf0* o = *it;
            if (!o) continue;
            Vehicle_s00cf_3bf0* v = (Vehicle_s00cf_3bf0*)VC1<void*, uint32_t>(o, 0xb8, 0x137e8e0);
            if (!v) continue;
            if ((pB || pC) && (v->mState == 0 || v->mState == 1)) {
                void* x;
                if (pB)
                    x = VC0<void*>(pB, 0x84);
                else
                    x = ((cCreatureLike_s00bc_e5c0*)pC)->GetCommunity();
                if (v->mbFlagB1C != 0 || ((Simulator::cVehicle_s00ca_75e0*)v)->FUN_00ca8340((cCity_s00ca_75e0*)x)) {
                    VRefInline ref(v);
                    ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)((VRef_s00cf_3bf0*)&ref)));
                }
            } else if (pAnimal) {
                int st = v->mState;
                if (st == 0 || st == 1) {
                    if (v->mbFlagB1C != 0 || ((::cVehicle*)v)->CanOccupyTerrain((int)(VC0<Vector3*>((char*)pAnimal + 0xc0, 0x2c)))) {
                        VRef_s00cf_3bf0 ref(v);
                        ((::W00e1c7f0*)&mSelected)->FUN_00e1c7f0((*(P const*)(&ref)));
                    }
                }
            }
        }
        if (mSelected.mpBegin != mSelected.mpEnd) {
            Obj_s00cf_3bf0* q = (Obj_s00cf_3bf0*)pObj->Cast(0x1186577);
            if (q) {
                if (pB || pC || pAnimal) {
                    Vector3* pp = VC0<Vector3*>(q, 0x2c);
                    ((CityInputStrategy_s00cf_2fd0*)this)->Func_CF30B0(pObj, *(const cSPVector3*)pp, 1);
                    if (pAnimal)
                        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x57fbc60);
                    else
                        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x52da1f6);
                    bAny = true;
                    char* src;
                    if (pB) src = (char*)pB + 0x34;
                    else if (pC) src = (char*)pC + 0x34;
                    else src = 0;
                    if (src) {
                        Vector3 p2 = *VC0<Vector3*>(src, 0x2c);
                        AudioSystem* at = GetSystemAT();
                        void* tok = at ? at->GetToken() : 0;
                        Start3dSoundByName_00571f80(0x8216c026, tok, p2);
                        if (pB)
                            ((cBuilding*)pB)->PushCoord(2);
                    }
                }
            }
        }
    }

    // Step 2: pick up vehicles when the clicked object itself is a vehicle.
    Vehicle_s00cf_3bf0* pV = (Vehicle_s00cf_3bf0*)pObj->Cast(0x137e8e0);
    bool bTutorial = bAny;
    if (pV) {
        mSelected.erase(mSelected.mpBegin, mSelected.mpEnd);
        for (Obj_s00cf_3bf0** it = objects.mpBegin; it != objects.mpEnd; ++it) {
            Obj_s00cf_3bf0* o = *it;
            if (!o) continue;
            Vehicle_s00cf_3bf0* v = (Vehicle_s00cf_3bf0*)VC1<void*, uint32_t>(o, 0xb8, 0x137e8e0);
            if (!v) continue;
            if (v->mState == 2) continue;
            if (v->mbFlagB1C == 0 && pV->mbFlagB1C == 0) {
                PlanetModel* pm = (PlanetModel*)SP::PlanetModel();
                if (pm) {
                    int c1 = pm->GetContinent(VC0<Vector3*>((char*)pV + 0x34, 0x2c));
                    int c2 = pm->GetContinent(VC0<Vector3*>((char*)v + 0x34, 0x2c));
                    if (c2 != c1) continue;
                }
            }
            Vehicle_s00cf_3bf0* ref = v;
            VC0<void>(ref, 0);                         // AddRef
            if (mSelected.mpEnd < mSelected.mpCap) {
                Vehicle_s00cf_3bf0** slot = mSelected.mpEnd++;
                if (slot) {
                    *slot = v;
                    VC0<void>(v, 0);
                }
            } else {
                mSelected.DoInsertValue(mSelected.mpEnd, &ref);
            }
            if (ref) VC0<void>(ref, 4);                // Release
        }
        if (mSelected.mpBegin != mSelected.mpEnd) {
            Vector3 p = *VC0<Vector3*>((char*)pV + 0x34, 0x2c);
            ((CityInputStrategy_s00cf_2fd0*)this)->Func_CF30B0(pObj, *(const cSPVector3*)&p, 1);
            ((Simulator::cVehicle_s00ca_75e0*)pV)->FUN_00ca80e0(0xb);
            AudioSystem* at = GetSystemAT();
            void* tok = at ? at->GetToken() : 0;
            Start3dSoundByName_00571f80(0x8541328e, tok, p);
            bTutorial = true;
        }
    }

    if (bTutorial) {
        CivModeStrategy_s00cf_3bf0* cs = (CivModeStrategy_s00cf_3bf0*)CivModeStrategy();
        if (cs->HasCivTutorialOccurred(0x64e667b))
            ((Strat*)cs)->DoNext(0x64e667d, 1);
    }

    // inlined ~vector: release every element, then free the block
    for (Obj_s00cf_3bf0** p = objects.mpBegin; p < objects.mpEnd; ++p) {
        if (*p) VC0<void>(*p, 0xc0);
    }
    if (objects.mpBegin && ((int*)objects.mpBegin)[-1])
        operator delete[](objects.mpBegin);
    return 0;
}

// @ 0x00cf4440
int CityInputStrategy_s00cf_3bf0::OnRightClick(uint32_t arg1, uint32_t messageId)
{
    (void)arg1;
    int handled = 0;
    if (!((CityInputStrategy_s00cf_2fd0*)this)->HandleMenuItem(messageId))
        handled = 1;
    if (messageId != 0x000001f6 && messageId != 0x037e95bb && messageId != 0x037e95b9 &&
        messageId != 0x037e95ba && messageId != 0x037e95bc && messageId != 0x037e95bd &&
        messageId != 0x051b40a4 && messageId != 0x046ee610 && messageId != 0x051b4174) {
        VC0<void>(SP_GetGameTerrainCursor(), 0x64);
    }
    return handled;
}

// The four callbacks that describe the city list to the noun manager.
typedef void* (*GameDataFn_00cf44c0)();
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420();                          // 0x00d3d420
struct Owner; struct Src;
void FUN_00acdff0(Owner*, Src*);                        // 0x00acdff0
extern "C" void FUN_00b1e500();                         // 0x00b1e500
struct CityVector_00cf44c0 {
    GameDataEntry** mpBegin;    // +0x00
    GameDataEntry** mpEnd;      // +0x04
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    GameDataEntry* operator[](uint32_t i) const { return mpBegin[i]; }
};
struct CityList_00cf44c0 {
    uint32_t mPad00;            // +0x00
    CityVector_00cf44c0 mData;        // +0x04
};
struct NounManager_00cf44c0 {
    CityList_00cf44c0* GetGameDataVector(GameDataFn_00cf44c0 create, GameDataFn_00cf44c0 cast, GameDataFn_00cf44c0 write, GameDataFn_00cf44c0 read, uint32_t type);  // 0x00b21340
};

// The selection point is passed by value through its own copy constructor.
struct Point_00cf44c0 {
    float x, y, z;
    Point_00cf44c0(const Point_00cf44c0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct SimSingleton_00cf44c0 {
    char mPad[0xc8];
    SimSingleton_00cf44c0();                                     // 0x00ae5c30
    void Notify(int mode, Point_00cf44c0 v);                     // 0x00ae37c0
    static SimSingleton_00cf44c0* Instance();
};
struct SimSingleton; extern SimSingleton* g_SimSingleton;       // 0x0167a60c
inline SimSingleton_00cf44c0* SimSingleton_00cf44c0::Instance()
{
    if (!g_SimSingleton)
        g_SimSingleton = (SimSingleton*)new ("Simulator/SimSingleton", 0, 0, 0, 0) SimSingleton_00cf44c0;
    return (SimSingleton_00cf44c0*)g_SimSingleton;
}

// @ 0x00cf44c0
bool CityInputStrategy_s00cf_3bf0::TransitionToSpaceMode(const Vector3* pPos)
{
    Vector3 pos = *pPos;
    AppModeSpace()->mVec = pos;
    mpRollover->Func_E35350();

    {
        SP::cGameTimeManager* const tm = SP::GameTimeManager();
        tm->DecPauseGate(0x4bf38a6);
    }
    {
        SP::cGameTimeManager* const tm = SP::GameTimeManager();
        if (tm->GetPauseGateCount(0x4bf38a8) > 0) {
            SP::cGameTimeManager* const tm2 = SP::GameTimeManager();
            tm2->TogglePauseGate(0x4bf38a8);
        }
    }

    cGameInputManager* const input = (cGameInputManager*)SP::GameInputManager();
    input->mField110--;
    cCameraControl* cam = (cCameraControl*)SP::ActiveGameCamera();
    if (cam)
        cam->mbFlag364 = true;

    NounManager_00cf44c0* const nouns = (NounManager_00cf44c0*)SP::NounManager();
    const CityVector_00cf44c0& cities = nouns->GetGameDataVector((void* (*)())CreateGameDataVector, (void* (*)())Fn_00d3d420, (void* (*)())FUN_00acdff0, (void* (*)())FUN_00b1e500, 0x18c43e8)->mData;
    for (uint32_t i = 0; i < cities.size(); ++i) {
        GameDataEntry* entry = cities[i];
        if (entry->mSub.IsLive())
            ((cCity_s00bd_91e0*)entry)->CountEmptyBuildings();
    }

    SimSingleton_00cf44c0::Instance()->Notify(10, *(const Point_00cf44c0*)&gSelectionPoint);

    void* profile = ((SP::cCivilization_s00be_eb70*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerCivilization())->GetSpeciesProfile();
    ((SP::cPollinator*)Pollinator_0067cb30())->UpdateProperty(0x3d1afc95, ((SP::cSpeciesProfile*)profile)->animatedCreatureKey);
    ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode(SP::kSpaceMode);
    return true;
}

struct cInputCommands {
    P16
    virtual void RegisterCommand(u32 id, const char* name);  // +0x40
};
extern "C" u32 g_14782f0[0x4a];               // 0x014782f0 message ids this strategy handles
extern "C" const unsigned int g_169d248[];     // 0x0169d248
static inline PieMenu* NewPieMenu()
{
    void* mem = operator new[](0x1c, "Simulator/cPieMenu", 0, 0, 0, 0);
    return mem ? ((PieMenu*)mem)->Ctor() : 0;
}

// @ 0x00cf4660
void CityInputStrategy::Init()
{
    if (mb48 != 0)
        return;
    mb48 = 1;

    if (mpE4 != 0) {
        void* mgr = SP::GonzagoSystem();
        ((void(__thiscall*)(void*, void*, int))(*(void***)mgr)[0x38 / 4])
            (mgr, mpE4, 1);
    }

    cInputCommands* input = (cInputCommands*)SP::GameInputManager();
    if (input == 0)
        return;

    input->RegisterCommand(0xfa0, "CityBuildRoad");
    input->RegisterCommand(0x132, "CityAttackTribe");
    input->RegisterCommand(0x37e8514, "CityBuyVehicle");
    input->RegisterCommand(0x37ea1bd, "CommunityEditorActivate");
    input->RegisterCommand(0x4d2b5fd, "AccessoryEditorActivate");
    input->RegisterCommand(0x37e851a, "CityBuyShopping");
    input->RegisterCommand(0x37e851b, "CityCancelBuyShopping");
    input->RegisterCommand(0x37e95bd, "CityTradeWithCity");
    input->RegisterCommand(0x37e95bc, "CityCreateTradeRoute");
    input->RegisterCommand(0x37e95ba, "CityCultureAttack");
    input->RegisterCommand(0x37e95b9, "VehicleAttack");
    input->RegisterCommand(0x3e9, "CityHighestPrice");
    input->RegisterCommand(0x3ea, "CityClosestBuyer");
    input->RegisterCommand(0x3eb, "CityFavoriteTribe");
    input->RegisterCommand(0x1f7, "CitySave");
    input->RegisterCommand(0x12d, "CityRecruitTribe");
    input->RegisterCommand(0x12e, "CityRaid");
    input->RegisterCommand(0x12f, "CitySellFood");
    input->RegisterCommand(0x130, "CityBuyFood");
    input->RegisterCommand(0x131, "CityGiveGift");
    input->RegisterCommand(0x1f5, "CityEat");
    input->RegisterCommand(0x1f7, "CitySave");
    input->RegisterCommand(0x1f6, "CitySellBundle");
    input->RegisterCommand(0x7d1, "CityAttackCreature");
    input->RegisterCommand(0x7d2, "CityRecruitCreature");
    input->RegisterCommand(0x37eaf27, "CitySellBuilding");
    input->RegisterCommand(0x37eaf28, "CityTurnBuildingOff");
    input->RegisterCommand(0x37eaf28, "CityTurnBuildingOn");
    input->RegisterCommand(0x37eaf29, "CityEditBuilding");
    input->RegisterCommand(0x38b, "CityForceTradeRoute");
    input->RegisterCommand(0x406d0d8, "CityPosseSelect");
    input->RegisterCommand(0x37e95bb, "BuyCity");
    input->RegisterCommand(0x51b4174, "GiveGift");
    input->RegisterCommand(0x46ee610, "Contact");
    input->RegisterCommand(0x51b40a4, "BribeNode");
    input->RegisterCommand(0x49363f1, "CivBanContent");
    input->RegisterCommand(0x6264b4d, "CivInspectContent");
    input->RegisterCommand(0x4e54bb3, "CommandDestroyPlayerUnitFromPosseUI");
    input->RegisterCommand(0x4e540ec, "CommandDestroyPlayerUnitConfirm");
    input->RegisterCommand(0x4e540ed, "CommandDestroyPlayerUnitCancel");
    input->RegisterCommand(0x4518450, "PieMenuAbort");
    input->RegisterCommand(0x58b3913, "SuperweaponActivate");

    void* cursor = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, u32))(*(void***)cursor)[0xb8 / 4])(cursor, 0);

    void* handler = (void*)&mpVtbl3C;
    void* server = SP::MessageServer();
    mp6C = server;
    mp70 = handler;
    mp74 = g_14782f0;
    mn78 = 0x4a;
    mn7C = 0;
    if (server != 0 && handler != 0) {
        for (u32 i = 0; i < 0x4a; ++i)
            ((void(__thiscall*)(void*, void*, u32))(*(void***)server)[0x24 / 4])
                (server, handler, g_14782f0[i]);
    }

    void* editorMem = operator new[](0x2fc, "Simulator/cCommunityEditor", 0, 0, 0, 0);
    CommEditor* ce = editorMem ? ((CommEditor*)editorMem)->Ctor() : 0;
    CommEditor* old = (CommEditor*)mp80;
    if (ce != old) {
        if (ce != 0)
            ((void(__fastcall*)(void*))(*(void***)ce)[8 / 4])(ce);
        mp80 = ce;
        if (old != 0)
            ((void(__fastcall*)(void*))(*(void***)old)[0xc / 4])(old);
    }
    ce = (CommEditor*)mp80;
    if (ce != 0)
        ((cCommunityEditor_s00d0_a160*)ce)->Init(g_169d248, 0x5b9c8704, 0, 0);

    mn130 = 0;
    TreePairLayout* states = (TreePairLayout*)&mTreeBase84;
    ((TreeOps*)states)->ResetA(states->mn0C);
    states->mn04 = (u32)&states->mn04;
    states->mn08 = (u32)&states->mn04;
    states->mn0C = 0;
    states->mb10 = 0;
    states->mn14 = 0;

    TreePairLayout* names = (TreePairLayout*)&mTreeBaseA0;
    ((cDescTree*)names)->Free((cDescNode*)names->mn0C);
    names->mn04 = (u32)&names->mn04;
    names->mn08 = (u32)&names->mn04;
    names->mn0C = 0;
    names->mb10 = 0;
    names->mn14 = 0;

    ArgCmd local;
    local.Ctor(&mTreeBase84);
    ((cStateMachineHost*)&local)->LoadStateMachine("UIMachineCityCivEditor");
    local.Finish();

    mp50 = NewPieMenu();
    mp54 = NewPieMenu();
    mp5C = NewPieMenu();
    mp60 = NewPieMenu();
    mp64 = NewPieMenu();
    mp68 = NewPieMenu();
    ((EA::ArgScript::cCommandBase*)&local)->EA::ArgScript::cCommandBase::~cCommandBase();
}

// @ 0x00cf4c00
void CityInputStrategy::Reset(u32 mode)
{
    TreePairLayout* t1 = (TreePairLayout*)&mTreeBase04;
    ((TreeOps*)t1)->ResetA(t1->mn0C);
    t1->mn04 = (u32)&t1->mn04;
    t1->mn08 = (u32)&t1->mn04;
    t1->mn0C = 0;
    t1->mb10 = 0;
    t1->mn14 = 0;

    TreePairLayout* t2 = (TreePairLayout*)&mTreeBase20;
    ((cDescTree*)t2)->Free((cDescNode*)t2->mn0C);
    t2->mn04 = (u32)&t2->mn04;
    t2->mn08 = (u32)&t2->mn04;
    t2->mn0C = 0;
    t2->mb10 = 0;
    t2->mn14 = 0;

    ArgCmd local;
    local.Ctor(&mTreeBase04);
    ((cStateMachineHost*)&local)->LoadStateMachine("UIMachineCityCiv");
    switch (mode) {
    case 0:
        ((cStateMachineHost*)&local)->LoadStateMachine("UIMachineCivTranslate");
        break;
    case 1:
        ((cStateMachineHost*)&local)->LoadStateMachine("UIMachineCivRotate");
        break;
    default:
        ((cStateMachineHost*)&local)->LoadStateMachine("UIMachineCivTranslate");
        break;
    }
    local.Finish();
    ((EA::ArgScript::cCommandBase*)&local)->EA::ArgScript::cCommandBase::~cCommandBase();
}

struct CityInputTreeNode {
    CityInputTreeNode* mpNodeRight;
    CityInputTreeNode* mpNodeLeft;
    CityInputTreeNode* mpNodeParent;
    char mColor;
};
struct CityInputTree {                        // eastl::rbtree, 0x1c bytes
    uint32_t mCompare;
    CityInputTreeNode mAnchor;
    uint32_t mnSize;
    uint32_t mAllocator;
    __forceinline CityInputTree() : mAnchor(), mnSize(0) { reset(); }
    __forceinline void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct CityInputRef {                     // a pointer that starts empty
    void* mpObject;
    __forceinline CityInputRef() : mpObject(0) {}
};
struct CityInputVector {                  // eastl::vector, 0x14 bytes
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline CityInputVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct CityInputSmallObj {
    virtual void Slot0();
    virtual void AddRef();
};
struct CityInputSmallRef {
    CityInputSmallObj* mpObject;
    __forceinline CityInputSmallRef(CityInputSmallObj* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
};
struct CityInputStrategyBase {
    virtual void Slot0() = 0;
    CityInputTree mTree04;
    CityInputTree mTree20;
    __forceinline CityInputStrategyBase() {}
};
struct CityInputHandlerBase {
    virtual void HandleMessage() = 0;
    __forceinline CityInputHandlerBase() {}
};
struct CityInputRefCountBase {
    virtual void AddRef() = 0;
    int mnRefCount;
    __forceinline CityInputRefCountBase() : mnRefCount(0) {}
};
static __forceinline CityInputSmallObj* NewCityInputSmallObj()
{
    SmallObj* obj = (SmallObj*)operator new[](0x28, "Simulator", 0, 0, 0, 0);
    if (obj) obj = obj->Ctor();
    else     obj = 0;
    return (CityInputSmallObj*)obj;
}
struct CityInputStrategyMembers : CityInputStrategyBase, CityInputHandlerBase, CityInputRefCountBase {
    bool mb48;
    u32 mn4C;
    CityInputRef mp50, mp54, mp58, mp5C, mp60, mp64, mp68, mp6C, mp70, mp74;
    u32 mn78, mn7C;
    CityInputRef mp80;
    CityInputTree mTree84;
    CityInputTree mTreeA0;
    u32 mPadBC;
    EA::Stopwatch mStopwatch;             // +0xc0
    CityInputRef mpD8;
    bool mbDC;
    u32 mnE0;
    CityInputSmallRef mpE4;
    CityInputVector mE8Vector;
    u32 mnFC, mn100, mn104, mn108, mn10C, mn110, mn114, mn118, mn11C, mn120, mn124, mn128, mn12C, mn130;
    bool mb134, mb135, mb136;
    u32 mn138, mn13C, mn140;
    virtual void Slot0() = 0;
    virtual void HandleMessage() = 0;
    virtual void AddRef() = 0;
    __forceinline CityInputStrategyMembers(u32 param)
        : mb48(false), mn4C(param), mn78(0), mn7C(0), mStopwatch(4, false), mbDC(false), mnE0(0),
          mpE4(NewCityInputSmallObj()), mnFC(0), mn100((u32)-1), mn104(0), mn108(0), mn10C(0), mn110(0), mn114(0),
          mn118(0), mn11C(0), mn120(0), mn124(0), mn128(0), mn12C(0), mn130(0), mb134(false), mb135(false),
          mb136(false), mn138(0x1510d07), mn13C(0), mn140((u32)-1)
    {
    }
};
// @ 0x00cf4ca0
CityInputStrategy* CityInputStrategy::Ctor(u32 param)
{
    ((CityInputStrategyMembers*)this)->CityInputStrategyMembers::CityInputStrategyMembers(param);
    return this;
}

// @ 0x00cf4ea0
void CityInputStrategy::Destroy()
{
    mpVtbl = (void*)g_14787bc;
    mpVtbl3C = (void*)g_14787ac;
    mpVtbl40 = (void*)g_147879c;

    PieMenuVec* v = (PieMenuVec*)mp50;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }
    v = (PieMenuVec*)mp54;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }
    v = (PieMenuVec*)mp5C;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }
    v = (PieMenuVec*)mp60;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }
    v = (PieMenuVec*)mp64;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }
    v = (PieMenuVec*)mp68;
    if (v != 0) {
        v->DestroyRange(v->mpBegin, v->mpEnd);
        if (v->mpBegin != 0 && ((u32*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        operator delete[](v);
    }

    void* o = mpE4;
    if (o != 0) {
        mpE4 = 0;
        ((void(__fastcall*)(void*))(*(void***)o)[8 / 4])(o);
    }
    ((C_00ae6970*)&mE8Vector)->Run();
    o = mpE4;
    if (o != 0)
        ((void(__fastcall*)(void*))(*(void***)o)[8 / 4])(o);
    o = mpD8;
    if (o != 0)
        ((void(__fastcall*)(void*))(*(void***)o)[4 / 4])(o);

    ((TreePairLayout*)&mTreeBase84)->Reset();
    o = mp80;
    if (o != 0)
        ((void(__fastcall*)(void*))(*(void***)o)[0xc / 4])(o);

    void* handler = mp6C;
    if (handler != 0) {
        mp6C = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)handler, (EA::Messaging::IHandler*)mp70, (const unsigned int*)mp74, mn78, mn7C);
    }

    mpVtbl40 = (void*)g_13ec458;
    mpVtbl3C = (void*)g_13eb394;
    mpVtbl = (void*)g_14771e0;
    ((TreePairLayout*)&mTreeBase04)->Reset();
}

struct R_s00cf50e0 {
    static int __cdecl FUN_00ba58e0(...);
    static int __cdecl FUN_00ba5e10(...);
};
struct S1_00cf50e0;
struct S5_00cf50e0;
struct il2c_vc9_s00cf50e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct il2c_vc10_s00cf50e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct C_008e7f80_s00cf50e0 { int FUN_008e7f80(); };
struct C_00c744e0_s00cf50e0 { bool FUN_00c744e0(unsigned int); };
struct C_00e30d20_s00cf50e0 { void FUN_00e30d20(unsigned int); };
struct S1_00cf50e0 {
    unsigned char f_0;
};
struct S2_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S5_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
    S2_00cf50e0* FUN_00c9d9e0();
};
struct S6_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S7_00cf50e0 {
    int FUN_00c0bc00();
};
struct S8_00cf50e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual int v38();
};
struct S10_00cf50e0 {
    S2_00cf50e0* FUN_00c22f50();
};
struct S11_00cf50e0 {
    char pad_0[268];
    S2_00cf50e0* f_10c;
};
// @ 0x00cf50e0
u32 __stdcall FUN_00cf50e0(void* a1, void* a2)
{
    int x4;
    int buf1[2];
    int r1;
    if (((S6_00cf50e0*)a1) != 0) {
        S7_00cf50e0* obj1 = (S7_00cf50e0*)((S6_00cf50e0*)a1)->v3(-805081592);
        *&x4 = ((S6_00cf50e0*)a1)->v3(245151930);
        int r2 = ((S6_00cf50e0*)a1)->v3(15598279);
        int r3 = ((S6_00cf50e0*)a1)->v3(20441312);
        *&buf1[0] = ((S6_00cf50e0*)a1)->v3(1326933570);
        int r4 = ((S6_00cf50e0*)a1)->v3(18274392);
        *&buf1[1] = ((S6_00cf50e0*)a1)->v3(103398124);
        int r5 = (int)SP::GetActivePlanet();
        if (obj1 != 0) {
            if (!(bool)((PlanetCls*)r5)->SetSpeciesAsScanned((void *)((int)FUN_00c0bc00((void*)obj1)))) {
                r1 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                int r6 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                int r7 = (int)((GoalVec*)(r6 + 4544))->FindOrAdd((unsigned int *)((int)&r1));
                S7_00cf50e0* obj2 = obj1;
                r7 += 8;
                ((S1_00cf50e0*)((VBlk*)r7)->FindOrAdd2((const WKey*)(int)FUN_00c0bc00((void*)obj2)))->f_0 = 1;
                ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20(R_s00cf50e0::FUN_00ba5e10(obj1, 1));
            }
        }
        if (r3 != 0) {
            S8_00cf50e0* obj3 = (S8_00cf50e0*)(r3 + 52);
            if (!(bool)((PlanetCls*)r5)->FUN_00c741a0((void *)(obj3->v38()))) {
                r1 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                int r8 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                int r9 = (int)((GoalVec*)(r8 + 4544))->FindOrAdd((unsigned int *)((int)&r1));
                S8_00cf50e0* obj4 = obj3;
                r9 += 56;
                ((S1_00cf50e0*)((VBlk*)r9)->FindOrAdd2((const WKey*)obj4->v38()))->f_0 = 1;
                ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::SetBeingPlaced((ba5650::TelemetrySource *)r3, 1));
            }
        }
        int n1 = x4;
        if (n1 != 0) {
            if (((C_008e7f80_s00cf50e0*)(n1 + 288))->FUN_008e7f80() != 2) {
                n1 += 52;
                if (!(bool)((PlanetCls*)r5)->IsSpeciesScanned((void *)(((il2c_vc9_s00cf50e0*)n1)->s38()))) {
                    r1 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                    int r10 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                    int r11 = (int)((GoalVec*)(r10 + 4544))->FindOrAdd((unsigned int *)((int)&r1));
                    il2c_vc10_s00cf50e0* obj5 = (il2c_vc10_s00cf50e0*)n1;
                    r11 += 32;
                    S1_00cf50e0* obj6 = (S1_00cf50e0*)((VBlk*)r11)->FindOrAdd2((const WKey*)obj5->s38());
                    int n2 = x4;
                    obj6->f_0 = 1;
                    ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::SetBeingPlaced((ba5650::TelemetrySource *)n2, 1));
                }
            }
        }
        S5_00cf50e0* obj7 = (S5_00cf50e0*)r2;
        if (obj7 != 0) {
            S2_00cf50e0* obj8 = (S2_00cf50e0*)obj7->v22();
            if (obj8 != 0) {
                int r12 = obj8->v19();
                int n3 = (int)&x4;
                C_00c744e0_s00cf50e0* obj9 = (C_00c744e0_s00cf50e0*)r5;
                *&x4 = r12;
                if (!((Planet_s00cf_4660*)obj9)->Known((unsigned int *)n3)) {
                    r2 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                    int r13 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                    int r14 = (int)((GoalVec*)(r13 + 4544))->FindOrAdd((unsigned int *)((int)&r2));
                    r14 += 104;
                    ((S1_00cf50e0*)((PlanetCls*)r14)->FUN_00c735e0((int*)&x4))->f_0 = 1;
                    ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::FUN_00ba58e0((ba5650::TelemetryObject *)obj8, 1));
                }
            }
        }
        S5_00cf50e0* obj10 = (S5_00cf50e0*)r4;
        if (obj10 != 0) {
            S2_00cf50e0* obj11 = (S2_00cf50e0*)((SP::cSPSpaceToolData*)obj10)->GetMilitaryRewardCount();
            if (obj11 != 0) {
                int r15 = obj11->v19();
                int n4 = (int)&x4;
                C_00c744e0_s00cf50e0* obj12 = (C_00c744e0_s00cf50e0*)r5;
                *&x4 = r15;
                if (!((Planet_s00cf_4660*)obj12)->Known((unsigned int *)n4)) {
                    r4 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                    int r16 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                    int r17 = (int)((GoalVec*)(r16 + 4544))->FindOrAdd((unsigned int *)((int)&r4));
                    r17 += 104;
                    ((S1_00cf50e0*)((PlanetCls*)r17)->FUN_00c735e0((int*)&x4))->f_0 = 1;
                    ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::FUN_00ba58e0((ba5650::TelemetryObject *)obj11, 1));
                }
            }
        }
        S10_00cf50e0* obj13 = (S10_00cf50e0*)*&buf1[0];
        if (obj13 != 0) {
            S2_00cf50e0* obj14 = (S2_00cf50e0*)((SP::cSPCreatureCitizen*)obj13)->GetTribe();
            if (obj14 != 0) {
                int r18 = obj14->v19();
                int n5 = (int)&x4;
                C_00c744e0_s00cf50e0* obj15 = (C_00c744e0_s00cf50e0*)r5;
                *&x4 = r18;
                if (!((Planet_s00cf_4660*)obj15)->Known((unsigned int *)n5)) {
                    *&buf1[0] = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                    int r19 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                    int r20 = (int)((GoalVec*)(r19 + 4544))->FindOrAdd((unsigned int *)((int)&buf1));
                    r20 += 104;
                    ((S1_00cf50e0*)((PlanetCls*)r20)->FUN_00c735e0((int*)&x4))->f_0 = 1;
                    ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::FUN_00ba58e0((ba5650::TelemetryObject *)obj14, 1));
                }
            }
        }
        S11_00cf50e0* obj16 = (S11_00cf50e0*)*&buf1[1];
        if (obj16 != 0) {
            S2_00cf50e0* obj17 = obj16->f_10c;
            if (obj17 != 0) {
                int r21 = obj17->v19();
                int n6 = (int)&x4;
                C_00c744e0_s00cf50e0* obj18 = (C_00c744e0_s00cf50e0*)r5;
                *&x4 = r21;
                if (!((Planet_s00cf_4660*)obj18)->Known((unsigned int *)n6)) {
                    *&x4 = (int)(S5_00cf50e0*)((cStarRecordRef_s00ce_6950*)*(int*)((char*)r5 + 0x13c))->GetCommContext();
                    int r22 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
                    int r23 = (int)((GoalVec*)(r22 + 4544))->FindOrAdd((unsigned int *)((int)&x4));
                    S2_00cf50e0* obj19 = obj17;
                    r23 += 104;
                    *&x4 = obj19->v19();
                    ((S1_00cf50e0*)((PlanetCls*)r23)->FUN_00c735e0((int*)&x4))->f_0 = 1;
                    ((C_00e30d20_s00cf50e0*)(int)SP::VignetteManager())->FUN_00e30d20((int)ba5650::FUN_00ba58e0((ba5650::TelemetryObject *)obj17, 1));
                }
            }
        }
    }
    return (u32)(0);
}

// items of slice s00cf5540 (slice stand-ins renamed to _s00cf5540; macros below map the slice's names onto them)
// real classes behind the slice stand-ins below
namespace SP {
class cCommunity_s00d0_e170;
class cCommunityEditor_s00d0_e170 { public: void Activate(cCommunity_s00d0_e170* community, bool bSpaceGame); };
}
struct CE_s00d0_fcc0 { void Deactivate(int reasonArg, bool flag); };  // 0x00d100b0
struct cPanel { void ShowMissionUI(void* p); };  // 0x00e190c0
namespace rw { namespace math { namespace fpu {
uint8_t operator==(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);  // 0x004232c0
bool operator!=(const Vector3Template<float, 0>& a, const Vector3Template<float, 0>& b);     // 0x0041dd30
}}}
int32_t GetSuperweaponKind(uint32_t nButtonId);  // 0x00e053c0
typedef SP::cGameTimeManager RealGameTimeManager;
typedef SP::cSPUIEventLog RealEventLog;
typedef SP::cCivModeStrategy RealCivModeStrategy;
typedef SP::cSpatialObject RealSpatialObject;
typedef SP::cCommunityEditor_s00d0_e170 RealCommunityEditor;
typedef cSPUICursorManager RealCursorManager;
typedef cCityInputStrategy RealCityInputStrategy;
typedef CityInputStrategy_s00cf_3bf0 RealCityInputStrategy3;
typedef CityInputStrategy_s00cf_2fd0 RealCityInputStrategy2;
typedef EA::Variant RealVariant;
typedef SlotMessage RealSlotMessage;
typedef EA::Stopwatch RealStopwatch;
int gCivDebugCounter = 0;              // 0x0169cc88
Vector3 gCheatPlopStart;               // 0x0167ae08
Vector3 gCheatPlopPos;                 // 0x0167ae14
bool gCheatPlopStarted = false;        // 0x0167ade8

#define Vector3 Vector3_s00cf5540
#define Quaternion Quaternion_s00cf5540
#define Variant Variant_s00cf5540
#define IParameterList IParameterList_s00cf5540
#define IMessage IMessage_s00cf5540
#define SlotMessage SlotMessage_s00cf5540
#define cGameData cGameData_s00cf5540
#define cSpatialObject cSpatialObject_s00cf5540
#define cSpatialGameData cSpatialGameData_s00cf5540
#define cBuildingCityHall cBuildingCityHall_s00cf5540
#define cCityHallUI cCityHallUI_s00cf5540
#define cCity cCity_s00cf5540
#define cCityPlaced cCityPlaced_s00cf5540
#define CityVector CityVector_s00cf5540
#define cCivilization cCivilization_s00cf5540
#define cVehicle cVehicle_s00cf5540
#define cCommodityNode cCommodityNode_s00cf5540
#define SpatialRef SpatialRef_s00cf5540
#define cSelectedObject cSelectedObject_s00cf5540
#define SpatialVector SpatialVector_s00cf5540
#define IInputController IInputController_s00cf5540
#define cGameInputManager cGameInputManager_s00cf5540
#define cGameTimeManager cGameTimeManager_s00cf5540
#define cGameTerrainCursor cGameTerrainCursor_s00cf5540
#define cTerrainSphere cTerrainSphere_s00cf5540
#define cGameNounManager cGameNounManager_s00cf5540
#define cTerrainCameraController cTerrainCameraController_s00cf5540
#define cCameraManager cCameraManager_s00cf5540
#define cBehaviorManager cBehaviorManager_s00cf5540
#define IVisualEffect IVisualEffect_s00cf5540
#define VisualEffectRef VisualEffectRef_s00cf5540
#define cEffectsManager cEffectsManager_s00cf5540
#define IMessageServer IMessageServer_s00cf5540
#define cWindowManagerObj cWindowManagerObj_s00cf5540
#define cApp cApp_s00cf5540
#define cTimeControlWindow cTimeControlWindow_s00cf5540
#define cSPUIEventLog cSPUIEventLog_s00cf5540
#define cSPUICursorManager cSPUICursorManager_s00cf5540
#define cPlanetModel cPlanetModel_s00cf5540
#define cCheatManager cCheatManager_s00cf5540
#define cConsole cConsole_s00cf5540
#define cSaveManager cSaveManager_s00cf5540
#define cCommunityEditor cCommunityEditor_s00cf5540
#define cBanner cBanner_s00cf5540
#define cScoreTarget cScoreTarget_s00cf5540
#define string16 string16_s00cf5540
#define cCivUI cCivUI_s00cf5540
#define cSpecialPowersPanel cSpecialPowersPanel_s00cf5540
#define cCivModeStrategy cCivModeStrategy_s00cf5540
#define cEditorLaunchData cEditorLaunchData_s00cf5540
#define RefHolder RefHolder_s00cf5540
#define cUIBanningContent cUIBanningContent_s00cf5540
#define cInputStrategyBase cInputStrategyBase_s00cf5540
#define cInputControllerBase cInputControllerBase_s00cf5540
#define tGonzagoInputControllerStateMachine tGonzagoInputControllerStateMachine_s00cf5540
#define Stopwatch Stopwatch_s00cf5540
#define GameDataRef GameDataRef_s00cf5540
#define IHandlerRC IHandlerRC_s00cf5540
#define cCityInputStrategy cCityInputStrategy_s00cf5540
#define VPAD(n) virtual void vpad##n()
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
void* operator new(unsigned int size, const char* name, int, int, const char*, int);

struct Quat_b137d0 { float x, y, z; };
struct cTerrainCameraController_b137d0 { Quat_b137d0 GetTargetOrientation(); };   // 0x00b137d0

namespace cf5540 {

struct Vector3_s00cf5540 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Vector3 operator-(const Vector3& b) const { return Vector3(x - b.x, y - b.y, z - b.z); }
    float Length() const { return (float)sqrt((double)(z * z + y * y + x * x)); }
};
struct Quaternion_s00cf5540 { float x, y, z, w; };

// EA::Variant (only what the reply path needs)
struct Variant_s00cf5540 {
    uint32_t mData[4];
    uint16_t mFlags;    // +0x10
    uint16_t mTypeId;   // +0x12
    Variant(const int& v);                 // 005bf350
    __forceinline void Destruct(int b) { ((RealVariant*)this)->Destruct(b != 0); }  // 0093db80
    void* GetObject();                     // 00bd6a60
    __forceinline ~Variant() { if (mFlags & 4) Destruct(0); }
};

struct IParameterList_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6);
    virtual Variant* GetParameter(int index);              // +0x1c
    virtual void SetParameter(int index, const Variant& v); // +0x20
};

struct IMessage_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3);
    virtual IParameterList* GetParameters();   // +0x10
    virtual IParameterList* GetResults();      // +0x14
};

struct SlotMessage_s00cf5540 {
    virtual void Destroy();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04;
    int mValue;           // +0x08
    uint32_t pad0c[9];
    uint32_t mMessageId;  // +0x30
    uint32_t pad34[3];
    __forceinline SlotMessage* Construct(int a) { return (SlotMessage*)((RealSlotMessage*)this)->Construct(a); }  // 00421c80
};

struct cGameData_s00cf5540 {
    virtual int AddRef();
    virtual int Release();
    VPAD(2);
    virtual void* Cast(uint32_t iid) const;                  // +0x0c
};

struct cSpatialObject_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9); VPAD(10);
    virtual const Vector3& GetPosition() const;               // +0x2c
    VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19); VPAD(20); VPAD(21);
    virtual bool IsPlayerOwned() const;                       // +0x58
};

struct cSpatialGameData_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9); VPAD(10); VPAD(11);
    virtual cGameData* GetOwnerObject();                      // +0x30
    uint32_t pad04[12];
    cSpatialObject mSpatial;                                  // +0x34
};

struct cBuildingCityHall_s00cf5540 : cSpatialGameData {
    VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19); VPAD(20); VPAD(21); VPAD(22);
    VPAD(23); VPAD(24); VPAD(25); VPAD(26); VPAD(27); VPAD(28); VPAD(29); VPAD(30); VPAD(31); VPAD(32);
    virtual struct cCityHallUI* GetUI();                      // +0x84
};
struct cCityHallUI_s00cf5540 { void Refresh(); };                       // 00be32b0

struct cCity_s00cf5540 : cSpatialGameData {
    int GetPopulation();                                      // 00bd8b80
    float GetHappinessValue();                                // 00bd7d00
    cBuildingCityHall* GetCityHall();                         // 00bd9b40
    void GetBounds(Vector3* pCenter, float* pRadius);         // 00bd7f70
};

struct cCityPlaced_s00cf5540 {
    uint32_t pad[0x120 / 4];
    cSpatialObject mOwned;    // +0x120
    int GetPopulation();      // 00bd8b80
    float GetHappinessValue();// 00bd7d00
};

struct CityVector_s00cf5540 { cCity** mpBegin; cCity** mpEnd; cCity** mpCapacity; };

struct cCivilization_s00cf5540 {
    uint32_t pad[0xb0 / 4];
    CityVector mCities;                                       // +0xb0
    CityVector& GetCities();                                  // 00bef6c0 (+0x9c)
    void SetTradeRoute(int commodityId, const Vector3& pos);  // 00bf8a70
};

struct cVehicle_s00cf5540 { void DisbandUnit(bool); };                  // 00caa610
struct cCommodityNode_s00cf5540 { void* GetOwner(); };                  // 00bfdf80

struct SpatialRef_s00cf5540 { cSpatialObject* mpObject; };
struct cSelectedObject_s00cf5540 { uint32_t pad[0xb20 / 4]; int mPurpose; int mOwnerKind; };  // +0xb20, +0xb24
cSelectedObject* ToSelectedObject(const SpatialRef& r);       // 00bd8440

struct SpatialVector_s00cf5540 {
    SpatialRef* mpBegin;
    SpatialRef* mpEnd;
    SpatialRef* mpCapacity;
    uint32_t mAllocator[2];
    SpatialVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpatialVector();                                         // 00ad92d0
};

struct IInputController_s00cf5540 { virtual void vpad0(); };

struct cGameInputManager_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7);
    virtual void PushController(IInputController* p, int a, int b);     // +0x20
    VPAD(9); VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17);
    VPAD(18); VPAD(19); VPAD(20); VPAD(21); VPAD(22); VPAD(23); VPAD(24);
    virtual void SetState(uint32_t id, bool b);                         // +0x64
};
__forceinline cGameInputManager* GameInputManager() { return (cGameInputManager*)::SP::GameInputManager(); }  // 00b3d250

struct cGameTimeManager_s00cf5540 {
    uint32_t pad[0x48 / 4];
    uint8_t mPauseFlags;                                                // +0x48
    __forceinline void DecPauseGate(uint32_t id) { ((RealGameTimeManager*)this)->DecPauseGate(id); }  // 00b32250
    __forceinline void IncPauseGate(uint32_t id) { ((RealGameTimeManager*)this)->IncPauseGate(id); }  // 00b32220
};
__forceinline cGameTimeManager* GameTimeManager() { return (cGameTimeManager*)::SP::GameTimeManager(); }  // 00b3d380

struct cGameTerrainCursor_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19);
    VPAD(20); VPAD(21); VPAD(22);
    virtual void GetSelection(SpatialVector& out);                      // +0x5c
    virtual void GetSelectionFiltered(SpatialVector& out, const void* filter);  // +0x60
    virtual void ClearSelection();                                      // +0x64
    VPAD(26); VPAD(27);
    virtual int GetSelectionCount();                                    // +0x70
    VPAD(29); VPAD(30); VPAD(31);
    virtual void SetSelection(SpatialVector& v, int);                   // +0x80
    VPAD(33); VPAD(34); VPAD(35); VPAD(36); VPAD(37); VPAD(38); VPAD(39); VPAD(40); VPAD(41); VPAD(42);
    VPAD(43); VPAD(44); VPAD(45); VPAD(46); VPAD(47); VPAD(48); VPAD(49); VPAD(50); VPAD(51); VPAD(52);
    VPAD(53);
    virtual void SetRectangleSelect(bool b);                            // +0xd8
    virtual bool IsRectangleSelect();                                   // +0xdc
};
} extern "C" void* __cdecl SP_GetGameTerrainCursor() throw(); namespace cf5540 {
__forceinline cGameTerrainCursor* GetGameTerrainCursor() { return (cGameTerrainCursor*)::SP_GetGameTerrainCursor(); }  // 00b30d70
extern const char g_SelectableCityFilter[];                             // 0137e8e0

struct cTerrainSphere_s00cf5540 {
    void SetPickPriorities(int mode, SpatialVector* pSel);              // 00c7ad00
    void SetBanModePickPriorities(int mode, SpatialVector* pSel);       // 00c79e20
    void SetPickMode(uint32_t id);                                      // 00c77bf0
};
struct cGameNounManager_s00cf5540 {
    __forceinline cTerrainSphere* GetTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }  // 00f67d90
    __forceinline cCivilization* GetPlayerCivilization() { return (cCivilization*)((RealGameNounManager*)this)->GetPlayerCivilization(); }  // 00b25fb0
    void* GetPlanetRoot();                                              // 00ace2c0
};
__forceinline cGameNounManager* NounManager() { return (cGameNounManager*)::SP::NounManager(); }  // 00b3d300

struct cTerrainCameraController_s00cf5540 {
    uint32_t pad[4];
    bool mbEdgeScroll;                                                  // +0x10
    const Vector3* GetAnchorDirection1();                               // 00b10260
    void MoveTo(const Vector3& pos, bool a, bool b);                    // 00b146a0
    void SetOrientation(const Vector3& pos, const Quaternion& q, int);  // 00b12dd0
    void SetZoom(float a, float b, float c);                            // 00b10340
};
__forceinline cTerrainCameraController* TerrainCameraController() { return (cTerrainCameraController*)::SP::ActiveGameCamera(); }  // 00b3d280

struct cCameraManager_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12);
    virtual cGameData* GetHoveredObject();                              // +0x34
    virtual Vector3 PickTerrain(int mode, Vector3 v);                   // +0x38
};
__forceinline cCameraManager* CameraManager() { return (cCameraManager*)::SP::GameViewManager(); }  // 00b3d240

struct cBehaviorManager_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4);
    virtual int ToggleDebug(int v);                                     // +0x14
};
__forceinline cBehaviorManager* BehaviorManager() { return (cBehaviorManager*)::SP::BehaviorManager(); }  // 00b3d260

struct IVisualEffect_s00cf5540 {
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int);                                            // +0x08
};
struct VisualEffectRef_s00cf5540 {
    IVisualEffect* mpObject;
    VisualEffectRef() : mpObject(0) {}
    __forceinline ~VisualEffectRef() { if (mpObject) mpObject->Release(); }
    IVisualEffect** AsPPTypeParam();                                    // 00a16f40
};
struct cEffectsManager_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9); VPAD(10);
    virtual bool CreateVisualEffect(uint32_t id, int, IVisualEffect** pp); // +0x2c
};
__forceinline cEffectsManager* EffectsManager() { return (cEffectsManager*)::SP::EffectsManager(); }  // 0067ddd0

struct IMessageServer_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5);
    virtual void PostMessage(uint32_t id, void* pMsg, int, int);        // +0x18
};
__forceinline IMessageServer* MessageServer() { return (IMessageServer*)::SP::MessageServer(); }  // 0067dcc0

struct cWindowManagerObj_s00cf5540 { VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7);
    VPAD(8); VPAD(9); VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15);
    virtual void* FindWindowByID(uint32_t id); };                       // +0x40
struct cApp_s00cf5540 { VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8); VPAD(9);
    VPAD(10); VPAD(11); VPAD(12); VPAD(13); VPAD(14); VPAD(15); VPAD(16); VPAD(17); VPAD(18); VPAD(19);
    virtual cWindowManagerObj* GetWindowManager(); };                   // +0x50
__forceinline cApp* App() { return (cApp*)::SP::App(); }  // 0067dd10
struct cTimeControlWindow_s00cf5540 { void SetPaused(bool b); };                  // 00b10c40
cTimeControlWindow* ToTimeControlWindow(void* w);                       // 00b5cc20

struct cSPUIEventLog_s00cf5540 {
    __forceinline bool GetPositionOfLastEvent(Vector3* pPos) { return ((RealEventLog*)this)->GetPositionOfLastEvent((float*)pPos); }  // 00dd6810
    __forceinline void PostFeedbackEvent(uint32_t a, uint32_t b, int c, int d, int e, int g) { ((RealEventLog*)this)->PostFeedbackEvent(a, b, (const float*)c, d != 0, e, (void*)g); }  // 00dd8640
};
__forceinline cSPUIEventLog* EventLog() { return (cSPUIEventLog*)::SP::EventLog(); }  // 00b3d3e0

class cSPUICursorManager_s00cf5540 { public: __forceinline void SetLocalCursor(uint32_t id) { ((RealCursorManager*)this)->SetLocalCursor(id); } };  // 00801bb0
cSPUICursorManager* CursorManager();                                    // 0067cab0

struct cPlanetModel_s00cf5540 {
    Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vector3* pos, const Vector3* dir);  // 00b7f250 (ret 12)
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }  // 00b3d350

struct cCheatManager_s00cf5540 { bool IsActive(); };                              // 00ae9390
__forceinline cCheatManager* CheatManager() { return (cCheatManager*)::SP::GetCommManager(); }  // 00b3d4a0
struct cConsole_s00cf5540 { __forceinline void Open(int a) { ((::cPanel*)this)->ShowMissionUI((void*)a); } };  // 00e190c0
__forceinline cConsole* Console() { return (cConsole*)::SP::MissionUI(); }  // 00b3d3f0

struct cSaveManager_s00cf5540 { bool IsSaving(); };                               // 00ac80f0
cSaveManager* SaveManager();                                            // 00b3d4d0

struct cCommunityEditor_s00cf5540 {
    uint32_t pad[0x40 / 4];
    __forceinline int GetObjectID() const { return mObjectID; }
    int mObjectID;                                                      // +0x40
    uint32_t pad44[(0x2f4 - 0x44) / 4];
    int mDefaultIndex;                                                  // +0x2f4
    __forceinline void Activate(cGameData* p, bool b) { ((RealCommunityEditor*)this)->Activate((::SP::cCommunity_s00d0_e170*)p, b); }  // 00d0e170
    __forceinline void Deactivate(int a, int b) { ((::CE_s00d0_fcc0*)this)->Deactivate(a, b != 0); }  // 00d100b0
    void SelectIndex(int idx);                                          // 00d09690
    bool IsBusy();                                                      // 00d09660
    bool CanClose();                                                    // 00d0a160
};

struct cBanner_s00cf5540 { void Update(); };                                      // 00e35350
struct cScoreTarget_s00cf5540 { void Show(int kind, Vector3 pos); };              // 00ae37c0
cScoreTarget* ScoreTarget();                                            // 00b26930

struct string16_s00cf5540 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    __forceinline string16(const wchar_t* p) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(p); }
    __forceinline ~string16() { DeallocateSelf(); }
    void RangeInitialize(const wchar_t* p);                             // 00579a90
    void DeallocateSelf();                                              // 00933960
};

struct cCivUI_s00cf5540 {
    void ShowMessage(const string16& s);                                // 00af1450
    void ShowCityInfo(void* p);                                         // 00ce9c30
    void SetMixedSelection(int b);                                      // 00ce9550
    void HideTooltip();                                                 // 00ce9560
    void PointCompass(const Vector3* dir);                              // 00ce9d30
    void PlaceTradeMarker(const Vector3& pos);                          // 00cea6f0
};
struct cSpecialPowersPanel_s00cf5540 { uint32_t pad[0x140 / 4]; int mActivePower; void SelectPower(int id); };  // +0x140, 00cf1be0

struct cCivModeStrategy_s00cf5540 {
    VPAD(0); VPAD(1); VPAD(2); VPAD(3); VPAD(4); VPAD(5); VPAD(6); VPAD(7); VPAD(8);
    virtual void SetUIState(int state, int);                            // +0x24
    uint32_t pad04[9];
    bool mbEditorLaunched;                                              // +0x28
    static __forceinline cCivModeStrategy* Get() { return (cCivModeStrategy*)::CivModeStrategy(); }  // 00cf74c0
    __forceinline void SetCameraTrackObject(cSpatialObject* p) { ((RealCivModeStrategy*)this)->SetCameraTrackObject((RealSpatialObject*)p); }  // 00cf8d70
    __forceinline void DoNextCivTutorial(uint32_t id, bool b) { ((::Strat*)this)->DoNext(id, b); }  // 00cfa990
    bool HasCivTutorialOccurred(uint32_t id);                           // 00cf7830
    cCivUI* GetUI();                                                    // 00cf7500
    cSpecialPowersPanel* GetPowersPanel();                              // 00cf74f0
    cSpatialGameData* GetTrackedObject();                               // 00c44f10
    void OnEditorExit();                                                // 00cf9ba0
    void HandleCheat(IMessage* pMsg);                                   // 00cf7a10
};

struct cEditorLaunchData_s00cf5540 {
    virtual void Destroy();
    virtual int AddRef();
    virtual int Release();
    uint32_t pad04[2];
    uint32_t mEditorID;        // +0x0c
    uint32_t pad10[9];
    bool mb34, mb35, mb36, mb37, mb38, mb39, mb3a, mb3b, mb3c, mb3d;  // +0x34..+0x3d
    uint8_t pad3e[0x64 - 0x3e];
    bool mb64;                 // +0x64
    uint8_t pad65[0x90 - 0x65];
    uint32_t mModelType;       // +0x90
    uint32_t pad94[2];
    cEditorLaunchData();       // 005a9080
};
void EditorLaunch(cEditorLaunchData* p);                                // 005a9200
extern bool g_bEditorLaunchedFromCiv;                                   // 01686af0

// Smart pointer whose (inlined) destructor releases unconditionally, as in the binary.
template <class T> struct RefHolder_s00cf5540 {
    T* mpObject;
    __declspec(noinline) RefHolder(T* p) : mpObject(p) { if (p) p->AddRef(); }   // 0061df40
    __forceinline T* operator->() { return mpObject; }
    __forceinline ~RefHolder() { mpObject->Release(); }
};

extern const char kAppName[];                                           // "App"

// Free functions / casts
void* GetObjectFromVariant(Variant* v);
cGameData* ToGameData(void* p);                                         // 00c9f060
void* ToIUnknown(void* p);                                              // 00b18e00
cVehicle* ToVehicle(cSpatialObject* p);                                 // 00b33e60
cCity* ToCity(cSpatialGameData* p);                                     // 00b33e60 (same function)
cSpatialGameData* ToSpatialGameData(cGameData* p);                      // 00ae6760
cBuildingCityHall* ToCityHall(cGameData* p);                            // 00cf7d20
cCommodityNode* ToCommodityNode(cGameData* p);                          // 00e34f10
cCity* FindCityAt(void* root, const Vector3& pos);                      // 00ac9dd0
cCityPlaced* EndObjectPlacement(int objectId);                          // 00ac86d0
__forceinline void* GetCurrentGameMode() { return (void*)::SP::GetCurrentGameMode(); }  // 00b5b800
extern char g_CivGameMode;                                              // 01654c04
bool CalloutMessageBox(void* a, void* b);                               // 00809db0
extern bool g_bQuitCalloutShown;                                        // 0158198c
extern char g_QuitCallout[], g_QuitCalloutText[];                       // 01581988, 01581970
extern char g_SaveCallout[], g_SaveCalloutText[];                       // 01581990, 0158197c
extern int g_BehaviorDebugState;                                        // 01581810
extern float g_CityCameraPitch;                                         // 01581814
__forceinline bool Vector3Equal(const Vector3* a, const Vector3* b) { return ::rw::math::fpu::operator==(*(const ::rw::math::fpu::Vector3Template<float, 0>*)a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)b) != 0; }  // 004232c0
__forceinline bool Vector3NotEqual(const Vector3* a, const Vector3* b) { return ::rw::math::fpu::operator!=(*(const ::rw::math::fpu::Vector3Template<float, 0>*)a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)b); }  // 0041dd30
__forceinline Vector3 Difference(Vector3 a, Vector3 b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
Vector3 normalized_safe(const Vector3& v);                              // 00449c20
bool IsValidTradeRoute(int commodityId, const Vector3* pos);            // 00bda2f0
__forceinline int GetSpecialPowerId(uint32_t key) { return ::GetSuperweaponKind(key); }  // 00e053c0

struct cUIBanningContent_s00cf5540 {
    static void EndBanMode(int);                                        // 00dd1840
    static bool IsDialogShown();                                        // 00dd1220
    static __forceinline void ShowConfirmationDialog(cGameData* p) { RealUIBanningContent::ShowConfirmationDialog((::SP::IQueryable*)p); }  // 00dd1aa0
    static bool CanBan(cGameData* p);                                   // 00dd18b0
};
void EndCommodityMode(int);                                             // 00e09a50
void ShowCommodityInfo(cGameData* p);                                   // 00e09bf0

struct cInputStrategyBase_s00cf5540 { virtual void vpad0(); };
struct cInputControllerBase_s00cf5540 : IInputController {   // at +4
    __forceinline IInputController* AsController() { return this; }
    uint32_t pad[(0x3c - 0x8) / 4];
};

struct tGonzagoInputControllerStateMachine_s00cf5540 : IInputController { uint32_t pad[(0x3c - 4) / 4]; };

struct Stopwatch_s00cf5540 {
    uint64_t mnStartTime;
    uint64_t mnTotalElapsedTime;
    uint32_t mnUnits;
    float mfCoefficient;
    void Reset() { mnStartTime = 0; mnTotalElapsedTime = 0; }
    __forceinline void Restart() { ((RealStopwatch*)this)->Restart(); }  // 00571e80
};

struct GameDataRef_s00cf5540 {
    cGameData* mpObject;
    GameDataRef& operator=(cGameData* p);                               // 00b5f950
    __forceinline void Clear() {
        if (mpObject) {
            cGameData* p = mpObject;
            mpObject = 0;
            p->Release();
        }
    }
};

struct IHandlerRC_s00cf5540 {
    virtual bool HandleMessage(uint32_t messageID, IMessage* pMessage) = 0;
};

class cCityInputStrategy_s00cf5540 : public cInputStrategyBase, public cInputControllerBase, public IHandlerRC {
public:
    virtual bool HandleMessage(uint32_t messageID, IMessage* pMessage);

    __forceinline void OnCommunityEditorLaunched() { ((RealCityInputStrategy2*)this)->ToggleTribeBanning(); }  // 00cf2fd0
    __forceinline void OnCommodityEditorLaunched() { ((RealCityInputStrategy2*)this)->ToggleCityBanning(); }  // 00cf3040
    __forceinline void SetDefaultPickPriorities() { ((SP::cCityInputStrategy_s00cf_1ca0*)this)->SetDefaultPickPriorities(); }  // 00cf28f0
    __forceinline void SetInputEnabled(bool b) { ((RealCityInputStrategy*)this)->SetGlobalUIVisibility(b); }  // 00cf1500
    __forceinline int OnMouseMove(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->OnMouseMove(p, n); }
    __forceinline int UpdateMovingObject(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->UpdateMovingObject(p, (void*)n); }
    __forceinline int OnMouseWheel(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->OnMouseWheel(p, n); }
    int OnTradeRouteClick(cGameData* p, int n);                             // 00ce8ab0
    __forceinline int DoObjectInteraction(cGameData* p, int n) { return ((RealCityInputStrategy3*)this)->DoObjectInteraction((::Obj_s00cf_3bf0*)p, n); }
    __forceinline void OnHover(cGameData* p, bool b) { ((RealCityInputStrategy*)this)->OnHover(p, b); }  // 00cf1810
    __forceinline int UpdateObjectPlacement(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->UpdateObjectPlacement(p, (void*)n); }
    __forceinline int OnRightClick(cGameData* p, int n) { return ((RealCityInputStrategy3*)this)->OnRightClick((uint32_t)p, n); }
    int AddTribeMember(cGameData* p, int n);                                // 00cf1aa0
    __forceinline int RemoveTribeMember(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->RemoveTribeMember(p, (void*)n); }
    void BeginSelection(cGameData* p, int n);                               // 00cf50e0
    __forceinline int MenuOff(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->MenuOff(p, n); }
    __forceinline int EndSelection(cGameData* p, int n, const Vector3& pos) { return ((SP::cCityInputStrategy_s00cf_1ca0*)this)->EndSelection(p, n, (const cSPVector3*)&pos); }  // 00cf2520
    __forceinline int OnKeyUp(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->OnKeyUp(p, n); }
    __forceinline int OnKeyDown(cGameData* p, int n) { return ((RealCityInputStrategy*)this)->OnKeyDown(p, n); }

    uint32_t pad40[3];                                  // +0x40
    cCivModeStrategy* mpModeStrategy;                   // +0x4c
    uint32_t pad50[(0x80 - 0x50) / 4];
    cCommunityEditor* mpCommunityEditor;                // +0x80
    tGonzagoInputControllerStateMachine mEditorMachine; // +0x84
    Stopwatch mTrackingTimer;                           // +0xc0
    GameDataRef mObjectToCenterCameraOn;                // +0xd8
    bool mbTimeControlPaused;                           // +0xdc
    uint32_t pade0;
    cBanner* mpBanner;                                  // +0xe4
    uint32_t pade8[(0x110 - 0xe8) / 4];
    cBuildingCityHall* mpCityHallSelected;              // +0x110
    uint32_t pad114[(0x130 - 0x114) / 4];
    cCity* mpCitySelected;                              // +0x130
    bool mbLaunchEditorPending;                         // +0x134
    bool mbQuitRequested;                               // +0x135
    uint8_t pad136[2];
    uint32_t mPendingCallout;                           // +0x138
    void* mpTurretSelected;                             // +0x13c
    int mCommodityNodeSelected;                         // +0x140
};

__forceinline RealCivModeStrategy* CivMode() { return (RealCivModeStrategy*)::CivModeStrategy(); }  // 00cf74c0
// Selects the special power, or closes its panel when it is already active.
__forceinline void TogglePower(uint32_t key)
{
    int powerId = GetSpecialPowerId(key);
    if (powerId != -1) {
        if (((cCivModeStrategy*)::CivModeStrategy())->GetPowersPanel()->mActivePower != powerId)
            ((cCivModeStrategy*)::CivModeStrategy())->GetPowersPanel()->SelectPower(powerId);
        else
            cCivModeStrategy::Get()->SetUIState(0x1b, 0);
    }
}
// Moves it to the city after pCity; false when pCity is the last one or not in the list.
__forceinline bool Advance(cCity**& it, cCity** end, cCity* pCity)
{
    while (it != end && *it != pCity)
        ++it;
    return it != end && ++it != end;
}
// @ 0x00cf5540
bool cCityInputStrategy_s00cf5540::HandleMessage(uint32_t messageID, IMessage* pMessage)
{
    if (messageID == 0x238de9c) {
        mbQuitRequested = true;
        return true;
    }
    if (messageID == 0x44eaa93) {
        OnCommunityEditorLaunched();
        GameInputManager()->SetState(0x49363f1, true);
        return true;
    }
    if (messageID == 0x452e0ca) {
        GameInputManager()->SetState(0x49363f1, true);
        mpTurretSelected = 0;
        SetDefaultPickPriorities();
        RealUIBanningContent::EndBanMode(true);
        return true;
    }
    if (messageID == 0x620222b) {
        OnCommodityEditorLaunched();
        GameInputManager()->SetState(0x6264b4d, true);
        return true;
    }
    if (messageID == 0x620271c) {
        GameInputManager()->SetState(0x6264b4d, true);
        mpTurretSelected = 0;
        SetDefaultPickPriorities();
        EndCommodityMode(1);
        return true;
    }
    if (messageID == 0x158cd75) {
        ::gCivDebugCounter++;
        return true;
    }
    if (messageID == 0x2cb6a8f) {
        if (!g_bQuitCalloutShown)
            CalloutMessageBox(g_QuitCallout, g_QuitCalloutText);
        return true;
    }
    if (messageID == 0xb2699148) {
        if (mpCommunityEditor && mpCityHallSelected) {
            if (!mpCityHallSelected->mSpatial.IsPlayerOwned())
                return true;
            mCommodityNodeSelected = -1;
            CivMode()->SetCameraTrackObject(0);
            SetInputEnabled(false);
            mpBanner->Update();
            ScoreTarget()->Show(6, mpCityHallSelected->mSpatial.GetPosition());
            RealCommunityEditor* pEditor = (RealCommunityEditor*)mpCommunityEditor;
            pEditor->Activate((::SP::cCommunity_s00d0_e170*)ToGameData(mpCityHallSelected->GetOwnerObject()), false);
            if (pMessage) {
                int index = ((SlotMessage*)pMessage)->mValue;
                if (index != -1) {
                    mpCommunityEditor->SelectIndex(index);
                } else {
                    index = mpCommunityEditor->mDefaultIndex;
                    if (index != -1)
                        mpCommunityEditor->SelectIndex(index);
                    else
                        mpCommunityEditor->SelectIndex(0);
                }
            }
            GameInputManager()->PushController(&mEditorMachine, 0, 0);
        }
        return true;
    }
    if (messageID == 0xb2699149) {
        if (mpCommunityEditor) {
            cCityPlaced* pCity = EndObjectPlacement(mpCommunityEditor->GetObjectID());
            if (pCity && GetCurrentGameMode() == &g_CivGameMode && pCity->mOwned.IsPlayerOwned()) {
                if (pCity->GetPopulation() >= 400)
                    ((::Strat*)CivMode())->DoNext(0x34646619, true);
                if (pCity->GetHappinessValue() >= 60.0f)
                    ((::Strat*)CivMode())->DoNext(0xbb7368ed, true);
            }
            SetInputEnabled(true);
            mpCommunityEditor->Deactivate(0, 1);
            GameInputManager()->PushController(AsController(), 0, 0);
            ((cCivModeStrategy*)::CivModeStrategy())->OnEditorExit();
        }
        return true;
    }
    if (messageID == 0x445f729) {
        if (mbLaunchEditorPending) {
            mbLaunchEditorPending = false;
            GameTimeManager()->DecPauseGate(0x4bf38a7);
            GameTimeManager()->IncPauseGate(0x4bf38a6);
            ((cCivModeStrategy*)::CivModeStrategy())->mbEditorLaunched = true;
            RefHolder<cEditorLaunchData> data(new ("App", 0, 0, 0, 0) cEditorLaunchData());
            data->mEditorID = 0x96b24187;
            data->mModelType = 0x116d51d;
            data->mb34 = false;
            data->mb36 = true;
            data->mb38 = true;
            data->mb37 = true;
            data->mb39 = false;
            data->mb3b = false;
            data->mb3c = true;
            data->mb3d = true;
            data->mb64 = true;
            EditorLaunch(data.mpObject);
            g_bEditorLaunchedFromCiv = true;
        }
        return true;
    }
    if (messageID == 0x4e54d0c) {
        GameInputManager()->SetState(0x4e54bb3, true);
        return true;
    }
    if (messageID == 0x4e52fda) {
        if (!SaveManager()->IsSaving()) {
            if (CalloutMessageBox(g_SaveCallout, g_SaveCalloutText)) {
                GameTimeManager()->IncPauseGate(0x4bf38a7);
                return true;
            }
            mPendingCallout = 0x5107b19;
        }
        return true;
    }
    if (messageID == 0x37033e2) {
        SpatialVector selection;
        GetGameTerrainCursor()->GetSelection(selection);
        for (SpatialRef *it = selection.mpBegin, *end = selection.mpEnd; it != end; ++it) {
            cVehicle* pVehicle = ToVehicle(it->mpObject);
            if (pVehicle)
                pVehicle->DisbandUnit(true);
        }
        GetGameTerrainCursor()->ClearSelection();
        return true;
    }

    // Messages carrying (object, int) parameters; the int result is written back to the message.
    IParameterList* pParams = pMessage->GetParameters();
    void* pObject = pParams->GetParameter(0)->GetObject();
    cGameData* pGameData = ToGameData(pObject);
    ToIUnknown(pObject);
    int nParam = *(int*)pParams->GetParameter(1);
    int result = 0;
    bool bFromCityHall = false;

    switch (messageID) {
    case 0x10f366c:
        break;
    case 0x129736e:
        break;
    case 0x1284eb7:
        result = OnMouseMove(pGameData, nParam);
        break;
    case 0x14bd14d:
        result = UpdateMovingObject(pGameData, nParam);
        break;
    case 0x154b4ee: {
        VisualEffectRef effect;
        cEffectsManager* pEffects = EffectsManager();
        if (pEffects->CreateVisualEffect(0x4cab5702, 0, effect.AsPPTypeParam()) && effect.mpObject)
            effect.mpObject->Start(0);
        if (GameTimeManager()->mPauseFlags & 1)
            GameTimeManager()->DecPauseGate(0x4bf38a7);
        SetInputEnabled(true);
        break;
    }
    case 0x15268fc: {
        bool bFollowing = false;
        switch (nParam) {
        case 0:
            mTrackingTimer.Reset();
            mObjectToCenterCameraOn.Clear();
            break;
        case 1:
            mTrackingTimer.Restart();
            if (pGameData && !pGameData->Cast(0xed7fc07)) {
                mObjectToCenterCameraOn = pGameData;
                CivMode()->SetCameraTrackObject(0);
                bFollowing = true;
            }
            break;
        }
        if (bFollowing)
            break;
        CivMode()->SetCameraTrackObject(0);
        break;
    }
    case 0x1590e88:
        result = OnMouseWheel(pGameData, nParam);
        break;
    case 0x1aeb328:
        g_BehaviorDebugState = BehaviorManager()->ToggleDebug(g_BehaviorDebugState);
        if (!GetGameTerrainCursor()->GetSelectionCount())
            result = 1;
        break;
    case 0x1cbf999: {
        ::gCheatPlopStarted = true;
        (*(Vector3*)&::gCheatPlopStart) = (*(Vector3*)&::gCheatPlopPos) = CameraManager()->PickTerrain(0, (*(Vector3*)&::gSelectionPoint));
        break;
    }
    case 0x1cbf99a:
        (*(Vector3*)&::gCheatPlopPos) = CameraManager()->PickTerrain(0, (*(Vector3*)&::gSelectionPoint));
        break;
    case 0x2c35d56: {
        cBuildingCityHall* pHall = ToCityHall(pGameData);
        if (pHall)
            pHall->GetUI()->Refresh();
        break;
    }
    case 0x345b779: {
        SpatialVector selection;
        GetGameTerrainCursor()->GetSelection(selection);
        ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->SetBanModePickPriorities(nParam, &selection);
        break;
    }
    case 0x345b784: {
        SpatialVector selection;
        GetGameTerrainCursor()->GetSelectionCount();
        ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->SetPickPriorities(nParam, &selection);
        GetGameTerrainCursor()->ClearSelection();
        GetGameTerrainCursor()->SetSelection(selection, 0);
        if (!GetGameTerrainCursor()->GetSelectionCount())
            result = 1;
        break;
    }
    case 0x346048a: {
        cSpatialGameData* p = ToSpatialGameData(pGameData);
        if (p)
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->ShowCityInfo(p);
        if (!GetGameTerrainCursor()->GetSelectionCount())
            result = 1;
        break;
    }
    case 0x34b0d5e: {
        // Cycle the camera through the player's cities.
        cCivilization* pCiv = NounManager()->GetPlayerCivilization();
        if (!pCiv || pCiv->mCities.mpBegin == pCiv->mCities.mpEnd)
            break;
        bool bTrack = false;
        cCity* pNext;
        cCity* pCurrent = ToCity(((cCivModeStrategy*)::CivModeStrategy())->GetTrackedObject());
        if (!pCurrent) {
            SpatialVector selection;
            GetGameTerrainCursor()->GetSelectionFiltered(selection, g_SelectableCityFilter);
            do {
                if (selection.mpBegin != selection.mpEnd) {
                    Vector3 anchor = *((cTerrainCameraController*)::SP::ActiveGameCamera())->GetAnchorDirection1();
                    cSpatialGameData* pSel = (cSpatialGameData*)ToSelectedObject(*selection.mpBegin);
                    const Vector3& pos = pSel->mSpatial.GetPosition();
                    if ((pos - anchor).Length() > 100.0f) {
                        ((cTerrainCameraController*)::SP::ActiveGameCamera())->MoveTo(pSel->mSpatial.GetPosition(), true, true);
                        pNext = (cCity*)pSel;
                        break;
                    }
                    if (!((cCivModeStrategy*)::CivModeStrategy())->GetTrackedObject()) {
                        pNext = (cCity*)pSel;
                        bTrack = true;
                        break;
                    }
                }
                pNext = *pCiv->mCities.mpBegin;
                bTrack = true;
            } while (0);
        } else {
            cCity** it = pCiv->mCities.mpBegin;
            cCity** end = pCiv->mCities.mpEnd;
            while (it != end && *it != pCurrent)
                ++it;
            if (it == end) {
                pNext = *pCiv->mCities.mpBegin;
            } else {
                ++it;
                if (it == end)
                    it = pCiv->mCities.mpBegin;
                pNext = *it;
            }
            bTrack = true;
        }
        if (bTrack)
            CivMode()->SetCameraTrackObject((RealSpatialObject*)(pNext ? &pNext->mSpatial : 0));
        else
            CivMode()->SetCameraTrackObject(0);
        break;
    }
    case 0x34c6e46: {
        Vector3 pos;
        if (((RealEventLog*)::SP::EventLog())->GetPositionOfLastEvent((float*)&pos) && TerrainCameraController())
            ((cTerrainCameraController*)::SP::ActiveGameCamera())->MoveTo(pos, true, false);
        break;
    }
    case 0x3702b31: {
        cTerrainCameraController* pCamera = TerrainCameraController();
        if (pCamera) {
            pCamera->mbEdgeScroll = !pCamera->mbEdgeScroll;
            if (pCamera->mbEdgeScroll) {
                ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->ShowMessage(string16(L"Edge Scroll ON"));
            } else {
                ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->ShowMessage(string16(L"Edge Scroll OFF"));
            }
        }
        break;
    }
    case 0x3702b35: {
        cGameTerrainCursor* pCursor = GetGameTerrainCursor();
        GetGameTerrainCursor()->SetRectangleSelect(!pCursor->IsRectangleSelect());

        if (GetGameTerrainCursor()->IsRectangleSelect()) {
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->ShowMessage(string16(L"Rectangle Select ON"));
        } else {
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->ShowMessage(string16(L"Rectangle Select OFF"));
        }
        break;
    }
    case 0x432408c:
        CivMode()->SetCameraTrackObject(0);
        break;
    case 0x3702d53: {
        // Cycle the selected city and move the camera to it.
        cCivilization* pCiv = NounManager()->GetPlayerCivilization();
        if (!pCiv)
            break;
        if (mpCitySelected) {
            CityVector& cities = pCiv->GetCities();
            cCity** it = cities.mpBegin;
            cCity** end = cities.mpEnd;
            if (it == end)
                break;
            if (!Advance(it, end, mpCitySelected))
                mpCitySelected = *pCiv->GetCities().mpBegin;
            else
                mpCitySelected = *it;
        } else {
            mpCitySelected = *pCiv->GetCities().mpBegin;
        }
        if (mpCitySelected && TerrainCameraController()) {
            ((cTerrainCameraController*)::SP::ActiveGameCamera())->MoveTo((const Vector3&)*((::cCity_s00bd_91e0*)mpCitySelected)->GetWallsCenter(&::cSPVector3()), true, true);
            CivMode()->SetCameraTrackObject(0);
        }
        break;
    }
    case 0x4910afb:
        // Frame the city under the camera target.
        if (TerrainCameraController()) {
            cCity* pCity = FindCityAt(((cGameNounManager*)::SP::NounManager())->GetPlanetRoot(), (const Vector3&)((::cTerrainCameraController_b137d0*)::SP::ActiveGameCamera())->GetTargetOrientation());
            if (pCity) {
                Vector3 center;
                float radius;
                pCity->GetBounds(&center, &radius);
                const Vector3& hallPos = pCity->GetCityHall()->mSpatial.GetPosition();
                Vector3 diff = Difference(hallPos, center);
                Vector3 dir = normalized_safe(diff);
                Quaternion q;
                PlanetModel()->BuildSurfaceOrientation(&q, &center, &dir);
                ((cTerrainCameraController*)::SP::ActiveGameCamera())->SetOrientation(center, q, 0);
                ((cTerrainCameraController*)::SP::ActiveGameCamera())->SetZoom(0.0f, g_CityCameraPitch * 0.5f, radius);
            }
        }
        break;
    case 0x49363f2:
        if (!cUIBanningContent::IsDialogShown() && pGameData)
            cUIBanningContent::ShowConfirmationDialog(pGameData);
        break;
    case 0x49363f3:
        OnCommunityEditorLaunched();
        GameInputManager()->SetState(0x49363f1, true);
        break;
    case 0x51dab6f: {
        bFromCityHall = false;
        cCommodityNode* pNode = ToCommodityNode(pGameData);
        if (pNode && pNode->GetOwner()) {
            SpatialVector selection;
            GetGameTerrainCursor()->GetSelectionFiltered(selection, g_SelectableCityFilter);
            if (selection.mpBegin != selection.mpEnd) {
                for (SpatialRef *it = selection.mpBegin, *end = selection.mpEnd; it != end; ++it) {
                    if (ToSelectedObject(*it)->mPurpose == 2) {
                        bFromCityHall = true;
                        break;
                    }
                }
            }
        }
        if (bFromCityHall) {
            result = OnTradeRouteClick(pGameData, nParam);
            break;
        }
        DoObjectInteraction(pGameData, nParam);
        result = 2;
        break;
    }
    case 0x567fefd: {
        SpatialVector selection;
        GetGameTerrainCursor()->GetSelection(selection);
        if (selection.mpBegin != selection.mpEnd) {
            bool bHasNeutral = false;
            bool bHasOwned = false;
            for (SpatialRef *it = selection.mpBegin, *end = selection.mpEnd; it != end; ++it) {
                if (bHasNeutral && bHasOwned)
                    break;
                cSelectedObject* pObject = ToSelectedObject(*it);
                int kind = pObject->mOwnerKind;
                bHasNeutral = bHasNeutral || kind == 0;
                bHasOwned = bHasOwned || kind == 1;
            }
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->SetMixedSelection(!bHasOwned);
        }
        break;
    }
    case 0x576439b: {
        Vector3 pos = CameraManager()->PickTerrain(0, (*(Vector3*)&::gSelectionPoint));
        if (!Vector3Equal(&pos, &(*(Vector3*)&::gSelectionPoint)) && IsValidTradeRoute(mCommodityNodeSelected, &pos)) {
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->PlaceTradeMarker(pos);
            cCivilization* pCiv = NounManager()->GetPlayerCivilization();
            if (pCiv)
                pCiv->SetTradeRoute(mCommodityNodeSelected, pos);
            mCommodityNodeSelected = -1;
        } else {
            result = 2;
            if (Vector3NotEqual(&pos, &(*(Vector3*)&::gSelectionPoint)))
                ((RealEventLog*)EventLog())->PostFeedbackEvent(0x1ac1d4a1, 0xaa9a8ed7, 0, false, 1, 0);
        }
        break;
    }
    case 0x5949f1d:
        if (!CheatManager()->IsActive())
            ((::cPanel*)::SP::MissionUI())->ShowMissionUI(0);
        break;
    case 0x5baaaff:
        mpCityHallSelected = ToCityHall(pGameData);
        bFromCityHall = true;
        // fall through
    case 0x71d4dfc9: {
        ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->SetPickMode(0x52da1f5);
        SlotMessage* pNew = (SlotMessage*)operator new(0x40, "App", 0, 0, 0, 0);
        RefHolder<SlotMessage> msg(pNew ? pNew->Construct(0) : 0);
        SlotMessage* p = msg.mpObject;
        p->mMessageId = 0xb2699148;
        int index = 0;
        if (bFromCityHall) {
            index = -1;
        } else {
            switch (nParam) {
            case 0x4d2b5fd:
                index = 4;
                break;
            case 0x37e8514:
                index = 1;
                break;
            }
        }
        p->mValue = index;
        MessageServer()->PostMessage(p->mMessageId, p, 0, 0);
        GetGameTerrainCursor()->ClearSelection();
        break;
    }
    case 0x5bac952:
        result = OnTradeRouteClick(pGameData, nParam);
        break;
    case 0x5fa3b4d:
        ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->HideTooltip();
        break;
    case 0x5fb4a1e:
        if (TerrainCameraController()) {
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->HideTooltip();
            ((cCivModeStrategy*)::CivModeStrategy())->GetUI()->PointCompass(((cTerrainCameraController*)::SP::ActiveGameCamera())->GetAnchorDirection1());
        }
        break;
    case 0x6264b4e:
        if (pGameData)
            ShowCommodityInfo(pGameData);
        break;
    case 0x6264b4f:
        OnCommodityEditorLaunched();
        GameInputManager()->SetState(0x6264b4d, true);
        break;
    case 0x6396006:
        if (pGameData && cUIBanningContent::CanBan(pGameData))
            ((RealCursorManager*)CursorManager())->SetLocalCursor(0xf212a38b);
        else
            ((RealCursorManager*)CursorManager())->SetLocalCursor(0x5ecbdffd);
        break;
    case 0x6417055: {
        bool bReleased = (unsigned)nParam < 1;
        OnHover(ToGameData(CameraManager()->GetHoveredObject()), bReleased);
        if (!bReleased) {
            if (mpModeStrategy->HasCivTutorialOccurred(0x64e6671))
                ((::Strat*)mpModeStrategy)->DoNext(0x64e6673, true);
            ((RealCivModeStrategy*)mpModeStrategy)->SetCameraTrackObject(0);
        }
        break;
    }
    case 0x6417056: {
        bool bPaused = (unsigned)nParam > 0;
        cTimeControlWindow* pWindow = ToTimeControlWindow(App()->GetWindowManager()->FindWindowByID(0xe3057616));
        if (pWindow)
            pWindow->SetPaused(bPaused);
        if (mbTimeControlPaused && !bPaused && mpCommunityEditor && !mpCommunityEditor->IsBusy() &&
            mpModeStrategy && mpModeStrategy->HasCivTutorialOccurred(0x64e6666) &&
            !mpModeStrategy->HasCivTutorialOccurred(0x64e666f))
            ((::Strat*)mpModeStrategy)->DoNext(0x64e666f, true);
        mbTimeControlPaused = bPaused;
        break;
    }
    case 0x68f1a98:
        TogglePower(0x5a55b10);
        break;
    case 0x68f1a9b:
        TogglePower(0x5a55b20);
        break;
    case 0x68f1a9e:
        TogglePower(0x5a55b30);
        break;
    case 0x68f1aa1:
        TogglePower(0x5a55b40);
        break;
    case 0x2ff25b8e:
        result = UpdateObjectPlacement(pGameData, nParam);
        break;
    case 0x2ff284ac:
        result = OnRightClick(pGameData, nParam);
        break;
    case 0x4ff25ba4:
        result = RemoveTribeMember(pGameData, nParam);
        break;
    case 0x503ac5d2:
        result = AddTribeMember(pGameData, nParam);
        break;
    case 0x6ff518e4:
        BeginSelection(pGameData, nParam);
        result = DoObjectInteraction(pGameData, nParam);
        break;
    case 0x7035d3bd:
        ((cCivModeStrategy*)::CivModeStrategy())->HandleCheat(pMessage);
        break;
    case 0x71d4dfc8:
        if (mpCommunityEditor) {
            if (mpCommunityEditor->CanClose())
                MessageServer()->PostMessage(0xb2699149, 0, 0, 0);
            else
                result = 2;
        }
        break;
    case 0x902074f6:
        result = MenuOff(pGameData, nParam);
        break;
    case 0x9020a143:
        BeginSelection(pGameData, nParam);
        result = EndSelection(pGameData, nParam, CameraManager()->PickTerrain(0, (*(Vector3*)&::gSelectionPoint)));
        break;
    case 0x9020a144: {
        cSpatialGameData* p = ToSpatialGameData(pGameData);
        if (p)
            CivMode()->SetCameraTrackObject((RealSpatialObject*)&p->mSpatial);
        break;
    }
    case 0x90651625:
        break;
    case 0xd0063856:
        result = OnKeyDown(pGameData, nParam);
        break;
    case 0xd020a136:
        result = OnKeyUp(pGameData, nParam);
        break;
    default:
        return false;
    }

    IParameterList* pResults = pMessage->GetResults();
    Variant value(result);
    pResults->SetParameter(0, value);
    return false;
}

} // namespace cf5540

#undef Vector3
#undef Quaternion
#undef Variant
#undef IParameterList
#undef IMessage
#undef SlotMessage
#undef cGameData
#undef cSpatialObject
#undef cSpatialGameData
#undef cBuildingCityHall
#undef cCityHallUI
#undef cCity
#undef cCityPlaced
#undef CityVector
#undef cCivilization
#undef cVehicle
#undef cCommodityNode
#undef SpatialRef
#undef cSelectedObject
#undef SpatialVector
#undef IInputController
#undef cGameInputManager
#undef cGameTimeManager
#undef cGameTerrainCursor
#undef cTerrainSphere
#undef cGameNounManager
#undef cTerrainCameraController
#undef cCameraManager
#undef cBehaviorManager
#undef IVisualEffect
#undef VisualEffectRef
#undef cEffectsManager
#undef IMessageServer
#undef cWindowManagerObj
#undef cApp
#undef cTimeControlWindow
#undef cSPUIEventLog
#undef cSPUICursorManager
#undef cPlanetModel
#undef cCheatManager
#undef cConsole
#undef cSaveManager
#undef cCommunityEditor
#undef cBanner
#undef cScoreTarget
#undef string16
#undef cCivUI
#undef cSpecialPowersPanel
#undef cCivModeStrategy
#undef cEditorLaunchData
#undef RefHolder
#undef cUIBanningContent
#undef cInputStrategyBase
#undef cInputControllerBase
#undef tGonzagoInputControllerStateMachine
#undef Stopwatch
#undef GameDataRef
#undef IHandlerRC
#undef cCityInputStrategy
#undef VPAD

// @ 0x00e34ea0
void cToolButton::SetEnabled(bool enabled)
{
    mbEnabled = !enabled;
}

// globals this file uses, with the values the game starts with
uint32_t gAppNameTag = 0;  // 0x01654c05
u32 gCityTuning = 0;  // 0x0169ca60
u32 gCursorPosB = 0;  // 0x0169cc7c
