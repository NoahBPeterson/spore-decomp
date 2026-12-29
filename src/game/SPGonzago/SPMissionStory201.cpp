// src/game/SPGonzago/SPMissionStory201.cpp -- migrated from slice(s) s00c602b0, s00c5f530, s00c5e260 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionStory201.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00b1e500();
struct Owner;
struct Src;
void FUN_00c5fc70(Owner* o, Src* src);
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();   // 0x00cd7d10
extern "C" void Fn_00d3d420() throw(...);
extern "C" char g_146dfb4[];
extern "C" char g_146fe3c[];
extern "C" char g_146fe4c[];
extern "C" char g_146fe60[];
extern "C" char g_1470118[];
extern "C" char g_1470128[];

#include "game/types.h"
#include "SP/cGameNounManager.h"
#include "SP/cHerd.h"
#include "SP/cPlanet.h"
#include "SP/cSPMission.h"
#include "SP/cSolarSystem.h"
#include "SP/cStar.h"
#include "SP/cStarManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cITerrainSphere.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include "SP/cPlayerViews.h"
#include <math.h>
#include <new>
#include <string.h>
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SPGonzago/MissionCallees.h"
#include "SP/GameNounManagerHelpers.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
using SP::cStar;
struct SpaceTool {  // defined in SPGonzago/_at_00aeb3e0.cpp
    void FUN_00aeb720(int, int, int, int, int, int);  // 0x00aeb720
};
struct S_00c8b770 {  // defined in SPGonzago/SmallFunctions.cpp
    int Get();  // 0x00c8b770
};
struct SimOrnament {  // defined in SPGonzago/_at_00c60000.cpp
    void SetStyleModel(int, void*, int);  // 0x00c6f770
};
struct cSPPlayerInventory;
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    CamInfo* initDefault(void* owner);  // 0x00ad7a30
    void* forwardC();  // 0x00ad7b50
};
struct cBioElemSort_s00bb_9c30 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00bb9c30();  // 0x00bb9c30
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct cMissionMgr_s00fe_ba80 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00feba80(bool);  // 0x00feba80
};
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
struct MissionWideString;
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(uint32_t planetId);  // 0x00c47180
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void OnComplete();  // 0x00c46b80
}; }
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0* rec, cPlanet** out); };   // 0x00bb59b0
}
namespace n00bb9950 {
struct cStarRecord { void SetFlags(unsigned int flags, bool set); };   // 0x00bb9b00
}
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
    void GetText(MissionWideString*, int);  // 0x00c487d0
};
struct cSPMission_s00c4_98e0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c49f90();  // 0x00c49f90
};
struct cFillEntry;
struct MissionGameObject {  // defined in SPGonzago/SPMission.cpp
    void RegisterIds_c44b80();  // 0x00c44b80
    void UnregisterIds_c44bd0();  // 0x00c44bd0
    unsigned int GetTypeId_c44cb0();  // 0x00c44cb0
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
};
namespace SP {
struct cSPBadgeManager {  // defined in SPGonzago/SPBadgeManager.cpp
    void FUN_00fe5430(unsigned int, int);  // 0x00fe5430
}; }
namespace SP {
struct cSPMissionManager {  // defined in SPGonzago/SPMissionManager.cpp
    void FUN_00febf20(void*);  // 0x00febf20
}; }
struct cSPPlayerInventory {  // defined in SPGonzago/SPPlayerInventory.cpp
    void FUN_00ff45e0(cFillEntry*);  // 0x00ff45e0
};
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap*, unsigned int, unsigned int*) throw(...);  // 0x00410370
float* Matrix33ToQuaternion(float*, float const*);  // 0x0046d660
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager* StarManager(); }  // 0x00b3d2a0
using SP::cTerrainSphere;

// ---- items of slice s00c5e260 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vtbl { void* p[64]; };
typedef int   (__thiscall* FnI0)(void*);
typedef void* (__thiscall* FnP1)(void*, int);
typedef void  (__thiscall* FnV1)(void*, int);
typedef void  (__thiscall* FnV2)(void*, void*, int);
typedef void  (__thiscall* FnV3)(void*, void*, int, int);
typedef void  (__thiscall* FnVoid)(void*);
struct Planet {
  uint8_t mPad000[0x13c];
  int     mField13c;      // +0x13c
};
struct Item {
  int mField0;            // +0x00
  int mField4;            // +0x04
  int mField8;            // +0x08
};
struct Inventory {
};
struct cSPSimulatorSpaceGame {
};
struct TribeObj {
};
struct SomeVec {
  void*    mpField0;      // +0x00
  int      mPad04;        // +0x04
  int      mField8;       // +0x08
  int      mPad0C;        // +0x0c
  uint16_t mField10;      // +0x10
  uint16_t mField12;      // +0x12
};
struct Mission {
  Vtbl*   mpVtable;       // +0x000
  void*   mpField04;      // +0x004
  uint8_t mPad008[0x2c];  // +0x008 .. +0x033
  void*   mpField34;      // +0x034
  uint8_t mPad038[0x40];  // +0x038 .. +0x077
  int     mField078;      // +0x078
  uint8_t mPad07C[0xb4];  // +0x07c .. +0x12f
  uint32_t mField130;     // +0x130
  uint8_t mPad134[0x3c];  // +0x134 .. +0x16f
  uint8_t mField170[0x10];// +0x170 .. +0x17f
  void*   mpField180;     // +0x180
  uint8_t mPad184[0x6c];  // +0x184 .. +0x1ef
  int     mField1f0;      // +0x1f0
  void*   mpField1f4;     // +0x1f4
  int     mField1f8;      // +0x1f8
  int     mField1fc;      // +0x1fc

  // base helpers (addresses from the shipped binary)
  void* GetMissionTargetPlanet() { return ((SP::cSPMission*)this)->GetTargetPlanet(); } // 0x00970b30
  void  SetSerializer();          // 0x00c2e4e0
  bool  Init();                   // 0x00c4ad50
  int   ReadTargetPlanetType();   // 0x00c45b40
  void* GetPlanetRecordFromTargetType(int t); // 0x00c474b0
  void  FUN_00c47180(void* p);    // 0x00c47180
  int   ReadTargetAnimalSpeciesType(void* p); // 0x00c45b60
  void* GetAnimalSpeciesFromType(int t);      // 0x00c47610
  void* GetTargetPlanet(void* p, int a, int b); // 0x00970b30 (3-arg)
  void* PickPlanet(void* filter); // 0x00c47e20
  char  FUN_00c5ea60();           // 0x00c5ea60 (see body)

  void  FUN_00c5ed90(int v);      // 0x00c5ed90
  void  FUN_00c5edb0();           // 0x00c5edb0
  void  FUN_00c5ee40();           // 0x00c5ee40
  void  FUN_00c5eed0(int arg);    // 0x00c5eed0
  void  FUN_00c5efb0(int arg);    // 0x00c5efb0
  int   GetConversationGroupID();           // 0x00c5f090
  int   GetDynamicResponseID(int a, int b);// 0x00c5f0f0
  int   FUN_00c5f150();           // 0x00c5f150
  void  FUN_00c5f250();           // 0x00c5f250
  void  ReturnForRewards();           // 0x00c5f280
  void  FUN_00c5f2c0();           // 0x00c5f2c0
  void  FUN_00c5f360();           // 0x00c5f360
  int   FUN_00c5f3d0();           // 0x00c5f3d0
  int   FUN_00c5f4e0(int id);     // 0x00c5f4e0
};
struct MissionStory201 : Mission {
  MissionStory201();              // 0x00c5f1b0
};
namespace SP {
  void* __stdcall SpaceGameGet(int a, int b); // 0x01002bd0
}
extern "C" void* __cdecl SpaceGameGet() throw(...);   // 0x01002bd0
void  FUN_00c47a10();               // 0x00c47a10
void* FUN_01021370();               // 0x01021370
extern "C" int   FUN_01021240() throw(...);               // 0x01021240
int GetUniverseContext();           // 0x01021080
struct HomePlanetObj {
};
void __fastcall MissionBaseCtor(void* self);
// ---- items of slice s00c5e260 end

