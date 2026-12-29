// addresses retail relocates here, named so the build relocates them too
extern "C" char g_146aaf8[];
extern "C" char g_146ab10[];
extern "C" char g_146ab78[];
extern "C" char g_146ab94[];
extern "C" char g_146aba0[];
extern "C" char g_146aca0[];
extern "C" char g_146ad08[];
extern "C" char g_146ad4c[];
extern "C" char g_146ad60[];

#include "EA/Allocator/GlobalOperators.h"
#include <intrin.h>
// src/game/SPGonzago/SPCreatureCitizen.cpp -- migrated from slice(s) s00c278e0, s00c24e80, s00c0ddb0, s01335f70, s00da7780, s00c267e0, s00c25a50, s00c23f80, s00c22fc0, s00c22010 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureCitizen.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cCombatant.h"
#include "EA/IO/StreamAdapter.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cSpeciesArchetype.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cSPIdentity.h"
#include "SP/PropertyHelpers.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cPlanetModel.h"
#include "SP/cRelationshipManager.h"
#include "SP/cTelemetryItem.h"
#include "EA/Messaging/MessageBasicRC.h"
#include "EA/Messaging/Server.h"
#include "SP/SlotMessage.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include "SP/cGonzagoTimer.h"
#include <stdlib.h>
#include <float.h>
#include "SP/cActionCircle.h"
#include "SP/cTribe.h"
#include "SP/cCity.h"
#include "nSPCreatureAnim/creature_body_static_data.h"
#include "nSPCreatureAnim/creature_effect.h"
#include <math.h>
#include <string.h>
#include "sse_helpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
using SP::cVarListSerializer;
#include "SP/cGameTimeManager.h"
#include "SP/EditorAccessors.h"
#include "rw/math/fpu/VectorTemplates.h"
#define STANDIN_ONLY
#define STANDIN_AGENT_ORDER
#include "SPGonzago/StandInCallees.h"
#include "SPGonzago/CitizenCallees.h"
namespace SP { void * TribeModeStrategy(); }
using SP::cGameNounManager;
struct VObj;
void* FUN_00ae3390(VObj*);  // 0x00ae3390
struct IRefCount_s00bc_a040;
struct cAgentOrder;
struct RefObj3;
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
struct Sim {  // defined in SPGonzago/_at_00ad79d0.cpp
    void goExit();  // 0x00ad7df0
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct S_00c0f4f0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00c0f4f0
};
struct IObj_s00c3_f2d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void DoF3d2(RefObj3*);  // 0x00c3f2d0
};
struct LocoPart_s00c4_21b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLocomotion(RefObj3*);  // 0x00c421b0
};
struct SpaceTool_s0104_bdb0 {  // defined in SPGonzago/SmallFunctions.cpp
    float Get02();  // 0x0104bdb0
};
void FUN_00b493e0(void*);  // 0x00b493e0
namespace SP { void* CastingManager(); }  // 0x00b3d480
float RandomRange(float, float);  // 0x00572a10
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
#include "SP/SpeciesManagerTypes.h"
struct IRefCount_s00bc_a040;
struct VarSource;
struct cAgentOrder;
struct cGoalData;
class cVObj;
struct Quaternion;
#include "nSPBehaviorTree/Stimuli.h"
struct Vector3Ops;
struct cCombatantSlot;
struct Reg {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int findValue(int);  // 0x00bc3db0
    unsigned char isDisabled(int);  // 0x00bc3df0
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void ResetCreature(char);  // 0x00c1c9f0
    cVObj* FUN_00c1d400(unsigned int, unsigned int);  // 0x00c1d400
};
struct SpeciesDB {  // defined in SPBake/SPEditorSpeciesManager.cpp
    unsigned int FindField8(int);  // 0x004d46d0
};
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void* GetCivilizationData();  // 0x00bd99e0
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int Query(unsigned int);  // 0x00c0b670
    void ClampHunger(float);  // 0x00c0b9d0
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
    void C0bf10(int, int, int, int, float, int, int, int, int, int, char);  // 0x00c0bf10
    float Speed1(char);  // 0x00c0c1c0
};
struct CCB {  // defined in SPGonzago/SPCreatureBase.cpp
    void cf50();  // 0x00c0cf50
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d0c0(unsigned int, bool);  // 0x00c0d0c0
    void d950(char);  // 0x00c0d950
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* dfb0(int);  // 0x00c0dfb0
    char e420();  // 0x00c0e420
    void * dfd0(int);
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    cCombatantSlot* FindSlotByKey(int, unsigned int*);  // 0x00c0f9b0
};
struct CAN {  // defined in SPGonzago/SPCreatureBase.cpp
    void* fa70(unsigned int, unsigned int*);  // 0x00c0fa70
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
    bool GetBodyPartPositionAndOrientation(Vector3Ops*, Quaternion*, int, bool);  // 0x00c11b50
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
    void UpdateLocomotion(int);  // 0x00c14750
};
struct cSPCreatureBase_s00c1_5310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned char FUN_00c15d50(unsigned int, unsigned int, unsigned int);  // 0x00c15d50
    void* FUN_00c15bd0(unsigned int, unsigned char, unsigned int);  // 0x00c15bd0
    unsigned char FUN_00c159c0(unsigned int, unsigned int, unsigned char);
};
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void FUN_00c1bbd0();  // 0x00c1bbd0
    void Shutdown();  // 0x00c1c8e0
};
struct cSPCreatureBase_s00c1_d640 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int FUN_00c1d640(char const*, int, unsigned int);  // 0x00c1d640
};
struct cSPCreatureBase_s00c2_2010 {  // defined in SPGonzago/SPCreatureBase.cpp
    void FUN_00c22240();  // 0x00c22240
    void FUN_00c21090();  // 0x00c21090
    void FUN_00c222f0(class cSpeciesProfile_s00c2_2010*);  // 0x00c222f0
    bool PostDataLoad(unsigned int);  // 0x00c22470
};
struct cGameBundle {  // defined in SPGonzago/_at_00c30000.cpp
    unsigned int ComputeState();  // 0x00c35b60
};
struct Vec {  // defined in SPGonzago/SPLocomotiveObject.cpp
    void FUN_00c44040();  // 0x00c44040
};
extern "C" bool __fastcall FUN_00c0b780(Simulator::cCreatureBase*) throw(...);  // 0x00c0b780
struct C {  // defined in SPGonzago/SPCreatureBase.cpp
    bool IsDefaultSpecies_();  // 0x00c0c2d0
};
bool __fastcall FUN_00c0ba30(Simulator::cCreatureBase*);  // 0x00c0ba30
bool __fastcall FUN_00c0ba70(Simulator::cCreatureBase*);  // 0x00c0ba70
bool __fastcall FUN_00c0bab0(Simulator::cCreatureBase*);  // 0x00c0bab0
struct cTribeDisplayStrategy {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void SetCreaturePosseIcon(void*, int);  // 0x00cca880
};
struct cTribeDisplayStrategy_s00cc_c190 {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void NoteTribeMemberAdded(void*);  // 0x00ccc400
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cSPUIEventLog; }
namespace SP { ::SP::cSPUIEventLog* EventLog(); }  // 0x00b3d3e0
namespace SP { class cGameCameraController; }
namespace SP { ::SP::cGameCameraController* ActiveGameCamera(); }  // 0x00b3d280
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260
using SP::cSpeciesArchetype;
using SP::cAnimatingCreature;
using SP::cSPTimer;
#include "EA/Variant.h"

// definitions in other files
struct CCM { int FUN_00a02ba0(); void* e040(); bool e0c0(int); };                       // 0x00a02ba0
struct Property_s0057_27b0 { void* GetUInt32Value(); void* GetFloatValue(); };  // 0x005727b0, 0x005727e0
struct S_00cc7f90 { int b[1]; };
struct Sub558 { void FUN_00cc7f90(S_00cc7f90); };          // 0x00cc7f90
extern "C" void __fastcall FUN_00bd7f30_00bd7e20(int) throw(...);  // 0x00bd7ed0
namespace SP {
struct cGameBundle_s00cee330;
struct cGameBundleContainer_s00cee330 { cGameBundle_s00cee330* GetBundle() const; };  // 0x00cee330
struct cLocomotiveObject_s00c4_32e0 { void InsertUnique(unsigned int); };  // 0x00c43fe0
bool AlwaysTrue();                                        // 0x00b1fbf0
}

// unnamed retail callees and globals (address in the comment)
extern float g_1687A00;   // 0x01687a00
extern float g_1687A14;   // 0x01687a14
extern "C" float g_158129C;   // 0x0158129c
extern "C" float g_15812A0;   // 0x015812a0
extern float g_15812D4;   // 0x015812d4
extern float g_15812D8;   // 0x015812d8
extern float g_15812DC;   // 0x015812dc
extern float g_15812E0;   // 0x015812e0
extern float g_15812E4;   // 0x015812e4
extern float g_15812E8;   // 0x015812e8
extern float g_1581344;   // 0x01581344
extern float g_146AA44;   // 0x0146aa44
static const float g_146AA40 = 3.4028234663852886e+38f;   // 0x0146aa40 (FLT_MAX)
extern float g_13EC4D0;   // 0x013ec4d0
extern "C" void* gPropertyManager;

// ---- items of slice s00c22010 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* Info_AddOffset(SP::cDataSerializerGeneric*);
#define PVN(n) virtual void pv##n();
namespace EA {
namespace IO {
}
}
float GetSkinLevelValue(int level);  // 0x004d12a0
unsigned int FUN_00c9cec0(int nId);                        // 0x00c9cec0
namespace ba5650 { void FUN_00ba5df0(int *pKey, int *pLocal); } using ::ba5650::FUN_00ba5df0;           // 0x00ba5df0
void* __fastcall FUN_00cee330(void* pListOwner);          // 0x00cee330  first list entry
class cSpeciesProfile;
class cSPCreatureBase;
class cInteractionTarget;
class cBehaviorStimuliOwner;
class cInteractionAgent;
class cSpeciesProfile {
public:
    uint8_t  mPad000[0x504];    // +0x000
    float    mf0504;            // +0x504
    float    mf0508;            // +0x508
    float    mf050C;            // +0x50c
    uint8_t  mPad510[0x53c - 0x510];
    uint32_t mn053C;            // +0x53c
    uint8_t  mPad540[0x56c - 0x540];
    float    mf056C;            // +0x56c
    uint8_t  mPad570[0x590 - 0x570];
    float    mf0590;            // +0x590
    float    mf0594;            // +0x594
    uint8_t  mPad598[0x634 - 0x598];
    int      mn0634;            // +0x634

    void*    FUN_004d9050(void* pAnim);   // 0x004d9050
    void*    HasRelevantPoints2(void* pAnim);   // 0x004d9030
};
struct ResourceKey { uint32_t mA; uint32_t mB; uint32_t mC; };
class cSpeciesManager {
public:
    cSpeciesProfile* GetProfile(const ResourceKey& key);     // 0x004df550
    cSpeciesProfile* GetAvatarProfile();                     // 0x004df420
    void* GetSpeciesArchetype(void* pKey, int nSomething);   // 0x004e0050
    char  GetReplacementKey(const ResourceKey& key, uint32_t nMode, ResourceKey* pOut);  // 0x004df7d0
};
class COrder {
public:
    float FUN_00ac7d10(float fAmount, int pAgent, int nZero);  // 0x00ac7d10
};
class cObj0xA8C {
public:
    uint8_t  mPad0[0x5fc];      // +0x000
    uint32_t mn05FC;            // +0x5fc
};
class cBehaviorStimuliOwner {
public:
    uint8_t  mPad000[0x88];            // +0x000
    uint8_t  mEntries[0x1d0 - 0x88];   // +0x088
    int      mn01D0;            // +0x1d0
    int      mn01D4;            // +0x1d4
    int      mn01D8;            // +0x1d8
    uint32_t mn01DC;            // +0x1dc

    int GetStimulusId() const { return *(const int*)((const char*)mEntries + mn01DC * 0xac); }
};
class cInteractionTarget {
public:
    uint8_t mPad000[0x34];         // +0x000
    uint8_t mSub34[0x12c - 0x34];  // +0x034 (sub-object passed to FUN_00c15d50)
    int     mnType12C;             // +0x12c
    int     mn0130;                // +0x130
    float   mf0134;                // +0x134
    int     GetAttackState();      // 0x00c35b60
};
class IRefCounted {
public:
    virtual void AddRef();       // 0x00
    virtual void Release();      // 0x04
};
class ITagObject {
public:
    virtual void s00();          // 0x00
    virtual void s04();          // 0x04
    virtual void s08();          // 0x08
    virtual void* GetByTag(uint32_t nTag);   // 0x0c
};
class cOutStream {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7)
    virtual void* GetSerializationTarget();   // 0x20
};
class cSerTarget {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5)
    virtual void* GetStream();                // 0x18
};
class cSub58 {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12)
    virtual void vIdx13();       // 0x34
    uint8_t mPad04[0x40 - 4];    // +0x04 .. +0x3f
};
class cGameData {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void* vIdx12();      // 0x30
    virtual void  vIdx13(int);   // 0x34
    virtual void  vIdx14(int);   // 0x38
    PVN(15) PVN(16) PVN(17) PVN(18) PVN(19)
    virtual void  vIdx20();      // 0x50
    PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29)
    PVN(30) PVN(31)
    virtual float vIdx32(int);   // 0x80
    PVN(33) PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40) PVN(41) PVN(42)
    virtual void  vIdx43(int);   // 0xac
    PVN(44)
    virtual void* vIdx45(int);   // 0xb4
    PVN(46)
    PVN(47) PVN(48) PVN(49) PVN(50) PVN(51) PVN(52) PVN(53)
    virtual int   vIdx54();      // 0xd8
    PVN(55) PVN(56) PVN(57) PVN(58) PVN(59)
    virtual void  vIdx60(int);   // 0xf0
    uint8_t mPad00[0x30];        // +0x04 .. +0x33
};
class cInteractionAgent {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11)
    virtual void  ia30(void* pArg);            // 0x30
    PVN(13)
    virtual float GetBundleCapacity(uint32_t nToolType);  // 0x38

    void*  mpListBegin;          // +0x04
    void*  mpListEnd;            // +0x08
    uint8_t mPad0c[0x18 - 0x0c]; // +0x0c
    void*  mp0x18;               // +0x18
    uint8_t mPad1c[0x20 - 0x1c];
    float  mf0x20;               // +0x20
    cSub58 mSub58;               // +0x24
    uint8_t mPad64[0x89 - 0x64]; // +0x64
    uint8_t mb0x89;              // +0x89
    uint8_t mPad8a[0x8c - 0x8a]; // +0x8a

    float FUN_00c22530();                 // 0x00c22530
    cInteractionAgent* GetAgent() { return this; }
    void  FUN_00c22f60(void* pArg);       // 0x00c22f60
};
class cLocomotiveObject {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15)
    virtual void lo40(float fScale);    // 0x40
    PVN(17) PVN(18) PVN(19)
    virtual char lo50();                // 0x50
    PVN(21)
    virtual char lo58();                // 0x58

    uint8_t mPad04[0x6c - 0x04]; // +0x04
    uint8_t mb0x6c;              // +0x6c
    uint8_t mPad6d[0x75 - 0x6d]; // +0x6d
    uint8_t mb0x75;              // +0x75
    uint8_t mPad76[0x4e8 - 0x76];// +0x76

    void FUN_00c226c0(char nFlag);   // 0x00c226c0
    public: void SetGoal(cGoalData*);  // 0x00c43e40
};
class cCombatant {
public:
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9)
    PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    PVN(19) PVN(20) PVN(21)
    virtual float GetMaxHealth();        // 0x58

    uint8_t mPad04[0x34 - 0x04]; // +0x04
    void*   mp0x34;              // +0x34
    float   mf0x38;              // +0x38
    uint8_t mPad3c[0x40 - 0x3c]; // +0x3c

    __forceinline void  PartialRepair(float fAmount);  // 0x00bfd1a0
    cCombatant* GetCombatant() { return this; }
    void  SetHealth(float fValue);       // 0x00f924e0
};
struct cRoad;
void __fastcall FUN_00c42350(cRoad*);  // 0x00c42350
class cSPCreatureBase : public cGameData, public cInteractionAgent,
                        public cLocomotiveObject, public cCombatant {
public:
    void FUN_00c213d0(int);  // 0x00c213d0
private:
public:
    // own members, from +0x5e8
    uint8_t  mPad5e8[0xa8c - 0x5e8];
    cObj0xA8C* mp0xA8C;          // +0xa8c
    uint8_t  mPadA90[0xb20 - 0xa90];
    cSpeciesProfile* mpSpeciesProfile;  // +0xb20
    uint32_t mn0xB24;            // +0xb24
    ResourceKey mKey0xB28;       // +0xb28
    int      mn0xB34;            // +0xb34 (age)
    uint8_t  mPadB38[0xb48 - 0xb38];
    void*    mp0xB48;            // +0xb48  (object with FUN_00bc9fe0)
    cBehaviorStimuliOwner* mpB4C;// +0xb4c
    uint8_t  mPadB50[0xb54 - 0xb50];
    cAnimatingCreature* mp0xB54; // +0xb54
    uint8_t  mPadB58[0xb67 - 0xb58];
    uint8_t  mb0xB67;            // +0xb67
    uint8_t  mPadB68[0xbbc - 0xb68];
    float    mf0xBBC;            // +0xbbc
    uint8_t  mPadBC0[0xe70 - 0xbc0];
    int      mn0xE70;            // +0xe70
    int      mn0xE74;            // +0xe74
    uint8_t  mPadE78[0xe80 - 0xe78];
    void*    mp0xE80;            // +0xe80
    cSpeciesArchetype* mp0xE84;  // +0xe84
    uint8_t  mPadE88[0xfc4 - 0xe88];
    int      mn0xFC4;            // +0xfc4
    uint8_t  mPadFC8[0xff8 - 0xfc8];
    int      mn0xFF8;            // +0xff8
    uint8_t  mPadFFC[0x1004 - 0xffc];
    float    mf0x1004;           // +0x1004
    float    mf0x1008;           // +0x1008
    float    mf0x100C;           // +0x100c
    uint8_t  mPad1010[0x1014 - 0x1010];
    void*    mp0x1014;           // +0x1014
    uint8_t  mPad1018[0x102c - 0x1018];
    int      mn0x102C;           // +0x102c

    // ---- helper calls (thiscall) ----
    __forceinline char  FUN_00c0c2d0() { return ((C*)this)->IsDefaultSpecies_(); }                        // 0x00c0c2d0  IsDefaultSpecies_
    __forceinline char  FUN_00c0bab0() { return ::FUN_00c0bab0((Simulator::cCreatureBase*)this); }                        // 0x00c0bab0
    __forceinline char  FUN_00c0ba30() { return ::FUN_00c0ba30((Simulator::cCreatureBase*)this); }                        // 0x00c0ba30
    void  FUN_00c1d640(const char* pVox, int a, int b);  // 0x00c1d640
    __forceinline void  FUN_00c15d50(void* pArg, int a, int b) { ((cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)pArg, a, b); }        // 0x00c15d50
    __forceinline void FUN_00c42350() { ::FUN_00c42350((cRoad*)this); }  // 0x00c42350
    __forceinline char  FUN_00c0e0c0(int nType) { return ((CCM*)this)->e0c0((int)nType); }                       // 0x00c0e0c0
    void  FUN_00c14aa0(void* pStream);                   // 0x00c14aa0
    void  FUN_00c0bc20Write(void* pStream);              // 0x00c0bc20  cSPCreatureBase::Write

    // ---- sliced members ----
    void  FUN_00c22240();                                // 0x00c22240
    float GetBaseMaxHitPoints();                         // 0x00c22720
    char  IsDefaultSpecies();                                // 0x00c22750
    void  FUN_00c227c0();                                // 0x00c227c0
    void  FUN_00c227f0(int x, int y, int z);            // 0x00c227f0
    int   FUN_00c22830(int nValue);                      // 0x00c22830
    void  FUN_00c22870();                                // 0x00c22870
    void  FUN_00c228c0Write(SP::cIObjectDatabaseOStream& stream);  // 0x00c228c0
    void  FUN_00c22930Read(SP::cIObjectDatabaseIStream& stream);   // 0x00c22930
    char  FUN_00c229a0();                                // 0x00c229a0
    void  FUN_00c22a30();                                // 0x00c22a30
    char  FUN_00c22a80(cInteractionTarget* pTarget);     // 0x00c22a80
    void  FUN_00c22ae0();                                // 0x00c22ae0
    char  PutAwayToolExceptFor(int nType);                       // 0x00c22ca0
    void  PlayBestVox(uint32_t nVox);                   // 0x00c22cb0
    int   FUN_00c22dd0();                                // 0x00c22dd0
    void  FUN_00c22ee0(void* pObj);                      // 0x00c22ee0
};
class cArg22E30 {
public:
    float   mf000;           // +0x00 (the value being drained)
    uint8_t mPad004[0x3c - 4];
    ITagObject* mp03C;       // +0x3c
};
// ---- items of slice s00c22010 end

// ---- items of slice s00c22fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gLeaderScaleBonus;
extern "C" float gFollowerScaleBonus;  // 0x015d992c
struct Mover_s00ce6960;
class cScaleContext {
public:
    float GetCreatorScaleModifier(Mover_s00ce6960 const *pProfile);
};
extern cScaleContext gSpeciesScaleContext;       // 0x01581208
extern "C" float FUN_00c0b440(int nLevel) throw(...);                  // 0x00c0b440
extern float gMaxFloat;
typedef int intptr_t;
#define nullptr 0
struct Vec3 {
    float mX;
    float mY;
    float mZ;
};
class IRefCounted_s00c2_2fc0 {
public:
    virtual void AddRef();                      // 0x00
    virtual void Release();                     // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);     // 0x0c
    virtual void v10();
};
class cSpatialObject : public IRefCounted_s00c2_2fc0 {
public:
    Vec3* GetPosition();
};
class cPlanetModel {
public:
    void DirectionToSurfacePosition(const Vec3* pDirection, Vec3* pOut);
    void GetSurfacePoint(const Vec3* pPoint, Vec3* pOut, float fHeight);
};
struct Mover_s00ce6960 {
public:
    float GetScaleModifier();
};
class cBundle {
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
    virtual void SetRotation(const Vec3* pRotation);
    virtual void SetPosition(const Vec3* pPosition);
};
class cToolOwner {
public:
    void* GetOwnerCreature();
    __forceinline void FUN_00bd7ed0();
};
class cPendingObject {
public:
    bool FUN_00acd410(void* pObject);
};
class cToolTable {
public:
    int FindSlotByKey(int nKey);
};
class cCreatureBase : public cSpatialObject {
public:
    Vec3* GetIdentityColor();
    Vec3* FUN_00c0bbc0();              // 0x00c0bbc0 (GetDefaultIdentityColor)
    Vec3* GetActiveToolColor();
    void* GetToolById(int nToolId);
    void* GetActiveTool();
    void SetToolTarget(float fX, float fY, float fZ);
    void SetCasted(bool bCasted);
    float CalculateScale(int nUnused);
    char ApplyAttack(void* pTarget, void* pAttack, void* pContext);

    uint8_t mPad04[0x30];                       // 0x04
    cSpatialObject* mpSpatialObject;            // 0x34
    uint8_t mPad38[0x3d];                       // 0x38
    uint8_t mField75;                           // 0x75
    uint8_t mPad76[0x4a];                       // 0x76
    uint8_t* mpIdentityColorSource;             // 0xc0
    uint8_t mPadC4[0x0c];                       // 0xc4
    uint8_t mPadD0[0x40];                       // 0xd0
    Mover_s00ce6960* mpSpeciesProfile;          // 0x110
    uint8_t mPad114[0x80c];                     // 0x114
    void* mpToolTable;                          // 0x920
    uint8_t mPad924[0x1fc];                     // 0x924
    cToolTable* mpToolTableObj;                 // 0xb20
    uint8_t mPadb24[0x3f];                      // 0xb24
    uint8_t mbCastedFlag;                       // 0xb63
    uint8_t mPadb64[0x03];                      // 0xb64
    uint8_t mFieldb67;                          // 0xb67
    uint8_t mPadb68[0x49a];                     // 0xb68
    uint8_t mbIsCastTarget;                     // 0x1002
    uint8_t mPad1003;                           // 0x1003
    float mfToolTargetX;                        // 0x1004
    float mfToolTargetY;                        // 0x1008
    float mfToolTargetZ;                        // 0x100c
    cToolOwner* mpActiveTool;                   // 0x1010
    cToolOwner* mpPendingTool;                  // 0x1014
    uint8_t mPad1018[0x14];                     // 0x1018
    void* mpInteractionState;                   // 0x102c
};
class cSPCreatureBase_s00c2_2fc0 : public cCreatureBase {
public:
    __forceinline uint32_t GetCurrentAnimationGUID() { return (uint32_t)((CCM*)this)->e040(); }                  // 0x00c0e040 (cSPCreatureBase::GetCurrentAnimationGUID, no arguments)
    void PerformSocialAction(int nMode, uint32_t nAnimation);
};
class cSPCreatureCitizen : public cSPCreatureBase_s00c2_2fc0 {
public:
    void SetBundlePlacement(cBundle* pBundle);
    bool IsLeader();
    bool IsBefriended() const;
    int GetToolEffect(uint32_t nToolId);
    bool HasSpecializedTool(int nToolId);

    uint8_t mPad1030[0x10];                     // 0x1030
    uint32_t mnIdentity;                        // 0x1040
    uint8_t mPad1044[0x11c];                    // 0x1044
    uint8_t mbBundleHidden;                     // 0x1160
    uint8_t mPad1161[0x3d];                     // 0x1161
    void* mpBundle;                             // 0x119e
};
struct IPositioned_s00c2_3110 {              // vtable of the embedded spatial object
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vec3* GetPosition();                // +0x2c
};
struct cCreatureView_s00c2_3110 {               // the creature itself (the bundle holder minus 0x34)
    struct cSlot { uint32_t mCombatant; };
    cSlot* FUN_00c0fa10(int nCombatant, uint32_t* pIndex);                          // 0x00c0fa10
};
struct cBundleView_s00c2_3110 {                 // this = creature + 0x34
    uint8_t mPad00[0x8c];                       // 0x00
    IPositioned_s00c2_3110 mSpatial_8c;         // 0x8c
    uint8_t mPad90[0xfce - 0x90];               // 0x90
    uint8_t mbBundleHidden;                     // 0xfce
    uint8_t mPadFcf;                            // 0xfcf
    Vec3 mToolTarget;                           // 0xfd0
    Vec3* GetBundlePosition(Vec3* pOut, int nUnused);   // 0x00c23110 (ret 8)
};
struct cOrder_s00c2_3750 { uint32_t mType; };
struct cOrderMgr_s00c2_3750 {
};
struct cToolOwner_s00c2_3750 {                  // has its own vtable at +0
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual float GetInteractionRange();        // +0x60
    uint8_t mPad04[0x120 - 4];                  // 0x04
    IPositioned_s00c2_3110 mSpatial_120;        // 0x120
};
struct cCitizen_s00c2_3750 {
    uint8_t mPad00[0xc0];                       // 0x00
    IPositioned_s00c2_3110 mSpatial_c0;         // 0xc0
    uint8_t mPadC4[0x1014 - 0xc4];              // 0xc4
    cToolOwner_s00c2_3750* mpOwner;             // 0x1014
};
struct Citizen_s00db_10d0 {
    uint8_t mPad00[0xb4c];                      // 0x00
    cOrderMgr_s00c2_3750* mpOrders;             // 0xb4c
    void* FUN_00c0ee60();                       // 0x00c0ee60
    uint32_t GetCreatureToolInteraction();      // 0x00c23750
};
void* PlanetModelGet();
void* GetCreatureRoot();
float GetRandomFloat(float fMin, float fMax);
void PreserveAnimation(uint32_t nAnimationGuid, uint32_t nFlags);
void PlayCreatureSocialAnimation(int a, int b, void* pCreature, float fSpeed, void* pParams, int c);
void* GetCreatureBehaviour(int nMode);
void QueueCreatureInteraction(int a, int b, int c);
void ReportInteraction(uint32_t nType, void* pEffect);
void* FindToolInventoryItem(int nKey, void** ppParams);
int GetCreatureType(void* pCreature);
float GetCreatorScaleModifier(Mover_s00ce6960* pProfile);
float ApplyCreatureScale(int nCharacterLevel, float fScale);
float GetCreatureObjectScale(void* pCreature);
char IsCitizenLeader(void* pCreature);
uint32_t GetLeaderOfCommunity();
int GetCreatureSocialRelation(void* pA, void* pB, int nMode);
void* GetCreatureToolByKey(uint32_t nKey);
bool IsCreatureVisibleInUI(void* pCreature);
char ApplyAttackEffect(void* pTarget, void* pAttack, void* pContext);
void* GetCreatureChain(void* pCreature);
void RunCreatureAttackEffect(void* pCreature);
void PlayToolEffect(int a, void* pTarget, void* pOwner);
extern uint8_t gDefaultIdentityColor[0x10];
// ---- items of slice s00c22fc0 end

