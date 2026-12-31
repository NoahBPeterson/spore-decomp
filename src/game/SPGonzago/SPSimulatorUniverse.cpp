// src/game/SPGonzago/SPSimulatorUniverse.cpp -- migrated from slice(s) s01012730, s010146c0, s010137b0, s010104c0, s0100e150, s0100d0d0, s00b8d190 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorUniverse.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too

#include "SP/cStarManager.h"
#include "SP/cGameTimeManager.h"
#include "SP/cStarRecord.h"
#include "SP/cEmpire.h"
#include "SP/cPlanetRecord.h"
#include "SP/cSPLivingUniverse.h"
namespace SP { class cEmpire; }
namespace SP { ::SP::cEmpire * GetPlayerEmpire(); }
namespace SP { void * GetMissionManager(); }
namespace SP { class cStarManager; }
namespace SP { ::SP::cStarManager * StarManager(); }
namespace SP { class cSPSimTicker; }
namespace SP { ::SP::cSPSimTicker * SimTicker(); }
#define _TM_DEFINED  // tm.h (through cStarRecord.h) declares tm; wchar.h must not do it again
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "eastl/vector.h"
#include "SP/cCivData.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cSPTimer.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cTerrainSphere.h"
#include "SP/cVarListSerializer.h"
#include <algorithm>
#include <intrin.h>
#include <math.h>
#include <new>
#include "sse_helpers.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
#include "SP/cGameNounManager.h"
#include "SP/cPropertyList.h"
#include "SP/cRelationshipManager.h"
#include "SP/cGameData.h"
#include "SP/cPlayerViews.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cSPUIEventLog.h"
#include "SP/cIPropertyManager.h"
#include "SP/EditorBaseHelpers.h"
namespace SP { cIPropertyManager* PropertyManager(); }  // 0x0067de30
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Messaging/Server.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SP/Accessor.h"
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" char vtbl_cEditorResource[];
extern "C" char g_13ec458[];
namespace SP { void* GetActivePlanet(); }
extern "C" void* SpaceGameGet();
extern "C" void* g_1403934[];
extern "C" unsigned short const* const g_grobBaseTable[];
extern "C" void* AppModeSpace();
void* FUN_010666a0();
extern "C" unsigned short const* const g_grobTable[];
class cRewardTierOwner; extern cRewardTierOwner* gSimUniverse;
struct P;
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
struct SimCivObject_c7;
int SimCivObject_CountBuildings(SimCivObject_c7 *);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSPUIEventLog;
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct SpUIntVector {  // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned int*, unsigned int const&);  // 0x004558a0
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
    void* GetByFieldID();  // 0x00ba93b0
};
class tU32Tree;
namespace SP { class cTerrainSphere; }
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct tStarManager_s00ba_6430 {  // defined in SPGonzago/SmallFunctions.cpp
    tU32Tree* GetBadgeTree();  // 0x00ba6430
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
namespace SP { class cEmpire; unsigned int GetPlayerEmpireID(); cEmpire* GetPlayerEmpire(); }  // 0x01021090, 0x01021300
struct cGameNoun;
bool CompareProtectorDistances(cGameNoun*, cGameNoun*);  // 0x0100d960
struct SimCivObject_c7;
int SimCivObject_CountBuildings(SimCivObject_c7*);  // 0x00c702f0
namespace SP { class cEmpire; }
namespace SP {
struct cSPMission {  // defined in SPGonzago/SPClassGetters.cpp
    void Accept();  // 0x00c485b0
    SP::cPlanet* GetTargetPlanet() const;  // 0x00970b30
}; }
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    bool FUN_00b8e040(unsigned int);  // 0x00b8e040
    int getItems(int);                // 0x00b8dec0
};
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
}; }
struct cSPRaidPlunderEvent {  // defined in SPGonzago/SPMissionRaid.cpp
    int GeneratePirateCount();  // 0x00c5b510
};
struct tGrobShockData;
extern "C" tGrobShockData* FUN_01010bb0(tGrobShockData*, tGrobShockData*, tGrobShockData*) throw(...);  // 0x01010bb0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct IntVector;
int PickWeightedIndex(IntVector*);  // 0x0100e970
namespace EA { namespace IO { bool WriteUint64(EA::IO::IStream*, unsigned __int64 const*, unsigned int, int); } }  // 0x0093ab10
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadUint64(EA::IO::IStream*, unsigned __int64*, unsigned int, int); } }  // 0x0093a800
float sProbabilityFromElapsedTime(float seconds, float timeToHalf);  // 0x0100d500
using SP::cSPTimer;
using EA::Random::RandomLinearCongruential;

// ---- definitions in other files that the stand-ins below forward to
namespace n00bb4100 { namespace SP {
struct cSPGameDataUFO_s00bb4100;
struct cStarManager { void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100*, int); };  // SPGonzago/_at_00bb0000.cpp
} }
extern "C" void __fastcall FUN_00aea5d0(void*, int, void*, void*) throw(...);   // SPGonzago/_at_00ae0000.cpp
extern "C" void __stdcall FUN_00b95240(void*, void*) throw(...);                // SPGonzago/SmallFunctions3.cpp
extern "C" void UninitCopyRefs_00829110(void) throw(...);                       // Spui/SPUIHelpers.cpp
extern "C" void FUN_00ac97a0(void) throw(...);                                  // SPGonzago/_at_00ac0000.cpp
extern "C" void __fastcall cEmpireGetHomePlanet(struct cEmpire*) throw(...);    // SPGonzago/SPEmpire.cpp
extern "C" int __fastcall FUN_00bba790(char*, int) throw(...);                  // SPGonzago/_at_00bba790.cpp
extern "C" void* DestroyTimerRange(void* first, void* last, void* dest) throw(...);  // 0x0100daa0
void FUN_00aeb7a0();                                                 // SPGonzago/SmallFunctions.cpp
float __stdcall FUN_01005c60(unsigned int);                          // SPGonzago/SPSimulatorSpaceGame.cpp
void FUN_00c731a0(void*, char, void*, unsigned short, char, int, int, int, char);  // SPGonzago/SPPlanet.cpp
void* __fastcall FUN_00c31a90(void*, void*, unsigned char);          // SPGonzago/SPEmpire.cpp
bool __fastcall FUN_00c31bf0(void*, void*, int);                     // SPGonzago/SPEmpire.cpp
struct cRelationshipManager;
unsigned char __fastcall FUN_00d01f50(cRelationshipManager*, void*, struct cEmpire*, struct cEmpire*);  // SPRelationshipSimulator.cpp
unsigned char __fastcall FUN_00d01ff0(cRelationshipManager*, void*, struct cEmpire*, struct cEmpire*);  // SPRelationshipSimulator.cpp
namespace SP { extern "C" void* GetSpaceRelationshipTuning() throw(...); }  // SPGonzago/SPSpaceTuning.cpp
struct cGameDataStub_s0096_7e70 { int GetGameDataOwner(); };         // UTFSpore_Win32/SmallFunctions.cpp
struct Obj_s0088_5c90 { int m_885c90(); };                           // UTFSpore_Win32/SmallFunctions.cpp
struct SimCivObject_c7_s00b8_dab0 { int GetRecordType(); };          // SPGonzago/SmallFunctions.cpp
namespace SP { class cSpaceTradeRouteManager; }
struct cStarManager_s00ba_6490 { SP::cSpaceTradeRouteManager* GetTradeInfo(); };       // SPGonzago/SmallFunctions.cpp
namespace eastl {
class allocator_s0056_df80;
template<class T, class A> class basic_string_s0056_df80 {           // SPGonzago/SPCastingManager.cpp
public:
    basic_string_s0056_df80(const basic_string_s0056_df80&);
};
}
namespace EA { namespace COM { class IUnknown32; } template<class T> class AutoRefCount; }
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>* first,
        const EA::AutoRefCount<EA::COM::IUnknown32>* last, EA::AutoRefCount<EA::COM::IUnknown32>* dest);  // 0x006782c0
};
struct cEmpire;
void __fastcall cEmpireFUN_00c30bb0(cEmpire* empire);                  // 0x00c30bb0
bool __fastcall cEmpireHasDemandForTributeExpired(cEmpire*);        // 0x00c30b40
void __fastcall cEmpireWarnPlayer(cEmpire* empire);                    // 0x00c314a0
void __fastcall cEmpireWelcomePlayer(cEmpire* empire);                 // 0x00c31550
namespace SP { class cPlanet; }
namespace SP { bool GetFloatProperty(const cPropertyList* list, unsigned int id, float& value); }  // 0x0040cf10
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap* map, unsigned int id, unsigned int* out) throw(...);  // 0x00410370
class cSPMission;
struct C_00fec590_s01012910 {  // defined in SPGonzago/SPMissionManager.cpp
    cSPMission* CreateMissionFromID(unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00fec590
};
struct Noun;
namespace SP { struct cRelationshipManager_s00d0_3860 { void FUN_00d03860(unsigned int, unsigned int, bool); }; }  // 0x00d03860
struct Key;
struct Key3;
class cSPToolManager { public: int GetChargesForDiscoverableTool(const Key& key); };       // 0x0104e470
struct cSPToolManager_s0105_0bb0 { Key3* GetRandomDiscoverableTool(Key3* out); };          // 0x010513a0
void* GetPlayerHomePlanet();                                                                 // 0x01021370
struct RelBook {
    float GetRel(unsigned int a, unsigned int b, int c);  // 0x00d00a10
    bool  IsAtWar(cEmpire* a, cEmpire* b);             // 0x00d01ff0
    bool  IsAllied(cEmpire* a, cEmpire* b);            // 0x00d01f50
    void  A1e30(Noun* a, Noun* b);                     // 0x00d01e30
    __forceinline void EndAlliance(cEmpire* a, cEmpire* b) { A1e30((Noun*)a, (Noun*)b); }  // 0x00d01e30
    void  FUN_00d065a0(cEmpire* a, cEmpire* b);        // 0x00d065a0
    bool  GetFlag8(uint32_t a, uint32_t b);                    // 0x00d038a0
    __forceinline void SetFlag8(unsigned int a, unsigned int b, bool value) { ((SP::cRelationshipManager_s00d0_3860*)this)->FUN_00d03860(a, b, value); }  // 0x00d03860
    void  StartPeace(cEmpire* a, cEmpire* b);          // 0x00d038e0
};

// ---- items of slice s00b8d190 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
    class cStarManager;
    cStarManager* StarManager();                          // 0x00b3d2a0
}
struct cStarObject {
    uint32_t FUN_00ba6440();                              // 0x00ba6440
    uint32_t FUN_00ba6d80();                              // 0x00ba6d80
};
struct cBioElemSort {                                     // sort predicate object
    uint8_t  mPad00[0x184];                               // +0x000
    uint32_t mField184;                                   // +0x184
    uint32_t SortBanners();                               // 0x00b8de30
};
// ---- items of slice s00b8d190 end

// ---- items of slice s0100d0d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float kfMillisecondsPerUnit = 0.001f;   // 0x013f9428
static const float kfHalfLog = -0.30103f;               // 0x013fdf1c
extern const float kfHalfLogPerUnit;        // 0x01495720
static const float kfThousand = 1000.0f;              // 0x013ec5b4
extern "C" const uint32_t kPlaceBioProtector;   // 0x016dca94
extern "C" const char kSimulatorUniverseName[]; // 0x015b6b38
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct cStreamObj {
    PV4 PV2
    virtual EA::IO::IStream* GetStream();   // +0x18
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
struct cEditorHelper {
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

    void OnTick(uint32_t arg0, uint32_t arg1);  // 0x0100d2a0
    float GetTimerSeconds();                    // 0x0100d410
};
struct cSimulatorUniverse_s0100_d0d0 {
    uint8_t pad00[0x40];
    uint64_t mFirstEvent;       // +0x40
    uint8_t  pad48[0x10];
    uint64_t mSecondEvent;      // +0x58
    uint8_t  pad60[0x10];
    uint64_t mThirdEvent;       // +0x70
    uint8_t  pad78[0x10];
    uint64_t mFourthEvent;      // +0x88
    uint8_t  pad90[0x10];
    uint64_t mFifthEvent;       // +0xa0
    uint8_t  padA8[0x08];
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
struct UniverseAction;
template <typename T> struct RefVector;
struct cSPMission_s0101_37b0;
typedef RefVector<cSPMission_s0101_37b0> RunningEventList;
struct WarAttackEvent {
    uint8_t pad00[8];
    uint64_t mTimeSinceLastRaid;    // +0x08
    float GetEventFrequency(uint64_t deltaMs);   // 0x0100dfb0
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);   // 0x01013200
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
    __forceinline cCivData* GetCivData() { return (cCivData*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
};
struct cSimProperty {
    uint8_t pad00[0x12];
    uint16_t mw12;                      // +0x12
};
struct cPropertyStore {
    PV8 PV
    virtual bool Find(uint32_t id, cSimProperty** ppOut);   // +0x24
};
struct cSimUniverseStore {
    uint8_t pad00[0x10];
    cPropertyStore* mp10;               // +0x10
};
struct cCivEntryList {
    uint8_t pad00[0x2c];
    eastl::vector<cCivData*> mEntries; // +0x2c
};
struct cSpaceGame_s0100_d0d0 {
    uint8_t pad00[0x30];
    cCivEntryList* mp30;        // +0x30
};
void* __cdecl GetPlayerHomePlanet();                // 0x01021370
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream*, const uint32_t*, unsigned int, int); } }  // 0x0093aa70
extern cSimUniverseStore* gpSimUniverse;    // 0x016dc798
struct BioProtectorSort {
    float mPos[3];              // +0x00
    bool operator()(cGameNoun* a, cGameNoun* b);        // 0x0100db40
    bool CompareAndCheck(cGameNoun* a, cGameNoun* b);   // 0x0100dc20
};
// ---- items of slice s0100d0d0 end

// ---- items of slice s0100e150 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Property {
    void* mpData;                                             // +0x00
    char mPad04[0x0c];                                        // +0x04
    uint16_t mFlags;                                          // +0x10
    uint16_t mType;                                           // +0x12
    int* GetInt()
    {
        if (mFlags & 0x30)
            return (int*)mpData;
        if (mType)
            return (int*)this;
        return 0;
    }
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
extern "C" void* SpaceGameGet() throw(...);                                         // 0x01002bd0
int __stdcall GetPlayerHomePlanet(int arg);                   // 0x01021370
struct cGameNounManager {
    char mPad70[0x70];                                        // +0x00
    void* mpAvatar70;                                         // +0x70
    float* GetCities();                                       // 0x005c65e0
    void* GetAvatar();                                        // 0x00b1fdb0
};
struct cGameNounOwner {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
    __forceinline int GetNounType() { return ((SimCivObject_c7_s00b8_dab0*)this)->GetRecordType(); }  // 0x00b8dab0
    __forceinline cGameNounManager* GetNounManager() { return (cGameNounManager*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
};
struct cStarRecordRef {
};
struct cPlayerEmpire {
    char mPad70[0x70];
    int mHostileCount;                                        // +0x70
    int mHostileEnd;                                          // +0x74
    char mPad78[0x84 - 0x78];
    int mEmpireId;                                            // +0x84
};
struct cSPMission_s00c5_b390 { void SetEmpire(int); };       // 0x00c5b390
class cSPMission { public:
    void Init(int);                                           // 0x00c5b370
    __forceinline void SetEmpire(int empire) { ((cSPMission_s00c5_b390*)this)->SetEmpire(empire); }  // 0x00c5b390
    void Accept();                                            // 0x00c485b0
};
struct IMission;
struct cSPMissionManager {
    IMission* CreateMissionFromID(unsigned id, int source, void* empire, int flag);
};
namespace SP { void* GetMissionManager(); }                   // 0x00feb9f0
struct SimUniverseBase {
    virtual void vf0();
    virtual void vf1();
};
struct SimUniverseSecond {
    virtual void vf0();
    virtual void vf1();
};
struct cEmpire;
struct cFloatMap_s0101_34d0 {
};
struct cSimulatorUniverse : SimUniverseBase, SimUniverseSecond {
    char mPad08[8];                                           // +0x08
    PropListPtr mTuning;                                      // +0x10
    int m14;                                                  // +0x14
    char mPad18[0x110 - 0x18];                                // +0x18
    void* mProperty;                                          // +0x110
    uint32_t mPropertyId;                                     // +0x114
    int m118;                                                 // +0x118
    char mPad11c[0x128 - 0x11c];                              // +0x11c
    char* mp128;                                              // +0x128
    char* mp12c;                                              // +0x12c
    char mPad130[0x198 - 0x130];                              // +0x130
    cFloatMap_s0101_34d0 mRelationshipMap_198;                // +0x198

    void SetPropertyRef(void* def);                           // 0x0100e6e0
    bool FindEmbassyEntry(cStarRecordRef* pRef, char* pUniverse);   // 0x0100e730
    unsigned char PlanetCanHandleDisaster(void* pNoun);                       // 0x0100fb00 HasVisibleAvatar
    bool RemoveRaid(int param1, int pNoun, int pEmpire);      // 0x0100e780
    cEmpire* GetPlayerEmpire();                               // 0x01021300
    void UpdateEmpireAlliancesAndWars(cEmpire*, float);        // 0x010134d0
};
extern cSimulatorUniverse* g_16dc798;                      // 0x016dc798
// eastl::vector<EA::AutoRefCount<T>, sp_vector_allocator> with the construction and destruction retail inlines in this file
template <typename T>
struct RefVector : eastl::VectorBase<EA::AutoRefCount<T>, eastl::sp_vector_allocator> {
    typedef EA::AutoRefCount<T> value_type;
    typedef eastl::vector<value_type, eastl::sp_vector_allocator> vector_type;
    RefVector() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~RefVector()
    {
        value_type* const last = mpEnd;
        for (value_type* first = mpBegin; first < last; ++first)
            first->~value_type();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    operator vector_type&() { return *(vector_type*)this; }
    __declspec(noalias) void DoInsertValue_00aea5d0(value_type* position, const value_type& value);
    __forceinline void push_back(const value_type& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) value_type(value);
        else
            DoInsertValue_00aea5d0(mpEnd, value);
    }
};

typedef eastl::vector<EA::AutoRefCount<SP::cPlanetRecord>, eastl::sp_vector_allocator> PlanetRecordVector;
struct cSPMission_s0101_37b0;
typedef RefVector<cSPMission_s0101_37b0> RunningEventList;
struct UniverseAction;
struct GrobWarAttackEvent {
    virtual void f();
    unsigned int mTimeSinceLastRaidInMSec;                    // +0x04
    float GetEventFrequency(unsigned __int64 elapsedTimeMs);  // 0x01011030
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);  // 0x01014220
    float mFreqGrobExtremelyAware;                            // +0x08
    float mFreqGrobVeryAware;                                 // +0x0c
    float mFreqGrobAware;                                     // +0x10
    unsigned int mMinTimeBetweenAttacksMSec;                  // +0x14
    bool Init();                                              // 0x0100e150
};
struct GrobTeaseRaidEvent {
    virtual void f();
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);  // 0x010143d0
    unsigned __int64 mTimeSinceLastRaidMSec;                  // +0x08
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e270
};
// what a universe event starts when it fires (raid, artifact, disaster)
struct UniverseAction {
    virtual ~UniverseAction();
    virtual int Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions);   // +0x04
    virtual int GetWeight();                                  // +0x08
};
struct ArtifactEvent {
    virtual void f();
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);   // 0x01011120
    unsigned mTimeSinceLastArtifactMSec;                      // +0x04
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e550
};
struct PirateRaidEvent {
    virtual void f();
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);   // 0x010104c0
    unsigned __int64 mTimeSinceLastRaidMSec;                  // +0x08
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100f1e0
};
struct SpaceGame {
    char mPadC4[0xc4];
    uint32_t mFlags;                                          // +0xc4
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
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);  // 0x01010650
    float GetEventFrequency(unsigned __int64 deltaMs);        // 0x0100e430
};
// ---- items of slice s0100e150 end

// ---- items of slice s010104c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The adjustment helper takes an owning copy of the parent, as in s0100f3e0.
struct cRefCounted {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
struct cAutoRef {
    cRefCounted* mpObject;                                    // +0x00
    cAutoRef() {}
    cAutoRef(const cAutoRef& other)
    {
        mpObject = other.mpObject;
        if (mpObject)
            mpObject->AddRef();
    }
    ~cAutoRef()
    {
        if (mpObject)
            mpObject->Release();
    }
};

typedef int (__cdecl* NounHeapCompare)(void*, void*);
void FUN_0100fee0(void** first, int top, int count, int hole, cAutoRef value, NounHeapCompare compare);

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
        mVtbl = (void*)((char*)g_grobBaseTable);
        mRefCount = 0;
        *(uint64_t*)&mElapsedLo = *(const uint64_t*)&o.mElapsedLo;
        *(uint64_t*)&mBaseLo = *(const uint64_t*)&o.mBaseLo;
        mRunning = o.mRunning;
        mGetMs = o.mGetMs;
        mVtbl = (void*)((char*)g_grobTable);
    }
    __forceinline ~cSPTimer_s0101_04c0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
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
// ---- items of slice s010104c0 end