// ---- items of slice s00c5f530 begin (TODO(rewrite): local stubs, replace by canonical classes)
class wstring {
public:
    unsigned short* mpBegin;      // +0x00
    unsigned short* mpEnd;        // +0x04
    unsigned short* mpCapacity;   // +0x08
};
struct cPlanet {
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
virtual void v020();
virtual void v024();
virtual void v028();
virtual void v02c();
virtual void v030();
virtual void v034();
virtual void v038();
virtual void v03c();
virtual void v040();
virtual void v044();
virtual void v048();
virtual void v04c();
virtual void v050();
virtual void v054();
virtual void v058();
virtual void v05c();
virtual void v060();
virtual void v064();
virtual void v068();
virtual void v06c();
virtual void v070();
virtual void v074();
virtual void v078();
virtual void v07c();
virtual void v080();
virtual void v084();
virtual void v088();
virtual void v08c();
virtual void v090();
virtual void v094();
virtual void v098();
virtual void v09c();
virtual void v0a0();
virtual void v0a4();
virtual void v0a8();
virtual void v0ac();
virtual void v0b0();
virtual void v0b4();
virtual void v0b8();
virtual void v0bc();
    virtual void v0c0();   // +0xc0

    char    pad_04[0x13c - 0x04];
    void*   m13c;          // +0x13c

    wstring* GetName();        // 0x00c707e0
    int      FUN_00c70fb0();   // 0x00c70fb0
};
struct cSolarSystem {
    char      pad_00[0x10];
    cPlanet** m10;   // +0x10  begin
    cPlanet** m14;   // +0x14  end
};
struct cBioElemSort {
    unsigned int SortBanners();       // 0x00b8de30
};
class cSPMission_s00c6_02b0;
struct cMissionMgr {
};
struct cSub { int _; };
struct cNoun {
    char  pad_00[0x70];
    cSub  m070;                    // +0x70
    char  pad_74[0x228 - 0x74];
    int   m228;                    // +0x228
};
struct tVecData {
    int       m00;        // +0x00
    cNoun**   mItems[2];  // +0x04 begin, +0x08 end
};
void* FUN_01021260();      // 0x01021260  (cSPLivingUniverse::GetActivePlanet)
int GetUniverseContext();  // 0x01021080
struct cSPMission {
    char pad_00[0x180];

    void     FUN_00c46b80();                            // 0x00c46b80
    bool     Init();                                    // 0x00c4ad50
    bool     GetTagString(unsigned tag, wstring* out);  // 0x00c491c0
};
struct cSPMissionStory201 : cSPMission {
    void*    m180;   // +0x180
    char     pad_184[0x1f0 - 0x184];
    int      m1f0;   // +0x1f0
    cPlanet* m1f4;   // +0x1f4
    unsigned m1f8;   // +0x1f8
    unsigned m1fc;   // +0x1fc

