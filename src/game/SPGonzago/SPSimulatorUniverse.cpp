// src/game/SPGonzago/SPSimulatorUniverse.cpp -- migrated from slice(s) s01012730, s010146c0, s010137b0, s010104c0, s0100e150, s0100d0d0, s00b8d190 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorUniverse.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1464450[];
extern "C" char g_1465d54[];
extern "C" char g_1601760[];
extern "C" char g_13ebb38[];
extern "C" char g_13f09b4[];

#include "game/types.h"
#include "SP/cCivData.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include <algorithm>
#include <intrin.h>
#include <math.h>
#include <new>
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cRelationshipManager.h"
#include "SP/cGameData.h"
#include "SP/cPlayerViews.h"
using SP::cSPTimer;
using EA::Random::RandomLinearCongruential;

// ---- items of slice s00b8d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
    void* __stdcall StarManager(uint32_t id);             // 0x00b3d2a0
}
struct cStarObject {
    int32_t  FUN_00bb99e0();                              // 0x00bb99e0
    uint32_t FUN_00ba6440();                              // 0x00ba6440
    void     FUN_00ba6660();                              // 0x00ba6660
    uint32_t FUN_00ba6d80();                              // 0x00ba6d80
    void*    FUN_00bb9b80();                              // 0x00bb9b80
};
struct cBioElemSort {                                     // sort predicate object
    uint8_t  mPad00[0x184];                               // +0x000
    uint32_t mField184;                                   // +0x184
    uint32_t SortBanners();                               // 0x00b8de30
};
// ---- items of slice s00b8d190 end

// ---- items of slice s0100d0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kfMillisecondsPerUnit;   // 0x013f9428
extern const float kfHalfLog;               // 0x013fdf1c
extern const float kfHalfLogPerUnit;        // 0x01495720
extern const float kfThousand;              // 0x013ec5b4
extern const uint32_t kPlaceBioProtector;   // 0x016dca94
extern const char kSimulatorUniverseName[]; // 0x015b6b38
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct cStreamObj {
    PV4 PV2
    virtual cStreamObj* GetStream();        // +0x18
};
struct cOutStream {
    PV8
    virtual cStreamObj* GetStreamObj();     // +0x20
};
struct cSpaceEvent {
    void* mv00;                 // +0x00
    void* mv04;                 // +0x04
    void* mv08;                 // +0x08
    uint32_t mu0C;              // +0x0c
    uint32_t mu10;              // +0x10
    float mf14;                 // +0x14
    uint32_t mu18;              // +0x18
};
struct cSimObject {
    void Update();              // 0x00e0e1a0
};
struct cEditorHelper {
    cSimObject* GetSimObject(); // 0x01067e60
};
struct cSpaceUpdater {
    PV4
    virtual void Update(uint32_t arg0, uint32_t arg1);   // +0x10
};
struct cSPSimulatorSpaceGame {
    uint8_t pad00[0x14];
    cEditorHelper* mp14;        // +0x14 (editor-side helper object)
    uint8_t pad18[0x3c];
    cSpaceUpdater* mp54;        // +0x54 (optional per-system updater)
    uint8_t pad58[0x70];
    cSpaceEvent* mpEventsC8;    // +0xc8 (event vector begin)
    cSpaceEvent* mpEventsCC;    // +0xcc (event vector end)
    uint8_t padD0[0xc8];
    cSPTimer mTimer;            // +0x198

    void GalaxyUpdate(uint32_t elapsedMS);      // 0x0100d0d0
    void GameUpdate(uint32_t arg);              // 0x0100d230
    void OnTick(uint32_t arg0, uint32_t arg1);  // 0x0100d2a0
    float GetTimerSeconds();                    // 0x0100d410
    void AdvanceTimer(float seconds);           // 0x01008e60
    void OnPreTick();                           // 0x01006370
    static int GetUniverseContext();            // 0x01021080
    bool IsZoomedOut();                         // 0x00b18e40
    void SolarSystemUpdate(uint32_t arg);       // 0x01009df0
    void UpdateUFOStatusEffects();              // 0x0100a080
    void GalaxyUpdateNPC_UFOs(uint32_t elapsedMS);  // 0x0100b430
    void GalaxyTestForIntercept();              // 0x01008910
    void UpdateEmpireHud(uint32_t arg0, uint32_t arg1);  // 0x0100a160
};
struct cVarList;
class cVarListSerializer {
public:
    cVarListSerializer(cVarList* pList, const char* pName, uint32_t id);   // 0x00692f90
    bool Serialize(cOutStream* pOut);                                      // 0x00692900
    bool SerializeRead(cOutStream* pOut);                                  // 0x00693e10
    uint8_t mBuffer[0xa00];     // inline stream buffer (object size pinned by the frame)
};
struct cSimulatorUniverse_s0100_d0d0 {
    uint8_t pad00[0x40];
    uint64_t mFirstEvent;       // +0x40
    uint64_t mSecondEvent;      // +0x58
    uint64_t mThirdEvent;       // +0x70
    uint64_t mFourthEvent;      // +0x88
    uint64_t mFifthEvent;       // +0xa0
    uint32_t mRaidFrequency;    // +0xb0
    uint32_t padB4[6];
    uint32_t mEventCount;       // +0xcc
    uint32_t padD0[2];
    float mfD8;                 // +0xd8
    uint32_t padDC[2];
    float mfE4;                 // +0xe4

    void Write(cOutStream* pOut);   // 0x0100d560
    void Read(cOutStream* pOut);    // 0x0100d790
};
struct WarAttackEvent {
    uint8_t pad00[8];
    uint64_t mTimeSinceLastRaid;    // +0x08
    float GetEventFrequency(float deltaSeconds, uint32_t deltaHi);   // 0x0100dfb0
};
struct cGrobShockSelection {
    uint8_t pad000[0x110];
    uint32_t mu110;             // +0x110
    uint32_t mu114;             // +0x114
    void Reset();                       // 0x0100d9f0
    bool Get(uint32_t* pOut);           // 0x0100da10
};
struct cCivData {
    float* GetCities();                 // 0x005c65e0
    void* GetAvatar();                  // 0x00b1fdb0
};
struct cGameNoun {
    cCivData* GetCivData();             // 0x00b8de30
    bool HasPlace(uint32_t place);      // 0x00b8e040
};
struct cPlayerEmpire_s0100_d0d0 {
    uint8_t pad00[0x5c];
    void* mp5c;                 // +0x5c
    void* mp60;                 // +0x60
};
struct cSimProperty {
    uint8_t pad00[0x12];
    uint16_t mw12;                      // +0x12
    float* GetFloat();                  // 0x0041ea70
};
struct cPropertyStore {
    PV8 PV
    virtual bool Find(uint32_t id, cSimProperty** ppOut);   // +0x24
};
struct cSimUniverseStore {
    uint8_t pad00[0x10];
    cPropertyStore* mp10;               // +0x10
};
struct cTerrainSphere_s0100_d0d0 {
    float GetValue(uint32_t id);        // 0x00c75c30
    void UpdateA();                     // 0x00c7ada0
    void UpdateB(uint32_t elapsedMS);   // 0x00c774b0
};
struct cNounManager {
    cTerrainSphere_s0100_d0d0* GetCurrentTerrainSphere();  // 0x00f67d90
};
struct cCivEntryList {
    uint8_t pad00[0x2c];
    cCivData** mp2c;            // +0x2c (begin)
    cCivData** mp30;            // +0x30 (end)
    uint8_t pad34[0x20];        // +0x34 .. +0x53
    uint32_t mField54;          // +0x54
};
struct cSpaceGame_s0100_d0d0 {
    uint8_t pad00[0x30];
    cCivEntryList* mp30;        // +0x30
};
cSpaceGame_s0100_d0d0* __cdecl SpaceGameGet_s0100_d0d0();                 // 0x01002bd0
void* __cdecl GetPlayerHomePlanet();                // 0x01021370
int   __cdecl GetCivValue(cCivData* pCiv);          // 0x00c702f0
void* __cdecl FUN_01021300_s0100_d0d0();                       // 0x01021300
cNounManager* __cdecl NounManager_s0100_d0d0();                // 0x00b3d300
bool  __cdecl EA_IO_WriteUint32(cStreamObj* pStream, const uint32_t* value, int count, int flags); // 0x0093aa70
bool  __cdecl EA_IO_WriteUint64(cStreamObj* pStream, const uint64_t* value, int count, int flags); // 0x0093ab10
bool  __cdecl EA_IO_ReadUint32(cStreamObj* pStream, uint32_t* value, int count, int flags);        // 0x0093a780
bool  __cdecl EA_IO_ReadBlock(cStreamObj* pStream, void* value, int count, int flags);             // 0x0093a800
extern cSimUniverseStore* gpSimUniverse;    // 0x016dc798
struct BioProtectorSort {
    float mPos[3];              // +0x00
    bool operator()(cGameNoun* a, cGameNoun* b);        // 0x0100db40
    bool CompareAndCheck(cGameNoun* a, cGameNoun* b);   // 0x0100dc20
};
// ---- items of slice s0100d0d0 end

// ---- items of slice s0100e150 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Property {
    char mPad[0x12];
    uint16_t mType;                                           // +0x12
    int* GetInt();                                            // 0x0041e990
    float* GetFloat();                                        // 0x0041ea70
};
struct cPropertyList {
    virtual void vf0();
    virtual int Release();                                    // +0x04
virtual void vf2();
virtual void vf3();
virtual void vf4();
virtual void vf5();
virtual void vf6();
virtual void vf7();
virtual void vf8();
    virtual bool GetProperty(uint32_t id, Property** out);    // +0x24
};
struct PropListPtr {
    cPropertyList* mpObject;
};
extern RandomLinearCongruential g_random;                     // 0x01601760
void* SpaceGameGet();                                         // 0x01002bd0
int __stdcall GetPlayerHomePlanet(int arg);                   // 0x01021370
struct cGameNounManager {
    void* GetAvatar();                                        // 0x00b1fdb0
    float* GetCities();                                       // 0x005c65e0
};
struct cGameNounOwner {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    cGameNounManager* GetNounManager();                       // 0x00b8de30
};
struct cStarRecordRef {
    int GetCommContext();                                     // 0x00ce6950
};
struct cStarManager {
    void* GetEmpireByID();                                    // 0x00ba9370
    void* GetRelationshipCore();                              // 0x00885c90
};
struct cRelationshipManager {
    bool IsAtWar(void* core);                                 // 0x00d01b50
};
void* RelationshipManager(void* core);                        // 0x00b3d2c0
struct cPlayerEmpire {
    char mPad70[0x70];
    int mHostileCount;                                        // +0x70
    int mHostileEnd;                                          // +0x74
    char mPad78[0x84 - 0x78];
    int mEmpireId;                                            // +0x84
};
cPlayerEmpire* FUN_01021300();                                // 0x01021300
float RaidFrequencyFromTime(float seconds, int thresholdMSec);   // 0x0100d500
void GetPropertyInt(cPropertyList* list, uint32_t id, int* out);   // 0x0040cf10
struct cSPMission {
    void Init(int);                                           // 0x00c5b370
    void SetTarget(int);                                      // 0x00c47180
    void SetEmpire(int);                                      // 0x00c5b390
    void Accept();                                            // 0x00c485b0
};
struct IMission;
struct cSPMissionManager {
    IMission* CreateMissionFromID(unsigned id, int source, void* empire, int flag);   // 0x00fec590
};
void* GetMissionManager();                                    // 0x00feb9f0
cStarManager* __stdcall StarManager(void* avatar);            // 0x00b3d2a0
class cPlanetHandle {                                         // an activated planet (SP::cPlanet)
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0a();
    virtual void vf0b();
    virtual void vf0c();
    virtual void vf0d();
    virtual void vf0e();
    virtual void vf0f();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf1a();
    virtual void vf1b();
    virtual void vf1c();
    virtual void vf1d();
    virtual void vf1e();
    virtual void vf1f();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf2a();
    virtual void vf2b();
    virtual void vf2c();
    virtual void vf2d();
    virtual void vf2e();
    virtual void vf2f();
    virtual int Release();                                    // +0xc0
    bool FUN_00c71400(int flags);                             // 0x00c71400
};
struct cActivePlanetInfo {                                    // what GetActivePlanet returns
    uint8_t mPad_00[0x13c];                                      // +0x00
    cCivData* mpRecord;                             // +0x13c
};
cActivePlanetInfo* __cdecl FUN_01021260();                    // 0x01021260 (SP::cSPLivingUniverse::GetActivePlanet)
struct SimUniverseBase {
    virtual void vf0();
    virtual void vf1();
};
struct SimUniverseSecond {
    virtual void vf0();
    virtual void vf1();
};
struct cSimulatorUniverse : SimUniverseBase, SimUniverseSecond {
    char mPad08[8];                                           // +0x08
    PropListPtr mTuning;                                      // +0x10
    int m14;                                                  // +0x14
    char mPad18[0x110 - 0x18];                                // +0x18
    void* mProperty;                                          // +0x110
    uint32_t mPropertyId;                                     // +0x114
    char mPad118[0x128 - 0x118];                              // +0x118
    char* mp128;                                              // +0x128
    char* mp12c;                                              // +0x12c