// ---- items of slice s00c23f80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* gP_0169b41c = 0;                        // 0x0169b41c
#pragma warning(disable: 4100)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed int     i32;
typedef unsigned __int64 u64;
typedef float          f32;
typedef double         f64;
#define VT(p)   (*(void***)(p))
#define MOPS(p) ((COps*)(p))
extern f32   gF_01687a00;                        // 0x01687a00
extern f32   gF_01687a0c;                        // 0x01687a0c
extern f32   DAT_01687a10;                        // 0x01687a10
extern f32   gF_0146aa40;                        // 0x0146aa40  (FLT_MAX)
extern f32   gF_0143ee00;                        // 0x0143ee00  (3000.0f)
extern f32   gF_0146aaf0;                        // 0x0146aaf0
extern f32   g_1470f1c;                        // 0x01470f1c
extern f32   gF_01486110;                        // 0x01486110
extern f32   kFloat100;                        // 0x013ec4d0
extern f32   gk_13f9428;                        // 0x013f9428
extern f32   g_13f4fd0;                        // 0x013f4fd0
extern "C" f32   DAT_01485720;                        // 0x01485720  (_HK_REAL_ONE)
extern f32   kOffStateFactor;                        // 0x0150c888
f32 gF_0158121c;                        // 0x0158121c
cSPVector3 gZeroVector;                     // 0x0168dbb0 (a namespace-scope object, so zero)
extern "C" void  __cdecl FindGoalByID(u32 a1, u32 a2, void* a3) throw(...);  // 0x009ff7c0 (ret 0, caller-clean; a3 ignored)
void  __cdecl FUN_00bca810(u32 a1, u32 a2, void* a3, f32 a4, void* a5, u32 a6); // 0x00bca810
void  __cdecl FUN_00bca040(u32 a1);                  // 0x00bca040
void* __cdecl FUN_004d9050(void* a1);                // 0x004d9050
void* __cdecl HasRelevantPoints2(void* a1);                // 0x004d9030
extern "C" void* __cdecl SpeciesArchetypes() throw(...);                        // 0x00d1e660
void* __cdecl FUN_00b6f0c0(u32 a1);                  // 0x00b6f0c0
u32   __cdecl FUN_009b2340(void* a1, u32 a2, u32 a3, void* a4, u32 a5, u32 a6); // 0x009b2340
struct CitizenCall;
void __cdecl FUN_00c24110(CitizenCall* param_1);   // 0x00c24110
void ForwardWalkTree(f32 a1, f64 a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);   // 0x00d995f0
struct COps
{
    void* FUN_00c00650();                            // 0x00c00650 (GetMember)
    __forceinline u32   e040() { return (u32)((CCM*)this)->e040(); }                            // 0x00c0e040
    void* FUN_00c0f9b0(u32 a, u32* b);               // 0x00c0f9b0 (FindSlotByKey)
    __forceinline void* FUN_00c0f4f0();                            // 0x00c0f4f0
    void  ResetCreature(u32 a);                       // 0x00c1c9f0
    void* FUN_00c0bf10(u32 a1, u32 a2, u32 a3, u32 a4, f32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11); // 0x00c0bf10
    void* FUN_00bc97f0(u32 a, u32 b, f32 c, u32 d);  // 0x00bc97f0
    void  FUN_00c15bd0(u32 a, u32 b, u32 c);         // 0x00c15bd0
    void  FUN_00ac7de0(void* a, void* b);            // 0x00ac7de0
    void  FUN_00bca040(u32 a);                       // 0x00bca040 cAgentOrderManager::DeactivateSlot
    void  FUN_00b137d0(void* a);                     // 0x00b137d0 (GetTargetOrientation)
    void  FUN_00c3f160(void* a, f32 b);              // 0x00c3f160 (SetSphere, ret 8)
    __forceinline void FUN_00c23300(u32 a, u32 b);   // 0x00c23300
    void  FUN_00dd8640(u32 a1, u32 a2, void* a3, u32 a4, u32 a5, u32 a6); // 0x00dd8640 (ret 0x18)
    __forceinline void* FUN_00bca2c0();                            // 0x00bca2c0 (FirstPending)
    void  FUN_00c1d400(u32 a, u32 b);                // 0x00c1d400
    __forceinline void FUN_00c213d0(u32 a) { ((cSPCreatureBase*)this)->FUN_00c213d0((int)a); }  // 0x00c213d0
    __forceinline u32   FUN_00cee330();                            // 0x00cee330
    __forceinline void  FUN_00c14750(u32 a) { ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion((int)a); }                       // 0x00c14750
    __forceinline f32 FUN_00c0c070();                // 0x00c0c070
    __forceinline void FUN_00c0ba10();  // 0x00c0ba10
    __forceinline u8    FUN_00c0ba70() { return ::FUN_00c0ba70((Simulator::cCreatureBase*)this); }                            // 0x00c0ba70
    void  FUN_00c95cc0(void* a);                     // 0x00c95cc0
    u32   FUN_00abf760(u32 a, void* b, u32 c);       // 0x00abf760
    void  FUN_00c22240();                            // 0x00c22240
    __forceinline u32   FUN_00a02ba0();                            // 0x00a02ba0
    u32   FUN_00c17de0(f32 a);                       // 0x00c17de0
    __forceinline void* FUN_00c0b670(u32 a) { return (void*)((Simulator::cCreatureBase*)this)->Query(a); }                        // 0x00c0b670
    void  FUN_00c0d340(u32 a);                        // 0x00c0d340
    void  FUN_00bca810(u32 a1, u32 a2, void* a3, f32 a4, void* a5, u32 a6); // 0x00bca810
};
struct CitizenCall
{
    void   OnAddItem(void* item);                 // 0x00c24380
    u8     pad0[0x18];                               // 0x0000
    void*  mpObj18;                                  // 0x0018
    u8     pad1c[0x24 - 0x1c];                       // 0x001c
    u32    mField24;                                 // 0x0024
    u8     pad28[0x34 - 0x28];
    void*  mpObj34;                                  // 0x0034
    u8     pad38[0x58 - 0x38];
    void*  mpObj58;                                  // 0x0058
    u8     pad5c[0xc0 - 0x5c];
    void*  mpObjc0;                                  // 0x00c0
    u8     padc4[0x110 - 0xc4];
    u32    mFlags110;                                // 0x0110
    u8     pad114[0x135 - 0x114];
    u8     mField135;                                // 0x0135
    u8     mField136;                                // 0x0136
    u8     mField137;                                // 0x0137
    u8     pad138[0x1e4 - 0x138];
    f32    mField1e4;                                // 0x01e4
    u8     pad1e8[0x2b0 - 0x1e8];
    u32    mField2b0;                                // 0x02b0
    u8     pad2b4[0x5a8 - 0x2b4];
    f32    mNoAttackTimer;                           // 0x05a8
    u8     pad5ac[0xa68 - 0x5ac];
    u32    mFielda68;                                // 0x0a68
    u32    mFielda6c;                                // 0x0a6c
    u8     padb14a[0xaf4 - 0xa70];
    void*  mpFieldaf4;                               // 0x0af4
    u8     padb14b[0xb14 - 0xaf8];
    void*  mpFieldb14;                               // 0x0b14
    u8     padb18[0xb20 - 0xb18];
    void*  mpFieldb20;                               // 0x0b20
    u8     padb24[0xb48 - 0xb24];
    void*  mpOrderMgr_b48;                           // 0x0b48
    void*  mpFieldb4c;                               // 0x0b4c
    u8     padb50[0xb54 - 0xb50];
    void*  mpAnimWorld_b54;                          // 0x0b54
    u8     padb58[0xb5e - 0xb58];
    u8     mFieldb5e;                                // 0x0b5e
    u8     padb5f[0xb61 - 0xb5f];
    u8     mFieldb61;                                // 0x0b61
    u8     padb62[0xb80 - 0xb62];
    f32    mFieldb80;                                // 0x0b80
    u8     padb84[0xbbc - 0xb84];
    f32    mFieldbbc;                                // 0x0bbc
    u8     padbc0[0xc00 - 0xbc0];
    u32    mFieldc00;                                // 0x0c00
    u8     padc04[0xcc0 - 0xc04];
    i32    mLastMotiveState;                         // 0x0cc0
    u8     padcc4[0xe40 - 0xcc4];
    void*  mpNeighbor_e40;                           // 0x0e40
    u8     pade44[0xeac - 0xe44];
    i32    mFieldeac;                                // 0x0eac
    u8     padeb0[0xf50 - 0xeb0];
    void*  mpFieldf50;                               // 0x0f50
    void*  mpFieldf54;                               // 0x0f54
    u8     padf58[0xfbc - 0xf58];
    u32    mFieldfbc;                                // 0x0fbc
    i32    mFieldfc0;                                // 0x0fc0
    u32    mFieldfc4;                                // 0x0fc4
    u32    mFieldfc8;                                // 0x0fc8
    u8     padfcc[0xff0 - 0xfcc];
    u32    mFieldff0;                                // 0x0ff0
    u32    mFieldff4;                                // 0x0ff4
    u32    mFieldff8;                                // 0x0ff8
    u32    mFieldffc;                                // 0x0ffc
    u8     mField1000;                               // 0x1000
    u8     mField1001;                               // 0x1001
    u8     mField1002;                               // 0x1002
    u8     pad1003[0x1004 - 0x1003];
    u32    mField1004;                               // 0x1004
    u32    mField1008;                               // 0x1008
    u32    mField100c;                               // 0x100c
    void*  mField1010;                               // 0x1010
    void*  mpField1014;                              // 0x1014
    u8     pad1018[0x102c - 0x1018];
    i32    mField102c;                               // 0x102c
    void*  mpField1030;                              // 0x1030

    // methods defined in this slice
    u32  FUN_00c23f80(u32 a, u32 b, u32 c, u32 d);
    void FUN_00c24040(u32 a);
    void FUN_00c242b0(u32 a);
    i32  GetMotiveEffectState();
    void* Cast(u32 a);
    bool FUN_00c24430();
    bool FUN_00c24560();
    u32  FUN_00c245e0(u32 a1, u32 a2, f32 a3, u32 a4, u32 a5, u32 a6);
    u32  FUN_00c24680(u32 a1, u32 a2, f32 a3, u32 a4, void* a5, u32 a6);
    void FUN_00c24700(u32 a1, u32 a2, u32 a3);
    void FUN_00c24760();
    void FUN_00c248d0(u32 milliseconds);
    i32  GetCurrentBrainLevel();
    i32  GetAbilitiesCount();
    void* FUN_00c24ce0(u32 a);
    f64  GetMaxHealthPoints();
};
// ---- items of slice s00c23f80 end

// ---- items of slice s00c25a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
u32 gToolEffectEventId = 0x7d7502fc;       // anim event the tool-effect swap waits for
extern "C" void _ReadWriteBarrier(void);
#pragma pack(push, 1)
#pragma pack(pop)
#pragma intrinsic(_ReadWriteBarrier)
typedef int            i32_s00c2_5a50;
class IRefCounted_s00c2_5a50 {
public:
    virtual void  AddRef();                 // +0x00 slot 0
    virtual void  Release();                // +0x04 slot 1
    virtual void  v08();
    virtual void* Query(const void* pType);
    virtual void  v10();
};
class cCommunity {
public:
    void* GetLeader();                      // 0x00c00650
};
class cVariant {
public:
    __forceinline cVariant& operator=(const cVariant& rhs) { return FUN_00542b80(rhs); }
    __forceinline cVariant& FUN_00542b80(const cVariant& rhs) { *(EA::Variant*)this = *(const EA::Variant*)&rhs; return *this; }   // 0x00542b80
    u8 mBytes[0x14];
};
class cOrderPlay {
public:
    __forceinline void* Play(u32 a, u32 b) { return ((Stimuli*)this)->Find(a, b); }                        // 0x00bc96a0
    void  FUN_00bc97f0(u32 a, u32 b, f32 c, u32 d);  // 0x00bc97f0
};
class cAgentOrderManager {
public:
    __forceinline void* FUN_00bca2c0();                   // 0x00bca2c0
    u8 mPad_00[8];
    cOrderPlay mPlay_08;                    // +0x08
    public: void DeactivateSlot(int);  // 0x00bca040
    cAgentOrder *FirstPending();  // 0x00bca2c0
    unsigned int FindSlot(int nState, int nKind, int nAction, int nFlags);  // 0x00bca0c0
    public: unsigned int Activate(int, int, IRefCount_s00bc_a040*, float, void*, IRefCount_s00bc_a040*);  // 0x00bca810
    public: cAgentOrder* PushBack(void*, IRefCount_s00bc_a040*, char);  // 0x00bcaf70
};
class cVTable { public: void* mpSlots[0x60]; };
class cDispatchObject {
public:
    void* Call(i32_s00c2_5a50 slot) {
        return ((void* (__thiscall*)(cDispatchObject*))mpTable->mpSlots[slot >> 2])(this);
    }
    i32_s00c2_5a50 CallInt(i32_s00c2_5a50 slot) {
        return ((i32_s00c2_5a50 (__thiscall*)(cDispatchObject*))mpTable->mpSlots[slot >> 2])(this);
    }
    f32 CallFloat(i32_s00c2_5a50 slot) {
        return ((f32 (__thiscall*)(cDispatchObject*))mpTable->mpSlots[slot >> 2])(this);
    }
    void CallVoid(i32_s00c2_5a50 slot) {
        ((void (__thiscall*)(cDispatchObject*))mpTable->mpSlots[slot >> 2])(this);
    }
    void* CallArg(i32_s00c2_5a50 slot, i32_s00c2_5a50 arg) {
        return ((void* (__thiscall*)(cDispatchObject*, i32_s00c2_5a50))mpTable->mpSlots[slot >> 2])(this, arg);
    }
    f32 CallFloatArg(i32_s00c2_5a50 slot, i32_s00c2_5a50 arg) {
        return ((f32 (__thiscall*)(cDispatchObject*, i32_s00c2_5a50))mpTable->mpSlots[slot >> 2])(this, arg);
    }
    cVTable* mpTable;                       // +0x00
};
#pragma pack(push, 1)
class cOrder {
public:
    u32 mType_00;                           // +0x00
    u8  mPad_04[0x28 - 0x04];
    i32_s00c2_5a50 mn_28;                              // +0x28  (pending / active flag)
    u8  mPad_2c[0x38 - 0x2c];
    u8  mb_38;                              // +0x38
    u8  mVariant[0x4b - 0x39];
    u16 mw_4b;                              // +0x4b  (order sub-type)
};
#pragma pack(pop)
class cOrderData {
public:
    cOrderData();                                       // 0x00bca470
    ~cOrderData();                                      // 0x00bca120
    cOrderData* FUN_00c26730(const cOrderData* pSrc);
    bool FUN_00bca180(const cOrderData* pOther);        // 0x00bca180 (ret 4)

    i32_s00c2_5a50          mn_00;                     // +0x00
    u8           mPad_04[0x10 - 0x04];
    i32_s00c2_5a50          mn_10;                     // +0x10
    i32_s00c2_5a50          mn_14;                     // +0x14
    i32_s00c2_5a50          mn_18;                     // +0x18
    i32_s00c2_5a50          mn_1c;                     // +0x1c
    u8           mb_20;                     // +0x20
    u8           mPad_21[3];
    i32_s00c2_5a50          mn_24;                     // +0x24
    IRefCounted_s00c2_5a50* mp_28;                     // +0x28
    i32_s00c2_5a50          mn_2c;                     // +0x2c
    i32_s00c2_5a50          mn_30;                     // +0x30
    i32_s00c2_5a50          mn_34;                     // +0x34
    u8           mb_38;                     // +0x38
    cVariant     mv_39;                     // +0x39
    cVariant     mv_4d;                     // +0x4d
    cVariant     mv_61;                     // +0x61
    cVariant     mv_75;                     // +0x75
};
class cElem18 {
public:
    u8           mb_00;                     // +0x00
    IRefCounted_s00c2_5a50* mp_04;                     // +0x04
    i32_s00c2_5a50          mn_08;                     // +0x08
    f32          mf_0c;                     // +0x0c
    f32          mf_10;                     // +0x10
    f32          mf_14;                     // +0x14
};
extern const float g_zero;
extern f32 DAT_0146aa40;                    // 0x0146aa40 (FLT_MAX)
u32 DAT_0169ef30 = 0;                    // 0x0169ef30
u32 DAT_0169f028 = 0;                    // 0x0169f028
class cConstObj {
public:
};
extern "C" cConstObj g_1581208;                  // 0x01581208
class cSPCreatureCitizen_s00c2_5a50 {
public:
    // callees borrowed from the creature base (masked relocations)
    __forceinline int GetToolEffect(u32 nTool) { return ((cSPCreatureCitizen*)this)->GetToolEffect(nTool); }  // 0x00c235e0
    bool  HasSpecializedTool(i32_s00c2_5a50 nTool);                // 0x00c236e0
    bool  IsLeader();                                   // 0x00c232d0
    void  PerformSocialAction(i32_s00c2_5a50 nMode, u32 nAnim);    // 0x00c23300
    __forceinline void  InterruptAnimation(u32 id, i32_s00c2_5a50 a, i32_s00c2_5a50 b) { ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, (int)a, (char)b); }     // 0x00c12310
    bool  AnimationFinished(u32 id);                    // 0x00c123f0
    __forceinline void* GetCurrentAnimationGUID() { return ((CCM*)this)->e040(); }                    // 0x00c0e040
    __forceinline int   PlayAnimationWithTarget(u32 id, i32_s00c2_5a50 target, i32_s00c2_5a50 flags) { return ((CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, (void*)target, (int)flags); }   // 0x00c14910 (ret 0xc)
    int   PlayAnimationWithTarget2(u32 id, i32_s00c2_5a50 a, i32_s00c2_5a50 b, i32_s00c2_5a50 c);  // 0x00c14940
    __forceinline bool  WaitForAnimEventOrEnd(u32 a, void* out, u32 id, i32_s00c2_5a50 h, i32_s00c2_5a50 b) { return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)a, (u32*)out, (int)id, (int)h, (int)b) != 0; } // 0x00c14ef0
    void  SetCurrentToolEffect(i32_s00c2_5a50 nTool, u32 a);       // 0x00c24f40
    __forceinline char  FUN_00c0e0c0(i32_s00c2_5a50 nType) { return ((CCM*)this)->e0c0((int)nType); }                      // 0x00c0e0c0
    void* FUN_00c0f9b0(i32_s00c2_5a50 nKey, u32* pIndex);          // 0x00c0f9b0
    __forceinline void* FUN_00c0dfb0(void* pKey) { return ((CCM_s00c0_ddb0*)this)->dfb0((int)pKey); }                     // 0x00c0dfb0
    void  FUN_00c0de60(void* pElem, void* pOffsets);    // 0x00c0de60
    __forceinline void  FUN_00c24040(void* pTree);                    // 0x00c24040
    void  FUN_00c15150(void* pArg, i32_s00c2_5a50 n);              // 0x00c15150
    void* CreateBodyEffectChecked2(i32_s00c2_5a50 a, void* b, i32_s00c2_5a50 c, void* d, i32_s00c2_5a50 e); // 0x00c17d60
    int   FUN_00c22c40(i32_s00c2_5a50 a);                          // 0x00c22c40
    int   FUN_00c22dd0();                               // 0x00c22dd0
    int   FUN_00c23f80(i32_s00c2_5a50 a, i32_s00c2_5a50 b, i32_s00c2_5a50 c, i32_s00c2_5a50 d);     // 0x00c23f80
    int   FUN_00c245e0(i32_s00c2_5a50 a, i32_s00c2_5a50 b, f32 c, i32_s00c2_5a50 d, i32_s00c2_5a50 e, i32_s00c2_5a50 f); // 0x00c245e0

    // slice targets
    bool  FUN_00c25a50(void* pTree);
    void  FUN_00c25f80();  // 0x00c25f80 (cSPCreatureCitizen::FUN_00c25f80)
    i32_s00c2_5a50   FUN_00c26120();  // 0x00c26120 (cSPCreatureCitizen::FUN_00c26120)
    i32_s00c2_5a50   FUN_00c26170();  // 0x00c26170 (cSPCreatureCitizen::FUN_00c26170)
    void  FUN_00c26310(void* pTree);  // 0x00c26310 (cSPCreatureCitizen::FUN_00c26310)
    bool  IsWaitingForTool(i32_s00c2_5a50 nTool);  // 0x00c26380 (cSPCreatureCitizen::IsWaitingForTool)
    void  ForceOrdersUpdate();  // 0x00c26450 (cSPCreatureCitizen::ForceOrdersUpdate)

    // fields
    u8   mPad_000[0x34];
    cDispatchObject mSub_034;               // +0x034 (locomotion / spatial)
    u8   mPad_038[0xc0 - 0x38];
    cDispatchObject mSub_0c0;               // +0x0c0 (identity / interactive)
    u8   mPad_0c4[0xb20 - 0xc4];
    void* mp_b20;                           // +0x0b20
    u8   mPad_b24[0xb4c - 0xb24];
    cAgentOrderManager* mpOrders_b4c;       // +0x0b4c
    u8   mPad_b50[0xb54 - 0xb50];
    void* mp_b54;                           // +0x0b54
    u8   mPad_b58[0xe40 - 0xb58];
    void* mp_e40;                           // +0x0e40
    u8   mPad_e44[0xfc4 - 0xe44];
    void* mpBT_fc4;                         // +0x0fc4 behavior tree data
    void* mpInteract_fc8;                   // +0x0fc8 who is interacting
    u8   mPad_fcc[0xffc - 0xfcc];
    i32_s00c2_5a50   mnCurTool_ffc;                    // +0x0ffc current tool effect bits
    u8   mPad_1000[0x1002 - 0x1000];
    u8    mb_1002;                          // +0x1002
    u8   mPad_1003[0x1004 - 0x1003];
    f32   mf_1004;                          // +0x1004
    f32   mf_1008;                          // +0x1008
    f32   mf_100c;                          // +0x100c
    void* mpOwnerCity_1010;                 // +0x1010
    void* mpOwnerTribe_1014;                // +0x1014
    u8   mPad_1018[0x102c - 0x1018];
    i32_s00c2_5a50   mnToolEffectIndex;                // +0x102c
};
static __forceinline void* __fastcall FUN_005727b0(void* p) { return ((Property_s0057_27b0*)p)->GetUInt32Value(); }  // 0x005727b0
static __forceinline void* __fastcall FUN_005727e0(void* p) { return ((Property_s0057_27b0*)p)->GetFloatValue(); }  // 0x005727e0
// ---- items of slice s00c25a50 end