    bool PickUFOWreckPlanet();                          // 0x00c5f530
    void FUN_00c5f5f0();                                // 0x00c5f5f0
    bool GetTagString(unsigned tag, wstring* out);      // 0x00c5f640
    void GetUIShortDescription();                       // 0x00c5f690
    bool FUN_00c5f770();                                // 0x00c5f770
    bool FUN_00c5fcf0();                                // 0x00c5fcf0
    void Update(int nMode);                             // 0x00c5ff50
    cPlanet* GetScannedPlanet() const { return m1f4; }
    // Moves the story on to a step and refreshes the mission's text; no-op when it is already there.
    void SetStep(int nStep)
    {
        if (m1f0 != nStep) {
            m1f0 = nStep;
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
        }
    }
    void OnArtifactScanned(void* pArtifact);            // 0x00c60120
};
static bool TagNameHelper(cPlanet* planet, wstring* out)
{
    wstring* name = planet->GetName();
    if (name != out)
        ((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign((wchar_t const*)name->mpBegin, (wchar_t const*)name->mpEnd);
    return true;
}
// ---- items of slice s00c5f530 end

// ---- items of slice s00c602b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const char kScannedRuinTrigger[] = "SPG_Story201ScannedRuin";                // 0x01470088 "SPG_Story201ScannedRuin"
static const float kEps = 1e-08f;                                // 0x013ec4b8 (1e-8f)
extern const float kOffsetScale = 20.0f;                        // 0x013eecd8 (20.0f)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
class cSPMission_s00c6_02b0;
struct cPlanet_s00c6_02b0;
struct cGameNoun;
struct wstring_s00c6_02b0 {
    wchar_t* mpBegin;               // +0x00
    wchar_t* mpEnd;                 // +0x04
    bool IsEmpty() const { return mpBegin == mpEnd; }
    wstring_s00c6_02b0& operator=(const wstring_s00c6_02b0& rhs);     // 0x0057cb60
};
struct ResourceKey {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
inline bool operator!=(const ResourceKey& a, const ResourceKey& b)
{
    return a.mGroup != b.mGroup || a.mType != b.mType || a.mInstance != b.mInstance;
}
struct cMissionVtbl {
    PV32 PV8 PV                                             // +0x000 .. +0x0a0
    virtual void* FindMissionRecord(uint32_t id, void* pMission, int flags);   // +0x0a4
    PV32                                                    // +0x0a8 .. +0x124
    virtual char IsReady();                                 // +0x128
    PV8                                                     // +0x12c .. +0x148
    virtual void AddMessageHandler(uint32_t id);            // +0x14c
    virtual void RemoveMessageHandler(uint32_t id);         // +0x150
    PV4 PV2 PV                                              // +0x154 .. +0x16c
    virtual void RefreshProgress();                         // +0x170
};
struct cPlanetModelInner {
    PV32 PV8 PV4                                            // +0x000 .. +0x0ac
    virtual int GetPlanetList(void** ppList);               // +0x0b0
};
struct cPlanetModel {
    uint8_t pad00[0x24];
    cPlanetModelInner* mp24;                                // +0x24
};
struct cPlanetType {
    uint32_t pad00[2];
    uint32_t mHash;                 // +0x08
};
struct cPlanet_s00c6_02b0 {
    void* mpVftable;                // +0x00
    uint32_t mFlags;                // +0x04
    uint32_t pad08;                 // +0x08
    uint32_t mKey[4];               // +0x0c (EA::ResourceMan::Key)
    float mBounds[3];               // +0x1c
    uint8_t pad28[0x90 - 0x28];
    cPlanetType* mpType;            // +0x90
    uint8_t pad94[0x13c - 0x94];
    void* mpStarRecord;             // +0x13c
};
struct cNounPropertyList {
    PV8 PV4 PV2                                             // +0x000 .. +0x034
    virtual void SetKey(const void* pKey);                  // +0x38
    virtual void SetValue(const float* pValue);             // +0x3c
};
struct cNounFlagBlock {
    uint8_t pad00[0x80];
    uint8_t mb80;                   // +0x80
    void Set(bool value);           // 0x00bfc470
};
struct cGameNoun {
    uint8_t pad00[0x70];
    cNounPropertyList mPropList;    // +0x70
    uint8_t pad74[0x148 - 0x74];
    cNounFlagBlock mFlagBlock;      // +0x148
};
struct cToolID {
    uint32_t mGroup;                // +0x00
    uint32_t mType;                 // +0x04
    uint32_t mInstance;             // +0x08
};
struct cTool {
    uint32_t pad00[0x7c / 4];
    int GetStackCount();            // 0x00a02d30
    uint32_t FUN_00b8f860();        // 0x00b8f860 (the tool's key/id)
    bool FUN_00ac0c30();            // 0x00ac0c30
    bool FUN_00ac0c50();            // 0x00ac0c50
};
struct cPlayerInventory {
    PV16 PV4 PV2 PV                         // +0x000 .. +0x058
    virtual int GetToolCount();             // +0x5c
    virtual void* GetToolEntry(int index);  // +0x60
    PV4                                     // +0x64 .. +0x070
    virtual bool HasToolID(const cToolID* pID);     // +0x74
    cTool* GetToolFromToolID(const cToolID* pID);   // 0x00ff3d40
    void SetNormal(const float* pNormal);           // 0x00c3be70
};
struct cSPSimulatorSpaceGame_s00c6_02b0 {
    uint8_t pad00[0x40];
    cPlayerInventory* mpPlayerInventory;    // +0x40
    uint8_t pad44[0x54 - 0x44];
    void* mpAvatar;                         // +0x54
};
struct cActionTarget {
    uint8_t mOpaque[0x30];          // +0x00
    cActionTarget();                // 0x00ad7940
    ~cActionTarget();               // 0x00ad7ad0
};
struct cTriggerManager {
    int FindTrigger(const char* pName);                     // 0x00ad7db0
    uint32_t AddTrigger(uint32_t id, cActionTarget* pTarget);  // 0x00adb2a0
};
struct cAudioSystem {
    PV8
    virtual void* GetVoiceHandle();     // +0x20
};
struct cCommManager {
};
struct cStarRecordRef {
    uint8_t pad000[0x184];
    void* mpCommContext;            // +0x184
};
struct cMessage {
    uint32_t pad00[2];
    uint32_t mParam8;               // +0x08
    uint32_t pad0C;
    cPlanet_s00c6_02b0* mpPlanet;              // +0x10
};
struct cPlanetPickParams {
    uint32_t mPlanetType;           // +0x00
    uint32_t mPickMode;             // +0x04
    uint32_t mPad08;                // +0x08
    uint32_t mPad0C;                // +0x0c
    uint32_t mPad10;                // +0x10
    uint32_t mPad14;                // +0x14
    uint32_t mPad18;                // +0x18
    uint32_t mPad1C;                // +0x1c
    uint32_t mPad20;                // +0x20
    uint32_t mPad24;                // +0x24
    uint32_t mPad28;                // +0x28
    uint32_t mPad2C;                // +0x2c
    uint32_t mPad30;                // +0x30
    uint32_t mPad34;                // +0x34
    uint32_t mPad38;                // +0x38
    uint32_t mPad3C;                // +0x3c
    uint32_t mPad40;                // +0x40
    uint32_t mPad44;                // +0x44
    cPlanetPickParams();            // 0x00ba7bd0
    ~cPlanetPickParams();           // 0x00ba8220
};
class cSPMission_s00c6_02b0 {
public:
    // The message handler subobject sits 0x34 bytes into a mission object.
    static const uint32_t kHandlerOffset = 0x34;

    uint8_t pad000[0x78];
    uint32_t mMissionTypeKey;       // +0x78 (0xd85005e9 for the terraform missions)
    uint8_t pad07c[0x14c - 0x7c];
    wstring_s00c6_02b0 mUITitle;               // +0x14c
    uint8_t pad154[0x180 - 0x154];  // +0x154 .. +0x180 (the base ends where the subclasses' members begin)

    bool Init();                                        // 0x00c4ad50
    bool IsActive();                                    // 0x00c44c80
    uint32_t ReadTargetPlanetType();                    // 0x00c45b40
    void* GetPlanetRecordFromTargetType(uint32_t type); // 0x00c474b0
    void FUN_00c47180(void* pRecord);                   // 0x00c47180
    cPlanet_s00c6_02b0* PickPlanet(const cPlanetPickParams* pParams);   // 0x00c47e20
    void TriggerUIUpdate();                             // 0x00c47d80
    void GetText(uint32_t id, wstring_s00c6_02b0* pOut);           // 0x00c487d0
    void GetUITitle(wstring_s00c6_02b0* pOut);                     // 0x00c48d40
    bool GetTagString(uint32_t tag, wstring_s00c6_02b0* pOut);     // 0x00c491c0
    cMissionVtbl* Vtbl() { return (cMissionVtbl*)this; }
};
class cSPMissionStory201Mission : public cSPMission_s00c6_02b0 {
public:
    uint8_t pad180[0x1f0 - 0x180];
    uint32_t mStoryState;           // +0x1f0
    cPlanet_s00c6_02b0* mpScannedPlanet;       // +0x1f4
    void OnArtifactScanned(void* pArtifact);   // 0x00c60120
};
class cMissionMessageHandler {
public:
    virtual bool HandleMessage(uint32_t msg, void* arg);    // 0x00c4a6b0
};
class cSPMissionStory201_s00c6_02b0 : public cMissionMessageHandler {
public:
    uint8_t pad004[0x1bc - 0x04];
    uint32_t mStoryState;           // +0x1bc (mission +0x1f0)
    cPlanet_s00c6_02b0* mpScannedPlanet;       // +0x1c0 (mission +0x1f4)
    virtual bool HandleMessage(uint32_t msg, void* arg);    // 0x00c602b0
    // The mission object this handler subobject belongs to.
    cSPMissionStory201Mission* Mission()
    {
        return (cSPMissionStory201Mission*)((char*)this - cSPMission_s00c6_02b0::kHandlerOffset);
    }
};
struct cGenericPressureEvent {
    void* mpVftable;                // +0x00
    void* mpVftable04;              // +0x04
    uint8_t pad08[0x34 - 0x08];
    void* mpVftable34;              // +0x34
    uint8_t pad38[0x1f0 - 0x38];
    uint32_t mEventStage;           // +0x1f0
    bool mFlag1F4;                  // +0x1f4
    bool mFlag1F5;                  // +0x1f5
    void BaseCtor();                // 0x00c48e90
};
namespace Simulator {
class cMissionTerraform : public cGenericPressureEvent {
public:
    cMissionTerraform();            // 0x00c606e0
};  // namespace Simulator
}
cTriggerManager* __cdecl GetTriggerMgr();               // 0x00b3d4d0
extern "C" cAudioSystem* __cdecl GetSystemAT() throw(...);                 // 0x00a206f0
void* __cdecl GetUFOSimulator();                        // 0x00ffbe50
void __cdecl SP_KillSetiEffects(uint32_t id, void* pHandle);    // 0x00435ed0
enum {
    kMsgTerraformStep        = 0x248975f,
    kMsgTerraformSubStepA    = 0x2489766,
    kMsgTerraformSubStepB    = 0x248976a,
    kMsgStoryRuinScanned     = 0x44f1189,
    kMsgTerraformArtifact    = 0xf46093da,
    kMsgTerraformAction      = 0x6441936,
};
// ---- items of slice s00c602b0 end

// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {  // defined in SPBake/_at_004b0000.cpp
struct sp_vector_allocator_s5690;
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2]; // +0x0c, an A
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
} }
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> cSPVector3Vector;
namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Vec3Range_s00c4_bdc0 { Vector3* mpBegin; Vector3* mpEnd; };
extern float g_168f5e8;   // 0x0168f5e8
extern float g_168f5ec;   // 0x0168f5ec
extern float g_168f5f0;   // 0x0168f5f0
extern float g_146da4c;   // 0x0146da4c
// The point of the range nearest to p. This copy is not verified against retail.
__declspec(noinline) inline Vector3 __cdecl FUN_00c4bdc0(const Vec3Range_s00c4_bdc0* range, const Vector3* p)  // 0x00c4bdc0
{
    Vector3 best;
    best.x = g_168f5e8;
    best.y = g_168f5ec;
    best.z = g_168f5f0;
    float bestDist = g_146da4c;
    for (const Vector3* it = range->mpBegin; it != range->mpEnd; ++it) {
        float dx = it->x - p->x;
        float dz = it->z - p->z;
        float dy = it->y - p->y;
        float d = dz * dz + dx * dx + dy * dy;
        if (d < bestDist) {
            best = *it;
            bestDist = d;
        }
    }
    return best;
}
}
struct cHerdLocomotive {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();   // +0x2c
};
struct cHerdCreature {
    char            pad_000[0xc0];
    cHerdLocomotive mLocomotive;          // +0xc0
    char            pad_0c4[0xb5e - 0xc4];
    bool            mbFlag_b5e;           // +0xb5e
    char            pad_b5f[0xb62 - 0xb5f];
    bool            mbFlag_b62;           // +0xb62
};
struct cHerdCreatureVector {
    cHerdCreature** mpBegin;              // +0x00
    cHerdCreature** mpEnd;                // +0x04
    int size() const { return mpEnd - mpBegin; }
    cHerdCreature* operator[](int i) const { return mpBegin[i]; }
};
struct cHerdVector {
    SP::cHerd** mpBegin;                  // +0x00
    SP::cHerd** mpEnd;                    // +0x04
    int size() const { return mpEnd - mpBegin; }
    SP::cHerd* operator[](int i) const { return mpBegin[i]; }
};
struct cHerdMission {
    char        pad_000[0x240];
    cHerdVector mHerds;                   // +0x240
};
struct cParentMission {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int interfaceID);   // +0x0c
};
class cSPMissionFetch {
public:
    bool CheckTargetPlanet(void* pPosition, void* pNearest);   // 0x00c5eb50