    void SetPropertyRef(void* def);                           // 0x0100e6e0
    bool FindEmbassyEntry(cStarRecordRef* pRef, char* pUniverse);   // 0x0100e730
    bool RemoveRaid(int param1, int pNoun, int pEmpire);      // 0x0100e780
    bool FUN_0100fb00(cCivData* pRecord);           // 0x0100fb00
};
extern cSimulatorUniverse* gSimUniverse;                      // 0x016dc798
struct GrobWarAttackEvent {
    virtual void f();
    unsigned mTimeSinceLastAttackMSec;                        // +0x04
    float mFreqGrobExtremelyAware;                            // +0x08
    float mFreqGrobVeryAware;                                 // +0x0c
    float mFreqGrobAware;                                     // +0x10
    int mMinTimeBetweenAttacksMSec;                           // +0x14
    bool Init();                                              // 0x0100e150
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x01011030
};
struct GrobTeaseRaidEvent {
    virtual void f();
    unsigned __int64 mTimeSinceLastRaidMSec;                  // +0x08
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e270
};
struct ArtifactEvent {
    virtual void f();
    unsigned mTimeSinceLastArtifactMSec;                      // +0x04
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e550
    int TryCreateMission(IMission* pMission, int param);      // 0x01011120
};
struct PirateRaidEvent {
    virtual void f();
    unsigned __int64 mTimeSinceLastRaidMSec;                  // +0x08
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100f1e0
    int TryCreateMission(IMission* pMission, int param);      // 0x010104c0
};
struct cTerrainSphere {
    float GetRadius();                                        // 0x00c75c30
};
struct cTerrainEditor {
    cTerrainSphere* GetCurrentTerrainSphere();                // 0x00f67d90
};
cTerrainEditor* NounManager(unsigned id);                     // 0x00b3d300
struct SpaceGame {
    char mPadC4[0xc4];
    uint32_t mFlags;                                          // +0xc4
    float GetRaidSpeedFactor(int mode);                       // 0x01005c60
};
struct IntVector {
    int* mpBegin;                                             // +0x00
    int* mpEnd;                                               // +0x04
};
struct IMission {
    virtual void vf0();
    virtual int Create(int a, int b);                         // +0x04
    virtual void vf2();                                       // +0x08
    virtual cSPMission* GetSPMission(unsigned id);            // +0x0c
};
struct SpaceGameData {
    char mPad[0x18];
    IntVector mList;                                          // +0x18
};
struct PirateRaidAllyEvent {
    virtual void f();
    char mPad04[4];
    int mTimeLo;                                              // +0x08
    int mTimeHi;                                              // +0x0c
    int TryCreateMission(IMission* pMission, int param);      // 0x0100e3c0
};
struct IPlanetMission {
    virtual void vf0();
    virtual int Create(int planet);                           // +0x04
};
struct BiosphereCollapseEvent {
    virtual void f();
    float mTimeSinceLastEvent;                                // +0x04
    int TryCreateMission(IPlanetMission* pMission, int param);   // 0x0100e690
};
struct GenericDisaster {
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e430
    int TryCreateMission(IMission* pMission, int param);      // 0x01010650
};
struct NounCompare {
    bool Less(cGameNounOwner* pA, cGameNounOwner* pB);          // 0x0100dc20
};
// ---- items of slice s0100e150 end

// ---- items of slice s010104c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPTimer_s0101_04c0 {
    void*  mVtbl;        // +0x00
    int    mRefCount;    // +0x04
    int    mElapsedLo;   // +0x08
    int    mElapsedHi;   // +0x0c
    int    mBaseLo;      // +0x10
    int    mBaseHi;      // +0x14
    char   mRunning;     // +0x18
    char   mPad19[3];
    int    mGetMs;       // +0x1c

    __forceinline cSPTimer_s0101_04c0(const cSPTimer_s0101_04c0& o) {
        mVtbl = (void*)g_1465d54;
        mRefCount = 0;
        *(uint64_t*)&mElapsedLo = *(const uint64_t*)&o.mElapsedLo;
        *(uint64_t*)&mBaseLo = *(const uint64_t*)&o.mBaseLo;
        mRunning = o.mRunning;
        mGetMs = o.mGetMs;
        mVtbl = (void*)g_1464450;
    }
    ~cSPTimer_s0101_04c0(); // 0x00b638b0
    cSPTimer_s0101_04c0& operator=(const cSPTimer_s0101_04c0& o)
    {
        *(uint64_t*)&mElapsedLo = *(const uint64_t*)&o.mElapsedLo;
        *(uint64_t*)&mBaseLo = *(const uint64_t*)&o.mBaseLo;
        mRunning   = o.mRunning;
        mGetMs     = o.mGetMs;
        return *this;
    }
};
struct tGrobShockData {
    int       mField00;  // +0x00
    int       mField04;  // +0x04
    cSPTimer_s0101_04c0  mTimer;    // +0x08

    __forceinline tGrobShockData(const tGrobShockData& o)
      : mField00(o.mField00), mField04(o.mField04), mTimer(o.mTimer) {}
    tGrobShockData* FUN_01010870(const tGrobShockData& o);   // 0x01010870
};
void __stdcall Start(int a);        // 0x0100f7c0  SP::CreateArtifact::Start
// ---- items of slice s010104c0 end

// ---- items of slice s010137b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int       u32;
typedef int                s32;
typedef unsigned char      u8;
typedef unsigned __int64   u64;
struct Vec3 { float x, y, z; };
void* __cdecl EAAlloc(u32 size, const char* area, s32 a, s32 b,
                      const char* file, s32 line);     // operator_new overload
void  __cdecl EAFree(void* p);                         // operator_delete
void  __cdecl FUN_00f47380(void* p);                   // 0x00f47380 (operator delete[])
void* __cdecl FUN_00f473a0(u32 size, const char* pArea, s32 flags, s32 alignment, const void* pAllocator, s32 line);   // 0x00f473a0
struct U32Vec {                          // eastl::vector<unsigned int>
  u32* mpBegin;                          // 0x00
  u32* mpEnd;                            // 0x04
  u32* mpCap;                            // 0x08
};
struct StarVec {                         // SPVector<unsigned int> (with alloc)
  u32*  mpBegin;                         // 0x00
  u32*  mpEnd;                           // 0x04
  u32*  mpCap;                           // 0x08
  void* mpAlloc;                         // 0x0c
};
struct cStarRefVec {                     // vector<EA::AutoRefCount<cStarRecord>>
  void* mpBegin;                         // 0x00
  void* mpEnd;                           // 0x04
  void* mpCap;                           // 0x08
  void* FUN_01011cc0(StarVec* stars);    // 0x01011cc0
};
struct cTerrainSphere_s0101_37b0 : SP::cPlayer_s00c7_7380 {   // the object at the noun manager +0x74 is the player
  float GetTerrainRadius();              // 0x00c75c30
  bool  FUN_00c772c0(u32 key);           // 0x00c772c0
};
struct cTerrainEditor_s0101_37b0 {
  cTerrainSphere_s0101_37b0* GetCurrentTerrainSphere(u32 key);  // 0x00f67d90
  cTerrainSphere_s0101_37b0* GetCurrentTerrainSphere();         // 0x00f67d90
};
struct cEmpire {
  u8  mPad_00[0x50];                     // 0x00
  u32 mFlags_50;                         // 0x50
  u8  mPad_54[0x30];                     // 0x54
  u32 mId_84;                            // 0x84
  u32 GetHomePlanet();                   // SP::cEmpire::GetHomePlanet
  s32 HasDemandForTributeExpired();      // SP::cEmpire::HasDemandForTributeExpired
  s32 FUN_00c31bf0(u32 empire);          // 0x00c31bf0
  void FUN_00c30bb0();                   // 0x00c30bb0
  s32 FUN_00c30b30();                    // 0x00c30b30
  s32 FUN_00c32610();                    // 0x00c32610
  void FUN_00c322f0(s32 flag);           // 0x00c322f0
  bool FUN_00c30970();                   // 0x00c30970
  void FUN_00c314a0();                   // 0x00c314a0 (warn the player)
  void FUN_00c31550();                   // 0x00c31550 (welcome the player)
};
struct tStarSearchCriteria_s0101_1120;
struct cStarRecordPtrVec;
class cStarRecord_s0101_1120;
struct cStarManager_s0101_37b0 {
  void     GetStarRecords(const Vec3& pos, tStarSearchCriteria_s0101_1120& criteria, cStarRecordPtrVec& out);   // 0x00bb1080
  void     ActivatePlanetRecordsForQuery(cStarRecord_s0101_1120* pStar, int flag);   // 0x00bb4af0
  s32      FUN_00885c90();               // 0x00885c90
  void*    FUN_00ba6430();               // 0x00ba6430 (the star map)
  cEmpire* GetEmpireByID(u32 id);        // 0x00ba9370
  void     GetOrActivatePlanet(cCivData* pRecord, cPlanetHandle** ppOut);   // 0x00bb59b0
};
struct cStarTable {
  u8      mPad_00[0x18];                 // 0x00
  StarVec mStars_18;                     // 0x18
  u8      mPad_28[4];                    // 0x28
  StarVec mStars2_2c;                    // 0x2c
};
#pragma pack(push, 4)                      // retail's tree nodes are 4-aligned (the u64 stamp does not 8-align them)
struct MapNode {
  MapNode* mpLeft;                       // 0x00
  MapNode* mpRight;                      // 0x04
  MapNode* mpParent;                     // 0x08
  u32      mColor;                       // 0x0c
  u32      mKey;                         // 0x10
  union {
    cEmpire* mpEmpire;                   // 0x14
    float    mValue;                     // 0x14 (FloatMap)
  };
  u64      mStamp;                       // 0x18
};
struct EmpireMap {                       // eastl::map<u32, pair<cEmpire*,u64>>
  u8       mPad_00[4];                   // 0x00
  MapNode  mAnchor_04;                   // 0x04
  MapNode* Begin() { return mAnchor_04.mpRight; }
  MapNode* End()   { return &mAnchor_04; }
  MapNode* Root()  { return mAnchor_04.mpParent; }
  u64*     Index(u32 key);               // 0x01012c20
};
struct FloatMap {                        // eastl::map<u32, float>
  u8       mPad_00[4];                   // 0x00
  MapNode  mAnchor_04;                   // 0x04
  MapNode* Begin() { return mAnchor_04.mpRight; }
  MapNode* End()   { return &mAnchor_04; }
  MapNode* Find(const float* key);       // 0x00e5c780
  float*   Index(const float* key);      // 0x00c8c550
};
#pragma pack(pop)
struct cGonzagoTimer_s0101_37b0 {
  void* mpTable_00;                      // 0x00 (not copied)
  u32   mPad_04;                         // 0x04 (not copied)
  u32   mA_08;                           // 0x08
  u32   mB_0c;                           // 0x0c
  u32   mC_10;                           // 0x10
  u32   mD_14;                           // 0x14
  u8    mFlag_18;                        // 0x18
  u32   mE_1c;                           // 0x1c
  cGonzagoTimer_s0101_37b0();                       // 0x00b63890
  ~cGonzagoTimer_s0101_37b0();                      // 0x00b638b0
  void Restart();                                   // 0x00bc3130
};
struct tGrobShockData_s0101_37b0 {
  u32           mId_00;                  // 0x00
  u32           mField_04;               // 0x04
  cGonzagoTimer_s0101_37b0 mTimer_08;               // 0x08
  tGrobShockData_s0101_37b0() : mId_00(0), mField_04(0) {}
  tGrobShockData_s0101_37b0(const tGrobShockData_s0101_37b0&); // 0x01010870
};
typedef bool (__cdecl* ShockCompare)(const tGrobShockData_s0101_37b0&, const tGrobShockData_s0101_37b0&);
struct ShockVec {                        // eastl::vector<tGrobShockData>
  tGrobShockData_s0101_37b0* mpBegin;               // 0x00
  tGrobShockData_s0101_37b0* mpEnd;                 // 0x04
  tGrobShockData_s0101_37b0* mpCap;                 // 0x08
  tGrobShockData_s0101_37b0* erase(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last);
  void  DoInsertValue(tGrobShockData_s0101_37b0* pos, const tGrobShockData_s0101_37b0& value);
};
struct cShockObj {                       // the objects held by the shock records
  virtual u32  v00();                    // 0x00
  virtual s32  v04(u32 id, U32Vec* out);// 0x04
  virtual u32  v08();                    // 0x08
  virtual u32  v0c();                    // 0x0c
};
struct cMissionIface {                   // the mission face passed to the raids
  virtual u32 v00();                     // 0x00
  virtual u32 v04(u32 id, u32 param);    // 0x04
};
struct cSPMission_s0101_37b0 {
  virtual void  v00();                   // 0x00
  virtual void  v04();                   // 0x04
  virtual void* v08(u32);                // 0x08
  virtual void* v0c(u32);                // 0x0c
  u8     mPad_04[0x130];                 // 0x04
  U32Vec mVec_134;                       // 0x134
  u8     mPad_140[0xc0];                 // 0x140
  u32    mMissionID_200;                 // 0x200
  u32    mElapsedTimeMS_204;             // 0x204
  void   Accept();                       // 0x00c485b0
  void   FUN_00c47180(void* pMission);   // 0x00c47180
};
struct cSPRaidEvent : cSPMission_s0101_37b0 {
  s32 GenerateBomberCount();             // 0x00c5b530
  s32 GeneratePirateCount();             // 0x00c5b510
};
struct cSPMissionManager_s0101_37b0 {
  cSPMission_s0101_37b0* CreateMissionFromID(u32 id, void* mission, cEmpire* empire,
                                  u32 flags);            // 0x00fec590
};
struct cSpaceGame {
  u8          mPad_00[0x30];             // 0x00
  cStarTable* mpStars_30;                // 0x30
};
struct cSpaceTokenTranslator {
  u8    mPad_00[0xc];                    // 0x00
  void* mpMission_0c;                    // 0x0c
  void* mpNoun_10;                       // 0x10
};
extern cSpaceTokenTranslator* gSpaceTokenTranslator;   // 0x016e0d08
struct cGameData {
  u32 FUN_00967e70();                    // 0x00967e70 (Simulator::cGameData::GetGameDataOwner)
};
struct cGameNounManager_s0101_37b0 {
  void* GetAvatar();                     // 0x00b1fdb0
  Vec3* GetCities();                     // 0x005c65e0
};
struct cNounBase {                       // `anonymous_namespace'::BioProtectorSort
  virtual int AddRef();                  // +0x00
  virtual int Release();                 // +0x04
  cGameNounManager_s0101_37b0* BioProtectorSort();  // 0x00b8de30 (this = the noun)
};
struct cNounRefVec {                     // vector<AutoRefCount<noun>>, destroyed inline
  cNounBase** mpBegin;                   // 0x00
  cNounBase** mpEnd;                     // 0x04
  cNounBase** mpCap;                     // 0x08
  ~cNounRefVec()
  {
    for (cNounBase** p = mpBegin; p < mpEnd; ++p)
      if (*p)
        (*p)->Release();
    if (mpBegin && ((s32*)mpBegin)[-1])
      FUN_00f47380(mpBegin);
  }
};
struct cMissionRefVec {                  // vector<AutoRefCount<cSPMission>>
  cSPMission_s0101_37b0** mpBegin;       // 0x00
  cSPMission_s0101_37b0** mpEnd;         // 0x04
  cSPMission_s0101_37b0** mpCap;         // 0x08
  void FUN_00aea5d0(cSPMission_s0101_37b0** pPos, cSPMission_s0101_37b0** pValue);   // 0x00aea5d0
  void PushBack(cSPMission_s0101_37b0* pMission)
  {
    if (mpEnd < mpCap) {
      *mpEnd++ = pMission;
      pMission->v00();
    } else {
      FUN_00aea5d0(mpEnd, &pMission);
    }
  }
};
struct cSPUIEventLog {
  u32 PostFeedbackEvent(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);   // 0x00dd8640
};
struct RandomLinearCongruential_s0101_37b0 {
  u32 RandomUint32Uniform(u32 range);    // 0x00a68fb0
};
struct cSimulatorUniverse_s0101_37b0 {
  u8        mPad_00[4];                  // 0x00
  u32       mField_04;                   // 0x04
  u8        mPad_08[0x10];               // 0x08
  EmpireMap mEmpireMap_18;               // 0x18
  u8        mPad_3c[0xbc];               // 0x3c
  u32*      mpShockBegin_f8;             // 0xf8
  u32*      mpShockEnd_fc;               // 0xfc
  u8        mPad_100[0x3c];              // 0x100
  float     mClampLo_13c;                // 0x13c
  float     mClampHi_140;                // 0x140
  float     mTierMid_144;                // 0x144
  float     mTierHigh_148;               // 0x148
  float     mClampCap_14c;               // 0x14c
  u8        mPad_150[4];                 // 0x150
  float     mPlayerRate_154;             // 0x154
  u32       mAwareness_158;              // 0x158
  u8        mPad_15c[4];                 // 0x15c
  float     mClampLoB_160;               // 0x160
  float     mClampHiB_164;               // 0x164
  float     mTierMidB_168;               // 0x168
  float     mTierHighB_16c;              // 0x16c
  float     mClampCapB_170;              // 0x170
  u8        mPad_174[4];                 // 0x174
  float     mOtherRate_178;              // 0x178
  FloatMap  mFloatMap_17c;               // 0x17c