// ---- items of slice s00c267e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char gsAllocatorFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
struct cVTable_s00c2_67e0 {
    void* mpSlots[0x100];                       // 0x000
};
class cDispatchObject_s00c2_67e0 {
public:
    void* Call(int nSlot) {
        return ((void* (*)(cDispatchObject_s00c2_67e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    int32_t CallInt(int nSlot) {
        return ((int32_t (*)(cDispatchObject_s00c2_67e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoid(int nSlot) {
        ((void (*)(cDispatchObject_s00c2_67e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoidArg(int nSlot, void* pArg) {
        ((void (*)(cDispatchObject_s00c2_67e0*, void*))mpTable->mpSlots[nSlot >> 2])(this, pArg);
    }

    cVTable_s00c2_67e0* mpTable;                           // 0x000
};
class cRefCounted {
public:
    virtual void AddRef();                      // slot 0x00
    virtual void Release();                     // slot 0x04
};
class cLocomotive {
public:
    void ResetLocomotion();                     // 0x00c44040
    __forceinline void AddStrategy(void* pStrategy);          // 0x00c43fe0
    int32_t IsHidden();                         // slot 0x58 of the interface

    void* mpVtblLocal;                          // 0x000
    uint8_t mPad004[0xd0];                      // 0x004
};
class cBehaviorAgent {
public:
    void SetActive(int32_t nActive);            // slot 0x14 of the interface

    void* mpVtblLocal;                          // 0x000
    uint8_t mPad004[0x64];                      // 0x004
};
class cGonzagoTimer {
public:
    void Reset();
    void Restart();
    void Destroy();                             // 0x00b638b0

    uint8_t mbField20[0x20];                    // 0x000
    int32_t mnField24;                          // 0x020
    int32_t mnField28;                          // 0x024
    int32_t mnField2c;                          // 0x028
    int32_t mnField30;                          // 0x02c
    uint8_t mbField34;                          // 0x030
    uint8_t mPad035;                            // 0x031
    uint8_t mbField36;                          // 0x032
    uint8_t mPad037;                            // 0x033
    float mafOffset[3];                         // 0x034
};
class cStarRecordVector {
public:
    cStarRecordVector& CopyFrom(cStarRecordVector* pOther);

    void* mpBegin;                              // 0x000
    void* mpEnd;                                // 0x004
    void* mpCapacity;                           // 0x008
};
class cCreatureCitizen {
public:
    void CreateLocomotionStrategy();
    void ApplyToolOrder(uint32_t nToolMask, void* pOrder);
    void UpdateSelectionFlags();
    cCreatureCitizen* Construct();
    void Destroy();
    void* GiveOrder(void* pOrderInfo, void* pTarget, void* pParams);
    void SetCreatureName(const char* pName);
    int32_t GetToolEffect(int32_t nTool);
    void ApplyOrder(int32_t nTool, void* pOrder);
    int32_t OnProfileSelected(void* pSpeciesKey);
    void SetLocalizedName(char** ppText);       // 0x00c43e40

    void* mpVtbl00;                             // 0x000
    void* mpVtbl04;                             // 0x004
    uint8_t mPad008[0x2c];                      // 0x008
    void* mpVtbl34;                             // 0x034
    uint8_t mPad038[0x20];                      // 0x038
    cBehaviorAgent mAgent;                      // 0x058
    cLocomotive mLocomotion;                    // 0x0c0
    void* mpVtbl194;                            // 0x194
    uint8_t mPad198[0x118];                     // 0x198
    int32_t mnPlanetCorrection;                 // 0x2b0
    uint8_t mPad2b4[0x2dc];                     // 0x2b4
    void* mpVtbl590;                            // 0x590
    uint8_t mPad594[0x14];                      // 0x594
    void* mpVtbl5a8;                            // 0x5a8
    uint8_t mPad5ac[0x34];                      // 0x5ac
    float mfToolDurability;                     // 0x5e0
    uint8_t mPad5e4[0x8c];                      // 0x5e4
    void* mpVtbl670;                            // 0x670
    uint8_t mPad674[0x4ac];                     // 0x674
    void* mpProfile;                            // 0xb20
    uint8_t mPadB24[0x04];                      // 0xb24
    uint8_t mSpeciesKey[0x20];                  // 0xb28
    void* mpFieldB48;                           // 0xb48
    cDispatchObject_s00c2_67e0* mpFieldB4C;                // 0xb4c
    uint8_t mPadB50[0x0e];                      // 0xb50
    uint8_t mbFieldB5E;                         // 0xb5e
    uint8_t mPadB5f[0x29];                      // 0xb5f
    int32_t mnMotiveCount;                      // 0xb88
    uint8_t mPadB8c[0x2b4];                     // 0xb8c
    void* mpListBegin;                          // 0xe40
    void* mpListEnd;                            // 0xe44
    uint8_t mPadE48[0x170];                     // 0xe48
    int32_t mnDesiredEffect;                    // 0xfb8
    uint8_t mbEffectEnabled;                    // 0xfbc
    uint8_t mPadFbd[3];                         // 0xfbd
    int32_t mnEffectState;                      // 0xfc0
    int32_t mnEffectTarget[2];                  // 0xfc4
    uint8_t mPadFcc[4];                         // 0xfcc
    cGonzagoTimer mTimer;                       // 0xfd0
    cRefCounted* mpOwnerCity;                   // 0x1010
    cRefCounted* mpOwnerTribe;                  // 0x1014
    cStarRecordVector mStarRecords;             // 0x1018
    int32_t mnSpecializedTool;                  // 0x1024
    cRefCounted* mpHitSphere;                   // 0x1028
    int32_t mnToolEffectIndex;                  // 0x102c
    cRefCounted* mpRequest;                     // 0x1030
};
class cCreatureBase_s00c2_67e0 {
public:
    void ConstructBase();
    void DestroyBase();                         // 0x00c1bbd0
};
class cSimulatorService {
public:
    void* GetWorldStrategy();
    void* GetDefaultStrategy();
};
class cFlagOwner {
public:
    int32_t mnFlags;                            // 0x5fc
};
class cVarListEditor {
public:
    void SetListObject(void* pSource);          // 0x00bcb660 (ret 4)
    void SetListObject(VarSource*);          // 0x00bcb660 (ret 4)
};
class IntArray {
public:
    void FUN_00bc9bc0(int nIndex, unsigned int pValue);     // 0x00bc9a30 (ret 8)
};
class cCitizenOrderManager {
public:
};
class cStimuliQueue {
public:
    void* PlayEx(int32_t nFlags, int32_t nValue, float fTime, void* pTarget);   // 0x00bc97f0 (ret 0x10)
};
class cCityColorOwner {
public:
    void* GetColor();                           // 0x00bd99e0
};
class cCreatureOps {
public:
};
class cCitizenQueue {
public:
    int32_t mnFlagsA;
    int32_t mnFlagsB;
    int32_t mnFlagsC;
};
void PlanetLocomotionStrategy();
extern "C" void __fastcall FUN_00c0ba10(Simulator::cCreatureBase*) throw(...);   // 0x00c0ba10
__forceinline void COps::FUN_00c0ba10() { ::FUN_00c0ba10((Simulator::cCreatureBase*)this); }
static __forceinline void ForceOrdersUpdate(cCreatureCitizen* pCitizen);   // 0x00c26450
void __stdcall RebuildCitizenOrderList(int32_t nIndex);   // 0x00c26310
extern "C" void Grid_HasValidIndex(void* pData) throw(...);
void* FUN_00b6f0c0(void* pData);
void FUN_00c21090();
static __forceinline void FUN_00c24110(cCreatureCitizen* pCitizen);
void CopyStarRecordRange(cStarRecordVector*& rpCursor, void* pBegin, void* pEnd, void* pBuffer,
                         cStarRecordVector* pSource);   // 0x00c266c0
class cGonzagoTempText {
public:
    cGonzagoTempText(const char* pText);        // 0x00b46d90

    char* mpText;                               // 0x000
    uint8_t mPad004[0x70];                      // 0x004
};
class cTextAllocation {
public:
    int32_t mnSize;                             // 0x000 (stored right before the characters)
};
cCitizenQueue g_citizenQueue;
uint8_t g_bCitizenQueueInitialized = 0;
uint8_t g_bCitizenGlobalsReady = 0;
float g_fOffsetX = 0.0f;
float g_fOffsetY = 0.0f;
float g_fOffsetZ = 0.0f;
int32_t g_nCitizenScale = 0;
int32_t g_nCitizenMode = 0;
float g_fMaxFloat = 3.402823466e38f;
// ---- items of slice s00c267e0 end

// ---- items of slice s00da7780 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int            i32_s00da_7780;
struct Creature;
struct cTribe;
struct IdleBlock;
struct PtrVec { Creature** mBegin; Creature** mEnd; };
struct AutoRefCount {
    u32  mPtr;
    void operator=(void* p);
};
#pragma pack(push, 1)  // the slice's pack(1): OrderRec is 0xac bytes, mField78 at +0x78 (retail reads +0x1d8)
struct OrderSub39 {
    u32          mField00;                 // +0x39 +0x00
    u8           pad_04[0xc];
    u8           mByte10;                  // +0x49 (sub +0x10)
    u8           pad_11[1];
    u16          mField12;                 // +0x4b (sub +0x12)
};
struct OrderRec {
    u32          mField00;                 // +0x00
    u8           pad_04[0x24];
    AutoRefCount mRef28;                   // +0x28
    u8           pad_2c[0xd];
    OrderSub39   mSub39;                   // +0x39
    u8           pad_4d[0x2b];
    u32          mField78;                 // +0x78
    u32          mField7c;                 // +0x7c
    u8           pad_80[0x2c];
};
#pragma pack(pop)
struct BehaviorStimuli {
    u32   mField00;                        // +0x00
    void* mField04;                        // +0x04
    u8    pad_08[0x38];
    u32 Play(u32 a, u32 flags);
    __forceinline void ClearAll(u32 a, u32 flags);
    void GetAny();
};
struct AgentOrderManager {
    u8 pad_00[8];
    BehaviorStimuli mStimuli;              // +0x08
    u8 pad_48[0x118];
    OrderRec mRecs[1];                     // +0x160
    OrderRec* FUN_00bca2c0();
    u32 resetByKey(u32 a);
    u32 FUN_00bc3db0(u32 a);
    u32 FUN_00bc3df0(u32 a);
};
struct SubObj58 {
    void* vptr;
    i32_s00da_7780 V_2c() { return (*(i32_s00da_7780 (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
};
struct Ret7780 {
    u8  pad_000[0x12c];
    i32_s00da_7780 mField12c;
};
struct Locomotive {
    u8  pad_00[0x24];
    SubObj58 mSub58;                       // creature +0x58
    u8  pad_28[0x64];
    Ret7780* FUN_00cee330();
};
struct Obj0xc0 {
    void* vptr;                            // +0x00
    u8    pad_04[0x4c];
    u8    V_58()      { return (*(u8 (__thiscall**)(void*))(*(char**)this + 0x58))(this); }
    u8    V_f8()      { return (*(u8 (__thiscall**)(void*))(*(char**)this + 0xf8))(this); }
    void  V_ec()      { (*(void (__thiscall**)(void*))(*(char**)this + 0xec))(this); }
    void  V_54(u32 a) { (*(void (__thiscall**)(void*, u32))(*(char**)this + 0x54))(this, a); }
    void* V_2c()      { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
};
struct cSPTimer_s00da_7780 {
    u8 mData[0x20];
    void Restart();  // 0x00bc3130 (cSPTimer::Restart)
};
struct cSub558 {
    u8 mData[0x10];
    __forceinline void FUN_00cc7f90(u32 a);
};
struct cTribe {
    void* vptr;                            // +0x00
    u8  pad_004[0x268];
    i32_s00da_7780 mField26c;                         // +0x26c
    cSPTimer_s00da_7780 mTimer270;                    // +0x270
    u8  pad_290[0x2c8];
    cSub558 mSub558;                       // +0x558
    void FindSpot(u32 a, u32 b);
    void V_9c(Creature* p, u32 a) { (*(void (__thiscall**)(void*, Creature*, u32))(*(char**)this + 0x9c))(this, p, a); }
    int GetAdultPopulation();  // 0x00c8f370
};
struct TriggerMgr {
    void* vptr;                            // +0x00
    u8  pad_004[0x28];
    i32_s00da_7780 mField2c;                          // +0x2c
};
struct OrderMgr {
    void* vptr;                            // +0x00
    u32 FUN_00bc3db0(u32 a);
    u8 FUN_00bc3df0(u32 a);
    void resetByKey(unsigned int a);
};
struct Mgr310 {
    void* vptr;                            // +0x00
    void FUN_00b453a0();
};
struct IdleBlock {
    i32_s00da_7780 mField00;                          // +0x00
    i32_s00da_7780 mField04;                          // +0x04
    i32_s00da_7780 mField08;                          // +0x08
    i32_s00da_7780 mField0c;                          // +0x0c
    f32 mField10;                          // +0x10
    Creature* mpCreature14;                // +0x14
    void PickNewActivity();
};
struct S24 { f32 mT00; u8 mByte04; u8 pad05[3]; i32_s00da_7780 mField08; };
struct S28 { u8 pad0[0x10]; i32_s00da_7780 mField10; };
struct Creature {
    void* vptr;                            // +0x000
    u8  pad_004[0x30];                     // 0x004..0x034
    Locomotive mLoco;                      // +0x034
    Obj0xc0 mObjC0;                        // +0x0c0
    u32 mFlags110;                         // +0x110
    u8  pad_114[0x1b];                     // 0x114..0x12f
    u8  mByte12f;                          // +0x12f
    u8  pad_130[0x7];                      // 0x130..0x137
    u8  mByte137;                          // +0x137
    u8  pad_138[0xa14];                    // 0x138..0xb4c
    AgentOrderManager* mpAgentOrders;      // +0xb4c
    u8  pad_b50[0xe];                      // 0xb50..0xb5e
    u8  mByte_b5e;                         // +0xb5e

    // vtable dispatch helpers
    void  V_8c()      { (*(void (__thiscall**)(void*))(*(char**)this + 0x8c))(this); }
    void  V_84(u32 a, u32 b, u32 c) { (*(void (__thiscall**)(void*, u32, u32, u32))(*(char**)this + 0x84))(this, a, b, c); }
    void* V_b4(void* a) { return (*(void* (__thiscall**)(void*, void*))(*(char**)this + 0xb4))(this, a); }
    PtrVec* V_90()    { return (*(PtrVec* (__thiscall**)(void*))(*(char**)this + 0x90))(this); }

    // methods (extern)
    Creature* FUN_00bc9b10();
    u32   FUN_00c0ee60();
    __forceinline void  FUN_00c14750(i32_s00da_7780 a) { ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion((int)a); }
    void  FUN_00c14750(bool a);
    __forceinline u8    FUN_00c0e0c0(u32 a) { return ((CCM*)this)->e0c0((int)a); }
    __forceinline u32   PlayAnimation(u32 a, i32_s00da_7780 b, i32_s00da_7780 c) { return ((CreatureBase*)this)->PlayAnimation(a, b != 0, (int)c); }
    __forceinline u32   InterruptAnimation(u32 a, i32_s00da_7780 b, i32_s00da_7780 c) { return ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(a, (int)b, (char)c); }
    __forceinline u8    WaitForAnimEventOrEnd(u32 a, u32* out, u32 b, void* c, u32 d) { return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)a, out, (int)b, (int)c, (int)d); }
    u8    AnimationFinished(u32 a);
    __forceinline void* FUN_00c22a70();
    __forceinline void* FUN_00c22dc0();
    void* FUN_00c26120();
    u8    FUN_00c25480(void* a, u32 b);
    __forceinline void  SetCurrentToolEffect(u32 a, i32_s00da_7780 b);
    void  RebuildCitizenOrderListDefault();
    __forceinline void  d0c0(u32 a, i32_s00da_7780 b) { ((CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }
    __forceinline void  ForceOrdersUpdate();
    void  FUN_00c0bf10(u32 a0, u32 a1, u32 a2, u32 a3, f32 f4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
};
Mgr310* __stdcall FUN_00b3d310(void* o);
// ---- items of slice s00da7780 end

// ---- items of slice s01335f70 begin (TODO(rewrite): local stubs, replace by canonical classes)
// later records repeat these addresses; a second name keeps cl from holding one in a register
extern "C" char H_572810_1[], H_572810_2[], H_572810_3[], H_572840_1[], H_572840_2[], H_572840_3[], H_572840_7[], H_693090_4[], H_c2e4e0_7[], H_b6f550_7[], H_b1fbf0_0[], H_b1fbf0_3[], H_b1fbf0_4[];
namespace Simulator {
class ISerializerReadStream;
bool ReadInt32(ISerializerReadStream*, void*);             // 0x00572810
bool ReadObjectPtr_4f396a66(ISerializerReadStream*, void*);  // 0x00aca090
bool Read_00ae9e00_s01357f40(ISerializerReadStream*, void*);  // 0x00ae9e00
bool ReadObjectPtr_02e71a5a(ISerializerReadStream*, void*);  // 0x00bd0cb0
bool ToXmlInt32(void*, const char*, int);                  // 0x0057cde0
bool ToXmlBool(void*, const char*, int);                   // 0x0057ce00
bool ToXmlUint32(void*, const char*, int);                 // 0x00675ca0
bool ToXmlObjectPtr(void*, const char*, int);              // 0x00ac8050
bool Valid_00b6f550(unsigned int, struct IRefLite**);      // 0x00b6f550
}
struct ISerializer;
bool WriteUint32Value(ISerializer*, const unsigned int*);  // 0x00572840
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00692fb0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);     // 0x00692ff0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);    // 0x00693090
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00694f00
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);   // 0x00694fa0
void NoOp();                                               // 0x00c2e4e0
extern "C" bool FUN_00ac8750(Simulator::ISerializerReadStream*, void*) throw(...);
extern "C" bool FUN_00ac8780(ISerializer*, void*) throw(...);
extern "C" bool FUN_00bca960(ISerializer*, void*) throw(...);
struct AttrDesc {
    const char* mName;      // +0x00  member name
    uint32_t    mHash;      // +0x04  name hash
    uint32_t    mOffset;    // +0x08  byte offset of the member
    uint32_t    mPad0c[3];  // +0x0c  (not written by these initializers)
    uint32_t    mZero18;    // +0x18
    uint32_t    mZero1c;    // +0x1c
    void*       mFn20;      // +0x20  DefaultOffset
    void*       mFn24;      // +0x24  writer
    void*       mFn28;      // +0x28  writer2
    void*       mFn2c;      // +0x2c  parser
    void*       mFn30;      // +0x30  parser2
    void*       mFn34;      // +0x34
    void*       mFn38;      // +0x38
};
extern "C" AttrDesc g_tbl_15721f0[];   // 0x015721f0  table written by $E401
#define REC401(i,nm,h,of,s20,s24,s28,s2c,s30,s34,s38)           \
    d.mName = nm; d.mHash = h; d.mZero18 = 0; d.mZero1c = 0;    \
    d.mFn20 = (void*)s20; d.mFn24 = (void*)s24; d.mFn28 = (void*)s28; \
    d.mFn2c = (void*)s2c; d.mFn30 = (void*)s30;                 \
    d.mFn34 = (void*)s34; d.mFn38 = (void*)s38;                 \
    d.mOffset = of; g_tbl_15721f0[i] = d;
// ---- items of slice s01335f70 end

// ---- items of slice s00c0ddb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct F_b3050  { char  __thiscall f(int, int); };    // 0x009b3050
#define GF(a)   (*(float*)(a))
// ---- items of slice s00c0ddb0 end

// ---- items of slice s00c24e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cCreatureBaseOps
{
    __forceinline void SpawnEffect(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, int k) { ((C_s00c0_bd70*)this)->C0bf10(a, b, c, d, e, f, g, h, i, j, (char)k); } // 0x00c0bf10
    __forceinline char TestFlag(int flag) { return ((CCM*)this)->e0c0(flag); }                                                        // 0x00c0e0c0
    __forceinline char InterruptAnimation(int id, void* a, int b) { return (char)((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, (int)a, (char)b); }                                  // 0x00c12310
    __forceinline char PlayAnimation(int id, int stop, void* slot) { return (char)((CreatureBase*)this)->PlayAnimation(id, stop != 0, (int)slot); }                                       // 0x00c12190
    __forceinline int WaitForAnimEventOrEnd(int ev, u32* out, int a, int b, int c) { return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, out, a, b, c); }                      // 0x00c14ef0
    bool  AnimationFinished(int);                                               // 0x00c123f0
    __forceinline void  SetToolEffect(u32, u32);                                              // 0x00c24f40
};
typedef char (__thiscall* FnCharThis)(void*);
struct cSPCreatureBase_s00c1_7350
{
    void*  mVtbl;               // 0x00000
    u8     pad_004[0x00034 - 0x00004];
    u8     mBundleListBase;     // 0x00034  cGameBundleContainer::mBundleList (ecx = this+0x34)
    u8     pad_035[0x000c0 - 0x00035];
    void*  mSubC0Vtbl;          // 0x000c0  sub-object vtable (ecx = this+0xc0)
    u8     pad_c4[0x00b20 - 0x000c4];
    void*  mFieldB20;           // 0x00b20  (float "scale" at +0x590)
    u8     pad_b24[0x00b54 - 0x00b24];
    void*  mFieldB54;           // 0x00b54
    u8     pad_b58[0x00fc4 - 0x00b58];
    void*  mpBehaviorTreeData;  // 0x00fc4
    void*  mpInteractor;        // 0x00fc8  mpWhoIsInteractingWithMe.mpObject
    u8     pad_fcc[0x00ffc - 0x00fcc];
    u32    mFoodValue;          // 0x00ffc
    u8     pad_1000[0x01002 - 0x01000];
    u8     mField1002;          // 0x01002
    u8     pad_1003[0x01010 - 0x01003];
    void*  mField1010;          // 0x01010
    void*  mField1014;          // 0x01014
    u8     pad_1018[0x0102c - 0x01018];
    u32    mField102C;          // 0x0102c

    void  SetToolTarget(float, float, float);         // 0x00c234a0
    __forceinline char TestFlag(int flag) { return ((CCM*)this)->e0c0(flag); }                              // 0x00c0e0c0
    __forceinline char PlayAnimation(int id, int stop, void* slot) { return (char)((CreatureBase*)this)->PlayAnimation(id, stop != 0, (int)slot); }             // 0x00c12190
    bool  AnimationFinished(int);                     // 0x00c123f0
    __forceinline int WaitForAnimEventOrEnd(int ev, u32* out, int a, int b, int c) { return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, out, a, b, c); } // 0x00c14ef0

    __forceinline void  FUN_00c24040(void*);                        // 0x00c24040
    bool  DetachBodyEffectById(void*, void*);         // 0x00c15150
    void  CreateBodyEffectChecked2(int, void*, int, void*, int); // 0x00c17d60
    unsigned int CreateBodyEffectChecked2(bool isShown, unsigned int index, unsigned int model, unsigned int effectId, unsigned int count);
    __forceinline void* FUN_00c0dfb0(void* key) { return ((CCM_s00c0_ddb0*)this)->dfb0((int)key); }                        // 0x00c0dfb0
    void  FUN_00c0de60(void*, void*);                 // 0x00c0de60
    __forceinline void* FUN_00c23f80(int, int, int, void*);         // 0x00c23f80
    bool  IsLeader();                                 // 0x00c232d0
    __forceinline char FUN_00c0b780() { return ::FUN_00c0b780((Simulator::cCreatureBase*)this); }  // 0x00c0b780
};
struct XformMsg48
{
    u16   mField00;
    u16   mField02;                                   // incremented by 1 before SetXform
    u32   mField04;
    u16   mField08;
    u16   mField0A;
    u32   mField0C;
    float mField10;                                   // the distance
    u32   mField14;
    u32   mField18;
    u32   mField1C;
    u32   mField20;
    u32   mField24;
    u32   mField28;
    u32   mField2C;
    u32   mField30;
    u32   mField34;

    void  FUN_00434040();                             // 0x00434040 ctor
};
                      // 0x00c9cec0
struct Community48 { void* FUN_00c00650(); };         // 0x00c00650 (ecx = cCommunity*)
namespace nSPCreatureAnim { struct creature_part_caps_holder { bool GetCapCreature(unsigned long, bool) const; }; } using ::nSPCreatureAnim::creature_part_caps_holder;    // 0x009b3050 (ecx = effect+0x150)
struct BundleList48 { __forceinline u32 FUN_00cee330() { return (u32)((const SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); } };          // 0x00cee330 (ecx = self+0x34)
struct Pair48 { void* a; void* b; };                  // 8-byte {bt, interactor} pair
struct ObjTiny48 { u32 FUN_00ac7ab0(float, void*, u32); };  // 0x00ac7ab0 (ecx = object)
extern "C" void  __cdecl FUN_00c10330(void*, u32, void*, int, void*, int) throw(...);  // 0x00c10330
// stand-in members that are the functions defined above under other names
float FUN_00c0c070();   // 0x00c0c070
__forceinline void COps::FUN_00c23300(u32 a, u32 b) { ((cSPCreatureBase_s00c2_2fc0*)this)->PerformSocialAction(a, b); }
__forceinline f32 COps::FUN_00c0c070() { return ::FUN_00c0c070(); }
__forceinline u32 COps::FUN_00a02ba0() { return ((CCM*)this)->FUN_00a02ba0(); }
__forceinline void* COps::FUN_00bca2c0() { return ((cAgentOrderManager*)this)->FirstPending(); }
__forceinline void* COps::FUN_00c0f4f0() { return (void*)((const S_00c0f4f0*)this)->Count(); }
__forceinline u32 COps::FUN_00cee330() { return (u32)((const SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }
__forceinline void* cAgentOrderManager::FUN_00bca2c0() { return FirstPending(); }
__forceinline void cCombatant::PartialRepair(float fAmount) { ((SP::cCombatant*)this)->PartialRepair(fAmount); }
__forceinline void cToolOwner::FUN_00bd7ed0() { FUN_00bd7f30_00bd7e20((int)this); }
__forceinline void cLocomotive::AddStrategy(void* pStrategy) { ((SP::cLocomotiveObject_s00c4_32e0*)this)->InsertUnique((unsigned int)pStrategy); }
__forceinline void cSub558::FUN_00cc7f90(u32 a) { S_00cc7f90 key = { { (int)a } }; ((Sub558*)this)->FUN_00cc7f90(key); }
__forceinline void BehaviorStimuli::ClearAll(u32 a, u32 flags) { ((Stimuli*)this)->ClearAll(a, flags); }
__forceinline void* Creature::FUN_00c22a70() { return (void*)((SP::cSPCreatureCitizen*)this)->GetCurrentToolEffect(); }
__forceinline void* Creature::FUN_00c22dc0() { return (void*)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
__forceinline void Creature::SetCurrentToolEffect(u32 a, i32_s00da_7780 b) { ((cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect(a, b); }
__forceinline void Creature::ForceOrdersUpdate() { ((cSPCreatureCitizen_s00c2_5a50*)this)->ForceOrdersUpdate(); }
__forceinline void cCreatureBaseOps::SetToolEffect(u32 nTool, u32 nEvent) { ((cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect(nTool, nEvent); }
__forceinline void cSPCreatureCitizen_s00c2_5a50::FUN_00c24040(void* pTree) { ((CitizenCall*)this)->FUN_00c24040((u32)pTree); }
__forceinline void cSPCreatureBase_s00c1_7350::FUN_00c24040(void* pTree) { ((CitizenCall*)this)->FUN_00c24040((u32)pTree); }
__forceinline void* cSPCreatureBase_s00c1_7350::FUN_00c23f80(int a, int b, int c, void* d) { return (void*)((CitizenCall*)this)->FUN_00c23f80(a, b, c, (u32)d); }
static __forceinline void FUN_00c24110(cCreatureCitizen* pCitizen) { FUN_00c24110((CitizenCall*)pCitizen); }
static __forceinline void ForceOrdersUpdate(cCreatureCitizen* pCitizen) { ((cSPCreatureCitizen_s00c2_5a50*)pCitizen)->ForceOrdersUpdate(); }
typedef void* (__thiscall* FnPtrThis)(void*);
typedef void  (__thiscall* FnMsgThis)(void*, void*);
typedef void  (__thiscall* Fn3This)(void*, int, void*, int);
#define G1485378  (*(const float*)0x01485378)   //  _HK_REAL_ZERO
#define G1581334  (*(const float*)0x01581334)   //  dist multiplier (0.0)
#define G1581338  (*(const float*)0x01581338)   //  dist reset value (0.0)
#define G168dcc8  (*(const float*)0x0168dcc8)
#define G168dccc  (*(const float*)0x0168dccc)
#define G168dcd0  (*(const float*)0x0168dcd0)
__forceinline static void SpawnTail48(cSPCreatureBase_s00c1_7350* self, u32 d)
{
    void* btv = self->mpBehaviorTreeData;
    char* eff = (char*)btv + 0x2735300;
    self->FUN_00c24040(btv);
    self->DetachBodyEffectById(eff, (void*)d);
    if (btv == self->mpBehaviorTreeData)
        self->mFoodValue = 0;

    void* rr = ((FnPtrThis)((void**)self->mSubC0Vtbl)[0x68 / 4])((char*)self + 0xc0);
    float dist = (*(float*)((char*)rr + 0x14) - *(float*)((char*)rr + 8)) * G1581334;
    self->CreateBodyEffectChecked2(0, btv, 0, eff, 1);

    void* found = self->FUN_00c0dfb0(eff);
    if (found == 0)
        return;
    if (self->mField1014 == 0)
        return;

    int   a   = *(int*)((char*)found + 8);
    char* t   = (char*)self->mFieldB54;
    char* u   = *(char**)(t + 0x17c);
    char* v   = *(char**)(u + 0x2e4);
    void* val = *(void**)(v + a * 0x2bc);
    ((SP::cSPCreatureCitizen*)self)->SetGraspedEffectOffsets((nSPCreatureAnim::creature_body_static_data const*)val, (nSPCreatureAnim::creature_effect*)found);
    self->FUN_00c23f80(0, 0, a, 0);

    void* o8c = *(void**)((char*)found + 0x8c);
    if (o8c == 0)
        return;
    XformMsg48 msg;
    msg.FUN_00434040();
    o8c = *(void**)((char*)found + 0x8c);
    ((FnMsgThis)((void**)o8c)[0x20 / 4])(o8c, &msg);
    *(u16*)&msg.mField02 += 1;
    msg.mField10 = dist;
    o8c = *(void**)((char*)found + 0x8c);
    ((FnMsgThis)((void**)o8c)[0x18 / 4])(o8c, &msg);
}
// ---- items of slice s00c24e80 end

// ---- items of slice s00c278e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int            i32_s00c2_78e0;
struct Vec3_s00c2_78e0 { f32 x, y, z; };
class cVTable_s00c2_78e0 { public: void* mpSlots[0x100]; };
class cDispatchObject_s00c2_78e0 {
public:
    void* Call(i32_s00c2_78e0 nSlot) {
        return ((void* (__thiscall*)(cDispatchObject_s00c2_78e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    i32_s00c2_78e0 CallInt(i32_s00c2_78e0 nSlot) {
        return ((i32_s00c2_78e0 (__thiscall*)(cDispatchObject_s00c2_78e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    f32 CallFloat(i32_s00c2_78e0 nSlot) {
        return ((f32 (__thiscall*)(cDispatchObject_s00c2_78e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    void CallVoid(i32_s00c2_78e0 nSlot) {
        ((void (__thiscall*)(cDispatchObject_s00c2_78e0*))mpTable->mpSlots[nSlot >> 2])(this);
    }
    void CallVoidArg(i32_s00c2_78e0 nSlot, i32_s00c2_78e0 nArg) {
        ((void (__thiscall*)(cDispatchObject_s00c2_78e0*, i32_s00c2_78e0))mpTable->mpSlots[nSlot >> 2])(this, nArg);
    }
    void* CallArg(i32_s00c2_78e0 nSlot, void* pArg) {
        return ((void* (__thiscall*)(cDispatchObject_s00c2_78e0*, void*))mpTable->mpSlots[nSlot >> 2])(this, pArg);
    }
    cVTable_s00c2_78e0* mpTable;                           // +0x000
};
class cRefVector {
public:
    void Resize(i32_s00c2_78e0 nCount, void* pSrc);        // 0x00b93c60
    void Erase(void* pBegin, void* pEnd);       // 0x00e25bd0

    void* mpBegin;                              // +0x000
    void* mpEnd;                                // +0x004
    void* mpCapacity;                           // +0x008
};
void __cdecl CopyRefRange(void** ppCursor, void** pBegin, void** pEnd, void* pDest,
                          void* pExtra);        // 0x00dc6730
class cActionCircle {
public:
    cActionCircle* CopyFrom(cActionCircle* pSrc);   // 0x00c278e0

    f32 m00, m04, m08, m0c, m10, m14, m18, m1c, m20;   // +0x00
    i32_s00c2_78e0 m24;                                    // +0x24
    u8  m28;                                    // +0x28
    u8  mPad29[3];                              // +0x29
    f32 m2c, m30, m34, m38;                     // +0x2c
    cRefVector mVec;                            // +0x3c
    void* m48;                                  // +0x48
    u8  mPad4c[4];                              // +0x4c
    cStarRecordVector mStars;                   // +0x50
    u8 mPad5c[0x0c];                            // +0x5c
};
class cCreatureBase_s00c2_78e0 {
public:
    void FUN_00c1fe80();                        // 0x00c1fe80
    void FUN_00c1c8e0();                        // 0x00c1c8e0
    __forceinline bool Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }                             // 0x00c0c0e0
    void* GetTribe();                           // 0x00c22f50
    void funcC4h();                             // 0x00c27b70
    void MoveToPointAndFacingAtSpeed(i32_s00c2_78e0 nMode, float* pPos, float* pDir, f32 s0, f32 s1); // 0x00c1c5c0
    void MoveToPointAtSpeedPathPlan(void* pPlan, i32_s00c2_78e0* pTarget, f32 s0, f32 s1, i32_s00c2_78e0 nZero); // 0x00c1c310

    u8   mPad000[0x110];                        // +0x000
    u32  m110;                                  // +0x110
    u8   mPad114[0x23];                         // +0x114
    u8   m137;                                  // +0x137
    u8   mPad138[0x118];                        // +0x138
    Vec3_s00c2_78e0 m250;                                  // +0x250
    u8   m25c;                                  // +0x25c
    u8   mPad25d[0xd3];                         // +0x25d
    u32  m330;                                  // +0x330
    u8   mPad334[0xcdc];                        // +0x334
    cRefCounted* mpOwnerCity;                   // +0x1010
    cRefCounted* mpOwnerTribe;                  // +0x1014
    cRefVector   mVec1018;                      // +0x1018
    i32_s00c2_78e0  mnSpecializedTool;                     // +0x1024
    cRefCounted* mpHitSphere;                   // +0x1028
    i32_s00c2_78e0  mnToolEffectIndex;                     // +0x102c
    cRefCounted* mpNoun;                        // +0x1030
};
// The eastl::vector<uint32_t> at +0xe98, as far as clear() needs it (capacity and allocator live in the pad after it).
struct UintVecE98_c279a0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
class cCreatureCitizen_s00c2_78e0 {
public:
    void SetSpecializedTool(i32_s00c2_78e0 nTool);         // 0x00c279a0
    void MoveToPointAndFacingAtSpeed(i32_s00c2_78e0 nMode, float* pPos, float* pDir, f32 s0, f32 s1); // 0x00c1c5c0

    u8   mPad000[0xe8c];                        // +0x000
    i32_s00c2_78e0  mnE8c;                                 // +0x0e8c
    i32_s00c2_78e0  mnE90;                                 // +0x0e90
    f32  mfE94;                                 // +0x0e94
    UintVecE98_c279a0 mE98;                     // +0x0e98 (begin, end, ...)
    u8   mPadEA0[0x170];                        // +0x0ea0
    cRefCounted* mpOwnerCity;                   // +0x1010
    cRefCounted* mpOwnerTribe;                  // +0x1014
    u8   mPad1018[0x14];                        // +0x1018
    i32_s00c2_78e0  mnToolEffectIndex;                     // +0x102c

    // cSPCreatureCitizen::IsLeader (0x00c232d0), inlined.
    bool IsLeader()
    {
        cCommunity* pCommunity = (cCommunity*)mpOwnerCity;
        if (pCommunity == nullptr)
            pCommunity = (cCommunity*)mpOwnerTribe;
        if (pCommunity != nullptr)
            return pCommunity->GetLeader() == this;
        return false;
    }
};
class cEditorList {
public:
    __forceinline void* First() { return ((const SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }   // 0x00cee330
    u8 mPad[0x24];
};
class cGameData_s00c2_78e0 {
public:
    void RemoveOwner();                         // 0x00c27be0
    void FUN_00c1c8e0();                        // 0x00c1c8e0

    u8   mPad000[0x34];                         // +0x000
    cEditorList mEditor;                        // +0x034
    u8   mField58[0xfb8];                       // +0x058
    cRefCounted* mpOwnerCity;                   // +0x1010
    cRefCounted* mpOwnerTribe;                  // +0x1014
    cRefVector   mVec1018;                      // +0x1018
    u8   mPad1024[0x0c];                        // +0x1024
    cRefCounted* mpNoun;                        // +0x1030
};
class cGameNounManager_s00c2_78e0 {
public:
    void RemoveNoun(void* pNoun);               // 0x00b225d0
};
class cGroundEditorRes {
public:
    void  FUN_00ac79e0(void* pObj, void* pField);   // 0x00ac79e0
    void  FUN_00ac7de0(void* pObj, void* pContainer); // 0x00ac7de0
};
class cTribeStrategyObject {
public:
    void SetCreaturePosseIcon(void* pCitizen, i32_s00c2_78e0 nTool);   // 0x00cca880
};
void  __cdecl FUN_00c0d3a0(void* pSelf);        // 0x00c0d3a0
// ---- items of slice s00c278e0 end

struct EffectOffset {
    float x, y, z;
};
static __forceinline EffectOffset ScaledOffset(const EffectOffset& a, float s)
{
    EffectOffset r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}

// @ 0x00c0de60
__declspec(noinline) void SP::cSPCreatureCitizen::SetGraspedEffectOffsets(nSPCreatureAnim::creature_body_static_data const * param_2, nSPCreatureAnim::creature_effect * param_3)
{
    char* edi = (char*)param_2 + 0x150;
    if (!((F_b3050*)edi)->f(0x70737267, 0)) {
        if (!((F_b3050*)edi)->f(0x74756f6d, 0)) return;
    }
    float f1 = GF((char*)this + 0x124);
    nSPCreatureAnim::creature_effect* pEffect = param_3;
    EffectOffset v;
    v = ScaledOffset(*(const EffectOffset*)((char*)param_2 + 0x330), f1);
    pEffect->local_pos.x = v.x;
    pEffect->local_pos.y = v.y;
    pEffect->local_pos.z = v.z;
}

// @ 0x00c22530
float cInteractionAgent::FUN_00c22530()
{
    int nType = 0;
    if (FUN_00cee330(this) != 0)
        nType = ((cInteractionTarget*)FUN_00cee330(this))->mnType12C;
    return GetBundleCapacity((uint32_t)nType);
}

// @ 0x00c22560
float cInteractionAgent::GetBundleCapacity(uint32_t nToolType)
{
    float fResult = mf0x20;
    cSPCreatureBase* pOwner = (cSPCreatureBase*)this;
    uint32_t nHash = 0;
    uint32_t nRank = 0;

    switch (nToolType) {
    case 1: fResult = g_15812D4; nRank = pOwner->mpSpeciesProfile->mn0634; nHash = 0x48888fad; break;
    case 2: fResult = g_15812D8; nRank = pOwner->mpSpeciesProfile->mn0634; nHash = 0x0d4120fd; break;
    case 3: fResult = g_15812DC; nRank = pOwner->mpSpeciesProfile->mn0634; nHash = 0xbebd9b84; break;
    case 4: fResult = g_15812E0; nRank = pOwner->mpSpeciesProfile->mn0634; nHash = 0x250bd2bd; break;
    case 5: fResult = g_15812E4; break;
    case 6: fResult = g_146AA40; break;
    case 7: fResult = g_15812E8; break;
    }

    if (nRank > 0) {
        int nCount = 0;
        float* pArray = 0;
        int nIdx = nRank - 1;
        if (SP::GetPropertyAsFloatArray((SP::cPropertyList*)gPropertyManager, nHash, &nCount, &pArray) &&
            nIdx < nCount)
            fResult += pArray[nIdx];
    }
    return fResult;
}

// @ 0x00c226c0
void cLocomotiveObject::FUN_00c226c0(char nFlag)
{
    if (this->lo50() == 0) {
        if (nFlag != 0)
            ((cSPCreatureBase*)this)->vIdx60(0x29b);
        mb0x6c = (uint8_t)nFlag;
        return;
    }
    mb0x6c = (uint8_t)nFlag;
}

// @ 0x00c22720
float cSPCreatureBase::GetBaseMaxHitPoints()
{
    int n = this->vIdx54();
    float f = GetSkinLevelValue(n);
    return f + mpSpeciesProfile->mf056C;
}

// @ 0x00c22750
char cSPCreatureBase::IsDefaultSpecies()
{
    if (FUN_00c0c2d0() != 0 ||
        this->lo58() != 0 ||
        SP::GetCurrentGameMode() == SP::kTribeMode ||
        SP::GetCurrentGameMode() == SP::kCivMode)
        return 1;
    return 0;
}

// @ 0x00c227c0
void cSPCreatureBase::FUN_00c227c0()
{
    mn0xFF8 = -1;
}

// @ 0x00c227f0
void cSPCreatureBase::FUN_00c227f0(int x, int y, int z)
{
    *(int*)&mf0x1004 = x;
    *(int*)&mf0x1008 = y;
    *(int*)&mf0x100C = z;
}

// @ 0x00c22830
int cSPCreatureBase::FUN_00c22830(int nValue)
{
    if (nValue != -1)
        mn0xFC4 = nValue;
    return mn0xFC4;
}

// @ 0x00c22870
void cSPCreatureBase::FUN_00c22870()
{
    // The cInteractionAgent base subobject. Spelled through a byte pointer so the
    // object code keeps the adjusted pointer in a register (a derived->base cast
    // makes this compiler emit a null check the original does not have).
    cInteractionAgent* pAgent = (cInteractionAgent*)((char*)this + sizeof(cGameData));
    if (FUN_00cee330(pAgent) == 0)
        return;
    cInteractionTarget* e = (cInteractionTarget*)FUN_00cee330(pAgent);
    void* p = (e != 0) ? e->mSub34 : 0;
    FUN_00c15d50(p, 0, 0);
    pAgent->ia30(FUN_00cee330(pAgent));
}

// @ 0x00c228c0
void cSPCreatureBase::FUN_00c228c0Write(SP::cIObjectDatabaseOStream& stream)
{
    struct LocalWrite {
        static inline void WriteU32(void* s, uint32_t value) {
            ((bool (*)(void* pStream, const uint32_t* pValue, uint32_t nCount, int nSomething))&EA::IO::WriteUint32)(s, &value, 1, 0);
        }
    };
    cOutStream* pOuter = (cOutStream*)&stream;
    cSerTarget* pTarget = (cSerTarget*)pOuter->GetSerializationTarget();
    LocalWrite::WriteU32(pTarget->GetStream(), 0x4f176642);
    this->FUN_00c0bc20Write(&stream);
    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)&g_tbl_15721f0, 0x1a80d26);
    ser.Serialize(stream);
}

// @ 0x00c22930
void cSPCreatureBase::FUN_00c22930Read(SP::cIObjectDatabaseIStream& stream)
{
    cOutStream* pOuter = (cOutStream*)&stream;
    cSerTarget* pTarget = (cSerTarget*)pOuter->GetSerializationTarget();
    int nTag;
    EA::IO::IStream* pS = (EA::IO::IStream*)pTarget->GetStream();
    EA::IO::ReadInt32(pS, &nTag, 1, 0);
    this->FUN_00c14aa0(&stream);
    SP::cVarListSerializer ser(this, (SP::cDataSerializerGeneric*)&g_tbl_15721f0, 0x1a80d26);
    ser.Serialize(stream);
}

// @ 0x00c229a0
char cSPCreatureBase::FUN_00c229a0()
{
    if (mKey0xB28.mA == 0 ||
        ((cSpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(mKey0xB28) != 0)
        return 1;

    ResourceKey local;
    local.mA = 0; local.mB = 0; local.mC = 0;
    void* p = mp0xE80;
    if (p == 0)
        p = (void*)0xbbaaecee;
    char ok = ((cSpeciesManager*)SP::GetSpeciesManagerInstance())
                  ->GetReplacementKey(mKey0xB28, (uint32_t)p, &local);
    if (ok != 0) {
        FUN_00ba5df0((int *)&mKey0xB28, (int *)&local);
        mKey0xB28 = local;
    }
    return ok;
}

// @ 0x00c22a30
void cSPCreatureBase::FUN_00c22a30()
{
    FUN_00c42350();
    mp0xA8C->mn05FC |= 0x80;
}

// @ 0x00c22a80
char cSPCreatureBase::FUN_00c22a80(cInteractionTarget* pTarget)
{    if (pTarget->mnType12C > 4)
        return 0;
    int nState = ((cGameBundle*)pTarget)->ComputeState();
    if (nState != 6 && pTarget->mn0130 != 1) {
        float fDist = pTarget->mf0134;
        uint32_t nType = (uint32_t)pTarget->mnType12C;
        float fCap = this->GetBundleCapacity(nType);
        if (fDist >= fCap)
            return 1;
        return 0;
    }
    return 1;}

namespace SP {
struct EngSub34 {
    float GetTotalAmount() const;              // 0x00cee380
};
}
template <typename T> inline const T& Max_c22ae0(const T& a, const T& b) { return a < b ? b : a; }
template <typename T> inline const T& Min_c22ae0(const T& a, const T& b) { return b < a ? b : a; }
// @ 0x00c22ae0
void cSPCreatureBase::FUN_00c22ae0()
{
    SP::cSPCreatureBase* pCreature = (SP::cSPCreatureBase*)this;

    cInteractionTarget* pBundle = (cInteractionTarget*)((SP::cGameBundleContainer_s00cee330*)GetAgent())->GetBundle();
    if (pBundle == 0 || pBundle->mnType12C == 6)
        return;

    if (g_1687A14 > pCreature->GetHunger() ||
        g_1687A14 > ((SP::cCombatant*)GetCombatant())->GetHealthPointPercent() * g_13EC4D0)
    {
        float fHealth = mf0x38;
        float fHealthGap = GetMaxHealth() - fHealth;
        float fHealthNeed = fHealthGap / g_15812A0;
        float fHungerGap = g_1687A00 - pCreature->GetHunger();
        float fHungerNeed = fHungerGap / g_158129C;
        float fAmount = Max_c22ae0(fHealthNeed, fHungerNeed);
        float fTaken = Min_c22ae0(fAmount, ((SP::EngSub34*)GetAgent())->GetTotalAmount());
        ((Simulator::cCreatureBase*)this)->ClampHunger(pCreature->GetHunger() + g_158129C * fAmount);
        PartialRepair(g_15812A0 * fAmount);
        ((COrder*)SP::BundleManager())->FUN_00ac7d10(fTaken, (int)((cInteractionAgent*)this), 0);
    }
}

// @ 0x00c22c40
int __stdcall FUN_00c22c40(int nType)
{
    switch (nType) {
    case 0: return 10;
    case 1: return 7;
    case 2: return 9;
    case 3: return 8;
    case 4: return 0x17;
    }
    return 0;
}

// @ 0x00c22ca0
char cSPCreatureBase::PutAwayToolExceptFor(int nType)
{
    return FUN_00c0e0c0(0x2c39200);
}

// @ 0x00c22cb0
void cSPCreatureBase::PlayBestVox(uint32_t nVox)
{
    switch (nVox) {
    case 3:
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vsoc_get_tool_rack", 2, 0); return;
    case 0:
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_go_eat", 2, 0); return;
    case 7:
    case 8:
    case 10:
    case 0xf:
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_go_battle", 2, 0); return;
    case 0x29a:
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_resp_illegal", 2, 0); return;
    case 0x29b:
        if (FUN_00c0bab0() != 0) { ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_select_gung_ho", 2, 0); return; }
        if (FUN_00c0ba30() != 0) { ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_select_grumble", 2, 0); return; }
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_select", 2, 0); return;
    case 0x29c:
        ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_arrived", 2, 0); return;
    }
    ((cSPCreatureBase_s00c1_d640*)this)->FUN_00c1d640("vcode_go_mot", 2, 0);
}

// @ 0x00c22dd0
int cSPCreatureBase::FUN_00c22dd0()
{
    if ((uint32_t)(mn0x102C - 1) <= 0xa)
        return ((int*)FUN_00c9cec0(mn0x102C))[0x10 / 4];
    return 0;
}
struct cSPVector3;
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cSPUIEventLog; }
namespace SP { SP::cSPUIEventLog * EventLog(); }
namespace SP { void * TribeModeStrategy(); }
namespace SP { struct cPlanetModel_s00b8_15a0__match { cSPVector3 * DirectionToSurfacePosition(cSPVector3 *, cSPVector3 const *) const; }; }

struct il2c_vc0_s00c22e30 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_01581344[];
struct C_00cee330_s00c22e30 { int FUN_00cee330(); };
// @ 0x00c22e30
extern "C" char __cdecl FUN_00c22e30(cArg22E30* pArg, float fDelta) throw(...)
{
    bool t1029;
    int t1003 = *(int*)((char*)pArg + 60);
    if (t1003 != 0) {
        int t1006 = (int)((il2c_vc0_s00c22e30*)t1003)->s3(1326933570);
        if (t1006 != 0) {
            int t1011 = (int)((C_00cee330_s00c22e30*)(t1006 + 52))->FUN_00cee330();
            int t1016 = *(int*)((char*)t1006 + 2892) + 464;
            int t1015 = *(int*)((char*)t1016 + 12);
            int t1017 = 0;
            if ((unsigned int)t1015 > 1) {
                t1017 = *(int*)((char*)(t1015 * 172) + t1016 - 328);
            }
            if (t1011 == 0 || *(int*)((char*)t1011 + 300) != 5) {
                if (*(int*)((char*)t1016 + 8) != 73565534) {
                    if (t1017 != (-177490511)) {
                        float t1020 = *(float*)(char*)pArg - (float)fDelta;
                        *(float*)(char*)pArg = (float)t1020;
                        if (!(t1020 > (float)(1.5258789e-5f))) {
                            t1029 = false;
                            return (char)((bool)t1029);
                        }
                        return true;
                    }
                }
            }
            *(float*)(char*)pArg = (float)(float)(*(float*)g_01581344);
            return true;
        }
    }
    t1029 = false;
    return (char)((bool)t1029);
}

// @ 0x00c22ee0
void cSPCreatureBase::FUN_00c22ee0(void* pObj)
{
    void* pOld = mp0x1014;
    if (pObj != pOld) {
        if (pObj != 0)
            ((IRefCounted*)pObj)->AddRef();
        mp0x1014 = pObj;
        if (pOld != 0)
            ((IRefCounted*)pOld)->Release();
    }
    this->vIdx13((int)pObj);
    void* pRet = this->vIdx12();
    void* pOld2 = this->mp0x18;
    if (pRet != pOld2) {
        if (pRet != 0)
            ((IRefCounted*)pRet)->AddRef();
        this->mp0x18 = pRet;
        if (pOld2 != 0)
            ((IRefCounted*)pOld2)->Release();
    }
}

// @ 0x00c22f60
void cInteractionAgent::FUN_00c22f60(void* pArg)
{
    ((EA::UTFWin::CustomWinProc*)this)->EA::UTFWin::CustomWinProc::OnAdd((EA::UTFWin::IWindow*)pArg);
    // The owning creature is this base subobject minus sizeof(cGameData).
    cSPCreatureBase* pOwner = (cSPCreatureBase*)((char*)this - sizeof(cGameData));
    cInteractionAgent* pAgent = (cInteractionAgent*)((char*)pOwner + sizeof(cGameData));
    if (FUN_00cee330(pAgent) == 0)
        return;
    cInteractionTarget* e = (cInteractionTarget*)FUN_00cee330(pAgent);
    void* p = (e != 0) ? e->mSub34 : 0;
    pOwner->FUN_00c15d50(p, 0, 0);
    pAgent->ia30(FUN_00cee330(pAgent));
}

struct il2c_fr0_s00c22fc0 {
    float v_l56;
    float v_l52;
    float v_l48;
    int v_l44[3];
    int v_l32[4];
    int v_l16[4];
};
struct il2c_vc0_s00c22fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc1_s00c22fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm2_s00c22fc0 { void m(unsigned int); };
typedef void (il2c_gm2_s00c22fc0::*il2c_gp2_s00c22fc0)(unsigned int);
struct il2c_vc3_s00c22fc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14(int);
};
struct cQuat;
struct cVec3;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }  // 0x0059aed0
namespace rw { namespace math { namespace fpu { template <class T, int Aligned> class QuaternionTemplate; } } }
extern "C" int __cdecl FUN_00b3d350(...);
// @ 0x00c22fc0
void cSPCreatureCitizen::SetBundlePlacement(cBundle* pBundle)
{
    int a4 = (int)pBundle;
    int t1004, t1008, t1010, t1020;
    float t1023, t1025, t1026;
    int t1028, t1029;
    float t1036, t1037;
    int t1047, t1048, t1049, t1054, t1060, t1061, t1062, t1063, t1065, t1071, t1072;
    il2c_fr0_s00c22fc0 fr0;
    t1004 = (int)this;
    if ((int)a4 != 0) {
        if ((unsigned char)*(unsigned char*)((char*)t1004 + 4046) == (unsigned char)0) {
            t1008 = t1004 + 140;
            t1010 = (int)((il2c_vc0_s00c22fc0*)t1008)->s12();
            (fr0.v_l16[0]) = *(int*)t1010;
            (fr0.v_l16[1]) = *(int*)((char*)t1010 + 4);
            (fr0.v_l16[2]) = *(int*)((char*)t1010 + 8);
            (fr0.v_l16[3]) = *(int*)((char*)t1010 + 12);
            t1020 = (int)((void* (__cdecl*)(void*, void*, void*))&mig59acb0::port59aed0::Rotate)(&fr0.v_l32, (void*)(t1004 + 4048), &fr0.v_l16);
            t1023 = *(float*)t1020;
            fr0.v_l56 = (float)t1023;
            t1025 = *(float*)((char*)t1020 + 4);
            fr0.v_l52 = (float)t1025;
            t1026 = *(float*)((char*)t1020 + 8);
            t1028 = t1008;
            fr0.v_l48 = (float)t1026;
            t1029 = (int)((il2c_vc1_s00c22fc0*)t1028)->s11();
            t1036 = *(float*)((char*)t1029 + 4) + fr0.v_l52;
            t1037 = *(float*)((char*)t1029 + 8) + fr0.v_l48;
            fr0.v_l56 = (float)(fr0.v_l56 + (float)*(float*)t1029);
            fr0.v_l52 = (float)t1036;
            fr0.v_l48 = (float)t1037;
            ((SP::cPlanetModel_s00b8_15a0__match*)((int)FUN_00b3d350()))->DirectionToSurfacePosition((cSPVector3 *)((int)&fr0.v_l44), (cSPVector3 const *)((int)&fr0.v_l56));
            t1047 = (int)&fr0.v_l16;
            t1048 = (int)&fr0.v_l44;
            t1049 = (int)&fr0.v_l32;
            t1054 = (int)((cPlanetModel_s00b7_ea80*)((int)FUN_00b3d350()))->BuildPitchedSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)t1049, (const Vec3*)t1048, (const Vec3*)t1047, 5.0f);
            (fr0.v_l16[0]) = *(int*)t1054;
            (fr0.v_l16[1]) = *(int*)((char*)t1054 + 4);
            (fr0.v_l16[2]) = *(int*)((char*)t1054 + 8);
            t1060 = *(int*)((char*)t1054 + 12);
            t1061 = *(int*)((char*)a4 + 52);
            t1062 = (int)a4 + 52;
            t1063 = (int)&fr0.v_l16;
            (fr0.v_l16[3]) = t1060;
            t1065 = t1062;
            (((il2c_gm2_s00c22fc0*)(t1065))->*(*(il2c_gp2_s00c22fc0*)&(*(int*)((char*)t1061 + 60))))((unsigned int)(t1063));
            t1071 = (int)&fr0.v_l44;
            t1072 = t1062;
            ((il2c_vc3_s00c22fc0*)t1072)->s14(t1071);
        }
    }
    return;
}

static inline void Add_3110(Vec3& a, const Vec3& b) { float x = a.mX + b.mX, y = a.mY + b.mY, z = a.mZ + b.mZ; a.mX = x; a.mY = y; a.mZ = z; }

// @ 0x00c23110
Vec3* cBundleView_s00c2_3110::GetBundlePosition(Vec3* pOut, int /*nUnused*/)
{
    if (mbBundleHidden == 0) {
        *pOut = *mSpatial_8c.GetPosition();
        Add_3110(*pOut, mToolTarget);
        return pOut;
    }

    void* pTarget = FUN_00cee330(this);
    int nCombatant = pTarget ? (int)((uint8_t*)pTarget + 0x34) : 0;
    cCreatureView_s00c2_3110* pCreature = (cCreatureView_s00c2_3110*)((uint8_t*)this - 0x34);
    cCreatureView_s00c2_3110::cSlot* pSlot = pCreature->FUN_00c0fa10(nCombatant, 0);
    if (pSlot != nullptr) {
        float orientation[4];
        ((CreatureBase*)pCreature)->GetBodyPartPositionAndOrientation((Vector3Ops*)pOut, (Quaternion*)orientation, pSlot->mCombatant, true);
        return pOut;
    }

    Vec3* pPosition = mSpatial_8c.GetPosition();
    *pOut = *pPosition;
    return pOut;
}

// @ 0x00c23200
Vec3* cCreatureBase::GetIdentityColor()
{    if (mpActiveTool != nullptr)
        return ((Vec3*)((cCity_s00bd_91e0*)mpActiveTool)->GetCivilizationData());
    if (mpPendingTool != nullptr) {
        Vec3* pColor = (Vec3*)(intptr_t)GetCreatureToolByKey(*(uint32_t*)((uint8_t*)mpPendingTool + 0x234));
        return pColor;
    }
    return FUN_00c0bbc0();
}

// @ 0x00c23230
void* cCreatureBase::GetToolById(int nToolId)
{
    int nIndex = ((SpeciesDB*)mpToolTableObj)->FindField8(nToolId);
    if (nIndex != -1)
        return *(void**)(*(uint32_t**)((uint8_t*)mpToolTableObj + 0x6d4) + nIndex);

    int nState = *(int*)((uint8_t*)this + 0x102c);
    if (nState != 0) {
        void* pEntry = *(void**)((uint8_t*)FUN_00c9cec0(nState) + 0x24);
        if (pEntry != nullptr && *(int*)((uint8_t*)pEntry + 8) == nToolId)
            return pEntry;
    }
    return nullptr;
}

// @ 0x00c23290
void* cCreatureBase::GetActiveTool()
{
    void* pTool = mpActiveTool;
    if (pTool == nullptr)
        pTool = mpPendingTool;
    return pTool;
}

// @ 0x00c232d0
bool SP::cSPCreatureCitizen::IsLeader() const
{
    SP::cCommunity* pCommunity = mpOwnerCity;
    if (pCommunity == nullptr)
        pCommunity = mpOwnerTribe;
    if (pCommunity != nullptr)
        return pCommunity->GetLeader() == this;
    return false;
}

struct il2c_vc0_s00c23300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct C_009b3050_s00c23300 { int FUN_009b3050(unsigned int, unsigned int); };
struct C_00c0e040_s00c23300 { int FUN_00c0e040(); };
struct C_00c0fa10_s00c23300 { int FUN_00c0fa10(unsigned int, unsigned int); };
// @ 0x00c23300
void cSPCreatureBase_s00c2_2fc0::PerformSocialAction(int nMode, uint32_t nAnimation)
{
    int v_l32[8];
    char* __restrict rp_self = (char*)this;
    int t1005 = (int)nMode + 52;
    int t1007 = (int)this;
    int t1009 = (int)((il2c_vc0_s00c23300*)t1005)->s43();
    if (t1009 != 0) {
        if (*(unsigned char*)(rp_self + 4098) != 0) {
            int t1013 = (int)nAnimation;
            if (t1013 == (-1)) {
                t1013 = *(int*)(rp_self + 4040);
            }
            int t1016 = 0;
            *(int*)&(nMode) = t1016;
            t1009 = (int)((C_00c0fa10_s00c23300*)t1007)->FUN_00c0fa10(t1005, (unsigned int)&nMode);
            if (t1009 == 0) {
                t1009 = (int)((Simulator_cCreatureBase*)t1007)->FindSlotByKey((int)t1013, (unsigned int *)((unsigned int)&nMode));
                int t1024 = t1009;
                if (t1024 != t1016) {
                    if (*(int*)((char*)t1024 + 32) != t1005) {
                        t1009 = (int)((CCM_s00c0_ddb0*)t1007)->dfd0((int)t1005);
                        if (t1009 == 0) {
                            ((cSPCreatureBase_s00c1_5310*)t1007)->FUN_00c159c0((unsigned int)t1005, (unsigned int)nMode, (unsigned char)1);
                            int t1033 = (int)&nAnimation;
                            *(int*)((char*)t1024 + 8) = 99651336;
                            *(int*)((char*)t1024 + 4) = 31;
                            *(int*)&(nAnimation) = t1016;
                            int t1034 = *(volatile int*)(rp_self + 2900);
                            int t1035 = t1007;
                            FindGoalByID((u32)(*(int*)((char*)t1034 + 388)), (u32)((int)((C_00c0e040_s00c23300*)t1035)->FUN_00c0e040()), (void*)t1033);
                            int t1045 = (int)&v_l32;
                            int t1046 = *(int*)(rp_self + 2888);
                            (v_l32[0]) = (int)nMode;
                            (v_l32[1]) = (int)nAnimation;
                            (v_l32[2]) = 0;
                            ((cAgentOrderManager*)t1046)->Activate(5, 0, (IRefCount_s00bc_a040 *)t1007, 3.402823466e38f, (void *)t1045, (IRefCount_s00bc_a040 *)0);
                            t1009 = (int)((CCM_s00c0_ddb0*)t1007)->dfb0((int)t1005);
                            int t1053 = t1009;
                            if (t1053 != 0) {
                                if (*(unsigned char*)((char*)t1024 + 24) != 0) {
                                    *(float*)((char*)t1053 + 24) = 1.0f;
                                    *(float*)((char*)t1053 + 28) = (float)0;
                                    *(float*)((char*)t1053 + 32) = (float)0;
                                    *(float*)((char*)t1053 + 36) = (float)0;
                                }
                                int t1059 = ((int)(*(int*)((char*)t1053 + 8))) * 700;
                                int t1062 = *(int*)((char*)t1059 + ((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1007 + 2900)))) + 380)))) + 740))));
                                t1009 = (int)((C_009b3050_s00c23300*)(((int)(t1062 + 336))))->FUN_009b3050(1953853293, 0);
                                if ((unsigned char)t1009 != (unsigned char)0) {
                                    *(float*)((char*)t1053 + 24) = (float)0;
                                    *(float*)((char*)t1053 + 28) = (float)0;
                                    *(float*)((char*)t1053 + 32) = 1.0f;
                                    *(float*)((char*)t1053 + 36) = (float)0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00c234a0
void cCreatureBase::SetToolTarget(float fX, float fY, float fZ)
{
    float fScale = *(float*)((uint8_t*)mpIdentityColorSource + 0x74) + 0.2f;
    mfToolTargetX = fX * fScale;
    mfToolTargetY = fY * fScale;
    mbIsCastTarget = 0;
    mfToolTargetZ = fZ * fScale;

    void* pCreature = GetCreatureChain(this);
    if (pCreature != nullptr) {
        void* pTarget = GetCreatureRoot();
        if (pTarget == nullptr)
            PlayToolEffect(0, nullptr, nullptr);
        else
            PlayToolEffect((int)(intptr_t)pTarget, nullptr, nullptr);

        void* pSpatial = mpSpatialObject;
        void* pOwner = GetCreatureChain(this);
        (**(void (__stdcall***)(void*))(*(uint8_t**)pSpatial + 0x30))(pOwner);
    }
}

// @ 0x00c23570
void cCreatureBase::SetCasted(bool bCasted)
{
    mbCastedFlag = bCasted ? 0 : 1;
    if (!bCasted)
        return;

    if (mpPendingTool != nullptr) {
        (*(void (__thiscall**)(void*, void*))(*(uint8_t**)mpPendingTool + 0xa0))(mpPendingTool, this);
        return;
    }
    if (mFieldb67 != 0) {
        if (((cPendingObject*)SP::CastingManager())->FUN_00acd410(this))
            return;
    } else {
        if (mpActiveTool != nullptr) {
            mpActiveTool->FUN_00bd7ed0();
            return;
        }
    }
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)this);
}

// @ 0x00c235e0
int cSPCreatureCitizen::GetToolEffect(uint32_t nToolId)
{
    cToolOwner* pTool = (cToolOwner*)mpActiveTool;
    if (pTool == nullptr)
        pTool = (cToolOwner*)mpPendingTool;
    bool own = false;
    if (pTool != nullptr)
        own = pTool->GetOwnerCreature() == this;
    if (own) {
        switch (nToolId) {
        case 1:
        case 2:
        case 7:
        case 8:
        case 0xb:
            return 0x11;
        default:
            return 0;
        }
    }

    switch (nToolId) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 0xe;
    case 5:
        return 0xd;
    case 6:
        return 0xf;
    case 7:
        return 0x10;
    case 8:
        return 4;
    case 9:
        return 0x12;
    case 0xb:
        return 0x11;
    default:
        return 0;
    }
}

// @ 0x00c236e0
bool cSPCreatureCitizen::HasSpecializedTool(int nToolId)
{
    if (nToolId == 0)
        return true;

    cToolOwner* pTool = (cToolOwner*)mpActiveTool;
    if (pTool == nullptr)
        pTool = (cToolOwner*)mpPendingTool;
    bool bOwner = false;
    if (pTool != nullptr)
        bOwner = pTool->GetOwnerCreature() == this;
    if (bOwner) {
        switch (nToolId) {
        case 1:
        case 2:
        case 7:
        case 8:
        case 0xb:
            return true;
        default:
            break;
        }
    }
    return *(int*)((uint8_t*)this + 0x102c) == nToolId;
}

// @ 0x00c23750
uint32_t Citizen_s00db_10d0::GetCreatureToolInteraction()
{
    cOrder_s00c2_3750* pOrder = ((cOrder_s00c2_3750*)((cAgentOrderManager*)mpOrders)->FirstPending());
    if (pOrder == nullptr)
        return 0;

    switch (pOrder->mType) {
    case 7: {
        cCitizen_s00c2_3750* pCitizen = (cCitizen_s00c2_3750*)FUN_00ae3390((VObj*)(((SP::cSPCreatureBase*)this)->GetTargetObject()));
        if (pCitizen != nullptr) {
            cToolOwner_s00c2_3750* pOwner = pCitizen->mpOwner;
            if (pOwner != nullptr) {
                Vec3* pToolPos = pOwner->mSpatial_120.GetPosition();
                Vec3* pOwnerPos = pCitizen->mSpatial_c0.GetPosition();
                Vec3 vOffset;
                vOffset.mX = pOwnerPos->mX - pToolPos->mX;
                vOffset.mY = pOwnerPos->mY - pToolPos->mY;
                vOffset.mZ = pOwnerPos->mZ - pToolPos->mZ;
                float fRange = pOwner->GetInteractionRange();
                float fDistance = vOffset.mZ * vOffset.mZ;
                fDistance += vOffset.mX * vOffset.mX;
                fDistance += vOffset.mY * vOffset.mY;
                if (fDistance < fRange * fRange)
                    return 0xad1a17du;
            }
        }
        return 0;
    }
    case 0xf:
        return 0xad1a17du;
    case 9:
    case 0x15:
        return 0xf72dd75du;
    case 8:
        return 0x460fe7c5u;
    default:
        return 0;
    }
}

// @ 0x00c23cf0
float cCreatureBase::CalculateScale(int nUnused)
{
    (void)nUnused;
    float fScale = ((C_s00c0_bd70*)this)->Speed1(0);
    if (mpActiveTool != nullptr || mpToolTableObj == nullptr)
        return fScale;

    fScale = gSpeciesScaleContext.GetCreatorScaleModifier((Mover_s00ce6960*)mpToolTableObj) * fScale;
    if (((SP::cSPCreatureBase*)this)->IsAdult()) {
        if (((SP::cSPCreatureCitizen*)this)->IsLeader())
            fScale = gLeaderScaleBonus * fScale;
        else
            fScale = RandomRange(gFollowerScaleBonus, gLeaderScaleBonus) * fScale;
    }
    int nBrainLevel = (*(int (__thiscall**)(void*))(*(uint8_t**)this + 0xd8))(this);
    fScale = FUN_00c0b440(nBrainLevel) * fScale;
    return fScale;
}

// Native cTribe::GetPoliticalID is slot 0x4c (005aacf0, no arguments).
// The generated cGameData slot labels are shifted at this point.
struct CitizenTribeView {
    struct VTable {
        void* mPrecedingMethods[0x4c / 4];
        unsigned (__thiscall* GetPoliticalID)(const CitizenTribeView*);
    };
    const VTable* mpVTable;
};
struct CitizenFriendshipView {
    void** mpVTable;
    uint8_t mBeforeSpecies[0xb28 - 4];
    EA::ResourceMan::Key mSpeciesKey;             // 0xb28
    uint8_t mBeforeGeneralFlags[0x24];
    uint32_t mGeneralFlags;                       // 0xb58
    uint8_t mBeforeOwnerTribe[0x4b8];
    CitizenTribeView* mpOwnerTribe;                // 0x1014

    bool IsAvatarSpecies() const
    {
        return ((bool (__thiscall*)(const CitizenFriendshipView*))mpVTable[0xd0 / 4])(this);
    }
};
class CitizenSpeciesRelationshipManager {
public:
};
class CitizenRelationshipManager {
public:
    int GetAttitude(unsigned subject, unsigned other, int flags); // 0x00d00a70
};

// @ 0x00c23da0
bool cSPCreatureCitizen::IsBefriended() const
{
    const CitizenFriendshipView* citizen = reinterpret_cast<const CitizenFriendshipView*>(this);
    bool befriended = false;
    if (citizen->IsAvatarSpecies()) {
        if (citizen->mpOwnerTribe != nullptr) {
            CitizenTribeView* playerTribe = reinterpret_cast<CitizenTribeView*>(
                static_cast<SP::cGameNounManager*>(SP::NounManager())->GetPlayerTribe());
            CitizenTribeView* tribe = citizen->mpOwnerTribe;
            befriended = ((RelBook*)SP::RelationshipManager())->GetRelLevel(
                tribe->mpVTable->GetPoliticalID(tribe),
                playerTribe->mpVTable->GetPoliticalID(playerTribe), 1) == 4;
        }
    } else if (SP::SpeciesRelationshipManager() != nullptr) {
        befriended = ((Goal*)SP::SpeciesRelationshipManager())->Resolve(
            &citizen->mSpeciesKey, nullptr, nullptr) == 6;
    }
    bool explicitlyBefriended = ((citizen->mGeneralFlags >> 7) & 1) != 0;
    return explicitlyBefriended || befriended;
}

struct Vector3_00c23e90 {
    int x, y, z;
    Vector3_00c23e90() : x(0), y(0), z(0) {}
};
struct cAttackVictim_00c23e90 {
    __forceinline bool Flag388() { return ((C_s00c0_bd70*)this)->Flag388(); }                                    // 0x00c0c0e0
};
struct cAttackTarget_00c23e90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual cAttackVictim_00c23e90* Cast(unsigned id);  // +0x5c
};
struct cAttackOwner_00c23e90 {
    char mReserved000[0x234];
    int mnField234;                                    // +0x234
};
struct cAttacker_00c23e90 {
    bool ApplyAttackEffect(void* pTarget, void* pAttack, void* pContext);   // 0x00c20230
};
extern "C" char* __fastcall FUN_00c0bc00(Simulator::cCreatureBase*) throw(...);   // 0x00c0bc00
struct IVec;
typedef rw::math::fpu::Vector3Template<float, 0> TimelineKey;   // two of these are species keys, the third is a vector
IVec* FUN_00e398e0(unsigned int nEvent, TimelineKey* pActor, TimelineKey* pTarget, TimelineKey* pOffset, unsigned int nActorOwner,
                   unsigned int nTargetOwner, unsigned int nFlags);   // 0x00e398e0
// @ 0x00c23e90
char cCreatureBase::ApplyAttack(void* pTarget, void* pAttack, void* pContext)
{
    bool bAlive = ((SP::cCombatant*)pTarget)->GetHealthPointPercent() > 0.0f;
    bool bApplied = ((cAttacker_00c23e90*)this)->ApplyAttackEffect(pTarget, pAttack, pContext);
    if (bApplied && bAlive && SP::GetCurrentGameMode() == SP::kTribeMode &&
        ((cLocomotiveObject*)&mpIdentityColorSource)->lo58() && pTarget != 0) {
        cAttackVictim_00c23e90* pVictim = ((cAttackTarget_00c23e90*)pTarget)->Cast(0xce9f6639);
        if (pVictim != 0 && pVictim->Flag388()) {
            int nOwner = (*(cAttackOwner_00c23e90**)((char*)this + 0x1014))->mnField234;
            Vector3_00c23e90 offset;
            FUN_00e398e0(0x7ae0330d, (TimelineKey*)FUN_00c0bc00((Simulator::cCreatureBase*)this),
                         (TimelineKey*)FUN_00c0bc00((Simulator::cCreatureBase*)pVictim), (TimelineKey*)&offset, nOwner, 0, 0);
        }
    }
    return bApplied;
}

// @ 0x00c23f80
__declspec(noinline) u32 CitizenCall::FUN_00c23f80(u32 param_2, u32 param_3, u32 param_4, u32 param_5)
{
    u32 slot = 0;
    void* s = ((Simulator_cCreatureBase*)MOPS(this))->FindSlotByKey(param_4, &slot);
    if (s)
    {
        *(u32*)((u8*)s + 0x04) = param_2;
        *(u32*)((u8*)s + 0x10) = param_3;
        if (param_5)
        {
            *(u32*)((u8*)s + 0x08) = param_5;
            void* animWorld = mpAnimWorld_b54;
            u32 guid = 0;
            FindGoalByID(*(u32*)((u8*)animWorld + 0x184), (u32)((CCM*)MOPS(this))->e040(), &guid);
            struct { u32 a, b, c; u32 pad[5]; } msg;
            msg.a = slot;
            msg.b = guid;
            msg.c = 0;
            ((cAgentOrderManager*)MOPS(mpOrderMgr_b48))->Activate(5, 0, (IRefCount_s00bc_a040*)this, gF_0146aa40, &msg, 0);
        }
    }
    return (u32)s;
}

// @ 0x00c24040
struct OrderEntry_c24040 {
    u32 mSlot;              // +0x00
    char pad04[0x1c];
    u16 mId;                // +0x20
    char pad22[2];
    u32 mType;              // +0x24
    u32 mState;             // +0x28
    char pad2c[0x18];
};
struct RefObj_c24040 {
    virtual void AddRef();  // +0x00
    virtual void Release(); // +0x04
};
struct SlotObj_c24040 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual RefObj_c24040* Find(u32 key);                       // +0xb8
};
void CitizenCall::FUN_00c24040(u32 param_2)
{
    u32 slot = 0;
    void* s = ((Simulator_cCreatureBase*)MOPS(this))->FindSlotByKey(param_2, &slot);
    if (!s)
        return;
    u32 i = 0;
    OrderEntry_c24040* e = (OrderEntry_c24040*)mpOrderMgr_b48;
    for (; i < 8; i++, e++)
    {
        if (e->mType == 5 && e->mState == 0 && e->mSlot == slot)
        {
            ((cAgentOrderManager*)MOPS(mpOrderMgr_b48))->DeactivateSlot(e->mId | (i << 0x10));
            break;
        }
    }
    SlotObj_c24040* obj = *(SlotObj_c24040**)((u8*)s + 0x20);
    RefObj_c24040* r = obj ? obj->Find(0x4ffcdeda) : 0;
    if (r)
        r->AddRef();
    ((cSPCreatureBase_s00c1_5310*)MOPS(this))->FUN_00c15bd0(slot, 0, 0);
    if (r)
    {
        void* v = ((cGroundEditorRes_00ac79d0*)MOPS(SP::BundleManager()))->getContainer();
        MOPS(SP::BundleManager())->FUN_00ac7de0(r, v);
        r->Release();
    }
}

struct cAnimList_c24110
{
    u32* mpBegin;
    u32* mpEnd;
    u32  size() const { return (u32)(mpEnd - mpBegin); }
    u32  front() const { return *mpBegin; }
};
struct Tracker_004d9030
{
    cAnimList_c24110* FUN_004d9050(void* pAnim);   // 0x004d9050
    cAnimList_c24110* HasRelevantPoints2(void* pAnim);   // 0x004d9030
};
struct cAnimWorld_c24110
{
    u8               pad0[0x17c];
    cAnimList_c24110 mAnims;                       // 0x017c
};
struct cBlockQuery_c24110
{
    u32 mSize;
    u32 mTag;
    u32 mFirst;
    u32 mSecond;
};
// @ 0x00c24110
void FUN_00c24110(CitizenCall* param_1)
{
    if (param_1->mpField1014 != 0)
    {
        u32 n = (u32)MOPS(param_1)->FUN_00c0f4f0();
        if (n == 0)
            return;
        u32 idx = param_1->mField24 % n;
        u8* tbl = (u8*)param_1->mpNeighbor_e40;
        u32 e0 = *(u32*)(tbl + idx * 0x24);
        u8 key = *(u8*)(tbl + idx * 0x24 + 0x18);
        param_1->mFieldfc4 = e0;
        u32 j = (idx + 1) % n;
        param_1->mFieldfc8 = *(u32*)(tbl + j * 0x24);
        while (j != idx)
        {
            if (key != *(u8*)(tbl + j * 0x24 + 0x18))
            {
                param_1->mFieldfc8 = *(u32*)(tbl + j * 0x24);
                return;
            }
            j = (j + 1) % n;
        }
        return;
    }
    if (((Tracker_004d9030*)param_1->mpFieldb20)->FUN_004d9050(param_1->mpAnimWorld_b54)->size() > 0)
    {
        cBlockQuery_c24110 query;
        query.mTag = 0x70737267;
        query.mFirst = 0;
        query.mSecond = 0;
        query.mSize = 8;
        u32 effect = 0xffffffff;
        if (FUN_009b2340(&effect, 1, ((cAnimWorld_c24110*)param_1->mpAnimWorld_b54)->mAnims.front(), &query, 0, 0) && effect != 0xffffffff)
            param_1->mFieldfc4 = effect;
    }
    else if (((Tracker_004d9030*)param_1->mpFieldb20)->HasRelevantPoints2(param_1->mpAnimWorld_b54)->size() > 0)
    {
        void* pWorld = param_1->mpAnimWorld_b54;
        u32 effect = ((Tracker_004d9030*)param_1->mpFieldb20)->HasRelevantPoints2(pWorld)->front();
        if (effect != 0xffffffff)
            param_1->mFieldfc4 = effect;
    }
}

// @ 0x00c24280
void FUN_00c24280(CitizenCall* self)
{
    if (!self)
        return;
    u32 id = (u32)((void* (__thiscall*)(void*))VT(self)[0x20 / 4])(self);
    if (id == 0x18eb4b7)
        FUN_00c24110(self);
}

// @ 0x00c242b0
void CitizenCall::FUN_00c242b0(u32 param_2)
{
    ((cSPCreatureBase_s00c1_c9f0*)MOPS(this))->ResetCreature(param_2);
    if ((u8)param_2 != 0)
        return;
    mFieldff0 = 0;
    mField102c = 0;
    mFieldfc0 = 3;
    mFieldff4 = 0xffffffff;
    mFieldff8 = 0xffffffff;
    mFieldffc = 0;
    mField1000 = 0;
    mField1002 = 1;
    mField1004 = *(u32*)&gZeroVector.x;
    mField1008 = *(u32*)&gZeroVector.y;
    mField100c = *(u32*)&gZeroVector.z;
    ((SP::cSPTimer*)MOPS((u8*)this + 0xfd0))->Stop();
    u32 noun = *(u32*)((u8*)this + 0x1030);
    if (noun)
        ((SP::cGameNounManager*)MOPS(SP::NounManager()))->RemoveNoun((SP::cGameData*)noun);
    u32 noun2 = *(u32*)((u8*)this + 0x1030);
    if (noun2)
    {
        *(u32*)((u8*)this + 0x1030) = 0;
        ((void (__thiscall*)(void*))VT((void*)noun2)[1])((void*)noun2);
    }
    mFieldbbc = gF_01687a00;
    MOPS(this)->FUN_00c0ba10();
}

// @ 0x00c24380
void CitizenCall::OnAddItem(void* item)
{
    MOPS(this)->FUN_00c0d340((u32)item);
    void* sub = (u8*)this - 0x34;
    void* cur = ((void* (__thiscall*)(void*))VT(sub)[0x30 / 4])(sub);
    void* old = mpObj18;
    if (cur != old)
    {
        if (cur)
            ((void (__thiscall*)(void*))VT(cur)[0])(cur);
        mpObj18 = cur;
        if (old)
            ((void (__thiscall*)(void*))VT(old)[1])(old);
    }
    MOPS(sub)->FUN_00c23300((u32)item, 0xffffffff);
    if (*(u32*)((u8*)item + 0x12c) == 5)
        ((cAgentOrderManager*)MOPS(mpFieldb14))->Activate(0, 2, (IRefCount_s00bc_a040*)sub, gF_0146aa40, 0, 0);
}

// @ 0x00c24400
void* CitizenCall::Cast(u32 id)
{
    if (id == 0x4f176642)
        return this;
    if (id == 0xef3da0d7 && mpField1014)
        return this;
    return MOPS(this)->FUN_00c0b670(id);
}

struct ISub_4430
{
    virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2c() = 0;
    virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3c() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4c() = 0;
    virtual void v50() = 0; virtual void v54() = 0;
    virtual bool v58() = 0;
};

struct cSubOwner_4430
{
    u8 pad_000[0x120];  // the sub-object with its own vtable follows at +0x120
    ISub_4430* GetSub() { return (ISub_4430*)(this + 1); }
};

// @ 0x00c24430
bool CitizenCall::FUN_00c24430()
{
    return mpFieldf50 ? ((cSubOwner_4430*)mpFieldf50)->GetSub()->v58() != 0
                      : mpFieldf54 && ((cSubOwner_4430*)mpFieldf54)->GetSub()->v58();
}

static inline const float& Min_00c24480(const float& a, const float& b)
{
    return b < a ? b : a;
}
// @ 0x00c24480
i32 CitizenCall::GetMotiveEffectState()
{
    if (mpField1014) {
        f32 t = ((SP::cCombatant*)((u8*)this + 0x5a8))->GetHealthPointPercent() * kFloat100;
        f32 v = Min_00c24480(t, mFieldbbc);
        i32 id = *(i32*)((u8*)mpFieldb4c + 0x1d8);
        bool b = id == 0x5218bb3 || id == 0x462854e;
        i32 state;
        if (mFieldb5e != 0 || b)
            state = 0;
        else if (v > gF_01687a0c)
            state = 1;
        else if (v > DAT_01687a10)
            state = (mFieldbbc > t) ? 4 : 2;
        else
            state = (mFieldbbc > t) ? 5 : 3;
        if (state != mLastMotiveState)
        {
            mLastMotiveState = state;
            mFieldb61 = 1;
        }
        return mLastMotiveState;
    }
    return 0;
}

// @ 0x00c24560
bool CitizenCall::FUN_00c24560()
{
    if (mpField1014 && mpFieldb4c && *(u32*)mpFieldb4c)
    {
        if (!((SP::cSPCreatureBase*)this)->IsAdult())
            return true;
        void* a = ((cAgentOrderManager*)MOPS(mpFieldb4c))->FirstPending();
        void* b = ((void* (__thiscall*)(void*))VT((u8*)this + 0x58)[0x20 / 4])((u8*)this + 0x58);
        return a == 0 && b == 0;
    }
    bool r = false;
    void* p = ((void* (__thiscall*)(void*))VT((u8*)this + 0x58)[0x20 / 4])((u8*)this + 0x58);
    if (p == 0)
        r = true;
    else if (*(u32*)((u8*)p + 0x68) == 1)
    {
        if (!MOPS(this)->FUN_00c0ba70())
            r = true;
    }
    return r;
}

// @ 0x00c245e0
u32 CitizenCall::FUN_00c245e0(u32 a1, u32 a2, f32 a3, u32 a4, u32 a5, u32 a6)
{
    if (!mpField1014 || !mpFieldb4c || !*(u32*)mpFieldb4c)
        return 0;
    MOPS(this)->FUN_00c0bf10(a1, a2, 0x1d3fbffa, 0x81240a0, a3, 1, 0, a4, a5, a6, 1);
    void* p = ((Stimuli*)MOPS((u8*)mpFieldb4c + 8))->Find(1, 0);
    if (p)
        *(u32*)((u8*)p + 0xc) = 1;
    void* q = ((Stimuli*)MOPS((u8*)mpFieldb4c + 8))->Find(a1, a2);
    *(u32*)((u8*)q + 0x14) = 0;
    return (u32)q;
}

// @ 0x00c24680
u32 CitizenCall::FUN_00c24680(u32 a1, u32 a2, f32 a3, u32 a4, void* a5, u32 a6)
{
    if (mpField1014 && mpFieldb4c && *(u32*)mpFieldb4c)
    {
        u32 v;
        if (a5)
            v = (u32)((void* (__thiscall*)(void*, u32))VT(a5)[4 / 4])(a5, 0xee3f516e);
        else
            v = 0;
        FUN_00c245e0(a1, a2, a3, a6, a4, v);
        return 0;
    }
    return MOPS((u8*)this + 0x58)->FUN_00abf760(a4, a5, a6);
}

// @ 0x00c24700
void CitizenCall::FUN_00c24700(u32 a1, u32 a2, u32 a3)
{
    if (mFieldfbc && mpFieldaf4 && *(u32*)mpFieldaf4)
    {
        ((CitizenCall*)((u8*)this - 0x58))->FUN_00c24680(2, 0, gF_0146aa40, a1, (void*)a2, a3);
        return;
    }
    MOPS(this)->FUN_00abf760(a1, (void*)a2, a3);
}

// @ 0x00c24750
i32 CitizenCall::GetCurrentBrainLevel()
{
    return (mField1010 != 0) + 5;
}

struct R_s00c24760 {
    static int __cdecl FUN_00b6f0c0(...);
};
struct il2c_vc0_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc1_s00c24760 {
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
    virtual void s55(); virtual void s56();
    virtual void s57(int);
};
struct il2c_vc2_s00c24760 {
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
    virtual void s55(); virtual void s56();
    virtual void s57(int);
};
struct il2c_vc3_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc4_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc5_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc6_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc7_s00c24760 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc8_s00c24760 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01572074[];
extern "C" unsigned char g_0169b41c[];
struct C_00c95cc0_s00c24760 { void FUN_00c95cc0(unsigned int); };
struct C_00dd8640_s00c24760 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00c24760
void CitizenCall::FUN_00c24760()
{
    int t1074;
    ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c22240();
    int t1007 = *(int*)&mpField1014;
    if (t1007 != 0) {
        ((C_00c95cc0_s00c24760*)t1007)->FUN_00c95cc0((unsigned int)this);
        int t1015 = (int)this + 192;
        if ((unsigned char)((int)((il2c_vc0_s00c24760*)t1015)->s22()) != (unsigned char)0) {
            ((il2c_vc1_s00c24760*)this)->s57((int)g_01572074);
        } else {
            int t1027 = (int)R_s00c24760::FUN_00b6f0c0((unsigned int)*(int*)((char*)t1007 + 564));
            ((il2c_vc2_s00c24760*)this)->s57(t1027);
        }
        if (((int)((il2c_vc3_s00c24760*)(int)SP::TribeModeStrategy())->s27()) != 0) {
            ((cTribeDisplayStrategy_s00cc_c190*)((int)((il2c_vc4_s00c24760*)(int)SP::TribeModeStrategy())->s27()))->NoteTribeMemberAdded((void *)this);
        }
        if ((unsigned char)((int)((il2c_vc5_s00c24760*)t1015)->s22()) != (unsigned char)0) {
            *(int*)((char*)(*(int*)g_0169b41c) + 20) = (int)this;
            *(int*)((char*)(*(int*)g_0169b41c) + 12) = ((int)((cTribe*)t1007)->GetAdultPopulation());
            ((C_00dd8640_s00c24760*)((int)SP::EventLog()))->FUN_00dd8640(298429737, 405591758, (unsigned int)(((il2c_vc6_s00c24760*)((t1007 + 288)))->s11()), 0, 1, 0);
        }
        ((Stimuli*)((*(int*)&mpFieldb4c) + 8))->Add(0, 512, 5.0f, 0);
    }
    ((il2c_vc7_s00c24760*)(((int)this + 88)))->s13();
    *(int*)((char*)(*(int*)&mpFieldb4c) + 1532) |= 2;
    int t1095 = *(int*)&mpField1030;
    if (t1095 != 0) {
        ((SP::cGameNounManager*)((int)SP::NounManager()))->RemoveNoun((SP::cGameData *)t1095);
    }
    int t1103 = *(int*)&mpField1030;
    if (t1103 != 0) {
        mpField1030 = 0;
        ((il2c_vc8_s00c24760*)t1103)->s1();
    }
    ((cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d400(979464174, 1902097575);
}

// Views of the objects Update works with.
extern const float g_13f9428;                        // 0x013f9428  0.001f
template <int N> struct UpdateSlots : UpdateSlots<N - 1> { virtual void Slot(UpdateSlots<N>*); };
template <> struct UpdateSlots<0> {};
struct CitizenVirtuals : UpdateSlots<11> {
    virtual bool SkipsUpdate();                      // +0x2c
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40();
    virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54();
    virtual void OnUpdate58();                       // +0x58
    virtual void Slot5c(); virtual void Slot60();
    virtual void Update64(float seconds);            // +0x64
    virtual void Update68(float seconds);            // +0x68
    virtual void Slot6c();
    virtual void Update70(float seconds);            // +0x70
};
struct SpatialVirtuals : UpdateSlots<11> {
    virtual const cSPVector3& GetPosition();         // +0x2c
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c(); virtual void Slot40();
    virtual void Slot44(); virtual void Slot48(); virtual void Slot4c(); virtual void Slot50(); virtual void Slot54();
    virtual void Slot58(); virtual void Slot5c(); virtual void Slot60(); virtual void Slot64(); virtual void Slot68();
    virtual void Slot6c();
    virtual float GetRadius();                       // +0x70
};
struct CitizenMind {
    void* mpTree;
    u8    pad004[0x1d0 - 4];                         // +0x008 the stimuli
    u8    mMemory[0x5e8 - 0x1d0];                    // +0x1d0
    void* mpData;                                    // +0x5e8
    u8    pad5ec[0x5fc - 0x5ec];
    u32   mFlags;                                    // +0x5fc
};
struct HitSphereRef {                                // EA::AutoRefCount
    COps* mpObject;
    __forceinline COps* operator->() const { return mpObject; }
};
static __forceinline float MillisecondsToSeconds(u32 milliseconds) { return milliseconds * 0.001f; }
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline float Lerp(const float& a, const float& b, const float& t) { return a + (b - a) * t; }

// SP::cSPCreatureCitizen::Update
// @ 0x00c248d0
void CitizenCall::FUN_00c248d0(u32 milliseconds)
{
    CitizenVirtuals* const self = (CitizenVirtuals*)this;
    if (!mField135 || self->SkipsUpdate())
        return;
    const float seconds = MillisecondsToSeconds(milliseconds);
    self->Update70(seconds);
    mFieldb80 = ((SP::cSPCreatureBase*)this)->IsStealthed() ? 0.0f : ((f32 (__thiscall*)(void*))::FUN_00c0c070)(this);

    if (mpFieldb4c && ((CitizenMind*)mpFieldb4c)->mpTree && !mField1010) {
        if (!mFieldb5e)
            MOPS(this)->FUN_00c17de0(seconds);

        u32 flags = ((CitizenMind*)mpFieldb4c)->mFlags;
        const float treeSeconds = MillisecondsToSeconds(milliseconds);
        flags |= ((const SP::cGameBundleContainer_s00cee330*)&mpObj34)->GetBundle() ? 4 : 0;
        flags |= (mFlags110 & 0x100) != 0x100 ? 0 : 8;
        flags |= ((cAgentOrderManager*)mpFieldb4c)->FirstPending() ? 0x40 : 0;
        switch (mFieldeac) {
        case 0: flags |= 0x400; break;
        case 1: flags |= 0x800; break;
        case 2: flags |= 0x1000; break;
        }
        void* const stimuli = ((Stimuli*)((u8*)mpFieldb4c + 8))->UpdateStimuli(treeSeconds);
        const double now = (double)SP::GameTimeManager()->GetTimeAtStartOfFrame();
        ForwardWalkTree(treeSeconds, now * g_13f9428, ((CitizenMind*)mpFieldb4c)->mpTree, this,
                        ((CitizenMind*)mpFieldb4c)->mMemory, ((CitizenMind*)mpFieldb4c)->mpData, (void*)flags, stimuli);

        if (!mFieldb5e && ((CCM_s00c0_ddb0*)this)->e420() && mpAnimWorld_b54
            && (int)MOPS(mpAnimWorld_b54)->FUN_00a02ba0() <= 0)
            ((CreatureBase_s00c1_4350*)this)->UpdateLocomotion(0);
    }
    if (!mFieldb5e) {
        self->Update64(seconds);
        self->Update68(seconds);
    }
    if (mField2b0 == 3 && !(mFlags110 & 0x1000) && mField137)
        self->OnUpdate58();

    // the sphere that selects the citizen grows from its own radius to 2 as the camera moves 3000 away
    if (mpField1030) {
        const float farthest = 3000.0f;
        if (SP::ActiveGameCamera()) {
            cSPVector3 eye;
            MOPS(SP::ActiveGameCamera())->FUN_00b137d0(&eye);
            const cSPVector3& position = ((SpatialVirtuals*)((u8*)mpField1030 + 0x70))->GetPosition();
            const float dx = position.x - eye.x;
            const float dy = position.y - eye.y;
            const float dz = position.z - eye.z;
            float distance = dx * dx + dy * dy + dz * dz;  // squared
            distance = Smaller(distance, farthest);
            const float radius = ((SpatialVirtuals*)&mpObjc0)->GetRadius();
            ((HitSphereRef&)mpField1030)->FUN_00c3f160((void*)&((SpatialVirtuals*)&mpObjc0)->GetPosition(),
                                                       Lerp(radius, 2.0f, distance / 3000.0f));
        }
    }
    MOPS(this)->FUN_00c213d0(milliseconds);
    if (!mField1010 && mpAnimWorld_b54)
        *(u32*)((u8*)mpAnimWorld_b54 + 0x14c) = 0;
}

// @ 0x00c24c50
i32 CitizenCall::GetAbilitiesCount()
{    i32 n = mField102c - 1;
    i32 c = 0;
    switch (n)
    {
    case 0: case 1: case 2: case 3: case 4: case 5:
        c = 2; break;
    case 8: case 10:
        c = 1; break;
    default: break;
    }
    void* community = mField1010;
    if (!community)
        community = mpField1014;
    bool leader = false;
    if (community)
        leader = (MOPS(community)->FUN_00c00650() == this);
    if (leader)
        c += 6;
    void* prof = mpFieldb20;
    u32* v = (u32*)((u8*)prof + 0x6d4);
    i32 vec = ((i32)v[1] - (i32)v[0]) >> 2;
    return vec + c;
}

struct cAbilityList_c24ce0
{
    void** mpBegin;
    void** mpEnd;
    int    size() const { return (int)(mpEnd - mpBegin); }
    void*& operator[](u32 i) { return mpBegin[i]; }
};
struct cAbilityProfile_c24ce0
{
    u8                  pad0[0x6d4];
    cAbilityList_c24ce0 mAbilities;                // 0x06d4
};
struct cAbilityRef_c24ce0
{
    void* mpObject;
    void* get() const { return mpObject; }
};
struct cTribeAbilities_c24ce0
{
    u8                 pad0[0x1c];
    cAbilityRef_c24ce0 mLeader[6];                 // 0x001c
    cAbilityRef_c24ce0 mSpecialized[6];            // 0x0034
};
struct cToolAbility_c24ce0
{
    u8    pad0[0x24];
    void* mpAbility;                               // 0x0024
};
// @ 0x00c24ce0
void* CitizenCall::FUN_00c24ce0(u32 nIndex)
{
    if (nIndex != 0xffffffff)
    {
        cAbilityProfile_c24ce0* pProfile = (cAbilityProfile_c24ce0*)mpFieldb20;
        u32 nCount = pProfile->mAbilities.size();
        if (nIndex < nCount)
            return pProfile->mAbilities[nIndex];
        nIndex -= nCount;
        if (nIndex == 0)
            {
            i32 nTool = mField102c;
            return ((cToolAbility_c24ce0*)FUN_00c9cec0(nTool))->mpAbility;
        }
        if (((SP::cSPCreatureCitizen*)this)->IsLeader())
        {
            nIndex--;
            if (nIndex < 6)
                return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mLeader[nIndex].get();
        }
        else if (nIndex == 1)
        {
            switch (mField102c)
            {
            case 1: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[0].get();
            case 2: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[1].get();
            case 3: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[2].get();
            case 4: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[3].get();
            case 5: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[4].get();
            case 6: return ((cTribeAbilities_c24ce0*)SpeciesArchetypes())->mSpecialized[5].get();
            }
        }
    }
    return 0;
}

// @ 0x00c24df0
f64 CitizenCall::GetMaxHealthPoints()
{
    f32 scale = DAT_01485720;
    CitizenCall* self = (CitizenCall*)((u8*)this - 0x5a8);
    if (!((SP::cSPCreatureBase*)self)->IsAdult())
        scale = kOffStateFactor;
    if (mFielda6c != 0)
    {
        void* community = self->mField1010;
        if (!community)
            community = self->mpField1014;
        if (community)
        {
            bool leader = (MOPS(community)->FUN_00c00650() == (void*)self);
            _ReadWriteBarrier();
            if (leader)
                scale = gF_0158121c * scale;
        }
    }
    f32 base = (f32)((f64 (__thiscall*)(void*))VT(self)[0x7c / 4])(self);
    return (f64)base * (f64)scale;
}

// @ 0x00c24e80
void __fastcall FUN_00c24e80(void* self_, int, float param_3)
{
    char* self = (char*)self_;

    if (*(u32*)(self + 0x1014) == 0)
        return;
    if (*(u32*)(*(char**)(self + 0xb4c)) == 0)
        return;

    void* obj = self + 0xc0;
    char ok = ((FnCharThis)(*(void***)obj)[0x16])(obj);
    if (ok != 0)
        param_3 = SseClamp(param_3 * 0.5f, 3.0f, 5.0f);
    ((C_s00c0_bd70*)self_)->C0bf10(0, 0x10000, 0, 0x10000, param_3, 0, 0x10, 0, 0, 0, 0);
}

extern "C" unsigned char g_01581334[];   // 0x01581334, effect size per unit of a citizen's height
extern "C" unsigned char g_01581338[];   // 0x01581338, size of the effects that do not depend on it
struct XformMsg { char mData[0x38]; XformMsg(); };           // 0x00434040, a cSPTransform
extern "C" void __fastcall FUN_00c15150(void* creature, int, unsigned int effectId, int count);   // 0x00c15150, DestroyBodyEffect
struct ToolAbility {
    char pad00[0x30];
    uint32_t mAnimationKey;                                  // +0x30
};
static __forceinline uint32_t ToolAnimationKey(int ability) { return ((const ToolAbility*)FUN_00c9cec0(ability))->mAnimationKey; }
struct ToolEffect {                                          // nSPCreatureAnim::creature_effect
    char  pad00[0x08];
    int   mPart;                                             // +0x08
    char  pad0c[0x0c];
    float mRotation[4];                                      // +0x18
    char  pad28[0x8c - 0x28];
    EA::Swarm::cIVisualEffect* mpVisual;                     // +0x8c
    __forceinline void SetRotation(float x, float y, float z, float w) { mRotation[0] = x; mRotation[1] = y; mRotation[2] = z; mRotation[3] = w; }
};
struct ToolLocomotion { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual const cSPBoundingBox* GetBounds(); };
struct ToolIdentity { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual const float* GetColor(); };
struct ToolCommunity { SP::cSPCreatureCitizen* FUN_00c00650(); };
static __forceinline bool LeadsCommunity(cSPCreatureBase_s00c1_7350* citizen)
{
    Community48* community = (Community48*)citizen->mField1010;
    if (!community)
        community = (Community48*)citizen->mField1014;
    if (community)
        return community->FUN_00c00650() == citizen;
    return false;
}
static __forceinline bool HasRole(const cSPCreatureBase_s00c1_7350* citizen, uint32_t role) { return citizen->mField102C == role; }
static __forceinline bool IsChief(cSPCreatureBase_s00c1_7350* citizen) { if (LeadsCommunity(citizen)) return true; return HasRole(citizen, 8); }

// @ 0x00c24f40
// Shows the effect of the tool a citizen holds: takes the old one away, picks the new one for the tool (the leader's differs),
// and sets it up at the part of the body that holds it.
__declspec(noinline) void cSPCreatureCitizen_s00c2_5a50::SetCurrentToolEffect(i32_s00c2_5a50 nTool, u32 nIndex)
{
    cSPCreatureBase_s00c1_7350* const self = (cSPCreatureBase_s00c1_7350*)this;
    if (nIndex == 0xffffffff)
        nIndex = (u32)self->mpBehaviorTreeData;
    ((CitizenCall*)this)->FUN_00c24040(nIndex);

    const u32 effectId = nIndex + 0x2735300;
    ((void(__thiscall*)(void*, u32, int))&::FUN_00c15150)(this, effectId, 1);
    if (nIndex == (u32)self->mpBehaviorTreeData)
        self->mFoodValue = nTool;

    u32 model = 0;
    u32 animation = 0;
    const cSPBoundingBox* const bounds = ((ToolLocomotion*)&self->mSubC0Vtbl)->GetBounds();
    float scale = (bounds->mMax.z - bounds->mMin.z) * *(const float*)g_01581334;
    bool useColor = false;
    switch (nTool) {
    case 4:
        if (IsChief(self)) {
            useColor = true;
            model = ((SP::cSPCreatureCitizen*)self)->IsLeader() ? 0x86439b47 : 0x1cf84d57;
            animation = ToolAnimationKey(8);
        }
        break;
    case 5:
        if (IsChief(self)) {
            useColor = true;
            model = ((SP::cSPCreatureCitizen*)self)->IsLeader() ? 0x1762fc58 : 0xce7cd1c8;
        } else {
            useColor = false;
            model = 0x3a887470;
        }
        break;
    case 6:
        if (IsChief(self)) {
            useColor = true;
            model = ((SP::cSPCreatureCitizen*)self)->IsLeader() ? 0xd030e100 : 0x51fe9fb0;
        } else {
            useColor = false;
            model = 0x1192b368;
        }
        break;
    case 1: useColor = true; model = 0xdbfd6844; animation = ToolAnimationKey(1); break;
    case 2: useColor = true; model = 0xdbfd6847; animation = ToolAnimationKey(2); break;
    case 3: useColor = true; model = 0xdbfd6846; animation = ToolAnimationKey(3); break;
    case 7: model = 0xae024c94; scale = *(const float*)g_01581338; break;
    case 8: model = ::FUN_00c0b780((Simulator::cCreatureBase*)this) ? 0x3a887470 : 0x1192b368; scale = *(const float*)g_01581338; break;
    case 10: model = 0x1192b368; scale = *(const float*)g_01581338; break;
    case 9: model = 0xdc87ff23; scale = *(const float*)g_01581338; break;
    case 23: model = 0x541b4a0d; scale = *(const float*)g_01581338; break;
    case 11: model = 0xb4dd0222; break;
    case 12: useColor = true; model = 0x5223cf1e; break;
    case 13: useColor = true; model = 0xb9319ac6; animation = ToolAnimationKey(5); break;
    case 14: useColor = true; model = 0x59867820; animation = ToolAnimationKey(4); break;
    case 15: useColor = true; model = 0xf8122731; animation = ToolAnimationKey(6); break;
    case 16: useColor = true; model = 0x759b0e13; animation = ToolAnimationKey(7); break;
    case 17: useColor = true; model = 0x86439b47; animation = ToolAnimationKey(11); break;
    case 18: useColor = true; model = 0x792e9926; animation = ToolAnimationKey(9); break;
    case 19: model = 0xd72f5830; break;
    case 20: model = 0xc4717433; break;
    case 21: model = 0xa8f747ae; break;
    case 22: model = 0x2b4d0331; break;
    }

    self->CreateBodyEffectChecked2(model != 0, nIndex, model, effectId, 1);
    ToolEffect* const effect = (ToolEffect*)((CCM_s00c0_ddb0*)this)->dfb0(effectId);
    if (effect && self->mField1014) {
        char* const parts = *(char**)(*(char**)((char*)self->mFieldB54 + 0x17c) + 0x2e4);
        const nSPCreatureAnim::creature_body_static_data* const body = *(nSPCreatureAnim::creature_body_static_data**)(parts + effect->mPart * 0x2bc);
        ((SP::cSPCreatureCitizen*)this)->SetGraspedEffectOffsets(body, (nSPCreatureAnim::creature_effect*)effect);

        const char* const holder = (const char*)((CitizenCall*)this)->FUN_00c23f80(nTool, model, effect->mPart, animation);
        if (nTool == 20 && holder) {
            if (!holder[0x18] && ((const creature_part_caps_holder*)((const char*)body + 0x150))->GetCapCreature(0x70737267, false))
                effect->SetRotation(0.0f, 0.0f, 0.0f, 1.0f);
            else if (((const creature_part_caps_holder*)((const char*)body + 0x150))->GetCapCreature(0x74756f6d, false))
                effect->SetRotation(-0.866025388f, 0.0f, 0.0f, 0.5f);
        }

        EA::Swarm::cIVisualEffect* const visual = effect->mpVisual;
        if (visual) {
            if (useColor) {
                const float* const color = ((ToolIdentity*)this)->GetColor();
                visual->SetFloatParams(EA::Swarm::cIVisualEffect::kParamColor, color, 3);
            }
            XformMsg transform;
            effect->mpVisual->GetSourceTransform((EA::Swarm::cTransform*)&transform);
            ((cSPTransform&)transform).SetScale(scale);
            effect->mpVisual->SetSourceTransform((const EA::Swarm::cTransform&)transform);
        }
    }
}

struct C_00c123f0_s00c25480 { bool FUN_00c123f0(unsigned int); };
struct C_00c14ef0_s00c25480 { int FUN_00c14ef0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c24f40_s00c25480 { void FUN_00c24f40(unsigned int, unsigned int); };
// @ 0x00c25480
bool SP::cSPCreatureCitizen::ApplyOrder(unsigned int arg1, bool arg2)
{
    if (*(int*)((char*)this + 4092) != (int)arg1) {
        bool t1005 = ((CCM*)this)->e0c0(46371328);
        if ((unsigned char)t1005 == (unsigned char)0) {
            if ((unsigned char)((*(int*)&arg2)) != (unsigned char)t1005) {
                ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(46371328, (int)((unsigned int)*(int*)((char*)this + 4036)), (char)0);
                return false;
            }
            ((CreatureBase*)this)->PlayAnimation(46371328, true, (int)((unsigned int)*(int*)((char*)this + 4036)));
            return false;
        }
        int t1024 = (int)&(*(int*)&arg2);
        int t1025 = (int)this;
        *(int*)&((*(int*)&arg2)) = (int)((-1));
        int t1026 = (int)((C_00c14ef0_s00c25480*)t1025)->FUN_00c14ef0(2104820476, t1024, 46371328, 0, 1);
        if ((unsigned char)t1026 != (unsigned char)0) {
            ((C_00c24f40_s00c25480*)this)->FUN_00c24f40(arg1, (unsigned int)((*(int*)&arg2)));
        }
        return false;
    }
    return (bool)((unsigned char)((bool)((C_00c123f0_s00c25480*)this)->FUN_00c123f0(46371328)));
}

// @ 0x00c25530
bool __fastcall FUN_00c25530(void* self_, int, u32 param_2)
{
    cSPCreatureBase_s00c1_7350*    self    = (cSPCreatureBase_s00c1_7350*)self_;
    BundleList48* bundles = (BundleList48*)&self->mBundleListBase;
    u32 local44 = 0xffffffff;
    Pair48 pair;
    int iVar4 = ((S_00c0f4f0*)self)->Count();        // signed in retail (jg/jl on ebx)

    if (*(float*)(*(char**)&self->mFieldB20 + 0x590) == G1485378)   // _HK_REAL_ZERO
        iVar4 = 1;

    if (bundles->FUN_00cee330() != 0)
    {
        if (iVar4 > 2 || (self->mFoodValue == 0 && iVar4 >= 2))
        {
            if (self->AnimationFinished(0x2c39200) != 0 && self->AnimationFinished(0x66e50fc) != 0)
                return 1;
            return 0;
        }
        if (self->mFoodValue == 0)
        {
            if (self->mField1002 != 1)
                return self->AnimationFinished(0x4ffb325);   // bool: raw eax, not zero-extended
            if (self->TestFlag(0x4ffb325) == 0)
            {
                self->PlayAnimation(0x4ffb325, 1, self->mpInteractor);
                return 0;
            }
            param_2 = 0xffffffff;
            if (self->WaitForAnimEventOrEnd(0xbfa50b5a, &param_2, 0x4ffb325, 0, 1) == 0)
                return 0;
            ((cCreatureBase*)self)->SetToolTarget(G168dcc8, G168dccc, G168dcd0);
            return 0;
        }
    }

    if (self->TestFlag(0x66e50fc) == 0 && self->TestFlag(0x2c39200) == 0)
    {
        if (bundles->FUN_00cee330() != 0)
        {
            if (iVar4 <= 2 && self->mFoodValue != 0)
                self->PlayAnimation(0x2c39200, 1, self->mpBehaviorTreeData);
            return 0;
        }
        if (iVar4 == 2)
        {
            if (self->mFoodValue != 0)
            {
                u32 pa = (u32)self->PlayAnimation(0x66e50fc, 1, (void*)0xffffffff);
                pair.a = self->mpBehaviorTreeData;
                pair.b = self->mpInteractor;
                FUN_00c10330(self_, pa, &pair, 2, &pair, 2);
                return 0;
            }
        }
        else if (iVar4 == 1)
        {
            self->PlayAnimation(0x2c39200, 1, self->mpBehaviorTreeData);
            return 0;
        }
        self->PlayAnimation(0x2c39200, 1, self->mpInteractor);
        return 0;
    }

    local44 = 0xffffffff;
    if (self->mFoodValue != 0 && (iVar4 == 2 || self->mField1002 == 0))
    {
        u32 sig = (bundles->FUN_00cee330() != 0) ? 0x7d7502fc : 0xe95450e;
        if (self->WaitForAnimEventOrEnd(sig, &local44, 0xffffffff, 0, 1) != 0)
            SpawnTail48(self, 1);
    }
    if (bundles->FUN_00cee330() == 0 &&
        self->WaitForAnimEventOrEnd(0x7d7502fc, &local44, 0xffffffff, 0, 1) != 0)
    {
        if (iVar4 == 1)
            SpawnTail48(self, iVar4);
        ((ObjTiny48*)SP::BundleManager())->FUN_00ac7ab0(G1581334, bundles, param_2);
    }
    return 0;
}

// @ 0x00c25a50
bool cSPCreatureCitizen_s00c2_5a50::FUN_00c25a50(void* pTree)
{
    i32_s00c2_5a50 local_4c = ((S_00c0f4f0*)this)->Count();
    if (*(f32*)((char*)mp_b20 + 0x590) == g_zero)
        local_4c = 1;
    i32_s00c2_5a50 animId = (local_4c > 1 ? 1 : 0) + 0x66897b4;
    void* local_48 = ((CAN*)this)->fa70(0x800780, 0);
    if (local_48 == 0) {
        if (mb_1002 != 0) {
            if (AnimationFinished((u32)animId)) {
                if (AnimationFinished(0x2796b30))
                    return true;
            }
            return false;
        }
        if (FUN_00c0e0c0(0x2796b30) == 0) {
            i32_s00c2_5a50 obj = (i32_s00c2_5a50)(intptr_t)FUN_00cee330(&mSub_034);
            if (obj != 0)
                obj += 0x34;
            else
                obj = 0;
            i32_s00c2_5a50 r = PlayAnimationWithTarget(0x2796b30, obj, (i32_s00c2_5a50)(intptr_t)mpInteract_fc8);
            return (r & 0xffffff00) != 0;
        }
        if ((char)WaitForAnimEventOrEnd(0xbfa50b5a, &pTree, 0x2796b30, 0, 1)) {
            mf_1004 = gZeroVector.x;
            mf_1008 = gZeroVector.y;
            mf_100c = gZeroVector.z;
            mb_1002 = 1;
            ((cSPCreatureBase_s00c2_2fc0*)this)->PerformSocialAction((i32_s00c2_5a50)(intptr_t)FUN_00cee330(&mSub_034), 0xffffffff);
        }
        return false;
    }
    return false;
}

extern "C" void __cdecl FUN_00800780(...);
struct il2c_vc0_s00c25f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25();
    virtual int s26();
};
struct il2c_vc1_s00c25f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int);
};
struct il2c_vc2_s00c25f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
extern "C" unsigned char g_01581334[];
extern "C" unsigned char g_0168dc98[];
extern "C" unsigned char g_0168dcbc[];
extern "C" unsigned char g_0168dcc0[];
extern "C" unsigned char g_0168dcc4[];
struct C_00c0dfb0_s00c25f80 { int FUN_00c0dfb0(unsigned int); };
struct C_00c15150_s00c25f80 { void FUN_00c15150(unsigned int, unsigned int); };
struct C_00c17d60_s00c25f80 { void FUN_00c17d60(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
// @ 0x00c25f80
void cSPCreatureCitizen_s00c2_5a50::FUN_00c25f80()
{
    float t1053;
    float t1054;
    float t1056;
    float t1058;
    int t1003 = (int)((CAN*)this)->fa70((unsigned int)((unsigned int)&FUN_00800780), (unsigned int *)0);
    if (t1003 != 0) {
        do {
            int t1010 = *(int*)t1003;
            if (t1010 == (-1)) {
                t1010 = *(int*)&mpBT_fc4;
            }
            ((CitizenCall*)this)->FUN_00c24040((unsigned int)t1010);
            int t1015 = t1010 + 41112320;
            ((C_00c15150_s00c25f80*)this)->FUN_00c15150(t1015, 1);
            if (t1010 == (int)mpBT_fc4) {
                mnCurTool_ffc = 0;
            }
            int t1023 = (int)((il2c_vc0_s00c25f80*)((int)this + 192))->s26();
            float v_l60 = ((float)(*(float*)((char*)t1023 + 20) - *(float*)((char*)t1023 + 8)) * *(float*)g_01581334);
            ((C_00c17d60_s00c25f80*)this)->FUN_00c17d60(0, t1010, 0, t1015, 1);
            int t1037 = ((int)((CCM_s00c0_ddb0*)((C_00c0dfb0_s00c25f80*)this))->dfb0((int)t1015));
            if (t1037 != 0) {
                if ((int)mpOwnerTribe_1014 != 0) {
                    int t1040 = ((int)(*(int*)((char*)t1037 + 8))) * 700;
                    int t1044 = (int)this;
                    ((SP::cSPCreatureCitizen*)t1044)->SetGraspedEffectOffsets((const nSPCreatureAnim::creature_body_static_data*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)mp_b54 + 380)))) + 740)))) + t1040)))), (nSPCreatureAnim::creature_effect*)t1037);
                    int t1049 = (int)this;
                    ((CitizenCall*)t1049)->FUN_00c23f80(0, 0, (unsigned int)(((int)(*(int*)((char*)t1037 + 8)))), 0);
                    if (*(int*)((char*)t1037 + 140) != 0) {
                        int v_l36[9];
                        int v_l56[5];
                        *(unsigned short*)&v_l56[0] = (unsigned short)(0);
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(0);
                        (*(float*)&v_l56[1]) = (*(float*)g_0168dcbc);
                        (*(float*)&v_l56[2]) = (*(float*)g_0168dcc0);
                        (*(float*)&v_l56[3]) = (*(float*)g_0168dcc4);
                        (*(float*)&v_l56[4]) = (1.0f);
                        ((rw::math::fpu::Matrix33Template<float, 0>*)&v_l36)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_0168dc98);
                        ((il2c_vc1_s00c25f80*)(((int)(*(int*)((char*)t1037 + 140)))))->s8((int)(((int)((int)&v_l56))));
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + 1);
                        (*(float*)&v_l56[4]) = v_l60;
                        ((il2c_vc2_s00c25f80*)((int)(*(int*)((char*)t1037 + 140))))->s6((int)(((int)((int)&v_l56))));
                    }
                }
            }
            t1003 = (int)((CAN*)this)->fa70((unsigned int)((unsigned int)&FUN_00800780), (unsigned int *)0);
        } while (t1003 != 0);
    }
}

// @ 0x00c26120
i32_s00c2_5a50 cSPCreatureCitizen_s00c2_5a50::FUN_00c26120()
{
    i32_s00c2_5a50 tool = mnToolEffectIndex;
    if (tool != 0)
        return ((cSPCreatureCitizen*)this)->GetToolEffect((u32)tool);
    cCommunity* pComm = (cCommunity*)mpOwnerCity_1010;
    if (pComm == 0)
        pComm = (cCommunity*)mpOwnerTribe_1014;
    if (pComm != 0) {
        bool isLeader = pComm->GetLeader() == this;
        _ReadWriteBarrier();
        if (isLeader) return 0x11;
    }
    return 0;
}

// @ 0x00c26170
i32_s00c2_5a50 cSPCreatureCitizen_s00c2_5a50::FUN_00c26170()
{
    cOrder* pOrder = (cOrder*)mpOrders_b4c->FUN_00bca2c0();
    if (pOrder == 0)
        return mnCurTool_ffc;
    int tool = 0;
    switch (pOrder->mType_00) {
    case 1:
        tool = ((SP::cSPCreatureCitizen*)this)->IsLeader() ? 0x11 : 4;
        break;
    case 2:
        tool = ((SP::cSPCreatureCitizen*)this)->IsLeader() ? 0x11 : 0x10;
        break;
    case 0x16:
        tool = 0x11;
        break;
    case 0x18:
        {
            f32 health = ((SP::cCombatant*)((SP::cSPCreatureBase*)this)->GetTargetObject())->GetHealthPointPercent();
            f32 threshold = ((SpaceTool_s0104_bdb0*)&g_1581208)->Get02();
            bool healthy = health >= threshold;
            tool = healthy ? 0x13 : 0;
        }
        break;
    case 0x19:
        tool = 0x0c;
        break;
    case 3:
    case 6:
    case 0x1c:
        tool = mnCurTool_ffc;
        break;
    case 5:
        tool = mnToolEffectIndex == 9 ? 0x12 : mnCurTool_ffc;
        break;
    case 7:
    case 10:
    case 0xf:
        if (((SP::cSPCreatureCitizen*)this)->IsLeader())
            tool = 0x11;
        else if (((cSPCreatureBase*)this)->FUN_00c22dd0() == 1)
            tool = FUN_00c26120();
        else if (mnToolEffectIndex == 9)
            tool = 0x12;
        break;
    case 0x1a:
        if (((SP::cSPCreatureCitizen*)this)->IsLeader())
            tool = 0x11;
        else if (((cSPCreatureBase*)this)->FUN_00c22dd0() == 2)
            tool = FUN_00c26120();
        break;
    case 4:
        tool = FUN_00c26120();
        break;
    case 0:
    case 8:
    case 9:
    case 11:
    case 12:
    case 13:
    case 14:
    case 20:
    case 21:
    case 27:
        tool = 0;
        break;
    }
    return tool;
}

static inline bool IsLeader_c26310(cSPCreatureCitizen_s00c2_5a50* who)
{
    cCommunity* pComm = (cCommunity*)who->mpOwnerCity_1010;
    if (pComm == 0)
        pComm = (cCommunity*)who->mpOwnerTribe_1014;
    if (pComm == 0)
        return false;
    return pComm->GetLeader() == who;
}

// @ 0x00c26310
void cSPCreatureCitizen_s00c2_5a50::FUN_00c26310(void* pTree)
{
    i32_s00c2_5a50 eff;
    if (mnToolEffectIndex != 0) {
        eff = ((cSPCreatureCitizen*)this)->GetToolEffect((u32)mnToolEffectIndex);
    } else {
        if (IsLeader_c26310(this))
            eff = 0x11;
        else
            eff = 0;
    }
    if (pTree != mpBT_fc4 || eff != mnCurTool_ffc)
        SetCurrentToolEffect(eff, (u32)pTree);
}

// @ 0x00c26380
bool cSPCreatureCitizen_s00c2_5a50::IsWaitingForTool(i32_s00c2_5a50 nTool)
{
    i32_s00c2_5a50 cur = mnCurTool_ffc;
    if (cur != ((cSPCreatureCitizen*)this)->GetToolEffect((u32)nTool)) {
        if (((cSPCreatureCitizen*)this)->HasSpecializedTool(nTool) || mnCurTool_ffc != 0) {
            ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(0x2c39200, (i32_s00c2_5a50)(intptr_t)mpBT_fc4, 0);
            return true;
        }
    }
    return false;
}

// @ 0x00c263e0
void SP::cSPCreatureCitizen::SetToolOnAnimEvent(SP::eTribeToolType nTool)
{
    SP::eTribeToolType tool = nTool;
    if (!((::cSPCreatureCitizen*)this)->HasSpecializedTool(tool))
        tool = SP::kTribeToolNone;
    eToolEffect eff = GetToolEffect(tool);
    if (mCurrentToolEffect != eff) {
        if (GetCurrentAnimationGUID() == 0x2c39200) {
            unsigned int nEvent = 0xffffffff;
            if (WaitForAnimEventOrEnd(gToolEffectEventId, nEvent, 0xffffffff, 0, true))
                SetCurrentToolEffect(eff, nEvent);
        }
    }
}

// @ 0x00c26450
void cSPCreatureCitizen_s00c2_5a50::ForceOrdersUpdate()
{
    if (mpOwnerTribe_1014 == 0)
        return;
    cOrder* pOrder = (cOrder*)mpOrders_b4c->FUN_00bca2c0();
    if (pOrder == 0)
        return;
    if (pOrder->mn_28 == 0 && pOrder->mb_38 != 0) {
        ((Stimuli*)&mpOrders_b4c->mPlay_08)->Add(0x4000, 0, DAT_0146aa40, 0);
        return;
    }
    unsigned __int64 action;
    u32 extra = 0;
    switch (pOrder->mType_00) {
    case 0:  action = 8; break;
    case 1:  action = 0x10; extra = DAT_0169ef30; break;
    case 2:  action = 0x20; break;
    case 3:  action = 0x40; break;
    case 4:  action = 0x80; break;
    case 0x1c: action = 0x0800000000000000ui64; break;
    case 5:  action = 0x100; break;
    case 6:  action = 0x200; break;
    case 7:  action = 0x400; break;
    case 8:  action = 0x800; break;
    case 9:  action = 0x2000; break;
    case 10: action = 0x8000; break;
    case 0xb: action = 0x20000; break;
    case 0xc: action = 0x40000; extra = DAT_0169f028; break;
    case 0xd: action = 0x80000; break;
    case 0xe: action = 0x100000; break;
    case 0xf: action = 0x200000; break;
    case 0x14: action = 0x8000000; break;
    case 0x15: action = 0x1000; break;
    case 0x16: action = 0x10000000; break;
    case 0x18: action = 0x1000000; break;
    case 0x19: action = 0x0010000000000000ui64; break;
    case 0x1a: action = 0x10000; break;
    case 0x1b: action = 0x4000000; break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x17:
    default:
        return;
    }
    u32 anim = (u32)action;
    u32 flags = (u32)(action >> 32);
    ((CitizenCall*)this)->FUN_00c245e0((i32_s00c2_5a50)anim, (i32_s00c2_5a50)flags, DAT_0146aa40, 0, (i32_s00c2_5a50)extra, pOrder->mn_28);
    i32_s00c2_5a50 r = (i32_s00c2_5a50)(intptr_t)((Stimuli*)&mpOrders_b4c->mPlay_08)->Find((u32)action, (u32)(action >> 32));
    if (r == 0)
        return;
    // Separate cases preserve the direct variant dispatch table.
    switch (pOrder->mw_4b) {
    case 1:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 5:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 6:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 7:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 8:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 9:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 10:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 11:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 12:
        *(u32*)(r + 0xc) = *(u32*)FUN_005727b0(pOrder->mVariant);
        return;
    case 13:
        *(f32*)(r + 0xc) = *(f32*)FUN_005727e0(pOrder->mVariant);
        return;
    case 14:
        *(f32*)(r + 0xc) = *(f32*)FUN_005727e0(pOrder->mVariant);
        return;
    default:
        return;
    }
}

struct Elem18Iter {   // one-pointer iterator over cElem18, passed by value
    cElem18* mp;
    Elem18Iter& operator++() { ++mp; return *this; }
};

// @ 0x00c266c0
Elem18Iter* __cdecl FUN_00c266c0(Elem18Iter* pOut, Elem18Iter first, Elem18Iter last, Elem18Iter dest)
{
    *pOut = dest;
    for (; first.mp != last.mp; ++first) {
        cElem18* s = first.mp;
        cElem18* p = pOut->mp;
        if (p != 0) {
            p->mb_00 = s->mb_00;
            p->mp_04 = s->mp_04;
            if (p->mp_04 != 0)
                p->mp_04->AddRef();
            p->mn_08 = s->mn_08;
            p->mf_0c = s->mf_0c;
            p->mf_10 = s->mf_10;
            p->mf_14 = s->mf_14;
        }
        ++*pOut;
    }
    return pOut;
}

// @ 0x00c26730
cOrderData* cOrderData::FUN_00c26730(const cOrderData* pSrc)
{
    mn_00 = pSrc->mn_00;
    mn_10 = pSrc->mn_10;
    mn_14 = pSrc->mn_14;
    mn_18 = pSrc->mn_18;
    mn_1c = pSrc->mn_1c;
    mb_20 = pSrc->mb_20;
    mn_24 = pSrc->mn_24;
    _ReadWriteBarrier();
    IRefCounted_s00c2_5a50* pNew = pSrc->mp_28;
    IRefCounted_s00c2_5a50* pOld = mp_28;
    if (pNew != pOld) {
        if (pNew != 0)
            pNew->AddRef();
        mp_28 = pNew;
        if (pOld != 0)
            pOld->Release();
    }
    mn_2c = pSrc->mn_2c;
    mn_30 = pSrc->mn_30;
    mn_34 = pSrc->mn_34;
    mb_38 = pSrc->mb_38;
    mv_39 = pSrc->mv_39;
    mv_4d = pSrc->mv_4d;
    mv_61 = pSrc->mv_61;
    mv_75 = pSrc->mv_75;
    return this;
}

// @ 0x00c26c10
void cCreatureCitizen::CreateLocomotionStrategy()
{
    mnPlanetCorrection = 0;
    ((Vec*)&mLocomotion)->FUN_00c44040();

    if (mpOwnerTribe != nullptr) {
        ((LocoPart_s00c4_21b0*)&mLocomotion)->SetLocomotion((RefObj3*)(((cSimulatorService*)SP::GonzagoPhysics())->GetWorldStrategy()));
        return;
    }

    mLocomotion.AddStrategy((void*)&PlanetLocomotionStrategy);
    mLocomotion.AddStrategy((void*)&FUN_00b493e0);
    ((LocoPart_s00c4_21b0*)&mLocomotion)->SetLocomotion((RefObj3*)(((cSimulatorService*)SP::GonzagoPhysics())->GetDefaultStrategy()));
}

// @ 0x00c26c80
__declspec(noinline) void SP::cSPCreatureCitizen::RebuildCitizenOrderListDefault()
{
    ((::cSPCreatureCitizen_s00c2_5a50*)this)->FUN_00c26310((void*)-1);
}

// @ 0x00c26c90
bool SP::cSPCreatureCitizen::ApplyToolOrder(unsigned int nToolMask, bool bInterrupt)
{
    unsigned int nEffect = 0;

    if (mSpecializedTool != 0)
        nEffect = (eToolEffect)((::cSPCreatureCitizen*)this)->GetToolEffect(mSpecializedTool);
    else if (IsLeader())
        nEffect = kToolChieftainStaff;

    if (nEffect != 0 && (nToolMask & (1u << nEffect)) != 0)
        return ((SP::cSPCreatureCitizen*)this)->ApplyOrder(nEffect, bInterrupt);
    return ((SP::cSPCreatureCitizen*)this)->ApplyOrder(0, bInterrupt);
}

struct cOrderFlags_00c26d10 {
    char mReserved000[0x5fc];
    int mnFlags;                                   // +0x5fc
    int GetFlags() const { return mnFlags; }
    void SetFlags(int n) { mnFlags = n; }
};
struct cBehaviorIface_00c26d10 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void SetActive(int nActive);           // +0x14
};
struct cCitizenSelf_00c26d10 {
    bool IsAdult();                                // 0x00c0b770
    void ForceOrdersUpdate();                      // 0x00c26450
};
extern cCitizenQueue g_159d3f0;                   // 0x0159d3f0
// @ 0x00c26d10
void cCreatureCitizen::UpdateSelectionFlags()
{
    if (mpOwnerTribe == 0 && mbFieldB5E == 0)
        return;

    if (!g_bCitizenQueueInitialized) {
        Grid_HasValidIndex(&g_159d3f0);
        g_bCitizenQueueInitialized = 1;
    }
    ((cVarListEditor*)mpFieldB4C)->SetListObject((VarSource*)&g_159d3f0);

    ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags = ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags | (((cLocomotiveObject*)&mLocomotion)->lo58() ? 1 : 0);
    ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags = ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags | (((cCitizenSelf_00c26d10*)this)->IsAdult() ? 2 : 0);

    cCommunity* pCommunity = (cCommunity*)(mpOwnerCity != 0 ? mpOwnerCity : mpOwnerTribe);
    bool bLeader = pCommunity ? pCommunity->GetLeader() == this : false;
    ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags = ((cOrderFlags_00c26d10*)mpFieldB4C)->mnFlags | (bLeader ? 0x20 : 0);

    ((cBehaviorIface_00c26d10*)&mAgent)->SetActive(1);
    ((cCitizenSelf_00c26d10*)this)->ForceOrdersUpdate();
}

// @ 0x00c26e00
cCreatureCitizen* cCreatureCitizen::Construct()
{
    ((cCreatureBase_s00c2_67e0*)this)->ConstructBase();

    mpVtbl00 = g_146ad60;
    mpVtbl04 = g_146ad4c;
    mpVtbl34 = g_146ad08;
    mAgent.mpVtblLocal = g_146aca0;
    mLocomotion.mpVtblLocal = g_146aba0;
    mpVtbl194 = g_146ab94;
    mpVtbl590 = g_146ab78;
    mpVtbl5a8 = g_146ab10;
    mpVtbl670 = g_146aaf8;

    mnDesiredEffect = 0;
    mbEffectEnabled = 1;
    mnEffectState = 3;
    mnEffectTarget[0] = -1;
    mnEffectTarget[1] = -1;
    mTimer.Reset();
    mTimer.mnField24 = 0;
    mTimer.mnField28 = -1;
    mTimer.mnField2c = -1;
    mTimer.mnField30 = 0;
    mTimer.mbField34 = 0;
    mTimer.mbField36 = 1;
    mTimer.mafOffset[0] = gZeroVector.x;
    mTimer.mafOffset[1] = gZeroVector.y;
    mTimer.mafOffset[2] = gZeroVector.z;
    mpOwnerCity = nullptr;
    mpOwnerTribe = nullptr;
    mStarRecords.mpBegin = nullptr;
    mStarRecords.mpEnd = nullptr;
    mStarRecords.mpCapacity = nullptr;
    mnToolEffectIndex = 0;
    cRefCounted*& pRequest = mpRequest;
    pRequest = nullptr;

    FUN_00c0ba10((Simulator::cCreatureBase*)this);
    CreateLocomotionStrategy();
    ((SP::cSPTimer*)&mTimer)->Restart();
    mnMotiveCount = 5;

    if (!g_bCitizenGlobalsReady) {
        g_bCitizenGlobalsReady = 1;
        g_nCitizenScale = 0;
        g_nCitizenMode = 1;
    }

    if (mpFieldB48 != nullptr)
        ((IntArray*)mpFieldB48)->FUN_00bc9bc0(2, (unsigned int)&g_citizenQueue);

    return this;
}

// @ 0x00c27120
void cCreatureCitizen::Destroy()
{
    mpVtbl00 = g_146ad60;
    mpVtbl04 = g_146ad4c;
    mpVtbl34 = g_146ad08;
    mAgent.mpVtblLocal = g_146aca0;
    mLocomotion.mpVtblLocal = g_146aba0;
    mpVtbl194 = g_146ab94;
    mpVtbl590 = g_146ab78;
    mpVtbl5a8 = g_146ab10;
    mpVtbl670 = g_146aaf8;

    _ReadWriteBarrier();
    if (mpRequest != nullptr)
        mpRequest->Release();
    ((C_00ae6970*)&mStarRecords)->Run();
    if (mpOwnerTribe != nullptr)
        mpOwnerTribe->Release();
    if (mpOwnerCity != nullptr)
        mpOwnerCity->Release();
    mTimer.Destroy();
    ((cSPCreatureBase_s00c1_bad0*)this)->FUN_00c1bbd0();
}

extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0_s00c275b0 { int m(unsigned int); };
typedef int (il2c_gm0_s00c275b0::*il2c_gp0_s00c275b0)(unsigned int);
struct il2c_gm1_s00c275b0 { int m(unsigned int); };
typedef int (il2c_gm1_s00c275b0::*il2c_gp1_s00c275b0)(unsigned int);
struct il2c_vc2_s00c275b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_00bca180_s00c275b0 { int FUN_00bca180(unsigned int); };
struct C_00c26450_s00c275b0 { void FUN_00c26450(); };
// @ 0x00c275b0
void* cCreatureCitizen::GiveOrder(void* pOrderInfo, void* pTarget, void* pParams)
{
    int v_l144[36];
    int t1055;
    int t1056;
    int t1057;
    int t1007 = (int)((cAgentOrderManager*)mpFieldB4C)->FirstPending();
    ((cAgentOrder*)v_l144)->cAgentOrder::cAgentOrder();
    if (t1007 != 0) {
        ((cOrderData*)(((int)((int)&v_l144))))->FUN_00c26730((cOrderData const *)t1007);
    }
    int t1022 = (int)((cAgentOrderManager*)mpFieldB4C)->PushBack((void *)pOrderInfo, (IRefCount_s00bc_a040 *)pTarget, (char)1);
    if ((int)pParams != 0) {
        ((EA::Variant*)(((int)(t1022 + 57))))->operator=(*(EA::Variant const*)pParams);
    }
    *(unsigned char*)((char*)t1022 + 56) = (unsigned char)(((unsigned char)((int)pTarget != 0)));
    ((SP::cSPTimer*)(((int)(t1022 + 8))))->Restart();
    if ((int)pTarget != 0) {
        int t1039 = (int)(((il2c_gm0_s00c275b0*)pTarget)->*(*(il2c_gp0_s00c275b0*)&(*(int*)((char*)(((int)(*(int*)(char*)pTarget))) + 12))))((unsigned int)&FUN_01186577);
        int t1046 = (int)(((il2c_gm1_s00c275b0*)(((int)((int)(((int)pTarget))))))->*(*(il2c_gp1_s00c275b0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(((int)pTarget))))))) + 12))))((unsigned int)(92345471));
        if (t1039 != 0) {
            int t1052 = (int)((il2c_vc2_s00c275b0*)t1039)->s11();
            t1055 = *(int*)t1052;
            t1056 = *(int*)((char*)t1052 + 4);
            t1057 = *(int*)((char*)t1052 + 8);
        } else {
            t1055 = *(int*)((char*)t1046 + 16);
            t1056 = *(int*)((char*)t1046 + 20);
            t1057 = *(int*)((char*)t1046 + 24);
        }
        *(int*)((char*)t1022 + 44) = t1055;
        *(int*)((char*)t1022 + 48) = t1056;
        *(int*)((char*)t1022 + 52) = t1057;
    }
    ((C_00c26450_s00c275b0*)this)->FUN_00c26450();
    if (t1007 != 0) {
        if ((unsigned char)((int)((C_00bca180_s00c275b0*)(((int)((int)&v_l144))))->FUN_00bca180(t1022)) == (unsigned char)0) {
            ((Stimuli*)((int)mpFieldB4C + 8))->Add(16384, 0, 3.402823466e38f, 0);
        }
    }
    ((cAgentOrder*)v_l144)->~cAgentOrder();
    return (void*)t1022;
}

struct CreatureBodyParts {
    struct Part { char mData[0x24]; };
    char mPad000[0xe40];
    eastl::vector<Part> mParts;                              // +0xe40
};
template <int N> struct CitizenSlots : CitizenSlots<N - 1> { virtual void Slot(CitizenSlots<N>*); };
template <> struct CitizenSlots<0> {};
struct CitizenLocomotionReset : CitizenSlots<21> { virtual void RevertToDefaultLocomotion(); };   // +0x54
struct CitizenReset : CitizenSlots<51> { virtual void ResetCreature(bool bFull); };               // +0xcc
struct CCreature;
void __fastcall FUN_00c13eb0(CCreature*, void*);   // 0x00c13eb0

struct CommunityPolitics : CitizenSlots<19> { virtual unsigned int GetPoliticalID(); };           // +0x4c
struct CommunityPlace : CitizenSlots<25> { virtual const cSPVector3& GetLocation(); };            // +0x64
struct CitizenPolitics : CitizenSlots<18> { virtual void SetPoliticalID(unsigned int nID); };     // +0x48
struct CitizenScale : CitizenSlots<32> { virtual float CheckDesiredScale(bool bForce); };         // +0x80
struct CitizenColor : CitizenSlots<57> { virtual void SetIdentityColor(const cSPColorRGB& color); };   // +0xe4
struct NounInterface : CitizenSlots<3> { virtual void* AsInterface(unsigned int nID); };          // +0x0c
struct IRef;
struct TribeNounPart {
    char mPad000[0x120];
    void* mSpatial;                    // +0x120, the vtable pointer of the SP::cSpatialObject base
    char mPad124[0x230 - 0x124];
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
};
struct BehaviorTreeStimuli { char mPad000[8]; Stimuli mStimuli; };                                // SP::cBehaviorTreeData, stimuli at +0x08
struct TribeIdentity {                                                                            // SP::cSPIdentity, a base of the retail tribe
    unsigned int mnFlags;
    unsigned int mnColorID;
    unsigned int GetColorID() const { return mnColorID; }
};
struct cTribePolitics : TribeNounPart /* +0x0 */, TribeIdentity /* +0x230 */ {};
struct BundleObj_s00cee2c0;
struct S_00c8e820 { unsigned int get(int) const; };                                               // 0x00c8e820
struct City { void FUN_00bd9e40(); };                                                             // 0x00bd9e40, leaves the city's species profile in eax
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase*);                                          // 0x00c0bbe0
void __fastcall FUN_00c0b710(Simulator::cCreatureBase*);                                          // 0x00c0b710
void __fastcall FUN_00cee2c0(BundleObj_s00cee2c0*, void*, void*, unsigned int, float, float, unsigned int);  // 0x00cee2c0
extern float g_Zero15812d0;                                                                       // 0x015812d0
extern "C" unsigned char g_01572074[];                                                            // 0x01572074, a white cSPColorRGB

inline bool SamePoint(const cSPVector3& a, const cSPVector3& b)
{
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
template <class T> inline T* CreateNoun(SP::cGameNounManager* pManager, unsigned int nClass, unsigned int nInterface)
{
    SP::cGameData* pNoun = pManager->CreateNoun((EA::COM::ClassId)nClass);
    return pNoun ? (T*)((NounInterface*)pNoun)->AsInterface(nInterface) : 0;
}

struct NounKind : CitizenSlots<8> { virtual unsigned int GetNounID(); };                          // +0x20
struct COps_s00c0_4590 { void* FUN_00c04590(); };                                                 // 0x00c04590, the creature's home
typedef unsigned int (cHierGrid_s00bc_8400::*NewHit)(unsigned int nKey, const cSPVector3* pPosition, float radius, float weight,
                                                     SP::cGameData* pAttacker, SP::cGameData* pTarget);   // NewEntry with its real types
cHierGrid_s00bc_8400* GetHitGrid();                                                               // 0x00bc8000, the hierarchical grid of recent hits
extern "C" void* FUN_00ac80d0_00ac80d0(void* pNoun, unsigned int nNounID) throw(...);             // 0x00ac80d0, the noun if it is of that kind
extern "C" void* GetController_00675250() throw(...);                                             // 0x00675250
void* __stdcall FUN_00cd52e0(void* a, cSPVector3 position);                                       // 0x00cd52e0
namespace SP { class cAchievementsController { public: void AutoTest(unsigned int nID, int n); }; }        // 0x00676e90
namespace SP { EA::Messaging::Server* MessageServer(); }                                          // 0x0067dcc0

struct MessageBase {                   // UI::BehaviorMessage: the reference-counted part of a message
    virtual void v0();
    volatile long mRefCount;
    MessageBase() { _InterlockedExchange(&mRefCount, 0); }
};
struct MessageData {                   // EA::Messaging::MessageBasic<5>
    uint64_t mData[5];
    uint32_t mId;
    MessageData(uint32_t id) : mId(id) {}
};
struct TribeMessage : MessageData, MessageBase {   // SP::MessageBasicRC<5>; the part with the vtable comes first in memory
    uint32_t mRCFlags;                 // +0x38
    __forceinline TribeMessage(uint32_t id) : MessageData(id), mRCFlags(0) {}
    virtual void v0();
    void SetObject(int index, void* object)
    {
        ((SP::MessageBasicRC<5>*)(MessageBase*)this)->SetIRefCount(index, (EA::COM::IRefCount*)object);
    }
};
__forceinline void* NounOfKind(SP::cGameData* pNoun, unsigned int nNounID)
{
    return pNoun && ((NounKind*)pNoun)->GetNounID() == nNounID ? pNoun : 0;
}

struct CitizenNounPart : CommunityPolitics {
    char mPad004[0xc0 - 0x4];
    void* mSpatial;                    // +0xc0, the vtable pointer of the SP::cSpatialObject base
    char mPad0c4[0x5a8 - 0xc4];
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; }
};
// The creature with its bases at their retail offsets (the generated SP::cSPCreatureBase puts SP::cCombatant at 0x4d0, retail at 0x5a8).
class cCreatureCombatant : public CitizenNounPart /* +0x0 */, public SP::cCombatant /* +0x5a8 */ {
public:
    virtual void TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                         SP::cCombatant* attacker);                                               // 0x00c1a3c0, SPGonzago/SPCreatureBase.cpp
    char mPad5a8[0xb4c - 0x5a8 - sizeof(SP::cCombatant)];
    void* mpBehaviorTreeData;          // +0xb4c
    char mPadB50[0x1010 - 0xb50];
};
class CitizenCombatant : public cCreatureCombatant {
public:
    void* mpOwnerCity;                 // +0x1010
    ::cTribe* mpOwnerTribe;            // +0x1014
    virtual void TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                         SP::cCombatant* attacker);
};

struct NearbyObject : CitizenSlots<46> {                                                          // an SP::cSpatialObject at its retail layout
    virtual void* AsInterface(unsigned int nID);                                                  // +0xb8
    char mPad004[0x75 - 0x4];
    bool mbEnabled;                    // +0x75
};
struct NearbyNoun : CitizenSlots<11> { virtual bool IsUnavailable(); };                           // +0x2c
struct NearbyCreature : CitizenNounPart {
    char mPad5a8[0xb48 - 0x5a8];
    cAgentOrderManager* mpOrders;      // +0xb48
    void* mpBehaviorTreeData;          // +0xb4c
    char mPadB50[0xb5e - 0xb50];
    bool mbDead;                       // +0xb5e
    const cSPVector3& GetPosition() { return AsSpatial()->GetPosition(); }
};
struct CitizenAwareness {
    char mPad000[0x338];
    NearbyObject** mpNearbyBegin;      // +0x338, the objects around the citizen
    NearbyObject** mpNearbyEnd;        // +0x33c
};
struct CitizenSenses : CitizenSlots<48> { virtual bool CanSeeCreature(const void* pOther, float scale, float distance); };   // +0xc0
struct TribeHutPart { char mPad000[0x34]; void* mSpatial; SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)&mSpatial; } };
struct TribeCenter : CitizenSlots<43> { virtual TribeHutPart* GetHut(); };                        // +0xac
float ComputeBodyDistance(class cSpatialObject* pA, class cSpatialObject* pB, unsigned int nFlags);   // 0x00d99ac0
inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
inline NearbyCreature* CastNoun(void* pNoun, unsigned int nNounID)
{
    return (NearbyCreature*)(((NounKind*)pNoun)->GetNounID() == nNounID ? pNoun : 0);
}

// @ 0x00c238b0
// Looks at the objects around the citizen: enemies and strangers it hears or sees and bodies on the ground each give it a stimulus. (The name
// is one of the class's methods without a known address; the behaviour fits it.)
void SP::cSPCreatureCitizen::CheckAwareness()
{
    const bool isPlayerOwned = GetIsPlayerOwned();
    NearbyObject** it = ((CitizenAwareness*)this)->mpNearbyBegin;
    NearbyObject** const end = ((CitizenAwareness*)this)->mpNearbyEnd;
    RelBook* const relationships = (RelBook*)SP::RelationshipManager();
    const unsigned int politicalID = ((CommunityPolitics*)this)->GetPoliticalID();

    for (; it != end; ++it) {
        NearbyObject* const object = *it;
        void* const noun = object ? object->AsInterface(0x17f243b) : 0;
        if (!object->mbEnabled || ((NearbyNoun*)noun)->IsUnavailable())
            continue;

        switch (((NounKind*)noun)->GetNounID()) {
        case 0x18eb4b7: {
            NearbyCreature* const citizen = CastNoun(noun, 0x18eb4b7);
            if (!citizen->mbDead) {
                if (isPlayerOwned || !((cSPCreatureBase*)citizen)->IsAdult() || citizen->GetPoliticalID() == politicalID)
                    continue;
                const unsigned int otherID = citizen->GetPoliticalID();
                const int level = relationships->GetRelLevel(politicalID, otherID, 1);
                if (level == -1)
                    continue;
                cSpatialObject* const body = citizen->AsSpatial();
                const float distance = ComputeBodyDistance((::cSpatialObject*)(cSpatialObject*)this, (::cSpatialObject*)body, 1);
                if (!CanHear((cSPCreatureBase*)citizen, 1.0f, distance) && !((CitizenSenses*)this)->CanSeeCreature(citizen, 1.0f, distance))
                    continue;
                switch (level) {
                case 0:
                case 1:
                    if (mWaveTimer.GetElapsedTime() > 20000)
                        ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0, 0x1000, 10.0f, (StimulusTarget*)citizen);
                    if (citizen->mpOrders->FindSlot(0, 2, 0, 0) == -1 && citizen->mpOrders->FindSlot(1, 2, 0, 0) == -1) {
                        ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0, 0x2000, 10.0f, (StimulusTarget*)citizen);
                        if (body->GetIsPlayerOwned())
                            return;
                    }
                    break;
                case 2:
                case 3:
                case 4:
                    if (mWaveTimer.GetElapsedTime() > 20000) {
                        ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0, 0x1000, 10.0f, (StimulusTarget*)citizen);
                        if (body->GetIsPlayerOwned())
                            return;
                    }
                    break;
                }
            } else {
                const cSPVector3 offset = Difference(((TribeCenter*)mpOwnerTribe.get())->GetHut()->AsSpatial()->GetPosition(), citizen->GetPosition());
                const float hutRadius = ((TribeCenter*)mpOwnerTribe.get())->GetHut()->AsSpatial()->SpatialSlot29();
                const float radius = hutRadius + citizen->AsSpatial()->SpatialSlot29();
                float distance = offset.z * offset.z;
                distance += offset.y * offset.y;
                distance += offset.x * offset.x;
                if (!(distance < radius * radius)) {
                    Stimulus* const stimulus =
                        ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0x400000, 0, 10.0f, (StimulusTarget*)citizen);
                    if (stimulus)
                        *(cSPVector3*)&stimulus->x = citizen->AsSpatial()->GetPosition();
                }
            }
            break;
        }
        case 0x18eb45e: {
            NearbyCreature* const animal = CastNoun(noun, 0x18eb45e);
            if (animal->mbDead == true) {
                Stimulus* const stimulus =
                    ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0x400000, 0, 10.0f, (StimulusTarget*)animal);
                if (stimulus) {
                    cSpatialObject* const body = animal->AsSpatial();
                    *(cSPVector3*)&stimulus->x = body->GetPosition();
                }
            }
            break;
        }
        }
    }
}

