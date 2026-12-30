// src/game/SPGonzago/SPSpaceCombatUtilities.cpp -- migrated from slice(s) s0102be20, s010297e0, s0102af80 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceCombatUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1416f14[];
extern "C" char g_1499570[];

#include "game/types.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cEmpire.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cSPMission.h"
#include "SP/cStarManager.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/Accessor.h"
#include "EA/Variant.h"
#include "EA/RefCountVTemplate.h"
#include "cSPVector3.h"
#include <math.h>
#include <new>
#include "sse_helpers.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/cSPSimulatorSpaceGame.h"
namespace SP {
void* GetMissionManager();  // 0x00feb9f0
bool GetPropertyAsInt32Array(SP::cPropertyList const*, unsigned int, int*, int**);  // 0x006a07d0
bool GetPropertyAsFloatArray(SP::cPropertyList const*, unsigned int, int*, float**);  // 0x006a08b0
bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*);  // 0x006a12a0
unsigned int GetPlayerEmpireID();  // 0x01021090
void* GetActivePlanet();  // 0x01021260
class cPlanetRecord;
cPlanetRecord* GetActivePlanetRecord();  // 0x010212a0
}
int GetUniverseContext();  // 0x01021080
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
namespace rw { namespace math { namespace fpu { template <class T, int N> class QuaternionTemplate; } } }
extern "C" void* SP_CreateUFOForSolarOrGalaxy(int, int) throw(...);
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
extern const float g_c1000;  // 0x013ec5b4
struct cVec3 { float x, y, z; cVec3() {} };
struct cQuat { float x, y, z, w; };
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }  // 0x0059aed0
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct RefObj3;
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
struct CSlot38_s00bf_c470 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoC470(bool);  // 0x00bfc470
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct MinimapHost_s0106_7e60 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPanel();  // 0x01067e60
};
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    void* GetMissionList();  // 0x00fedd50
    bool DoMissionsPreventHostility(void* pPlanet, void* pTool);  // 0x00fedea0
};
namespace SP { class cEmpire; }
struct Vec3;
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
struct SlotMessage {  // defined in SPGonzago/SPCinematicActions.cpp
    void Destruct();  // 0x00421cf0
};
void operator delete[](void*);  // 0x00f47380
struct cArtifactParams;
struct cSPPlanetaryArtifact;
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    int FUN_00fe42a0() const;  // 0x00fe42a0
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
struct S28 {  // defined in SPGonzago/_at_00ac0000.cpp
    void* FUN_00ac9200(S28*);  // 0x00ac9200
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3dae0(float*);  // 0x00c3dae0
};
namespace SP {
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    void DoPlayerWarVictory(unsigned int);  // 0x00c75520
}; }
struct cPlayerPropertySource {  // defined in SPGonzago/SPPlayer.cpp
    float GetPropertyComponent(unsigned int);  // 0x00c75c30
};
struct cPlayer_s00c7_5e70 {  // defined in SPGonzago/SPPlayer.cpp
    void AddWarCaptureIncrement(unsigned int, unsigned int);  // 0x00c76790
};
struct cSPSimPlanetHighLOD_s00ff_5d20 {  // defined in SPGonzago/SPSimulatorPlanet.cpp
    cSPPlanetaryArtifact* SpawnArtifact(cArtifactParams*);  // 0x00ff5d20
};
struct PlayerUFO {  // defined in SPGonzago/SPSimulatorPlayerUFO.cpp
    void* AddPosseMember(int, char);  // 0x010027b0
};
struct SimGame {  // defined in SPGonzago/SPSimulatorSpaceGame.cpp
    void* f4bb0(int);  // 0x01004bb0
};
struct Vec3;
extern "C" void* SP_CreateUFO(int, int*, Vec3*) throw(...);  // 0x0102acb0
struct cSPVector3;
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsVector3(SP::cPropertyList const*, unsigned int, cSPVector3*) throw(...); }  // 0x006a1110
struct MinimapSource;
struct MinimapWin;
extern "C" void CreateMinimapIcon(MinimapSource*, MinimapWin*) throw(...);  // 0x01042080
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
extern "C" int FUN_01021240() throw(...);  // 0x01021240
namespace SP { class cRelationshipManager; }
void* FUN_010666a0();  // 0x010666a0
void* FUN_01021370();  // 0x01021370
using SP::cSPMission;
using SP::cEmpire;
extern "C" int __fastcall cEmpireGetWeaponryLevel(cEmpire*) throw(...);  // 0x00c317a0

// unnamed retail callees and globals (address in the comment)
extern "C" uint32_t __cdecl FUN_011e0970(uint32_t lo, uint32_t hi, uint32_t b, uint32_t z);
extern "C" void* __cdecl SpaceGameGet(void) throw(...);          // SP::SpaceGameGet()
extern "C" void* __cdecl FUN_00ffbe50(void);          // SP::GetUFOSimulator()
int PlayerHasAnyAutoblaster();                                   // SP::PlayerHasAnyAutoblaster
extern "C" void* __cdecl FUN_010666a0(void*);
extern "C" void _ReadWriteBarrier(void);
// property ids kept as extern storage (dynamic keys)
extern unsigned k_autoblaster;       // 0x016de624
extern unsigned k_autoblaster2;      // 0x016de630
extern "C" unsigned k_autoblaster3;      // 0x016de63c
extern float DAT_0147c308, DAT_0147c310;
extern float DAT_01465544, DAT_01477fc0, DAT_01465160;
extern float DAT_013ef54c, DAT_013ef53c;
extern float DAT_0145c12c;
extern float DAT_013f56a4;
extern int   DAT_015b7518;
extern char  DAT_0149954c[];
extern "C" void* __cdecl Fn_00d3d420(void) throw(...);
extern "C" void* __cdecl FUN_00ad48b0(void);
extern "C" void* __cdecl FUN_00b1e500(void);
extern "C" void* __cdecl GetSystemAT(void) throw(...);         // Audio::GetSystemAT
extern "C" void  __cdecl FUN_01009a40(void*, void*);
#pragma intrinsic(_ReadWriteBarrier)

// ---- items of slice s0102af80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
extern "C" void* __cdecl SpaceGameGet(void) throw(...);          // SP::SpaceGameGet()
extern "C" void* __cdecl FUN_00ffbe50(void);          // SP::GetUFOSimulator()
int PlayerHasAnyAutoblaster();                                   // SP::PlayerHasAnyAutoblaster
extern "C" void* __cdecl FUN_010666a0(void*);
extern "C" void _ReadWriteBarrier(void);
// property ids kept as extern storage (dynamic keys)
extern unsigned k_autoblaster;       // 0x016de624
extern unsigned k_autoblaster2;      // 0x016de630
extern "C" unsigned k_autoblaster3;      // 0x016de63c
extern float DAT_0147c308, DAT_0147c310;
extern float DAT_01465544, DAT_01477fc0, DAT_01465160;
extern float DAT_013ef54c, DAT_013ef53c;
extern float DAT_0145c12c;
extern float DAT_013f56a4;
extern int   DAT_015b7518;
extern char  DAT_0149954c[];
class Obj {
public:
    void* F_sgd();                                   // 0x00bfc5f0 SetGameDataOwner2 -> owner
    void  F_9a40(void*);                             // 0x01009a40
    void* F_8db30();                                 // 0x0108db30
    bool  F_cce0();                                  // 0x0104cce0
    bool  F_cdb0(void*);                             // 0x0104cdb0
    bool  F_8990(int);                               // 0x00c38990
    void  F_b500();                                  // 0x0106b500
    void  F_b500(void*);                             // 0x0106b500
    void  F_dstruct();                               // 0x00421cf0 ~MessageBasicRC
    void* F_26b0();                                  // 0x00c326b0 GetUFOKey
    float* F_65e0();                                 // 0x005c65e0 GetCities
    int*  F_21340(void*, void*, void*, void*, void*); // 0x00b21340 GetGameDataVector
    void* F_7d90();                                  // 0x00f67d90 GetCurrentTerrainSphere
    char  F_784c0(int);                              // 0x00c784c0 TestPlayerWarVictory
    void* F_b1fdb0();                                // 0x00b1fdb0 GetAvatar
    void  F_81780(void*, void*, float, float);       // 0x00b81780 MakeRandomWorldPosition
    void  F_aa40(void*, void*);                      // 0x00c3aa40
    void  F_be70(void*);                             // 0x00c3be70
    char  F_e040(void*);                             // 0x00b8e040
    void  F_b810(unsigned, void*);                   // 0x00acb810
    void  F_f950(void*);                             // 0x00b5f950
};
extern Obj DAT_015b7510;
extern "C" void* __cdecl FUN_010666a0(void*);
extern "C" void* __cdecl Fn_00d3d420(void) throw(...);
extern "C" void* __cdecl FUN_00ad48b0(void);
extern "C" void* __cdecl FUN_00b1e500(void);
extern "C" void* __cdecl GetSystemAT(void) throw(...);         // Audio::GetSystemAT
extern "C" void  __cdecl FUN_01009a40(void*, void*);
class Owner01402 {
public:
    uint32_t vtbl;    // @0x00
    uint32_t pad04;   // @0x04
    uint32_t child;   // @0x08
    void* FUN_0102b140(uint8_t flags);
};
namespace SP {
struct cSPSpaceCombatTuning {
    uint32_t vtbl;    // @0x00
    uint32_t pad04;   // @0x04
    uint32_t prop;    // @0x08  AutoRefCount<cPropertyList>
    void Init();
};
}
class VObj {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void* v14();
};
// ---- items of slice s0102af80 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Obj DAT_015b7510;