// ---- items of slice s010137b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int       u32;
typedef int                s32;
typedef unsigned char      u8;
typedef unsigned __int64   u64;
struct U32Vec {                          // eastl::vector<unsigned int>
  u32* mpBegin;                          // 0x00
  u32* mpEnd;                            // 0x04
  u32* mpCap;                            // 0x08
  __forceinline void FUN_00aea5d0(void* pos, void* value) { ((void(__thiscall*)(void*, void*, void*))::FUN_00aea5d0)(this, pos, value); }  // 0x00aea5d0 vector<AutoRefCount<T>>::DoInsertValue
};
struct cStarRefVec {                     // vector<EA::AutoRefCount<cStarRecord>>
  void* mpBegin;                         // 0x00
  void* mpEnd;                           // 0x04
  void* mpCap;                           // 0x08
  void* FUN_01011cc0(PlanetRecordVector* stars);    // 0x01011cc0
};
struct cTerrainSphere_s0101_37b0 : SP::cPlayer_s00c7_7380 {   // the object at the noun manager +0x74 is the player
};
struct cEmpire {
  u8  mPad_00[0x50];                     // 0x00
  u32 mFlags_50;                         // 0x50
  u8  mPad_54[0x30];                     // 0x54
  u32 mId_84;                            // 0x84
  u32 GetId() const { return mId_84; }
  __forceinline u32 GetHomePlanet() { return ((u32(__fastcall*)(cEmpire*))cEmpireGetHomePlanet)(this); }  // SP::cEmpire::GetHomePlanet
  __forceinline bool HasDemandForTributeExpired() { return cEmpireHasDemandForTributeExpired(this); }  // 0x00c30b40
  __forceinline bool FUN_00c31bf0(u32 empire) { return ((bool(__thiscall*)(void*, u32))::FUN_00c31bf0)(this, empire); }  // 0x00c31bf0
  __forceinline void FUN_00c30bb0() { cEmpireFUN_00c30bb0(this); }  // 0x00c30bb0
  bool FUN_00c30b30();                   // 0x00c30b30
  s32 FUN_00c32610();                    // 0x00c32610
  void FUN_00c322f0(int);                // 0x00c322f0
  bool HasMetPlayer();                   // 0x00c30970
};
struct cRelationshipManager_s0101_37b0 {
  float GetRel(u32 a, u32 b, int flag);
  bool IsAtWar(u32 a, u32 b);
};
struct cStarManager_s0101_37b0 {
};
struct cStarTable {
  u8      mPad_00[0x18];                 // 0x00
  PlanetRecordVector mPlanets_18;        // 0x18
  PlanetRecordVector mPlanets_2c;        // 0x2c
  u8      mPad_40[0x14];                 // 0x40
  PlanetRecordVector mPlanets_54;        // 0x54
};
struct EmpireMapNode {
  EmpireMapNode* mpLeft;                       // 0x00
  EmpireMapNode* mpRight;                      // 0x04
  EmpireMapNode* mpParent;                     // 0x08
  u32      mColor;                       // 0x0c
  u32      mKey;                         // 0x10
  cEmpire* mpEmpire;                     // 0x14
  u64      mStamp;                       // 0x18
};
struct EmpireMap {                       // eastl::map<u32, pair<cEmpire*,u64>>
  u8       mPad_00[4];                   // 0x00
  u32      mAnchor_04[4];                // 0x04 the links and color of a EmpireMapNode, without its value
  u8       mPad_14[0x10];                // 0x14
  EmpireMapNode* Begin() { return End()->mpRight; }
  EmpireMapNode* End()   { return (EmpireMapNode*)mAnchor_04; }
  EmpireMapNode* Root()  { return End()->mpParent; }
  u64*     Index(u32 key);               // 0x01012c20
};
struct FloatMap {                        // eastl::map<u32, float>
  u8       mPad_00[4];                   // 0x00
  u32      mAnchor_04[4];                // 0x04 the links and color of a EmpireMapNode, without its value
  u8       mPad_14[0x10];                // 0x14
  EmpireMapNode* Begin() { return End()->mpRight; }
  EmpireMapNode* End()   { return (EmpireMapNode*)mAnchor_04; }
  struct iterator { EmpireMapNode* mpNode; };
  __declspec(noalias) iterator find(const u32& key);          // 0x00e5c780
  __declspec(noalias) float*   Find(const unsigned int& key); // 0x00c8c550
  __forceinline float& operator[](const u32& key) { return *Find(key); }
};
struct cGonzagoTimer_s0101_37b0 {
  void* mpTable_00;                      // 0x00 (not copied)
  u32   mPad_04;                         // 0x04 (not copied)
  u32   mA_08;                           // 0x08
  u32   mB_0c;                           // 0x0c
  u32   mC_10;                           // 0x10
  u32   mD_14;                           // 0x14
  u8    mFlag_18;                        // 0x18
  u32   mE_1c;                           // 0x1c
  __forceinline cGonzagoTimer_s0101_37b0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::cGonzagoTimer(); }  // 0x00b63890
  __forceinline ~cGonzagoTimer_s0101_37b0() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
};
struct tGrobShockData_s0101_37b0 {
  u32           mId_00;                  // 0x00
  u32           mField_04;               // 0x04
  cGonzagoTimer_s0101_37b0 mTimer_08;               // 0x08
  tGrobShockData_s0101_37b0() : mId_00(0), mField_04(0) {}
  tGrobShockData_s0101_37b0(const tGrobShockData_s0101_37b0&); // 0x01010870
  __forceinline void ConstructCopy(const tGrobShockData_s0101_37b0& src) { ((tGrobShockData*)this)->FUN_01010870(*(const tGrobShockData*)&src); }  // 0x01010870
};
typedef bool (__cdecl* ShockCompare)(const tGrobShockData_s0101_37b0&, const tGrobShockData_s0101_37b0&);
struct ShockVec {                        // eastl::vector<tGrobShockData>
  tGrobShockData_s0101_37b0* mpBegin;               // 0x00
  tGrobShockData_s0101_37b0* mpEnd;                 // 0x04
  tGrobShockData_s0101_37b0* mpCap;                 // 0x08
  tGrobShockData_s0101_37b0* erase(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last);
  void  DoInsertValue(tGrobShockData_s0101_37b0* pos, const tGrobShockData_s0101_37b0& value);
};
struct UniverseEvent {
  virtual ~UniverseEvent();              // 0x00
  virtual int TryCreateMission(UniverseAction& action, RunningEventList& missions);  // 0x04
  virtual float GetEventFrequency(u64 elapsedTimeMs);  // 0x08
  virtual u32 GetID();                   // 0x0c
};
struct UniverseEventEntry {              // an event and the actions it chooses from
  UniverseEvent* mpEvent;                // 0x00
  eastl::vector<UniverseAction*, eastl::sp_vector_allocator> mActions;  // 0x04
};
struct cSPMission_s0101_37b0 {
  virtual void  AddRef();                // 0x00
  virtual void  Release();               // 0x04
  virtual void* v08(u32);                // 0x08
  virtual void* AsInterface(u32 id);     // 0x0c
  u8     mPad_04[0x130];                 // 0x04
  U32Vec mVec_134;                       // 0x134
  u8     mPad_140[0xc0];                 // 0x140
  u32    mPirateTotal_200;                 // 0x200
  u32    mBomberTotal_204;             // 0x204
  void   Accept();                       // 0x00c485b0
};
struct cSPRaidEvent : cSPMission_s0101_37b0 {
  s32 GenerateBomberCount();             // 0x00c5b530
};
struct cSPMissionManager_s0101_37b0 {
  cSPMission_s0101_37b0* CreateMissionFromID(u32 id, void* mission, cEmpire* empire, u32 flags);
};
struct cSpaceGame {
  u8          mPad_00[0x30];             // 0x00
  cStarTable* mpStars_30;                // 0x30
};
struct cSpaceTokenTranslator {
  u8    mPad_00[0xc];                    // 0x00
  void* mpMission_0c;                    // 0x0c
  void* mpStar_10;                       // 0x10
};
struct cGameData {
  __forceinline u32 GetGameDataOwner() { return ((cGameDataStub_s0096_7e70*)this)->GetGameDataOwner(); }  // 0x00967e70
};
struct cGameNounManager_s0101_37b0 {
  Vector3* GetCities();                     // 0x005c65e0
};
struct cNounBase {                       // `anonymous_namespace'::BioProtectorSort
};
enum eAwarenessAdjustment {
  kAngeredCity, kVisitedEmpirePlanet, kVisitedEmpireStar, kEnteredEmpireStar, kVisitedStarNearEmpire, kAttackedUFO,
  kPlacedColony
};
struct SimUniverse {
  enum ePauseState { kStartPause, kPaused, kRunning };  // names ours; the values are what OnTick tests and stores
  u8        mPad_00[4];                  // 0x00
  u32       mField_04;                   // 0x04
  u8        mPad_08[8];                  // 0x08
  PropListPtr mTuning_10;                // 0x10
  u32       mField_14;                   // 0x14
  EmpireMap mEmpireMap_18;               // 0x18
  u8        mPad_3c[0xbc];               // 0x3c
  UniverseEventEntry* mpEventsBegin_f8;  // 0xf8
  UniverseEventEntry* mpEventsEnd_fc;    // 0xfc
  u8        mPad_100[0x10];              // 0x100
  u32       mPropertyRef_110;            // 0x110 set with mTimeLeft_114, see SetPropertyRef
  u32       mTimeLeft_114;               // 0x114
  u8        mPad_118[8];                 // 0x118
  s32       mPauseState_120;             // 0x120
  s32       mTimeUntilRestartMs_124;     // 0x124
  u8        mPad_128[0x14];              // 0x128
  float     mClampLo_13c;                // 0x13c
  float     mClampHi_140;                // 0x140
  u8        mPad_144[8];                 // 0x144
  float     mClampCap_14c;               // 0x14c
  u8        mPad_150[4];                 // 0x150
  float     mPlayerRate_154;             // 0x154
  u32       mAwareness_158;              // 0x158
  u8        mPad_15c[4];                 // 0x15c
  float     mClampLoB_160;               // 0x160
  float     mClampHiB_164;               // 0x164
  u8        mPad_168[8];                 // 0x168
  float     mClampCapB_170;              // 0x170
  u8        mPad_174[4];                 // 0x174
  float     mOtherRate_178;              // 0x178
  FloatMap  mFloatMap_17c;               // 0x17c

  void UpdateEmpires(u64 elapsed);                        // 0x010137b0
  void AdjustAwareness(u32 empireID, float adjustmentValue);  // 0x01013a70, the signature its callers use
  void AdjustAwareness(u32 empireID, eAwarenessAdjustment adjustment);  // 0x01014a80
  void OnTick(u64 elapsedTimeMs);                         // 0x01014e30
  void UpdateAwareness(u64 elapsed);     // 0x01013ba0
  bool StartEvent(u32 eventID);                                // 0x01013d20
  __forceinline void UpdateEmpireAlliancesAndWars(cEmpire* empire, float dt) { ((cSimulatorUniverse*)this)->UpdateEmpireAlliancesAndWars(empire, dt); }  // 0x010134d0
};
u64   __cdecl GameTimeGet();                           // 0x00b316c0
cEmpire* __cdecl GetPlayerEmpire();                    // SP::cSPLivingUniverse
cStarManager_s0101_37b0* __cdecl StarManager();                   // 0x00b3d2a0
struct V_00d01790;
bool __stdcall GatherPlunderTargets(V_00d01790* targets);   // 0x010129c0
void  __cdecl FUN_010144c0(void* self, cStarRefVec* refs);       // 0x010144c0
void  __cdecl FUN_01012d70(void* a, void* b, Vector3 pos);          // 0x01012d70
static EmpireMapNode* LowerBoundKey(EmpireMapNode* node, EmpireMapNode* end, u32 key)
{
  EmpireMapNode* best = end;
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
void* __cdecl MoveElements(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last,
                           tGrobShockData_s0101_37b0* dst);  // 0x01010b30 / 0x01010e30
static __forceinline void DestroyRange(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last) { ((void(__cdecl*)(void*, void*))DestroyTimerRange)(first, last); }  // 0x0100daa0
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
};
namespace eastl {
__forceinline void copy_impl_grob_shock(void* pFirst, void* pLast, void* pDest) { FUN_01010bb0((tGrobShockData*)pFirst, (tGrobShockData*)pLast, (tGrobShockData*)pDest); }  // 0x01010bb0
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
};
}
namespace SP {
struct tUniversePair {
    void*                 mpEvent;                       // +0x00
    tUniverseActionVector mActions;                      // +0x08

    __declspec(noalias) tUniversePair(const tUniversePair& value);           // 0x1012f30
};
}
namespace SP {
class cUniversePairVector {
public:
    tUniversePair* Insert(tUniversePair* pPosition, const tUniversePair& value);
    __declspec(noalias) void DoInsertValue(tUniversePair* pPosition, const tUniversePair& value); // 0x1015250

    tUniversePair* mpBegin;                              // +0x00
    tUniversePair* mpEnd;                                // +0x04
    tUniversePair* mpCapacity;                           // +0x08
};
}
namespace SP {
class cSimulatorUniverse_s0101_46c0 {
public:
    void UpdateGrobShock(int32_t a1, int32_t a2);  // 0x01014a00 (SP::cSimulatorUniverse::UpdateGrobShock)
    void FUN_01015130();
    void StartGrobShock(cStarRecordRef* pRecord, ::cEmpire* pEmpire); // 0x010151a0

    uint8_t            pad000[0x11c];                    // +0x000 .. +0x11b
    uint32_t           mShockThreshold;                  // +0x11c
    uint8_t            pad120[8];                        // +0x120 .. +0x127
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
};
}
// ---- items of slice s01012730 end

// @ 0x00b8de30
__declspec(noinline) uint32_t cBioElemSort::SortBanners()
{
    uint32_t banner = ((cStarObject*)((void* (__stdcall*)(uint32_t))SP::StarManager)(mField184))->FUN_00ba6440();
    uint32_t result = ((cStarObject*)((void* (__stdcall*)(uint32_t))SP::StarManager)(banner))->FUN_00ba6d80();
    _ReadWriteBarrier();
    return result;
}

// @ 0x0100d410
__declspec(noinline) float cSPSimulatorSpaceGame::GetTimerSeconds()
{
    return (float)mTimer.GetElapsedTime() * kfMillisecondsPerUnit;
}

// The chance that an event has happened after `seconds`; a larger timeToHalf makes the event rarer.  The constant is
// log10(0.5), not ln(0.5), so the chance after timeToHalf seconds is 26%, and it reaches a half after 2.3 times as long.
// @ 0x0100d500
float sProbabilityFromElapsedTime(float seconds, float timeToHalf)
{
    float probability;
    if (timeToHalf > 0.0f) {
        double ratio = (double)(seconds / timeToHalf);
        probability = 1.0f - (float)exp(ratio * kfHalfLog);
    } else {
        probability = 0.0f;
    }
    return probability;
}

// The writers and readers of single values.
static __forceinline bool WriteValue(cStreamObj* object, const uint32_t& value)
{
    const uint32_t copy = value;
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::WriteUint32(stream, &copy, 1, 0);
}
static __forceinline bool WriteValue(cStreamObj* object, const uint64_t& value)
{
    const uint64_t copy = value;
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::WriteUint64(stream, &copy, 1, 0);
}
static __forceinline bool WriteValue(cStreamObj* object, const float& value)
{
    const float copy = value;
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::WriteUint32(stream, (const uint32_t*)&copy, 1, 0);
}

static __forceinline bool ReadValue(cStreamObj* object, uint32_t& value)
{
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::ReadInt32(stream, (int*)&value, 1, 0);
}
static __forceinline bool ReadValue(cStreamObj* object, uint64_t& value)
{
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::ReadUint64(stream, &value, 1, 0);
}
static __forceinline bool ReadValue(cStreamObj* object, float& value)
{
    EA::IO::IStream* const stream = object->GetStream();
    return EA::IO::ReadInt32(stream, (int*)&value, 1, 0);
}

// @ 0x0100d560
void cSimulatorUniverse_s0100_d0d0::Write(cOutStream* pOut)
{
    WriteValue(pOut->GetStreamObj(), 0x2a8c0c0u);
    WriteValue(pOut->GetStreamObj(), mFirstEvent);
    WriteValue(pOut->GetStreamObj(), mSecondEvent);
    WriteValue(pOut->GetStreamObj(), mThirdEvent);
    WriteValue(pOut->GetStreamObj(), mFourthEvent);
    WriteValue(pOut->GetStreamObj(), mFifthEvent);
    WriteValue(pOut->GetStreamObj(), mEventCount);
    WriteValue(pOut->GetStreamObj(), mfD8);
    WriteValue(pOut->GetStreamObj(), mRaidFrequency);
    WriteValue(pOut->GetStreamObj(), mfE4);

    SP::cVarListSerializer serializer((char*)this - 8, (SP::cDataSerializerGeneric*)kSimulatorUniverseName, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseOStream*)pOut);
}

// @ 0x0100d790
void cSimulatorUniverse_s0100_d0d0::Read(cOutStream* pOut)
{
    uint32_t header;
    ReadValue(pOut->GetStreamObj(), header);

    ReadValue(pOut->GetStreamObj(), mFirstEvent);
    ReadValue(pOut->GetStreamObj(), mSecondEvent);
    ReadValue(pOut->GetStreamObj(), mThirdEvent);
    ReadValue(pOut->GetStreamObj(), mFourthEvent);
    ReadValue(pOut->GetStreamObj(), mFifthEvent);
    ReadValue(pOut->GetStreamObj(), mEventCount);
    ReadValue(pOut->GetStreamObj(), mfD8);
    ReadValue(pOut->GetStreamObj(), mRaidFrequency);
    ReadValue(pOut->GetStreamObj(), mfE4);

    SP::cVarListSerializer serializer((char*)this - 8, (SP::cDataSerializerGeneric*)kSimulatorUniverseName, 0x1a80d26);
    serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pOut);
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

// ---- items of slice s0100f3e0 begin (migrated; stand-ins keep their own names)
extern "C" int g_placeHappinessBooster;   // 0x016dca7c
struct SpaceGameData_s0100_f3e0 {
    char mPad18[0x18];                     // +0x00
    IntVector mList18;                     // +0x18
    char mPad20[0x2c - 0x20];               // +0x20
    IntVector mPlanets;                    // +0x2c
    char mPad34[0xcc];                     // +0x34
    int m100;                              // +0x100
    int m104;                              // +0x104
};
struct SpaceGame_s0100_f3e0 {
    char mPad30[0x30];                     // +0x00
    SpaceGameData_s0100_f3e0* mpData;      // +0x30
};
struct cSpaceTradeRouteManager_s0100_f3e0 {
    bool FUN_01037d90Pushed();                                 // 0x01037d90
    int GetNumberOfPlayerTradeRoutes();                        // 0x01037f20
};
namespace n00bb59b0 {
struct cPlanetRecord_s00bb59b0;
struct cPlanet;
struct cStarManager { void GetOrActivatePlanet(cPlanetRecord_s00bb59b0*, cPlanet**); };  // SPGonzago/_at_00bb0000.cpp
}
struct BannerList {
    int GetRecord(unsigned int nEmpire);                              // 0x00ba6dc0
    __forceinline int GetEmpireByID(void* pAvatar) { return ((cStarManager_s00ba_8830*)this)->GetEmpireByID((unsigned int)pAvatar); }  // 0x00ba9370
    __forceinline void GetOrActivatePlanet(void* pRecord, void** out) { ((n00bb59b0::cStarManager*)this)->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pRecord, (n00bb59b0::cPlanet**)out); }  // 0x00bb59b0
    __forceinline cSpaceTradeRouteManager_s0100_f3e0* GetTradeRouteManager() { return (cSpaceTradeRouteManager_s0100_f3e0*)((cStarManager_s00ba_6490*)this)->GetTradeInfo(); }  // 0x00ba6490
};
struct cStarRecordRef_s0100_f3e0 { __forceinline int GetCommContext() { return (int)((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); } __forceinline void* GetGroup(int index) { return (void*)((cPlanetModel_s00b8_d190*)this)->getItems(index); } }; // 0x00ce6950, 0x00b8dec0
struct cArtifactItem_s0100_f3e0 { double GetValue(); }; // 0x00fd9410
struct cGameNounOwner_s0100_f3e0 {
    virtual void AddRef();                 // +0x00
    virtual void Release();                // +0x04
    int GetNounType();                     // 0x00b8dab0
    __forceinline cGameNounManager* GetNounManager() { return (cGameNounManager*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
    bool FUN_00b8d9a0();  // 0x00b8d9a0
};
struct PlanetRecord_s0100_f3e0 { char mPad1b8[0x1b8]; char mUncolonized; }; // +0x1b8
inline void PlanetRelease_s0100_f3e0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[0xc0 / 4])(p);
}
inline void ResetPlanet_s0100_f3e0(void** slot)
{
    void* p = *slot;
    if (p) {
        *slot = 0;
        PlanetRelease_s0100_f3e0(p);
    }
}
struct IMission_s0100_f3e0 {
    virtual void vf0();
    virtual void* Create(void* pTarget, int param);
};
struct ResKey_s0100_f3e0 { uint32_t mId, mType, mSub; };
struct Vec3_s0100_f3e0 {
    float x, y, z;
    Vec3_s0100_f3e0() {}
    Vec3_s0100_f3e0(const Vec3_s0100_f3e0& v) : x(v.x), y(v.y), z(v.z) {}
};
extern Vec3_s0100_f3e0 g_planetEntryPos_s0100_f3e0;   // 0x016dc79c
extern ResKey_s0100_f3e0 g_nullResKey_s0100_f3e0;     // 0x016dc7cc
inline void ReleaseVt4_s0100_f3e0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
}
// sProbabilityFromElapsedTime (0x0100d500), as retail inlined it
static __forceinline float InlinedProbabilityFromElapsedTime(float seconds, float timeToHalf)
{
    if (timeToHalf > 0.0f)
        return 1.0f - (float)exp(seconds / timeToHalf * -0.30103f);
    return 0.0f;
}
// the bonuses of the earlier stages' consequence traits
static __forceinline uint32_t HasTraitBonus(uint32_t trait)
{
    // retail matches a bitset's test: the word, then the bit
    const uint32_t* const words = &((SP::cSPSimulatorSpaceGame*)SpaceGameGet())->mTraitBonusFlags;
    return words[trait >> 5] & (1u << (trait & 31));
}
static __forceinline float GetTraitBonus(int trait)
{
    return ((float(__thiscall*)(void*, int))FUN_01005c60)(SpaceGameGet(), trait);
}
static __forceinline void ReadTuning_s0100_f3e0(uint32_t id, float& value)
{
    Property* property;
    cPropertyList* const tuning = g_16dc798->mTuning.mpObject;
    if (tuning && tuning->GetProperty(id, &property) && property->mType == 13)
        value = *property->GetFloat();
}
static __forceinline float GetTuning_s0100_f3e0(uint32_t id)
{
    float value = 0.0f;
    ReadTuning_s0100_f3e0(id, value);
    return value;
}
namespace SP {
struct PirateRaidPlunderEvent {
    virtual void vf0();
    uint64_t mTimeSinceLastRaidMSec;
    float GetEventFrequency(uint64_t deltaMs);
    int TryCreateMission(UniverseAction& action, RunningEventList& missions);   // 0x010133c0
};
struct PirateRaidAllyEvent_s0100_f3e0 {
    virtual void vf0();
    uint64_t mTimeSinceLastRaidMSec;
    float GetEventFrequency(uint64_t deltaMs);
};
struct HappinessDisasterEvent_s0100_f3e0 {
    virtual void vf0();
    float mTimeSinceLastEvent;
    int m08;
    double GetEventFrequency(uint64_t deltaMs);
    void* TryCreateMission(void* pMission, int param);
};
struct BiosphereCollapseEvent {
    virtual void vf0();
    float mTimeSinceLastEvent;
    float GetEventFrequency(uint64_t deltaMs);
};
}
// ---- items of slice s0100f3e0 end

// @ 0x0100da30
const char* __stdcall FUN_0100da30(int) { return "U"; }

// @ 0x0100da40
bool sCompareGrobShockData(void* a, void* b)
{
    uint64_t tA = ((cSPTimer*)((char*)a + 8))->GetElapsedTime();
    uint64_t tB = ((cSPTimer*)((char*)b + 8))->GetElapsedTime();
    return tA < tB;
}

// @ 0x0100daa0
extern "C" __declspec(noinline) void* DestroyTimerRange(void* first, void* last, void* dest) throw(...)
{
    while (first != last) {
        ((SP::cGonzagoTimer*)((char*)first + 8))->SP::cGonzagoTimer::~cGonzagoTimer();
        first = (char*)first + 0x28;
        dest = (char*)dest + 0x28;
    }
    return dest;
}

// @ 0x0100dae0
int SumOfOtherCivValues()
{
    int total = 0;
    eastl::vector<cCivData*>& entries = ((cSpaceGame_s0100_d0d0*)SpaceGameGet())->mp30->mEntries;
    int count = entries.end() - entries.begin();
    cCivData* pHome = (cCivData*)GetPlayerHomePlanet();
    for (int i = 0; i < count; ++i) {
        cCivData* pCiv = entries.begin()[i];
        if (pCiv != pHome)
            total += SimCivObject_CountBuildings((SimCivObject_c7 *)pCiv);
    }
    return total;
}

struct NounPos { float x, y, z; };
static __forceinline NounPos SubPos(const float* a, const float* b)
{
    NounPos r;
    r.x = a[0] - b[0]; r.y = a[1] - b[1]; r.z = a[2] - b[2];
    return r;
}
static __forceinline float LenSq(const NounPos& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// @ 0x0100db40
bool BioProtectorSort::operator()(cGameNoun* a, cGameNoun* b)
{
    NounPos dA = SubPos(a->GetCivData()->GetCities(), mPos);
    NounPos dB = SubPos(b->GetCivData()->GetCities(), mPos);
    float lA = dA.y * dA.y; lA += dA.x * dA.x; lA += dA.z * dA.z;
    const float lB = dB.x * dB.x + dB.y * dB.y + dB.z * dB.z;
    return lA < lB;
}

// @ 0x0100dc20
__declspec(noinline) bool BioProtectorSort::CompareAndCheck(cGameNoun* a, cGameNoun* b)
{
    bool bA = ((cPlanetModel_s00b8_d190*)a)->FUN_00b8e040(kPlaceBioProtector);
    bool bB = ((cPlanetModel_s00b8_d190*)b)->FUN_00b8e040(kPlaceBioProtector);
    if (bA == bB) {
        const NounPos dA = SubPos(a->GetCivData()->GetCities(), mPos);
        const NounPos dB = SubPos(b->GetCivData()->GetCities(), mPos);
        float lA = dA.y * dA.y; lA += dA.x * dA.x; lA += dA.z * dA.z;
        const float lB = dB.x * dB.x + dB.y * dB.y + dB.z * dB.z;
        return lA < lB;
    }
    return !bA;
}

struct cSPSimulatorPlayerUFO { float GetMaxTravelDistance(); };   // 0x00ffbfc0
cSPSimulatorPlayerUFO* __cdecl GetUFOSimulator();                 // 0x00ffbe50
extern "C" float __cdecl FUN_010434e0(const float* a, const float* b);   // 0x010434e0, the distance on the galaxy's plane
extern "C" int __fastcall cEmpireFUN_00c30c60(struct cEmpire* empire);   // 0x00c30c60
struct PlanetList { cCivData** mpBegin; cCivData** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } cCivData* operator[](int n) const { return mpBegin[n]; } };
typedef bool (__thiscall* EmpireTest)(void*, cEmpire*, cEmpire*);
// @ 0x0100dd40
// how far a planet lies from the others in the list, from 0 to 1: near allies and home pull it down, near enemies push it up
float CalculateRemoteness(SP::cPlanetRecord* pPlanet, const PlanetRecordVector& planets, bool bCountAllies)
{
    float total = 0.0f;
    const float maxTravel = GetUFOSimulator()->GetMaxTravelDistance();
    if (maxTravel == 0.0f)
        return 0.0f;

    cEmpire* const player = (cEmpire*)SP::GetPlayerEmpire();
    cCivData* const home = (cCivData*)cEmpireFUN_00c30c60(player);
    const float* const position = ((cGameNoun*)pPlanet)->GetCivData()->GetCities();
    const float range = maxTravel * 3.0f;
    if (pPlanet) {
        const PlanetList& list = (const PlanetList&)planets;
        const int count = list.size();
        int counted = 0;
        for (int i = 0; i < count; ++i) {
            cCivData* const planet = list[i];
            if (planet == home) {
                total += SseClamp(FUN_010434e0(planet->GetCities(), position) / range, 0.0f, 1.0f);
                ++counted;
            } else {
                cEmpire* const owner = (cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)((cGameNounManager*)planet)->GetAvatar());
                if (((EmpireTest)FUN_00d01ff0)(SP::RelationshipManager(), owner, player)) {
                    total += SseClamp(FUN_010434e0(planet->GetCities(), position) / range, 0.0f, 1.0f);
                    ++counted;
                } else if (bCountAllies && ((EmpireTest)FUN_00d01f50)(SP::RelationshipManager(), owner, player)) {
                    total += SseClamp(1.0f - FUN_010434e0(planet->GetCities(), position) / range, 0.0f, 1.0f);
                    ++counted;
                }
            }
        }
        total /= counted;
    }
    return SseClamp(total, 0.0f, 1.0f);
}

// @ 0x0100dfb0
float WarAttackEvent::GetEventFrequency(uint64_t deltaMs)
{
    mTimeSinceLastRaid += deltaMs;
    if (!SP::GetPlayerEmpire()->mEnemies.empty() && GetTuning_s0100_f3e0(0x31e94b7) * kfThousand < mTimeSinceLastRaid) {
        float timeToHalf = 0.0f;
        ReadTuning_s0100_f3e0(0x31e94b8, timeToHalf);
        return InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf * ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05));
    }
    return 0.0f;
}