// @ 0x00c267e0
// A hit on a citizen: a tribe member that dies is reported (telemetry, timeline, the last of the player's tribe), one that
// lives remembers the attacker and reacts to it.
void CitizenCombatant::TakeHit(float damage, unsigned int attackerId, SP::cCombatant::eDamageType type, const cSPVector3& direction,
                               SP::cCombatant* attacker)
{
    const bool wasAlive = mHealthPoints > 1.5258789e-05f;
    cCreatureCombatant::TakeHit(damage, attackerId, type, direction, attacker);

    if (mHealthPoints < 1.5258789e-05f) {
        if (mpOwnerTribe && wasAlive) {
            if (AsSpatial()->GetIsPlayerOwned()) {
                NounOfKind(attacker ? attacker->AsGameData() : 0, 0x18eb4b7);
                SP::cTelemetryItem* const item = (SP::cTelemetryItem*)((void* (__thiscall*)(void*, int, cSPVector3))&FUN_00cd52e0)(
                    SP::TribeModeStrategy(), 2, AsSpatial()->GetPosition());
                if (item) {
                    item->SetDataSize(8);
                    item->mData[7].mInt = type;
                }
                FUN_00e398e0(0xaf9432ab, (TimelineKey*)(((S_00c8e820*)SP::NounManager()->GetPlayerTribe())->get(0) + 0x504), (TimelineKey*)FUN_00c0bc00((Simulator::cCreatureBase*)this),
                                 (TimelineKey*)&Vector3_00c23e90(), ((cTribePolitics*)SP::NounManager()->GetPlayerTribe())->GetColorID(),
                                 ((cTribePolitics*)SP::NounManager()->GetPlayerTribe())->GetColorID(), 0);
                ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xb598f829, 1);
                if ((unsigned int)mpOwnerTribe->GetAdultPopulation() < 2) {
                    cTribe* attackerTribe = 0;
                    void* attackerHome = 0;
                    SP::cSPCreatureCitizen* const citizen =
                        (SP::cSPCreatureCitizen*)FUN_00ac80d0_00ac80d0(attacker ? attacker->AsGameData() : 0, 0x18eb4b7);
                    if (citizen) {
                        attackerTribe = (cTribe*)citizen->mpOwnerTribe.get();
                    } else {
                        void* const creature = FUN_00ac80d0_00ac80d0(attacker ? attacker->AsGameData() : 0, 0x18eb45e);
                        if (creature)
                            attackerHome = ((COps_s00c0_4590*)creature)->FUN_00c04590();
                    }
                    TribeMessage message(0);
                    message.SetObject(0, (SP::cGameData*)this);
                    message.SetObject(1, attackerTribe);
                    message.SetObject(2, attackerHome);
                    SP::MessageServer()->MessageSend(0x5c80207, (MessageBase*)&message, 0);
                    ((SlotMessage*)(MessageBase*)&message)->Destruct();
                }
            } else if (!AsSpatial()->GetIsPlayerOwned() && mpOwnerTribe) {
                cTribe* attackerTribe = 0;
                SP::cSPCreatureCitizen* const citizen =
                    (SP::cSPCreatureCitizen*)FUN_00ac80d0_00ac80d0(attacker ? attacker->AsGameData() : 0, 0x18eb4b7);
                if (citizen)
                    attackerTribe = (cTribe*)citizen->mpOwnerTribe.get();
                if (mpOwnerTribe && attackerTribe && ((cTribePolitics*)attackerTribe)->AsSpatial()->GetIsPlayerOwned()) {
                    FUN_00e398e0(0x7c5b1068, (TimelineKey*)(((S_00c8e820*)attackerTribe)->get(0) + 0x504), (TimelineKey*)(((S_00c8e820*)mpOwnerTribe)->get(0) + 0x504), (TimelineKey*)&Vector3_00c23e90(),
                                     ((cTribePolitics*)attackerTribe)->GetColorID(),
                                     ((cTribePolitics*)mpOwnerTribe)->GetColorID(), 0);
                }
            }
        }
    } else if (mpOwnerTribe) {
        if (attackerId != -1) {
            SP::RelationshipManager()->RecordEvent(GetPoliticalID(), attackerId,
                                                   (SP::eRelationshipEvents)0x530cf00, 1.0f);
        }
        if (attacker) {
            SP::cSpatialObject* spatial = 0;
            SP::cSpatialObject* const attackerBody = attacker->AsSpatialObject();
            spatial = AsSpatial();
            (GetHitGrid()->*(NewHit)&cHierGrid_s00bc_8400::NewEntry)(
                0xb9d14c31, &spatial->GetPosition(), attackerBody->SpatialSlot29() + spatial->SpatialSlot29(), 5.0f,
                attacker->AsGameData(), (SP::cGameData*)this);
        }
    }

    ((SP::cSPCreatureBase*)this)->SetStealthed(false, false);
    if (attacker && (mpOwnerTribe || attacker->AsInterface((EA::COM::InterfaceId)0xd0036e08))) {
        StimulusTarget* const stimulus = (StimulusTarget*)attacker->AsInterface((EA::COM::InterfaceId)0xee3f516e);
        ((BehaviorTreeStimuli*)mpBehaviorTreeData)->mStimuli.Add(0, 0x80, 5.0f, stimulus);
    }
}