// ---- items of slice s010297e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_100 = 100.0f;        // 0x013ec4d0
extern float g_15b7504;    // 0x015b7504
extern float g_v0, g_v1, g_v2;     // 0x015b74d0, 0x015b74d4, 0x015b74d8
extern float g_13eb1bc;              // 0x013eb1bc
float g_140f7ac = 5000.0f;              // 0x0140f7ac
typedef unsigned int uint;
using SP::cPropertyList;
struct Obj4c {   // vtable slot +0x4c returns int
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
virtual void a11();
virtual void a12();
virtual void a13();
virtual void a14();
virtual void a15();
virtual void a16();
virtual void a17();
virtual void a18();
    virtual int v4c();
};
struct Obj0c {   // vtable slot +0xc
virtual void b0();
virtual void b1();
virtual void b2();
    virtual void* v0c(int id);
};
struct Obj10 {   // vtable slot +0x10 returns int
virtual void c0();
virtual void c1();
virtual void c2();
virtual void c3();
    virtual int v10();
};
struct Obj38 {   // vtable slot +0x38 returns int
virtual void d0();
virtual void d1();
virtual void d2();
virtual void d3();
virtual void d4();
virtual void d5();
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void d11();
virtual void d12();
virtual void d13();
    virtual int v38();
};
struct Obj68 {   // vtable slot +0x68: bool(void*)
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
virtual void e11();
virtual void e12();
virtual void e13();
virtual void e14();
virtual void e15();
virtual void e16();
virtual void e17();
virtual void e18();
virtual void e19();
virtual void e20();
virtual void e21();
virtual void e22();
virtual void e23();
virtual void e24();
virtual void e25();
    virtual bool v68(void* id);
};
struct cSPSpaceCombatTuning_s0102_97e0 {
    char pad[8];
    cPropertyList* mPropList;
    int   GetAirRaidSirenTimeMS();  // 0x01029af0 (cSPSpaceCombatTuning::GetAirRaidSirenTimeMS)
    float GetBackgroundFighterDPS(int index);  // 0x01029cc0 (cSPSpaceCombatTuning::GetBackgroundFighterDPS)
    float GetBackgroundBomberDPS(int index);  // 0x01029d50 (cSPSpaceCombatTuning::GetBackgroundBomberDPS)
    float GetBackgroundTurretDPS(int index);  // 0x01029de0 (cSPSpaceCombatTuning::GetBackgroundTurretDPS)
    float GetLootMinMoneyDrop(int index);  // 0x01029f60 (cSPSpaceCombatTuning::GetLootMinMoneyDrop)
    float GetLootMaxMoneyDrop(int index);  // 0x01029fd0 (cSPSpaceCombatTuning::GetLootMaxMoneyDrop)
    float GetLootCityMinMoneyDrop(int index);  // 0x0102a230 (cSPSpaceCombatTuning::GetLootCityMinMoneyDrop)
    float GetLootCityMaxMoneyDrop(int index);  // 0x0102a2a0 (cSPSpaceCombatTuning::GetLootCityMaxMoneyDrop)
    float GetLootUFOMoneyChance(int type);  // 0x0102a1d0 (cSPSpaceCombatTuning::GetLootUFOMoneyChance)
    float GetLootRaiderMoneyChance();        // 0x0102a090
    float GetLootBomberMoneyChance();        // 0x0102a040
    float GetLootThiefMoneyChance();         // 0x0102a180
    float GetLootDefenderMoneyChance();      // 0x0102a0e0
    float GetLootInterceptorMoneyChance();   // 0x0102a130
    int   GetWeaponLevel(cSPVector3 pos);  // 0x0102a360 (cSPSpaceCombatTuning::GetWeaponLevel)
    float GetUFOHealth(int type, int index);  // 0x0102a630 (cSPSpaceCombatTuning::GetUFOHealth)
    float GetTurretHealth(int index);  // 0x0102a780 (cSPSpaceCombatTuning::GetTurretHealth)
    float LootChanceA(int type);  // 0x0102a840 (cSPSpaceCombatTuning::LootChanceA)
    float LootChanceB(int type);  // 0x0102a8f0 (cSPSpaceCombatTuning::LootChanceB)
};
struct cSPGameDataUFO {
    void Init(int a, int b);                                 // 0x00c3e0b0 (ret 8)
    void SetDesiredModel(void* model, bool flag);            // 0x00c37180 (ret 8)
    void SetOrientation(void* scaledNormal, void* orientation);  // 0x00c3aa40 (ret 8)
};
struct MissionVec { Obj4c** begin; Obj4c** end; Obj4c** cap; };
void* GetUFOSimulator();                                    // 0x00ffbe50
using SP::GetPropertyAsFloatArray;
struct TerrainSphere {
};
struct NounMgrObj {
    TerrainSphere* GetCurrentTerrainSphere();   // 0x00f67d90
};
cPropertyList* g_15b7518 = 0;   // 0x015b7518
template<class T> inline const T& tmin(const T& a, const T& b) { return a < b ? a : b; }
template<class T> inline const T& tmax(const T& a, const T& b) { return a < b ? b : a; }
struct Inventory;
struct Planet {
    Obj4c base;                              // vptr @0
    char pad0[0x220 - 4];
    float f220;                              // +0x220
    char pad1[0x544 - 0x224];
    void* f544;                              // +0x544
    char pad2[0x6c8 - 0x548];
    struct Creature* f6c8;                   // +0x6c8
    char pad3[0x714 - 0x6cc];
    int f714;                                // +0x714
    char pad4[0x748 - 0x718];
    float f748;                              // +0x748
};
struct Inventory {
    Obj68 base;
    bool HasItem(const void* key);           // 0x00ff3bb0
};
struct CreatureBase {
};
struct Creature { char pad[8]; CreatureBase base; };
struct UFOInv { char pad[0x508]; Obj10 f508; };
struct Vec3 { float x, y, z; };
struct Vec3Holder {
    char pad[8];
    cPropertyList* mPropList;
    Vec3* f();
};
struct Obj2c {   // vtable slot +0x2c: bool()
virtual void z0();
virtual void z1();
virtual void z2();
virtual void z3();
virtual void z4();
virtual void z5();
virtual void z6();
virtual void z7();
virtual void z8();
virtual void z9();
virtual void z10();
    virtual bool pred();
};
extern "C" bool FUN_01029a60(Planet* p, bool b) throw(...);
struct NounMgr;
struct SurfaceOrientation { uint32_t mWords[4]; };
struct PlanetModel {
    char pad[0x24];
    void* mpSphere;                                             // +0x24
    void GetPosition(Vec3* out);                                // 0x00b81720 (ret 4)
};
struct IconSource {
    char pad[0x31c];
    void* mpMinimapParam;                                       // +0x31c
};
struct DistObj {
    char pad[0x148];
    float f148;
    char pad2[0x1cc - 0x14c];
    float f1cc;
    float Dist();   // 0x0104be30
};
// ---- items of slice s010297e0 end

// ---- items of slice s0102be20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct Vec3_s0102_be20 {
    float mX;
    float mY;
    float mZ;
};
struct cObjectVector {
    void** mpBegin;                             // 0x00
    void** mpEnd;                               // 0x04
    void** mpCapacity;                          // 0x08
};
struct cIntVector {
    uint32_t* mpBegin;                          // 0x00
    uint32_t* mpEnd;                            // 0x04
    uint32_t* mpCapacity;                       // 0x08
};
struct cCreatureData {
    uint8_t mPad000[0x68c];                     // 0x000
    void* mpMission;                            // 0x68c
    uint8_t mPad690[0x04];                      // 0x690
    Vec3_s0102_be20 mPosseOffset;                          // 0x694
    Vec3_s0102_be20 mPosseAxis;                            // 0x6a0
    uint8_t mPad6ac[0x04];                      // 0x6ac
    int mnPosseIndex;                           // 0x6b0
    uint8_t mPad6b4[0x60];                      // 0x6b4
    int mnState;                                // 0x714
};
void* GetCreatureDataVector();
void* GetCombatantDataVector();
void* BeginGameModeIteration();
void* SpaceGameGet();
void* SpaceGameGet(uint32_t nA, int nB);
void* ResolveNoun(void* pNoun);
void* RandomMath();
char ResolvePlanet(void* pPlanet);
char IsTribeOwned(void* pOwner);
extern "C" char GetPropertyAsColorRGB(void* pProperties, uint32_t nId, void* pOut) throw(...);
int GetCreatureCount(void* pData);
int GetCombatantDamageState(void* pCombatant);
unsigned char GetEmbassyData(void* pA, unsigned char pB);
uint32_t RandomUint32Uniform(void* pRandom, int nRange);
float fsinf(float fAngle);
float fcosf(float fAngle);
void ReleaseRef(void* pObject);
void* SelectCombatTargets(void* pA, void* pB);
void ClearActionGroup(int nSlot);
void ResetCreatureAction(void* pCreature);
void UpdateMissionState(void* pCreature);
void RemoveCreatureFromGroup(void* pCreature);
void RemoveNounFromManager(void* pManager, void* pNoun);
// ---- items of slice s0102be20 end

// ---- items of slice s010297e0fp begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Obj4c;
struct cRelationshipManager {
    bool RecordEvent(Obj4c* a, Obj4c* b);    // 0x00d01f50
};
struct Planet_s0102_97e0_fp {
    Obj4c base;                              // vptr @0
    char pad0[0x220 - 4];
    float f220;                              // +0x220
    char pad1[0x748 - 0x224];
    float f748;                              // +0x748
    __forceinline bool IsAlive() const { return f220 > 0.0f; }
};
// ---- items of slice s010297e0fp end