  void UpdateEmpires(u64 elapsed);                        // 0x010137b0
  s32  FUN_010107b0(u32 key);                             // 0x010107b0
  void FUN_01013a70(u32 key, float scale);              // 0x01013a70
  void UpdateAwareness(u32 elapsedLo, u32 elapsedHi);     // 0x01013ba0
  u32  FUN_01013d20(u32 id);                              // 0x01013d20
  u32  FUN_01014220(cMissionIface* iface, u32 param);     // 0x01014220
  void UpdateEmpireAlliancesAndWars(cEmpire* empire, float dt);  // 0x010134d0 (cSimulatorUniverse::UpdateEmpireAlliancesAndWars)
};
struct GrobTeaseRaidEvent_s0101_37b0 {
  u8   mPad_00[8];                       // 0x00
  s32  mTimerLo_08;                      // 0x08
  s32  mTimerHi_0c;                      // 0x0c
  u32  TryCreateMission(cMissionIface* iface, u32 param); // 0x010143d0
};
u64   __cdecl GameTimeGet();                           // 0x00b316c0
void* __cdecl RelationshipManager();                   // 0x00b3d2c0
u32   __cdecl GetPlayerEmpireID();                     // 0x01021090
cEmpire* __cdecl GetPlayerEmpire();                    // SP::cSPLivingUniverse
cStarManager_s0101_37b0* __cdecl StarManager();                   // 0x00b3d2a0
cTerrainEditor_s0101_37b0* __cdecl NounManager();                 // 0x00b3d300
cSPUIEventLog* __cdecl EventLog();                     // 0x00b3d3e0
MapNode* __cdecl RBTreeIncrement(MapNode* node);       // 0x00921580
void  __cdecl FUN_010129c0(U32Vec* out);               // 0x010129c0
bool  __cdecl FUN_00d01b50(u32 empire, u32 player);    // 0x00d01b50
s32   __cdecl FUN_0100e970(U32Vec* list);              // 0x0100e970
bool  __cdecl FUN_0100fb00(u32 id);                    // 0x0100fb00
void  __cdecl FUN_0100d960();                          // the shock comparator
void* __cdecl FUN_0107bcb0();                          // 0x0107bcb0
int   __cdecl FUN_00c70470(cCivData* pCiv);            // 0x00c70470
float __cdecl FUN_0100dd40(cCivData* pCiv, uint32_t* pTable, int flag); // 0x0100dd40
u32   __cdecl FUN_00c702f0(u32 planet);                // 0x00c702f0
void  __cdecl FUN_01024df0(u32* first, u32* last, void* cmp);   // 0x01024df0
void  __cdecl FUN_00829110(U32Vec* out, u32* a, u32* b, u32* c, void* d);
void  __cdecl FUN_00b93c60(U32Vec* self, s32 count, void* alloc); // 0x00b93c60
void  __cdecl FUN_00ae6970(void* vec);                 // 0x00ae6970
void  __cdecl FUN_010144c0(void* self, cStarRefVec* refs);       // 0x010144c0
void  __cdecl FUN_01012d70(void* a, void* b, Vec3 pos);          // 0x01012d70
void  __cdecl FUN_00b3d460();                          // 0x00b3d460
int   __cdecl FUN_00c4bf80(int civValue);                        // 0x00c4bf80
void  __cdecl FUN_004558a0(U32Vec* self, u32* pos, u32* value);  // SPVector insert
static MapNode* LowerBoundKey(MapNode* node, MapNode* end, u32 key)
{
  MapNode* best = end;
  while (node != 0) {
    if (node->mKey < key) {
      node = node->mpLeft;
    } else {
      best = node;
      node = node->mpRight;
    }
  }
  return best;
}
tGrobShockData_s0101_37b0* __cdecl ShockCopy(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last,
                                  tGrobShockData_s0101_37b0* result);   // 0x01010bb0
void  __cdecl ConstructCopy(tGrobShockData_s0101_37b0* dst, const tGrobShockData_s0101_37b0& src); // 0x01010870
void* __cdecl MoveElements(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last,
                           tGrobShockData_s0101_37b0* dst);  // 0x01010b30 / 0x01010e30
void  __cdecl DestroyRange(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last); // 0x0100daa0
static void CopyShockFields(tGrobShockData_s0101_37b0* dst, const tGrobShockData_s0101_37b0* src)
{
  dst->mId_00 = src->mId_00;
  dst->mField_04 = src->mField_04;
  dst->mTimer_08.mA_08 = src->mTimer_08.mA_08;
  dst->mTimer_08.mB_0c = src->mTimer_08.mB_0c;
  dst->mTimer_08.mC_10 = src->mTimer_08.mC_10;
  dst->mTimer_08.mD_14 = src->mTimer_08.mD_14;
  dst->mTimer_08.mFlag_18 = src->mTimer_08.mFlag_18;
  dst->mTimer_08.mE_1c = src->mTimer_08.mE_1c;
}
void __cdecl ShockPartialSort(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last,
                              tGrobShockData_s0101_37b0* dst, ShockCompare cmp);
tGrobShockData_s0101_37b0* __cdecl ShockPartition(tGrobShockData_s0101_37b0* begin, tGrobShockData_s0101_37b0* end,
                                       const tGrobShockData_s0101_37b0* pivot,
                                       ShockCompare cmp);
// ---- items of slice s010137b0 end

// ---- items of slice s010146c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
class cGonzagoTimer_s0101_46c0 {
public:
    ~cGonzagoTimer_s0101_46c0();                                    // 0x00b638b0
};
class cSPTimer_s0101_46c0 : public cGonzagoTimer_s0101_46c0 {
public:
    ~cSPTimer_s0101_46c0();
    uint64_t GetElapsedTime();                           // 0x00bc3190
};
namespace eastl {
void __cdecl copy_impl_grob_shock(void* pFirst, void* pLast, void* pDest); // 0x1010bb0
}
namespace SP {
struct tGrobShockData_s0101_46c0 {
    uint32_t  mField0;                                   // +0x00
    uint32_t  mField4;                                   // +0x04
    cSPTimer_s0101_46c0  mTimer;                                    // +0x08
    uint8_t   mPayload[0x1f];                            // +0x09 .. +0x27
};
}
namespace SP {
struct tActionAllocator {
    void* mpPool;                                        // +0x00
    void* mpOwner;                                       // +0x04
};
}
namespace SP {
struct tUniverseActionVector {
    void*             mpBegin;                           // +0x00
    void*             mpEnd;                             // +0x04
    void*             mpCapacity;                        // +0x08
    tActionAllocator  mAllocator;                        // +0x0c

    void FUN_00b93c60(int count, const void* pAllocator);   // 0x00b93c60
};
}
namespace SP {
struct tUniversePair {
    union {
        void*             mpEvent;                       // +0x00
        u32               mKey;                          // +0x00 (the key the pair vector is sorted by)
    };
    tUniverseActionVector mActions;                      // +0x04

    tUniversePair() {}
    tUniversePair(const tUniversePair& value);           // 0x1012f30
    void Construct(const tUniversePair& value);          // 0x1012f30
};
}
SP::tUniversePair* __cdecl FUN_010141e0(SP::tUniversePair* first, SP::tUniversePair* last, SP::tUniversePair* dest);  // 0x010141e0
SP::tUniversePair* __cdecl FUN_01013160(SP::tUniversePair* first, SP::tUniversePair* last, SP::tUniversePair* dest);  // 0x01013160
SP::tUniversePair* __cdecl FUN_00b93d80(SP::tUniversePair* first, SP::tUniversePair* last, SP::tUniversePair* dest);  // 0x00b93d80
namespace SP {
class cUniversePairVector {
public:
    tUniversePair* Insert(tUniversePair* pPosition, const tUniversePair& value);
    tUniversePair* DoInsertValue(tUniversePair* pPosition, const tUniversePair& value); // 0x1015250
    tUniverseActionVector* FUN_01015410(const u32* pKey);                               // 0x01015410

    tUniversePair* mpBegin;                              // +0x00
    tUniversePair* mpEnd;                                // +0x04
    tUniversePair* mpCapacity;                           // +0x08
    uint32_t       mAllocator[2];                        // +0x0c
    uint8_t        mbFlag14;                             // +0x14
};
}
SP::tUniversePair* __cdecl FUN_00612db0(SP::tUniversePair* first, SP::tUniversePair* last, const u32* pKey, uint8_t flag);   // 0x00612db0
__declspec(noinline) void __cdecl FUN_010146c0(cNounRefVec* pOut);  // 0x010146c0 (defined below; used by a stub's inline body)
int __stdcall FUN_01014870(int unused, cMissionRefVec* pAccepted);  // 0x01014870
namespace SP {
class cSimulatorUniverse_s0101_46c0 {
public:
    void UpdateGrobShock(int32_t a1, int32_t a2);  // 0x01014a00 (SP::cSimulatorUniverse::UpdateGrobShock)
    void AdjustAwareness(u32 empireId, u32 kind);  // 0x01014a80 (SP::cSimulatorUniverse::AdjustAwareness)
    void FUN_01015130();
    void OnTick(unsigned __int64 elapsed);  // 0x01014e30 (SP::cSimulatorUniverse::OnTick)
    void StartGrobShock(cStarRecordRef* pRecord, ::cEmpire* pEmpire); // 0x010151a0

    uint8_t            pad000[0x10];                     // +0x000 .. +0x00f
    ::PropListPtr      mTuning;                          // +0x010
    uint8_t            pad014[0xf8 - 0x14];              // +0x014 .. +0x0f7
    tUniversePair*     mpEventsBegin;                    // +0x0f8
    tUniversePair*     mpEventsEnd;                      // +0x0fc
    uint8_t            pad100[0x110 - 0x100];            // +0x100 .. +0x10f
    int32_t            mField110;                        // +0x110
    uint32_t           mField114;                        // +0x114
    uint8_t            pad118[4];                        // +0x118 .. +0x11b
    uint32_t           mShockThreshold;                  // +0x11c
    int32_t            mEventState;                      // +0x120
    int32_t            mEventDelay;                      // +0x124
    tGrobShockData_s0101_46c0*    mGrobShockBegin;                  // +0x128
    tGrobShockData_s0101_46c0*    mGrobShockEnd;                    // +0x12c
    tGrobShockData_s0101_46c0*    mGrobShockCapacity;               // +0x130
};
}
// ---- items of slice s010146c0 end

// ---- items of slice s01012730 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t size);
namespace eastl {
struct cIntArray {
    int* mpBegin;                                            // +0x00
    int* mpEnd;                                              // +0x04
    void Reserve(int count, const void* allocator);          // 0x00b93c60
};
}
namespace eastl {
struct cArrayCopySrc {
    int      mKey;                                           // +0x00
    cIntArray mValues;                                       // +0x04
    uint32_t  mPad0c;                                        // +0x0c
    cIntArray mAllocator;                                    // +0x10
};
}
namespace eastl {
struct cArrayCopyDst {
    int      mKey;                                           // +0x00
    cIntArray mValues;                                       // +0x04
    cArrayCopyDst* Assign(const cArrayCopySrc& src);
};
}
// ---- items of slice s01012730 end

// @ 0x00b8de30
uint32_t cBioElemSort::SortBanners()
{
    uint32_t banner = ((cStarObject*)SP::StarManager(mField184))->FUN_00ba6440();
    uint32_t result = ((cStarObject*)SP::StarManager(banner))->FUN_00ba6d80();
    _ReadWriteBarrier();
    return result;
}

// @ 0x0100d410
float cSPSimulatorSpaceGame::GetTimerSeconds()
{
    return (float)mTimer.GetElapsedTime() * kfMillisecondsPerUnit;
}

// @ 0x0100d500
float ProbabilityFromRatio(float value, float max)
{
    if (!(max > 0.0f))
        return 0.0f;
    double ratio = (double)(value / max);
    return 1.0f - (float)exp(ratio * kfHalfLog);
}

// @ 0x0100d560
void cSimulatorUniverse_s0100_d0d0::Write(cOutStream* pOut)
{
    uint32_t header = 0x2a8c0c0;
    EA_IO_WriteUint32(pOut->GetStreamObj()->GetStream(), &header, 1, 0);

    uint64_t v0 = mFirstEvent;
    EA_IO_WriteUint64(pOut->GetStreamObj()->GetStream(), &v0, 1, 0);
    uint64_t v1 = mSecondEvent;
    EA_IO_WriteUint64(pOut->GetStreamObj()->GetStream(), &v1, 1, 0);
    uint64_t v2 = mThirdEvent;
    EA_IO_WriteUint64(pOut->GetStreamObj()->GetStream(), &v2, 1, 0);
    uint64_t v3 = mFourthEvent;
    EA_IO_WriteUint64(pOut->GetStreamObj()->GetStream(), &v3, 1, 0);
    uint64_t v4 = mFifthEvent;
    EA_IO_WriteUint64(pOut->GetStreamObj()->GetStream(), &v4, 1, 0);

    uint32_t count = mEventCount;
    EA_IO_WriteUint32(pOut->GetStreamObj()->GetStream(), &count, 1, 0);

    float f0 = mfD8;
    EA_IO_WriteUint32(pOut->GetStreamObj()->GetStream(), (uint32_t*)&f0, 1, 0);

    uint32_t freq = mRaidFrequency;
    EA_IO_WriteUint32(pOut->GetStreamObj()->GetStream(), &freq, 1, 0);

    float f1 = mfE4;
    EA_IO_WriteUint32(pOut->GetStreamObj()->GetStream(), (uint32_t*)&f1, 1, 0);

    cVarListSerializer serializer((cVarList*)((char*)this - 8), kSimulatorUniverseName, 0x1a80d26);
    serializer.Serialize(pOut);
}