typedef cSPVector3* (cPlanetModel_s00b8_4270__g8::*FindPlace)(cSPVector3* pOut);   // FindSurfacePosition with its real types: returns pOut

// @ 0x00c271d0
// Makes the citizen a member of a city or a tribe: takes over its species, colour and scale, puts it at the given place (or,
// without one, somewhere around the community) and gives a baby its hit sphere.
void SP::cSPCreatureCitizen::Init(cCity* pCity, cTribe* pTribe, CreatureEffects::eCreatureAge age, const cSPVector3& location)
{
    mpOwnerCity = pCity;
    mpOwnerTribe = pTribe;
    void* const pCommunity = mpOwnerCity ? (void*)mpOwnerCity.get() : (void*)mpOwnerTribe.get();
    mAge = age;

    if (pCity) {
        ((CitizenPolitics*)this)->SetPoliticalID(((CommunityPolitics*)pCity)->GetPoliticalID());
        typedef cSpeciesProfile_s00c2_2010* (::City::*GetProfile)();
        ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((((::City*)pCity)->*(GetProfile)&::City::FUN_00bd9e40)());
    } else if (pTribe) {
        ((CitizenPolitics*)this)->SetPoliticalID(((CommunityPolitics*)pTribe)->GetPoliticalID());
        ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)((S_00c8e820*)pTribe)->get(0));
    } else {
        ((CitizenPolitics*)this)->SetPoliticalID((unsigned int)-1);
        ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c222f0(0);
    }

    cSpatialObject* const pSpatial = this;
    pSpatial->SetScale(((CitizenScale*)this)->CheckDesiredScale(false));
    FUN_00c0bbe0((Simulator::cCreatureBase*)this);
    ((cGameData_s00b1_81d0*)this)->SetOwner((::IRef*)pCommunity);
    ((void (__thiscall*)(void*, void*, unsigned int, float, float, unsigned int))&FUN_00cee2c0)(
        (char*)this + 0x34, pCommunity, 1, g_Zero15812d0, 0.0f, 1);

    cSPVector3 position;
    if (!SamePoint(location, gZeroVector)) {
        position = location;
    } else if (pCommunity) {
        position = ((CommunityPlace*)pCommunity)->GetLocation();
        float minRadius, maxRadius;
        if (mpOwnerTribe) {
            minRadius = 10.0f;
            maxRadius = 15.0f;
        } else {
            minRadius = 5.0f;
            maxRadius = 60.0f;
        }
        cSPVector3 surface;
        position = SP::PlanetModel()->MakeRandomWorldPosition(
            *((cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &position),
            minRadius, maxRadius);
    } else {
        cSPVector3 surface;
        position = *(((cPlanetModel_s00b8_4270__g8*)SP::PlanetModel())->*(FindPlace)&cPlanetModel_s00b8_4270__g8::FindSurfacePosition)(&surface);
    }
    pSpatial->SetPosition(position);
    {
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        pSpatial->SetOrientation(*(const cSPQuaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())
                                      ->BuildSurfaceOrientation(&orientation, (const Vec3*)&position));
    }
    ((CCB*)this)->cf50();
    FUN_00c0b710((Simulator::cCreatureBase*)this);

    if (pSpatial->GetIsPlayerOwned()) {
        ((CitizenColor*)this)->SetIdentityColor(*(const cSPColorRGB*)g_01572074);
        ((CCB_s00c0_ce80*)this)->d950(0);
    } else {
        if (mpOwnerTribe) {
            const cSPColorRGB& color = cSPIdentity::GetIDColor(((cTribePolitics*)mpOwnerTribe.get())->mnColorID);
            ((CitizenColor*)this)->SetIdentityColor(color);
        } else if (mpOwnerCity) {
            ((CitizenColor*)this)->SetIdentityColor(
                *(const cSPColorRGB*)((cCity_s00bd_91e0*)mpOwnerCity.get())->GetCivilizationData());
        }
        ((CCB_s00c0_ce80*)this)->d950(1);
    }

    ((cSPCreatureBase_s00c1_c9f0*)this)->ResetCreature(0);
    ((CitizenLocomotionReset*)this)->RevertToDefaultLocomotion();
    if (mpOwnerTribe)
        ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c21090();
    FUN_00c24110((CitizenCall*)this);
    ((cCreatureCitizen*)this)->UpdateSelectionFlags();

    if (mAge == CreatureEffects::kBaby) {
        mpHitSphere = CreateNoun<cHitSphere>(SP::NounManager(), 0x2e72cae, 0x2e71a5a);
        ((::cHitSphere*)mpHitSphere.get())->SetSphere(pSpatial->GetPosition(), 2.0f);
        ((IObj_s00c3_f2d0*)mpHitSphere.get())->DoF3d2((RefObj3*)this);
    }
    mbDeferredRemove = mpOwnerTribe != 0;
}