// @ 0x0100e150
bool GrobWarAttackEvent::Init()
{
    {
        Property* p;
        cPropertyList* pList = g_16dc798->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c1, &p) && p->mType == 13)
            mFreqGrobExtremelyAware = *((EA::Variant*)p)->GetFloat();
    }
    {
        Property* p;
        cPropertyList* pList = g_16dc798->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c2, &p) && p->mType == 13)
            mFreqGrobVeryAware = *((EA::Variant*)p)->GetFloat();
    }
    {
        Property* p;
        cPropertyList* pList = g_16dc798->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c3, &p) && p->mType == 13)
            mFreqGrobAware = *((EA::Variant*)p)->GetFloat();
    }
    float secs;
    {
        Property* p;
        cPropertyList* pList = g_16dc798->mTuning.mpObject;
        if (pList && pList->GetProperty(0x31e94c4, &p) && p->mType == 13)
            secs = *((EA::Variant*)p)->GetFloat();
    }
    mMinTimeBetweenAttacksMSec = (unsigned int)X87RoundToInt64(secs * kfThousand);
    return true;
}

// ---- helpers of slice s0100e150 used by GrobTeaseRaidEvent::GetEventFrequency
struct EmpireRelationships {
    bool IsAtWar(unsigned empireA, unsigned empireB);           // 0x00d01b50
};
// the declaration the Grob event classes use; retail did not see the body of 0x0100d500 there (sProbabilityFromElapsedTime above)
float ProbabilityFromElapsedTime(float seconds, float timeToHalf);  // 0x0100d500
static __forceinline float GetTuningProperty(cPropertyList* list, unsigned id)
{
    float value = 0.0f;
    SP::GetFloatProperty((const SP::cPropertyList *)list, id, value);
    return value;
}

// @ 0x0100e270
float GrobTeaseRaidEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    cPlayerEmpire* const player = (cPlayerEmpire*)(SP::GetPlayerEmpire());
    const bool atWar = ((EmpireRelationships*)SP::RelationshipManager())->IsAtWar(((C_00885c90*)SP::StarManager())->Get(), player->mEmpireId);
    if (player->mHostileCount != player->mHostileEnd && !atWar) {
        if (GetTuning_s0100_f3e0(0x31e94c0) * kfThousand < mTimeSinceLastRaidMSec) {
            const float timeToHalf = GetTuningProperty(g_16dc798->mTuning.mpObject, 0x31e94b9);
            return ProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf);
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
        int v = list->mpBegin[SP::sMathRandom.RandomUint32Uniform(list->mpEnd - list->mpBegin)];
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
    float timeToHalf = 0.0f;
    const SpaceGameData_s0100_f3e0* const data = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData;
    const int planetCount = data->mPlanets.mpEnd - data->mPlanets.mpBegin;
    if (planetCount > 0) {
        const float fraction = (float)(planetCount - data->m104) / (float)planetCount;
        ReadTuning_s0100_f3e0(0x319266b, timeToHalf);
        return InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf * ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05)) * fraction;
    }
    return 0.0f;
}