// @ 0x0100d790
void cSimulatorUniverse_s0100_d0d0::Read(cOutStream* pOut)
{
    uint32_t header;
    EA_IO_ReadUint32(pOut->GetStreamObj()->GetStream(), &header, 1, 0);

    EA_IO_ReadBlock(pOut->GetStreamObj()->GetStream(), &mFirstEvent, 1, 0);
    EA_IO_ReadBlock(pOut->GetStreamObj()->GetStream(), &mSecondEvent, 1, 0);
    EA_IO_ReadBlock(pOut->GetStreamObj()->GetStream(), &mThirdEvent, 1, 0);
    EA_IO_ReadBlock(pOut->GetStreamObj()->GetStream(), &mFourthEvent, 1, 0);
    EA_IO_ReadBlock(pOut->GetStreamObj()->GetStream(), &mFifthEvent, 1, 0);
    EA_IO_ReadUint32(pOut->GetStreamObj()->GetStream(), &mEventCount, 1, 0);
    EA_IO_ReadUint32(pOut->GetStreamObj()->GetStream(), (uint32_t*)&mfD8, 1, 0);
    EA_IO_ReadUint32(pOut->GetStreamObj()->GetStream(), &mRaidFrequency, 1, 0);
    EA_IO_ReadUint32(pOut->GetStreamObj()->GetStream(), (uint32_t*)&mfE4, 1, 0);

    cVarListSerializer serializer((cVarList*)((char*)this - 8), kSimulatorUniverseName, 0x1a80d26);
    serializer.SerializeRead(pOut);
}

// @ 0x0100d960
bool CompareProtectorDistances(cGameNoun* a, cGameNoun* b)
{
    float* pCitiesA = a->GetCivData()->GetCities();
    float fA = pCitiesA[0] * pCitiesA[0] + pCitiesA[1] * pCitiesA[1] + pCitiesA[2] * pCitiesA[2];
    float* pCitiesB = b->GetCivData()->GetCities();
    float fB = pCitiesB[0] * pCitiesB[0] + pCitiesB[1] * pCitiesB[1] + pCitiesB[2] * pCitiesB[2];
    return fB > fA;
}

// @ 0x0100d9f0
void cGrobShockSelection::Reset()
{
    mu110 = 0xffffffff;
    mu114 = 0;
}

// @ 0x0100da10
bool cGrobShockSelection::Get(uint32_t* pOut)
{
    if (mu114 <= 0)
        return false;
    *pOut = mu110;
    return true;
}

// @ 0x0100da40
bool sCompareGrobShockData(void* a, void* b)
{
    uint64_t tA = ((cSPTimer*)((char*)a + 8))->GetElapsedTime();
    uint64_t tB = ((cSPTimer*)((char*)b + 8))->GetElapsedTime();
    return tA < tB;
}

// @ 0x0100daa0
void* DestroyTimerRange(void* first, void* last, void* dest)
{
    while (first != last) {
        ((cGonzagoTimer*)((char*)first + 8))->~cGonzagoTimer();
        first = (char*)first + 0x28;
        dest = (char*)dest + 0x28;
    }
    return dest;
}

// @ 0x0100dae0
int SumOfOtherCivValues()
{
    int total = 0;
    cCivEntryList* pList = SpaceGameGet_s0100_d0d0()->mp30;
    int count = (int)(pList->mp30 - pList->mp2c);
    cCivData* pHome = (cCivData*)GetPlayerHomePlanet();
    if (count <= 0)
        return 0;
    for (int i = 0; i < count; ++i) {
        cCivData* pCiv = pList->mp2c[i];
        if (pCiv != pHome)
            total += GetCivValue(pCiv);
    }
    return total;
}

// @ 0x0100db40
bool BioProtectorSort::operator()(cGameNoun* a, cGameNoun* b)
{
    float* pCitiesA = a->GetCivData()->GetCities();
    float dxA = pCitiesA[0] - mPos[0];
    float dyA = pCitiesA[1] - mPos[1];
    float dzA = pCitiesA[2] - mPos[2];
    float* pCitiesB = b->GetCivData()->GetCities();
    return dxA * dxA + dyA * dyA + dzA * dzA <
           (pCitiesB[0] - mPos[0]) * (pCitiesB[0] - mPos[0]) +
           (pCitiesB[1] - mPos[1]) * (pCitiesB[1] - mPos[1]) +
           (pCitiesB[2] - mPos[2]) * (pCitiesB[2] - mPos[2]);
}

// @ 0x0100dc20
bool BioProtectorSort::CompareAndCheck(cGameNoun* a, cGameNoun* b)
{
    bool bA = a->HasPlace(kPlaceBioProtector);
    bool bB = b->HasPlace(kPlaceBioProtector);
    if (bA == bB) {
        float* pCitiesA = a->GetCivData()->GetCities();
        float dxA = pCitiesA[0] - mPos[0];
        float dyA = pCitiesA[1] - mPos[1];
        float dzA = pCitiesA[2] - mPos[2];
        float* pCitiesB = b->GetCivData()->GetCities();
        return dxA * dxA + dyA * dyA + dzA * dzA <
               (pCitiesB[2] - mPos[2]) * (pCitiesB[2] - mPos[2]) +
               (pCitiesB[1] - mPos[1]) * (pCitiesB[1] - mPos[1]) +
               (pCitiesB[0] - mPos[0]) * (pCitiesB[0] - mPos[0]);
    }
    return !bA;
}

// @ 0x0100dd40
static float Clamp01(float v)
{
    if (!(v > 0.0f))
        return 0.0f;
    if (v > 1.0f)
        return 1.0f;
    return v;
}

// @ 0x0100dfb0
float WarAttackEvent::GetEventFrequency(float deltaSeconds, uint32_t deltaHi)
{
    mTimeSinceLastRaid += ((uint64_t)deltaHi << 32) | *(uint32_t*)&deltaSeconds;

    cPlayerEmpire_s0100_d0d0* pPlayerEmpire = (cPlayerEmpire_s0100_d0d0*)FUN_01021300_s0100_d0d0();
    if (pPlayerEmpire->mp5c == pPlayerEmpire->mp60)
        return 0.0f;

    float fFrequency = 0.0f;
    if (gpSimUniverse->mp10) {
        cSimProperty* pProperty = 0;
        if (gpSimUniverse->mp10->Find(0x31e94b7, &pProperty) && pProperty->mw12 == 0xd)
            fFrequency = *pProperty->GetFloat();
    }

    if (fFrequency * kfThousand <= (float)mTimeSinceLastRaid)
        return 0.0f;

    if (gpSimUniverse->mp10) {
        cSimProperty* pProperty = 0;
        if (gpSimUniverse->mp10->Find(0x31e94b8, &pProperty) && pProperty->mw12 == 0xd)
            fFrequency = *pProperty->GetFloat();
    }

    float fRate = NounManager_s0100_d0d0()->GetCurrentTerrainSphere()->GetValue(0xc42edf05) * fFrequency;
    if (!(fRate > 0.0f))
        return 0.0f;

    double ratio = (double)(((uint64_t)deltaHi << 32) | *(uint32_t*)&deltaSeconds) / (double)fRate;
    return 1.0f - (float)exp(ratio * kfHalfLogPerUnit);
}

// @ 0x0100e150
bool GrobWarAttackEvent::Init()
{
    Property* p;
    {
        cPropertyList* pList = gSimUniverse->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c1, &p) && p->mType == 13)
            mFreqGrobExtremelyAware = *p->GetFloat();
    }
    {
        cPropertyList* pList = gSimUniverse->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c2, &p) && p->mType == 13)
            mFreqGrobVeryAware = *p->GetFloat();
    }
    {
        cPropertyList* pList = gSimUniverse->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c3, &p) && p->mType == 13)
            mFreqGrobAware = *p->GetFloat();
    }
    float secs;
    {
        cPropertyList* pList = gSimUniverse->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c4, &p) && p->mType == 13)
            secs = *p->GetFloat();
    }
    mMinTimeBetweenAttacksMSec = (int)(secs * 1000.0f);
    return true;
}

// @ 0x0100e270
float GrobTeaseRaidEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    cPlayerEmpire* pEmpire = FUN_01021300();
    cStarManager* stars = StarManager((void*)pEmpire->mEmpireId);
    void* core = stars->GetRelationshipCore();
    bool atWar = ((cRelationshipManager*)RelationshipManager(core))->IsAtWar(core);
    float secs = 0.0f;
    if (pEmpire->mHostileCount != pEmpire->mHostileEnd && !atWar) {
        Property* p;
        if (gSimUniverse->mTuning.mpObject &&
            gSimUniverse->mTuning.mpObject->GetProperty(0x31e94c0, &p) && p->mType == 13)
            secs = *p->GetFloat();
        if ((double)mTimeSinceLastRaidMSec > (double)secs * 1000.0) {
            int threshold = 0;
            GetPropertyInt(gSimUniverse->mTuning.mpObject, 0x31e94b9, &threshold);
            return RaidFrequencyFromTime((float)((double)mTimeSinceLastRaidMSec * 0.001f), threshold);
        }
    }
    return 0.0f;
}

// @ 0x0100e3c0
int PirateRaidAllyEvent::TryCreateMission(IMission* pMission, int param)
{
    char* p = (char*)SpaceGameGet();
    IntVector* list = &(*(SpaceGameData**)(p + 0x30))->mList;
    if ((list->mpEnd - list->mpBegin) != 0 && list->mpBegin != list->mpEnd) {
        int v = list->mpBegin[g_random.RandomUint32Uniform(list->mpEnd - list->mpBegin)];
        if (v) {
            mTimeLo = 0;
            mTimeHi = 0;
            return pMission->Create(v, param);
        }
    }
    return 0;
}

// @ 0x0100e430
float GenericDisaster::GetEventFrequency(unsigned __int64 deltaMs)
{
    float secs = 0.0f;
    char* pGame = (char*)SpaceGameGet();
    char* pData = *(char**)(pGame + 0x30);
    int count = (*(int*)(pData + 0x30) - *(int*)(pData + 0x2c)) >> 2;
    if (count < 1)
        return 0.0f;
    float fraction = (float)(count - *(int*)(pData + 0x104)) / (float)count;
    Property* p;
    if (gSimUniverse->mTuning.mpObject &&
        gSimUniverse->mTuning.mpObject->GetProperty(0x319266b, &p) && p->mType == 13)
        secs = *p->GetFloat();
    float area = ((cTerrainEditor*)NounManager(0xc42edf05))->GetCurrentTerrainSphere()->GetRadius() * secs;
    if (0.0f < area)
        return (float)(1.0 - exp((double)deltaMs / area * -0.000301030028)) * fraction;
    return 0.0f * fraction;
}

// @ 0x0100e550
float ArtifactEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastArtifactMSec += (unsigned)deltaMs;
    float secs = 0.0f;
    Property* p;
    if (gSimUniverse->mTuning.mpObject &&
        gSimUniverse->mTuning.mpObject->GetProperty(0x2e0583d, &p) && p->mType == 13)
        secs = *p->GetFloat();
    if ((double)mTimeSinceLastArtifactMSec <= (double)secs * 1000.0f)
        return 0.0f;
    if (gSimUniverse->mTuning.mpObject &&
        gSimUniverse->mTuning.mpObject->GetProperty(0x2e057f0, &p) && p->mType == 13) {
        float scale = *p->GetFloat();
        if (0.0f < scale)
            return (float)(1.0 - exp((double)deltaMs / scale * -0.000301030028));
    }
    return 0.0f;
}

// @ 0x0100e690
int BiosphereCollapseEvent::TryCreateMission(IPlanetMission* pMission, int param)
{
    mTimeSinceLastEvent = 0.0f;
    char* p = (char*)SpaceGameGet();
    char* u = *(char**)(p + 0x30);
    if ((unsigned)((*(int*)(u + 0x30) - *(int*)(u + 0x2c)) >> 2) <= 1 &&
        *(int*)(u + 0x18) == *(int*)(u + 0x1c))
        return 0;
    return pMission->Create(GetPlayerHomePlanet(param));
}

// @ 0x0100e6e0
void cSimulatorUniverse::SetPropertyRef(void* def)
{
    if (mTuning.mpObject) {
        Property* pResult;
        mTuning.mpObject->GetProperty(0x5a5e5bc, &pResult);
        mProperty = def;
        mPropertyId = 0x5a5e5bc;
        return;
    }
    mProperty = def;
    mPropertyId = 0x5a5e5bc;
}

// @ 0x0100e730
bool cSimulatorUniverse::FindEmbassyEntry(cStarRecordRef* pRef, char* pUniverse)
{
    char* p = mp128;
    char* end = mp12c;
    if (p != end) {
        char* uni = *(char* volatile*)&pUniverse;
        cStarRecordRef* ref = pRef;
        do {
            if (*(int*)(p + 4) == ref->GetCommContext() &&
                *(unsigned*)p == *(unsigned*)(uni + 0x84))
                return true;
            p += 0x28;
        } while (p != end);
    }
    return false;
}

// @ 0x0100e780
bool cSimulatorUniverse::RemoveRaid(int param1, int pNoun, int pEmpire)
{
    void* mgr = GetMissionManager();
    if (!mgr)
        return false;
    if (pNoun) {
        void* avatar = ((cGameNounOwner*)pNoun)->GetNounManager()->GetAvatar();
        cStarManager* stars = StarManager(avatar);
        void* empire = stars->GetEmpireByID();
        IMission* mission = ((cSPMissionManager*)mgr)->CreateMissionFromID(0xa4b0a2df, pNoun, empire, 0);
        if (mission) {
            cSPMission* sp = mission->GetSPMission(0x3960c0a);
            if (sp) {
                sp->Init(0);
                sp->SetTarget(pNoun);
                sp->SetEmpire(pEmpire);
                sp->Accept();
            }
        }
    }
    return true;
}

// @ 0x0100e970
int PickWeightedIndex(IntVector* pWeights)
{
    double total = 0.0;
    for (int* it = pWeights->mpBegin; it != pWeights->mpEnd; ++it)
        total += (unsigned)*it;
    if (0.0 < total) {
        double draw = (double)g_random.RandomDoubleUniform() * total;
        if (draw < total) {
            double sum = 0.0;
            int index = 0;
            for (int* it = pWeights->mpBegin; it != pWeights->mpEnd; ++it, ++index) {
                sum += (unsigned)*it;
                if (draw < sum)
                    return index;
            }
        }
        return (int)(pWeights->mpEnd - pWeights->mpBegin) - 1;
    }
    return (int)(pWeights->mpEnd - pWeights->mpBegin);
}