    char            pad_000[0x17c];
    cParentMission* mpParentMission;      // +0x17c
};

// @ 0x00c5eb50
// The position of the diseased herd animal nearest to pPosition, from the parent mission's herds.
bool cSPMissionFetch::CheckTargetPlanet(void* pPosition, void* pNearest)
{
    cParentMission* parent = mpParentMission;
    cHerdMission* mission = parent ? (cHerdMission*)parent->AsInterface(0x422227d) : 0;
    if (!mission)
        return false;
    const cHerdVector& herds = mission->mHerds;
    cSPVector3Vector positions;
    for (int i = 0, count = herds.size(); i < count; i++) {
        const cHerdCreatureVector& members = (const cHerdCreatureVector&)herds[i]->mHerd;
        int n = members.size();
        for (int j = 0; j < n; j++) {
            cHerdCreature* creature = members[j];
            if (creature->mbFlag_b62 && !creature->mbFlag_b5e)
                positions.push_back(creature->mLocomotive.GetPosition());
        }
    }
    bool found = !positions.empty();
    if (found)
        *(SP::Vector3*)pNearest = SP::FUN_00c4bdc0((const SP::Vec3Range_s00c4_bdc0*)&positions, (const SP::Vector3*)pPosition);
    return found;
}

// @ 0x00c5ed90
void Mission::FUN_00c5ed90(int v)
{
  if (mField1f0 != v) {
    mField1f0 = v;
    ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
  }
}

// @ 0x00c5edb0
void Mission::FUN_00c5edb0()
{
  ((MissionGameObject*)this)->RegisterIds_c44b80();
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0x248975f);
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0x2489766);
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0x248976a);
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0x44f1189);
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0xf46093da);
  ((FnV1)mpVtable->p[0x14c / 4])(this, 0x6441936);

  void* dst = (void*)&mpField34;
  void*& dstRef = dst;
  void* ms = SP::MessageServer();
  ((FnV2)(*(Vtbl**)ms)->p[0x20 / 4])(ms, dstRef, 0x2489760);
}

// @ 0x00c5ee40
void Mission::FUN_00c5ee40()
{
  ((MissionGameObject*)this)->UnregisterIds_c44bd0();
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0x248975f);
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0x2489766);
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0x248976a);
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0x44f1189);
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0xf46093da);
  ((FnV1)mpVtable->p[0x150 / 4])(this, 0x6441936);

  void* dst = (void*)&mpField34;
  void*& dstRef = dst;
  void* ms = SP::MessageServer();
  ((FnV3)(*(Vtbl**)ms)->p[0x2c / 4])(ms, dstRef, 0x2489760, 0xffffd8f1);
}

// @ 0x00c5eed0
void Mission::FUN_00c5eed0(int arg)
{
  if (!((SP::cSPMission*)this)->IsActive())
    return;

  switch (mField1f0) {
  case 0:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xb98c20c5, arg);
    return;
  case 1:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0x2f8f74df, arg);
    return;
  case 2: {
    void* p = FUN_01021370();
    int a = ((int)((::cBioElemSort*)p)->SortBanners());
    int b = FUN_01021240();
    if (a == b && GetUniverseContext() != 2)
      ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xed4b67a7, arg);
    else
      ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xd0fbdf85, arg);
    return;
  }
  case 3:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xa29d2048, arg);
    return;
  case 4:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0x81128ae1, arg);
    return;
  }
}

// @ 0x00c5efb0
void Mission::FUN_00c5efb0(int arg)
{
  if (!((SP::cSPMission*)this)->IsActive())
    return;

  switch (mField1f0) {
  case 0:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xda9e8dc6, arg);
    return;
  case 1:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xc28f4e24, arg);
    return;
  case 2: {
    void* p = FUN_01021370();
    int a = ((int)((::cBioElemSort*)p)->SortBanners());
    int b = FUN_01021240();
    if (a == b && GetUniverseContext() != 2)
      ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xc404af28, arg);
    else
      ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0x48cc6b76, arg);
    return;
  }
  case 3:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0x2dc5caa7, arg);
    return;
  case 4:
    ((cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)0xba93258e, arg);
    return;
  }
}

// @ 0x00c5f090
int Mission::GetConversationGroupID()
{
  if (((FnI0)mpVtable->p[0x60 / 4])(this) == 3) {
    switch (mField1f0) {
    case 0: return 0x2864b01f;
    case 1: return 0x0501dd96;
    case 2: return 0x1d3ce6e6;
    case 3: return 0x7b0daf98;
    case 4: return 0x11965a4d;
    }
  }
  return ((MissionGameObject*)this)->GetTypeId_c44cb0();
}

// @ 0x00c5f0f0
int Mission::GetDynamicResponseID(int a, int b)
{
  if (((FnI0)mpVtable->p[0x60 / 4])(this) == 3) {
    switch (mField1f0) {
    case 0: return 0xcb268f51;
    case 1: return 0x1e1135ac;
    case 2: return 0xc04fa4e8;
    case 3: return 0x2d28ce76;
    }
  }
  return -1;
}

// @ 0x00c5f150
int Mission::FUN_00c5f150()
{
  if (mField1f0 != 0 && mField1f0 != 1)
    return 0;
  return 1;
}

// @ 0x00c5f190
void FUN_00c5f190()
{
  FUN_00c47a10();
  ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0x11, 1);
}

// @ 0x00c5f1b0
MissionStory201::MissionStory201()
{
  MissionBaseCtor(this);
  int zero = 0;
  *(volatile int*)&mField1f0 = zero;
  *(volatile int*)&mpVtable  = (int)g_146fe60;
  *(volatile int*)&mpField04 = (int)g_146fe4c;
  *(volatile int*)&mpField34 = (int)g_146fe3c;
  *(volatile int*)&mpField1f4 = zero;
  *(volatile int*)&mField1f8 = zero;
  *(volatile int*)&mField1fc = zero;
}

// @ 0x00c5f250
void Mission::FUN_00c5f250()
{
  void* p = mpField1f4;
  if (p != 0) {
    mpField1f4 = 0;
    ((FnVoid)(*(Vtbl**)p)->p[0xc0 / 4])(p);
  }
  ((cSPMission_s00c4_98e0*)this)->FUN_00c49f90();
}