// @ 0x01029950
bool IsPlanetAttackableByPlayer(Planet_s0102_97e0_fp* p)
{
    Obj4c* emp = ((Obj4c*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(p->base.v4c()));
    Obj4c* player = (Obj4c*)SP::GetPlayerEmpire();
    if (emp == player) return false;
    if (p->f748 >= 100.0f) return false;
    if (p->f220 > 0.0f) return true;
    if (emp) return ((cRelationshipManager*)SP::RelationshipManager())->RecordEvent(emp, player);
    return false;
}

// @ 0x010299c0
int PlayerHasAnyAutoblaster()
{
    Inventory* inv = (Inventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    return inv->HasItem(&k_autoblaster) || inv->HasItem(&k_autoblaster2) ||
           inv->HasItem(&k_autoblaster3);
}

// @ 0x01029a10
extern "C" bool FUN_01029a10(int empireId, int planetId) throw(...)
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (empireId == -1) return false;
        if (empireId == ((C_00885c90*)SP::StarManager())->Get()) return false;
        if (((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireId) == 0) return false;
        if (planetId == (int)FUN_01021370()) return false;
    }
    return true;
}

// @ 0x01029a60
extern "C" bool FUN_01029a60(Planet* p, bool b) throw(...)
{
    bool r;
    if (p->f714 == 6) {
        r = b;
    } else {
        cEmpire* emp = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(p->base.v4c());
        if (emp == 0 || emp->IsHostileToPlayer()) r = 1;
        else r = 0;
    }
    UFOInv* inv = (UFOInv*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
    if (r == 0) {
        int cur = (int)p->f544;
        if (cur == inv->f508.v10()) r = 1;
    } else {
        r = 1;
    }
    Creature* c = p->f6c8;
    if (c && ((::Stimuli*)&c->base)->Find(0x10, 0)) return false;
    return r;
}

// @ 0x01029af0
int cSPSpaceCombatTuning_s0102_97e0::GetAirRaidSirenTimeMS()
{
    volatile float v = 0.0f;
    cPropertyList* pl = mPropList;
    if (pl) {
        EA::Variant const* p;
        if (pl->GetProperty(0x289453d, &p) && p->mTypeId == 0xd)
            v = *p->GetFloat();
    }
    return (int)(v * g_c1000);
}

// @ 0x01029cc0
float cSPSpaceCombatTuning_s0102_97e0::GetBackgroundFighterDPS(int index)
{
    float result = 1.0f;
    float* arr = 0;
    int count = 0;
    GetPropertyAsFloatArray(g_15b7518, 0x56b734f, &count, &arr);
    if (count > 0)
        result = arr[tmax(0, tmin(index, count - 1))];
    return result;
}

// @ 0x01029d50
float cSPSpaceCombatTuning_s0102_97e0::GetBackgroundBomberDPS(int index)
{
    float result = 1.0f;
    float* arr = 0;
    int count = 0;
    GetPropertyAsFloatArray(g_15b7518, 0x56b7354, &count, &arr);
    if (count > 0)
        result = arr[tmax(0, tmin(index, count - 1))];
    return result;
}

// @ 0x01029de0
float cSPSpaceCombatTuning_s0102_97e0::GetBackgroundTurretDPS(int index)
{
    float result = 1.0f;
    float* arr = 0;
    int count = 0;
    GetPropertyAsFloatArray(g_15b7518, 0x56b7358, &count, &arr);
    if (count > 0)
        result = arr[tmax(0, tmin(index, count - 1))];
    return result;
}

// @ 0x01029f60
float cSPSpaceCombatTuning_s0102_97e0::GetLootMinMoneyDrop(int index)
{
    if (mPropList) {
        float* arr = 0;
        int count = 0;
        GetPropertyAsFloatArray(mPropList, 0x5d23ad7, &count, &arr);
        if (count > 0)
            return arr[tmin(count - 1, index)];
    }
    return 0.0f;
}

// @ 0x01029fd0
float cSPSpaceCombatTuning_s0102_97e0::GetLootMaxMoneyDrop(int index)
{
    if (mPropList) {
        float* arr = 0;
        int count = 0;
        GetPropertyAsFloatArray(mPropList, 0x5d23ae0, &count, &arr);
        if (count > 0)
            return arr[tmin(count - 1, index)];
    }
    return 0.0f;
}

// @ 0x0102a1d0
float cSPSpaceCombatTuning_s0102_97e0::GetLootUFOMoneyChance(int type)
{
    switch (type) {
    case 4: return GetLootBomberMoneyChance();
    case 2: return GetLootRaiderMoneyChance();
    case 6: return GetLootDefenderMoneyChance();
    case 8: return GetLootInterceptorMoneyChance();
    case 5: return GetLootThiefMoneyChance();
    default: return 0.0f;
    }
}

// @ 0x0102a230
float cSPSpaceCombatTuning_s0102_97e0::GetLootCityMinMoneyDrop(int index)
{
    if (mPropList) {
        float* arr = 0;
        int count = 0;
        GetPropertyAsFloatArray(mPropList, 0x5d282ce, &count, &arr);
        if (count > 0)
            return arr[tmin(count - 1, index)];
    }
    return 0.0f;
}

// @ 0x0102a2a0
float cSPSpaceCombatTuning_s0102_97e0::GetLootCityMaxMoneyDrop(int index)
{
    if (mPropList) {
        float* arr = 0;
        int count = 0;
        GetPropertyAsFloatArray(mPropList, 0x5d282d4, &count, &arr);
        if (count > 0)
            return arr[tmin(count - 1, index)];
    }
    return 0.0f;
}


// @ 0x0102a360
int cSPSpaceCombatTuning_s0102_97e0::GetWeaponLevel(cSPVector3 pos)
{
    int n = 0;
    float* arr = 0;
    int count = 0;
    GetPropertyAsFloatArray(mPropList, 0x578e8dc, &count, &arr);
    float distance = (float)sqrt((double)(pos.z * pos.z + pos.x * pos.x + pos.y * pos.y));
    while (count > 0) {
        count = count - 1;
        if (arr[count] > distance) ++n;
    }
    return n;
}

// @ 0x0102a3e0
Vec3* Vec3Holder::f()
{
    static Vec3 v = { g_v0, g_v1, g_v2 };
    if (mPropList)
        SP::GetPropertyAsVector3((SP::cPropertyList const*)mPropList, 0x5f89281, (cSPVector3*)&v);
    return &v;
}

// @ 0x0102a630
float cSPSpaceCombatTuning_s0102_97e0::GetUFOHealth(int type, int index)
{
    float* arr = 0;
    int count = 0;
    unsigned keys[12] = {
        0x33b0a8d, 0x578ce0c, 0x33b0a8d, 0x5d67a3a,
        0x33b0a90, 0x398f85c, 0x5d67a28, 0x33b0a8d,
        0x5d67a34, 0x33b0a8d, 0x33b0a8d, 0x640f84a
    };
    GetPropertyAsFloatArray(g_15b7518, keys[type], &count, &arr);
    if (count > 0) {
        int level = tmin(count - 1, index);
    float mult = 1.0f;
    switch (type) {
    case 3:
        mult = ((cPlayerPropertySource*)((NounMgrObj*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0x17e57dec);
        break;
    case 1: case 2: case 4: case 5: case 6: case 7: case 8: case 9:
        mult = (SP::NounManager() && ((NounMgrObj*)SP::NounManager())->GetCurrentTerrainSphere()) ? ((cPlayerPropertySource*)((NounMgrObj*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xbd68b7c6) : 1.0f;
        break;
    }
        return mult * arr[level];
    }
    return g_100;
}

// @ 0x0102a780
float cSPSpaceCombatTuning_s0102_97e0::GetTurretHealth(int index)
{
    float* arr = 0;
    int count = 0;
    GetPropertyAsFloatArray(g_15b7518, 0x57e2cff, &count, &arr);
    if (count > 0)
        return arr[tmin(count - 1, index)];
    return g_100;
}

// @ 0x0102a840
float cSPSpaceCombatTuning_s0102_97e0::LootChanceA(int type)
{
    float v = 1.0f;
    uint id = 0;
    switch (type) {
    case 3:  id = 0x6259d65; break;
    case 6:  id = 0x6259d76; break;
    case 8:  id = 0x6259d7e; break;
    case 2:  id = 0x6259d90; break;
    case 1:  id = 0x6259d99; break;
    case 11: id = 0x6259da2; break;
    }
    cPropertyList* pl = mPropList;
    if (pl) {
        EA::Variant const* p;
        if (pl->GetProperty(id, &p) && p->mTypeId == 0xd)
            v = *p->GetFloat();
    }
    return v;
}

// @ 0x0102a8f0
float cSPSpaceCombatTuning_s0102_97e0::LootChanceB(int type)
{
    float v = 1.0f;
    uint id = 0;
    switch (type) {
    case 3:  id = 0x6259dc1; break;
    case 6:  id = 0x6259e0b; break;
    case 8:  id = 0x6259e11; break;
    case 2:  id = 0x6259e17; break;
    case 1:  id = 0x6259e1c; break;
    case 11: id = 0x6259e22; break;
    case 4:  id = 0x6270bf8; break;
    }
    cPropertyList* pl = mPropList;
    if (pl) {
        EA::Variant const* p;
        if (pl->GetProperty(id, &p) && p->mTypeId == 0xd)
            v = *p->GetFloat();
    }
    return v;
}

// @ 0x0102aa50
__declspec(noinline) bool FUN_0102aa50(Planet* a, Planet* b, bool c)
{
    if (a && ((Obj2c*)a)->pred()) return false;
    if (b && ((Obj2c*)b)->pred()) return false;
    int bType = b->f714;
    int aType = a->f714;
    int bId = b->base.v4c();
    int aId = a->base.v4c();
    switch (bType) {
    case 0: case 3:
        if (aType == 0) break;
        if (aType == 3) break;
        if (FUN_01029a60(a, c)) return true;
        if (aType != 8) break;
        if (GetUniverseContext() != 0) break;
        if (((SP::cGameNounManager*)FUN_01021240())->GetAvatar() != (void*)a->base.v4c()) break;
        if (c) return true;
        break;
    case 2: case 4: case 5:
        if (((::Stimuli*)&b->f6c8->base)->Find(0x10, 0) == 0 &&
            (aType == 0 || aType == 3) && FUN_01029a60(b, c))
            return true;
        if (aType != 6) break;
        if (bId != aId) return true;
        break;
    case 8:
        if (aType != 0 && aType != 3) break;
        if (FUN_01029a60(b, c)) return true;
        break;
    case 6:
        if ((aType == 2 || aType == 4 || aType == 5) && bId != aId) {
            if (a->f6c8 == 0) return true;
            if (((::Stimuli*)&a->f6c8->base)->Find(8, 0) == 0) return true;
        }
        if (aType != 0 && aType != 3) break;
        if (FUN_01029a60(b, c)) return true;
        break;
    case 1:
        if (aType != 2 && aType != 4 && aType != 5 && aType != 8) break;
        if (a->f6c8 == 0 || ((::Stimuli*)&a->f6c8->base)->Find(8, 0) == 0) return true;
        break;
    case 11:
        if (aType == 0 || aType == 3) return true;
        break;
    default:
        break;
    }
    return false;
}

// @ 0x0102ac50
extern "C" __declspec(noinline) void* SP_CreateUFOForSolarOrGalaxy(int arg1, int arg2) throw(...)
{
    Obj0c* n = (Obj0c*)((SP::cGameNounManager*)SP::NounManager())->CreateNoun((EA::COM::ClassId)0x18ebadc);
    cSPGameDataUFO* d;
    if (n) d = (cSPGameDataUFO*)n->v0c(0xb033b403);
    else d = 0;
    d->Init(arg1, arg2);
    return d;
}

// The vector scale retail inlines in CreateUFO: operator* copies its operand and multiplies the copy in place.
struct ScaledVec3 : Vec3 {
    ScaledVec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    ScaledVec3(const ScaledVec3& v) { x = v.x; y = v.y; z = v.z; }
    ScaledVec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
static inline ScaledVec3 operator*(const Vec3& v, float s) { return ScaledVec3(v) *= s; }

// @ 0x0102acb0
extern "C" void* SP_CreateUFO(int arg1, int* arg2, Vec3* arg3) throw(...)
{
    NounMgr* nm = (NounMgr*)SP::NounManager();
    Obj0c* n = (Obj0c*)((SP::cGameNounManager*)nm)->CreateNoun((EA::COM::ClassId)0x18ebadc);
    cSPGameDataUFO* d;
    if (n) d = (cSPGameDataUFO*)n->v0c(0xb033b403);
    else d = 0;
    void* emp;
    if (*arg2 != -1)
        emp = (Obj4c*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(*arg2);
    else
        emp = 0;
    d->Init(arg1, (int)emp);
    if (arg3 != 0) {
        d->SetDesiredModel(arg3, arg1 != 1);
    } else {
        if (arg1 == 0) return d;
        // the default model's resource key (instance, type, group)
        uint32_t key[3];
        key[0] = 0xcb89c3d6;
        key[1] = 0x476a98c7;
        key[2] = *(uint32_t*)&g_15b7504;
        d->SetDesiredModel(key, true);
    }
    if (arg1 != 0) {
        PlanetModel* pm = (PlanetModel*)SP::PlanetModel();
        if (pm && pm->mpSphere) {
            Vec3 pos;
            pm->GetPosition(&pos);
            ScaledVec3 scaled = pos * 1.1f;
            SurfaceOrientation orient;
            void* orientPtr = ((cPlanetModel_s00b7_ea80*)pm)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&orient, &pos);
            d->SetOrientation(&scaled, orientPtr);
        }
        if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
            IconSource* src = (IconSource*)FUN_010666a0();
            CreateMinimapIcon((MinimapSource*)d, (MinimapWin*)(((MinimapHost_s0106_7e60*)src)->GetPanel()));
        }
    }
    return d;
}

// @ 0x0102adf0
extern "C" bool FUN_0102adf0(Obj4c* planet) throw(...)
{
    MissionVec* list = ((MissionVec*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    int n = list->end - list->begin;
    for (int i = 0; i < n; ++i) {
        cSPMission* m = (cSPMission*)list->begin[i];
        if ((Obj4c*)m->GetTargetPlanet() == planet) {
            Obj38* o = (Obj38*)m;
            if (o->v38() == 0x397bff2 || o->v38() == 0x3960c0a)
                return m->IsActive();
        }
    }
    return false;
}

// @ 0x0102ae60
bool FUN_0102ae60(Obj4c* planet)
{
    MissionVec* list = ((MissionVec*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    int n = list->end - list->begin;
    for (int i = 0; i < n; ++i) {
        cSPMission* m = (cSPMission*)list->begin[i];
        if ((Obj4c*)m->GetTargetPlanet() == planet) {
            if (((Obj38*)m)->v38() == 0x3960c0a) return m->IsActive();
        }
    }
    return false;
}

extern const Vec3 gInvalidPosition;   // 0x016de114
static inline bool SameVec(const Vec3& a, const Vec3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static inline Vec3 Sub(const Vec3& a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline float Len(const Vec3& v) { return (float)sqrt((double)(v.x * v.x + v.y * v.y + v.z * v.z)); }

// @ 0x0102aec0
bool FUN_0102aec0(DistObj* self, Vec3* a, Vec3* b)
{
    float range = self->Dist() == g_13eb1bc ? g_140f7ac : self->Dist();
    if (SameVec(gInvalidPosition, *b) || Len(Sub(*b, *a)) > range)
        return true;
    return false;
}

static inline bool CanToolHit(Obj* tool, void* target)
{
    return tool != 0 && tool->F_cce0() && tool->F_cdb0(target);
}

// @ 0x0102af80
extern "C" bool __cdecl FUN_0102af80(void* p1, void* p2) throw(...)
{
    bool result = CanToolHit((Obj*)p1, p2);
    if (!result) {
    ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory();
    if ((unsigned char)PlayerHasAnyAutoblaster()) {
        result = CanToolHit((Obj*)((VObj*)((char*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory() + 0x508))->v14(), p2);
    }
    }
    return result;
}

template<class T> static inline const T& tmaxl(const T& a, const T& b) { return a < b ? b : a; }
template<class T> static inline const T& tmaxg(const T& a, const T& b) { return a > b ? a : b; }
static inline int IntAt(void* pProperties, uint32_t key, int index)
{
    int result = 0;
    int type = 0;
    int* values = 0;
    SP::GetPropertyAsInt32Array((SP::cPropertyList const*)pProperties, key, (int*)&type, (int**)&values);
    if (type == 0xb) result = values[index];
    return result;
}

// @ 0x0102b010
extern "C" int __cdecl FUN_0102b010(void* pProperties, uint32_t minKey, uint32_t maxKey) throw(...)
{
    int result = 0;
    if (pProperties != 0) {
        int level = ((SP::cSPBadgeManager*)((Obj*)SpaceGameGet())->F_sgd())->FUN_00fe42a0();
        int minCount = 0, maxCount = 0;
        int* values = 0;
        int type = 0;
        SP::GetPropertyAsInt32Array((SP::cPropertyList const*)pProperties, minKey, (int*)&type, (int**)&values);
        if (type == 0xb) minCount = values[level];
        int* values2 = 0;
        int type2 = 0;
        SP::GetPropertyAsInt32Array((SP::cPropertyList const*)pProperties, maxKey, (int*)&type2, (int**)&values2);
        if (type2 == 0xb) maxCount = values2[level];
        minCount = tmax(0, minCount);
        maxCount = tmax(minCount, maxCount);
        result = SP::sMathRandom.RandomUint32Uniform(maxCount - minCount + 1) + minCount;
    }
    return result;
}

// @ 0x0102b140
void* Owner01402::FUN_0102b140(uint8_t flags)
{
    this->vtbl = (int)g_1499570;
    _ReadWriteBarrier();
    uint32_t p = this->child;
    if (p != 0) {
        this->child = 0;
        ((void(__thiscall*)(uint32_t))VF(p, 4))(p);
    }
    p = this->child;
    if (p != 0) {
        ((void(__thiscall*)(uint32_t))VF(p, 4))(p);
    }
    this->vtbl = (int)g_1416f14;
    if ((flags & 1) != 0) {
        operator delete[](this);
    }
    return this;
}

// @ 0x0102b190
void SP::cSPSpaceCombatTuning::Init()
{
    void* pm = SP::PropertyManager();
    uint32_t p = this->prop;
    if (p != 0) {
        this->prop = 0;
        ((void(__thiscall*)(uint32_t))VF(p, 4))(p);
    }
    (*(void(__thiscall**)(void*, uint32_t, uint32_t, void*))(*(uint32_t*)pm + 0x2c))
        (pm, 0x9f9f0139, 0x2ae0c7e, &this->prop);
}

extern float g_pfo_out[];                  // 0x016dc060, places of the UFOs around their leader
// The formation constants; the copies are made at start-up.
struct FormationVector { float x, y, z; };
extern float gFormationTurn;               // 0x015b74a8
extern FormationVector gFormationSide;     // 0x015b74ac
extern FormationVector gFormationForward;  // 0x015b74b8
extern FormationVector gFormationAxis;     // 0x015b74c4
static const float gUFOFormationTurn = gFormationTurn;                                      // 0x016de6d4, the angle of a whole round
static const cSPVector3 gUFOFormationAxis((const cSPVector3&)gFormationAxis);        // 0x016de6d8, the axis of the round
static const cSPVector3 gUFOFormationForward((const cSPVector3&)gFormationForward);  // 0x016de6e4
static const cSPVector3 gUFOFormationSide((const cSPVector3&)gFormationSide);        // 0x016de6f0
static inline cSPVector3 Scaled(const cSPVector3& v, float scale)
{
    cSPVector3 result(v);
    result.x *= scale;
    result.y *= scale;
    result.z *= scale;
    return result;
}
static inline void SetVector(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }

typedef SP::cGameNounManager::tGameDataVector tNounData;
static __forceinline tNounData* GetGameData(SP::cGameNounManager* nouns, void* collect, uint32_t type)
{
    return nouns->GetGameDataVector((tNounData* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(tNounData*))Fn_00d3d420,
                                    (void (__cdecl*)(tNounData*, SP::cGameData*))collect,
                                    (bool (__cdecl*)(SP::cGameData*, uint32_t))FUN_00b1e500, type);
}

// What the combat utilities use of an NPC UFO (SP::cSPGameDataUFO): its place in the formation around the UFO it follows.
struct FormationUFO {
    char pad000[0x508];
    CSlot38_s00bf_c470 mCombatant;                  // +0x508
    char pad509[0x68c - 0x509];
    EA::AutoRefCount<SP::cSPGameDataUFO> mNPCFollowUFO;   // +0x68c
    char pad690[0x694 - 0x690];
    cSPVector3 mNPCFollowOffset;                    // +0x694
    cSPVector3 mNPCOrbitOffset;                     // +0x6a0
    float mNPCZoomOffset;                           // +0x6ac
    int mNPCFlockIndex;                             // +0x6b0
    char pad6b4[0x714 - 0x6b4];
    int mUFOType;                                   // +0x714
    char pad718[0x730 - 0x718];
    cQuat mOrientation;                             // +0x730
};
// The rotation by an angle about an axis.
struct FormationQuat : cQuat {
    FormationQuat(const cSPVector3& axis, float angle)
    {
        const float half = angle * 0.5f;
        const cSPVector3& imaginary = Scaled(axis, sinf(half));
        x = imaginary.x;
        y = imaginary.y;
        z = imaginary.z;
        w = cosf(half);
    }
};
// The UFO that the allies follow (the player's); its place in space is at +0x34.
struct FollowedUFO {
    char pad00[0x34];
    SP::cSpatialObject mSpatial;    // +0x34
};

// @ 0x0102b1d0
// SP::AddHighLODAlliedUFO: puts the UFO of an allied empire into the space scene, in its place around the player's UFO.
int* __cdecl FUN_0102b1d0(void* pEmpire, int index, int count)
{
    FormationUFO* ufo;
    switch (GetUniverseContext()) {
    case 1:
    case 2: {
        ufo = (FormationUFO*)SP_CreateUFOForSolarOrGalaxy(3, (int)pEmpire);
        FollowedUFO* const leader = (FollowedUFO*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
        ufo->mNPCFollowUFO = (SP::cSPGameDataUFO*)leader;
        ufo->mNPCFollowOffset = ((const cSPVector3*)g_pfo_out)[index];
        ufo->mNPCFlockIndex = index;
        {
            const FormationQuat rotation(gUFOFormationAxis, (float)index / (float)count * gUFOFormationTurn);
            SetVector(ufo->mNPCOrbitOffset, (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)gUFOFormationForward, rotation));
        }
        ((SP::cGameData*)ufo)->SetPoliticalID(*(int*)((char*)pEmpire + 0x84));
        ((UFO*)ufo)->func3dae0((float*)&leader->mSpatial.GetPosition());
        ufo->mOrientation = *(const cQuat*)&leader->mSpatial.GetOrientation();
        break;
    }
    case 0: {
        void* const model = ((Obj*)pEmpire)->F_26b0();
        int empireID = *(int*)((char*)pEmpire + 0x84);
        ufo = (FormationUFO*)SP_CreateUFO(3, &empireID, (Vec3*)model);
        ufo->mNPCFollowUFO = 0;
        cPlanetModel_s00b7_ea80* const planetModel = (cPlanetModel_s00b7_ea80*)SP::PlanetModel();
        Vec3 position;
        ((Obj*)planetModel)->F_81780(&position, (void*)&((FollowedUFO*)ufo)->mSpatial.GetPosition(), 40.0f, 100.0f);
        SurfaceOrientation orientation;
        ((cSPGameDataUFO*)ufo)->SetOrientation((void*)&(const Vec3&)(position * 1.1f), planetModel->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&orientation, &position));
        const float angle = (float)index / (float)count * gUFOFormationTurn;
        SetVector(ufo->mNPCOrbitOffset, (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)gUFOFormationForward, FormationQuat(gUFOFormationAxis, angle)));
        ufo->mNPCFollowOffset = ((const cSPVector3*)g_pfo_out)[index];
        ufo->mNPCFlockIndex = index;
        ((SP::cGameData*)ufo)->SetPoliticalID(*(int*)((char*)pEmpire + 0x84));
        break;
    }
    default:
        return 0;
    }
    ((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->AddNPC_UFO((SP::cSPGameDataUFO*)ufo);
    return (int*)ufo;
}

static inline Vec3 VecMul(const Vec3& v, float s) { Vec3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
struct AlliedInventory {
    char pad[0x718];
    Vec3 mPosition;   // +0x718
};

static inline Vec3 RandomNear(PlanetModel* p, const Vec3& c, float a, float b) { Vec3 r; ((Obj*)p)->F_81780(&r, (void*)&c, a, b); return r; }
static inline void RandomNear2(PlanetModel* p, Vec3& r, const Vec3& c, float a, float b) { ((Obj*)p)->F_81780(&r, (void*)&c, a, b); }
static inline void RandomNear3(PlanetModel* p, Vec3& r, AlliedInventory* c, float a, float b) { ((Obj*)p)->F_81780(&r, &c->mPosition, a, b); }
// @ 0x0102b4f0
void __cdecl FUN_0102b4f0(int count, void* key)
{
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    AlliedInventory* volatile inventory = (AlliedInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    for (int i = 0; i < count; ++i) {
        FormationUFO* ufo = (FormationUFO*)SP_CreateUFO(0xb, (int*)DAT_0149954c, (Vec3*)key);
        if (ufo != 0) {
            Vec3 pos;
            ((Obj*)planet)->F_81780(&pos, &inventory->mPosition, 300.0f, 500.0f);
            ScaledVec3 scaled = pos * 1.1f;
            SurfaceOrientation orient;
            void* orientation = ((cPlanetModel_s00b7_ea80*)planet)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&orient, &pos);
            ((cSPGameDataUFO*)ufo)->SetOrientation(&scaled, orientation);
            SetVector(ufo->mNPCFollowOffset, Scaled(gUFOFormationForward, (i + 1) * -25.0f));
        }
    }
}


// @ 0x0102b620
void __cdecl FUN_0102b620(void)
{    Obj* sg = (Obj*)SpaceGameGet();
    char* list = (char*)((Obj*)FUN_00ffbe50())->F_8db30();
    char* p1 = *(char**)list;
    for (char* p2 = *(char**)list; p2 != list; p2 = *(char**)p2) {
    }
    for (; p1 != list; p1 = *(char**)p1) {
        void* r = ((SimGame*)sg)->f4bb0(*(int*)(p1 + 8));
        if (r != 0) {
            ((Obj*)FUN_010666a0())->F_b500(r);
        } else {
            ((PlayerUFO*)FUN_00ffbe50())->AddPosseMember(*(int*)(p1 + 8), 0);
        }
    }
}

// The slot message (size 0x40): the payload base is constructed first and laid out after the interface.
struct MessageData_0102b690 {
    unsigned int mData[12];
    MessageData_0102b690(unsigned int id) { mData[10] = id; }
};
struct AtomicInt_0102b690 {
    volatile long mnValue;
    AtomicInt_0102b690(long value) { _InterlockedExchange(&mnValue, value); }
};
struct MessageInterface_0102b690 {
    virtual void Slot0();
    virtual void AddRef();
    virtual void Release();
    AtomicInt_0102b690 mnRefCount;   // +0x04
    MessageInterface_0102b690() : mnRefCount(0) {}
};
struct SlotMessage_0102b690 : MessageData_0102b690, MessageInterface_0102b690 {
    unsigned int mField38;   // +0x38
    unsigned int mField3C;   // +0x3c
    SlotMessage_0102b690(unsigned int id) : MessageData_0102b690(id), mField38(0) {}
    ~SlotMessage_0102b690();   // 0x00421cf0
    virtual void Slot0();
};
struct MessageServer_0102b690 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10();
    virtual void Post(unsigned int id, MessageInterface_0102b690* message, int flags);   // +0x14
};

// @ 0x0102b690
extern "C" bool __cdecl FUN_0102b690(int param_1, int param_2, uint32_t param_3) throw(...)
{
    bool bCaptured = false;
    int pid = SP::GetPlayerEmpireID();
    if (param_1 != pid && param_2 == pid) {
        ((SP::cRelationshipManager*)SP::RelationshipManager())->RecordEvent(param_1, param_2, (SP::eRelationshipEvents)0x57b9100, 1.0f);
        Obj* te = (Obj*)((Obj*)SP::NounManager())->F_7d90();
        ((cPlayer_s00c7_5e70*)te)->AddWarCaptureIncrement(param_2, param_1);
        if (te->F_784c0(param_1)) {
            bCaptured = true;
            ((SP::cPlayer*)te)->DoPlayerWarVictory(param_1);
        }
        ((SP::cSPBadgeManager*)((Obj*)SpaceGameGet())->F_sgd())->FUN_00fe5430(0x1b, 1);
        SlotMessage_0102b690 msg(0xf46092da);
        msg.mData[0] = param_3;
        ((MessageServer_0102b690*)SP::MessageServer())->Post(0xf46092da, &msg, 0);
    }
    return bCaptured;
}

// A record in the planet's object list (SP::cToolObjectData with its constructors inline, 0x2c bytes).
struct ToolObjectData {
    uint32_t mObjectType;         // +0x00
    rw::math::fpu::Vector3Template<float, 0> mObjectPosition;   // +0x04
    uint16_t mAmmo;               // +0x10
    uint8_t mArtifactType;        // +0x12
    float mHealth;                // +0x14
    uint32_t mLootDropTimeS;      // +0x18
    EA::ResourceMan::Key mKey;    // +0x1c
    uint8_t mFlags;               // +0x28

    ToolObjectData(uint32_t objectType, const cSPVector3& position)
        : mFlags(1 << 0)                // kPlanetaryTool
    {
        mLootDropTimeS = 0;
        mObjectPosition = position;
        mObjectType = objectType;
    }
    ToolObjectData(uint32_t objectType, const cSPVector3& position, uint16_t ammo, uint8_t artifactType)
        : mFlags((1 << 3) | (1 << 5))   // kArtifact, kAbductable
    {
        mObjectType = objectType;
        mObjectPosition = position;
        mAmmo = ammo;
        mArtifactType = artifactType;
        mHealth = 0.0f;
        mLootDropTimeS = 0;
    }
};
struct ToolObjectVector {
    S28* mpBegin;       // +0x00
    S28* mpEnd;         // +0x04
    S28* mpCapacity;    // +0x08
    void push_back(const ToolObjectData& value)
    {
        if (mpEnd < mpCapacity) {
            S28* const slot = mpEnd;
            mpEnd = (S28*)((char*)slot + sizeof(ToolObjectData));
            if (slot)
                slot->FUN_00ac9200((S28*)&value);
        } else {
            ((Obj*)this)->F_b810((unsigned)mpEnd, (void*)&value);
        }
    }
};
struct ToolObjectPlanetRecord {
    char pad00[0x134];
    ToolObjectVector mToolObjects;   // +0x134
};
// Random in [lo, hi], clamped (inlined in the original)
__forceinline double RandomRange(double lo, double hi)
{
    double v = SP::sMathRandom.RandomDoubleUniform() * (hi - lo) + lo;
    if (v >= hi)
        return hi;
    if (lo > v)
        return lo;
    return v;
}

// @ 0x0102b780
// SP::AddHighLODUberTurretUFO: puts an uber turret on the active planet, and the UFO that hovers over it.
extern "C" void __cdecl FUN_0102b780(unsigned int turretID, const cSPVector3* position) throw(...)
{
    ToolObjectPlanetRecord* const planet = *(ToolObjectPlanetRecord**)((char*)SP::GetActivePlanet() + 0x13c);
    if (!((Obj*)planet)->F_e040((void*)turretID))
        planet->mToolObjects.push_back(ToolObjectData(turretID, *position));

    EA::AutoRefCount<SP::cPropertyList> properties;
    SP::PropertyManager()->GetPropertyList(turretID, 0x30608f0b, properties.AsPPTypeParam());
    unsigned int model = 0;
    SP::GetPropertyAsKeyInstance(properties, 0x4e3eca1, &model);
    EA::ResourceMan::Key modelKey(model, 0, 0);
    int empireID = *(int*)((char*)SP::GetPlayerEmpire() + 0x84);
    FormationUFO* const ufo = (FormationUFO*)SP_CreateUFO(1, &empireID, (Vec3*)&modelKey);

    cPlanetModel_s00b7_ea80* const planetModel = (cPlanetModel_s00b7_ea80*)SP::PlanetModel();
    {
        SurfaceOrientation orientation;
        const cSPVector3 place = Scaled(*position, 1.05f);
        ((cSPGameDataUFO*)ufo)->SetOrientation((void*)&place, planetModel->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&orientation, (const Vec3*)position));
    }
    {
        const cSPVector3 place = Scaled(*position, 1.15f);
        ((Obj*)ufo)->F_be70((void*)&place);
    }

    const float side = (float)RandomRange(0.0, 50.0) - 25.0f;
    SetVector(ufo->mNPCFollowOffset, Sum(Scaled(gUFOFormationSide, side), Scaled(gUFOFormationForward, -25.0f)));
    ufo->mNPCZoomOffset = (float)RandomRange(-10.0, 10.0);
    ufo->mCombatant.DoC470(true);
}

struct LootArtifact_0102ba30 {
    char pad00[0x34];
    LocoPart_s00c4_21b0 mLocomotiveObject;    // +0x34
    char pad35[0x224 - 0x35];
    int mField224;                            // +0x224
    char pad228[0x660 - 0x228];
    float mField660;                          // +0x660
};
// The object that drops the loot: a political owner and a noun type.
struct LootSource_0102ba30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual uint32_t GetNounID();             // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();             // +0x4c
};
struct __declspec(novtable) Locomotion_0102ba30 {
    bool mbGoalChanged;                       // +0x04
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~Locomotion_0102ba30() {}
    virtual void Execute(void* physicsData) = 0;
};
class cDropToGroundLocomotion_0102ba30 : public Locomotion_0102ba30, public EA::RefCountVTemplate<int> {
public:
    cDropToGroundLocomotion_0102ba30() : EA::RefCountVTemplate<int>(0), mField10(0) {}
    virtual int AddRef();
    virtual int Release();
    virtual ~cDropToGroundLocomotion_0102ba30();
    virtual void Execute(void* physicsData);
    int mField10;                             // +0x10
};
struct AudioSystem_0102ba30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual uint32_t v20();                   // +0x20
};
// @ 0x0102ba30
extern "C" void __cdecl FUN_0102ba30(cSPVector3 position, LootSource_0102ba30* source) throw(...)
{
    ToolObjectPlanetRecord* const planet = (ToolObjectPlanetRecord*)SP::GetActivePlanetRecord();
    cSPSpaceCombatTuning_s0102_97e0* const tuning = (cSPSpaceCombatTuning_s0102_97e0*)&DAT_015b7510;

    float minimum = 0.0f;
    float maximum = 0.0f;

    // The money depends on the owner's weapons, or on the place when the source has no empire.
    cEmpire* empire = 0;
    const int empireID = source->GetPoliticalID();
    if (empireID != -1)
        empire = (cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
    int level;
    if (empire)
        level = cEmpireGetWeaponryLevel(empire);
    else
        level = tuning->GetWeaponLevel(*(cSPVector3*)((Obj*)FUN_01021240())->F_65e0());

    switch (source->GetNounID()) {
    case 0xb033b403:
        minimum = tuning->GetLootMinMoneyDrop(level);
        maximum = tuning->GetLootMaxMoneyDrop(level);
        break;
    case 0xee9b2232:
        minimum = tuning->GetLootCityMinMoneyDrop(level);
        maximum = tuning->GetLootCityMaxMoneyDrop(level);
        break;
    }

    // Money comes in multiples of 25.
    const int money = SseRoundToInt((float)RandomRange(minimum, maximum) * 0.04f) * 25;
    if (money > 0) {
        ToolObjectData data(0x2cb59744, position, (uint16_t)money, 7);
        data.mLootDropTimeS = (uint32_t)(((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame() / 1000);
        planet->mToolObjects.push_back(data);

        cSPSimPlanetHighLOD_s00ff_5d20* const simulator = (cSPSimPlanetHighLOD_s00ff_5d20*)((Obj*)SpaceGameGet())->F_b1fdb0();
        LootArtifact_0102ba30* const artifact = (LootArtifact_0102ba30*)simulator->SpawnArtifact((cArtifactParams*)&data);
        artifact->mField224 = 4;
        artifact->mLocomotiveObject.SetLocomotion(
            (RefObj3*)new (operator new[](sizeof(cDropToGroundLocomotion_0102ba30), "Simulator/cDropToGroundLocomotion", 0, 0, 0, 0))
                cDropToGroundLocomotion_0102ba30);
        artifact->mField660 = 0.0f;

        AudioSystem_0102ba30* const audio = (AudioSystem_0102ba30*)GetSystemAT();
        RecordEvent2(0xa9cf08ea, audio ? audio->v20() : 0);
    }
}

// The target range comes from the tuning property list (0 when the property is missing or is not a float).
static inline void GetTuningFloat(uint32_t id, float& dst)
{
    EA::Variant const* prop;
    if (DAT_015b7518 != 0 && ((SP::cPropertyList*)DAT_015b7518)->GetProperty(id, &prop) &&
        prop->mTypeId == EA::Variant::kTypeFloat)
        dst = *prop->GetFloat();
}
static inline float GetUFOTargetRange(uint32_t id)
{
    float range = 0.0f;
    GetTuningFloat(id, range);
    return range;
}

extern int DAT_018ebadc;
// @ 0x0102bc90
// SP::GetBestUFOTarget: the nearest targetable object within range of the UFO.
extern "C" int __cdecl FUN_0102bc90(void* param_1, bool param_2, char param_3) throw(...)
{
    float range = GetUFOTargetRange(0x304039c);
    if (*(int*)((char*)param_1 + 0x714) == 1 || param_3 != 0) {
        range = DAT_0145c12c;
    }
    int best = 0;
    float bestDistance = 0.0f;
    Obj* nounManager = (Obj*)SP::NounManager();
    SP::cGameNounManager::tGameDataVector* list = (SP::cGameNounManager::tGameDataVector*)nounManager->F_21340(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ad48b0, (void*)FUN_00b1e500, &DAT_018ebadc);
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& data = list->mObjects;
    int n = data.size();
    for (int i = 0; i < n; i++) {
        int obj = (int)data[i];
        if (!((Obj*)obj)->F_8990(1)) {
            float* pf3 = (float*)((float*(__thiscall*)(void*))VF((char*)obj + 0x34, 0x2c))((char*)obj + 0x34);
            float* pf6 = (float*)((float*(__thiscall*)(void*))VF((char*)param_1 + 0x34, 0x2c))((char*)param_1 + 0x34);
            float dx = pf6[0] - pf3[0];
            float dy = pf6[1] - pf3[1];
            float dz = pf6[2] - pf3[2];
            float d = (float)sqrt((double)(dy * dy + (dx * dx + dz * dz)));
            if (d <= range && FUN_0102aa50((Planet*)obj, (Planet*)param_1, param_2)) {
                if (best == 0 || d < bestDistance) {
                    best = obj;
                    bestDistance = d;
                }
            }
        }
    }
    if (best != 0) {
        return best + 0x508;
    }
    return 0;
}

// The ships of the player's fleet (the list in the UFO simulator).
struct ShipListNode {
    ShipListNode* mpNext;
    ShipListNode* mpPrev;
    int mShip;
};
struct ShipList : ShipListNode {
    int size() const
    {
        int count = 0;
        for (const ShipListNode* node = mpNext; node != this; node = node->mpNext)
            ++count;
        return count;
    }
};
// The rotation of a vector by a unit quaternion (the inline copy of 0x0059aed0).
static inline cSPVector3 Rotated(const cSPVector3& v, const FormationQuat& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.x * q.z;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cSPVector3(2.0f * ((wy + xz) * v.z + (xy - wz) * v.y) + (1.0f - 2.0f * (yy + zz)) * v.x,
                      2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (xx + zz)) * v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (xx + yy)) * v.z);
}

// @ 0x0102be20
// SP::UpdateAlliedUFOFormations: gives each allied UFO its place in the formation around the player's UFO.
void PositionPosseMembers()
{
    eastl::vector<SP::cGameData*, eastl::sp_vector_allocator>& ufos = GetGameData(SP::NounManager(), (void*)FUN_00ad48b0, 0x18ebadc)->mObjects;
    const int count = ufos.size();
    int index = 0;
    const int shipCount = ((ShipList*)((Obj*)FUN_00ffbe50())->F_8db30())->size();
    for (int i = 0; i < count; ++i) {
        FormationUFO* const ufo = (FormationUFO*)ufos[i];
        if (ufo->mUFOType == 3) {
            ufo->mNPCFollowOffset = ((const cSPVector3*)g_pfo_out)[index];
            ufo->mNPCFlockIndex = index;
            SetVector(ufo->mNPCOrbitOffset, Rotated(gUFOFormationForward, FormationQuat(gUFOFormationAxis, (float)index / (float)shipCount * gUFOFormationTurn)));
            ++index;
        }
    }
}

// ---- the UFO lists of the noun manager
extern "C" void FUN_00acdff0();                                       // 0x00acdff0, collects the cities
struct SpaceGame { bool testB(); };                                    // 0x00c372b0, SP::cSPGameDataUFO::IsEscapeSequenceRunning
struct cUFO {                                                         // SP::cSPGameDataUFO
    virtual int AddRef();
    virtual int Release();
    uint8_t mPad004[0x710];
    int mUFOType;                                                     // +0x714
    __forceinline bool IsEscapeSequenceRunning() { return ((SpaceGame*)this)->testB(); }
};
struct Ufo;
void __fastcall FUN_00c37270(Ufo* self, void* dummy);                 // 0x00c37270, StartExitSequence
static __forceinline void StartExitSequence(cUFO* ufo) { ((void (__fastcall*)(cUFO*))FUN_00c37270)(ufo); }

struct cUFOIterator { cUFO** mpCurrent; explicit cUFOIterator(cUFO** p) : mpCurrent(p) {} };
struct cUFOCopyTag { cUFOCopyTag() {} };
extern "C" cUFOIterator __cdecl UninitCopyRefs_00829110(cUFOIterator first, cUFOIterator last, cUFOIterator dest, cUFOCopyTag);   // 0x00829110

typedef eastl::vector<SP::cGameData*, eastl::sp_vector_allocator> cNounVector;
struct cUFOVectorBase {
    cUFO** mpBegin;
    cUFO** mpEnd;
    cUFO** mpCapacity;
    uint32_t mAllocator[2];
    cUFOVectorBase() {}
    cUFOVectorBase(int count, const void*)                            // 0x00b93c60
    {
        mpBegin = count ? (cUFO**)operator new[](count * sizeof(cUFO*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
    }
    int size() const { return mpEnd - mpBegin; }
};
// eastl::vector<EA::AutoRefCount<SP::cSPGameDataUFO>, eastl::sp_vector_allocator>
struct cUFOVector : cUFOVectorBase {
    cUFOVector(const cNounVector& x) : cUFOVectorBase(x.mpEnd - x.mpBegin, &x.mAllocatorSlot)
    {
        const cUFOIterator last(UninitCopyRefs_00829110(cUFOIterator((cUFO**)x.mpBegin), cUFOIterator((cUFO**)x.mpEnd), cUFOIterator(mpBegin), cUFOCopyTag()));
        mpEnd = last.mpCurrent;
    }
    ~cUFOVector()
    {
        for (cUFO** it = mpBegin; it < mpEnd; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct cUFOVectorCopy : cUFOVectorBase {                              // the same vector, copied out of line
    __declspec(noalias) cUFOVectorCopy(const cNounVector& x);         // 0x00ba95a0
    __forceinline ~cUFOVectorCopy()
    {
        for (cUFO** it = mpBegin; it < mpEnd; ++it) {
            if (*it)
                (*it)->Release();
        }
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

class cGalaxyPlanet;
bool FUN_00fe3b10(cGalaxyPlanet* pPlanet);                            // 0x00fe3b10, IsActivePlanet

// @ 0x0102c0c0
// Sends the hostile UFOs away from the planet.
extern "C" void ReleaseCreaturePosse(void* pPlanet) throw(...)
{
    if (pPlanet == 0 || !FUN_00fe3b10((cGalaxyPlanet*)pPlanet))
        return;

    cUFOVectorCopy ufos(GetGameData(SP::NounManager(), (void*)FUN_00ad48b0, 0x18ebadc)->mObjects);
    int count = ufos.size();
    for (int i = 0; i < count; ++i) {
        cUFO* ufo = ufos.mpBegin[i];
        if (ufo->mUFOType == 2 || ufo->mUFOType == 4 || ufo->mUFOType == 5 || ufo->mUFOType == 11) {
            if (!ufo->IsEscapeSequenceRunning())
                StartExitSequence(ufo);
        }
    }
}

namespace ba5650 { struct PlanetObj; int __stdcall FUN_00ba6460(PlanetObj* obj); }   // 0x00ba6460, a member of cStarManager that does not use it
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);   // 0x00bba790, GetPlanetRecords
namespace n00bb59b0 { struct cPlanetRecord_s00bb59b0; struct cPlanet; struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); }; }   // 0x00bb59b0
struct cPlanet_s00c8_30f0 {                                           // SP::cPlanet
    int GetTechLevel();                                               // 0x00c70e00
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual int Release();                                            // slot 48
    void SetNumDefenderUFOs(int v);                                         // 0x00c70bc0, SetNumDefenderUFOs
};
struct cPlanetHolder {
    cPlanet_s00c8_30f0* mpObject;
    cPlanetHolder() : mpObject(0) {}
    ~cPlanetHolder() { if (mpObject) mpObject->Release(); }
};
struct cPlanetRecordVector { n00bb59b0::cPlanetRecord_s00bb59b0** mpBegin; n00bb59b0::cPlanetRecord_s00bb59b0** mpEnd; };

// @ 0x0102c1a0
// Sends the passive UFOs away from every planet of the star and clears the planets' defenders.
void UpdatePosseMembers(void* pStar)
{
    if (!((bool (__thiscall*)(SP::cStarManager*, void*))ba5650::FUN_00ba6460)(SP::StarManager(), pStar))
        return;

    SP::cGameNounManager* nouns = SP::NounManager();
    const cPlanetRecordVector& records = *((cPlanetRecordVector* (__fastcall*)(void*))FUN_00bba790)(pStar);
    int recordCount = records.mpEnd - records.mpBegin;
    for (int r = 0; r < recordCount; ++r) {
        n00bb59b0::cPlanetRecord_s00bb59b0* record = records.mpBegin[r];
        cPlanetHolder planet;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet(record, (n00bb59b0::cPlanet**)&planet.mpObject);
        if (FUN_00fe3b10((cGalaxyPlanet*)planet.mpObject)) {
            cUFOVector ufos(GetGameData(nouns, (void*)FUN_00ad48b0, 0x18ebadc)->mObjects);
            int count = ufos.size();
            for (int i = 0; i < count; ++i) {
                cUFO* ufo = ufos.mpBegin[i];
                if (ufo->mUFOType == 6 && !ufo->IsEscapeSequenceRunning())
                    StartExitSequence(ufo);
            }
        }
        planet.mpObject->SetNumDefenderUFOs(0);
    }
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPToolManager; }
namespace SP { SP::cSPToolManager * ToolManager(); }
namespace SP { SP::eGameMode GetCurrentGameMode(); }
struct cSPToolManager_s0105_0070;
void * FUN_010666a0();
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(unsigned int, int, int); };
struct CReg_s01001700 { void FUN_01001700(unsigned int, unsigned char); };
struct cSPToolManager_s0105_0070 { bool UseToolStop(cSPToolManager_s0105_0070 *); };

struct R_s0102c340 {
    static int __cdecl FUN_00ffbe50(...);
    static int __cdecl FUN_010666a0(...);
};
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0_s0102c340 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s0102c340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_gm2_s0102c340 { int m(); };
typedef int (il2c_gm2_s0102c340::*il2c_gp2_s0102c340)();
extern "C" unsigned char g_01654c05[];
struct C_00b21340_s0102c340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
#define STANDIN_ONLY
#define STANDIN_TOOL_IN_USE
#include "SPGonzago/StandInCallees.h"
struct Owner; struct Src;
void FUN_00ad48b0(Owner* o, Src* s);  // 0x00ad48b0
// @ 0x0102c340
void DestroyCreature(cCreatureData* pCreature, uint32_t nFlags)
{
    int t1031;
    char* __restrict rp_a4 = (char*)pCreature;
    int t1079 = (int)SP::NounManager();
    int t1008 = t1079;
    int t1009 = (int)((C_00b21340_s0102c340*)t1008)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)((int)(void (*)(Owner*, Src*))&FUN_00ad48b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)&FUN_018ebadc);
    int t1016 = t1009 + 4;
    int t1017 = (*(int*)((char*)t1016 + 4) - *(int*)t1016) >> 2;
    int t1018 = 0;
    if (t1017 > 0) {
        do {
            int t1020 = *(int*)((char*)*(int*)t1016 + t1018*4);
            if (t1020 != 0) {
                if (*(int*)((char*)t1020 + 1676) == (int)pCreature) {
                    int t1021 = *(volatile int*)((char*)t1020 + 1676);
                    if (t1021 != 0) {
                        *(int*)((char*)t1020 + 1676) = 0;
                        ((il2c_vc0_s0102c340*)t1021)->s1();
                    }
                }
            }
            t1018 = t1018 + 1;
        } while (t1018 < t1017);
    }
    if (*(int*)(rp_a4 + 1812) == 3) {
        int t1030 = (int)pCreature;
        ((CReg_s01001700*)((int)R_s0102c340::FUN_00ffbe50()))->FUN_01001700((unsigned int)(((il2c_vc1_s0102c340*)t1030)->s19()), (unsigned char)nFlags);
    }
    if ((int)SP::GetCurrentGameMode() == (int)g_01654c05) {
        if ((int)SpaceGameGet() != 0) {
            if ((int)FUN_010666a0() != 0) {
                int t1054 = (int)((MinimapHost_s0106_7e60*)(int)FUN_010666a0())->GetPanel();
                if (t1054 != 0) {
                    ((cSPUIMinimapWin_s00e0_f050*)t1054)->RemoveIcon((unsigned int)pCreature, 1, 0);
                }
            }
        }
    }
    int t1064 = (int)(((il2c_gm2_s0102c340*)((int)pCreature + 1288))->*(*(il2c_gp2_s0102c340*)&(*(int*)((char*)*(int*)(rp_a4 + 1288) + 20))))();
    if (t1064 != 0) {
        if ((unsigned char)((int)((SP::cSPSpaceToolData_s0104_bcc0*)t1064)->IsInUse()) != (unsigned char)0) {
            ((cSPToolManager_s0105_0070*)((int)SP::ToolManager()))->UseToolStop((cSPToolManager_s0105_0070 *)t1064);
        }
    }
    ((SP::cGameNounManager*)t1079)->RemoveNoun((SP::cGameData *)pCreature);
}

struct cCityFlag { bool mValue; };
struct cSpatialPart {                                                 // SP::cSpatialObject, +0x34 of a UFO
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual const cSPVector3* GetPosition();                          // +0x2c
};
struct cUFOBody { uint8_t mPad000[0x34]; cSpatialPart mSpatial; };
struct cTurretObject {                                                // SP::cTurret
    virtual int AddRef();
    virtual int Release();
};
static __forceinline SP::cCombatant* ToCombatant(cTurretObject* turret) { return turret ? (SP::cCombatant*)((char*)turret + 0x588) : 0; }
struct cTurretRef {
    cTurretObject* mpObject;
    cTurretRef& operator=(const cTurretRef& x)
    {
        if (x.mpObject != mpObject) {
            cTurretObject* const pTemp = mpObject;
            cTurretObject* const pNew = x.mpObject;
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
// The linker merged the vectors of smart pointers: these are the instances that were kept.
struct FixedPtrVec { void Free(); };                                  // 0x008e2b20, the destructor of a fixed vector
namespace port_00cbc200 { struct StarVec { void FUN_00cbc200(void* pPos, unsigned int n, const void* pValue); }; }   // 0x00cbc200, DoInsertValues
namespace EA { namespace Trace { class ILogReporter; } }
typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> cMergedRefVector;   // erase: 0x00e25bd0
// eastl::fixed_vector<EA::AutoRefCount<SP::cTurret>, 32>
struct cTurretVector {
    cTurretRef* mpBegin; cTurretRef* mpEnd; cTurretRef* mpCapacity;
    const char* mpAllocatorName; void* mpPoolBegin;
    uint32_t mPad14; uint32_t mBuffer[32];
    cTurretVector() { mpPoolBegin = mBuffer; mpBegin = mpEnd = (cTurretRef*)mBuffer; mpCapacity = mpBegin + 32; }
    __forceinline ~cTurretVector() { ((FixedPtrVec*)this)->Free(); }
    __forceinline void insert(cTurretRef* pos, uint32_t n, cTurretObject* const& v) { ((port_00cbc200::StarVec*)this)->FUN_00cbc200(pos, n, &v); }
    __forceinline void erase(cTurretRef* first, cTurretRef* last) { ((cMergedRefVector*)this)->erase((cMergedRefVector::iterator)first, (cMergedRefVector::iterator)last); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    cTurretRef& operator[](uint32_t n) { return mpBegin[n]; }
    cTurretRef& back() { return *(mpEnd - 1); }
    void resize(uint32_t n) { if (n > size()) insert(mpEnd, n - size(), 0); else erase(mpBegin + n, mpEnd); }
};
extern "C" void* __cdecl FUN_00ac9310(cNounVector* list, const cSPVector3* position, cCityFlag flag);   // 0x00ac9310, the nearest one
namespace S00be4c00 { struct cRaidBeh; struct cSlotVec; void __fastcall FUN_00be5700(cRaidBeh* self, void* dummy, cSlotVec* v); }   // 0x00be5700, SP::cCity::GetTurrets
struct cTurretCity { __forceinline void GetTurrets(cTurretVector* out) { ((void (__thiscall*)(cTurretCity*, cTurretVector*))S00be4c00::FUN_00be5700)(this, out); } };

// @ 0x0102c460
// A random turret of the city nearest to the UFO that is not damaged, or null.
extern "C" cCreatureData* PickCombatTarget(cCreatureData* pUFO) throw(...)
{
    tNounData* cities = GetGameData(SP::NounManager(), (void*)FUN_00acdff0, 0x18c43e8);
    cCityFlag flag;
    const cSPVector3* position = ((cUFOBody*)pUFO)->mSpatial.GetPosition();
    flag.mValue = false;
    cTurretCity* city = (cTurretCity*)FUN_00ac9310(&cities->mObjects, position, flag);
    if (city) {
        cTurretVector turrets;
        city->GetTurrets(&turrets);
        while (!turrets.empty()) {
            uint32_t index = SP::sMathRandom.RandomUint32Uniform(turrets.size());
            cTurretObject* turret = turrets[index].mpObject;
            if (((SP::cCombatant*)((char*)turret + 0x588))->GetDamageState() == 0)
                return (cCreatureData*)ToCombatant(turret);
            turrets[index] = turrets.back();
            turrets.resize(turrets.size() - 1);
        }
    }
    return 0;
}

// the two virtual slots of the object asked for its type and its creature data
struct cSpaceObject {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* GetCreatureData(uint32_t nType);                 // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void* GetType();                                       // +0x20
};

// The player may attack this city and the empires are at war, or its defences are up (inlined 0x01029950).
static __forceinline bool PlanetHasHostileCity()
{
    bool hostile = false;
    SP::cGameNounManager* const nouns = SP::NounManager();
    cNounVector& cities = GetGameData(nouns, (void*)FUN_00acdff0, 0x18c43e8)->mObjects;
    for (uint32_t i = 0; i < cities.size(); ++i) {
        Planet_s0102_97e0_fp* const city = (Planet_s0102_97e0_fp*)cities[i];
        const uint32_t ownerID = city->base.v4c();
        Obj4c* const owner = (Obj4c*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ownerID);
        Obj4c* const player = (Obj4c*)SP::GetPlayerEmpire();
        if (owner != player && !(city->f748 >= 100.0f) &&
            (city->IsAlive() || (owner && ((cRelationshipManager*)SP::RelationshipManager())->RecordEvent(owner, player)))) {
            hostile = true;
            break;
        }
    }
    return hostile;
}

extern "C" char DAT_016de144;

// @ 0x0102c600
bool IsHostileToAll(void* pPlanet)
{
    if (FUN_00fe3b10((cGalaxyPlanet*)pPlanet) &&
        (((cPlanet_s00c8_30f0*)pPlanet)->GetTechLevel() == 5 || ((cPlanet_s00c8_30f0*)pPlanet)->GetTechLevel() == 4)) {
        bool hostile = PlanetHasHostileCity();
        if (hostile && ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->DoMissionsPreventHostility(pPlanet, &DAT_016de144))
            return false;
        return hostile;
    }
    return false;
}

// @ 0x0102c720
extern "C" char GetCreatureColorProperty(void* pObject, void* pOut) throw(...)
{    if (SP::GetCurrentGameMode() != SP::kSpaceMode)
        return 0;
    if (pObject == nullptr)
        return 0;

    cSpaceObject* pSpace = (cSpaceObject*)pObject;
    void* pType = pSpace->GetType();
    uint32_t nProperty = 0;
    do {
        if (pType != (void*)0x018ebadc) {
            void* pPlanet = SP::GetActivePlanet();
            unsigned char bHostile = (unsigned char)IsHostileToAll(pPlanet);
            nProperty = (bHostile != 0) ? 0xC0EF73D4 : 0x62872966;
            break;
        }
        cCreatureData* pCreature = (cCreatureData*)pSpace->GetCreatureData(0xb033b403);
        if (pCreature == nullptr)
            return 0;
        if (pCreature->mnState == 0)
            return 0;
        if (pCreature->mnState != 3) {
            unsigned char bHostile = 0;
            if (GetUniverseContext() == 0) {
                void* pPlanet = SP::GetActivePlanet();
                bHostile = (unsigned char)IsHostileToAll(pPlanet);
            }
            bHostile = GetEmbassyData((void*)pCreature, bHostile);
            nProperty = (bHostile != 0) ? 0xC0EF73D4 : 0x62872966;
            break;
        }
        nProperty = 0x2587f996;
    } while (0);

    if (g_15b7518 != nullptr &&
        GetPropertyAsColorRGB(g_15b7518, nProperty, pOut) != 0)
        return 1;
    return 0;}

extern char gSpaceCombatTuning[];
namespace SP { extern "C" void* GetSpaceCombatTuning() throw(...); }

// @ 0x01029940
void* SP::GetSpaceCombatTuning()
{
    return gSpaceCombatTuning;
}

// globals this file uses, with the values the game starts with
float DAT_013ef54c = 1.1f;  // 0x013ef54c
float DAT_013f56a4 = 1.15f;  // 0x013f56a4
float DAT_0145c12c = 2000.0f;  // 0x0145c12c
float DAT_01465160 = 1.05f;  // 0x01465160
float DAT_01465544 = 500.0f;  // 0x01465544
float DAT_01477fc0 = 300.0f;  // 0x01477fc0
float DAT_0147c308 = -25.0f;  // 0x0147c308
char DAT_0149954c[36] = { -1, -1, -1, -1, 0, 1, 2, 0, 1, 2, 0, 0, 2, 0, 1, 0, 0, 1, 2, 0, 2, 0, 1, 0, 1, 2, 0, 0, -37, 15, 73, 64, -1, -1, 127, 127 };  // 0x0149954c
float g_v0 = 1.0f;  // 0x015b74d0
float g_v1 = 1.0f;  // 0x015b74d4
float g_v2 = 1.0f;  // 0x015b74d8
float gFormationTurn = 6.2831855f;  // 0x015b74a8
FormationVector gFormationSide = { 1.0f, 0.0f, 0.0f };  // 0x015b74ac
FormationVector gFormationForward = { 0.0f, 1.0f, 0.0f };  // 0x015b74b8
FormationVector gFormationAxis = { 0.0f, 0.0f, 1.0f };  // 0x015b74c4
float g_15b7504 = 3.5841064f;  // 0x015b7504
int DAT_015b7518 = 0;  // 0x015b7518
unsigned k_autoblaster = 0;  // 0x016de624
unsigned k_autoblaster2 = 0;  // 0x016de630
extern "C" unsigned k_autoblaster3 = 0;  // 0x016de63c