// @ 0x0100ea20
void SortNounsByDistance(cGameNounOwner** pBegin, cGameNounOwner** pEnd, float x, float y, float z)
{
    if (pBegin == pEnd)
        return;
    for (cGameNounOwner** pInsert = pBegin + 1; pInsert != pEnd; ++pInsert) {
        cGameNounOwner* pCurrent = *pInsert;
        if (pCurrent)
            pCurrent->AddRef();
        cGameNounOwner** pSlot = pInsert;
        while (pSlot != pBegin) {
            float* pC = pCurrent->GetNounManager()->GetCities();
            float dx = pC[0] - x;
            float dy = pC[1] - y;
            float dz = pC[2] - z;
            cGameNounOwner* pPrevious = pSlot[-1];
            float* pP = pPrevious->GetNounManager()->GetCities();
            float px = pP[0] - x;
            float py = pP[1] - y;
            float pz = pP[2] - z;
            if (pz * pz + py * py + px * px <= dz * dz + dx * dx + dy * dy)
                break;
            if (pPrevious != *pSlot) {
                if (pPrevious)
                    pPrevious->AddRef();
                cGameNounOwner* pOld = *pSlot;
                *pSlot = pPrevious;
                if (pOld)
                    pOld->Release();
            }
            --pSlot;
        }
        cGameNounOwner* pOld = *pSlot;
        if (pCurrent != pOld) {
            if (pCurrent)
                pCurrent->AddRef();
            *pSlot = pCurrent;
            if (pOld)
                pOld->Release();
        }
        if (pCurrent)
            pCurrent->Release();
    }
}

// @ 0x0100ebb0
void SortNounsByDistanceInPlace(cGameNounOwner** pBegin, cGameNounOwner** pEnd, float x, float y, float z)
{
    for (; pBegin != pEnd; ++pBegin) {
        cGameNounOwner* pCurrent = *pBegin;
        if (pCurrent)
            pCurrent->AddRef();
        cGameNounOwner** pSlot = pBegin;
        for (;;) {
            float* pC = pCurrent->GetNounManager()->GetCities();
            float dx = pC[0] - x;
            float dy = pC[1] - y;
            float dz = pC[2] - z;
            cGameNounOwner* pPrevious = pSlot[-1];
            float* pP = pPrevious->GetNounManager()->GetCities();
            float px = pP[0] - x;
            float py = pP[1] - y;
            float pz = pP[2] - z;
            if (pz * pz + py * py + px * px <= dz * dz + dx * dx + dy * dy)
                break;
            if (pPrevious != *pSlot) {
                if (pPrevious)
                    pPrevious->AddRef();
                cGameNounOwner* pOld = *pSlot;
                *pSlot = pPrevious;
                if (pOld)
                    pOld->Release();
            }
            --pSlot;
        }
        cGameNounOwner* pOld = *pSlot;
        if (pCurrent != pOld) {
            if (pCurrent)
                pCurrent->AddRef();
            *pSlot = pCurrent;
            if (pOld)
                pOld->Release();
        }
        if (pCurrent)
            pCurrent->Release();
    }
}

// @ 0x0100efc0
void PromoteHeap(cGameNounOwner** pArray, int topIndex, int nHole, cGameNounOwner* pValue, float x, float y, float z)
{
    while (nHole > topIndex) {
        int nParent = (nHole - 1) / 2;
        float* pP = pArray[nParent]->GetNounManager()->GetCities();
        float px = pP[0] - x;
        float py = pP[1] - y;
        float pz = pP[2] - z;
        float* pC = pValue->GetNounManager()->GetCities();
        float dx = pC[0] - x;
        float dy = pC[1] - y;
        float dz = pC[2] - z;
        if (pz * pz + py * py + px * px <= dz * dz + dx * dx + dy * dy)
            break;
        cGameNounOwner* pParent = pArray[nParent];
        if (pParent != pArray[nHole]) {
            if (pParent)
                pParent->AddRef();
            cGameNounOwner* pOld = pArray[nHole];
            pArray[nHole] = pParent;
            if (pOld)
                pOld->Release();
        }
        nHole = nParent;
    }
    if (pValue != pArray[nHole]) {
        if (pValue)
            pValue->AddRef();
        cGameNounOwner* pOld = pArray[nHole];
        pArray[nHole] = pValue;
        if (pOld)
            pOld->Release();
    }
    if (pValue)
        pValue->Release();
}

// @ 0x0100f1e0
float PirateRaidEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    float secs = 0.0f;
    Property* p;
    if (gSimUniverse->mTuning.mpObject &&
        gSimUniverse->mTuning.mpObject->GetProperty(0x31e761f, &p) && p->mType == 13)
        secs = *p->GetFloat();
    if ((double)mTimeSinceLastRaidMSec <= (double)secs * 1000.0)
        return 0.0f;
    char* pGame = (char*)SpaceGameGet();
    char* pData = *(char**)(pGame + 0x30);
    float averageSeconds = (float)((*(int*)(pData + 0x30) - *(int*)(pData + 0x2c)) >> 2);
    if (gSimUniverse->mTuning.mpObject &&
        gSimUniverse->mTuning.mpObject->GetProperty(0x31e7620, &p) && p->mType == 13)
        secs = *p->GetFloat();
    SpaceGame* pSpaceGame = (SpaceGame*)SpaceGameGet();
    if (pSpaceGame->mFlags & 0x200)
        secs *= ((SpaceGame*)SpaceGameGet())->GetRaidSpeedFactor(9);
    float radius = ((cTerrainEditor*)NounManager(0xc42edf05))->GetCurrentTerrainSphere()->GetRadius() * secs;
    if (0.0f < averageSeconds) {
        averageSeconds = radius / averageSeconds;
        if (0.0f < averageSeconds)
            return (float)(1.0 - exp((double)deltaMs / averageSeconds * -0.000301030028));
    }
    return 0.0f;
}

// @ 0x010104c0
int PirateRaidEvent::TryCreateMission(IMission* pMission, int param)
{
    cCivData* pHome = (cCivData*)GetPlayerHomePlanet();
    cCivEntryList* pList = SpaceGameGet_s0100_d0d0()->mp30;
    int count = (int)(pList->mp30 - pList->mp2c);
    float total = 0.0f;
    int chosen = -1;
    for (int i = 0; i < count; ++i) {
        cCivData* pCiv = pList->mp2c[i];
        if (pCiv == pHome) {
            u32 owner = ((cGameData*)FUN_0107bcb0())->FUN_00967e70();
            if (GetCivValue(pHome) <= (int)owner)
                continue;
        }
        if (!gSimUniverse->FUN_0100fb00(pCiv))
            continue;
        float affinity = FUN_0100dd40(pCiv, &SpaceGameGet_s0100_d0d0()->mp30->mField54, 0);
        float weight = 1.0f - (float)FUN_00c70470(pCiv) * kfMillisecondsPerUnit + affinity + total;
        double pick = (double)weight * ((RandomLinearCongruential*)g_1601760)->RandomDoubleUniform();
        if (pick >= (double)weight)
            pick = (double)weight;
        else if (pick < 0.0)
            pick = 0.0;
        if (pick >= (double)total)
            chosen = i;
        total = weight;
    }
    if (chosen != -1) {
        cCivData* pTarget = pList->mp2c[chosen];
        if (pTarget) {
            mTimeSinceLastRaidMSec = 0;
            return pMission->Create((int)pTarget, param);
        }
    }
    return 0;
}

// @ 0x01010650
int GenericDisaster::TryCreateMission(IMission* pMission, int param)
{
    cCivEntryList* pList = SpaceGameGet_s0100_d0d0()->mp30;
    cCivData* pRecord = 0;
    if (pList->mp2c != pList->mp30) {
        u32 count = (u32)(pList->mp30 - pList->mp2c);
        u32 pick = ((RandomLinearCongruential*)g_1601760)->RandomUint32Uniform(count);
        pRecord = (cCivData*)pList->mp2c[pick];
    }
    cActivePlanetInfo* pActive = FUN_01021260();
    if (pRecord && pActive && pRecord != pActive->mpRecord && gSimUniverse->FUN_0100fb00(pRecord)) {
        cPlanetHandle* pPlanet = 0;
        StarManager()->GetOrActivatePlanet(pRecord, &pPlanet);
        if (!pPlanet->FUN_00c71400(3)) {
            int result = pMission->Create((int)pRecord, param);
            if (pPlanet)
                pPlanet->Release();
            return result;
        }
        if (pPlanet)
            pPlanet->Release();
    }
    return 0;
}

// @ 0x01010720
void __stdcall FUN_01010720(int a, int b)
{
    (void)b;
    Start(a);
}

struct UniverseCandidateList {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32 mAllocator[2];
    UniverseCandidateList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void Destroy(); // 0x00ae6970
};
struct UniverseEventSelector {
    virtual void Unused();
    virtual void Choose(void* destination, UniverseCandidateList* candidates);
    virtual float GetFrequency(u64 elapsed);
};
struct UniverseEventRandom {
    double RandomDoubleUniform(); // 0x009360d0
};
struct UniverseEventClock {
    char mPad00[0xd0];
    UniverseEventSelector mSelector;
    u32 mSelectorState;
    u64 mLastEvent;
    void UpdateEvent(u64 elapsed);
};

// @ 0x01010730
void UniverseEventClock::UpdateEvent(u64 elapsed)
{
    float frequency = mSelector.GetFrequency(elapsed);
    if (frequency > 0.0f && ((UniverseEventRandom*)g_1601760)->RandomDoubleUniform() < frequency) {
        UniverseCandidateList candidates;
        mSelector.Choose(&mLastEvent, &candidates);
        candidates.Destroy();
    }
}

// @ 0x010107b0
s32 cSimulatorUniverse_s0101_37b0::FUN_010107b0(u32 key)
{
  MapNode* node = mFloatMap_17c.Find((const float*)&key);
  float value = (node != mFloatMap_17c.End()) ? node->mValue : 0.0f;
  float low, mid, high;
  if (key == (u32)StarManager()->FUN_00885c90()) {
    low  = mClampHi_140;
    mid  = mTierMid_144;
    high = mTierHigh_148;
  } else {
    low  = mClampHiB_164;
    mid  = mTierMidB_168;
    high = mTierHighB_16c;
  }
  if (value >= high)
    return 3;
  if (value >= mid)
    return 2;
  if (value >= low)
    return 1;
  return 0;
}

// @ 0x01010870
tGrobShockData* tGrobShockData::FUN_01010870(const tGrobShockData& o)
{
    mField00 = o.mField00;
    mField04 = o.mField04;
    _ReadWriteBarrier();
    mTimer.mVtbl = (void*)g_1465d54;
    mTimer.mRefCount = 0;
    mTimer.mElapsedLo = o.mTimer.mElapsedLo;
    mTimer.mElapsedHi = o.mTimer.mElapsedHi;
    mTimer.mBaseLo = o.mTimer.mBaseLo;
    mTimer.mBaseHi = o.mTimer.mBaseHi;
    mTimer.mRunning = o.mTimer.mRunning;
    mTimer.mGetMs = o.mTimer.mGetMs;
    mTimer.mVtbl = (void*)g_1464450;
    return this;
}

typedef bool (__cdecl* GrobShockCompare)(const tGrobShockData&, const tGrobShockData&);

// @ 0x010108c0
void __cdecl FUN_010108c0(tGrobShockData* first, tGrobShockData* last, GrobShockCompare compare)
{
    if (first == last)
        return;
    for (tGrobShockData* i = first + 1; i != last; ++i) {
        tGrobShockData temp(*i);
        tGrobShockData* j = i;
        while (j != first && compare(temp, *(j - 1))) {
            *j = *(j - 1);
            --j;
        }
        *j = temp;
    }
}

// @ 0x010109f0
// the unguarded insertion pass: the caller guarantees a sentinel before `first`, so j never needs a bounds check
void __cdecl FUN_010109f0(tGrobShockData* first, tGrobShockData* last, GrobShockCompare compare)
{
    for (tGrobShockData* i = first; i != last; ++i) {
        tGrobShockData temp(*i);
        tGrobShockData* j = i;
        tGrobShockData* jPrev = i - 1;
        if (compare(temp, *jPrev)) {
            do {
                *j = *jPrev;
                --jPrev;
                --j;
            } while (compare(temp, *jPrev));
        }
        *j = temp;
    }
}

// @ 0x01010b30
tGrobShockData* FUN_01010b30(tGrobShockData* first, tGrobShockData* last, tGrobShockData* result)
{
    while (first != last) {
        if (result)
            new (result) tGrobShockData(*first);
        ++first;
        ++result;
    }
    return result;
}

// @ 0x01010bb0
tGrobShockData* __cdecl FUN_01010bb0(tGrobShockData* first, tGrobShockData* last, tGrobShockData* result)
{
    while (first != last) {
        *result = *first;
        result++;
        first++;
    }
    return result;
}

struct cHeapRefObj {
    virtual void AddRef();
    virtual void Release();
};
struct cHeapRefArg {
    cHeapRefObj* mpObject;
    cHeapRefArg(const cHeapRefArg& o) : mpObject(o.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
};
typedef int (__cdecl* HeapRefCompare)(void*, void*);
void __cdecl FUN_0100fee0(void** first, int top, int len, int hole, cHeapRefArg value,
                                     HeapRefCompare compare);   // 0x0100fee0

// @ 0x01010c20
void __cdecl FUN_01010c20(void** first, void** last, HeapRefCompare compare)
{
    int len = (int)(last - first);
    if (len >= 2) {
        int parent = ((len - 2) >> 1) + 1;
        do {
            --parent;
            FUN_0100fee0(first, parent, len, parent, *(const cHeapRefArg*)&first[parent], compare);
        } while (parent != 0);
    }
}

// @ 0x01010e30
tGrobShockData* __cdecl FUN_01010e30(tGrobShockData* first, tGrobShockData* last, tGrobShockData* result)
{
    while (last != first) {
        last--;
        result--;
        *result = *last;
    }
    return result;
}

typedef bool (__cdecl* UniverseShockCompare)(const tGrobShockData&, const tGrobShockData&);

// @ 0x01010ea0
void FUN_01010ea0(tGrobShockData* first, int top, int hole,
                  tGrobShockData value, UniverseShockCompare compare)
{
    int parent = (hole - 1) >> 1;
    while (hole > top && compare(first[parent], value)) {
        first[hole] = first[parent];
        hole = parent;
        parent = (hole - 1) >> 1;
    }
    first[hole] = value;
}

// @ 0x01010f70
void FUN_01010f70(tGrobShockData* a, tGrobShockData* b)
{
    tGrobShockData temporary(*a);
    *a = *b;
    *b = temporary;
}

struct cRelBook {
  bool FUN_00d01f20(u32 starId, u32 empireId);           // 0x00d01f20
  float GetRelationship(u32 a, u32 b, s32 c);            // 0x00d00a10
};

// @ 0x01011030
float GrobWarAttackEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
  mTimeSinceLastAttackMSec += (u32)deltaMs;
  FUN_01021300();
  s32 starId = StarManager()->FUN_00885c90();
  if (!((cRelBook*)RelationshipManager())->FUN_00d01f20(starId, GetPlayerEmpireID()))
    return 0.0f;
  SpaceGameGet();
  float frequency;
  switch (((cSimulatorUniverse_s0101_37b0*)gSimUniverse)->FUN_010107b0(StarManager()->FUN_00885c90())) {
    case 1:
      frequency = mFreqGrobAware;
      break;
    case 2:
      frequency = mFreqGrobVeryAware;
      break;
    case 3:
      frequency = mFreqGrobExtremelyAware;
      break;
    default:
      return 0.0f;
  }
  if (frequency > 0.0f && (unsigned)mMinTimeBetweenAttacksMSec < mTimeSinceLastAttackMSec)
    return ProbabilityFromRatio((float)deltaMs * kfMillisecondsPerUnit, frequency);
  return 0.0f;
}