// @ 0x00c5f280
void Mission::ReturnForRewards()
{
  if (mField1f0 != 4) {
    ((FnVoid)mpVtable->p[0x6c / 4])(this);
    if (mField1f0 != 4) {
      mField1f0 = 4;
      ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
  }
}

// @ 0x00c5f2c0
void Mission::FUN_00c5f2c0()
{
  struct H {
    static __forceinline int Count(SomeVec* s) {
      if ((s->mField10 & 0x30) != 0)
        return s->mField8;
      if (s->mField12 == 0)
        return 0;
      return 1;
    }
    static __forceinline int* Data(SomeVec* s) {
      if ((s->mField10 & 0x30) != 0)
        return (int*)s->mpField0;
      return s->mField12 != 0 ? (int*)s : 0;
    }
  };
  void* obj = mpField180;
  SomeVec* v = (SomeVec*)((FnP1)(*(Vtbl**)obj)->p[0x28 / 4])(obj, 0xedcaee05);

  int count = H::Count(v);
  if (count <= 0)
    return;
  int* items = H::Data(v);

  Inventory* inv = ((Inventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
  if (!inv || 0 >= count)
    return;

  do {
    Item item;
    item.mField0 = items[0];
    item.mField4 = 0;
    item.mField8 = 0;
    ((cSPPlayerInventory*)inv)->FUN_00ff45e0((cFillEntry*)&item);
    items += 3;
  } while (--count != 0);
}

// @ 0x00c5f360
void Mission::FUN_00c5f360()
{
  SetSerializer();
  FUN_00c5f2c0();
  if (mField1f0 != 4) {
    ((FnVoid)mpVtable->p[0x6c / 4])(this);
    if (mField1f0 != 4) {
      mField1f0 = 4;
      ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c471c0();
  }
}

// @ 0x00c5f3d0
int Mission::FUN_00c5f3d0()
{
  if (GetMissionTargetPlanet() != 0) {
    Planet* p = (Planet*)GetMissionTargetPlanet();
    return p->mField13c;
  }
  return 0;
}

// @ 0x00c5f4e0
int Mission::FUN_00c5f4e0(int id)
{
  int v0 = (mpField1f4 != 0) ? ((Planet*)mpField1f4)->mField13c : 0;

  if (v0 != id) {
    int v1 = (GetMissionTargetPlanet() != 0)
               ? ((Planet*)GetMissionTargetPlanet())->mField13c
               : 0;
    if (v1 != id)
      return 0;
  }
  return 1;
}

// @ 0x00c5f530
bool cSPMissionStory201::PickUFOWreckPlanet()
{    FUN_01021260();
    cStar* star = (cStar*)SP::GetActiveStarID();
    if (star == 0)
        return false;

    cSolarSystem* ss = ((cSolarSystem*)((::S_00c8b770*)star)->Get());
    if (ss != 0) {
        int count = ss->m14 - ss->m10;
        for (int i = 0; i < count; i++) {
            cPlanet* p = ss->m10[i];
            if (p != 0) {
                void* a = p->m13c;
                if (a != FUN_01021370()) {
                    if (p->FUN_00c70fb0() > 0) {
                        cPlanet* old = m1f4;
                        if (old != 0) {
                            m1f4 = 0;
                            old->v0c0();
                        }
                        p = (cPlanet*)p->m13c;
                        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)p, (n00bb59b0::cPlanet**)&m1f4);
                        return true;
                    }
                }
            }
        }
    }
    return false;}

// @ 0x00c5f5f0
void cSPMissionStory201::FUN_00c5f5f0()
{
    ((SP::cSPMission_s00c4_6ab0*)this)->OnComplete();
    cBioElemSort* s;
    if (((cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet()))
        s = (cBioElemSort*)((cBioElemSort*)((cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet())->m13c)->SortBanners();
    else
        s = (cBioElemSort*)((cBioElemSort*)0)->SortBanners();
    ((n00bb9950::cStarRecord*)s)->SetFlags(0x40000, false);
    ((cBioElemSort_s00bb_9c30*)s)->FUN_00bb9c30();
    ((cMissionMgr_s00fe_ba80*)SP::GetMissionManager())->FUN_00feba80(1);
}

// @ 0x00c5f640
bool cSPMissionStory201::GetTagString(unsigned tag, wstring* out)
{
    if (tag == 0x7a216096)
        return TagNameHelper(m1f4, out);
    if (tag == 0xe3d3c424)
        return TagNameHelper(((cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet()), out);
    return cSPMission::GetTagString(tag, out);
}

// @ 0x00c5f690
void cSPMissionStory201::GetUIShortDescription()
{}

// ---- helpers for 0x00c5f770 ----
struct T12;
struct Vec12 { T12* erase(T12*, T12*); };                              // 0x0050f740, SPStarManager.cpp
struct cStarManager { void UpdateItem(void* pItem, void* pConfig); };  // 0x00badd10, SPUIGlobalUICiv.cpp
namespace n00bb0ca0 { struct EAVec; struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); }; }   // 0x00bb1080, GetStarRecords
namespace n00bb4100 { namespace SP { struct cSPGameDataUFO_s00bb4100; struct cStarManager { void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100*, int); }; } }   // 0x00bb4af0
namespace ba5650 { void __stdcall FUN_00ba6310(int, int, unsigned int); }   // 0x00ba6310
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);         // 0x00bba790, GetPlanetRecords
void* __cdecl GetPlayerHomePlanet();                                        // 0x01021370

namespace RuinSearch {
struct TypeSet {   // eastl::bitset of planet types or tech levels
    unsigned mWord;
    __forceinline TypeSet(unsigned word) : mWord(word) {}
    struct Reference {   // eastl::bitset::reference
        unsigned* mpWord;
        unsigned  mIndex;
        __forceinline Reference(TypeSet& set, unsigned i) : mpWord(&set.mWord), mIndex(i & 0x1f) {}
        __forceinline operator bool() const { return (*mpWord & (1u << (mIndex & 0x1f))) != 0; }
    };
    __forceinline Reference operator[](unsigned i) { return Reference(*this, i); }
};
struct SpeciesKeys {
    T12* mpBegin;
    T12* mpEnd;
    T12* mpCapacity;
    int  mAllocator[2];
    __forceinline SpeciesKeys() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~SpeciesKeys()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct Preferences {   // SP::cStarManager::tGenerationPreferences
    TypeSet     mPlanetTypes;
    TypeSet     mSolarTech;
    TypeSet     mPlanetTech;
    bool        mFillAllSlots;
    bool        mMustHavePlants;
    bool        mMustHaveAnimals;
    bool        mPickSpecies;
    TypeSet     mFullBiosphereRows;
    TypeSet     mFullPlantColumns;
    TypeSet     mFullHerbivoreColumns;
    TypeSet     mFullCarnivoreColumns;
    SpeciesKeys mPlantKeys;
    SpeciesKeys mAnimalKeys;
    __forceinline Preferences()
        : mPlanetTypes(0x7f), mSolarTech(0x3f), mPlanetTech(0x3f), mFillAllSlots(false), mMustHavePlants(false),
          mMustHaveAnimals(false), mPickSpecies(true), mFullBiosphereRows(0xf), mFullPlantColumns(0xf),
          mFullHerbivoreColumns(0xf), mFullCarnivoreColumns(0xf) {}
};
struct Star { virtual void AddRef(); virtual void Release(); };
struct Stars {   // eastl::vector<EA::AutoRefCount<SP::cStarRecord> >
    Star** mpBegin;
    Star** mpEnd;
    Star** mpCapacity;
    int    mAllocator[2];
    __forceinline Stars() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~Stars()
    {
        Star** const last = mpEnd;
        for (Star** it = mpBegin; it < last; ++it)
            if (*it)
                (*it)->Release();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct Planets {
    SP::cPlanetRecord** mpBegin;
    SP::cPlanetRecord** mpEnd;
    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
};
struct ScoreFlags {
    bool mFlagA;
    bool mFlagB;
    __forceinline ScoreFlags() : mFlagA(false), mFlagB(false) {}
};
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Scorer : Slots<97> { virtual float ScorePlanet(SP::cPlanetRecord* planet, ScoreFlags* flags); };   // +0x184
__forceinline const cSPVector3& GetPosition(Star* star) { return *(const cSPVector3*)((GameStar_00df7ce0*)star)->GetPosition(); }
__forceinline n00bb9950::cStarRecord* GetStarRecord(void* planet) { return (n00bb9950::cStarRecord*)((::cBioElemSort*)planet)->SortBanners(); }
__forceinline void Clear(void* keys) { SpeciesKeys& v = *(SpeciesKeys*)keys; ((Vec12*)&v)->erase(v.mpBegin, v.mpEnd); }
}

// @ 0x00c5f770
// Picks the planet that holds the ruin: the best scored one around the mission's planet, which becomes a
// planet of type 4 without plants or animals.
bool cSPMissionStory201::FUN_00c5f770()
{
    using namespace RuinSearch;
    Preferences preferences;
    preferences.mFullHerbivoreColumns = 7;
    preferences.mFullCarnivoreColumns = 3;
    preferences.mPlanetTypes = 0x38;
    preferences.mSolarTech = 2;

    Star* const origin = (Star*)GetStarRecord((*(cPlanet**)((char*)this + 0x9c))->m13c);
    const cSPVector3 position = GetPosition(origin);
    Stars stars;
    const float minRange = ((::cSPMissionMultiDelivery_s00c4_5b80*)this)->ReadMinRange();
    const float maxRange = ((::cSPMissionMultiDelivery_s00c4_5bd0*)this)->ReadMaxRange();
    const unsigned jumps = ((::H_00c45c20*)this)->f();
    const unsigned char pickClosest = ((::cSPMission_s00c4_5860*)this)->ReadPickClosestStar();
    float closest = 3.402823466e+38f;
    SP::cPlanetRecord* picked = 0;
    SP::cStarManager* const starManager = SP::StarManager();
    void* const home = GetPlayerHomePlanet();

    SP::cStarManager::tStarSearchCriteria criteria;
    criteria.acceptableStarTypes = 0x1ff1;
    criteria.acceptableSolarTech = preferences.mSolarTech.mWord;
    if (minRange >= 0.0f)
        criteria.minRadius = minRange;
    if (maxRange > 0.0f)
        criteria.maxRadius = maxRange;
    criteria.maxTravelDistance = maxRange;
    criteria.numJumps = jumps;
    ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)&position, &criteria, (n00bb0ca0::EAVec*)&stars);

    const int count = stars.size();
    ScoreFlags flags;
    int index = SP::sMathRandom.RandomUint32Uniform(count);
    for (int tries = 0; tries < count; tries++, index = (index + 1) % count) {
        Star* const star = stars.mpBegin[index];
        if (((::cStarRecord_s00bb_9af0*)star)->TestFlag(1) || ((::cStarRecord_s00bb_9af0*)star)->TestFlag(8))
            continue;
        if (!preferences.mSolarTech[((StarState_00df7f60*)star)->GetState()])
            continue;
        if (origin == star)
            continue;
        float distance = 0.0f;
        if (pickClosest) {
            const cSPVector3& p = GetPosition(star);
            const float x = position.x - p.x;
            const float y = position.y - p.y;
            const float z = position.z - p.z;
            distance = z * z;
            distance += x * x;
            distance += y * y;
            if (distance > closest)
                continue;
        }
        ((n00bb9950::cStarRecord*)star)->SetFlags(0x1000, false);
        ((n00bb4100::SP::cStarManager*)starManager)->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, (int)&preferences);
        const Planets& planets = *(const Planets*)((int (__thiscall*)(Star*))FUN_00bba790)(star);
        const int planetCount = planets.size();
        for (int i = 0; i < planetCount; i++) {
            SP::cPlanetRecord* const planet = planets.mpBegin[i];
            if (planet == home)
                continue;
            if (!preferences.mPlanetTypes[planet->type])
                continue;
            if (!preferences.mPlanetTech[((::SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType()])
                continue;
            if (((Scorer*)this)->ScorePlanet(planet, &flags) <= 0.0f)
                continue;
            closest = distance;
            picked = planet;
        }
    }
    if (picked) {
        ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((uint32_t)picked);
        picked->type = (SP::ePlanetType)4;
        ((void (__thiscall*)(void*, void*, int, int))ba5650::FUN_00ba6310)(SP::StarManager(), picked, 0x4f3d572f, 0xaf);
        picked->flags &= ~8;
        Clear(&picked->animalSpecies);
        Clear(&picked->plantSpecies);
        ((::cStarManager*)SP::StarManager())->UpdateItem(picked, 0);
        GetStarRecord(picked)->SetFlags(8, true);
        GetStarRecord(picked)->SetFlags(0x40000, true);
        return true;
    }
    return false;
}

// @ 0x00c5fcf0
bool cSPMissionStory201::FUN_00c5fcf0()
{
    if (!Init())
        return false;
    if (!PickUFOWreckPlanet())
        return false;
    if (!FUN_00c5f770())
        return false;
    ((SP::cSPMission*)this)->PickRewards();
    if (m180 != 0) {
        TryGetUIntProperty((IPropertyMap*)m180, 0x637cf275, &m1f8);
        TryGetUIntProperty((IPropertyMap*)m180, 0x637cf276, &m1fc);
    }
    return true;
}

// @ 0x00c5fd90
void* FUN_00c5fd90()
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        if (GetUniverseContext() == 0) {
            SP::cGameNounManager* nm = SP::NounManager();
            tVecData* v = (tVecData*)nm->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
                                                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00c5fc70, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500,
                                                0x018c88e4);
            cNoun*** items = &v->mItems[0];
            cNoun** begin = items[0];
            cNoun** end = items[1];
            int n = end - begin;
            int i = 0;
            for (cNoun** q = begin; i < n; i++, q++) {
                cNoun* p = *q;
                if (p->m228 == 0x611a05f)
                    return &p->m070;
            }
        }
    }
    return 0;
}