// @ 0x00c276d0
bool SP::cSPCreatureCitizen::PostDataLoad(unsigned int nID)
{
    const void* pOldProfile = ((cSPEditorSpeciesManager_s004d_f2d0*)GetSpeciesManagerInstance())->GetProfile(mSpeciesKey);
    bool bLoaded = ((cSPCreatureBase_s00c2_2010*)this)->PostDataLoad(nID);
    if (bLoaded) {
        if (mProfile != 0) {
            bool bPickEffect;
            if (mpOwnerTribe != 0) {
                if (pOldProfile == mProfile
                    && (mProfile->num_graspers == (float)((CreatureBodyParts*)this)->mParts.size()
                        || mProfile->num_mouths == (float)((CreatureBodyParts*)this)->mParts.size())) {
                    ((void (__fastcall*)(CCreature*))&::FUN_00c13eb0)((CCreature*)this);
                    bPickEffect = false;
                } else {
                    ((cSPCreatureBase_s00c2_2010*)this)->FUN_00c21090();
                    bPickEffect = true;
                }
            } else {
                bPickEffect = pOldProfile != mProfile;
            }
            if (bPickEffect)
                FUN_00c24110((CitizenCall*)this);
        }
        ((CitizenReset*)this)->ResetCreature(true);
        ((CitizenLocomotionReset*)this)->RevertToDefaultLocomotion();
        ((cCreatureCitizen*)this)->UpdateSelectionFlags();
    }
    return bLoaded;
}