struct tStarSearchCriteria_s0101_1120 {                   // SP::cStarManager::tStarSearchCriteria, its constructor inlined
  u32   mStarTypes;                      // 0x00
  u32   mTechLevels;                     // 0x04
  u32   mFlags;                          // 0x08
  float mMinDistance;                    // 0x0c
  float mMaxDistance;                    // 0x10
  float mField14;                        // 0x14
  u32   mField18;                        // 0x18
};
class cPlanetRecord_s0101_1120 {
public:
  uint8_t mPad_00[0x28];                 // 0x00
  u32     mKind;                         // 0x28
};
class cPlanetRecordRef {                 // EA::AutoRefCount<cPlanetRecord> element
public:
  virtual int AddRef();                  // +0x00
  virtual int Release();                 // +0x04
};
class cStarRecord_s0101_1120 {
public:
  struct PlanetRecordVec {
    cPlanetRecord_s0101_1120** mpBegin;  // 0x00
    cPlanetRecord_s0101_1120** mpEnd;    // 0x04
  };
  const PlanetRecordVec& GetPlanetRecords() const;       // 0x00bba790
  virtual int AddRef();                  // +0x00
  virtual int Release();                 // +0x04
};
struct cStarRecordPtrVec {               // vector<AutoRefCount<cStarRecord>>
  cStarRecord_s0101_1120** mpBegin;      // 0x00
  cStarRecord_s0101_1120** mpEnd;        // 0x04
  cStarRecord_s0101_1120** mpCap;        // 0x08
  ~cStarRecordPtrVec()
  {
    for (cStarRecord_s0101_1120** p = mpBegin; p < mpEnd; ++p)
      if (*p)
        (*p)->Release();
    if (mpBegin && ((s32*)mpBegin)[-1])
      FUN_00f47380(mpBegin);
  }
};
struct cActiveStar {                     // what FUN_01021230 returns
  Vec3* GetPosition();                   // 0x00c8b360
};
cActiveStar* __cdecl FUN_01021230();     // 0x01021230

// @ 0x01011120
int ArtifactEvent::TryCreateMission(IMission* pMission, int param)
{
  tStarSearchCriteria_s0101_1120 criteria;
  cStarRecordPtrVec stars;
  mTimeSinceLastArtifactMSec = 0;
  criteria.mStarTypes = 0x1ff1;
  criteria.mTechLevels = 0x3e;
  criteria.mFlags = 0;
  criteria.mMinDistance = 0.0f;
  criteria.mMaxDistance = 4.0f;
  criteria.mField14 = -1.0f;
  criteria.mField18 = 0;
  stars.mpBegin = 0;
  stars.mpEnd = 0;
  stars.mpCap = 0;
  StarManager()->GetStarRecords(*FUN_01021230()->GetPosition(), criteria, stars);
  if (stars.mpBegin != stars.mpEnd) {
    u32 starIndex = ((RandomLinearCongruential*)g_1601760)->RandomUint32Uniform((u32)(stars.mpEnd - stars.mpBegin));
    cStarRecord_s0101_1120* pStar = stars.mpBegin[starIndex];
    if (pStar) {
      StarManager()->ActivatePlanetRecordsForQuery(pStar, 0);
      const cStarRecord_s0101_1120::PlanetRecordVec& planets = pStar->GetPlanetRecords();
      if (planets.mpBegin != planets.mpEnd) {
        u32 count = (u32)(planets.mpEnd - planets.mpBegin);
        u32 index = ((RandomLinearCongruential*)g_1601760)->RandomUint32Uniform(count);
        for (u32 tried = 0; (s32)tried < (s32)count; ++tried) {
          cPlanetRecord_s0101_1120* pPlanet = planets.mpBegin[index];
          if (pPlanet && pPlanet->mKind != 0 && pPlanet->mKind != 1) {
            pMission->Create((int)pPlanet, param);
            break;
          }
          ++index;
          if ((s32)index >= (s32)count)
            index = 0;
        }
      }
    }
  }
  return 0;
}

void __cdecl FUN_00b2af00(void* a, void* b);   // 0x00b2af00  swap two array slots

// partition by squared distance to (x, y, z): the pivot reference is owned by the call and released at the end
static __forceinline bool IsCloser(cGameNounOwner* a, cGameNounOwner* b, float x, float y, float z)
{
    float* pA = a->GetNounManager()->GetCities();
    float ax = pA[0] - x;
    float ay = pA[1] - y;
    float az = pA[2] - z;
    float* pB = b->GetNounManager()->GetCities();
    float bx = pB[0] - x;
    float by = pB[1] - y;
    float bz = pB[2] - z;
    return az * az + ax * ax + ay * ay < bz * bz + by * by + bx * bx;
}

static __forceinline bool IsCloserRev(cGameNounOwner* a, cGameNounOwner* b, float x, float y, float z)
{
    float* pA = a->GetNounManager()->GetCities();
    float ax = pA[0] - x;
    float ay = pA[1] - y;
    float az = pA[2] - z;
    float* pB = b->GetNounManager()->GetCities();
    float bx = pB[0] - x;
    float by = pB[1] - y;
    float bz = pB[2] - z;
    return az * az + ax * ax + ay * ay < bz * bz + by * by + bx * bx;
}

struct cNounRefArg {                       // a by-value reference argument: released when the call ends
    cGameNounOwner* mpObject;
    ~cNounRefArg()
    {
        if (mpObject)
            mpObject->Release();
    }
};

// @ 0x01011350
cGameNounOwner** __cdecl FUN_01011350(cGameNounOwner** first, cGameNounOwner** last, cNounRefArg pivotRef,
                                      float x, float y, float z)
{
    for (;;) {
        while (IsCloser(*first, pivotRef.mpObject, x, y, z))
            ++first;
        --last;
        while (IsCloserRev(pivotRef.mpObject, *last, x, y, z))
            --last;
        if (first >= last)
            break;
        FUN_00b2af00(first, last);
        ++first;
    }
    return first;
}

// @ 0x01012f30  (source in match/slices/s01012f30/s01012f30.cpp)
namespace eastl {
cArrayCopyDst* cArrayCopyDst::Assign(const cArrayCopySrc& src)
{
    mKey = src.mKey;
    int bytes = (int)((char*)src.mValues.mpEnd - (char*)src.mValues.mpBegin);
    mValues.Reserve(bytes >> 2, &src.mAllocator);
    int* dst = mValues.mpBegin;
    memcpy(dst, src.mValues.mpBegin, (size_t)bytes);
    mValues.mpEnd = dst + (bytes >> 2);
    return this;
}
}  // namespace eastl

// @ 0x010137b0
void cSimulatorUniverse_s0101_37b0::UpdateEmpires(u64 elapsed)
{
  float dt = (float)elapsed * 0.001f;
  u64 now = GameTimeGet();
  u32 playerEmpire = GetPlayerEmpireID();

  U32Vec empires;
  empires.mpBegin = 0;
  empires.mpEnd = 0;
  empires.mpCap = 0;
  FUN_010129c0(&empires);

  s32 count = (s32)(empires.mpEnd - empires.mpBegin);
  for (s32 i = 0; i < count; i++) {
    cEmpire* empire = (cEmpire*)empires.mpBegin[i];
    UpdateEmpireAlliancesAndWars(empire, dt);
    *mEmpireMap_18.Index(empire->mId_84) = now;
  }

  RelationshipManager();
  cStarManager_s0101_37b0* stars = StarManager();
  EmpireMap* starMap = (EmpireMap*)stars->FUN_00ba6430();
  if ((*(u32*)0x16dcd50 & 1) == 0) {
    *(u32*)0x16dcd4c = starMap->Begin()->mpEmpire->mId_84;
    *(u32*)0x16dcd50 |= 1;
  }

  s32 processed = 0;
  MapNode* end = starMap->End();
  MapNode* node = LowerBoundKey(starMap->Root(), end, *(u32*)0x16dcd4c);
  if (node == end || *(u32*)0x16dcd4c < node->mKey)
    node = end;

  bool budgetSpent = false;
  for (;;) {
    if (node != end) {
      for (;;) {
        if (processed > 99) {
          budgetSpent = true;
          break;
        }
        cEmpire* empire = node->mpEmpire;
        if (((empire->mFlags_50 >> 6) & 1) == 0) {
          u32 id = empire->mId_84;
          if (FUN_00d01b50(id, playerEmpire)) {
            MapNode* hit = LowerBoundKey(mEmpireMap_18.Root(), mEmpireMap_18.End(), id);
            if (hit == mEmpireMap_18.End() || hit->mKey != id) {
              u64* slot = mEmpireMap_18.Index(id);
              slot[0] = now;
            } else {
              u64 delta = now - hit->mStamp;
              UpdateEmpireAlliancesAndWars(empire, (float)delta * kfMillisecondsPerUnit);
              hit->mStamp = now;
            }
          }
        }
        processed++;
        node = RBTreeIncrement(node);
        if (node == starMap->End())
          break;
      }
      if (budgetSpent)
        break;
    }
    node = starMap->Begin();
    *(u32*)0x16dcd4c = node->mpEmpire->mId_84;
    if (processed > 99)
      break;
  }
  if (empires.mpBegin != 0)
    EAFree(empires.mpBegin);
}

// @ 0x01013a70
void cSimulatorUniverse_s0101_37b0::FUN_01013a70(u32 key, float scale)
{
  bool isPlayer = key == (u32)StarManager()->FUN_00885c90();
  FUN_010107b0(key);

  if (mFloatMap_17c.Find((const float*)&key) == mFloatMap_17c.End())
    *mFloatMap_17c.Index((const float*)&key) = 0.0f;
  float* slot = mFloatMap_17c.Index((const float*)&key);

  float hi, lo, cap;
  if (isPlayer) {
    hi  = mClampHi_140;
    lo  = mClampLo_13c;
    cap = mClampCap_14c;
  } else {
    hi  = mClampHiB_164;
    lo  = mClampLoB_160;
    cap = mClampCapB_170;
  }

  float radius =
      ((cTerrainSphere_s0101_37b0*)NounManager()->GetCurrentTerrainSphere(0x24446c70))->GetTerrainRadius();
  if (*slot < hi)
    hi = lo;
  float v = *slot + radius * scale;
  if (v <= hi)
    v = hi;
  if (cap <= v)
    v = cap;
  *slot = v;
}

// @ 0x01013ba0
void cSimulatorUniverse_s0101_37b0::UpdateAwareness(u32 elapsedLo, u32 elapsedHi)
{
  u64 elapsed = ((u64)elapsedHi << 32) | elapsedLo;
  float dt = (float)elapsed * 0.001f;

  s32 id = StarManager()->FUN_00885c90();
  u32 playerEmpire = GetPlayerEmpireID();
  float rate = mPlayerRate_154;

  FUN_010107b0(id);
  FUN_01013a70(id, -(dt * rate));

  s32 state = FUN_010107b0(id);
  if (state == 2 || state == 3)
    mAwareness_158 += elapsedLo;
  else
    mAwareness_158 = 0;

  cTerrainSphere_s0101_37b0* sphere = NounManager()->GetCurrentTerrainSphere(0x24446c70);
  u8 allow = sphere->IsSpace();

  FloatMap* map = &mFloatMap_17c;
  for (MapNode* node = map->Begin(); node != map->End(); node = RBTreeIncrement(node)) {
    u32 empireId = node->mKey;
    if (empireId == (u32)id || empireId == playerEmpire)
      continue;
    FUN_01013a70(empireId, -(mOtherRate_178 * dt));
    if (!allow)
      continue;
    cEmpire* empire = StarManager()->GetEmpireByID(empireId);
    if (empire == 0)
      continue;
    if (empire->FUN_00c31bf0(playerEmpire))
      empire->FUN_00c30bb0();
    if (!empire->FUN_00c30b30())
      continue;
    if (!empire->HasDemandForTributeExpired())
      continue;
    empire->FUN_00c32610();
  }
}

// @ 0x01013d20
u32 cSimulatorUniverse_s0101_37b0::FUN_01013d20(u32 id)
{
  u32* rec = mpShockBegin_f8;
  for (; rec != mpShockEnd_fc; rec += 6) {
    cShockObj* obj = (cShockObj*)rec[0];
    if (obj->v0c() != id)
      continue;

    u32* first = (u32*)rec[1];
    u32* last  = (u32*)rec[2];
    s32 n = (s32)(last - first);
    u32* list = 0;
    if (n != 0) {
      list = (u32*)EAAlloc(n * 4, "Simulator", 0, 0,
              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
              0xd1);
    }
    for (s32 k = 0; k < n; k++)
      list[k] = 0;
    for (s32 k = 0; k < n; k++)
      list[k] = ((cShockObj*)first[k])->v08();

    U32Vec ids;
    ids.mpBegin = list;
    ids.mpEnd = list + n;
    ids.mpCap = list + n;
    s32 pick = FUN_0100e970(&ids);
    u32 result = 0;
    if (pick < n) {
      U32Vec out;
      out.mpBegin = 0;
      out.mpEnd = 0;
      out.mpCap = 0;
      s32 released = obj->v04(first[pick], &out);
      if (released > 0) {
        for (u32* p = out.mpBegin; p < out.mpEnd; p++) {
          if (*p != 0)
            ((cShockObj*)*p)->v04(0, 0);
        }
        if (out.mpBegin != 0)
          EAFree(out.mpBegin);
        result = 1;
      }
      if (out.mpBegin != 0)
        EAFree(out.mpBegin);
    }
    if (list != 0)
      EAFree(list);
    return result;
  }
  return 0;
}