// The ruin ornaments FUN_00c5fe00 collects, seen as a reference-counted noun with a spatial part.
struct cRuinSpatial {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();   // +0x2c
};
struct cRuinRefCounted {
    virtual int AddRef();                 // +0x00
    virtual int Release();                // +0x04
    char         pad_04[0x70 - 0x04];
};
struct cRuinNoun : cRuinRefCounted, cRuinSpatial {   // the spatial base is at +0x70
    char         pad_74[0x228 - 0x74];
    int          mStyle;                  // +0x228
};
struct cRuinDataVector {
    int m00;                              // +0x00
    eastl::vector<cRuinNoun*, eastl::sp_vector_allocator> mObjects;   // +0x04
};
struct cPlayerUFOView {
    char         pad_00[0x34];
    cRuinSpatial mSpatial;                // +0x34
};
struct cRuinVector {
    typedef EA::AutoRefCount<cRuinNoun> Ref;
    Ref* mpBegin;                         // +0x00
    Ref* mpEnd;                           // +0x04
    Ref* mpCapacity;                      // +0x08
    uint32_t mAllocator[2];               // +0x0c
    cRuinVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cRuinVector() { FUN_00ae6970(); }
    bool empty() const { return mpBegin == mpEnd; }
    void push_back(const Ref& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) Ref(value);
        else
            FUN_00aea5d0(mpEnd, value);
    }
    void FUN_00ae6970();                            // 0x00ae6970 ~vector
    void FUN_00aea5d0(Ref* pos, const Ref& value);  // 0x00aea5d0 DoInsertValue
};
extern "C" cRuinVector::Ref* FUN_00ac97a0(cRuinVector::Ref* first, cRuinVector::Ref* last, cRuinVector::Ref* resultEnd) throw(...);  // 0x00ac97a0 copy_backward

// The bodies of the two vector members, as in EASTL: with them in sight the compiler knows the vector's address does not escape.
__declspec(noinline) void cRuinVector::FUN_00ae6970()
{
    Ref* const last = mpEnd;
    for (Ref* it = mpBegin; it < last; ++it)
        it->~Ref();
    if (mpBegin && ((int*)mpBegin)[-1])
        operator delete[](mpBegin);
}