// @ 0x00c277f0
cStarRecordVector& cStarRecordVector::CopyFrom(cStarRecordVector* pOther)
{
    int32_t nCount = (int32_t)(((uint8_t*)pOther->mpEnd - (uint8_t*)pOther->mpBegin) / 0x18);
    void* pBuffer;
    if (nCount != 0)
        pBuffer = operator new[](nCount * 0x18, "Simulator", 0, 0, gsAllocatorFile, 0xd1);
    else
        pBuffer = nullptr;

    mpCapacity = (uint8_t*)pBuffer + nCount * 0x18;
    mpBegin = pBuffer;
    mpEnd = pBuffer;
    cStarRecordVector* pCursor = pOther;
    CopyStarRecordRange(pCursor, pCursor->mpBegin, pCursor->mpEnd, pBuffer, pCursor);
    mpEnd = pCursor;
    return *this;
}

// @ 0x00c278a0
void cCreatureCitizen::SetCreatureName(const char* pName)
{
    cGonzagoTempText temp(pName);
    ((cLocomotiveObject*)this)->SetGoal((cGoalData*)&temp.mpText);
    if (temp.mpText != nullptr) {
        if (((cTextAllocation*)temp.mpText - 1)->mnSize != 0)
            operator delete[](temp.mpText);
    }
}