// @ 0x01013ec0
tGrobShockData_s0101_37b0* ShockVec::erase(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last)
{
  tGrobShockData_s0101_37b0* pEnd = mpEnd;
  tGrobShockData_s0101_37b0* newEnd = ShockCopy(last, pEnd, first);
  tGrobShockData_s0101_37b0* end = mpEnd;
  for (tGrobShockData_s0101_37b0* p = newEnd; p < end; p++)
    p->mTimer_08.~cGonzagoTimer_s0101_37b0();
  mpEnd -= last - first;
  return first;
}

// @ 0x01013f20
void ShockVec::DoInsertValue(tGrobShockData_s0101_37b0* pos, const tGrobShockData_s0101_37b0& value)
{
  if (mpEnd != mpCap) {
    tGrobShockData_s0101_37b0* oldEnd = mpEnd;
    mpEnd = mpEnd + 1;
    if (pos == oldEnd) {
      ConstructCopy(oldEnd, value);
    } else {
      ConstructCopy(oldEnd, *(oldEnd - 1));
      MoveElements(pos, oldEnd, oldEnd + 1);
      CopyShockFields(pos, &value);
    }
    return;
  }

  s32 used = (s32)(mpEnd - mpBegin);
  s32 grow;
  tGrobShockData_s0101_37b0* buffer;
  if (used == 0) {
    grow = 1;
    buffer = (tGrobShockData_s0101_37b0*)EAAlloc(0x28, "Simulator", 0, 0,
              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
              0xd1);
  } else {
    grow = used * 2;
    if (grow == 0) {
      buffer = 0;
    } else {
      buffer = (tGrobShockData_s0101_37b0*)EAAlloc(grow * 0x28, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
    }
  }

  tGrobShockData_s0101_37b0* mid = (tGrobShockData_s0101_37b0*)MoveElements(mpBegin, pos, buffer);
  DestroyRange(mpBegin, pos);
  if (mid != 0)
    ConstructCopy(mid, value);
  tGrobShockData_s0101_37b0* newEnd = (tGrobShockData_s0101_37b0*)MoveElements(pos, mpEnd, mid + 1);
  DestroyRange(pos, mpEnd);
  if (mpBegin != 0)
    EAFree(mpBegin);
  mpEnd = newEnd;
  mpBegin = buffer;
  mpCap = buffer + grow;
}

// @ 0x01014090
void ShockQuickSort(tGrobShockData_s0101_37b0* begin, tGrobShockData_s0101_37b0* end, s32 depth, ShockCompare cmp)
{
  s32 n = (s32)((u8*)end - (u8*)begin);
  for (;;) {
    if (n / 0x28 < 0x1d || depth < 1) {
      if (depth == 0)
        ShockPartialSort(begin, end, end, cmp);
      return;
    }
    tGrobShockData_s0101_37b0* mid = begin + (n / 0x50);
    const tGrobShockData_s0101_37b0* pivot;
    if (cmp(*begin, *mid)) {
      pivot = mid;
      if (cmp(*mid, *(end - 1))) {
        pivot = end - 1;
        if (!cmp(*begin, *pivot))
          pivot = begin;
      }
    } else {
      pivot = begin;
      if (!cmp(*begin, *(end - 1))) {
        pivot = end - 1;
        if (!cmp(*mid, *pivot))
          pivot = mid;
      }
    }
    tGrobShockData_s0101_37b0* split = ShockPartition(begin, end, pivot, cmp);
    depth--;
    ShockQuickSort(split, end, depth, cmp);
    n = (s32)((u8*)split - (u8*)begin);
    end = split;
  }
}

// @ 0x01014220
u32 cSimulatorUniverse_s0101_37b0::FUN_01014220(cMissionIface* iface, u32 param)
{
  mField_04 = 0;

  cEmpire* player = GetPlayerEmpire();
  u32 homePlanet = player->GetHomePlanet();

  cStarTable* stars = ((cSpaceGame*)SpaceGameGet())->mpStars_30;
  U32Vec tmp;
  tmp.mpBegin = 0;
  tmp.mpEnd = 0;
  tmp.mpCap = 0;
  FUN_00b93c60(&tmp, (s32)(stars->mStars2_2c.mpEnd - stars->mStars2_2c.mpBegin),
               &stars->mStars2_2c.mpAlloc);

  U32Vec merged;
  merged.mpBegin = 0;
  merged.mpEnd = 0;
  merged.mpCap = 0;
  FUN_00829110(&merged, stars->mStars2_2c.mpBegin, stars->mStars2_2c.mpEnd,
               tmp.mpBegin, iface);
  FUN_01024df0(tmp.mpBegin, merged.mpBegin, (void*)FUN_0100d960);

  s32 n = (s32)(merged.mpBegin - tmp.mpBegin);
  s32 start = (s32)((RandomLinearCongruential_s0101_37b0*)0x1601760)->RandomUint32Uniform(
                        n > 2 ? 3 : n);

  u32 found = 0;
  s32 i = start;
  for (s32 tries = 0; tries < n; tries++) {
    u32 candidate;
    if (tmp.mpBegin[i] == homePlanet) {
      cGameData* gd = (cGameData*)FUN_0107bcb0();
      u32 owner = gd->FUN_00967e70();
      if (owner <= FUN_00c702f0(homePlanet))
        candidate = tmp.mpBegin[i];
      else
        candidate = 0;
    } else {
      candidate = tmp.mpBegin[i];
    }
    if (candidate != 0) {
      found = candidate;
      break;
    }
    i = (i + 1) % n;
  }

  u32 result = 0;
  if (found != 0 && FUN_0100fb00(found))
    result = iface->v04(found, param);

  for (u32* p = tmp.mpBegin; p < merged.mpBegin; p++) {
    if (*p != 0)
      ((cShockObj*)*p)->v04(0, 0);
  }
  if (tmp.mpBegin != 0)
    EAFree(tmp.mpBegin);
  return result;
}

// @ 0x010143d0
u32 GrobTeaseRaidEvent_s0101_37b0::TryCreateMission(cMissionIface* iface, u32 param)
{
  mTimerLo_08 = 0;
  mTimerHi_0c = 0;

  cStarTable* stars = ((cSpaceGame*)SpaceGameGet())->mpStars_30;
  U32Vec src;
  src.mpBegin = 0;
  src.mpEnd = 0;
  src.mpCap = 0;
  FUN_00b93c60(&src, (s32)(stars->mStars_18.mpEnd - stars->mStars_18.mpBegin),
               &stars->mStars_18.mpAlloc);

  U32Vec out;
  out.mpBegin = 0;
  out.mpEnd = 0;
  out.mpCap = 0;
  FUN_00829110(&out, stars->mStars_18.mpBegin, stars->mStars_18.mpEnd,
               src.mpBegin, iface);
  FUN_01024df0(src.mpBegin, out.mpBegin, (void*)FUN_0100d960);

  s32 n = (s32)(out.mpBegin - src.mpBegin);
  u32 result = 0;
  if (n != 0) {
    s32 k = n < 3 ? n : 3;
    s32 idx = (s32)((RandomLinearCongruential_s0101_37b0*)0x1601760)->RandomUint32Uniform(k);
    u32 candidate = src.mpBegin[idx];
    if (candidate != 0 && FUN_0100fb00(candidate))
      result = iface->v04(candidate, param);
  }
  FUN_00ae6970(&out);
  return result;
}

// @ 0x010144c0
void __cdecl FUN_010144c0(void* self, cStarRefVec* refs)
{  struct LocalCmp {
    float x, y, z;
    LocalCmp(const LocalCmp& o) : x(o.x), y(o.y), z(o.z) {}
    static inline void Sort(void* first, void* last, Vec3 pos) {
      ((void(__cdecl*)(void*, void*, LocalCmp))FUN_01012d70)(first, last, *(LocalCmp*)&pos);
    }
  };
  cStarTable* stars = ((cSpaceGame*)SpaceGameGet())->mpStars_30;
  refs->FUN_01011cc0(&stars->mStars2_2c);

  cGameNounManager_s0101_37b0* nouns = ((cNounBase*)self)->BioProtectorSort();
  LocalCmp::Sort(refs->mpBegin, refs->mpEnd, *nouns->GetCities());}

// @ 0x01014540
s32 __stdcall FUN_01014540(void* mission, cMissionRefVec* accepted)
{
  cSPMissionManager_s0101_37b0* managers = (cSPMissionManager_s0101_37b0*)GetMissionManager();
  if (mission == 0)
    return 0;

  cGameNounManager_s0101_37b0* nouns = ((cNounBase*)mission)->BioProtectorSort();
  u32 avatar = (u32)nouns->GetAvatar();
  cEmpire* empire = StarManager()->GetEmpireByID(avatar);

  cSPMission_s0101_37b0* m = managers->CreateMissionFromID(0xc4956aa7, mission, empire, 0);
  if (m == 0)
    return 0;

  cSPRaidEvent* ev = (cSPRaidEvent*)m->v0c(0x397bff2);
  if (ev == 0)
    return 0;

  u32 bomber = (u32)ev->GenerateBomberCount();
  u32 pirate = (u32)ev->GeneratePirateCount();

  cStarRefVec refs;
  refs.mpBegin = 0;
  refs.mpEnd = 0;
  refs.mpCap = 0;
  FUN_010144c0(mission, &refs);

  gSpaceTokenTranslator->mpMission_0c = mission;

  u32 evt = EventLog()->PostFeedbackEvent(0x31df9ac0, 0x131a9f54, 0, 0, 1, 0);

  if (m->mVec_134.mpEnd < m->mVec_134.mpCap) {
    *m->mVec_134.mpEnd++ = evt;
  } else {
    FUN_004558a0(&m->mVec_134, m->mVec_134.mpEnd, &evt);
  }

  ev->FUN_00c47180(mission);
  ev->mMissionID_200 = pirate;
  ev->mElapsedTimeMS_204 = bomber;
  ev->Accept();

  m->v00();
  accepted->PushBack(m);
  m->v04();
  FUN_00ae6970(&refs);
  return 1;
}

struct cNounAutoRef {                      // EA::AutoRefCount<cGameNounOwner>
    cGameNounOwner* mp;
    cNounAutoRef(cGameNounOwner* p) : mp(p)
    {
        if (mp)
            mp->AddRef();
    }
    ~cNounAutoRef()
    {
        if (mp)
            mp->Release();
    }
};
struct cNounAutoRefVec {                   // eastl::vector<EA::AutoRefCount<cGameNounOwner>>
    cGameNounOwner** mpBegin;              // +0x00
    cGameNounOwner** mpEnd;                // +0x04
    cGameNounOwner** mpCap;                // +0x08
    void Reserve(s32 count, void* alloc);                                           // 0x00b93c60
    void Insert(cGameNounOwner** pos, cGameNounOwner** first, cGameNounOwner** last, cNounAutoRefVec* alloc); // 0x01012030
    void DoInsertValue(cGameNounOwner** pos, cNounAutoRef* value);                  // 0x00aea5d0
    ~cNounAutoRefVec()
    {
        for (cGameNounOwner** p = mpBegin; p < mpEnd; ++p) {
            if (*p)
                (*p)->Release();
        }
        if (mpBegin && mpBegin[-1])
            EAFree(mpBegin);
    }
};
void __cdecl FUN_00829110(cGameNounOwner*** out, cGameNounOwner** first, cGameNounOwner** last,
                          cGameNounOwner** dest, cNounAutoRefVec* alloc);          // 0x00829110
void* __cdecl FUN_00b3d460();                                                      // 0x00b3d460
void* __cdecl FUN_01021370();                                                      // 0x01021370
bool __cdecl FUN_00c4bc00(cGameNounOwner* noun);                                   // 0x00c4bc00
struct cNearestSort {
    float x, y, z;
    cNearestSort(const cNearestSort& o) : x(o.x), y(o.y), z(o.z) {}
};
void __cdecl FUN_01012e50(cGameNounOwner** first, cGameNounOwner** last, cNearestSort pos);   // 0x01012e50

// @ 0x010146c0
void __cdecl FUN_010146c0(cNounRefVec* pOut)
{
    // placeholder (the real body fills pOut); the volatile access keeps callers from folding the result
    cNounBase** volatile* pEnd = &pOut->mpEnd;
    *pEnd = *pEnd;
}

// @ 0x01014870
int __stdcall FUN_01014870(int unused, cMissionRefVec* pAccepted)
{
    (void)unused;
    cNounRefVec candidates;
    candidates.mpBegin = 0;
    candidates.mpEnd = 0;
    candidates.mpCap = 0;
    FUN_010146c0(&candidates);
    if (candidates.mpBegin != candidates.mpEnd) {
        s32 count = (s32)(candidates.mpEnd - candidates.mpBegin);
        s32 maxMissions = std::min(FUN_00c4bf80(SumOfOtherCivValues()), 5);
        maxMissions = std::min(maxMissions, count);
        for (s32 i = 0; i < maxMissions; ++i) {
            cNounBase* pNoun = candidates.mpBegin[i];
            cEmpire* pEmpire = StarManager()->GetEmpireByID((u32)pNoun->BioProtectorSort()->GetAvatar());
            if (pEmpire == 0)
                continue;
            cSPMission_s0101_37b0* pMission =
                ((cSPMissionManager_s0101_37b0*)GetMissionManager())->CreateMissionFromID(0x311cc10f, pNoun, pEmpire, 0);
            if (pMission == 0)
                continue;
            pMission->FUN_00c47180(pNoun);
            pMission->Accept();
            pMission->v00();
            pAccepted->PushBack(pMission);
            pMission->v04();
        }
    }
    return (s32)(pAccepted->mpEnd - pAccepted->mpBegin);
}

// @ 0x01014a00
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::UpdateGrobShock(int32_t a1, int32_t a2)
{
    (void)a1;
    (void)a2;
    tGrobShockData_s0101_46c0* pStart = mGrobShockBegin;
    if (pStart == mGrobShockEnd)
        return;
    for (tGrobShockData_s0101_46c0* p = pStart; p != mGrobShockEnd; ) {
        if (p->mTimer.GetElapsedTime() < mShockThreshold)
            break;
        tGrobShockData_s0101_46c0* pNext = p + 1;
        if (pNext < mGrobShockEnd)
            eastl::copy_impl_grob_shock(pNext, mGrobShockEnd, p);
        mGrobShockEnd -= 1;
        mGrobShockEnd->mTimer.~cSPTimer_s0101_46c0();
    }
}
}  // namespace SP