__declspec(noinline) void cRuinVector::FUN_00aea5d0(Ref* pos, const Ref& value)
{
    if (mpEnd != mpCapacity) {
        const Ref* pValue = &value;
        if (pValue >= pos && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) Ref(*(mpEnd - 1));
        FUN_00ac97a0(pos, mpEnd - 1, mpEnd);
        *pos = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        Ref* const pNewData = nNewSize ? (Ref*)operator new[](nNewSize * sizeof(Ref), "Simulator", 0, 0, 0, 0xd1) : 0;
        Ref* pNewEnd = (Ref*)memcpy(pNewData, mpBegin, (char*)pos - (char*)mpBegin) + (pos - mpBegin);
        ::new (pNewEnd) Ref(value);
        ++pNewEnd;
        pNewEnd = (Ref*)memcpy(pNewEnd, pos, (char*)mpEnd - (char*)pos) + (mpEnd - pos);
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct cAnyRuin {};                       // empty predicate, passed by value

// The ruin nearest to a position.
// @ 0x00c5f3f0
__declspec(noinline) cRuinNoun* FUN_00c5f3f0(const cRuinVector& ruins, const cSPVector3& position, cAnyRuin)
{
    cRuinNoun* pNearest = 0;
    float nearest = 3.4028234663852886e+38f;
    cRuinVector::Ref* const last = ruins.mpEnd;
    for (cRuinVector::Ref* it = ruins.mpBegin; it != last; ++it) {
        cRuinNoun* pRuin = *it;
        const cSPVector3& p = pRuin->GetPosition();
        float y = p.y - position.y;
        float x = p.x - position.x;
        float z = p.z - position.z;
        float distance = z * z + (x * x + y * y);
        if (distance < nearest) {
            pNearest = pRuin;
            nearest = distance;
        }
    }
    return pNearest;
}

// @ 0x00c5fe00
void* FUN_00c5fe00()
{
    if (SP::GetCurrentGameMode() == SP::kSpaceMode && GetUniverseContext() == 0) {
        SP::cGameNounManager* nm = SP::NounManager();
        cRuinDataVector* pData = (cRuinDataVector*)nm->GetGameDataVector((SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
                                                (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00c5fc70, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500,
                                                0x018c88e4);
        eastl::vector<cRuinNoun*, eastl::sp_vector_allocator>& objects = pData->mObjects;
        cRuinVector ruins;
        int i = 0;
        int count = objects.size();
        for (; i < count; i++) {
            cRuinNoun* pNoun = objects[i];
            if (pNoun->mStyle == 0x611a05e)
                ruins.push_back(pNoun);
        }
        if (!ruins.empty()) {
            const cSPVector3& position = ((cPlayerUFOView*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory())->mSpatial.GetPosition();
            cRuinNoun* pNearest = FUN_00c5f3f0(ruins, position, cAnyRuin());
            if (pNearest)
                return (cRuinSpatial*)pNearest;
        }
    }
    return 0;
}

struct cString8 { void RangeInitialize(int n); };   // 0x00475ab0, SPGonzago/InteractionAgent.cpp
struct CActTarget_s00ad_7ad0 { void Dtor(); };      // 0x00ad7ad0, SPGonzago/SmallFunctions.cpp
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int nId, int pTarget, int nFlags); }; }   // 0x00ae09b0, SPGonzago/_at_00ae0000.cpp
namespace SP { void* TribeRelationshipManager(); void* GetActivePlanet(); }   // 0x00b3d4d0, 0x01021260

// An eastl::string passed by value.
struct Str3 {
    char* mpBegin;                        // +0x00
    char* mpEnd;                          // +0x04
    char* mpCapacity;                     // +0x08
    void* mpAllocator;                    // +0x0c
    __forceinline Str3(const char* pText) : mpBegin(0), mpEnd(0), mpCapacity(0)
    {
        const size_t nLength = strlen(pText);
        ((cString8*)this)->RangeInitialize((int)(nLength + 1));
        char* const pBegin = mpBegin;
        memcpy(pBegin, pText, nLength);
        mpEnd = pBegin + nLength;
        *mpEnd = 0;
    }
};
struct CSporeSim { bool AddMission(Str3 name, int nEvent, int bForce); };   // 0x0100a7c0, SPGonzago/SPSimulatorSpaceGame.cpp

// A camera or trigger target that follows a spatial object.
struct cSpatialActionTarget {
    cSPVector3 mPosition;                 // +0x00
    cSPVector3 mVelocity;                 // +0x0c
    float      mScale;                    // +0x18
    float      mOrientation[4];           // +0x1c
    void*      mpSpatial;                 // +0x2c
    cSpatialActionTarget(void* pSpatial) { ((CamInfo*)this)->initDefault(pSpatial); }
    ~cSpatialActionTarget() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }
};

static __forceinline bool HasGameEventOccurred(unsigned int nEvent)
{
    return ((cHashTableD*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(nEvent);
}

// @ 0x00c5ff50
void cSPMissionStory201::Update(int nMode)
{
    if (nMode != 1 || !((SP::cSPMission*)this)->IsActive())
        return;

    cPlanet* pPlanet = (cPlanet*)SP::GetActivePlanet();
    if (m1f0 == 0 && pPlanet == GetScannedPlanet())
        SetStep(1);

    if (pPlanet == GetScannedPlanet() && !HasGameEventOccurred(0x4922e1e)) {
        if (((CSporeSim*)SpaceGameGet())->AddMission("SPG_Story201EnteredUFOWreckPlanet", 0x4922e1e, 1)) {
            cSpatialActionTarget target(FUN_00c5fd90());
            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x1838a3f5, (int)&target, 0);
        }
    }

    if (m1f0 == 2 && pPlanet == (cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet())
        SetStep(3);

    if (pPlanet == (cPlanet*)((SP::cSPMission*)this)->GetTargetPlanet() && !HasGameEventOccurred(0x4922e20)) {
        if (((CSporeSim*)SpaceGameGet())->AddMission("SPG_Story201EnteredRuinPlanet", 0x4922e20, 1)) {
            cSpatialActionTarget target(FUN_00c5fe00());
            ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x1838a3f5, (int)&target, 0);
        }
    }
}

extern "C" int AppModeSpace();                           // 0x00fd9c60
struct Triple;
class cSlotPool_s0102_f0d0 { public: bool Take(Triple* out); };   // 0x0102f660
void FUN_0102b4f0(int mode, void* data);                  // 0x0102b4f0
struct cSpaceInventory;
void __fastcall FUN_00ff3e80(cSpaceInventory* inventory); // 0x00ff3e80
unsigned int FUN_01041c50(int name, void* id, int flag);  // 0x01041c50
struct T5d20 { void f(); };                               // 0x01065d20
void* FUN_010666a0();                                     // 0x010666a0
extern "C" char g_0147006c[];
// @ 0x00c60120
void cSPMissionStory201::OnArtifactScanned(void* pArtifact)
{
    Mission* mission = (Mission*)this;
    switch (m1f0) {
    case 3: {
        if (pArtifact == 0)
            break;
        if (*(int*)((char*)pArtifact + 552) != 101818462)
            break;
        m1fc -= 1;
        if ((int)m1fc > 0)
            break;
        mission->ReturnForRewards();
        int planetKey[3];
        planetKey[0] = 0;
        planetKey[1] = 0;
        planetKey[2] = 0;
        int simulator = AppModeSpace();
        Triple* key = (Triple*)planetKey;
        (*(cSlotPool_s0102_f0d0**)(simulator + 352))->Take(key);
        FUN_0102b4f0(3, planetKey);
        int target[12];
        void* spatial = FUN_00c5fe00();
        ((CamInfo*)target)->initDefault(spatial);
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(406365173, (int)target, 0);
        FUN_00ff3e80((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
        FUN_01041c50((int)kScannedRuinTrigger, (void*)76688929, 1);
        ((CActTarget_s00ad_7ad0*)target)->Dtor();
        return;
    }
    case 1:
        if (pArtifact != 0) {
            if (*(int*)((char*)pArtifact + 552) == 101818463) {
                m1f8 -= 1;
                if ((int)m1f8 <= 0) {
                    int target[12];
                    mission->FUN_00c5ed90(2);
                    void* spatial = FUN_00c5fd90();
                    ((CamInfo*)target)->initDefault(spatial);
                    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(406365173, (int)target, 0);
                    FUN_00ff3e80((cSpaceInventory*)((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->GetPlayerInventory());
                    FUN_01041c50((int)g_0147006c, (void*)76688927, 1);
                    mission->FUN_00c5f2c0();
                    ((T5d20*)FUN_010666a0())->f();
                    ((CActTarget_s00ad_7ad0*)target)->Dtor();
                }
            }
        }
    }
}

struct MissionRecord_c602b0 {
    PV32 PV8 PV                         // +0x00 .. +0xa0
    virtual void* GetRecord();          // +0xa4
};
struct StoryRotation_c602b0 {
    float x, y, z, w;
    __forceinline StoryRotation_c602b0() {}
};
struct StoryModel_c602b0 { char pad[0x24]; cPlanetModelInner* mpInner; __forceinline int GetList(void** pp) { return mpInner->GetPlanetList(pp); } };
static __forceinline int StoryPlanets_c602b0(cPlanet_s00c6_02b0**& ppPlanets)
{
    ppPlanets = 0;
    return ((StoryModel_c602b0*)SP::PlanetModel())->GetList((void**)&ppPlanets);
}
static __forceinline void* SetiVoice_c602b0()
{
    cAudioSystem* const pAudio = GetSystemAT();
    return pAudio ? pAudio->GetVoiceHandle() : 0;
}
struct StoryVector_c602b0 {
    float x, y, z;
    __forceinline StoryVector_c602b0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    __forceinline StoryVector_c602b0(const StoryVector_c602b0& v) : x(v.x), y(v.y), z(v.z) {}
};
static __forceinline StoryVector_c602b0 StoryScaled_c602b0(const StoryVector_c602b0& v, float f) { return StoryVector_c602b0(v.x * f, v.y * f, v.z * f); }
static __forceinline StoryVector_c602b0 StorySum_c602b0(const StoryVector_c602b0& a, const StoryVector_c602b0& b) { return StoryVector_c602b0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float StoryLength_c602b0(const StoryVector_c602b0& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static __forceinline StoryVector_c602b0 StoryNormalized_c602b0(StoryVector_c602b0 v)
{
    const float f = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return StoryScaled_c602b0(v, f);
}

// @ 0x00c602b0
bool cSPMissionStory201_s00c6_02b0::HandleMessage(uint32_t msg, void* arg)
{
    switch (msg) {
    case kMsgTerraformStep: {
        cPlanet_s00c6_02b0* pMessagePlanet = ((cMessage*)arg)->mpPlanet;
        if (mpScannedPlanet == pMessagePlanet) {
            if (((SP::cGameNounManager*)SpaceGameGet())->GetAvatar()) {
                cPlanet_s00c6_02b0** ppPlanets;
                const int count = StoryPlanets_c602b0(ppPlanets);
                for (int i = 0; i < count; i++) {
                    cPlanet_s00c6_02b0* pPlanet = ppPlanets[i];
                    if (pPlanet->mpType->mHash == 0x9597ce64) {
                        pPlanet->mFlags &= ~1u;
                        cGameNoun* pNoun = (cGameNoun*)SP::NounManager()->CreateNoun(EA::COM::ClassId(0x018c88e4));
                        if (pNoun) {
                            ((::SimOrnament*)pNoun)->SetStyleModel(0x0611a05f, (void*)(-1), 0);
                            pNoun->mPropList.SetKey(pPlanet->mKey);
                            pNoun->mPropList.SetValue(Matrix33ToQuaternion((float*)&StoryRotation_c602b0(), pPlanet->mBounds));
                            pNoun->mFlagBlock.Set(true);
                        }
                    }
                }
            }
            ((SP::cSPMissionManager*)SP::GetMissionManager())->FUN_00febf20(Mission());
        } else if ((cPlanet_s00c6_02b0*)((SP::cSPMission*)Mission())->GetTargetPlanet() == pMessagePlanet) {
            if (((SP::cGameNounManager*)SpaceGameGet())->GetAvatar()) {
                cPlanet_s00c6_02b0** ppPlanets;
                const int count = StoryPlanets_c602b0(ppPlanets);
                for (int i = 0; i < count; i++) {
                    cPlanet_s00c6_02b0* pPlanet = ppPlanets[i];
                    uint32_t hash = pPlanet->mpType->mHash;
                    if (hash == 0xba6596d0 || hash == 0xba6596d3) {
                        pPlanet->mFlags &= ~1u;
                        cGameNoun* pNoun = (cGameNoun*)SP::NounManager()->CreateNoun(EA::COM::ClassId(0x018c88e4));
                        if (pNoun) {
                            ((::SimOrnament*)pNoun)->SetStyleModel(0x0611a05e, (void*)(-1), 0);
                            pNoun->mPropList.SetKey(pPlanet->mKey);
                            pNoun->mPropList.SetValue(Matrix33ToQuaternion((float*)&StoryRotation_c602b0(), pPlanet->mBounds));
                        }
                    }
                }
            }
        }
        break;
    }
    case kMsgTerraformSubStepA:
    case kMsgTerraformSubStepB:
        if (mStoryState == 2)
            ((::cSPMission_s00c4_7a10*)Mission())->TriggerUIUpdate();
        break;
    case kMsgStoryRuinScanned: {
        const uint32_t nTrigger = ((cMessage*)arg)->mParam8;
        if (nTrigger != (uint32_t)GetTriggerMgr()->FindTrigger(kScannedRuinTrigger))
            break;
        cSPMissionStory201Mission* const pMission = Mission();
        cStarRecordRef_s00ce_6950* const pStarRecord = (cStarRecordRef_s00ce_6950*)((cPlanet_s00c6_02b0*)((SP::cSPMission*)pMission)->GetTargetPlanet())->mpStarRecord;
        ((::SpaceTool*)SP::GetCommManager())->FUN_00aeb720(-1, (int)pStarRecord->GetCommContext(), (int)((MissionRecord_c602b0*)pMission)->GetRecord(),
                                                     0xdd0f716a, (int)pMission, 0);
        SP_KillSetiEffects(0x0ea16562, SetiVoice_c602b0());
        break;
    }
    case kMsgTerraformAction: {
        cActionTarget target;
        GetTriggerMgr()->AddTrigger(0x1838a3f5, &target);
        UFO* const pShip = (UFO*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
        const StoryVector_c602b0 forward(*(const StoryVector_c602b0*)((CamInfo*)&target)->forwardC());
        const StoryVector_c602b0 place(StorySum_c602b0(forward, StoryScaled_c602b0(StoryNormalized_c602b0(forward), kOffsetScale)));
        ((cPlayerInventory*)pShip)->SetNormal(&forward.x);
        pShip->func3daa0(StoryLength_c602b0(place));
        break;
    }
    case kMsgTerraformArtifact:
        if (((cMessage*)arg)->mParam8)
            Mission()->OnArtifactScanned((void*)((cMessage*)arg)->mParam8);
        break;
    }
    return cMissionMessageHandler::HandleMessage(msg, arg);
}

// @ 0x00c606e0
Simulator::cMissionTerraform::cMissionTerraform()
{
    BaseCtor();
    mEventStage = 0;
    mFlag1F4 = false;
    mFlag1F5 = false;
    mpVftable = (void*)g_1470128;
    mpVftable04 = (void*)g_146dfb4;
    mpVftable34 = (void*)g_1470118;
}