// @ 0x0100e550
float ArtifactEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastArtifactMSec += (unsigned)deltaMs;
    if (GetTuning_s0100_f3e0(0x2e0583d) * kfThousand < mTimeSinceLastArtifactMSec)
        return InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, GetTuning_s0100_f3e0(0x2e057f0));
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
            if (*(int*)(p + 4) == ((int)((::cStarRecordRef_s00ce_6950*)ref)->GetCommContext()) &&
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
    void* mgr = SP::GetMissionManager();
    if (!mgr)
        return false;
    if (pNoun) {
        void* avatar = ((SP::cGameNounManager*)((cGameNounOwner*)pNoun)->GetNounManager())->GetAvatar();
        void* empire = ((cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((u32)(uintptr_t)avatar));
        IMission* mission = ((cSPMissionManager*)mgr)->CreateMissionFromID(0xa4b0a2df, pNoun, empire, 0);
        if (mission) {
            cSPMission* sp = mission->GetSPMission(0x3960c0a);
            if (sp) {
                sp->Init(0);
                ((SP::cSPMission_s00c4_6ab0*)sp)->FUN_00c47180(pNoun);
                sp->SetEmpire(pEmpire);
                ((SP::cSPMission*)sp)->Accept();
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
        double draw = (double)SP::sMathRandom.RandomDoubleUniform() * total;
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

struct UniverseVec3 {
    float x, y, z;
    UniverseVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    UniverseVec3(const UniverseVec3& v) : x(v.x), y(v.y), z(v.z) {}
    UniverseVec3 operator-(const UniverseVec3& v) const { return UniverseVec3(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct UniverseObj {
    virtual void AddRef();
    virtual void Release();
    __forceinline struct UniversePos* GetOwner() const { return (struct UniversePos*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
};
struct UniversePos {
    const UniverseVec3& GetPosition() const;   // 0x005c65e0
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct UniverseRef {
    UniverseObj* mpObject;
    UniverseRef(const UniverseRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~UniverseRef() { if (mpObject) mpObject->Release(); }
    UniverseRef& operator=(const UniverseRef& x) { return operator=(x.mpObject); }
    UniverseRef& operator=(UniverseObj* pObject) {
        if (pObject != mpObject) {
            UniverseObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator UniverseObj*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct UniverseCmp {
    UniverseVec3 mP;
    bool operator()(UniverseObj* a, UniverseObj* b) const
    {
        const UniverseVec3 da(((UniversePos*)((cBioElemSort*)a)->SortBanners())->GetPosition() - mP);
        const UniverseVec3 db(((UniversePos*)((cBioElemSort*)b)->SortBanners())->GetPosition() - mP);
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x0100ea20
void InsertionSort_100ea20(UniverseRef* first, UniverseRef* last, UniverseCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        UniverseRef *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const UniverseRef temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x0100ebb0
void InsertionSortSimple_100ebb0(UniverseRef* first, UniverseRef* last, UniverseCmp compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (UniverseRef* current = first; current != last; ++current) {
        UniverseRef* end = current;
        UniverseRef* prev = current;
        const UniverseRef temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// heap of intrusive pointers ordered by squared distance from a point the comparator holds
struct Vec3_100efc0 {
    float x, y, z;
    Vec3_100efc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_100efc0(const Vec3_100efc0& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_100efc0 operator-(const Vec3_100efc0& v) const { return Vec3_100efc0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct Ref_100efc0 {
    cGameNounOwner* mpObject;
    Ref_100efc0(const Ref_100efc0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_100efc0() { if (mpObject) mpObject->Release(); }
    operator cGameNounOwner*() const { return mpObject; }
    Ref_100efc0& operator=(const Ref_100efc0& x) { return operator=(x.mpObject); }
    Ref_100efc0& operator=(cGameNounOwner* pObject) {
        if (pObject != mpObject) {
            cGameNounOwner* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct DistLess_100efc0 {
    Vec3_100efc0 mPos;
    static const Vec3_100efc0& Pos(cGameNounOwner* p) { return *(const Vec3_100efc0*)p->GetNounManager()->GetCities(); }
    bool operator()(cGameNounOwner* a, cGameNounOwner* b) {
        Vec3_100efc0 da(Pos(a) - mPos);
        Vec3_100efc0 db(Pos(b) - mPos);
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x0100efc0
__declspec(noinline) void FUN_0100efc0(Ref_100efc0* first, int topPosition, int position, Ref_100efc0 value, DistLess_100efc0 compare)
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


// @ 0x0100f1e0
float PirateRaidEvent::GetEventFrequency(unsigned __int64 deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    if (GetTuning_s0100_f3e0(0x31e761f) * kfThousand < mTimeSinceLastRaidMSec) {
        const IntVector& planets = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData->mPlanets;
        const int count = planets.mpEnd - planets.mpBegin;
        SpaceGameGet();  // retail drops this result
        const float planetCount = (float)count;
        float timeToHalf = 0.0f;
        ReadTuning_s0100_f3e0(0x31e7620, timeToHalf);
        if (HasTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone))
            timeToHalf *= GetTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone);
        timeToHalf *= ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05);
        return planetCount > 0.0f ? InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf / planetCount) : 0.0f;
    }
    return 0.0f;
}

struct PlanetRef;
void PromoteHeap(PlanetRef* pArray, int nTop, int nHole, PlanetRef value, int (*compare)(void*, void*));  // 0x01022e50

struct ArtifactSlot_s0100_f7c0 {
    char  mPad00[0x12];                                       // +0x00
    unsigned char mType;                                      // +0x12
    char  mPad13[0x28 - 0x13];                                // +0x13
    unsigned char mFlags;                                     // +0x28
    char  mPad29[0x2c - 0x29];                                // +0x29
};
struct SlotVector_s0100_f7c0 {
    ArtifactSlot_s0100_f7c0* mpBegin;                         // +0x00
    ArtifactSlot_s0100_f7c0* mpEnd;                           // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
    ArtifactSlot_s0100_f7c0& operator[](int i) { return mpBegin[i]; }
};
struct CreateArtifact {
    char mPad00[0x134];                                       // +0x000
    ArtifactSlot_s0100_f7c0* mpSlotsBegin;                    // +0x134
    ArtifactSlot_s0100_f7c0* mpSlotsEnd;                      // +0x138
    static int __stdcall Start(CreateArtifact* pArtifact);     // 0x0100f7c0
};
struct ResKey_s0100_f7c0 {
    uint32_t mId;                                             // +0x00
    uint32_t mType;                                           // +0x04
    uint32_t mSub;                                            // +0x08
};
struct Vec3_s0100_f7c0 {
    float x, y, z;
    Vec3_s0100_f7c0() {}
    Vec3_s0100_f7c0(const Vec3_s0100_f7c0& v) : x(v.x), y(v.y), z(v.z) {}
};
extern Vec3_s0100_f7c0 g_planetEntryPos_s0100_f7c0;           // 0x016dc79c
extern ResKey_s0100_f7c0 g_nullResKey_s0100_f7c0;             // 0x016dc7cc
struct cSPToolManager_s0100_f7c0 {
    __forceinline void GetRandomDiscoverableTool(ResKey_s0100_f7c0* out) { ((cSPToolManager_s0105_0bb0*)this)->GetRandomDiscoverableTool((Key3*)out); }  // 0x010513a0
    __forceinline int GetChargesForDiscoverableTool(ResKey_s0100_f7c0* key) { return ((cSPToolManager*)this)->GetChargesForDiscoverableTool(*(const Key*)key); }  // 0x0104e470
};
namespace SP { class cSPToolManager; cSPToolManager* ToolManager(); }  // 0x00b3d390
inline void ReleaseVt4_s0100_f7c0(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
}
struct PropertyListPtr_s0100_f7c0 {
    void* mpObject;
    PropertyListPtr_s0100_f7c0() : mpObject(0) {}
    ~PropertyListPtr_s0100_f7c0() { if (mpObject) ReleaseVt4_s0100_f7c0(mpObject); }
    void** Out()
    {
        if (mpObject) {
            void* pOld = mpObject;
            mpObject = 0;
            ReleaseVt4_s0100_f7c0(pOld);
        }
        return &mpObject;
    }
};

// @ 0x0100f3e0
float SP::PirateRaidPlunderEvent::GetEventFrequency(uint64_t deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    if (GetTuning_s0100_f3e0(0x397a073) * kfThousand < mTimeSinceLastRaidMSec) {
        float timeToHalf = 0.0f;
        ReadTuning_s0100_f3e0(0x397a072, timeToHalf);
        if (HasTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone))
            timeToHalf *= GetTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone);
        timeToHalf = (float)(((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05) * timeToHalf);
        const IntVector& planets = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData->mPlanets;
        const int planetCount = planets.mpEnd - planets.mpBegin;
        const int total = planetCount + ((cSpaceTradeRouteManager_s0100_f3e0*)((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo())->GetNumberOfPlayerTradeRoutes();
        float chance;
        if (total > 0) {
            timeToHalf /= total;
            chance = InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf);
        } else {
            chance = 0.0f;
        }
        return chance;
    }
    return 0.0f;
}

// @ 0x0100f600
float SP::PirateRaidAllyEvent_s0100_f3e0::GetEventFrequency(uint64_t deltaMs)
{
    mTimeSinceLastRaidMSec += deltaMs;
    if (GetTuning_s0100_f3e0(0x39620ae) * kfThousand < mTimeSinceLastRaidMSec) {
        const IntVector& allies = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData->mList18;
        if (allies.mpBegin != allies.mpEnd) {
            float timeToHalf = 0.0f;
            ReadTuning_s0100_f3e0(0x39620a6, timeToHalf);
            if (HasTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone))
                timeToHalf *= GetTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPiratesBGone);
            return InlinedProbabilityFromElapsedTime(deltaMs * 0.001f, timeToHalf * ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05));
        }
    }
    return 0.0f;
}

// @ 0x0100f7c0
int __stdcall CreateArtifact::Start(CreateArtifact* pArtifact)
{
    int n = 0;
    const int nSlots = ((SlotVector_s0100_f7c0*)&pArtifact->mpSlotsBegin)->size();
    for (int i = 0; i < nSlots; ++i) {
        if ((((SlotVector_s0100_f7c0*)&pArtifact->mpSlotsBegin)->mpBegin[i].mFlags & 8) && ((SlotVector_s0100_f7c0*)&pArtifact->mpSlotsBegin)->mpBegin[i].mType == 2)
            ++n;
    }
    PropertyListPtr_s0100_f7c0 pList;
    SP::PropertyManager()->GetPropertyList(0x3e9793b5, 0x2ae0c7e, (SP::cPropertyList**)pList.Out());
    int nMax = 1;
    if (pList.mpObject != 0) {
        Property* pProperty;
        if (((cPropertyList*)pList.mpObject)->GetProperty(0x2e05842, &pProperty) && pProperty->mType == 9)
            nMax = *pProperty->GetInt();
    }
    if (n < nMax) {
        cSPToolManager_s0100_f7c0* pTools = (cSPToolManager_s0100_f7c0*)SP::ToolManager();
        ResKey_s0100_f7c0 key;
        pTools->GetRandomDiscoverableTool(&key);
        if (key.mId != g_nullResKey_s0100_f7c0.mId || key.mType != g_nullResKey_s0100_f7c0.mType || key.mSub != g_nullResKey_s0100_f7c0.mSub) {
            int nCharges = pTools->GetChargesForDiscoverableTool(&key);
            ((void(*)(void*, int, ResKey_s0100_f7c0*, int, int, Vec3_s0100_f7c0, int))FUN_00c731a0)(pArtifact, 2, &key, nCharges, 0, g_planetEntryPos_s0100_f7c0, 0);
        }
    }
    return 0;
}

struct cEmpire_s0100_fb00 {
    char mPad00[0x50];                                        // +0x00
    uint32_t mFlags;                                          // +0x50
    bool IsPlayerControlled() const { return (bool)(mFlags & 0x40); }
};
struct cPlanetTimer_s0100_fb00 {
    __forceinline float GetTimeSinceLastColonyPlaced() { return ((cSPSimulatorSpaceGame*)this)->GetTimerSeconds(); }  // 0x0100d410
};
inline void PlanetRelease_s0100_fb00(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[0xc0 / 4])(p);
}

// @ 0x0100fb00
unsigned char cSimulatorUniverse::PlanetCanHandleDisaster(void* pNoun)
{
    if (!pNoun)
        return false;
    if (((cGameNounOwner*)pNoun)->GetNounType() != 5)
        return false;
    SP::cGameNounManager* pNouns = (SP::cGameNounManager*)((cGameNounOwner*)pNoun)->GetNounManager();
    int nEmpire = ((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned)pNouns->GetAvatar());
    if (!nEmpire)
        return false;
    if (nEmpire == (int)SP::GetPlayerEmpire()) {
        void* pPlanet = 0;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pNoun, (n00bb59b0::cPlanet**)&pPlanet);
        float fValue = ((cPlanetTimer_s0100_fb00*)pPlanet)->GetTimeSinceLastColonyPlaced();
        if ((double)m118 > fValue) {
            if (pPlanet)
                PlanetRelease_s0100_fb00(pPlanet);
            return false;
        }
        if (pPlanet)
            PlanetRelease_s0100_fb00(pPlanet);
    } else if (((cEmpire_s0100_fb00*)nEmpire)->IsPlayerControlled()) {
        return false;
    }
    return true;
}

// @ 0x0100f930
float SP::BiosphereCollapseEvent::GetEventFrequency(uint64_t deltaMs)
{
    const float seconds = deltaMs * 0.001f;
    mTimeSinceLastEvent += seconds;
    if (GetTuning_s0100_f3e0(0x4488192) < mTimeSinceLastEvent) {
        const SpaceGameData_s0100_f3e0* const data = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData;
        const int planetCount = (data->mPlanets.mpEnd - data->mPlanets.mpBegin) - data->m100;
        float timeToHalf = 0.0f;
        ReadTuning_s0100_f3e0(0x44881a3, timeToHalf);
        if (HasTraitBonus(SP::cSPSimulatorSpaceGame::kTraitGreenKeeper))
            timeToHalf *= GetTraitBonus(SP::cSPSimulatorSpaceGame::kTraitGreenKeeper);
        timeToHalf = (float)(((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05) * timeToHalf);
        float chance;
        if (planetCount > 0) {
            timeToHalf /= planetCount;
            chance = InlinedProbabilityFromElapsedTime(seconds, timeToHalf);
        } else {
            chance = 0.0f;
        }
        return chance;
    }
    return 0.0f;
}

// @ 0x0100fbc0
double SP::HappinessDisasterEvent_s0100_f3e0::GetEventFrequency(uint64_t deltaMs)
{
    struct Tuning {
        static __forceinline float GetTimeToHalf(const SP::cPropertyList* pTuning, void* pPlanet)
        {
            float fRate = 0.0f;
            SP::GetFloatProperty(pTuning, 0x4f3b63f, fRate);
            if (((cPlanetModel_s00b8_d190*)pPlanet)->FUN_00b8e040(g_placeHappinessBooster))
                fRate *= 2.0f;
            if (HasTraitBonus(SP::cSPSimulatorSpaceGame::kTraitPleasingPerformance))
                fRate *= 3.0f;
            fRate = ((cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0xc42edf05) * fRate;
            return fRate;
        }
        static __forceinline float Get(const SP::cPropertyList* pTuning, uint32_t id)
        {
            float value = 0.0f;
            SP::GetFloatProperty(pTuning, id, value);
            return value;
        }
    };
    const float fDelta = (float)deltaMs;
    mTimeSinceLastEvent += fDelta;
    const IntVector& planets = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData->mPlanets;
    const int nPlanets = planets.mpEnd - planets.mpBegin;
    if (nPlanets > 0) {
        void* const pPlanet = (void*)planets.mpBegin[SP::sMathRandom.RandomUint32Uniform(nPlanets)];
        if (((cGameNounOwner_s0100_f3e0*)pPlanet)->FUN_00b8d9a0()) {
            void* pRef = 0;
            ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pPlanet, (n00bb59b0::cPlanet**)&pRef);
            if (((PlanetRecord_s0100_f3e0*)pRef)->mUncolonized == 0) {
                if (mTimeSinceLastEvent > Tuning::Get((const SP::cPropertyList*)g_16dc798->mTuning.mpObject, 0x4f3b63e) * kfThousand) {
                    float fRate = Tuning::GetTimeToHalf((const SP::cPropertyList*)g_16dc798->mTuning.mpObject, pPlanet);
                    m08 = ((cStarRecordRef_s0100_f3e0*)pPlanet)->GetCommContext();
                    fRate = (float)sProbabilityFromElapsedTime(fDelta * 0.001f, fRate);
                    if (pRef)
                        PlanetRelease_s0100_f3e0(pRef);
                    return fRate;
                }
            }
            if (pRef)
                PlanetRelease_s0100_f3e0(pRef);
        }
    }
    return 0.0f;
}

// @ 0x0100fdb0
void* SP::HappinessDisasterEvent_s0100_f3e0::TryCreateMission(void* pMission, int param)
{
    void* pPlanet = 0;
    mTimeSinceLastEvent = 0.0f;
    int nEmpire = m08;
    if (nEmpire != 0) {
        void* pRecord = (void *)(((BannerList*)(SP::StarManager()))->GetRecord(nEmpire));
        if (pRecord)
            ((cGameNounOwner_s0100_f3e0*)pRecord)->AddRef();
        void* pResult = ((IMission_s0100_f3e0*)pMission)->Create(pRecord, param);
        if (pRecord)
            ((cGameNounOwner_s0100_f3e0*)pRecord)->Release();
        if (pPlanet)
            PlanetRelease_s0100_f3e0(pPlanet);
        return pResult;
    }
    SpaceGameData_s0100_f3e0* pData = ((SpaceGame_s0100_f3e0*)SpaceGameGet())->mpData;
    IntVector* pPlanets = &pData->mPlanets;
    int nPlanets = pPlanets->mpEnd - pPlanets->mpBegin;
    if (nPlanets > 0)
    for (int i = 0; i < nPlanets; ++i) {
        void* pNoun = (void*)pPlanets->mpBegin[i];
        if (!((cGameNounOwner_s0100_f3e0*)pNoun)->FUN_00b8d9a0())
            continue;
        ResetPlanet_s0100_f3e0(&pPlanet);
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pNoun, (n00bb59b0::cPlanet**)&pPlanet);
        if (((PlanetRecord_s0100_f3e0*)pPlanet)->mUncolonized == 0) {
            void* pResult = ((IMission_s0100_f3e0*)pMission)->Create(pNoun, param);
            if (pPlanet)
                PlanetRelease_s0100_f3e0(pPlanet);
            return pResult;
        }
    }
    if (pPlanet)
        PlanetRelease_s0100_f3e0(pPlanet);
    return 0;
}

// @ 0x0100fee0
void FUN_0100fee0(void** pArray, int nTop, int nLen, int nHole, cAutoRef value, NounHeapCompare compare)
{
    int nHoleIndex = nHole;
    int nChild = nHoleIndex * 2 + 2;
    while (nChild < nLen) {
        if (compare(pArray[nChild], pArray[nChild - 1]))
            --nChild;
        cRefCounted* pNew = (cRefCounted*)pArray[nChild];
        cRefCounted* pOld = (cRefCounted*)pArray[nHoleIndex];
        if (pNew != pOld) {
            void** vtNew = 0;
            if (pNew) {
                vtNew = *(void***)pNew;
                ((void (__thiscall*)(void*))vtNew[0])(pNew);
            }
            pArray[nHoleIndex] = pNew;
            if (pOld)
                pOld->Release();
        }
        nHoleIndex = nChild;
        nChild = nChild * 2 + 2;
    }
    if (nChild == nLen) {
        cRefCounted* pNew = (cRefCounted*)pArray[nChild - 1];
        cRefCounted* pOld = (cRefCounted*)pArray[nHoleIndex];
        if (pNew != pOld) {
            if (pNew)
                pNew->AddRef();
            pArray[nHoleIndex] = pNew;
            if (pOld)
                pOld->Release();
        }
        nHoleIndex = nChild - 1;
    }
    ((void(*)(void**, int, int, cAutoRef, NounHeapCompare))(void(*)(PlanetRef*, int, int, PlanetRef, int (*)(void*, void*)))PromoteHeap)(pArray, nTop, nHoleIndex, value, compare);
}

// ---- items of slices s0100f3e0 (0x0100ffc0) and s01010190 begin
struct Vec3_100ffc0 {
    float x, y, z;
    Vec3_100ffc0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_100ffc0(const Vec3_100ffc0& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3_100ffc0 operator-(const Vec3_100ffc0& v) const { return Vec3_100ffc0(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
struct Owner_100ffc0 {
    virtual void AddRef();
    virtual void Release();
    __forceinline cGameNounManager* GetNounManager() { return (cGameNounManager*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
};
struct Ref_100ffc0 {
    Owner_100ffc0* mpObject;
    Ref_100ffc0(const Ref_100ffc0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_100ffc0() { if (mpObject) mpObject->Release(); }
    operator Owner_100ffc0*() const { return mpObject; }
    Ref_100ffc0& operator=(const Ref_100ffc0& x) { return operator=(x.mpObject); }
    Ref_100ffc0& operator=(Owner_100ffc0* pObject) {
        if (pObject != mpObject) {
            Owner_100ffc0* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
};
struct DistLess_100ffc0 {
    Vec3_100ffc0 mPos;
    static const Vec3_100ffc0& Pos(Owner_100ffc0* p) { return *(const Vec3_100ffc0*)((cGameNounManager*)((cBioElemSort*)p)->SortBanners())->GetCities(); }
    bool operator()(Owner_100ffc0* a, Owner_100ffc0* b) {
        Vec3_100ffc0 da(Pos(a) - mPos);
        Vec3_100ffc0 db(Pos(b) - mPos);
        return da.SquaredLength() < db.SquaredLength();
    }
};

// @ 0x0100ffc0
__declspec(noinline) void FUN_0100ffc0(Ref_100ffc0* first, int topPosition, int heapSize, int position, Ref_100ffc0 value, DistLess_100ffc0 compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    ((void(*)(Ref_100ffc0*, int, int, Ref_100ffc0, DistLess_100ffc0))FUN_0100efc0)(first, topPosition, position, value, compare);  // eastl::promote_heap
}

struct Vector3_s0101_0190 {
    float x, y, z;
    Vector3_s0101_0190() {}
    Vector3_s0101_0190(const Vector3_s0101_0190& o) : x(o.x), y(o.y), z(o.z) {}
};
struct RefObj_s0101_0190 {
    virtual void AddRef();
    virtual void Release();
};
struct AutoRef_s0101_0190 {
    RefObj_s0101_0190* mpObject;
    AutoRef_s0101_0190(const AutoRef_s0101_0190& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef_s0101_0190() { if (mpObject) mpObject->Release(); }
    AutoRef_s0101_0190& operator=(const AutoRef_s0101_0190& o)
    {
        RefObj_s0101_0190* pNew = o.mpObject;
        RefObj_s0101_0190* old = mpObject;
        if (pNew != old) {
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (old) old->Release();
        }
        return *this;
    }
};
struct NounDistanceLess_s0101_0190 {
    __forceinline bool Less(RefObj_s0101_0190* a, RefObj_s0101_0190* b) const { return ((BioProtectorSort*)this)->CompareAndCheck((cGameNoun*)a, (cGameNoun*)b); }
};
static inline bool LessAt_s0101_0190(const Vector3_s0101_0190& pos, RefObj_s0101_0190* a, RefObj_s0101_0190* b)
{
    return ((const NounDistanceLess_s0101_0190*)&pos)->Less(a, b);
}
void PushHeap_s0101_0190(AutoRef_s0101_0190* base, int top, int hole, AutoRef_s0101_0190 value, Vector3_s0101_0190 pos); // 0x0100f130

// @ 0x01010190
void AdjustHeap_s0101_0190(AutoRef_s0101_0190* first, int top, int len, int hole, AutoRef_s0101_0190 value,
                           Vector3_s0101_0190 pos)
{
    int child = hole * 2 + 2;
    while (child < len) {
        if (LessAt_s0101_0190(pos, first[child].mpObject, first[child - 1].mpObject))
            --child;
        first[hole] = first[child];
        hole = child;
        child = child * 2 + 2;
    }
    if (child == len) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    PushHeap_s0101_0190(first, top, hole, value, pos);
}

static __forceinline BannerList* StarManagerPushed_s0100_f3e0(void* pAvatar) { return ((BannerList*(__stdcall*)(void*))SP::StarManager)(pAvatar); }  // 0x00b3d2a0

// @ 0x010103f0
double FUN_010103f0(void* pObject)
{
    float fTotal = 0.0f;
    if (!g_16dc798->PlanetCanHandleDisaster(pObject))
        return 0.0f;
    int nGroups = (*(int*)((char*)pObject + 0x160) - *(int*)((char*)pObject + 0x15c)) >> 2;
    for (int i = 0; i < nGroups; ++i) {
        unsigned char* pGroup = (unsigned char*)((cStarRecordRef_s0100_f3e0*)pObject)->GetGroup(i);
        int nItems = (*(int*)(pGroup + 0x40) - *(int*)(pGroup + 0x3c)) >> 2;
        for (int j = 0; j < nItems; ++j)
            fTotal = fTotal + ((cArtifactItem_s0100_f3e0*)*(void**)(*(int*)(pGroup + 0x3c) + j * 4))->GetValue();
    }
    cGameNounManager* pNouns = ((cGameNounOwner_s0100_f3e0*)pObject)->GetNounManager();
    void* pAvatar = pNouns->mpAvatar70;
    BannerList* pStars = StarManagerPushed_s0100_f3e0(pAvatar);
    cSpaceTradeRouteManager_s0100_f3e0* pRoutes = pStars->GetTradeRouteManager();
    if (pRoutes->FUN_01037d90Pushed())
        fTotal = fTotal * 1.5f;
    return fTotal;
}
// ---- items of slices s0100f3e0 (0x0100ffc0) and s01010190 end

namespace SP {  }          // 0x00c702f0
int SimCivObject_GetPercentMaybe(SimCivObject_c7* planet);  // 0x00c70470
float CalculateRemoteness(SP::cPlanetRecord* pPlanet, const PlanetRecordVector& planets, bool bCountAllies);  // 0x0100dd40
extern "C" cGameData* __cdecl FUN_0107bcb0() throw(...);                // 0x0107bcb0
// EA::Random::RandomLinearCongruential::RandomDoubleUniform(double), inlined
__forceinline double RandomDoubleUniform(double limit)
{
    const double value = SP::sMathRandom.RandomDoubleUniform() * limit;
    if (value >= limit)
        return limit;
    if (value < 0.0)
        return 0.0;
    return value;
}

// @ 0x010104c0
int PirateRaidEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    SP::cPlanetRecord* const pHomePlanet = (SP::cPlanetRecord*)::GetPlayerHomePlanet();
    const PlanetRecordVector& planets = ((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c;
    const int planetCount = planets.size();
    float totalRating = 0.0f;
    int planetIndex = -1;
    // weighted pick in one pass: a planet replaces the pick with probability rating / total so far
    for (int i = 0; i < planetCount; ++i) {
        if (planets[i] == pHomePlanet) {
            if (SimCivObject_CountBuildings((SimCivObject_c7 *)pHomePlanet) <= (int)((cGameDataStub_s0096_7e70*)FUN_0107bcb0())->GetGameDataOwner())
                continue;
        }
        if (!g_16dc798->PlanetCanHandleDisaster(planets[i]))
            continue;
        cStarTable* const stars = ((cSpaceGame*)SpaceGameGet())->mpStars_30;
        const float remoteness = CalculateRemoteness(planets[i], stars->mPlanets_54, false);
        const float rating =
            1.0f - SimCivObject_GetPercentMaybe((SimCivObject_c7*)(SP::cPlanetRecord*)planets[i]) * 0.001f + remoteness;
        if (RandomDoubleUniform(totalRating + rating) >= totalRating)
            planetIndex = i;
        totalRating += rating;
    }
    if (planetIndex != -1) {
        SP::cPlanetRecord* const target = planets[planetIndex].mpObject;
        if (target) {
            mTimeSinceLastRaidMSec = 0;
            return action.Start(target, missions);
        }
    }
    return 0;
}

// a planet in the scene; its record is the entry in the star map
struct ActivePlanet {
    char mPad00[0x13c];                                       // +0x000
    SP::cPlanetRecord* mpPlanetRecord;                        // +0x13c
    bool PlanetFlagTest(int flag) const;                      // 0x00c71400
};
enum { kPlanetFlagGenericPressureTarget = 3 };
struct ActivePlanetRef {                                      // EA::AutoRefCount<SP::cPlanet>
    ActivePlanet* mpObject;
    ActivePlanetRef() : mpObject(0) {}
    ~ActivePlanetRef() { if (mpObject) PlanetRelease_s0100_fb00(mpObject); }
};

// @ 0x01010650
int GenericDisaster::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    const PlanetRecordVector* const planets = &((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c;
    SP::cPlanetRecord* const pPlanetRecord =
        !planets->empty() ? planets->mpBegin[SP::sMathRandom.RandomUint32Uniform(planets->size())].mpObject : 0;
    ActivePlanet* const pActivePlanet = ((ActivePlanet*)::SP::GetActivePlanet());
    if (pPlanetRecord && pActivePlanet && pPlanetRecord != pActivePlanet->mpPlanetRecord
        && g_16dc798->PlanetCanHandleDisaster(pPlanetRecord)) {
        ActivePlanetRef tempPlanet;
        ((n00bb59b0::cStarManager*)SP::StarManager())->GetOrActivatePlanet((n00bb59b0::cPlanetRecord_s00bb59b0*)pPlanetRecord, (n00bb59b0::cPlanet**)&tempPlanet.mpObject);
        if (!tempPlanet.mpObject->PlanetFlagTest(kPlanetFlagGenericPressureTarget))
            return action.Start(pPlanetRecord, missions);
    }
    return 0;
}

// @ 0x01010720
void __stdcall FUN_01010720(int a, int b)
{
    (void)b;
    CreateArtifact::Start((CreateArtifact*)a);
}

struct UniverseCandidateList {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    u32 mAllocator[2];
    UniverseCandidateList() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct UniverseEventSelector {
    virtual void Unused();
    virtual void Choose(void* destination, UniverseCandidateList* candidates);
    virtual float GetFrequency(u64 elapsed);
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
    if (frequency > 0.0f && SP::sMathRandom.RandomDoubleUniform() < frequency) {
        UniverseCandidateList candidates;
        mSelector.Choose(&mLastEvent, &candidates);
        ((C_00ae6970*)&candidates)->Run();
    }
}

// Local views for the reward-tier classifier at 0x010107b0.
struct cRewardTierNode {                                   // eastl rbtree node, map<uint32_t, float>
    cRewardTierNode* mpRight;                              // +0x00
    cRewardTierNode* mpLeft;                               // +0x04
    cRewardTierNode* mpParent;                             // +0x08
    char mColor;                                           // +0x0c
    uint32_t mKey;                                         // +0x10
    float mValue;                                          // +0x14
};
struct cRewardTierMap {
    cRewardTierNode** find(cRewardTierNode** pIt, const uint32_t* pKey);   // 0x00e5c780
};
struct cRewardTierStarManager {
    __forceinline uint32_t GetActivePoliticalID() { return ((Obj_s0088_5c90*)this)->m_885c90(); }  // 0x00885c90
};
class cRewardTierOwner { public:
    char pad000[0x140];
    float mOwnTier1, mOwnTier2, mOwnTier3;                 // +0x140
    char pad14c[0x164 - 0x14c];
    float mOtherTier1, mOtherTier2, mOtherTier3;           // +0x164
    char pad170[0x17c - 0x170];
    cRewardTierMap mProgress;                              // +0x17c
    cRewardTierNode mAnchor;                               // +0x180
    int GetRewardTier(uint32_t politicalID);
    float GetProgress(const uint32_t& politicalID)
    {
        cRewardTierNode* it;
        cRewardTierNode* pNode = *mProgress.find(&it, &politicalID);
        return (pNode != &mAnchor) ? pNode->mValue : 0.0f;
    }
    static bool IsActiveEmpire(const uint32_t& politicalID)
    {
        return politicalID == ((cRewardTierStarManager*)SP::StarManager())->GetActivePoliticalID();
    }
};

// @ 0x010107b0
// Classifies a civilization's progress into reward tiers 0..3, with separate thresholds
// for the player's own empire.
int cRewardTierOwner::GetRewardTier(uint32_t politicalID)
{
    float value = GetProgress(politicalID);
    bool bOwn = IsActiveEmpire(politicalID);
    float t1 = bOwn ? mOwnTier1 : mOtherTier1;
    float t2 = bOwn ? mOwnTier2 : mOtherTier2;
    float t3 = bOwn ? mOwnTier3 : mOtherTier3;
    if (value >= t3)
        return 3;
    if (value >= t2)
        return 2;
    if (value >= t1)
        return 1;
    return 0;
}

// @ 0x01010870
__declspec(noinline) tGrobShockData* tGrobShockData::FUN_01010870(const tGrobShockData& o)
{
    mField00 = o.mField00;
    mField04 = o.mField04;
    _ReadWriteBarrier();
    mTimer.mVtbl = (void*)((char*)g_grobBaseTable);
    mTimer.mRefCount = 0;
    mTimer.mElapsedLo = o.mTimer.mElapsedLo;
    mTimer.mElapsedHi = o.mTimer.mElapsedHi;
    mTimer.mBaseLo = o.mTimer.mBaseLo;
    mTimer.mBaseHi = o.mTimer.mBaseHi;
    mTimer.mRunning = o.mTimer.mRunning;
    mTimer.mGetMs = o.mTimer.mGetMs;
    mTimer.mVtbl = (void*)((char*)g_grobTable);
    return this;
}

typedef bool (__cdecl* UniverseShockCompare)(const tGrobShockData&, const tGrobShockData&);

// eastl::insertion_sort of the shock list
// @ 0x010108c0
void __cdecl FUN_010108c0(tGrobShockData* first, tGrobShockData* last, UniverseShockCompare compare)
{
    if (first != last) {
        tGrobShockData* iCurrent;
        tGrobShockData* iNext;
        tGrobShockData* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const tGrobShockData temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; iNext != first && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// eastl::insertion_sort_simple of the shock list
// @ 0x010109f0
void __cdecl FUN_010109f0(tGrobShockData* first, tGrobShockData* last, UniverseShockCompare compare)
{
    for (tGrobShockData* current = first; current != last; ++current) {
        tGrobShockData* end = current;
        tGrobShockData* prev = current;
        const tGrobShockData value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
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
extern "C" tGrobShockData* __cdecl FUN_01010bb0(tGrobShockData* first, tGrobShockData* last, tGrobShockData* result) throw(...)
{
    while (first != last) {
        *result = *first;
        result++;
        first++;
    }
    return result;
}

// @ 0x01010c20
void MakeNounHeap(cAutoRef* first, cAutoRef* last, NounHeapCompare compare)
{
    int count = last - first;
    if (count >= 2) {
        int parent = ((count - 2) >> 1) + 1;
        do {
            --parent;
            FUN_0100fee0(reinterpret_cast<void**>(first), parent, count, parent, first[parent], compare);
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

// @ 0x01010ea0
__declspec(noinline) void FUN_01010ea0(tGrobShockData* first, int top, int hole,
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

struct UniverseRelationships {
    bool IsAtWar(unsigned int empireA, unsigned int empireB) const;   // 0x00d01f20
};
enum { kAware = 1, kVeryAware = 2, kExtremelyAware = 3 };     // what GetRewardTier returns

// @ 0x01011030
float GrobWarAttackEvent::GetEventFrequency(unsigned __int64 elapsedTimeMs)
{
    mTimeSinceLastRaidInMSec += elapsedTimeMs;
    SP::GetPlayerEmpire();
    if (((UniverseRelationships*)SP::RelationshipManager())->IsAtWar(((C_00885c90*)SP::StarManager())->Get(),
                                                                     SP::GetPlayerEmpireID())) {
        SpaceGameGet();
        cRewardTierOwner* const universe = (cRewardTierOwner*)g_16dc798;
        float frequency = 0.0f;
        switch (universe->GetRewardTier(((C_00885c90*)SP::StarManager())->Get())) {
        case kAware:
            frequency = mFreqGrobAware;
            break;
        case kVeryAware:
            frequency = mFreqGrobVeryAware;
            break;
        case kExtremelyAware:
            frequency = mFreqGrobExtremelyAware;
            break;
        }
        if (frequency > 0.0f && mMinTimeBetweenAttacksMSec < mTimeSinceLastRaidInMSec)
            return ProbabilityFromElapsedTime(elapsedTimeMs * 0.001f, frequency);
    }
    return 0.0f;
}

// @ 0x01011120
int ArtifactEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    mTimeSinceLastArtifactMSec = 0;

    RefVector<SP::cStarRecord> starList;
    SP::cStarManager::tStarSearchCriteria criteria;
    criteria.minRadius = 0.0f;
    criteria.maxRadius = 4.0f;
    criteria.acceptableStarTypes = 0x1ff1;
    criteria.acceptableSolarTech = 0x3e;
    SP::StarManager()->GetStarRecords(SP::cSPLivingUniverse::GetActiveStar()->GetPosition(), criteria, starList);

    if (starList.mpBegin != starList.mpEnd) {
        SP::cStarRecord* const star = starList.mpBegin[SP::sMathRandom.RandomUint32Uniform(starList.mpEnd - starList.mpBegin)].mpObject;
        if (star) {
            ((n00bb4100::SP::cStarManager*)::SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, 0);
            const PlanetRecordVector& planets = ((const PlanetRecordVector&(__thiscall*)(void*))FUN_00bba790)(star);  // cStarRecord::GetPlanetRecords
            do {
                if (planets.empty())
                    break;
                int index = SP::sMathRandom.RandomUint32Uniform(planets.size());
                const int count = planets.size();
                for (int i = 0; i < count; ++i) {
                    SP::cPlanetRecord* const planet = planets[index];
                    if (planet && planet->type != SP::kSPAsteroidBelt && planet->type != SP::kSPGasGiant) {
                        action.Start(planet, missions);
                        break;
                    }
                    if (++index >= count)
                        index = 0;
                }
            } while (0);
        }
    }
    return 0;
}

struct V3_1011350 {
    float x, y, z;
    V3_1011350(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    V3_1011350(const V3_1011350& v) : x(v.x), y(v.y), z(v.z) {}
    V3_1011350 operator-(const V3_1011350& v) const { return V3_1011350(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct Obj_1011350 {
    virtual void AddRef();
    virtual void Release();
    __forceinline struct Pos_1011350* GetOwner() const { return (struct Pos_1011350*)((cBioElemSort*)this)->SortBanners(); }  // 0x00b8de30
};
struct Pos_1011350 {
    const V3_1011350& GetPosition() const;   // 0x005c65e0
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct Ref_1011350 {
    Obj_1011350* mpObject;
    Ref_1011350(const Ref_1011350& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~Ref_1011350() { if (mpObject) mpObject->Release(); }
    Ref_1011350& operator=(const Ref_1011350& x) { return operator=(x.mpObject); }
    Ref_1011350& operator=(Obj_1011350* pObject) {
        if (pObject != mpObject) {
            Obj_1011350* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator Obj_1011350*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct Cmp_1011350 {
    V3_1011350 mP;
    bool operator()(Obj_1011350* a, Obj_1011350* b) const
    {
        const V3_1011350 da(a->GetOwner()->GetPosition() - mP);
        const V3_1011350 db(b->GetOwner()->GetPosition() - mP);
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x01011350
Ref_1011350* GetPartition_1011350(Ref_1011350* first, Ref_1011350* last, Ref_1011350 pivotValue, Cmp_1011350 compare)
{
    // eastl::get_partition
    for (; ; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)((int*)first), (s00b2a8d0::AutoRef_s00b2a8d0 *)((int*)last));
    }
}

struct GrobTimer {
    const unsigned short* mpTable;   // +0x08
    int mRefCount;                   // +0x0c
    unsigned int mElapsedLo;         // +0x10
    unsigned int mElapsedHi;         // +0x14
    unsigned int mBaseLo;            // +0x18
    unsigned int mBaseHi;            // +0x1c
    char mRunning;                   // +0x20
    int mGetMs;                      // +0x24

    GrobTimer() : mpTable(((const unsigned short*)g_grobBaseTable)), mRefCount(0) {}

    GrobTimer(const GrobTimer& o) : mpTable(((const unsigned short*)g_grobBaseTable)), mRefCount(0)
    {
        mElapsedLo = o.mElapsedLo;
        mElapsedHi = o.mElapsedHi;
        mBaseLo = o.mBaseLo;
        mBaseHi = o.mBaseHi;
        mRunning = o.mRunning;
        mGetMs = o.mGetMs;
        mpTable = ((const unsigned short*)g_grobTable);
    }

    __forceinline ~GrobTimer() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0

    GrobTimer& operator=(const GrobTimer& o)
    {
        *(unsigned long long*)&mElapsedLo = *(const unsigned long long*)&o.mElapsedLo;
        *(unsigned long long*)&mBaseLo = *(const unsigned long long*)&o.mBaseLo;
        mRunning = o.mRunning;
        mGetMs = o.mGetMs;
        return *this;
    }
};
struct Grob {
    int m00;                         // +0x00
    int m04;                         // +0x04
    GrobTimer mTimer;                // +0x08

    Grob(const Grob& o) : m00(o.m00), m04(o.m04), mTimer(o.mTimer) {}
};
typedef bool (*GrobCompare)(const Grob&, const Grob&);

// @ 0x01011900
__declspec(noinline) void adjust_heap_grob(Grob* first, int topPosition, int heapSize, int position, Grob value, GrobCompare compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    ((void(*)(Grob*, int, int, Grob, GrobCompare))FUN_01010ea0)(first, topPosition, position, value, compare);  // eastl::promote_heap
}

#include "vector_copy.h"
struct VecAutoRef {
    void** mpBegin;   // +0x00
    void** mpEnd;     // +0x04
    void** mpCap;     // +0x08

    void** DoResize(unsigned n, void** begin, void** end);   // 0x00b95280
    void   FreeOld(void** begin, void** end);                // 0x00b007f0
    VecAutoRef* assign(const VecAutoRef& o);                 // 0x01011cc0
};
__forceinline void** copy_impl_do_copy(void** first, void** last, void** dst) {  // 0x006782c0
    typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
    return (void**)CopyImpl::do_copy((const Ref*)first, (const Ref*)last, (Ref*)dst);
}
struct cWString_s0101_1db0 {
    wchar_t* mpBegin;   // +0x00
    wchar_t* mpEnd;     // +0x04
    wchar_t* mpCap;     // +0x08
    void RangeInitialize(int n);            // 0x00579a90
    __forceinline void CopyCtor(const cWString_s0101_1db0* src)          // 0x0056e2d0
    {
        typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> String;
        ((String*)this)->String::basic_string_s0056_df80(*(const String*)src);
    }
};
cWString_s0101_1db0* __cdecl ConvertToString16(cWString_s0101_1db0* out, const wchar_t* s, int len);   // 0x0093c5a0
struct cXmlWriter {
    virtual void BeginBlock(const wchar_t* name);   // +0x00
    virtual void EndBlock(const wchar_t* name);     // +0x04
};
namespace Simulator { bool __cdecl ToXmlObjectPtr(void* out, const char* name, int); }  // 0x00ac8050
struct cShockList {
    tGrobShockData* mpBegin;    // +0x00
    tGrobShockData* mpEnd;      // +0x04
};

void UniverseAdjustShockHeap(tGrobShockData* first, int hole, int count, int top,
                             tGrobShockData value, UniverseShockCompare compare); // 0x01011900

// ---- helpers of slice s01011530 used by FUN_01011a40 (explicit-field copy of the timer)
struct cSPTimer_s01011a40 {
    void* mVtbl;        // +0x00
    int mRefCount;      // +0x04
    int mElapsedLo;     // +0x08
    int mElapsedHi;     // +0x0c
    int mBaseLo;        // +0x10
    int mBaseHi;        // +0x14
    char mRunning;      // +0x18
    char mPad19[3];
    int mGetMs;         // +0x1c
    __forceinline void Dtor() { ((SP::cGonzagoTimer*)this)->SP::cGonzagoTimer::~cGonzagoTimer(); }  // 0x00b638b0
};
struct tGrobShockData_s01011a40 {
    int mField00;       // +0x00
    int mField04;       // +0x04
    cSPTimer_s01011a40 mTimer; // +0x08
    tGrobShockData_s01011a40(const tGrobShockData_s01011a40& o)
    {
        mField00 = o.mField00;
        mField04 = o.mField04;
        mTimer.mVtbl = (void*)((char*)g_grobBaseTable);
        mTimer.mRefCount = 0;
        mTimer.mElapsedLo = o.mTimer.mElapsedLo;
        mTimer.mElapsedHi = o.mTimer.mElapsedHi;
        mTimer.mBaseLo = o.mTimer.mBaseLo;
        mTimer.mBaseHi = o.mTimer.mBaseHi;
        mTimer.mRunning = o.mTimer.mRunning;
        mTimer.mGetMs = o.mTimer.mGetMs;
        mTimer.mVtbl = (void*)((char*)g_grobTable);
    }
    tGrobShockData_s01011a40& operator=(const tGrobShockData_s01011a40& o)
    {
        mField00 = o.mField00;
        mField04 = o.mField04;
        mTimer.mElapsedLo = o.mTimer.mElapsedLo;
        mTimer.mElapsedHi = o.mTimer.mElapsedHi;
        mTimer.mBaseLo = o.mTimer.mBaseLo;
        mTimer.mBaseHi = o.mTimer.mBaseHi;
        mTimer.mRunning = o.mTimer.mRunning;
        mTimer.mGetMs = o.mTimer.mGetMs;
        return *this;
    }
};
void __cdecl adjust_heap_grob_s01011a40(tGrobShockData_s01011a40* first, int hole, int count, int top,
                                        tGrobShockData_s01011a40 value, UniverseShockCompare compare); // 0x01011900

// @ 0x01011a40
void __declspec(noinline) __cdecl FUN_01011a40(tGrobShockData* first, tGrobShockData* last,
                                               UniverseShockCompare compare)
{
    tGrobShockData_s01011a40 value(*(tGrobShockData_s01011a40*)&last[-1]);
    *(tGrobShockData_s01011a40*)&last[-1] = *(tGrobShockData_s01011a40*)&*first;
    adjust_heap_grob_s01011a40((tGrobShockData_s01011a40*)first, 0, (int)(last - first) - 1, 0, value, compare);
    value.mTimer.Dtor();
}

// @ 0x01011cc0
VecAutoRef* VecAutoRef::assign(const VecAutoRef& o)
{
    typedef VectorCopy::Iterator<void*> CopyResult;

    if (&o != this) {
        const unsigned n = o.mpEnd - o.mpBegin;
        if (n > unsigned(mpCap - mpBegin)) {
            void** data = DoResize(n, o.mpBegin, o.mpEnd);
            FreeOld(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCap = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            copy_impl_do_copy(o.mpBegin, o.mpBegin + (mpEnd - mpBegin), mpBegin);
            void** dest = mpEnd;
            void** last = o.mpEnd;
            void** first = o.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            ((CopyResult(__cdecl*)(void**, void**, void**, VectorCopy::Tag))UninitCopyRefs_00829110)(first, last, dest, VectorCopy::Tag());  // uninitialized_copy
        } else {
            void** tail = copy_impl_do_copy(o.mpBegin, o.mpEnd, mpBegin);
            FreeOld(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x01011db0
struct cWStrTmp : cWString_s0101_1db0 {
    void* mAlloc;
    __forceinline cWStrTmp()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCap = 0;
        ((cWString*)this)->RangeInitialize(0);
    }
    __forceinline ~cWStrTmp()
    {
        if (((char*)mpCap - (char*)mpBegin & ~1) > 2 && mpBegin)
            operator delete[](mpBegin);
    }
};
struct cWStrKey : cWString_s0101_1db0 {
    void* mAlloc;
    __forceinline cWStrKey(const cWStrTmp& o)
    {
        CopyCtor(&o);
    }
};
char __cdecl FUN_01011db0(cXmlWriter* writer, const wchar_t* name, cShockList* list)
{
    char ok = 1;
    if (list->mpBegin != list->mpEnd) {
        cWStrKey key = name != 0 ? ((cWStrTmp (__cdecl*)(const wchar_t*, int))ConvertToString16)(name, -1) : cWStrTmp();
        cXmlWriter* volatile* wp = (cXmlWriter* volatile*)&writer;
        cXmlWriter* w = *wp;
        const wchar_t* nm = key.mpBegin;
        _ReadWriteBarrier();
        if (nm != key.mpEnd)
            w->BeginBlock(nm);
        else
            w->BeginBlock(L"list");
        tGrobShockData* it = list->mpBegin;
        tGrobShockData* const end = list->mpEnd;
        for (; it != end; ++it)
            ok = ok && Simulator::ToXmlObjectPtr(w, 0, (int)it);
        if (nm != key.mpEnd)
            w->EndBlock(nm);
        else
            w->EndBlock(L"list");
        if (((char*)key.mpCap - (char*)nm & ~1) > 2 && nm)
            operator delete[]((void*)nm);
    }
    return ok;
}

void ShuffleSlots(int* first, int* last, void* random);  // 0x00afb8a0
struct RBNodeBase {
    int32_t mColor;                                        // +0x00
    RBNodeBase* mpLeft;                                    // +0x04
    RBNodeBase* mpRight;                                   // +0x08
    RBNodeBase* mpParent;                                  // +0x0c
};
struct cEmpireNode : RBNodeBase {
    uint32_t mEmpireID;                                    // +0x10
};
struct cEmpireMap_s0101_29c0 {
    uint32_t mPad00;                                       // +0x00
    RBNodeBase mAnchor;                                    // +0x04
    uint32_t mnSize;                                       // +0x14

    cEmpireNode* begin() { return (cEmpireNode*)mAnchor.mpLeft; }
    cEmpireNode* end()   { return (cEmpireNode*)&mAnchor; }
};
struct cSimulatorState_s0101_29c0 {
    uint8_t mPad00[0x30];
    void* mpTableOwner;                                    // +0x30
};
struct cTableOwner_s0101_29c0 {
    uint8_t mPad00[0xac];
    cEmpireMap_s0101_29c0 mEmpireMap;                      // +0xac
};
struct V_00d01790 {
    SP::cEmpire** mpBegin;                                 // +0x00
    SP::cEmpire** mpEnd;                                   // +0x04
    SP::cEmpire** mpCapacity;                              // +0x08

    void f(unsigned int nCount);                           // 0x00d01790
    __forceinline void reserve(unsigned int nCount) { f(nCount); }
    void DoInsertValue(SP::cEmpire** pPosition, SP::cEmpire* const& value);  // 0x00b96600
    void erase(SP::cEmpire** pFirst, SP::cEmpire** pLast)
    {
        memcpy(pFirst, pLast, (uint32_t)((uint8_t*)mpEnd - (uint8_t*)pLast));
        mpEnd -= pLast - pFirst;
    }
    void push_back(SP::cEmpire* const& value)
    {
        if (mpEnd < mpCapacity) {
            SP::cEmpire** pSlot = mpEnd;
            mpEnd = pSlot + 1;
            if (pSlot)
                *pSlot = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};

// @ 0x010129c0
bool __stdcall GatherPlunderTargets(V_00d01790* pTargets)
{
    cStarManager_s00ba_8830* pStarManager = (cStarManager_s00ba_8830*)SP::StarManager();
    uint32_t nOwnEmpireID = SP::GetPlayerEmpireID();
    cSimulatorState_s0101_29c0* pState = (cSimulatorState_s0101_29c0*)SpaceGameGet();
    cEmpireMap_s0101_29c0* pEmpireMap =
        &((cTableOwner_s0101_29c0*)pState->mpTableOwner)->mEmpireMap;

    pTargets->erase(pTargets->mpBegin, pTargets->mpEnd);
    pTargets->reserve(pEmpireMap->mnSize);

    for (cEmpireNode* pNode = pEmpireMap->begin(); pNode != pEmpireMap->end();
         pNode = (cEmpireNode*)RBTreeIncrement((RBNode*)pNode)) {
        uint32_t nEmpireID = pNode->mEmpireID;
        if (nEmpireID != nOwnEmpireID && nEmpireID != (uint32_t)-1) {
            SP::cEmpire* pEmpire = (SP::cEmpire*)pStarManager->GetEmpireByID(nEmpireID);
            if (pEmpire)
                pTargets->push_back(pEmpire);
        }
    }

    ShuffleSlots((int*)pTargets->mpBegin, (int*)pTargets->mpEnd, &SP::sMathRandom);

    return pTargets->mpBegin != pTargets->mpEnd;
}

extern "C" unsigned char g_016e0d08[];  // 0x016e0d08
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct O_00c48e50 { void push(unsigned int); };
// @ 0x01012aa0
extern "C" bool __stdcall FUN_01012aa0(int a4, int a8)
{
    int t1001;
    bool t1004;
    int t1009;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1040;
    int t1044;
    int t1045;
    int t1048;
    bool t1055;
    t1001 = (int)SP::GetMissionManager();
    if (t1001 == 0) {
        t1004 = false;
        return (bool)(t1004);
    }
    if ((int)(a8) != 0) {
        t1009 = t1001;
        t1010 = (int)((C_00fec590_s01012910*)(t1009))->CreateMissionFromID(0xC4956AA7u, (unsigned int)((int)(a8)), (unsigned int)((int)(a4)), 0);
        t1013 = t1010;
        if (t1013 != 0) {
            t1017 = t1013;
            t1018 = (int)((il2c_vc0*)(t1017))->s3(60276722);
            t1021 = t1018;
            if (t1021 != 0) {
                t1023 = t1021;
                t1024 = (int)((cSPRaidEvent*)(t1023))->GenerateBomberCount();
                t1027 = t1021;
                t1028 = t1024;
                t1029 = (int)((cSPRaidPlunderEvent*)(t1027))->GeneratePirateCount();
                t1032 = t1021;
                *(int*)((char*)(t1021) + 512) = t1029;
                *(int*)((char*)(t1021) + 516) = t1028;
                ((SP::cSPMission_s00c4_6ab0*)(t1032))->FUN_00c47180((unsigned int)((int)(a8)));
                t1036 = t1021;
                ((SP::cSPMission*)(t1036))->Accept();
                t1040 = (int)((int)(*(int*)g_016e0d08));
                *(int*)((char*)(t1040) + 12) = (int)((int)(a8));
                t1045 = (int)SP::EventLog()->PostFeedbackEvent(836737728, 320511828, 0, 0, 1, 0);
                t1048 = t1013;
                ((O_00c48e50*)(t1048))->push(t1045);
            }
        }
    }
    t1055 = true;
    return (bool)(t1055);
}

// @ 0x010134d0
struct cTimeManager_s0101_34d0 {
    float FUN_01040840();  // 0x01040840
    float FUN_01040850();  // 0x01040850
    float FUN_00cbcaf0();  // 0x00cbcaf0
    float FUN_00b7e0a0();  // 0x00b7e0a0
};
struct cEventContext_s0101_34d0 {
    uint8_t mPad_00[0x1c];
    cEmpire* mpEmpire_1c;          // +0x1c
};
namespace SP { struct cSPBadgeManager {
    void FUN_00fe5430(unsigned int a, int b);  // 0x00fe5430
}; } using ::SP::cSPBadgeManager;
struct cSomeSingleton_s0101_34d0 {
};
struct tAllianceSnapshot_s0101_34d0 {
    uint32_t m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28, m2c;
};
extern cEventContext_s0101_34d0* gRelEventContext;  // 0x016e0d08
cTimeManager_s0101_34d0* __cdecl TimeManager_010407c0();                 // 0x010407c0
namespace SP { cSPUIEventLog* EventLog(); }  // 0x00b3d3e0
void __cdecl FUN_00e39ab0(uint32_t key, cEmpire* empire, void* a, void* b, void* context, uint32_t zero, void* c, void* d);  // 0x00e39ab0
__declspec(noinline) void cSimulatorUniverse::UpdateEmpireAlliancesAndWars(cEmpire* empire, float dt)
{
    (void)dt;

    cEmpire* player = (cEmpire*)SP::GetPlayerEmpire();
    if (empire == player)
        return;

    uint32_t empireId = empire->GetId();
    uint32_t relationshipKey = empireId;
    float first;
    RelBook* rel = (RelBook*)SP::RelationshipManager();
    float value = rel->GetRel(empireId, player->GetId(), 0);

    if (((bool(__thiscall*)(void*, cEmpire*, cEmpire*))FUN_00d01ff0)(rel, empire, player)) {
        first = TimeManager_010407c0()->FUN_01040840();
        float second = TimeManager_010407c0()->FUN_01040850();
        if (second > value) {
            gRelEventContext->mpEmpire_1c = empire;
            SP::EventLog()->PostFeedbackEvent(0x4ca76fbdu, 0x131a9f54u, 0, 0, 1, 0);
            rel->EndAlliance(empire, player);
            SP::MessageServer()->MessagePost(0x43f2585u, 0, 0, 0);
        } else if (first > value) {
            float* slot = ((FloatMap*)&mRelationshipMap_198)->Find(*(const unsigned int*)&relationshipKey);
            if (*slot >= first) {
                gRelEventContext->mpEmpire_1c = empire;
                SP::EventLog()->PostFeedbackEvent(0x2194609du, 0x131a9f54u, 0, 0, 1, 0);
            }
        }
    }

    bool allied = ((bool(__thiscall*)(void*, cEmpire*, cEmpire*))FUN_00d01f50)(rel, empire, player);
    float rate = TimeManager_010407c0()->FUN_00cbcaf0();

    if (!allied) {
        if (rate > value) {
            rel->FUN_00d065a0(empire, player);
            SP::MessageServer()->MessagePost(0x43f2585u, 0, 0, 0);

            if (!rel->GetFlag8(empire->GetId(), player->GetId())) {
                cSPBadgeManager* object = (cSPBadgeManager*)((SP::cGameNounManager*)((cSomeSingleton_s0101_34d0*)SpaceGameGet()))->GetPlayerTribe();
                if (object)
                    object->FUN_00fe5430(5, 1);
            }

            tAllianceSnapshot_s0101_34d0 snapshot;
            snapshot.m00 = 0; snapshot.m04 = 0; snapshot.m08 = 0; snapshot.m0c = 0;
            snapshot.m10 = 0; snapshot.m14 = 0; snapshot.m18 = 0; snapshot.m1c = 0;
            snapshot.m20 = 0; snapshot.m24 = 0; snapshot.m28 = 0; snapshot.m2c = 0;

            FUN_00e39ab0(0xafd2b265u, empire, &snapshot.m24, &snapshot.m18,
                         ((cStarRecordRef_s00ce_6950*)((u32(__fastcall*)(cEmpire*))cEmpireGetHomePlanet)(empire))->GetCommContext(),
                         0, &snapshot.m0c, &snapshot.m00);
        }
    } else {
        float threshold = TimeManager_010407c0()->FUN_00b7e0a0();
        if (value > threshold) {
            gRelEventContext->mpEmpire_1c = empire;
            SP::EventLog()->PostFeedbackEvent(0xbdfd6ec3u, 0x131a9f54u, 0, 0, 1, 0);
            SP::RelationshipManager()->StartPeace((SP::cEmpire*)empire, (SP::cEmpire*)player);
            if (((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive())
                rel->SetFlag8(empire->GetId(), player->GetId(), true);
        }
    }

    if (!allied) {
        if (!((cPlayer*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSoothingSongActive())
            rel->SetFlag8(empire->GetId(), player->GetId(), false);
    }

    *((FloatMap*)&mRelationshipMap_198)->Find(*(const unsigned int*)&relationshipKey) = value;
}

// @ 0x01013a70
void SimUniverse::AdjustAwareness(u32 empireID, float adjustmentValue)
{
  bool isPlayer = empireID == (u32)((C_00885c90*)SP::StarManager())->Get();
  ((cRewardTierOwner*)this)->GetRewardTier(empireID);

  if (mFloatMap_17c.find(empireID).mpNode == mFloatMap_17c.End())
    mFloatMap_17c[empireID] = 0.0f;
  float& value = mFloatMap_17c[empireID];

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

  adjustmentValue *= ((::cPlayerPropertySource*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetPropertyComponent(0x24446c70);
  value = SseClamp(value + adjustmentValue, value >= hi ? hi : lo, cap);
}

// @ 0x01013ba0
void SimUniverse::UpdateAwareness(u64 elapsed)
{
  s32 id = ((C_00885c90*)SP::StarManager())->Get();
  u32 playerEmpire = SP::GetPlayerEmpireID();
  const float dt = (float)elapsed * 0.001f;
  const float playerChange = -(dt * mPlayerRate_154);

  ((cRewardTierOwner*)this)->GetRewardTier((u32)id);
  AdjustAwareness((u32)id, playerChange);

  s32 state = ((cRewardTierOwner*)this)->GetRewardTier((u32)id);
  if (state == 3 || state == 2)
    mAwareness_158 += (u32)elapsed;
  else
    mAwareness_158 = 0;

  cTerrainSphere_s0101_37b0* sphere = ((cTerrainSphere_s0101_37b0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
  u8 allow = sphere->IsSpace();

  FloatMap* map = &mFloatMap_17c;
  for (EmpireMapNode* node = map->Begin(); node != map->End(); node = (EmpireMapNode*)RBTreeIncrement((RBNode*)node)) {
    u32 empireId = node->mKey;
    if (empireId == (u32)id || empireId == playerEmpire)
      continue;
    AdjustAwareness(empireId, -(mOtherRate_178 * dt));
    if (!allow)
      continue;
    cEmpire* empire = ((cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireId));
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

// eastl::allocate_memory: an alignment above 8 goes to the aligned allocator
static __forceinline void* AllocateVectorMemory(u32 size, u32 alignment, u32 alignmentOffset)
{
  const char* const file =
      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
  if (alignment <= 8)
    return operator new[](size, "Simulator", 0, 0, file, 0xd1);
  return operator new[](size, alignment, alignmentOffset, "Simulator", 0, 0, file, 0xd1);
}
// eastl::vector<T> of n zeros, as retail inlines it
template <typename T>
struct WeightVector {
  struct allocator_type {                // eastl::sp_vector_allocator: never written, and a copy copies nothing
    u32 mUnused[2];
    allocator_type() {}
    allocator_type(const allocator_type&) {}
  };
  T* mpBegin;                            // 0x00
  T* mpEnd;                              // 0x04
  T* mpCapacity;                         // 0x08
  allocator_type mAllocator;             // 0x0c
  static __forceinline T* Allocate(int n) { return n ? (T*)AllocateVectorMemory(n * sizeof(T), 4, 0) : 0; }
  __forceinline explicit WeightVector(int n, const allocator_type& allocator = allocator_type()) : mAllocator(allocator)
  {
    mpBegin = Allocate(n);
    mpCapacity = mpBegin + n;
    mpEnd = mpCapacity;
    for (T* p = mpBegin; n > 0; --n)
      *p++ = 0;
  }
  __forceinline ~WeightVector()
  {
    if (mpBegin && ((int*)mpBegin)[-1])
      operator delete[](mpBegin);
  }
};
typedef WeightVector<u32> WeightList;
typedef WeightVector<float> FloatWeightList;

// 0x00fec010, whose body the caller below sees: it reads the weights and changes nothing
__declspec(noinline) int PickWeightedIndex(const FloatWeightList* pWeights)
{
  double total = 0.0;
  for (const float* p = pWeights->mpBegin; p != pWeights->mpEnd; ++p)
    total += *p;
  if (total > 0.0) {
    const double draw = SP::sMathRandom.RandomDoubleUniform() * total;
    if (draw < total) {
      double sum = 0.0;
      int index = 0;
      for (const float* p = pWeights->mpBegin; p != pWeights->mpEnd; ++p, ++index) {
        sum += *p;
        if (draw < sum)
          return index;
      }
    }
    return (pWeights->mpEnd - pWeights->mpBegin) - 1;
  }
  return pWeights->mpEnd - pWeights->mpBegin;
}

// @ 0x010133c0
int SP::PirateRaidPlunderEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
  ((cStarManager_s00ba_6490*)SP::StarManager())->GetTradeInfo();   // retail drops this result and the next
  GetPlayerHomePlanet();
  const PlanetRecordVector& planets = ((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c;
  const int count = planets.mpEnd - planets.mpBegin;
  FloatWeightList weights(count);
  for (int i = 0; i < count; ++i) {
    SP::cPlanetRecord* const pPlanet = planets.mpBegin[i].mpObject;
    weights.mpBegin[i] = (float)FUN_010103f0(pPlanet);
  }
  const int pick = PickWeightedIndex(&weights);
  if (pick < count) {
    SP::cPlanetRecord* const pPlanet = planets.mpBegin[pick].mpObject;
    if (pPlanet) {
      mTimeSinceLastRaidMSec = 0;
      return action.Start(pPlanet, missions);
    }
  }
  return 0;
}

// @ 0x01013d20
bool SimUniverse::StartEvent(u32 eventID)
{
  for (UniverseEventEntry* entry = mpEventsBegin_f8; entry != mpEventsEnd_fc; ++entry) {
    UniverseEvent* const event = entry->mpEvent;
    if (event->GetID() == eventID) {
      const int count = entry->mActions.size();
      WeightList weights(count);
      for (int i = 0; i < count; ++i)
        weights.mpBegin[i] = entry->mActions[i]->GetWeight();
      const int pick = PickWeightedIndex((IntVector*)&weights);
      if (pick < count) {
        UniverseAction* const action = entry->mActions[pick];
        RunningEventList newMissions;
        if (event->TryCreateMission(*action, newMissions) > 0)
          return true;
      }
      return false;
    }
  }
  return false;
}

// @ 0x01013ec0
tGrobShockData_s0101_37b0* ShockVec::erase(tGrobShockData_s0101_37b0* first, tGrobShockData_s0101_37b0* last)
{
  tGrobShockData_s0101_37b0* pEnd = mpEnd;
  tGrobShockData_s0101_37b0* newEnd = (tGrobShockData_s0101_37b0*)FUN_01010bb0((tGrobShockData*)last, (tGrobShockData*)pEnd, (tGrobShockData*)first);
  tGrobShockData_s0101_37b0* end = mpEnd;
  for (tGrobShockData_s0101_37b0* p = newEnd; p < end; p++)
    p->mTimer_08.~cGonzagoTimer_s0101_37b0();
  mpEnd -= last - first;
  return first;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct tGrobShockData;
tGrobShockData * FUN_01010b30(tGrobShockData *, tGrobShockData *, tGrobShockData *);
tGrobShockData * FUN_01010e30(tGrobShockData *, tGrobShockData *, tGrobShockData *);

struct R_s01013f20 {
    static unsigned char g_013ebb38[];
    static unsigned char g_013f09b4[];
    static int __cdecl FUN_01010b30(...);
    static void __cdecl FUN_01010e30(...);
};
struct C_01010870_s01013f20 { void FUN_01010870(unsigned int); };
struct il2c_m1_01013f20 {
    __forceinline void f_s01013f20() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            if ((int)*(int*)((char*)(t1069) - 4) != (int)0) {
                operator delete[]((void *)t1069);
            }
        }
    }
};
// @ 0x01013f20
void ShockVec::DoInsertValue(tGrobShockData_s0101_37b0* pos, const tGrobShockData_s0101_37b0& value)
{
    int t1076, t1075;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)&value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 40);
            }
        }
        if (t1004 != 0) {
            ((C_01010870_s01013f20*)t1004)->FUN_01010870((unsigned int)(((int)(t1004 + (-40)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        FUN_01010e30((tGrobShockData *)pos, (tGrobShockData *)(t1012 + (-40)), (tGrobShockData *)t1012);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)pos + 24) = (int)(((int)(*(int*)((char*)pa8 + 24))));
        *(int*)((char*)pos + 28) = (int)(((int)(*(int*)((char*)pa8 + 28))));
        *(unsigned char*)((char*)pos + 32) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 32))));
        *(int*)((char*)pos + 36) = (int)(((int)(*(int*)((char*)pa8 + 36))));
        *(int*)((char*)t1003 + 4) += 40;
        return;
    }
    int t1035 = (t1004 - *(int*)t1003) / 40;
    if (t1035 != 0) {
        t1076 = t1035 + t1035;
    } else {
        t1076 = 1;
    }
    if (t1076 != 0) {
        int t1037 = t1076 + (t1076 * 4);
        int t1038 = t1037 + t1037;
        int t1039 = t1038 + t1038;
        int t1040 = t1039 + t1039;
        t1075 = (int)operator new[]((unsigned int)t1040, (char const *)((int)R_s01013f20::g_013f09b4), 0, 0, (char const *)((int)R_s01013f20::g_013ebb38), 209);
    } else {
        t1075 = 0;
    }
    int t1047 = *(int*)t1003;
    int t1048 = (int)FUN_01010b30((tGrobShockData *)t1047, (tGrobShockData *)pos, (tGrobShockData *)t1075);
    DestroyTimerRange((void*)t1047, (void*)pos, (void*)t1075);
    if (t1048 != 0) {
        ((C_01010870_s01013f20*)t1048)->FUN_01010870((unsigned int)&value);
    }
    int t1062 = t1048 + 40;
    int t1061 = *(int*)((char*)t1003 + 4);
    int t1074 = (int)FUN_01010b30((tGrobShockData *)pos, (tGrobShockData *)t1061, (tGrobShockData *)t1062);
    DestroyTimerRange((void*)pos, (void*)t1061, (void*)t1062);
    ((il2c_m1_01013f20*)t1003)->f_s01013f20();
    *(int*)t1003 = t1075;
    *(int*)((char*)t1003 + 4) = t1074;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1075 + (((int)(t1076 + (t1076 * 4))) * 8))));
}

// @ 0x01014090
tGrobShockData* __cdecl FUN_01012f80(tGrobShockData* first, tGrobShockData* last,
                                     tGrobShockData pivot, UniverseShockCompare compare);
void partial_sort_grobShock(tGrobShockData* first, tGrobShockData* middle,
                            tGrobShockData* last, UniverseShockCompare compare);
void ShockQuickSort(tGrobShockData_s0101_37b0* firstIn, tGrobShockData_s0101_37b0* lastIn, s32 depthLimit, ShockCompare compareIn)
{
    tGrobShockData*& first = (tGrobShockData*&)firstIn;
    tGrobShockData*& last = (tGrobShockData*&)lastIn;
    const UniverseShockCompare compare = (UniverseShockCompare)compareIn;
    do {
        if (((last - first) <= 0x1c) || (depthLimit <= 0)) {
            if (depthLimit == 0)
                partial_sort_grobShock(first, last, last, compare);
            return;
        }
        tGrobShockData* middle = first + (last - first) / 2;
        tGrobShockData* pivot = first;
        if (compare(*first, *middle)) {
            if (compare(*middle, *(last - 1))) {
                pivot = middle;
            } else {
                middle = last - 1;
                if (compare(*first, *(last - 1)))
                    pivot = last - 1;
                else
                    pivot = first;
            }
        } else {
            if (compare(*first, *(last - 1))) {
                pivot = first;
            } else {
                if (compare(*middle, *(last - 1)))
                    pivot = last - 1;
                else
                    pivot = middle;
            }
        }
        tGrobShockData* cut = FUN_01012f80(first, last, *pivot, compare);
        --depthLimit;
        ShockQuickSort((tGrobShockData_s0101_37b0*)cut, (tGrobShockData_s0101_37b0*)last, depthLimit, compareIn);
        last = cut;
    } while (true);
}

// eastl's GenericIterator over the vector's elements, returned by value
struct PlanetRefIterator {
    EA::AutoRefCount<SP::cPlanetRecord>* mIterator;
    explicit PlanetRefIterator(EA::AutoRefCount<SP::cPlanetRecord>* p) : mIterator(p) {}
};
struct NotTriviallyCopyable { NotTriviallyCopyable() {} };
// eastl::uninitialized_copy_impl
PlanetRefIterator UninitializedCopy_00829110(PlanetRefIterator first, PlanetRefIterator last, PlanetRefIterator dest,
                                             NotTriviallyCopyable);
static inline EA::AutoRefCount<SP::cPlanetRecord>* UninitializedCopyPlanets(EA::AutoRefCount<SP::cPlanetRecord>* first, EA::AutoRefCount<SP::cPlanetRecord>* last, EA::AutoRefCount<SP::cPlanetRecord>* result)
{
    const PlanetRefIterator i(UninitializedCopy_00829110(PlanetRefIterator(first), PlanetRefIterator(last),
                                                         PlanetRefIterator(result), NotTriviallyCopyable()));
    return i.mIterator;
}
// eastl::VectorBase(n, allocator): allocates room for n elements
struct PlanetRecordBuffer : eastl::VectorBase<EA::AutoRefCount<SP::cPlanetRecord>, eastl::sp_vector_allocator> {
    __declspec(noalias) PlanetRecordBuffer(unsigned int n, const void* allocator);   // 0x00b93c60
};
struct PlanetRecordCopy : PlanetRecordBuffer {
    __forceinline PlanetRecordCopy(const PlanetRecordVector& x) : PlanetRecordBuffer(x.size(), &x.mAllocatorSlot)
    {
        mpEnd = UninitializedCopyPlanets(x.mpBegin, x.mpEnd, mpBegin);
    }
    __forceinline ~PlanetRecordCopy()
    {
        for (EA::AutoRefCount<SP::cPlanetRecord>* first = mpBegin; first < mpEnd; ++first)
            first->~AutoRefCount();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
// eastl::sort
void SortPlanets_01024df0(EA::AutoRefCount<SP::cPlanetRecord>* first, EA::AutoRefCount<SP::cPlanetRecord>* last,
                          bool (*compare)(cGameNoun*, cGameNoun*));

bool c8ba00(void* planetRecord);                            // 0x00c8ba00
// @ 0x01013200
int WarAttackEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    mTimeSinceLastRaid = 0;
    const PlanetRecordVector& planets = ((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c;
    SP::cPlanetRecord* const pHomePlanet = (SP::cPlanetRecord*)::GetPlayerHomePlanet();
    RefVector<SP::cPlanetRecord> targets;

    const int planetCount = planets.size();
    for (int i = 0; i < planetCount; ++i) {
        SP::cPlanetRecord* const pPlanetRecord = planets[i].mpObject;
        if (c8ba00(pPlanetRecord))
            continue;
        if (pPlanetRecord == pHomePlanet
            && SimCivObject_CountBuildings((SimCivObject_c7*)pHomePlanet) <= (int)((cGameDataStub_s0096_7e70*)FUN_0107bcb0())->GetGameDataOwner())
            continue;
        if (g_16dc798->PlanetCanHandleDisaster(pPlanetRecord))
            targets.push_back(pPlanetRecord);
    }
    if (targets.mpBegin != targets.mpEnd) {
        SP::cPlanetRecord* const pVictimPlanetRecord =
            targets.mpBegin[SP::sMathRandom.RandomUint32Uniform(targets.mpEnd - targets.mpBegin)].mpObject;
        if (pVictimPlanetRecord)
            return action.Start(pVictimPlanetRecord, missions);
    }
    return 0;
}

// @ 0x01014220
int GrobWarAttackEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    mTimeSinceLastRaidInMSec = 0;
    SP::cPlanetRecord* pVictimPlanetRecord = 0;
    SP::cPlanetRecord* const pHomePlanet = (SP::cPlanetRecord*)((u32(__fastcall*)(cEmpire*))cEmpireGetHomePlanet)((cEmpire*)SP::GetPlayerEmpire());
    PlanetRecordCopy planets(((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c);
    SortPlanets_01024df0(planets.mpBegin, planets.mpEnd, CompareProtectorDistances);

    // start at one of the three planets nearest the galaxy core and take the first acceptable one
    const int planetCount = planets.mpEnd - planets.mpBegin;
    int i = SP::sMathRandom.RandomUint32Uniform(std::min(3, planetCount));
    for (int count = 0; count < planetCount && !pVictimPlanetRecord; ++count, i = (i + 1) % planetCount) {
        if (planets.mpBegin[i].mpObject != pHomePlanet
            || SimCivObject_CountBuildings((SimCivObject_c7 *)pHomePlanet) >= (int)((cGameDataStub_s0096_7e70*)FUN_0107bcb0())->GetGameDataOwner())
            pVictimPlanetRecord = planets.mpBegin[i].mpObject;
    }
    if (pVictimPlanetRecord && g_16dc798->PlanetCanHandleDisaster(pVictimPlanetRecord))
        return action.Start(pVictimPlanetRecord, missions);
    return 0;
}

struct cStarRecordVector_s00ae_6970 {
    __declspec(noalias) void Destroy();                       // 0x00ae6970
};
// the same copy with the destructor retail calls out of line here
struct PlanetRecordList : PlanetRecordBuffer {
    __forceinline PlanetRecordList(const PlanetRecordVector& x) : PlanetRecordBuffer(x.size(), &x.mAllocatorSlot)
    {
        mpEnd = UninitializedCopyPlanets(x.mpBegin, x.mpEnd, mpBegin);
    }
    ~PlanetRecordList() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};

// @ 0x010143d0
int GrobTeaseRaidEvent::TryCreateMission(UniverseAction& action, RunningEventList& missions)
{
    mTimeSinceLastRaidMSec = 0;
    PlanetRecordList planets(((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_18);
    SortPlanets_01024df0(planets.mpBegin, planets.mpEnd, CompareProtectorDistances);

    const int planetCount = planets.mpEnd - planets.mpBegin;
    if (planetCount != 0) {
        SP::cPlanetRecord* const pVictimPlanetRecord =
            planets.mpBegin[SP::sMathRandom.RandomUint32Uniform(std::min(3, planetCount))].mpObject;
        if (pVictimPlanetRecord && g_16dc798->PlanetCanHandleDisaster(pVictimPlanetRecord))
            return action.Start(pVictimPlanetRecord, missions);
    }
    return 0;
}

// @ 0x010144c0
void __cdecl FUN_010144c0(void* self, cStarRefVec* refs)
{  struct LocalCmp {
    float x, y, z;
    LocalCmp(const LocalCmp& o) : x(o.x), y(o.y), z(o.z) {}
    static inline void Sort(void* first, void* last, Vector3 pos) {
      ((void(__cdecl*)(void*, void*, LocalCmp))FUN_01012d70)(first, last, *(LocalCmp*)&pos);
    }
  };
  cStarTable* stars = ((cSpaceGame*)SpaceGameGet())->mpStars_30;
  refs->FUN_01011cc0(&stars->mPlanets_2c);

  cGameNounManager_s0101_37b0* nouns = ((cGameNounManager_s0101_37b0*)((cBioElemSort*)self)->SortBanners());
  LocalCmp::Sort(refs->mpBegin, refs->mpEnd, *nouns->GetCities());}

// eastl::vector<EA::AutoRefCount<cStarRecord>, sp_vector_allocator>; its destructor is not inlined
struct StarRecordList : eastl::VectorBase<EA::AutoRefCount<SP::cStarRecord>, eastl::sp_vector_allocator> {
  StarRecordList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  ~StarRecordList() { ((C_00ae6970*)this)->Run(); }
};
struct PirateRaidPlunder : UniverseAction {
  virtual int Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions);  // 0x01014540
};

static __forceinline void PushEventID(U32Vec& eventIDs, const u32& eventID)
{
  if (eventIDs.mpEnd < eventIDs.mpCap)
    ::new (eventIDs.mpEnd++) u32(eventID);
  else
    ((::SpUIntVector*)&eventIDs)->DoInsertValue(eventIDs.mpEnd, eventID);
}

// @ 0x01014540
int PirateRaidPlunder::Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions)
{
  cSPMissionManager_s0101_37b0* const pMissionManager = (cSPMissionManager_s0101_37b0*)SP::GetMissionManager();
  if (pPlanetRecord) {
    SP::cGameNounManager* const star = (SP::cGameNounManager*)((cGameNounManager_s0101_37b0*)((cBioElemSort*)pPlanetRecord)->SortBanners());
    cEmpire* const pEmpire =
        (cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((u32)star->GetAvatar());
    cSPMission_s0101_37b0* const mission = pMissionManager->CreateMissionFromID(0xc4956aa7, pPlanetRecord, pEmpire, 0);
    if (mission) {
      cSPRaidEvent* const raid = (cSPRaidEvent*)mission->AsInterface(0x397bff2);
      if (raid) {
        const int bomberTotal = raid->GenerateBomberCount();
        const int pirateTotal = ((cSPRaidPlunderEvent*)raid)->GeneratePirateCount();
        StarRecordList stars;
        FUN_010144c0(pPlanetRecord, (cStarRefVec*)&stars);
        (*(cSpaceTokenTranslator**)g_016e0d08)->mpMission_0c = pPlanetRecord;

        PushEventID(mission->mVec_134,
            ((cSPUIEventLog*)SP::EventLog())->PostFeedbackEvent(0x31df9ac0, 0x131a9f54, 0, 0, 1, 0));

        ((SP::cSPMission_s00c4_6ab0*)raid)->FUN_00c47180((unsigned int)pPlanetRecord);
        raid->mPirateTotal_200 = pirateTotal;
        raid->mBomberTotal_204 = bomberTotal;
        ((SP::cSPMission*)raid)->Accept();

        missions.push_back(EA::AutoRefCount<cSPMission_s0101_37b0>(mission));
        return 1;
      }
    }
  }
  return 0;
}

typedef RefVector<SP::cPlanetRecord> PlanetRefVector;
struct PlanetPosition {
    float x, y, z;
    PlanetPosition(const PlanetPosition& o) : x(o.x), y(o.y), z(o.z) {}
};
bool IsBiosphereTarget(SP::cPlanetRecord* pPlanetRecord);     // 0x00c4bc00
struct PlanetVectorInsert {
    // eastl::vector::DoInsertFromIterator
    __declspec(noalias)
    void Insert(EA::AutoRefCount<SP::cPlanetRecord>* position, const EA::AutoRefCount<SP::cPlanetRecord>* first,
                const EA::AutoRefCount<SP::cPlanetRecord>* last, NotTriviallyCopyable);   // 0x01012030
};
// eastl::quick_sort with the distance to a point (`anonymous namespace'::BioProtectorSort)
void SortPlanetsByDistance(EA::AutoRefCount<SP::cPlanetRecord>* first, EA::AutoRefCount<SP::cPlanetRecord>* last,
                           PlanetPosition distanceToTarget);  // 0x01012e50
static inline void SortPlanetsAround(EA::AutoRefCount<SP::cPlanetRecord>* first, EA::AutoRefCount<SP::cPlanetRecord>* last,
                                     Vector3 center)
{
    SortPlanetsByDistance(first, last, *(const PlanetPosition*)&center);
}

// @ 0x010146c0
void GetSortedBioSpherePlanetList(PlanetRefVector& planets)
{
    PlanetRecordCopy candidates(((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_2c);
    EA::AutoRefCount<SP::cPlanetRecord>* const position = candidates.mpEnd;
    const PlanetRecordVector& others = ((cSpaceGame*)SpaceGameGet())->mpStars_30->mPlanets_18;
    ((PlanetVectorInsert*)&candidates)->Insert(position, others.mpBegin, others.mpEnd, NotTriviallyCopyable());

    SP::LivingUniverse();
    ::GetPlayerHomePlanet();
    for (EA::AutoRefCount<SP::cPlanetRecord>* it = candidates.mpBegin; it != candidates.mpEnd; ++it) {
        SP::cPlanetRecord* const pPlanetRecord = it->mpObject;
        if (IsBiosphereTarget(pPlanetRecord))
            planets.push_back(EA::AutoRefCount<SP::cPlanetRecord>(pPlanetRecord));
    }

    const int planetCount = planets.mpEnd - planets.mpBegin;
    if (planetCount > 0) {
        // nearest first, seen from the star of a random planet in the list
        cNounBase* const target = (cNounBase*)planets.mpBegin[SP::sMathRandom.RandomUint32Uniform(planetCount)].mpObject;
        SortPlanetsAround(planets.mpBegin, planets.mpEnd, *((cGameNounManager_s0101_37b0*)((cBioElemSort*)target)->SortBanners())->GetCities());
    }
}

struct BiosphereCollapse : UniverseAction {
    virtual int Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions);   // 0x01014870
};
int GetBiospherePlanetCount(int playerBuildingCount);         // 0x00c4bf80 (SP::cSPMissionBiosphere::GetPlanetCount)

// @ 0x01014870
int BiosphereCollapse::Start(SP::cPlanetRecord*, RunningEventList& missions)
{
    PlanetRefVector planets;
    GetSortedBioSpherePlanetList(planets);
    if (planets.mpBegin != planets.mpEnd) {
        const int available = planets.mpEnd - planets.mpBegin;
        const int wanted = std::min(5, GetBiospherePlanetCount(SumOfOtherCivValues()));
        const int planetCount = std::min(available, wanted);
        for (int i = 0; i < planetCount; ++i) {
            SP::cPlanetRecord* const target = planets.mpBegin[i].mpObject;
            SP::cGameNounManager* const star = (SP::cGameNounManager*)((cGameNounManager_s0101_37b0*)((cBioElemSort*)target)->SortBanners());
            cEmpire* const pEmpire =
                (cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((u32)star->GetAvatar());
            if (pEmpire) {
                cSPMission_s0101_37b0* const mission =
                    ((cSPMissionManager_s0101_37b0*)SP::GetMissionManager())->CreateMissionFromID(0x311cc10f, target, pEmpire, 0);
                if (mission) {
                    ((SP::cSPMission_s00c4_6ab0*)mission)->FUN_00c47180((unsigned int)target);
                    ((SP::cSPMission*)mission)->Accept();
                    missions.push_back(EA::AutoRefCount<cSPMission_s0101_37b0>(mission));
                }
            }
        }
    }
    return missions.mpEnd - missions.mpBegin;
}

struct HappinessDisaster : UniverseAction {
    virtual int Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions);   // 0x01012b50
};

// @ 0x01012b50
int HappinessDisaster::Start(SP::cPlanetRecord* pPlanetRecord, RunningEventList& missions)
{
    cSPMissionManager_s0101_37b0* const pMissionManager = (cSPMissionManager_s0101_37b0*)SP::GetMissionManager();
    if (pPlanetRecord) {
        cEmpire* const pEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(
            (u32)((SP::cGameNounManager*)((cGameNounManager_s0101_37b0*)((cBioElemSort*)pPlanetRecord)->SortBanners()))->GetAvatar());
        cSPMission_s0101_37b0* const mission = pMissionManager->CreateMissionFromID(0xa1396bc8, pPlanetRecord, pEmpire, 0);
        if (mission) {
            void* const happinessMission = mission->AsInterface(0x4f3bde8);
            if (happinessMission) {
                ((SP::cSPMission_s00c4_6ab0*)happinessMission)->FUN_00c47180((unsigned int)pPlanetRecord);
                ((SP::cSPMission*)happinessMission)->Accept();
                missions.push_back(EA::AutoRefCount<cSPMission_s0101_37b0>(mission));
                return 1;
            }
        }
    }
    return 0;
}

namespace SP {
struct GrobShockVector {                       // eastl::vector<tGrobShockData>
    tGrobShockData_s0101_46c0* mpBegin;
    tGrobShockData_s0101_46c0* mpEnd;
    tGrobShockData_s0101_46c0* mpCapacity;
    tGrobShockData_s0101_46c0* begin() { return mpBegin; }
    tGrobShockData_s0101_46c0* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    tGrobShockData_s0101_46c0* erase(tGrobShockData_s0101_46c0* position)
    {
        if (position + 1 < mpEnd)
            eastl::copy_impl_grob_shock(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->mTimer.~cSPTimer_s0101_46c0();
        return position;
    }
};
}

// @ 0x01014a00
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::UpdateGrobShock(int32_t a1, int32_t a2)
{
    (void)a1;
    (void)a2;
    if (mGrobShockBegin == mGrobShockEnd)
        return;

    GrobShockVector& shocks = *(GrobShockVector*)&mGrobShockBegin;
    for (tGrobShockData_s0101_46c0* it = shocks.begin(); it != shocks.end(); ) {
        if (((SP::cSPTimer*)&it->mTimer)->GetElapsedTime() < mShockThreshold)
            break;
        it = shocks.erase(it);
    }
}
}  // namespace SP

// @ 0x01014a80
void SimUniverse::AdjustAwareness(u32 empireID, eAwarenessAdjustment adjustment)
{
  if (empireID == (u32)-1)
    return;
  const bool isGrob = empireID == (u32)((C_00885c90*)SP::StarManager())->Get();
  u32 propertyID = 0;
  switch (adjustment) {
  case kAngeredCity:
    propertyID = isGrob ? 0x4a5e5c2 : 0x55b9dc9;
    break;
  case kVisitedEmpirePlanet:
    propertyID = isGrob ? 0x4a5e5c3 : 0x55b9dc7;
    break;
  case kVisitedEmpireStar:
    propertyID = isGrob ? 0x4a5e5c4 : 0x55b9dc4;
    break;
  case kEnteredEmpireStar:
    propertyID = isGrob ? 0x4a5e5c6 : 0x55b9dc0;
    break;
  case kVisitedStarNearEmpire:
    propertyID = isGrob ? 0x4a5e5c5 : 0x55b9db4;
    break;
  case kAttackedUFO:
    propertyID = isGrob ? 0x4a5e5c7 : 0x55b9dbb;
    break;
  case kPlacedColony:
    propertyID = isGrob ? 0 : 0x55b9e4b;
    break;
  }
  if (propertyID) {
    cPropertyList* const tuning = mTuning_10.mpObject;
    float adjustmentValue = 0.0f;
    Property* p;
    if (tuning && tuning->GetProperty(propertyID, &p) && p->mType == 13)
      adjustmentValue = *p->GetFloat();
    AdjustAwareness(empireID, adjustmentValue);

    SP::LivingUniverse();
    if (empireID != SP::GetPlayerEmpireID()) {
      cEmpire* const pEmpire = (cEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
      if (pEmpire) {
        pEmpire->FUN_00c322f0(0);
        if (adjustmentValue > 0.0f
            && ((cTerrainSphere_s0101_37b0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->IsSpace()
            && !pEmpire->HasMetPlayer() && ((cRewardTierOwner*)this)->GetRewardTier(empireID) >= kVeryAware) {
          SP::LivingUniverse();
          const float relationship =
              ((cRelationshipManager_s0101_37b0*)SP::RelationshipManager())->GetRel(empireID, SP::GetPlayerEmpireID(), 0);
          if (relationship < 0.0f)
            cEmpireWarnPlayer(pEmpire);
          else if (relationship > 0.0f)
            cEmpireWelcomePlayer(pEmpire);
        }
      }
    }
  }
}

// ---- 0x01014c70 helpers
// the input stream of the save game: slot 7 ends the record, slot 8 hands out the stream object
struct cInStream_s01014c70 {
    PV4 PV2 PV
    virtual void EndRead();                                   // +0x1c
    virtual cStreamObj* GetStreamObj();                       // +0x20
};
struct tGrobShockData_s01014c70 {
    u32 mId;
    u32 mField_04;
    cGonzagoTimer_s0101_37b0 mTimer;
    __forceinline tGrobShockData_s01014c70() : mId(0), mField_04(0) {}
};
struct ShockVecReserve_s01014c70 { void FUN_01012cb0(u32 count); };
extern "C" char g_015b6990[];

// @ 0x01014c70
void __cdecl ReadGrobShocks_s01014c70(cInStream_s01014c70* stream, ShockVec* shocks)
{
    shocks->erase(shocks->mpBegin, shocks->mpEnd);
    u32 count = 0;
    ReadValue(stream->GetStreamObj(), count);
    ((ShockVecReserve_s01014c70*)shocks)->FUN_01012cb0(count);
    for (u32 i = 0; i < count; i++) {
        tGrobShockData_s01014c70 data;
        SP::cVarListSerializer serializer(&data, (SP::cDataSerializerGeneric*)g_015b6990, SP::cVarListSerializer::kSignature);
        serializer.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
        if (shocks->mpEnd < shocks->mpCap)
            ::new (shocks->mpEnd++) tGrobShockData(*(const tGrobShockData*)&data);
        else
            shocks->DoInsertValue(shocks->mpEnd, *(const tGrobShockData_s0101_37b0*)&data);
    }
    stream->EndRead();
}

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

struct GrowthState {
  bool ShouldGrow();              // 0x00fe8990
};
struct SpaceAppMode {
  u8               mPad_00[0x188];       // 0x00
  GrowthState* mpGrowthSim_188;      // 0x188
};
struct cSPUISpace_s0106_da70 {
  void PushToolWindowId(u32 id);                  // 0x0106dcd0
};
struct MissionTarget {
    __forceinline ActivePlanet* GetTargetPlanet() { return (ActivePlanet*)((SP::cSPMission*)this)->GetTargetPlanet(); }  // 0x00970b30
};
// the missions an event has started; the destructor is not inlined
struct NewMissionList : eastl::VectorBase<EA::AutoRefCount<cSPMission_s0101_37b0>, eastl::sp_vector_allocator> {
  NewMissionList() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
  ~NewMissionList() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};

// @ 0x01014e30
void SimUniverse::OnTick(u64 elapsedTimeMs)
{
  if (((SpaceAppMode*)AppModeSpace())->mpGrowthSim_188->ShouldGrow())
    return;
  UpdateEmpires(elapsedTimeMs);
  ((SP::cSimulatorUniverse_s0101_46c0*)this)->UpdateGrobShock((s32)elapsedTimeMs, (s32)(elapsedTimeMs >> 32));
  UpdateAwareness(elapsedTimeMs);
  if (mTimeLeft_114 > 0) {
    mTimeLeft_114 = std::max(0u, (u32)(mTimeLeft_114 - elapsedTimeMs));
    if (mTimeLeft_114 == 0)
      mPropertyRef_110 = (u32)-1;
  }
  ((UniverseEventClock*)this)->UpdateEvent(elapsedTimeMs);

  switch (mPauseState_120) {
  case kStartPause: {
    mPauseState_120 = kPaused;
    EA::AutoRefCount<SP::cPropertyList> propList;
    SP::PropertyManager()->GetPropertyList(0x3e9793b5, 0x2ae0c7e, propList.AsPPTypeParam());
    TryGetUIntProperty((IPropertyMap*)propList.mpObject, 0x4a4b35f, (unsigned int*)&mTimeUntilRestartMs_124);
    mTimeUntilRestartMs_124 *= 1000;
    break;
  }
  case kPaused:
    mTimeUntilRestartMs_124 -= (s32)elapsedTimeMs;
    if (mTimeUntilRestartMs_124 <= 0)
      mPauseState_120 = kRunning;
    break;
  case kRunning:
    for (UniverseEventEntry* it = mpEventsBegin_f8; it != mpEventsEnd_fc; ++it) {
      UniverseEvent* const event = it->mpEvent;
      const float eventFrequency = event->GetEventFrequency(elapsedTimeMs);
      if (eventFrequency > 0.0f && SP::sMathRandom.RandomDoubleUniform() < eventFrequency) {
        const int count = it->mActions.size();
        WeightList weights(count);
        for (int i = 0; i < count; ++i)
          weights.mpBegin[i] = it->mActions[i]->GetWeight();
        const int pick = PickWeightedIndex((IntVector*)&weights);
        if (pick < count) {
          UniverseAction* const action = it->mActions[pick];
          NewMissionList newMissions;
          if (event->TryCreateMission(*action, *(RunningEventList*)&newMissions) > 0) {
            cTerrainSphere_s0101_37b0* const player =
                (cTerrainSphere_s0101_37b0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
            const u32 kFirstDisaster = 0x5f81e5fd;
            if (player && !((cHashTableD*)player)->Contains(kFirstDisaster)) {
              player->HasFlagOrInsert(kFirstDisaster);
              SP::cPlanetRecord* const target =
                  ((MissionTarget*)newMissions.mpBegin[0].mpObject)->GetTargetPlanet()->mpPlanetRecord;
              void* const star = ((cGameNounManager_s0101_37b0*)((cBioElemSort*)target)->SortBanners());
              (*(cSpaceTokenTranslator**)g_016e0d08)->mpMission_0c = target;
              (*(cSpaceTokenTranslator**)g_016e0d08)->mpStar_10 = star;
              ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0xf8052a28);
            }
            mPauseState_120 = kStartPause;
          }
        }
      }
    }
    break;
  }
}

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
};
struct UniPair {
    void* mpA;
    void* mpB;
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
namespace SP {
void __thiscall cSimulatorUniverse_s0101_46c0::FUN_01015130()
{
    ((UniFace*)(SP::SimTicker()))->Method(this);
    UniSub* s = (UniSub*)((char*)this + 0x18);
    ((WorldMapStorage*)s)->DoNukeSubtree((eastl::rbtree_node_base*)s->mCount);
    UniPair* p = (UniPair*)((char*)this + 0x128);
    s->mNode.mpNext = &s->mNode;
    s->mNode.mpPrev = &s->mNode;
    s->mCount = 0;
    s->mFlag = 0;
    s->mExtra = 0;
    ((ShockVec*)p)->erase((tGrobShockData_s0101_37b0*)p->mpA, (tGrobShockData_s0101_37b0*)p->mpB);
    UniSub* t = (UniSub*)((char*)this + 0x198);
    ((WorldMapStorage*)t)->DoNukeSubtree((eastl::rbtree_node_base*)t->mCount);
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
    value.mField_04 = ((int)((::cStarRecordRef_s00ce_6950*)pRecord)->GetCommContext());
    ((SP::cSPTimer*)&value.mTimer_08)->Restart();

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

// eastl::vector_map<UniverseEvent*, vector<UniverseAction*>>: a sorted vector of pairs
struct UniverseEventMap : SP::cUniversePairVector {
    unsigned int mAllocator[2];                          // +0x0c
    unsigned char mCompare;                              // +0x14 eastl::less, an empty object
    SP::tUniverseActionVector& operator[](void* const& event);   // 0x01015410
    __forceinline SP::tUniversePair* InsertAt(SP::tUniversePair* position, const SP::tUniversePair& value);
};
// eastl::lower_bound (0x00612db0); the key is the first member of both the pairs and the value. operator[] needs the body
// in sight: cl then sees that the value does not escape.
__declspec(noinline) SP::tUniversePair* UniversePairLowerBound(SP::tUniversePair* first, SP::tUniversePair* last,
                                                               const void* value, unsigned char compare)
{
    int distance = last - first;
    while (distance > 0) {
        const int half = distance >> 1;
        SP::tUniversePair* const middle = first + half;
        if (middle->mpEvent < *(void* const*)value) {
            first = middle + 1;
            distance -= half + 1;
        } else {
            distance = half;
        }
    }
    return first;
}
// eastl::VectorBase<UniverseAction*, sp_vector_allocator>(n, allocator) (0x00b93c60), in sight for the same reason
struct UniverseActionBuffer : SP::tUniverseActionVector {
    UniverseActionBuffer() {}
    __declspec(noinline) UniverseActionBuffer(int n, const SP::tActionAllocator&)
    {
        mpBegin = n ? operator new[](n * sizeof(UniverseAction*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = (UniverseAction**)mpBegin + n;
    }
};
struct UniverseActionList : UniverseActionBuffer {
    __forceinline UniverseActionList()
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
    }
    __forceinline UniverseActionList(const UniverseActionList& x)
        : UniverseActionBuffer((UniverseAction**)x.mpEnd - (UniverseAction**)x.mpBegin, x.mAllocator)
    {
        mpEnd = memcpy(mpBegin, x.mpBegin, (char*)x.mpEnd - (char*)x.mpBegin);
    }
    __forceinline ~UniverseActionList()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
// eastl::pair<UniverseEvent*, vector<UniverseAction*>>
struct UniversePairValue {
    void* mpEvent;                                       // +0x00
    UniverseActionList mActions;                         // +0x04
    __forceinline UniversePairValue(void* const& event, const UniverseActionList& actions) : mpEvent(event), mActions(actions) {}
    operator const SP::tUniversePair&() const { return *(const SP::tUniversePair*)this; }
};

__forceinline SP::tUniversePair* UniverseEventMap::InsertAt(SP::tUniversePair* position, const SP::tUniversePair& value)
{
    SP::tUniversePair* const last = mpEnd;
    if (position != last && value.mpEvent < position->mpEvent)
        position = UniversePairLowerBound(mpBegin, position, &value, mCompare);
    else
        position = UniversePairLowerBound(position, last, &value, mCompare);
    if (position == last || value.mpEvent < position->mpEvent)
        position = Insert(position, value);
    return position;
}

// @ 0x01015410 ??AUniverseEventMap@@QAEAAUtUniverseActionVector@SP@@ABQAX@Z
SP::tUniverseActionVector& UniverseEventMap::operator[](void* const& event)
{
    SP::tUniversePair* it = UniversePairLowerBound(mpBegin, mpEnd, &event, mCompare);
    if (it == mpEnd || event < it->mpEvent)
        it = InsertAt(it, UniversePairValue(event, UniverseActionList()));
    return it->mActions;
}

struct UniverseAction_s0101_54f0;
struct UniverseEvent_s0101_54f0;
struct ActionVector_s0101_54f0 {
    UniverseAction_s0101_54f0** mpBegin;
    UniverseAction_s0101_54f0** mpEnd;
    UniverseAction_s0101_54f0** mpCapacity;
    void DoInsertValue(UniverseAction_s0101_54f0** pos, UniverseAction_s0101_54f0* const& v);  // 0x00b96600
    void push_back(UniverseAction_s0101_54f0* const& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) UniverseAction_s0101_54f0*(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
struct EventMap_s0101_54f0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    EventMap_s0101_54f0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ActionVector_s0101_54f0& operator[](UniverseEvent_s0101_54f0* const& key);  // 0x01015410
};
struct PropListPtr_s0101_54f0 {
    cPropertyList* mpObject;
    PropListPtr_s0101_54f0() : mpObject(0) {}
    SP::cPropertyList** AsPPTypeParam()
    {
        if (mpObject) {
            cPropertyList* const p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return (SP::cPropertyList**)&mpObject;
    }
};
namespace SP { cIPropertyManager* PropertyManager(); }                             // 0x0067de30
static inline void LoadInt_s0101_54f0(cPropertyList* l, uint32_t id, int& dst)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 9)
        dst = *((EA::Variant*)p)->GetInt();
}
static inline void LoadFloat_s0101_54f0(cPropertyList* l, uint32_t id, float& dst)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 13)
        dst = *p->GetFloat();
}
static inline float GetFloatDef_s0101_54f0(cPropertyList* l, uint32_t id, float def)
{
    Property* p;
    if (l && l->GetProperty(id, &p) && p->mType == 13)
        return *p->GetFloat();
    return def;
}
struct RBAnchor_s0101_54f0 {
    void* right;
    void* left;
    void* parent;
    char color;
};
struct RBMap_s0101_54f0 {
    uint32_t mCompare;
    RBAnchor_s0101_54f0 mAnchor;
    int mnSize;
    RBMap_s0101_54f0() : mAnchor()
    {
        mAnchor.right = &mAnchor;
        mAnchor.left = &mAnchor;
        mAnchor.parent = 0;
        mAnchor.color = 0;
        mnSize = 0;
    }
};
struct GrobWarAttackEvent_s0101_54f0 {
    virtual void f();
    int a; float x, y, z; int b;
    GrobWarAttackEvent_s0101_54f0() : a(0), x(0.0f), y(0.0f), z(0.0f), b(0) {}
    void Init();                                                          // 0x0100e150
};
struct Ev34_s0101_54f0 { virtual void f(); };
struct Ac38_s0101_54f0 { virtual void f(); int pad; };
struct Ev40_s0101_54f0 { virtual void f(); unsigned __int64 t; Ev40_s0101_54f0() : t(0) {} };
struct Ac50_s0101_54f0 { virtual void f(); int pad; };
struct Ev58_s0101_54f0 { virtual void f(); unsigned __int64 t; Ev58_s0101_54f0() : t(0) {} };
struct Ac68_s0101_54f0 { virtual void f(); int pad; };
struct Ev70_s0101_54f0 { virtual void f(); unsigned __int64 t; Ev70_s0101_54f0() : t(0) {} };
struct Ac80_s0101_54f0 { virtual void f(); int pad; };
struct Ev88_s0101_54f0 { virtual void f(); unsigned __int64 t; Ev88_s0101_54f0() : t(0) {} };
struct Ac98_s0101_54f0 { virtual void f(); int pad; };
struct Eva0_s0101_54f0 { virtual void f(); unsigned __int64 t; Eva0_s0101_54f0() : t(0) {} };
struct Acb0_s0101_54f0 { virtual void f(); };
struct Accc_s0101_54f0 { virtual void f(); };
struct Evd0_s0101_54f0 { virtual void f(); int a; Evd0_s0101_54f0() : a(0) {} };
struct Acd8_s0101_54f0 { virtual void f(); };
struct Evdc_s0101_54f0 { virtual void f(); float a; Evdc_s0101_54f0() : a(0.0f) {} };
struct Ace4_s0101_54f0 { virtual void f(); };
struct Eve8_s0101_54f0 { virtual void f(); float a; int b; Eve8_s0101_54f0() : a(0.0f), b(0) {} };
struct Acf4_s0101_54f0 { virtual void f(); };
struct GonzagoA_s0101_54f0 { virtual void a0(); int padA; };
struct GonzagoB_s0101_54f0 { virtual void b0(); int padB; };
struct GonzagoDispatchHeaders_s0101_54f0 {
    void* mpPrimaryTable;
    char mReserved04[4];
    void* mpSecondaryTable;
};
extern char gWalkAroundPrimary_s0101_54f0[28];        // 0x01495894
extern char gWalkAroundSecondary_s0101_54f0[36];      // 0x01495870
struct __declspec(novtable) cGonzagoSimulator_s0101_54f0 : GonzagoA_s0101_54f0, GonzagoB_s0101_54f0 {
    cGonzagoSimulator_s0101_54f0();                                       // 0x00b5b6c0
    ~cGonzagoSimulator_s0101_54f0();
};
inline cGonzagoSimulator_s0101_54f0::~cGonzagoSimulator_s0101_54f0()
{
    ((GonzagoDispatchHeaders_s0101_54f0*)this)->mpPrimaryTable = g_13ec458;
    ((GonzagoDispatchHeaders_s0101_54f0*)this)->mpSecondaryTable = vtbl_cEditorResource;
    _ReadWriteBarrier();
}
struct Sub110_s0101_54f0 {               // sub-object at +0x110, inline constructor
    int m110, m114, m118;
    unsigned m11c;
    int m120;
    unsigned m124;
    int m128, m12c, m130;
    Sub110_s0101_54f0() : m110(-1), m114(0), m120(2), m124(0), m128(0), m12c(0), m130(0) {}
};
struct cSimulatorUniverse_s0101_54f0 : cGonzagoSimulator_s0101_54f0 {
    PropListPtr_s0101_54f0 mTuning;           // +0x10
    int m14;                       // +0x14
    RBMap_s0101_54f0 mTimeOfLastUpdate;       // +0x18 (anchor +0x1c)
    int pad30;
    Ev34_s0101_54f0 ev34;                     // +0x34
    Ac38_s0101_54f0 ac38;                     // +0x38
    Ev40_s0101_54f0 ev40;                     // +0x40
    Ac50_s0101_54f0 ac50;                     // +0x50
    Ev58_s0101_54f0 ev58;                     // +0x58
    Ac68_s0101_54f0 ac68;                     // +0x68
    Ev70_s0101_54f0 ev70;                     // +0x70
    Ac80_s0101_54f0 ac80;                     // +0x80
    Ev88_s0101_54f0 ev88;                     // +0x88
    Ac98_s0101_54f0 ac98;                     // +0x98
    Eva0_s0101_54f0 eva0;                     // +0xa0
    Acb0_s0101_54f0 acb0;                     // +0xb0
    GrobWarAttackEvent_s0101_54f0 evb4;       // +0xb4
    Accc_s0101_54f0 accc;                     // +0xcc
    Evd0_s0101_54f0 evd0;                     // +0xd0
    Acd8_s0101_54f0 acd8;                     // +0xd8
    Evdc_s0101_54f0 evdc;                     // +0xdc
    Ace4_s0101_54f0 ace4;                     // +0xe4
    Eve8_s0101_54f0 eve8;                     // +0xe8
    Acf4_s0101_54f0 acf4;                     // +0xf4
    EventMap_s0101_54f0 mEventList;           // +0xf8
    int pad104[3];
    Sub110_s0101_54f0 mSub110;           // +0x110
    int m134, m138;
    float f13c, f140, f144, f148, f14c, f150, f154;
    int m158;
    unsigned m15c;
    float f160, f164, f168, f16c, f170, f174, f178;
    RBMap_s0101_54f0 mAwarenessValue;         // +0x17c (anchor +0x180)
    int pad194[1];
    RBMap_s0101_54f0 mThird;                  // +0x198 (anchor +0x19c)
    int pad1ac;

    void AddEvent(UniverseEvent_s0101_54f0* e, UniverseAction_s0101_54f0* a) { mEventList[e].push_back(a); }
    cSimulatorUniverse_s0101_54f0();
    virtual void a0() = 0;
    virtual void b0() = 0;
};


// @ 0x010154f0
cSimulatorUniverse_s0101_54f0::cSimulatorUniverse_s0101_54f0()
    : m14(0), f13c(0.0f), f140(0.0f), f144(0.0f), f148(0.0f), f150(0.0f), f154(0.0f), m158(0), m15c(0)
{
    reinterpret_cast<cSimulatorUniverse_s0101_54f0*&>(gSimUniverse) = this;
    SP::cIPropertyManager* mgr = SP::PropertyManager();
    mgr->GetPropertyList(0x3e9793b5, 0x2ae0c7e, mTuning.AsPPTypeParam());
    LoadInt_s0101_54f0(mTuning.mpObject, 0x4a4b35f, (int&)mSub110.m124);
    mSub110.m124 = mSub110.m124 * 1000;
    LoadInt_s0101_54f0(mTuning.mpObject, 0x4a5e5bb, mSub110.m118);
    {
        float v = 0.0f;
        LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5bc, v);
        mSub110.m11c = (unsigned)X87RoundToInt64(v * kfThousand);
    }
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5bd, f13c);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5be, f140);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5bf, f144);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5c0, f148);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5d0, f14c);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5c1, f154);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5d1, f150);
    {
        float v = 0.0f;
        LoadFloat_s0101_54f0(mTuning.mpObject, 0x4a5e5d2, v);
        m15c = (unsigned)X87RoundToInt64(v * kfThousand);
    }
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9da9, f160);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9da7, f164);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9da5, f168);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9da4, f16c);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9da2, f170);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9d9f, f178);
    LoadFloat_s0101_54f0(mTuning.mpObject, 0x55b9d9c, f174);
    evb4.Init();
    AddEvent((UniverseEvent_s0101_54f0*)&ev34, (UniverseAction_s0101_54f0*)&ac38);
    AddEvent((UniverseEvent_s0101_54f0*)&ev40, (UniverseAction_s0101_54f0*)&ac50);
    AddEvent((UniverseEvent_s0101_54f0*)&ev58, (UniverseAction_s0101_54f0*)&ac68);
    AddEvent((UniverseEvent_s0101_54f0*)&ev70, (UniverseAction_s0101_54f0*)&ac80);
    AddEvent((UniverseEvent_s0101_54f0*)&ev88, (UniverseAction_s0101_54f0*)&ac98);
    AddEvent((UniverseEvent_s0101_54f0*)&eva0, (UniverseAction_s0101_54f0*)&acb0);
    AddEvent((UniverseEvent_s0101_54f0*)&evb4, (UniverseAction_s0101_54f0*)&accc);
    AddEvent((UniverseEvent_s0101_54f0*)&evdc, (UniverseAction_s0101_54f0*)&ace4);
    AddEvent((UniverseEvent_s0101_54f0*)&eve8, (UniverseAction_s0101_54f0*)&acf4);
}

typedef void (*ShockHeapFn)(tGrobShockData*, int, int, int, tGrobShockData, UniverseShockCompare);

// @ 0x01012330
void UniverseMakeShockHeap(tGrobShockData* first, tGrobShockData* last,
                          UniverseShockCompare compare)
{
    int count = (int)(last - first);
    if (count >= 2) {
        int parent = ((count - 2) >> 1) + 1;
        do {
            --parent;
            ((ShockHeapFn)adjust_heap_grob)(first, parent, count, parent, first[parent], compare);  // eastl::adjust_heap
        } while (parent != 0);
    }
}

// @ 0x010123d0
void __cdecl FUN_010123d0(tGrobShockData* first, tGrobShockData* last,
                          UniverseShockCompare compare)
{
    while (last - first > 1) {
        FUN_01011a40(first, last, compare);
        --last;
    }
}

// ---- 0x01012640 helpers (stand-ins; exact slice shapes)
struct cGrobTeaseRaid { int Start(int arg1, int arg2); };
struct cNounMgr_s01011530 {
};
struct cStarManager_s01011530 {
};
struct cMissionMgrT {
    cSPMission* CreateMissionFromID(unsigned int id, unsigned int a, unsigned int b, unsigned int c);
};
struct cMission_s01011530 {
    virtual void v0();                                         // +0x00
    virtual void v1();                                         // +0x04
    virtual void v2();                                         // +0x08
    virtual void* GetEvent(int id);                            // +0x0c
    virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40();
    virtual void* vA4();                                       // +0x0a4
};
struct cRaidEvent {
    __forceinline int GenerateBomberCount() { return ((cSPRaidEvent*)this)->GenerateBomberCount(); }  // 0x00c5b530
    void SetTargetEmpire(SP::cEmpire *target);                                // 0x00c5b370
    __forceinline void FUN_c47180(int a) { ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180(a); }  // 0x00c47180
    __forceinline void FUN_c5b390(int a) { ((cSPMission_s00c5_b390*)this)->SetEmpire(a); }  // 0x00c5b390
    __forceinline void Accept() { ((SP::cSPMission*)this)->Accept(); }  // 0x00c485b0
};
struct W00e1c7f0 { void FUN_00e1c7f0(P const &p); };        // 0x00e1c7f0

// @ 0x01012640
int cGrobTeaseRaid::Start(int arg1, int arg2)
{
    if (arg1 == 0)
        return 0;
    SP::GetPlayerEmpire();
    void* x   = ((cStarManager_s00ba_8830*)SP::StarManager())->GetByFieldID();
    void* av2 = ((SP::cGameNounManager*)(void*)((cBioElemSort*)arg1)->SortBanners())->GetAvatar();
    void* esi = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)av2);
    if (esi == 0)
        return 0;
    void* mm = SP::GetMissionManager();
    if (mm == 0)
        return 0;

    void* mission = ((cMissionMgrT*)mm)->CreateMissionFromID(0x56afe39d, arg1, (unsigned int)esi, 0);
    if (mission == 0)
        return 0;

    void* raid = ((cMission_s01011530*)mission)->GetEvent(0x3960c0a);
    if (raid == 0)
        return 0;

    ((cRaidEvent*)raid)->SetTargetEmpire((SP::cEmpire *)((int)x));
    ((cRaidEvent*)raid)->FUN_c47180(arg1);
    int count = ((cRaidEvent*)raid)->GenerateBomberCount();
    ((cRaidEvent*)raid)->FUN_c5b390(count);
    ((cRaidEvent*)raid)->Accept();

    cMission_s01011530* __restrict m = (cMission_s01011530*)mission;
    void* tmp = m;
    m->v0();
    ((W00e1c7f0*)arg2)->FUN_00e1c7f0(*(const P*)&tmp);
    if (tmp)
        ((cMission_s01011530*)tmp)->v1();
    return 1;
}

// ---- 0x01012450 / 0x01012540 helpers
struct cWarRaid { int Start(int arg1, void* arg2); };
struct cGrobWarRaid { int Start(int arg1, int arg2); };
struct cEmpire_s01011530 { __forceinline int GetRandomEnemy(int flag) { return ((int(__thiscall*)(void*, int))FUN_00c31a90)(this, flag); } };  // 0x00c31a90
          // 0x00ce6950
struct cThunk_s01011530 {
    __forceinline void* FUN_aeb7a0(void* empireId, void* context, void* a, int id, void* mission, int b, int c)  // 0x00aeb7a0
    { return ((void*(__thiscall*)(void*, void*, void*, void*, int, void*, int, int))FUN_00aeb7a0)(this, empireId, context, a, id, mission, b, c); }
};

// @ 0x01012450
int cWarRaid::Start(int arg1, void* arg2)
{
    int a4 = arg1;
    int a8 = (int)arg2;
    int t1001;
    int t1004;
    int t1050;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1055;
    int t1059;
    int t1063;
    int t1069;
    int t1074;
    int t1078;
    int t1087;
    int t1092;
    t1001 = (int)SP::GetPlayerEmpire();
    t1004 = (int)(t1001);
    t1050 = ((cEmpire_s01011530*)t1004)->GetRandomEnemy(1);
    if (t1050 == (int)0) {
        return (int)(t1050);
    }
    t1012 = (int)SP::GetMissionManager();
    t1015 = (int)((int)(a4));
    t1016 = (int)(t1012);
    if (t1015 != (int)0) {
        t1017 = (int)(t1015);
        t1018 = (int)((cBioElemSort*)t1017)->SortBanners();
        t1021 = (int)(t1018);
        t1022 = (int)((SP::cGameNounManager*)t1021)->GetAvatar();
        t1029 = (int)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)t1022);
        t1032 = (int)(t1016);
        t1033 = (int)((cMissionMgrT*)t1032)->CreateMissionFromID(0x77184bae, t1015, (unsigned int)t1029, 0);
        t1036 = (int)(t1033);
        if (t1036 != (int)0) {
            t1039 = (int)(t1036);
            t1040 = (int)((cMission_s01011530*)t1039)->GetEvent(0x3960c0a);
            t1043 = (int)(t1040);
            if (t1043 != (int)0) {
                int x4;
                t1045 = (int)(t1043);
                t1046 = (int)((cRaidEvent*)t1045)->GenerateBomberCount();
                t1049 = (int)(t1046);
                t1051 = (int)(t1043);
                ((cRaidEvent*)t1051)->SetTargetEmpire((SP::cEmpire*)t1050);
                t1055 = (int)(t1043);
                ((cRaidEvent*)t1055)->FUN_c47180(t1015);
                t1059 = (int)(t1043);
                ((cRaidEvent*)t1059)->FUN_c5b390(t1049);
                t1063 = (int)(t1043);
                ((cRaidEvent*)t1063)->Accept();
                t1069 = (int)(t1036);
                *(int*)&(x4) = (int)(t1036);
                ((cMission_s01011530*)t1069)->v0();
                t1074 = (int)((int)(a8));
                ((W00e1c7f0*)t1074)->FUN_00e1c7f0(*(const P*)&x4);
                if ((int)((int)(x4)) != (int)0) {
                    t1078 = (int)((int)(x4));
                    ((cMission_s01011530*)t1078)->v1();
                }
                t1087 = (int)((int)1);
                return (int)(t1087);
            }
        }
    }
    t1092 = (int)((int)0);
    return (int)(t1092);
}

// @ 0x01012540
int cGrobWarRaid::Start(int arg1, int arg2)
{
    int a4 = arg1;
    int a8 = (int)arg2;
    int x4;
    int t1001;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1017;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1039;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1051;
    int t1054;
    int t1058;
    int t1064;
    int t1065;
    int t1066;
    int t1069;
    int t1070;
    int t1076;
    int t1082;
    int t1086;
    int t1087;
    int t1091;
    int t1100;
    int il2c_f1;
    t1001 = (int)((int)(a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1006 = (int)SP::GetPlayerEmpire();
    t1009 = (int)(t1006);
    t1010 = (int)SP::StarManager();
    t1013 = (int)(t1010);
    t1014 = (int)((cStarManager_s00ba_8830*)t1013)->GetByFieldID();
    *(int*)&(x4) = (int)(t1014);
    t1017 = (int)SP::GetMissionManager();
    if (t1017 == (int)0) {
        return (int)(t1017);
    }
    t1024 = (int)(t1017);
    t1025 = (int)((cMissionMgrT*)t1024)->CreateMissionFromID(0x25089345, t1001, (unsigned int)t1009, 0);
    t1028 = (int)(t1025);
    il2c_f1 = 0;
    if (t1028 != (int)0) {
        t1031 = (int)(t1028);
        t1032 = (int)((cMission_s01011530*)t1031)->GetEvent(0x3960c0a);
        t1035 = (int)(t1032);
        if (t1035 != (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        t1039 = (int)((int)0);
        return (int)(t1039);
    }
    t1041 = (int)((int)(x4));
    t1042 = (int)(t1035);
    ((cRaidEvent*)t1042)->SetTargetEmpire((SP::cEmpire*)t1041);
    t1046 = (int)(t1035);
    ((cRaidEvent*)t1046)->FUN_c47180(t1001);
    t1050 = (int)(t1035);
    t1051 = (int)((cRaidEvent*)t1050)->GenerateBomberCount();
    t1054 = (int)(t1035);
    ((cRaidEvent*)t1054)->FUN_c5b390(t1051);
    t1058 = (int)(t1035);
    ((cRaidEvent*)t1058)->Accept();
    t1064 = (int)(*(int*)((char*)(t1009) + 132));
    t1065 = (int)(t1028);
    t1069 = (int)(t1001);
    ((void*(__thiscall*)(void*, void*, void*, void*, int, void*, int, int))FUN_00aeb7a0)(SP::GetCommManager(), (void*)t1064, ((cStarRecordRef_s00ce_6950*)t1069)->GetCommContext(), ((cMission_s01011530*)t1065)->vA4(), 0x8b756f4b, (void*)t1028, 0, 0);
    t1082 = (int)(t1028);
    cMission_s01011530* __restrict rq1 = (cMission_s01011530*)t1028;
    *(int*)&(x4) = (int)(t1028);
    rq1->v0();
    t1086 = (int)((int)&x4);
    t1087 = (int)((int)(a8));
    ((W00e1c7f0*)t1087)->FUN_00e1c7f0(*(const P*)t1086);
    t1091 = (int)((int)(x4));
    if (t1091 != (int)0) {
        ((cMission_s01011530*)t1091)->v1();
    }
    t1100 = (int)((int)1);
    return (int)(t1100);
}

// ---- 0x01012820 helpers
struct cMissionList;
struct cMissionSpawn { int Add(int arg1, cMissionList* list); };
struct cRefObj_s01012820 { virtual void AddRef(); virtual void Release(); };
struct cMissionList {
    cRefObj_s01012820** mBegin;
    cRefObj_s01012820** mEnd;
    cRefObj_s01012820** mCapacity;
    __forceinline void insert(cRefObj_s01012820** pos, cRefObj_s01012820** value) { ((void(__thiscall*)(void*, void*, void*))FUN_00aea5d0)(this, pos, value); }  // 0x00aea5d0
};
struct cMission_s01012820 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* GetEvent(int id);                                  // +0x0c
};

// ---- 0x01012730 helpers
struct cRaidSpawn_s01012730 { int Start(int arg1, cMissionList* list); };

// @ 0x01012730
int cRaidSpawn_s01012730::Start(int arg1, cMissionList* list)
{
    cMissionMgrT* mm = (cMissionMgrT*)SP::GetMissionManager();
    if (arg1 != 0)
    {
        void* avatar = (void*)((cBioElemSort*)arg1)->SortBanners();
        void* av2    = ((SP::cGameNounManager*)avatar)->GetAvatar();
        void* civ    = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)av2);

        cRefObj_s01012820* mission = (cRefObj_s01012820*)mm->CreateMissionFromID(0xa4b0a2df, arg1, (unsigned int)civ, 0);
        if (mission != 0) {
            void* raid = ((cMission_s01012820*)mission)->GetEvent(0x3960c0a);
            int count = ((cRaidEvent*)raid)->GenerateBomberCount();
            ((cRaidEvent*)raid)->SetTargetEmpire(0);
            ((cRaidEvent*)raid)->FUN_c47180(arg1);
            ((cRaidEvent*)raid)->FUN_c5b390(count);
            ((cRaidEvent*)raid)->Accept();

            cRefObj_s01012820* tmp = mission;
            mission->AddRef();

            if (list->mEnd < list->mCapacity) {
                cRefObj_s01012820** slot = list->mEnd++;
                if (slot != 0) {
                    *slot = mission;
                    mission->AddRef();
                }
            } else {
                list->insert(list->mEnd, &tmp);
                mission = tmp;
            }

            if (mission != 0)
                mission->Release();
            return 1;
        }
    }
    return 0;
}

// @ 0x01012820
int cMissionSpawn::Add(int arg1, cMissionList* list)
{
    cMissionMgrT* mm = (cMissionMgrT*)SP::GetMissionManager();
    if (arg1 != 0)
    {
        void* avatar = (void*)((cBioElemSort*)arg1)->SortBanners();
        void* av2    = ((SP::cGameNounManager*)avatar)->GetAvatar();
        void* civ    = (void*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((unsigned int)av2);

        cRefObj_s01012820* mission = (cRefObj_s01012820*)mm->CreateMissionFromID(0xd646c543, arg1, (unsigned int)civ, 0);
        if (mission != 0) {
            void* raid = ((cMission_s01012820*)mission)->GetEvent(0x3960c0a);
            if (raid != 0) {
                ((cRaidEvent*)raid)->SetTargetEmpire(0);
                ((cRaidEvent*)raid)->FUN_c47180(arg1);
                int count = ((cRaidEvent*)raid)->GenerateBomberCount();
                ((cRaidEvent*)raid)->FUN_c5b390(count);
                ((cRaidEvent*)raid)->Accept();
            }
        }

        cRefObj_s01012820* tmp = mission;
        if (mission != 0)
            mission->AddRef();

        if (list->mEnd < list->mCapacity) {
            cRefObj_s01012820** slot = list->mEnd++;
            if (slot != 0) {
                *slot = mission;
                if (mission != 0)
                    mission->AddRef();
            }
        } else {
            list->insert(list->mEnd, &tmp);
            mission = tmp;
        }

        if (mission != 0)
            mission->Release();
        return 1;
    }
    return 0;
}

// ---- 0x01012910 helpers
struct C_00aea5d0_s01012910 { __forceinline void FUN_00aea5d0(unsigned int a, unsigned int b) { ((void(__thiscall*)(void*, unsigned int, unsigned int))::FUN_00aea5d0)(this, a, b); } };  // 0x00aea5d0
static __forceinline int FUN_00b3d2a0_s01012910(unsigned int a) { return ((int(__stdcall*)(unsigned int))SP::StarManager)(a); }  // 0x00b3d2a0
struct C_00b8de30_s01012910 { __forceinline int FUN_00b8de30() { return ((cBioElemSort*)this)->SortBanners(); } };  // 0x00b8de30
struct C_00ba9370_s01012910 { int FUN_00ba9370(); };                            // 0x00ba9370
struct il2c_vc0_s01012910 { virtual void s0(); };
struct il2c_vc1_s01012910 { virtual void s0(); };
struct il2c_vc2_s01012910 { virtual void s0(); virtual void s1(); };

// @ 0x01012910
extern "C" int __stdcall FUN_01012910(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1044;
    int t1048;
    int t1054;
    int t1058;
    int t1060;
    t1001 = (int)((int)(a4));
    if (t1001 != 0) {
        t1004 = (int)SP::GetMissionManager();
        t1007 = t1001;
        t1008 = t1004;
        t1009 = (int)((C_00b8de30_s01012910*)(t1007))->FUN_00b8de30();
        t1012 = t1009;
        t1013 = (int)((SP::cGameNounManager*)(t1012))->GetAvatar();
        t1016 = (int)FUN_00b3d2a0_s01012910(t1013);
        t1019 = t1016;
        t1020 = (int)((C_00ba9370_s01012910*)(t1019))->FUN_00ba9370();
        t1023 = t1008;
        t1024 = (int)((C_00fec590_s01012910*)(t1023))->CreateMissionFromID(0xA7C92499u, t1001, t1020, 0);
        t1027 = t1024;
        t1028 = t1027;
        ((SP::cSPMission*)(t1028))->Accept();
        *(int*)&(a4) = t1027;
        if (t1027 != 0) {
            t1035 = t1027;
            ((il2c_vc0_s01012910*)(t1035))->s0();
        }
        t1039 = (int)((int)(a8));
        t1040 = (int)(*(int*)((char*)(t1039) + 4));
        if (t1040 < (unsigned int)*(int*)((char*)(t1039) + 8)) {
            t1041 = (int)(t1040 + (int)4);
            *(int*)((char*)(t1039) + 4) = t1041;
            if (t1040 != 0) {
                *(int*)((char*)(t1040)) = t1027;
                if (t1027 == 0) {
                    t1058 = 1;
                    return t1058;
                }
                t1044 = t1027;
                ((il2c_vc1_s01012910*)(t1044))->s0();
            }
        } else {
            t1048 = (int)((int)&a4);
            ((C_00aea5d0_s01012910*)(t1039))->FUN_00aea5d0(t1040, t1048);
            t1027 = (int)((int)(a4));
        }
        if (t1027 != 0) {
            t1054 = t1027;
            ((il2c_vc2_s01012910*)(t1054))->s1();
        }
        t1058 = 1;
        return t1058;
    }
    t1060 = 0;
    return t1060;
}

// @ 0x01012f80
tGrobShockData* __cdecl FUN_01012f80(tGrobShockData* first, tGrobShockData* last,
                                     tGrobShockData pivot, UniverseShockCompare compare)
{
    for (;;) {
        if (compare(*first, pivot)) {
            ++first;
            continue;
        }
        --last;
        for (;;) {
            if (compare(pivot, *last)) {
                --last;
                continue;
            }
            if (first < last) {
                FUN_01010f70(first, last);
                ++first;
                break;
            }
            return first;
        }
    }
}

// @ 0x01012ff0
void partial_sort_grobShock(tGrobShockData* first, tGrobShockData* middle,
                            tGrobShockData* last, UniverseShockCompare compare)
{
    UniverseMakeShockHeap(first, middle, compare);

    for (tGrobShockData* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const tGrobShockData temp(*i);
            *i = *first;
            ((ShockHeapFn)adjust_heap_grob)(first, 0, (int)(middle - first), 0, temp, compare);  // eastl::adjust_heap
        }
    }

    FUN_010123d0(first, middle, compare);
}

// ---- 0x01012c20 (eastl MapIndex::Map<unsigned, __int64>::operator[])
namespace MapIndex {
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char mColor;
};
struct UniqueKeys {};
void InsertNode(NodeBase* node, NodeBase* parent, NodeBase* anchor, int side); // eastl::RBTreeInsert
void* AllocateNode(unsigned size);
template <class Key, class T>
struct Map {
    struct Value {
        Key first;
        T second;
        Value(const Key& key, const T& value) : first(key), second(value) {}
    };
    struct Node : NodeBase { Value mValue; };
    struct Iterator {
        Node* mpNode;
        explicit Iterator(const NodeBase* node) : mpNode(static_cast<Node*>(const_cast<NodeBase*>(node))) {}
        Iterator(const Iterator& other) : mpNode(other.mpNode) {}
        Value* operator->() const { return &mpNode->mValue; }
    };
    char mCompare;
    NodeBase mAnchor;
    __declspec(noinline) T& operator[](const Key& key);
    Iterator LowerBound(const Key& key);
    Iterator Insert(Iterator position, const Value& value) { return DoInsertValue(position, value, UniqueKeys()); }
    Iterator DoInsertValue(Iterator position, const Value& value, UniqueKeys);
};
template <class Key, class T>
__forceinline typename Map<Key, T>::Iterator Map<Key, T>::LowerBound(const Key& key)
{
    Node* current = static_cast<Node*>(mAnchor.mpNodeParent);
    NodeBase* lower = &mAnchor;
    while (current) {
        if (!(current->mValue.first < key)) {
            lower = current;
            current = static_cast<Node*>(current->mpNodeLeft);
        } else {
            current = static_cast<Node*>(current->mpNodeRight);
        }
    }
    return Iterator(lower);
}
template <class Key, class T>
__declspec(noinline) typename Map<Key, T>::Iterator Map<Key, T>::DoInsertValue(Iterator position, const Value& value, UniqueKeys)
{
    Node* const node = static_cast<Node*>(AllocateNode(sizeof(Node)));
    if (node) {
        node->mValue.first = value.first;
        node->mValue.second = value.second;
    }
    InsertNode(node, position.mpNode, &mAnchor, 0);
    return Iterator(node);
}
template <class Key, class T>
T& Map<Key, T>::operator[](const Key& key)
{
    Iterator lower(LowerBound(key));
    if (lower.mpNode == &mAnchor || key < lower->first)
        lower = Insert(lower, Value(key, T()));
    return lower->second;
}
} // namespace MapIndex

// @ 0x01012c20
template unsigned __int64& MapIndex::Map<unsigned, unsigned __int64>::operator[](const unsigned&);

struct cEmpireFlags_010137b0 { unsigned mLow : 6; unsigned mbBit6 : 1; unsigned mHigh : 25; };   // cEmpire +0x50
static __forceinline bool HasBit6(const cEmpire* empire) { const bool set = ((const cEmpireFlags_010137b0&)empire->mFlags_50).mbBit6; return set; }
struct cEmpireList_010137b0 {                                              // eastl::vector<cEmpire*>
    cEmpire** mpBegin; cEmpire** mpEnd; cEmpire** mpCapacity; int mAllocator[2];
    cEmpireList_010137b0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cEmpireList_010137b0() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
typedef MapIndex::Map<unsigned, unsigned __int64> EmpireTimes_010137b0;     // the last update of each empire
typedef MapIndex::Map<unsigned, cEmpire*> StarEmpires_010137b0;
template <class M> static __forceinline typename M::Iterator FindIn(M& map, const unsigned& key)
{
    typename M::Iterator found(map.LowerBound(key));
    if (found.mpNode == &map.mAnchor || key < found->first)
        return typename M::Iterator(&map.mAnchor);
    return found;
}

// @ 0x010137b0
// It stands below eastl's map, which it uses. The empires near the player are updated each time; of the others, a hundred
// at a time, starting where the last call stopped.
void SimUniverse::UpdateEmpires(u64 elapsed)
{
    const float seconds = (float)elapsed * 0.001f;
    const u64 now = SP::GameTimeManager()->GetTimeAtStartOfFrame();
    cRelationshipManager_s0101_37b0* const relations = (cRelationshipManager_s0101_37b0*)SP::RelationshipManager();
    const u32 player = SP::GetPlayerEmpireID();

    cEmpireList_010137b0 near;
    ((bool (__thiscall*)(void*, cEmpireList_010137b0*))&GatherPlunderTargets)(this, &near);
    const s32 count = (s32)(near.mpEnd - near.mpBegin);
    for (s32 i = 0; i < count; ++i) {
        cEmpire* const empire = near.mpBegin[i];
        UpdateEmpireAlliancesAndWars(empire, seconds);
        const u32 id = empire->mId_84;
        (*(EmpireTimes_010137b0*)&mEmpireMap_18)[id] = now;
    }

    StarEmpires_010137b0& empires = *(StarEmpires_010137b0*)((tStarManager_s00ba_6430*)SP::StarManager())->GetBadgeTree();
    static u32 sNextEmpire = ((StarEmpires_010137b0::Node*)empires.mAnchor.mpNodeLeft)->mValue.second->mId_84;
    s32 updated = 0;
    StarEmpires_010137b0::Node* it = FindIn(empires, sNextEmpire).mpNode;
    do {
        if (it != &empires.mAnchor) {
            do {
                if (updated >= 100)
                    break;
                cEmpire* const empire = it->mValue.second;
                if (!HasBit6(empire)) {
                    const u32 id = empire->mId_84;
                    if (relations->IsAtWar(id, player)) {
                        EmpireTimes_010137b0::Iterator last(FindIn(*(EmpireTimes_010137b0*)&mEmpireMap_18, id));
                        if (last.mpNode == &((EmpireTimes_010137b0*)&mEmpireMap_18)->mAnchor) {
                            (*(EmpireTimes_010137b0*)&mEmpireMap_18)[id] = now;
                        } else {
                            UpdateEmpireAlliancesAndWars(empire, (float)(now - last->second) * 0.001f);
                            last->second = now;
                        }
                    }
                }
                ++updated;
                it = (StarEmpires_010137b0::Node*)RBTreeIncrement((RBNode*)it);
            } while (it != &empires.mAnchor);
        }
        if (it == &empires.mAnchor)
            it = (StarEmpires_010137b0::Node*)empires.mAnchor.mpNodeLeft;
        sNextEmpire = it->mValue.second->mId_84;
    } while (updated < 100);
}


// ---- 0x01011530 / 0x010117c0 helpers (slice shapes, standalone names)
struct PlanetVec3 {
    float x, y, z;
    PlanetVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    PlanetVec3(const PlanetVec3& o) : x(o.x), y(o.y), z(o.z) {}
    float SquaredLength() const { return x * x + y * y + z * z; }
};
inline PlanetVec3 operator-(const PlanetVec3& a, const PlanetVec3& b)
{
    return PlanetVec3(a.x - b.x, a.y - b.y, a.z - b.z);
}
struct PlanetCivData_s01011530 { const PlanetVec3& GetPosition(); };  // 0x005c65e0
struct PlanetRecord_s01011530 {
    virtual void AddRef();
    virtual void Release();
};
struct PlanetRef {
    PlanetRecord_s01011530* mpObject;
    PlanetRef(const PlanetRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~PlanetRef() { if (mpObject) mpObject->Release(); }
    PlanetRef& operator=(const PlanetRef& x) { return operator=(x.mpObject); }
    PlanetRef& operator=(PlanetRecord_s01011530* pObject) {
        if (pObject != mpObject) {
            PlanetRecord_s01011530* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    PlanetRecord_s01011530* operator->() const { return mpObject; }
    operator PlanetRecord_s01011530*() const { return mpObject; }
};
struct BioProtectorSort_s01011530 {
    PlanetVec3 mPos;
    bool operator()(PlanetRecord_s01011530* a, PlanetRecord_s01011530* b) const
    {
        const PlanetVec3 da = ((PlanetCivData_s01011530*)((cBioElemSort*)a)->SortBanners())->GetPosition() - mPos;
        const PlanetVec3 db = ((PlanetCivData_s01011530*)((cBioElemSort*)b)->SortBanners())->GetPosition() - mPos;
        return da.SquaredLength() < db.SquaredLength();
    }
};
void MakeHeap_s01011530(PlanetRef* first, PlanetRef* last, BioProtectorSort_s01011530 compare);  // 0x01010c70
typedef void (*AdjustHeapFn_s01011530)(PlanetRef*, int, int, int, PlanetRef, BioProtectorSort_s01011530);
void SortHeap_s01011530(PlanetRef* first, PlanetRef* last, BioProtectorSort_s01011530 compare);   // 0x01010ce0

// @ 0x01011530
void partial_sort(PlanetRef* first, PlanetRef* middle, PlanetRef* last, BioProtectorSort_s01011530 compare)
{
    MakeHeap_s01011530(first, middle, compare);
    for (PlanetRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const PlanetRef temp(*i);
            *i = *first;
            ((AdjustHeapFn_s01011530)FUN_0100ffc0)(first, 0, (int)(middle - first), 0, temp, compare);  // eastl::adjust_heap
        }
    }
    SortHeap_s01011530(first, middle, compare);
}

struct BioSort2 {
    PlanetVec3 mPos;
    __forceinline bool operator()(PlanetRecord_s01011530* a, PlanetRecord_s01011530* b) const { return ((BioProtectorSort*)this)->CompareAndCheck((cGameNoun*)a, (cGameNoun*)b); }  // 0x0100dc20
};
void MakeHeap2_s010117c0(PlanetRef* first, PlanetRef* last, BioSort2 compare);  // 0x01010d50
typedef void (*AdjustHeapFn_s010117c0)(PlanetRef*, int, int, int, PlanetRef, BioSort2);
void SortHeap2_s010117c0(PlanetRef* first, PlanetRef* last, BioSort2 compare);   // 0x01010dc0

// @ 0x010117c0
void partial_sort(PlanetRef* first, PlanetRef* middle, PlanetRef* last, BioSort2 compare)
{
    MakeHeap2_s010117c0(first, middle, compare);
    for (PlanetRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const PlanetRef temp(*i);
            *i = *first;
            ((AdjustHeapFn_s010117c0)AdjustHeap_s0101_0190)(first, 0, (int)(middle - first), 0, temp, compare);  // eastl::adjust_heap
        }
    }
    SortHeap2_s010117c0(first, middle, compare);
}

// ---- 0x01011b50 helpers (slice shapes)
struct cRefObj_s01011b50 { virtual void AddRef(); virtual void Release(); };
struct cRBTree_s01011b50 {
    void* mpHead[3];
    void* mpRoot;
    void DoNuke() { ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)mpRoot); }
};
struct cSimTimerVec_s01011b50 {
    void* mpBegin; void* mpEnd; void* mpCap;
    __forceinline void Destroy(void* first, void* last) { ((void(__thiscall*)(void*, void*, void*))FUN_00b95240)(this, first, last); }  // 0x00b95240
};
struct cSimUniverse_s01011b50 {
    void* mpVtbl; int mPad004; void* mpVtbl08; int mPad00c;
    void* mpRef10; int mPad014;
    cRBTree_s01011b50 mTree18; int mPad028[3]; void* mpVtbl034; void* mpVtbl038; int mPad03c;
    void* mpVtbl040; int mPad044[3]; void* mpVtbl050; int mPad054; void* mpVtbl058; int mPad05c[3];
    void* mpVtbl068; int mPad06c; void* mpVtbl070; int mPad074[3]; void* mpVtbl080; int mPad084;
    void* mpVtbl088; int mPad08c[3]; void* mpVtbl098; int mPad09c; void* mpVtbl0a0; int mPad0a4[3];
    void* mpVtbl0b0; void* mpVtbl0b4; int mPad0b8[5]; void* mpVtbl0cc; void* mpVtbl0d0; int mPad0d4;
    void* mpVtbl0d8; void* mpVtbl0dc; int mPad0e0; void* mpVtbl0e4; void* mpVtbl0e8; int mPad0ec[2];
    void* mpVtbl0f4; cSimTimerVec_s01011b50 mTimerVec; int mPad104[9];
    tGrobShockData* mpTimersBegin; tGrobShockData* mpTimersEnd; int mPad130[19];
    cRBTree_s01011b50 mTree17c; int mPad18c[3]; cRBTree_s01011b50 mTree198;
    void Destroy();                                            // 0x01011b50
};
extern "C" const char g_vtbl_01495748[];
extern "C" const char g_vtbl_01495724[];
extern "C" const char g_vtbl_01495584[];

// @ 0x01011b50
void cSimUniverse_s01011b50::Destroy()
{
    mpVtbl = (void*)g_vtbl_01495748;
    mpVtbl08 = (void*)g_vtbl_01495724;
    reinterpret_cast<void*&>(gSimUniverse) = 0;
    mTree198.DoNuke();
    mTree17c.DoNuke();
    tGrobShockData* timerEnd = mpTimersEnd;
    for (tGrobShockData* p = mpTimersBegin; p < timerEnd; ++p)
        p->mTimer.~cSPTimer_s0101_04c0();
    if (mpTimersBegin != 0 && ((int*)mpTimersBegin)[-1] != 0)
        operator delete[](mpTimersBegin);
    mTimerVec.Destroy(mTimerVec.mpBegin, mTimerVec.mpEnd);
    if (mTimerVec.mpBegin)
        operator delete[](mTimerVec.mpBegin);
    void* vtblB = (void*)((const char*)g_1403934);
    void* vtblA = (void*)g_vtbl_01495584;
    mpVtbl0f4 = vtblA; mpVtbl0e8 = vtblB; mpVtbl0e4 = vtblA; mpVtbl0dc = vtblB;
    mpVtbl0d8 = vtblA; mpVtbl0d0 = vtblB; mpVtbl0cc = vtblA; mpVtbl0b4 = vtblB;
    mpVtbl0b0 = vtblA; mpVtbl0a0 = vtblB; mpVtbl098 = vtblA; mpVtbl088 = vtblB;
    mpVtbl080 = vtblA; mpVtbl070 = vtblB; mpVtbl068 = vtblA; mpVtbl058 = vtblB;
    mpVtbl050 = vtblA; mpVtbl040 = vtblB; mpVtbl038 = vtblA; mpVtbl034 = vtblB;
    mTree18.DoNuke();
    cRefObj_s01011b50* ref = (cRefObj_s01011b50*)mpRef10;
    if (ref)
        ref->Release();
    mpVtbl08 = (void*)((const char*)vtbl_cEditorResource);
    mpVtbl = (void*)((const char*)g_13ec458);
}

// ---- 0x01012030 helpers (slice shapes)
struct CIRef { void* mp; };
struct CIVec { CIRef* mpBegin; CIRef* mpEnd; CIRef* mpCapacity; };
struct CIIt { CIRef* mpCurrent; CIIt() : mpCurrent(0) {} };
struct CINotTrivial {};
__forceinline CIRef* CIMoveBackward(CIRef* first, CIRef* last, CIRef* dest) { return ((CIRef*(__cdecl*)(CIRef*, CIRef*, CIRef*))FUN_00ac97a0)(first, last, dest); }  // 0x00ac97a0
__forceinline CIRef* CICopy(CIRef* first, CIRef* last, CIRef* dest) {  // 0x006782c0
    typedef EA::AutoRefCount<EA::COM::IUnknown32> Ref;
    return (CIRef*)CopyImpl::do_copy((const Ref*)first, (const Ref*)last, (Ref*)dest);
}
extern "C" const char kEastlAllocFile[];                             // 0x013ebb38
static __forceinline CIRef* CIUninitCopy(CIRef* first, CIRef* last, CIRef* dest)
{
    CINotTrivial tag;
    const CIIt i(((CIIt(__cdecl*)(const CIRef*, const CIRef*, CIRef*, CINotTrivial))UninitCopyRefs_00829110)(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline CIRef* CIMovePtr(CIRef* first, CIRef* last, CIRef* dest)
{
    return (CIRef*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
template <class V, class T>
static __forceinline void CIDoInsertFromIterator(V* self, T* position, T* first, T* last)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CIUninitCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CIMoveBackward(position, pEnd - n, pEnd);
                CICopy(first, last, position);
            } else {
                T* const iTemp = first + nExtra;
                CIUninitCopy(iTemp, last, pEnd);
                self->mpEnd += n - nExtra;
                CIUninitCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                CIMoveBackward(first, iTemp, position + nExtra);
            }
        } else {
            const unsigned nPrevSize = (unsigned)(self->mpEnd - self->mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            T* const pNewData = nNewSize ? (T*)::operator new[](nNewSize * sizeof(T), "Simulator", 0, 0, kEastlAllocFile, 0xd1) : 0;
            T* pNewEnd = CIMovePtr(self->mpBegin, position, pNewData);
            pNewEnd = CIUninitCopy(first, last, pNewEnd);
            pNewEnd = CIMovePtr(position, self->mpEnd, pNewEnd);
            if (self->mpBegin && *(int*)((char*)self->mpBegin - 4) != 0)
                operator delete[](self->mpBegin);
            self->mpBegin = pNewData;
            self->mpEnd = pNewEnd;
            self->mpCapacity = pNewData + nNewSize;
        }
    }
}
struct cInsertVec { void Insert(void* pos, void* first, void* last, int allocator); }; // 0x01012030

// @ 0x01012030
void cInsertVec::Insert(void* pos, void* first, void* last, int unused)
{
    (void)unused;
    CIDoInsertFromIterator((CIVec*)this, (CIRef*)pos, (CIRef*)first, (CIRef*)last);
}

// Globals this file owns
Vec3_s0100_f7c0 g_planetEntryPos_s0100_f7c0;   // 0x016dc79c
ResKey_s0100_f7c0 g_nullResKey_s0100_f7c0;   // 0x016dc7cc
extern "C" int g_placeHappinessBooster = 0;   // 0x016dca7c
cRewardTierOwner* gSimUniverse;   // 0x016dc798

// 0x01013160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];

// @ 0x01013160
extern "C" int __cdecl FUN_01013160(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t4;
    int t1011;
    int t1012;
    int t11;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t15;
    int t1023;
    int t1025;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a12 + (int)8);
        do {
            if (a12 != (int)0) {
                t1007 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1007);
                t1008 = (int)(*(int*)((char*)(a4) + 8));
                t1009 = (int)(t1008 - (int)*(int*)((char*)(a4) + 4));
                t1010 = (int)(t1009 >> (int)2);
                if (t1010 != (int)0) {
                    t4 = (int)(t1010 * (int)4);
                    t1011 = (int)(t4);
                    t1012 = (int)((int)operator new[]((unsigned int)(t1011), (char const *)((int)g_013f09b4), (int)((int)0), (unsigned int)((int)0), (char const *)((int)g_013ebb38), (int)((int)209)));
                } else {
                    t1012 = (int)((int)0);
                }
                t11 = (int)(t1010 * (int)4);
                t1015 = (int)(t1012 + t11);
                *(int*)((char*)(t1006) - 4) = (int)(t1012);
                *(int*)((char*)(t1006)) = (int)(t1012);
                *(int*)((char*)(t1006) + 4) = (int)(t1015);
                t1016 = (int)(*(int*)((char*)(a4) + 4));
                t1017 = (int)(*(int*)((char*)(a4) + 8));
                t1018 = (int)(t1017 - t1016);
                t1019 = (int)memcpy((void*)((unsigned int)(t1012)), (const void*)((unsigned int)(t1016)), (unsigned int)((unsigned int)(t1018)));
                t1022 = (int)(t1018 >> (int)2);
                t15 = (int)(t1022 * (int)4);
                t1023 = (int)(t1019 + t15);
                *(int*)((char*)(t1006)) = (int)(t1023);
            }
            a4 = (int)(a4 + (int)24);
            a12 = (int)(a12 + (int)24);
            t1006 = (int)(t1006 + (int)24);
        } while (a4 != (int)(a8));
        t1025 = (int)(a12);
        return (int)(t1025);
    }
    return (int)(a12);
}