// @ 0x01014a80
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::AdjustAwareness(u32 empireId, u32 kind)
{
    if (empireId == (u32)-1)
        return;
    bool isPlayerStar = empireId == (u32)::StarManager()->FUN_00885c90();
    u32 propertyId;
    switch (kind) {
    case 0: propertyId = isPlayerStar ? 0x4a5e5c2 : 0x55b9dc9; break;
    case 1: propertyId = isPlayerStar ? 0x4a5e5c3 : 0x55b9dc7; break;
    case 2: propertyId = isPlayerStar ? 0x4a5e5c4 : 0x55b9dc4; break;
    case 3: propertyId = isPlayerStar ? 0x4a5e5c6 : 0x55b9dc0; break;
    case 4: propertyId = isPlayerStar ? 0x4a5e5c5 : 0x55b9db4; break;
    case 5: propertyId = isPlayerStar ? 0x4a5e5c7 : 0x55b9dbb; break;
    case 6: propertyId = isPlayerStar ? 0 : 0x55b9e4b; break;
    default: return;
    }
    if (propertyId == 0)
        return;
    float amount = 0.0f;
    ::Property* pProperty;
    if (mTuning.mpObject && mTuning.mpObject->GetProperty(propertyId, &pProperty) && pProperty->mType == 13)
        amount = *pProperty->GetFloat();
    ::cSimulatorUniverse_s0101_37b0* pUniverse = (::cSimulatorUniverse_s0101_37b0*)this;
    pUniverse->FUN_01013a70(empireId, amount);
    ::FUN_00b3d460();
    if (empireId == ::GetPlayerEmpireID())
        return;
    ::cEmpire* pEmpire = ::StarManager()->GetEmpireByID(empireId);
    if (pEmpire == 0)
        return;
    pEmpire->FUN_00c322f0(0);
    if (!(amount > 0.0f))
        return;
    if (!::NounManager()->GetCurrentTerrainSphere()->IsSpace())
        return;
    if (pEmpire->FUN_00c30970())
        return;
    if (pUniverse->FUN_010107b0(empireId) < 2)
        return;
    ::FUN_00b3d460();
    float relationship = ((::cRelBook*)::RelationshipManager())->GetRelationship(empireId, ::GetPlayerEmpireID(), 0);
    if (0.0f > relationship) {
        pEmpire->FUN_00c314a0();
        return;
    }
    if (relationship > 0.0f)
        pEmpire->FUN_00c31550();
}
}  // namespace SP

// @ 0x01014db0
namespace SP {
void __cdecl ShockInsertionSort(tGrobShockData_s0101_37b0* first,
                                tGrobShockData_s0101_37b0* last,
                                ShockCompare compare);
void __cdecl ShockInsertionSortStarted(tGrobShockData_s0101_37b0* first,
                                       tGrobShockData_s0101_37b0* last,
                                       ShockCompare compare);
template<typename Size> inline Size ShockLog2(Size n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}
void __cdecl quick_sort_grob_shock(tGrobShockData_s0101_37b0* first,
                                   tGrobShockData_s0101_37b0* last,
                                   ShockCompare compare)
{
    if (first != last) {
        ShockQuickSort(first, last, 2 * ShockLog2((int32_t)(last - first)), compare);
        if ((last - first) > 28) {
            ShockInsertionSort(first, first + 28, compare);
            ShockInsertionSortStarted(first + 28, last, compare);
        } else {
            ShockInsertionSort(first, last, compare);
        }
    }
}
}  // namespace SP

struct IUniverseAction {                  // one entry of an event's action list
  virtual void  vf0();                   // +0x00
  virtual void  vf1();                   // +0x04
  virtual s32   GetWeight();             // +0x08
};
struct IUniverseEvent {                  // SP::GrobWarAttackEvent and the other raid events
  virtual void  vf0();                   // +0x00
  virtual s32   TryCreateMission(IUniverseAction* pAction, UniverseCandidateList* pOut);   // +0x04
  virtual float GetEventFrequency(u64 deltaMs);   // +0x08
};
struct cGrowthState {
  bool ShouldGrow();                     // 0x00fe8990
};
struct cGrowthOwner {
  u8            mPad_00[0x188];          // 0x00
  cGrowthState* mpGrowth_188;            // 0x188
};
cGrowthOwner* __cdecl FUN_00fd9c60();    // 0x00fd9c60
struct cCandidateTarget {
  cActivePlanetInfo* GetTargetPlanet();  // 0x00970b30
};
struct cUIToolWindows {
  void PushToolWindowId(u32 id);         // 0x0106dcd0
};
cUIToolWindows* __cdecl FUN_010666a0();  // 0x010666a0
struct cPropertyMapRef {                 // EA::AutoRefCount<IPropertyMap>
  virtual void vf0();                    // +0x00
  virtual void Release();                // +0x04
};
struct cPropertyMapSource {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
  virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
  virtual void vf08(); virtual void vf09(); virtual void vf0a();
  virtual void GetPropertyMap(u32 group, u32 instance, cPropertyMapRef** ppOut);   // +0x2c
};
cPropertyMapSource* __cdecl FUN_0067de30();   // 0x0067de30
bool __cdecl FUN_00410370(cPropertyMapRef* pMap, u32 id, s32* pOut);   // 0x00410370 (SP::TryGetUIntProperty)

// @ 0x01014e30
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::OnTick(unsigned __int64 elapsed)
{
    if (::FUN_00fd9c60()->mpGrowth_188->ShouldGrow())
        return;
    ::cSimulatorUniverse_s0101_37b0* pUniverse = (::cSimulatorUniverse_s0101_37b0*)this;
    u32 elapsedLo = (u32)elapsed;
    u32 elapsedHi = (u32)(elapsed >> 32);
    pUniverse->UpdateEmpires(elapsed);
    UpdateGrobShock((s32)elapsedLo, (s32)elapsedHi);
    pUniverse->UpdateAwareness(elapsedLo, elapsedHi);
    if (mField114 > 0) {
        mField114 -= elapsedLo;
        if (mField114 == 0)
            mField110 = -1;
    }
    ((::UniverseEventClock*)this)->UpdateEvent(elapsed);
    switch (mEventState) {
    case 0: {
        mEventState = 1;
        ::cPropertyMapRef* pMap = 0;
        ::FUN_0067de30()->GetPropertyMap(0x3e9793b5, 0x2ae0c7e, &pMap);
        ::FUN_00410370(pMap, 0x4a4b35f, &mEventDelay);
        mEventDelay *= 1000;
        if (pMap)
            pMap->Release();
        break;
    }
    case 1:
        mEventDelay -= (s32)elapsedLo;
        if (mEventDelay <= 0)
            mEventState = 2;
        break;
    case 2:
        for (tUniversePair* pEntry = mpEventsBegin; pEntry != mpEventsEnd; ++pEntry) {
            IUniverseEvent* pEvent = (IUniverseEvent*)pEntry->mpEvent;
            float frequency = pEvent->GetEventFrequency(elapsed);
            if (!(frequency > 0.0f))
                continue;
            if (!(frequency > ((UniverseEventRandom*)g_1601760)->RandomDoubleUniform()))
                continue;
            s32 count = (s32)((IUniverseAction**)pEntry->mActions.mpEnd - (IUniverseAction**)pEntry->mActions.mpBegin);
            s32* pWeights = count ? (s32*)::FUN_00f473a0(count * 4, g_13f09b4, 0, 0, g_13ebb38, 0xd1) : 0;
            U32Vec weights;
            weights.mpBegin = (u32*)pWeights;
            weights.mpEnd = (u32*)(pWeights + count);
            weights.mpCap = (u32*)(pWeights + count);
            for (s32 i = 0; i < count; ++i)
                pWeights[i] = 0;
            for (s32 i = 0; i < count; ++i)
                pWeights[i] = ((IUniverseAction**)pEntry->mActions.mpBegin)[i]->GetWeight();
            s32 pick = ::FUN_0100e970(&weights);
            if (pick < count) {
                IUniverseAction* pAction = ((IUniverseAction**)pEntry->mActions.mpBegin)[pick];
                UniverseCandidateList candidates;
                if (pEvent->TryCreateMission(pAction, &candidates) > 0) {
                    ::cTerrainSphere_s0101_37b0* pSphere = ::NounManager()->GetCurrentTerrainSphere();
                    if (pSphere && !pSphere->FUN_00c772c0(0x5f81e5fd)) {
                        pSphere->HasFlagOrInsert(0x5f81e5fd);
                        cNounBase* pNounRecord = (cNounBase*)((cCandidateTarget*)candidates.mpBegin)->GetTargetPlanet()->mpRecord;
                        gSpaceTokenTranslator->mpMission_0c = pNounRecord;
                        gSpaceTokenTranslator->mpNoun_10 = pNounRecord->BioProtectorSort();
                        ::FUN_010666a0()->PushToolWindowId(0xf8052a28);
                    }
                    mEventState = 0;
                }
                candidates.Destroy();
            }
            if (pWeights && ((s32*)pWeights)[-1])
                ::FUN_00f47380(pWeights);
        }
        break;
    }
}
}  // namespace SP

// @ 0x01015130
struct UniFace;
struct UniNode {
    UniNode* mpNext;
    UniNode* mpPrev;
};
struct UniSub {
    char pad[4];
    UniNode mNode;
    int mCount;
    char mFlag;
    char mPad11[3];
    int mExtra;
    void DoNuke(int n); // 0x009a9600
};
struct UniPair {
    void* mpA;
    void* mpB;
    void Both(void* a, void* b); // 0x01013ec0
};
struct UniFace {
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void Method(void* self); // slot +0x54
};
UniFace* UniGetFace(); // 0x00b3d330
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::FUN_01015130()
{
    UniGetFace()->Method(this);
    UniSub* s = (UniSub*)((char*)this + 0x18);
    s->DoNuke(s->mCount);
    UniPair* p = (UniPair*)((char*)this + 0x128);
    s->mNode.mpNext = &s->mNode;
    s->mNode.mpPrev = &s->mNode;
    s->mCount = 0;
    s->mFlag = 0;
    s->mExtra = 0;
    p->Both(p->mpA, p->mpB);
    UniSub* t = (UniSub*)((char*)this + 0x198);
    t->DoNuke(t->mCount);
    t->mNode.mpNext = &t->mNode;
    t->mNode.mpPrev = &t->mNode;
    t->mCount = 0;
    t->mFlag = 0;
    t->mExtra = 0;
}
}  // namespace SP

// @ 0x010151a0
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::StartGrobShock(cStarRecordRef* pRecord, ::cEmpire* pEmpire)
{
    if (!pEmpire)
        return;

    tGrobShockData_s0101_37b0 value;
    value.mId_00 = pEmpire->mId_84;
    value.mField_04 = pRecord->GetCommContext();
    value.mTimer_08.Restart();

    ShockVec& shocks = *(ShockVec*)&mGrobShockBegin;
    if (shocks.mpEnd < shocks.mpCap) {
        tGrobShockData_s0101_37b0* pSlot = shocks.mpEnd;
        shocks.mpEnd = pSlot + 1;
        if (pSlot)
            ::new(pSlot) tGrobShockData_s0101_37b0(value);
    } else {
        shocks.DoInsertValue(shocks.mpEnd, value);
    }

    quick_sort_grob_shock((tGrobShockData_s0101_37b0*)mGrobShockBegin,
                          (tGrobShockData_s0101_37b0*)mGrobShockEnd,
                          (ShockCompare)sCompareGrobShockData);
}
}  // namespace SP

// @ 0x01015250
void __thiscall SP::cUniversePairVector::DoInsertValue(SP::tUniversePair* pPosition, const SP::tUniversePair& value)
{
    if (mpEnd != mpCapacity) {
        const SP::tUniversePair* pValue = &value;
        if (pValue >= pPosition && pValue < mpEnd)
            ++pValue;
        if (mpEnd)
            mpEnd->Construct(*(mpEnd - 1));
        FUN_010141e0(pPosition, mpEnd - 1, mpEnd);
        pPosition->mpEvent = pValue->mpEvent;
        pPosition->mActions.Assign(pValue->mActions);
        ++mpEnd;
        return;
    }

    s32 used = (s32)(mpEnd - mpBegin);
    s32 grow = used ? used * 2 : 1;
    SP::tUniversePair* buffer;
    if (grow)
        buffer = (SP::tUniversePair*)EAAlloc(grow * sizeof(SP::tUniversePair), "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                0xd1);
    else
        buffer = 0;

    SP::tUniversePair* mid = FUN_01013160(mpBegin, pPosition, buffer);
    FUN_00b93d80(mpBegin, pPosition, buffer);
    if (mid)
        mid->Construct(value);
    SP::tUniversePair* newEnd = FUN_01013160(pPosition, mpEnd, mid + 1);
    FUN_00b93d80(pPosition, mpEnd, mid + 1);
    if (mpBegin)
        EAFree(mpBegin);
    mpEnd = newEnd;
    mpBegin = buffer;
    mpCapacity = buffer + grow;
}

// @ 0x010153a0
SP::tUniversePair* __thiscall SP::cUniversePairVector::Insert(SP::tUniversePair* pPosition, const SP::tUniversePair& value)
{
    const ptrdiff_t n = pPosition - mpBegin;
    if (pPosition == mpEnd && mpEnd != mpCapacity) {
        ::new((void*)mpEnd++) SP::tUniversePair(value);
    } else {
        DoInsertValue(pPosition, value);
    }
    return mpBegin + n;
}

// @ 0x01015410
SP::tUniverseActionVector* __thiscall SP::cUniversePairVector::FUN_01015410(const u32* pKey)
{
    tUniversePair* pFound = ::FUN_00612db0(mpBegin, mpEnd, pKey, mbFlag14);
    if (pFound == mpEnd || *pKey < pFound->mKey) {
        tUniversePair value;
        value.mKey = *pKey;
        value.mActions.FUN_00b93c60(0, &value.mActions.mpCapacity);
        value.mActions.mpEnd = value.mActions.mpBegin;
        tUniversePair* pEnd = mpEnd;
        if (pFound != pEnd && value.mKey < pFound->mKey)
            pFound = ::FUN_00612db0(mpBegin, pFound, &value.mKey, mbFlag14);
        else
            pFound = ::FUN_00612db0(pFound, pEnd, &value.mKey, mbFlag14);
        if (pFound == pEnd || value.mKey < pFound->mKey)
            pFound = Insert(pFound, value);
        if (value.mActions.mpBegin && ((s32*)value.mActions.mpBegin)[-1])
            ::FUN_00f47380(value.mActions.mpBegin);
    }
    return &pFound->mActions;
}

void UniverseAdjustShockHeap(tGrobShockData* first, int hole, int count, int top,
                            tGrobShockData value, UniverseShockCompare compare); // 0x01011900

// @ 0x01012330
void UniverseMakeShockHeap(tGrobShockData* first, tGrobShockData* last,
                          UniverseShockCompare compare)
{
    int count = (int)(last - first);
    if (count >= 2) {
        int parent = ((count - 2) >> 1) + 1;
        do {
            --parent;
            UniverseAdjustShockHeap(first, parent, count, parent, first[parent], compare);
        } while (parent != 0);
    }
}