// cActionCircle's copy constructor as the compiler generated it: the scalars, an eastl::vector of 4-byte
// ref-counted handles (VectorBase(n, allocator) out of line at 0x00b93c60, then the generic_iterator copy
// 0x00dc6730) and the star-record vector's copy ctor (0x00c277f0). Both copies are declared throw(): retail keeps
// no EH frame.
struct ACAlloc_c278e0 { uint32_t mWords[2]; };
struct ACTag_c278e0 {};
template <typename It> struct ACGenIter_c278e0 {
    It mIterator;
    ACGenIter_c278e0() : mIterator(It()) {}
    explicit ACGenIter_c278e0(const It& x) : mIterator(x) {}
    It base() const { return mIterator; }
};
struct ACRef_c278e0 { void* mp; ACRef_c278e0(const ACRef_c278e0&); };
ACGenIter_c278e0<ACRef_c278e0*> __cdecl ACUninitCopy_c278e0(ACGenIter_c278e0<const ACRef_c278e0*> first, ACGenIter_c278e0<const ACRef_c278e0*> last,
                                                           ACGenIter_c278e0<ACRef_c278e0*> result, ACTag_c278e0 tag) throw();
static __forceinline ACRef_c278e0* ACUninitCopyPtr_c278e0(const ACRef_c278e0* first, const ACRef_c278e0* last, ACRef_c278e0* result)
{
    ACTag_c278e0 tag;
    const ACGenIter_c278e0<ACRef_c278e0*> i(ACUninitCopy_c278e0(ACGenIter_c278e0<const ACRef_c278e0*>(first), ACGenIter_c278e0<const ACRef_c278e0*>(last),
                                                               ACGenIter_c278e0<ACRef_c278e0*>(result), tag));
    return i.base();
}
struct ACVecBase_c278e0 {
    ACRef_c278e0* mpBegin;
    ACRef_c278e0* mpEnd;
    ACRef_c278e0* mpCapacity;
    ACAlloc_c278e0 mAllocator;
    ACVecBase_c278e0(unsigned n, const ACAlloc_c278e0& allocator);   // 0x00b93c60
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct ACVec_c278e0 : ACVecBase_c278e0 {
    ACVec_c278e0(const ACVec_c278e0& x)
        : ACVecBase_c278e0(x.size(), x.mAllocator)
    {
        mpEnd = ACUninitCopyPtr_c278e0(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct ACStars_c278e0 {
    char mData[0x14];
    ACStars_c278e0(const ACStars_c278e0& x) throw();   // 0x00c277f0
};
struct ACCircle_c278e0 {
    f32 m00, m04, m08, m0c, m10, m14, m18, m1c, m20;   // +0x00
    i32_s00c2_78e0 m24;                                // +0x24
    u8  m28;                                           // +0x28
    f32 m2c, m30, m34, m38;                            // +0x2c
    ACVec_c278e0 mVec;                                 // +0x3c
    ACStars_c278e0 mStars;                             // +0x50
    u8 mPad64[4];
    ACCircle_c278e0(const ACCircle_c278e0& o);
};
typedef char ACCircle_c278e0_check[(sizeof(ACCircle_c278e0) == 0x68) ? 1 : -1];
// @ 0x00c278e0 ??0ACCircle_c278e0@@QAE@ABU0@@Z
ACCircle_c278e0::ACCircle_c278e0(const ACCircle_c278e0& o)
    : m00(o.m00), m04(o.m04), m08(o.m08), m0c(o.m0c), m10(o.m10), m14(o.m14), m18(o.m18), m1c(o.m1c), m20(o.m20),
      m24(o.m24), m28(o.m28), m2c(o.m2c), m30(o.m30), m34(o.m34), m38(o.m38), mVec(o.mVec), mStars(o.mStars)
{
}

// @ 0x00c279a0
void cCreatureCitizen_s00c2_78e0::SetSpecializedTool(i32_s00c2_78e0 nTool)
{
    i32_s00c2_78e0 nOld = mnToolEffectIndex;
    mnToolEffectIndex = nTool;

    if (nTool == 0 && IsLeader())
        mnToolEffectIndex = 0xb;

    if (nOld != mnToolEffectIndex) {
        mnE8c = -1;
        mnE90 = -1;
        mfE94 = 0.0f;

        mE98.clear();
    }

    ((cDispatchObject_s00c2_78e0*)this)->CallVoidArg(0xac, 1);

    void* pStrategy = SP::TribeModeStrategy();
    if (((cDispatchObject_s00c2_78e0*)pStrategy)->CallInt(0x6c) != 0) {
        ((cTribeDisplayStrategy*)((cDispatchObject_s00c2_78e0*)SP::TribeModeStrategy())->Call(0x6c))->SetCreaturePosseIcon(this, nOld);
    }
}

// @ 0x00c27b70
void cCreatureBase_s00c2_78e0::funcC4h()
{
    FUN_00c1fe80();

    if (mpOwnerCity != nullptr) {
        cRefCounted* pCity = mpOwnerCity;
        mpOwnerCity = nullptr;
        pCity->Release();
    }
    if (mpOwnerTribe != nullptr) {
        cRefCounted* pTribe = mpOwnerTribe;
        mpOwnerTribe = nullptr;
        pTribe->Release();
    }

    mVec1018.Erase(mVec1018.mpBegin, mVec1018.mpEnd);
    mnToolEffectIndex = 0;
}

// @ 0x00c27be0
void cGameData_s00c2_78e0::RemoveOwner()
{
    if (mpNoun != nullptr)
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)mpNoun);

    if (mpNoun != nullptr) {
        cRefCounted* pNoun = mpNoun;
        mpNoun = nullptr;
        pNoun->Release();
    }

    if (mpOwnerTribe != nullptr)
        FUN_00c0d3a0(this);

    void* p58;
    void* pObj = mEditor.First();
    if (pObj != nullptr) {
        void* pContainer = ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer();
        if (pContainer != nullptr) {
            void* pContainer2 = ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer();
            ((cGroundEditorRes*)SP::BundleManager())->FUN_00ac7de0(pObj, pContainer2);
        }
        else {
            ((cGroundEditorRes*)SP::BundleManager())->FUN_00ac79e0(pObj, &mEditor);
        }
        p58 = mField58;
    }
    else {
        p58 = mField58;
    }

    ((cDispatchObject_s00c2_78e0*)SP::BehaviorManager())->CallArg(0x3c, p58);
    ((cSPCreatureBase_s00c1_bad0*)this)->Shutdown();

    mVec1018.Erase(mVec1018.mpBegin, mVec1018.mpEnd);

    if (mpOwnerCity != nullptr) {
        cRefCounted* pCity = mpOwnerCity;
        mpOwnerCity = nullptr;
        pCity->Release();
    }
    if (mpOwnerTribe != nullptr) {
        cRefCounted* pTribe = mpOwnerTribe;
        mpOwnerTribe = nullptr;
        pTribe->Release();
    }
}

// @ 0x00da7c50
void FUN_00da7c50(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, IdleBlock* s)
{
    if (s->mField0c != 0 && s->mField08 != -1)
        ((cTribe*)((SP::cSPCreatureCitizen*)p)->GetTribe())->FindSpot(s->mField0c, s->mField08);
    if (p->mByte_b5e == 0) {
        p->mObjC0.V_ec();
        u8 b = (p->mObjC0.V_f8() == 0);
        ((CreatureBase_s00c1_4350*)p)->UpdateLocomotion(b);
    }
}

// declarations used by the idle-activity functions below (from _at_00da0000.cpp, slice s00da7780)
struct Obj9cec0 { u8 pad_00[0x28]; i32 mField28; };
struct S19 { u8 pad0[4]; i32 mField04; u8 mByte08; };
extern f32 g_scale15;  // 0x014007f4
extern f32 g_1473c70;
extern EA::Random::RandomLinearCongruential g_MathRandom;

struct il2c_vc0_s00da7cc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
extern "C" unsigned char g_01601760[];
struct C_00c0b770_s00da7cc0 { int FUN_00c0b770(); };
struct C_00c12190_s00da7cc0 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
// @ 0x00da7cc0
void IdleBlock::PickNewActivity()
{
    int t1016;
    int t1003 = (int)this;
    int t1006 = 0;
    if ((unsigned char)((int)((C_00c0b770_s00da7cc0*)(((int)(*(int*)((char*)t1003 + 20)))))->FUN_00c0b770()) != (unsigned char)0) {
        t1016 = ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(3)) + 46370817;
        t1006 = ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(2)) + 2;
        if (((int)((SP::cSPCreatureCitizen*)(((int)(*(int*)((char*)t1003 + 20)))))->GetCurrentToolEffect()) != 0) {
            int t1026 = (int)((SP::cSPCreatureCitizen*)(((int)(*(int*)((char*)t1003 + 20)))))->GetSpecializedTool();
            if (t1026 != 0) {
                int t1029 = (int)((int(__cdecl*)(...))&FUN_00c9cec0)((unsigned int)(t1026));
                int t1032 = *(int*)((char*)t1029 + 40);
                if (t1032 != 0) {
                    t1016 = t1032;
                    t1006 = 1;
                }
            }
        }
    } else {
        t1016 = ((int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform(5)) + 50083425;
    }
    *(int*)t1003 = 1;
    *(int*)((char*)t1003 + 8) = t1016;
    *(int*)((char*)t1003 + 12) = t1006;
    ((CreatureBase*)((C_00c12190_s00da7cc0*)*(int*)((char*)t1003 + 20)))->PlayAnimation((unsigned int)t1016, true, (int)(-1));
    if ((unsigned char)((int)((il2c_vc0_s00da7cc0*)(((int)(((int)(*(int*)((char*)t1003 + 20))) + 192))))->s22()) != (unsigned char)0) {
        *(float*)((char*)t1003 + 16) = (float)(((float)((float)(15.0f))));
        return;
    }
    *(float*)((char*)t1003 + 16) = (float)(((float)((float)(10.0f))));
}

// @ 0x00da7d90
bool FUN_00da7d90(Creature* p, i32, i32, i32, i32, IdleBlock* s)
{
    s->mpCreature14 = p;
    s->mField00 = 0;
    s->mField04 = -1;
    s->mField08 = -1;
    s->mField0c = 0;
    p->d0c0(6, 1);
    return 1;
}

// @ 0x00da7dc0
void FUN_00da7dc0(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, IdleBlock* s)
{
    ((CCB_s00c0_ce80*)p)->d0c0(6, 0);
    u8 b = (p->mObjC0.V_f8() == 0);
    ((CreatureBase_s00c1_4350*)p)->UpdateLocomotion(b);
    if (s->mField04 != -1) {
        cTribe* t = ((cTribe*)((SP::cSPCreatureCitizen*)s->mpCreature14)->GetTribe());
        t->mSub558.FUN_00cc7f90(s->mField04);
        s->mField04 = -1;
    }
}

// @ 0x00da7e20
bool FUN_00da7e20(Creature* p, Creature* q)
{
    Creature* a = p->FUN_00bc9b10();
    if (((cTribe*)((SP::cSPCreatureCitizen*)q)->GetTribe()) == ((cTribe*)((SP::cSPCreatureCitizen*)a)->GetTribe()) && ((SP::cSPCreatureBase*)q)->GetTargetObject() == ((SP::cSPCreatureBase*)a)->GetTargetObject())
        return 1;
    return 0;
}

// @ 0x00da7e70
bool FUN_00da7e70(Creature* p, i32, i32, i32, i32, S19* s)
{
    if (p->mpAgentOrders->mStimuli.Play(0, 0x10000) == 0)
        return 0;
    if (s->mByte08 != 0) {
        if (p->AnimationFinished(s->mField04) != 0) {
            p->mpAgentOrders->mStimuli.ClearAll(0, 0x10000);
            return 0;
        }
    } else {
        if (p->FUN_00c0e0c0(0x2481e14) == 0)
            p->PlayAnimation(0x2481e14, 1, -1);
    }
    return 1;
}

// @ 0x00da7ef0
void FUN_00da7ef0(Creature* p)
{
    p->FUN_00c14750(0);
    p->ForceOrdersUpdate();
}

// @ 0x00da7f10
void FUN_00da7f10(Creature* p)
{
    p->V_84(0, 0, 0);
    p->FUN_00c14750(0);
    p->ForceOrdersUpdate();
}

// @ 0x00da7f40
void FUN_00da7f40(Creature* p)
{
    if (p->mByte_b5e != 0)
        return;
    p->d0c0(6, 0);
    p->V_84(0, 0, 0);
    p->FUN_00c14750(p->mObjC0.V_f8() == 0);
    p->ForceOrdersUpdate();
}

// @ 0x00da7fa0
bool FUN_00da7fa0(Creature* p)
{
    p->mpAgentOrders->mStimuli.ClearAll(0, 0x10);
    return false;
}

// @ 0x00da7fc0
bool FUN_00da7fc0(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780 mode, S24* s, i32_s00da_7780, f32 dt)
{
    if (mode == 1) {
        i32_s00da_7780 t = ((TriggerMgr*)SP::TribeRelationshipManager())->mField2c;
        if (t != 1 && t != 2)
            return 0;
    }
    ((SP::cSPCreatureCitizen*)p)->GetTribe();
    if (s->mField08 != -1) {
        void* m = SP::CinematicManager();
        if (((Reg*)m)->findValue(s->mField08) != 0) {
            s->mT00 -= dt;
            if (s->mT00 < 0.0f)
                return 0;
        }
        s->mByte04 = 1;
        return ((Reg*)m)->isDisabled(s->mField08) == 0;
    }
    return 0;
}

// @ 0x00da8050
void FUN_00da8050(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780 mode, S24* s)
{
    cTribe* t = ((cTribe*)((SP::cSPCreatureCitizen*)p)->GetTribe());
    if (s->mField08 != -1) {
        if (t->mField26c == s->mField08) {
            t->mField26c = -1;
            if (s->mByte04 != 0)
                ((SP::cSPTimer*)&t->mTimer270)->Restart();
        }
        ((OrderMgr*)SP::CinematicManager())->resetByKey(s->mField08);
        if (mode == 1 && ((TriggerMgr*)SP::TribeRelationshipManager())->mField2c == 2)
            ((Sim*)SP::TribeRelationshipManager())->goExit();
    }
    p->mObjC0.V_ec();
    ((CreatureBase_s00c1_4350*)p)->UpdateLocomotion(1);
    Mgr310* m = FUN_00b3d310(&p->mObjC0);
    m->FUN_00b453a0();
    _ReadWriteBarrier();
}

// @ 0x00da80f0
extern "C" bool FUN_00da80f0(Creature* p, Creature* q) throw(...)
{
    Creature* a = p->FUN_00bc9b10();
    if (((cTribe*)((SP::cSPCreatureCitizen*)a)->GetTribe()) == ((cTribe*)((SP::cSPCreatureCitizen*)q)->GetTribe()))
        return true;
    return false;
}

// @ 0x00da8120
void FUN_00da8120(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, S28* s)
{
    if (s->mField10 != -1) {
        p->SetCurrentToolEffect(0, s->mField10);
        ((SP::cSPCreatureCitizen*)p)->RebuildCitizenOrderListDefault();
    }
}

// @ 0x00da8150
bool GrowUp(Creature* p, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, i32_s00da_7780, u32* out)
{
    *out = ((cSPCreatureBase_s00c1_2310*)p)->InterruptAnimation(0x3a79244, -1, 0);
    p->mpAgentOrders->mStimuli.ClearAll(0, 0x200);
    return 1;
}

// @ 0x00da8190
f32 FUN_00da8190(Creature* p)
{
    i32_s00da_7780 a = (i32_s00da_7780)((SP::cSPCreatureCitizen*)p)->GetCurrentToolEffect();
    i32_s00da_7780 b = (i32_s00da_7780)p->FUN_00c26120();
    if (a != b)
        return 1.0f;
    return 0.0f;
}

// @ 0x00da81c0
bool FUN_00da81c0(Creature* p)
{
    return p->FUN_00c25480(p->FUN_00c26120(), 0) == 0;
}

struct C_00bc96a0_s00da81f0 { int FUN_00bc96a0(unsigned int, unsigned int); };
// @ 0x00da81f0
extern "C" u32 FUN_00da81f0(Creature* p) throw(...)
{
    int t1004 = (int)((C_00bc96a0_s00da81f0*)(((int)(((int)(*(int*)((char*)p + 2892))) + 8))))->FUN_00bc96a0(0, 128);
    unsigned char t1009 = 0;
    int t1008 = *(int*)((char*)(((int)(*(int*)((char*)p + 2892)))) + 472);
    if (t1008 == 73565518) {
        int t1010 = *(volatile int*)((char*)p + 2892);
        t1009 = (unsigned char)((unsigned int)(*(int*)((char*)(((int)(((int)(*(int*)((char*)t1010 + 476))) * 172))) + t1010 + 352)) >= 4);
    }
    if (t1004 == 0) {
        if (t1009 == 0) {
            if (t1008 != 86084531) {
                if (t1008 != 90358011) {
                    return (u32)(1);
                }
            }
        }
    }
    return (u32)(0);
}

// @ 0x01335fe0
void FUN_01335fe0(void)
{
    AttrDesc d;
    REC401(0, "mSelectionGroup",             0x2e6e1b0, 0xff4,
           Info_AddOffset, Simulator::ReadInt32, WriteUint32Value, ParseLong, FormatUInt32, H_b1fbf0_0, Simulator::ToXmlInt32)
    REC401(1, "mFavoredGrasperlikeAppendage",0x2e6e1b1, 0xfc4,
           Info_AddOffset, H_572810_1, H_572840_1, ParseULong, FormatInt32, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC401(2, "mGrasperlikeAppendageForBundle",0x5f0d6f3,0xfc8,
           Info_AddOffset, H_572810_2, H_572840_2, ParseULong, FormatInt32, SP::AlwaysTrue, Simulator::ToXmlUint32)
    REC401(3, "mSpecializedTool",            0x2e6e1b2, 0x102c,
           Info_AddOffset, H_572810_3, H_572840_3, ParseLong, FormatUInt32, H_b1fbf0_3, Simulator::ToXmlInt32)
    REC401(4, "mAffectedByRecruiting",       0x2e6e1ab, 0x1000,
           Info_AddOffset, FUN_00ac8750, FUN_00ac8780, H_693090_4, FormatBool8, H_b1fbf0_4, Simulator::ToXmlBool)
    REC401(5, "mpOwnerCity",                 0x2e6e1ad, 0x1010,
           Info_AddOffset, Simulator::Read_00ae9e00_s01357f40, FUN_00bca960, NoOp, ClearBuffer, Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    REC401(6, "mpOwnerTribe",                0x2e6e1af, 0x1014,
           Info_AddOffset, Simulator::ReadObjectPtr_4f396a66, FUN_00bca960, NoOp, ClearBuffer, Simulator::Valid_00b6f550, Simulator::ToXmlObjectPtr)
    REC401(7, "mpHitSphere",                 0x6a814a9, 0x1030,
           Info_AddOffset, Simulator::ReadObjectPtr_02e71a5a, H_572840_7, H_c2e4e0_7, ClearBuffer, H_b6f550_7, Simulator::ToXmlObjectPtr)
}

// globals this file uses, with the values the game starts with
float g_13EC4D0 = 100.0f;  // 0x013ec4d0
f32 gF_0143ee00 = 3000.0f;  // 0x0143ee00
f32 DAT_0146aa40 = 3.402823466e+38f;  // 0x0146aa40
f32 gF_0146aa40 = 3.402823466e+38f;  // 0x0146aa40
float g_146AA44 = 1.5258789e-05f;  // 0x0146aa44
f32 gF_0146aaf0 = 0.00033333333f;  // 0x0146aaf0
f32 gF_01486110 = 5.0f;  // 0x01486110
float g_15812D4 = 0.0f;  // 0x015812d4
float g_15812D8 = 0.0f;  // 0x015812d8
float g_15812DC = 0.0f;  // 0x015812dc
float g_15812E0 = 0.0f;  // 0x015812e0
float g_15812E4 = 0.0f;  // 0x015812e4
float g_15812E8 = 0.0f;  // 0x015812e8
float g_1581344 = 0.0f;  // 0x01581344
extern "C" float gFollowerScaleBonus = 0.0f;  // 0x015d992c

// Globals this file owns
float g_1687A00;   // 0x01687a00
float g_1687A14;   // 0x01687a14
