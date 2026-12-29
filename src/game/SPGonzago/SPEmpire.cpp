// src/game/SPGonzago/SPEmpire.cpp -- migrated from slice(s) s01336df0, s00c32980, s01064990, s00c349e0, s00c33ab0, s00c31960, s00c308b0, s00c2f830 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEmpire.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cString.h"
#include <intrin.h>
#include "SP/cEmpire.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/cStarManager.h"
#include "SP/cSPTimer.h"
#include "SP/cVarListSerializer.h"
#include <math.h>
#include "SP/cSPIdentity.h"
#include "SP/SPIdentityColors.h"
#include "SP/cSpeciesProfile.h"
#include "eastl/bitset.h"
#include "eastl/string.h"
#include "eastl/vector.h"
#include "SP/cStarRecord.h"
#include "EA/Messaging/Server.h"
#include <string.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Key.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/GameNounManagerHelpers.h"
#include "cSPUILayout.h"
#include "SP/cGonzagoTimer.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/PropertyHelpers.h"
#include "EA/Trace/LogReporterVector.h"
#include "SP/cRelationshipManager.h"
#include "SP/GonzagoAccessor.h"
int GetUniverseContext();                           // 0x01021080
namespace s00b2a8d0 { struct AutoRef_s00b2a8d0; }
namespace s00b2a8d0 { void SwapRefs(s00b2a8d0::AutoRef_s00b2a8d0 *, s00b2a8d0::AutoRef_s00b2a8d0 *); }
struct SimCivObject_c7;
struct WorldObject_c7;
bool SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7 *, WorldObject_c7 *, char);
struct SimCivObject_c7;
int SimCivObject_CountBuildings(SimCivObject_c7 *);
struct EmpireCmp;
struct EmpireRef;
EmpireRef const & Median_c32030(EmpireRef const &, EmpireRef const &, EmpireRef const &, EmpireCmp);
struct EmpireCmp;
struct EmpireRef;
void PartialSort_c33ab0(EmpireRef *, EmpireRef *, EmpireRef *, EmpireCmp);
struct EmpireCmp;
struct EmpireRef;
EmpireRef * GetPartition(EmpireRef *, EmpireRef *, EmpireRef, EmpireCmp);
struct EmpireCmp;
struct EmpireRef;
void AdjustHeap(EmpireRef *, int, int, int, EmpireRef, EmpireCmp);
using SP::cSPTimer;
struct Obj_s0088_5c90 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    int m_885c90();  // 0x00885c90
};
struct Obj_s0097_eeb0 {  // defined in UTFSpore_Win32/MoreSmallFunctions.cpp
    float m_0097eeb0();  // 0x0097eeb0
};
struct BannerList {  // defined in SPGonzago/_at_00ba6750_b.cpp
    int FUN_00ba6dc0(unsigned int);  // 0x00ba6dc0
};
struct MC_s00ba_7280 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    int f_00ba7280();  // 0x00ba7280
};
struct cStarManager {  // defined in SPGonzago/_at_00bb4f30.cpp
    void FindStarItem(int);  // 0x00bb5b50
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct cUIMissionCardPanel_s00e1_d020 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTitle(int);  // 0x00e18890
};
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct MC_s00bb_9b80 {  // defined in SPGonzago/SmallFunctions.cpp
    void* f_00bb9b80();  // 0x00bb9b80
};
struct PlanetNameHolder_s00bb_9c10 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00bb9c10(bool);  // 0x00bb9c10
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
struct cStarRecordRef_s00ce_6950 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetCommContext();  // 0x00ce6950
};
struct StateObj_s00fb_8a00 {  // defined in SPTerrain/SmallFunctions.cpp
    float GetF();  // 0x00fb8a00
};
struct cSpaceRelationshipTuning_s0104_0860 {  // defined in SPGonzago/SmallFunctions.cpp
    float TuningGetThreshold();  // 0x01040860
};
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteKey(Simulator::ISerializerWriteStream*, void*); }  // 0x00ae3450
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void FormatUInt8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f80
void ParseUChar(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693070
namespace Simulator { bool ToXmlBoolFlag(void*, char const*, int); }  // 0x00595a50
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
namespace eastl { class allocator; }
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP { class cSPCreatureAnimal; }
namespace SP { class cTerrainSphere; }
namespace SP { class cTribe; }
namespace SP {
class cGameNounManager {  // defined in SPGonzago/SPClassGetters.cpp
public:
    SP::cSPCreatureAnimal* GetAvatar();  // 0x00b1fdb0
    SP::cTribe* GetPlayerTribe() const;  // 0x00bfc5f0
}; }
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUITools.cpp
    void SetVisibleSlot(int);  // 0x00e18860
}; }
void operator delete[](void*);  // 0x00f47380
struct Triple;
struct wstr;
namespace EA { namespace UTFWin { class IWindow; } }
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cPlayer_s00c7_b120 {  // defined in SPGonzago/SPPlayer.cpp
    void SetWarFlag2(int);  // 0x00c7bb80
    void SetWarFlag4(int);  // 0x00c7bba0
    void SetWarFlag10(int, char);  // 0x00c7bbf0
    void SetWarFlag20(int, char);  // 0x00c7bc20
    void SetWarFlag8(int, char);  // 0x00c7bbc0
    bool GetWarFlag2(unsigned int);   // 0x00c7a710
    bool GetWarFlag4(unsigned int);   // 0x00c7a770
    bool GetWarFlag8(unsigned int);   // 0x00c7a7d0
    bool GetWarFlag10(unsigned int);  // 0x00c7a830
    bool GetWarFlag20(unsigned int);  // 0x00c7a890
}; }
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float GetBackgroundFighterDPS(int);  // 0x01029cc0
    float GetBackgroundBomberDPS(int);  // 0x01029d50
    float GetBackgroundTurretDPS(int);  // 0x01029de0
    float GetTurretHealth(int);  // 0x0102a780
    struct Position {
        float x, y, z;
        Position(const Position& o) : x(o.x), y(o.y), z(o.z) {}
        template <class V> Position(const V& v) : x(v.x), y(v.y), z(v.z) {}
    };
    int GetWeaponLevel(Position);  // 0x0102a360
    float GetUFOHealth(int, int);  // 0x0102a630
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    bool A1f20(unsigned int, unsigned int);  // 0x00d01f20
    bool A1b50(unsigned int, unsigned int);  // 0x00d01b50
    float A1b80(unsigned int, unsigned int, unsigned int);  // 0x00d01b80
};
struct FeedList {  // defined in SPEditors/SPUIFeedList.cpp
    void FUN_00662920(bool);  // 0x00662920
    void* FUN_00662a20(unsigned int);  // 0x00662a20
    void FUN_00662c10(void*);  // 0x00662c10
};
struct WorldMapStorage {  // defined in Spui/SPUILayout.cpp
    void DoNukeSubtree(eastl::rbtree_node_base*);  // 0x009a9600
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    void LoadNames(wstr*);  // 0x00b6f380
    virtual ~cColorSet();   // 0x00b6edf0
};
struct cPropertyObject {  // defined in SPGonzago/SPPlayer.cpp
    void Refresh();  // 0x00c759a0
};
struct VecHolder {  // defined in SPGonzago/_at_00e30000.cpp
    void remove_head(unsigned int);  // 0x00e30a60
};
struct cSPBackgroundSimManager {  // defined in SPGonzago/SPSpaceBackgroundSim.cpp
    void ActivatePlanet(void*);  // 0x01022150
};
struct cSlotPool_s0102_f0d0 {  // defined in SPGonzago/_at_01020000.cpp
    bool Take(Triple*);  // 0x0102f660
};
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { class cPropertyList; }
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList const*, unsigned int, EA::ResourceMan::Key*) throw(...); }  // 0x006a1250
void MarkNearestColors();  // 0x00b6f180
char FUN_00b6e1e0(int);  // 0x00b6e1e0
extern "C" void ApplyFilterConstraints(void*, char) throw(...);  // 0x0102c7f0
namespace SP { class cRelationshipManager; }
namespace SP { ::SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0

float g_fMilliToSeconds = 0.001f;  // 0x013f9428  0.001f

// ---- definitions that live in other files
namespace EA { namespace ResourceMan { class Key; } }
namespace App { class PropertyList_s005b_eaf0; }
int GetEditorPropertyList(const EA::ResourceMan::Key&, App::PropertyList_s005b_eaf0*&);  // 0x005bf0e0
namespace rw { namespace math { namespace fpu {
template <class T, int N> class Vector3Template;
__declspec(noalias) unsigned char operator==(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&);  // 0x004232c0
}}}
struct CopyImpl {
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>*,
        const EA::AutoRefCount<EA::COM::IUnknown32>*, EA::AutoRefCount<EA::COM::IUnknown32>*);  // 0x006782c0
};
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(void*, int, void*, void*);  // vector<AutoRefCount<T>>::DoInsertValue
extern "C" void __fastcall FUN_00aea720(char*, int, int, int, int);
extern "C" void __fastcall FUN_00aeaa80(void*, int, int, void*, unsigned int, unsigned int);
extern "C" int __fastcall FUN_00ba6d80(char*, int, int);
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);
extern "C" int __fastcall FUN_00bba790(char*, int);
extern "C" void __fastcall FUN_00d01fb0(void*, void*, void*, void*);
extern "C" void __fastcall SetDesiredModel(void*, void*, void*, void*);
struct cEmpire;
struct cRelationshipManager;
unsigned char __fastcall FUN_00d01f50(cRelationshipManager*, void*, cEmpire*, cEmpire*);
struct cPaletteGrid;
bool __fastcall FUN_00e0a780(cPaletteGrid*, void*, const EA::ResourceMan::Key*, unsigned int);
namespace Ns00aeb3e0 { struct SpaceTool { int FUN_00aeb3e0(int, int, int, int, int, int, int, bool); }; }
namespace Ns00aea5d0 { struct SpaceTool { void RemoveByKey(int); }; }
namespace SP { class cSPBadgeManager { public: void FUN_00fe5430(unsigned int, int); }; }
struct BgSimMgr { void RemovePlayerColony(void*); };
struct StarVec { void FUN_00babb70(void*, unsigned int, const void*); };
struct V3_;
struct MC_s00bb_9b90 { void f_00bb9b90(const V3_&); };
namespace n00bb9950 { struct cStarRecord { void* GetCitizenSpecies(); }; }
namespace migrated_baf630 { struct C_00baf630 { void FUN_00baf630(int, void*); }; }
namespace n00bb4100 { namespace SP {
struct cSPGameDataUFO_s00bb4100;
struct cStarManager { void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100*, int); };
}}
namespace n00bb4f30 { struct cStarItem; struct cStarManager { cStarItem* GetMatchingItem(cStarItem*); }; }
namespace ba5650 { struct cEmpire; void* FUN_00ba5bc0(cEmpire*, int); }
namespace port_00ba7320 { int FUN_00ba7320(int*); }
struct cSPUISpace_s0106_a0a0 { void FUN_0106ac90(void*); };
int __cdecl GetUniverseContext();

// ---- items of slice s00c2f830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall FUN_00401090(void*);  // species profile lookup (setting)
struct ThiscallStub {
    void FUN_00c2fd20(int);             // 0x00c2fd20 tutorial mission Init
    void FUN_00c7a7d0(int member);
    void FUN_00401090();
};
struct Mission {
    void FUN_00c2fd20(int id);
    int* FUN_00c30820(int key);
    void SetRelationshipWarning(int param);
    void HasRelationshipWarning();
};
// ---- items of slice s00c2f830 end

// ---- items of slice s00c308b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct cRewardTierOwner;
struct MsgObj;
extern "C" cRewardTierOwner* __cdecl GetSpaceRelationshipTuning() throw(...);        // 0x010407c0
extern "C" cRewardTierOwner* __cdecl GetSpaceCombatTuning() throw(...);              // 0x01029940
int  __cdecl GetUniverseContext();                   // 0x01021080
extern "C" void* __cdecl FUN_01021240(void) throw(...);                              // 0x01021240
struct IStream {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual EA::ResourceMan::Record* m20();               // +0x20
};
struct cTail {
    bool m_b6e2d0(cRewardTierOwner* p);                  // 0x00b6e2d0 (ret 4) write
    bool m_b6e340(cRewardTierOwner* p);                  // 0x00b6e340 (ret 4) read
};
struct cRewardTierOwner {
    cRewardTierOwner*  m_baf700(cRewardTierOwner* empire);            // 0x00baf700 (ret 4)
    bool  m_c7a890(uint id);                // 0x00c7a890 (ret 4)
    bool  m_d01b50(int a, int b);           // 0x00d01b50 (ret 8)
    void  m_aeaa80(int id, cRewardTierOwner* ctx, uint a, uint b);  // 0x00aeaa80 (ret 0x10)
    int   m_ba6d80(uint starID);            // 0x00ba6d80
    cRewardTierOwner*  m_bba500();                       // 0x00bba500
    cRewardTierOwner*  m_bba790();                       // 0x00bba790
    void  m_bb4af0(int a, int b);           // 0x00bb4af0 (ActivatePlanetRecordsForQuery, ret 8)
    cRewardTierOwner*  m_bb5ae0(int a);                  // 0x00bb5ae0
    void  m_baf630(int a, int b);           // 0x00baf630 (ret 8)
    void  m_aeb3e0(int a, int b, int c, int d, int e, int f, int g, int h); // 0x00aeb3e0
    // cTerrainEditor
    cRewardTierOwner*  m_f67d90();                       // 0x00f67d90 GetCurrentTerrainSphere
    bool  m_c7a710(uint id);                // 0x00c7a710 (ret 4)
    bool  m_c7a770(uint id);                // 0x00c7a770 (ret 4)
    void  m_c7a830(uint id);                // 0x00c7a830 (ret 4)
    // relationship manager
    bool  m_d01fb0(int a, int b);           // 0x00d01fb0 (ret 8)
    float m_d01b80(int a, int b, int key);  // 0x00d01b80 (ret 0xc)
    // tuning
    int   m_102a360(Vec3 v);                // 0x0102a360 cSPSpaceCombatTuning::GetWeaponLevel
    // player-city music / win-text / misc
    cRewardTierOwner*  m_eb0ea0();                       // 0x00eb0ea0 cPlayerCityMusic ctor (returns this)
    cRewardTierOwner*  m_eab410(int v);                  // 0x00eab410 (ret 4)
    int GetRewardTier(unsigned int id);                // 0x010107b0 (ret 4)
    // resource manager (0x0067dcd0): vtable slot 3
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual bool Query(void* p, int a, int b, int c, int d, int e);
};
struct MsgObj {
virtual void mv0();
virtual void mv1();
virtual void mv2();
virtual void mv3();
virtual void mv4();
virtual void mv5();
    virtual int send(int a, int b, int c, int d);   // vtable[0x18]
};
struct cCivData;
Vec3* __fastcall cCivData_GetCities(cCivData* self);  // 0x005c65e0
class cVarListSerializer {
public:
    __forceinline cVarListSerializer(void* pOwner, const void* pKey, uint id)  // 0x00692f90 (ret 0xc)
    {
        ((SP::cVarListSerializer*)this)->SP::cVarListSerializer::cVarListSerializer(pOwner, (SP::cDataSerializerGeneric*)pKey, id);
    }
    bool SerializeStream(IStream* s);                             // 0x00693e10 (ret 4)
};
namespace EA { namespace UTFWinControls { class IWinText; } }
template<> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);  // 0x00b5f950
struct cEmpire {
    uint8_t  pad00[0x58];
    uint32_t mArchetype;                 // +0x58
    uint8_t  pad5c[0x84 - 0x5c];
    uint32_t mEmpireID;                  // +0x84
    cCivData** mCitiesBegin;             // +0x88
    cCivData** mCitiesEnd;               // +0x8c
    uint8_t  pad90[0xb0 - 0x90];
    int32_t  mUFOKey;                    // +0xb0
    int32_t  mEmpireMoney;               // +0xb4
    uint8_t  padb8[0xc4 - 0xb8];
    float    mPosX;                      // +0xc4
    float    mPosY;                      // +0xc8
    float    mPosZ;                      // +0xcc
    void*    mpFeedList;                 // +0xd0
    void*    mpSelected;                 // +0xd4
    int32_t  mWeaponryLevel;             // +0xd8
    uint8_t  paddc[0xe0 - 0xdc];
    float    mBgFighterDPS;              // +0xe0
    float    mBgBomberDPS;               // +0xe4
    float    mBgTurretDPS;               // +0xe8
    uint8_t  padec[0xf0 - 0xec];
    float*   mUFOHealth;                 // +0xf0
    uint8_t  padf4[0x104 - 0xf4];
    void*    mMusic;                     // +0x104
    uint8_t  pad108[0x128 - 0x108];
    cSPTimer mRelationshipTimer;         // +0x128
    // __thiscall members (ret N): declared here so the first stack argument lands on the stack.
    int   FUN_00c308e0(cRewardTierOwner* p);          // 0x00c308e0 (ret 4)
    void  FUN_00c309b0(uint arg);        // 0x00c309b0 (ret 4)
    float GetUFOHealth(int idx);         // 0x00c31920 (ret 4)
    void  FUN_00c30c10(cRewardTierOwner* p);          // 0x00c30c10 (ret 4)
    void  FUN_00c30fa0(const Vec3* p);   // 0x00c30fa0 (ret 4)
    bool  HasColonizedStar(cCivData* c);     // 0x00c31470 (ret 4)
    void  SetHomePlanet(cRewardTierOwner* p);         // 0x00c316c0 (ret 4)
    void PopulateFeed_010655a0();  // 0x010655a0
    void PopulateLeft_01064b60();  // 0x01064b60
};
cCivData* __fastcall cEmpireFindNearestCity(cEmpire* self, Vec3 pos);
// ---- items of slice s00c308b0 end

// ---- items of slice s00c31960 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
typedef          int   s32;
typedef          short s16;
typedef float  (__thiscall *TFF)(void*);
typedef void*  (__thiscall *TFVP)(void*);
typedef u8     (__thiscall *TFBU)(void*, u32);
typedef s32    (__thiscall *TFIP)(void*);
extern "C" int __fastcall cEmpireGetWeaponryLevel(cEmpire* self) throw(...);  // 0x00c317a0 cEmpire::GetWeaponryLevel (thiscall)
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);  // 0x00c31730 cEmpire::GetHomePlanet (thiscall)
struct SimUniverse;
extern SimUniverse* gSimUniverse;   // 0x016dc798 (cSimulatorUniverse::sInstance)
extern "C" void*  __cdecl SpaceGameGet(void) throw(...);                     // 0x01002bd0 SP::SpaceGameGet
extern "C" char   __cdecl TryGetUIntProperty(void* a, u32 b, void* c) throw(...);  // 0x00410370 TryGetUIntProperty
extern "C" void*  __cdecl AppModeSpace(void) throw(...);                     // 0x00fd9c60
#define VT(obj, off) (*(void***)(obj))[(off) / 4]
// ---- items of slice s00c31960 end

// ---- items of slice s00c33ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_16dda8c = 0;   // 0x016dda8c
extern "C" void* g_16e0d08 = 0;   // 0x016e0d08
extern "C" char vtbl_UI_BehaviorMessage[];   // 0x013eb90c
extern "C" char vtbl_SlotMessage[];   // 0x013eb844
extern "C" char     kEastlAllocFile[]; // 0x013ebb38  allocator name
extern const float g_1471064;   // 0x01471064  (0.5f)
extern float    g_13eb1bc;   // 0x013eb1bc  (-1.0f)
typedef unsigned int uintptr_t;
extern "C" void* __cdecl FUN_01021240(void) throw(...);                              // 0x01021240
namespace SP { void  __cdecl SetPoliticalIDForPlanetRecord(void* planet, uint32_t id); }         // 0x00c737a0  cPlanet_LoadModuleData
extern "C" void* __cdecl FUN_00c8c2a0(void* a) throw(...);                           // 0x00c8c2a0
struct MC {
    void* f_00bba790();                       // 0x00bba790
    void  f_00aea5d0(void* pos, void* v);     // 0x00aea5d0  DoInsertPtr
    void* f_00bb9b90(void* a);                // 0x00bb9b90
    bool  f_00d01f50(void* a, void* b);       // 0x00d01f50
    void* f_00c78450(void* a);                // 0x00c78450  NoteWarEndedWithPlayer
    void* f_00dd8640(uint32_t a, uint32_t b, uint32_t c,
                     uint32_t d, uint32_t e, uint32_t f);  // 0x00dd8640 PostFeedbackEvent
    void* f_00fe5430(uint a, int b);          // 0x00fe5430 (ret 8)
    void  f_00c327a0(void* a);                // 0x00c327a0
    void  f_00c32830(void* a);                // 0x00c32830
    void* f_01022150(void* planet);           // 0x01022150  ActivatePlanet
    void* f_005c65e0();                       // 0x005c65e0  cCivData::GetCities
    void  f_00babb70(void* pos, int n, void* value);  // 0x00babb70  vector::DoInsertValueN
 public:                   // 0x00ba6d80
    int   f_00bb9ae0();                         // 0x00bb9ae0
    void  GetCities_005c65e0(void* pos, void* criteria, void* out);                         // 0x005c65e0  GetCities
    void* f_00c30c80();                         // 0x00c30c80
    void  f_00b638b0();                         // 0x00b638b0  ~cGonzagoTimer
    void  f_00b6edf0();
};
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
#define ADDREF(o)   ((void(__thiscall*)(void*))VF(o, 0))(o)
#define RELEASE(o)  ((void(__thiscall*)(void*))VF(o, 4))(o)
struct EVec {                       // eastl vector header (0x14 bytes in retail)
    void*    mBegin;                // +0x00
    void*    mEnd;                  // +0x04
    void*    mCapacity;             // +0x08
    uintptr_t mPad0c;               // +0x0c
    uintptr_t mPad10;               // +0x10

    void Insert_33da0(void* pos, unsigned n, void* value);  // 0x00c33da0
    void Resize_34710(uint32_t n, void* value);             // 0x00c34710
    uint32_t Size() const { return (uint32_t)(((char*)mEnd - (char*)mBegin) >> 2); }
};
struct Key { uint32_t instanceID, typeID, groupID; };   // 12-byte resource key
struct cSPIdentity_s00c3_3ab0 {
    void*    mpVtbl;                // +0x00
    uint32_t mIDColorID;            // +0x04
    uint8_t  mRest[0x28];           // +0x08
};
struct ListAnchor {
    void* mpNext;                   // +0x00
    void* mpPrev;                   // +0x04
};
struct ListNode {
    ListNode* mpNext;               // +0x00
    ListNode* mpPrev;               // +0x04
    uint32_t  mValue;               // +0x08
};
struct RefMsg {
    void*    mpVtbl;                // +0x00
    uint32_t mRefCount;             // +0x04
    void*    mEmpire;               // +0x08
    uint8_t  pad0c[0x24];           // +0x0c
    uint32_t mId;                   // +0x30
    uint8_t  pad34[0x4];            // +0x34
    uint32_t mField38;              // +0x38
};
namespace SP {
struct cEmpire_s00c3_3ab0 {
    void*    mpVtbl;                    // +0x00
    void*    mpVtbl2;                   // +0x04
    uint32_t mnRefCount;                // +0x08
    cSPIdentity_s00c3_3ab0 mIdentity;              // +0x0c
    uint8_t     mEmpireName[0x14];      // +0x3c  eastl::wstring
    uint32_t mFlags;                    // +0x50
    uint32_t mTrait;                    // +0x54
    uint32_t mArchetype;                // +0x58
    EVec     mEnemies;                  // +0x5c
    EVec     mAllies;                   // +0x70
    uint32_t mPoliticalID;              // +0x84
    EVec     mStars;                    // +0x88
    EVec     mNextStarTowardsHome;      // +0x9c
    uint32_t mHomeStar;                 // +0xb0
    uint32_t mHomePlanet;               // +0xb4
    Key      mUFOKey;                   // +0xb8
    Key      mCaptainKey;               // +0xc4
    uint32_t mEmpireMoney;              // +0xd0
    uint8_t  mTravelDistance;           // +0xd4
    uint8_t  pad_d5[0x3];               // +0xd5
    uint32_t mFieldD8;                  // +0xd8
    float    mFieldDC;                  // +0xdc
    float    mFieldE0;                  // +0xe0
    float    mFieldE4;                  // +0xe4
    float    mFieldE8;                  // +0xe8
    float    mFieldEC;                  // +0xec
    EVec     mFieldF0;                  // +0xf0  vector<float>, kept at 12 x -1.0f
    void*    mpCityMusic;               // +0x104
    uint8_t  mCultureSet[0x20];         // +0x108
    uint8_t  mDemandForTribute[0x20];   // +0x128
    ListAnchor mAdventureList;          // +0x148

    cEmpire_s00c3_3ab0();                                  // 0x00c34830
    int   AddAdventure_33cc0(void* key, int arg2);        // 0x00c33cc0
    void  Reset_34140();                                   // 0x00c34140
    void  AddStar(void* star);                             // 0x00c341a0
    void  Destroy();                                       // 0x00c34320
    bool  CollectColonizable_344f0(EVec* out, void* arg2); // 0x00c344f0
    void  AddEnemy_345f0(void* p);                         // 0x00c345f0
    void  AddAlly_34680(void* p);                          // 0x00c34680
    void* f_00bba790();                                    // 0x00bba790 (member form)
    void* f_00bb9b90(void* a);                             // 0x00bb9b90 (member form)
};  // namespace SP
}
struct DistanceToHome { float x, y, z; };
void __cdecl adjust_heap_stars(void** first, int a, int b, int c,
                               void* value, DistanceToHome home);                 // 0x00c32a60
// ---- items of slice s00c33ab0 end

// ---- items of slice s00c349e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef signed   int   i32;
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
#define ADDREF_s00c3_49e0(o)  (((Fn_v_p)VTSLOT((o), 0))((void*)(o)))
#define RELEASE_s00c3_49e0(o) (((Fn_v_p)VTSLOT((o), 4))((void*)(o)))
typedef void  (__thiscall *Fn_v_p)(void*);
typedef void  (__thiscall *Fn_v_ppi)(void*, void*, int);
typedef void  (__thiscall *Fn_v_piii)(void*, int, int, void**);
typedef bool  (__thiscall *Fn_b_pi)(void*, int, void**);
typedef int   (__thiscall *Fn_i_p)(void*);
typedef void  (__thiscall *Fn_v_pp)(void*, void*);
typedef void  (__thiscall *Fn_v_pw)(void*, const wchar_t*);
typedef void* (__thiscall *Fn_p_ppp)(void*, void*, void*);
typedef void* (__fastcall *Fn_p_p1)(void*);
typedef bool  (__thiscall *Fn_b_ppp)(void*, void*, void*);
struct Obj_s00c3_49e0;
struct MsgObj_s00c3_49e0;
struct cEmpire_s00c3_49e0;
struct cStarRecord;
extern "C" void* DAT_016dda8c = 0;                 // 0x016dda8c  cSPBackgroundSimManager*
extern "C" u8    gDebugAlwaysPick = 0;                 // 0x015b7436  debug "always pick" flag
extern "C" float DAT_01485548 = 1.5f;              // 0x01485548  0x3FC00000
extern "C" float kDefaultCosThreshold = 0.70710678f;       // 0x0146b79c  0x3F34FDF4  cos(45 deg)
extern "C" float kDefaultAngleDegrees = 45.0f;             // 0x0140f330  45.0f
extern "C" float DAT_01485720 = 1.0f;              // 0x01485720  HK_REAL_ONE
extern "C" float kDegreesToRadians = 0.017453292f;      // 0x0146b688  0x3C8EFA35  pi/180
extern const float g_146b68c = 3.402823466e38f;   // 0x0146b68c  FLT_MAX (0x7F7FFFFF)
extern "C" Obj_s00c3_49e0*    __cdecl ObjectTemplateDB_0067cb40() throw(...);     // 0x0067cb40
extern "C" void __cdecl ChangeStarEmpireOwnership(cEmpire_s00c3_49e0* self, void* newOwnerAvatar) throw(...);  // 0x00c35240
void __cdecl UpdatePosseMembers(void* p);                                     // 0x0102c1a0
void __cdecl FUN_00c34060(cStarRecord** begin, cStarRecord** end,
                          float x, float y, float z);                         // 0x00c34060
struct Obj_s00c3_49e0 {
    Vec3*  m_5c65e0();                        // 0x005c65e0  cCivData::GetCities
    void   m_af0d40(void* p);                 // 0x00af0d40  (ret 4)
    int    m_b8de30();                        // 0x00b8de30
    void*  m_bba790();                        // 0x00bba790  {begin, end, cap} triple
    void   m_bb4af0(void* star, void* flag);  // 0x00bb4af0  (ret 8)
    int    m_ba6d80(u32 starID);              // 0x00ba6d80  (ret 4)
    void*  m_ba9370(void* avatarID);          // 0x00ba9370  cStarManager::GetEmpireByID (ret 4)
    void   m_baf630(int empireID, int flag);  // 0x00baf630  (ret 8)
    void*  m_baf700(void* arg);               // 0x00baf700  (ret 4)
    void   m_aeab40(void* key);               // 0x00aeab40  SpaceTool::RemoveByKey (ret 4)
    void   m_aea720(int key, void* ctx, int v);// 0x00aea720 SpaceTool::RemoveMatching (ret 0xc)
    void   m_1021ab0(void* colony);           // 0x01021ab0  cSPBackgroundSimManager::RemovePlayerColony (ret 4)
    void   m_c37180(void* model, int flag);   // 0x00c37180  cSPGameDataUFO::SetDesiredModel (ret 8)
};
struct MsgObj_s00c3_49e0 {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void slot14(int a, int b, int c);         // vtable[0x14]
    virtual void slot18(int a, int b, int c, int d);  // vtable[0x18]
};
struct cEmpire_s00c3_49e0 {
    u8   pad00[0x50];
    u32  mFlags;                              // +0x50
    i32  mTrait;                              // +0x54
    i32  mArchetype;                          // +0x58
    u8   pad5c[0x84 - 0x5c];
    u32  mEmpireID;                           // +0x84
    cStarRecord** mStarsBegin;                // +0x88
    cStarRecord** mStarsEnd;                  // +0x8c
    u8   pad90[0x9c - 0x90];
    cStarRecord** mNextStar;                  // +0x9c
    u8   pada0[0xb0 - 0xa0];
    i32  mUFOKey;                             // +0xb0
    i32  mEmpireMoney;                        // +0xb4
    i32  mUFOKey3[3];                         // +0xb8

    char  FUN_00c31bf0(u32 empireID);                 // 0x00c31bf0 (ret 4)
    void* FUN_00c352f0(void* p);                      // 0x00c352f0 (ret 4)
    void  FUN_00c34e70(Obj_s00c3_49e0* p);                       // 0x00c34e70 (ret 4)
    int   UpdateStarGraph();                          // 0x00c349e0
    void  PickRandomPersonality();                    // 0x00c35320
    void  SetUFOKey(int* key);                        // 0x00c35740 (ret 4)
};
// ---- items of slice s00c349e0 end

// ---- items of slice s01064990 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void  (__thiscall *Tc2ii)(void*, int, int);
typedef void  (__thiscall *Tc2pi)(void*, void*, int);
#define VTS(o, off) (*(void**)((char*)*(void**)(o) + (off)))
class RefObj
{
public:
    virtual void AddRef();       // +0x00
    virtual void Release();      // +0x04
    virtual void v08();          // +0x08
    virtual void v0c();          // +0x0c
};
class cString12;
class SimSlot
{
public:
    char  mPad00[0x5c];
    void* mpE30;        // +0x5c
};
class E30Obj
{
public:
};
class CLayout
{
public:
};
class CFeedItem
{
public:
    void  Release();
};
class CFeedList
{
public:
    void* FUN_00662a20(int a);
    void  FUN_00662c10(void* item);
    void* FUN_00664610(unsigned idx);
};
class cString12
{
public:
    void* mpBegin;        // +0x00
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int   mFlag0c;        // +0x0c

    void  Assign_01064d80(const void* begin, const void* end);
    void  Swap_01065510(cString12* other);
    void  Resize_01065860(uint32_t n);
    void  Assign2_010652d0(const void* begin, const void* end);
    void  Reserve_01065270(uint32_t n);
    void  Init_6b5770(uint32_t a, int b, int c);
    const wchar_t* GetText_6b55c0();
};
class cEmpire_s0106_4990;
struct Sub48
{
    bool  FUN_00e0a780(int a, void* b);
    char  mBody[0x70];
};
struct FilterNode
{
    FilterNode* mpNext;    // +0
    void*       mpPrev;    // +4
    void*       mpKey;     // +8
};
class cEmpire_s0106_4990
{
public:
    void*       mpVtbl0;        // +0x00
    char        mPad04[4];      // +0x04
    void*       mpVtbl1;        // +0x08
    void*       mpVtbl2;        // +0x0c
    char        mPad10[4];      // +0x10
    int         m14;            // +0x14
    CLayout*    mpLayout;       // +0x18
    char        mPad1c[0x34 - 0x1c];
    FilterNode  mFilterHead;    // +0x34
    char        mb40;           // +0x40
    char        mPad41[3];
    void*       m44;            // +0x44
    Sub48       m48;            // +0x48
    void*       mpSFV;          // +0xb8
    void*       mpMsgServer;    // +0xbc
    void*       mpIdentity;     // +0xc0
    int         mMsgId;         // +0xc4
    int         mC8;            // +0xc8
    int         mCC;            // +0xcc
    CFeedList*  mpFeedList;     // +0xd0
    CFeedItem*  mpSelected;     // +0xd4


    cEmpire_s0106_4990();
    ~cEmpire_s0106_4990();

    void Init_01064fd0();  // 0x01064fd0 (cEmpire::Init_01064fd0)
    void Show_01065900(int arg);
};
class cEmpireC
{
public:
    void* mpVtblC;        // this+0x00 = outer+0x0c
    char  mPad04[0x34];   // this+0x04 .. this+0x37
    void* m44;            // this+0x38 = outer+0x44
    char  mPad3c[0x8c];   // this+0x3c .. this+0xc7
    CFeedItem* mpSelected;// this+0xc8 = outer+0xd4
    bool Ret_01065360(int id, void* ev);
    bool BaseHandler_00e18600(int a, void* b);
};
static inline cEmpire_s0106_4990* empireFromC(void* p) { return (cEmpire_s0106_4990*)((char*)p - 0x0c); }
// ---- items of slice s01064990 end

// ---- items of slice s00c32980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_kFifty;     // 0x013f1cac  50.0f
extern char  g_146b768[];  // 0x0146b768
extern char  g_146b764[];  // 0x0146b764
extern char  g_146b748[];  // 0x0146b748
struct P {
    void* p;
    P(void* o = 0) : p(o) { if (p) ADDREF(p); }
    P(const P& o) : p(o.p) { if (p) ADDREF(p); }
    ~P() { if (p) RELEASE(p); }
    P& operator=(const P& o) {
        void* n = o.p; void* const t = p;
        if (n != t) { if (n) ADDREF(n); p = n; if (t) RELEASE(t); }
        return *this;
    }
    operator void*() const { return p; }
};
struct EVec_s00c3_2980 {                       // eastl vector header (0x14 bytes in retail)
    void*    mBegin;                // +0x00
    void*    mEnd;                  // +0x04
    void*    mCapacity;             // +0x08
    uintptr_t mPad0c;               // +0x0c
    uintptr_t mPad10;               // +0x10

    uint32_t Size() const { return (uint32_t)(((char*)mEnd - (char*)mBegin) >> 2); }
};
struct cSPColorRGB_s00c3_2980 {
    float r, g, b;
    cSPColorRGB_s00c3_2980() {}
    cSPColorRGB_s00c3_2980(const cSPColorRGB_s00c3_2980& other) : r(other.r), g(other.g), b(other.b) {}
};
struct ColorValues_s00c3_2980 { float r, g, b; };
ColorValues_s00c3_2980 g_1572b54 = { 0.35f, 0.0f, 0.25f };   // the player's political color
ColorValues_s00c3_2980 g_168de78 = { 0.0f, 0.0f, 0.0f };     // black: no color chosen yet
struct RBNode {                       // eastl red-black tree node
    RBNode* mpNodeRight;            // +0x00
    RBNode* mpNodeLeft;             // +0x04
    RBNode* mpNodeParent;           // +0x08
    uint8_t mColor;                 // +0x0c
    uint8_t pad0d[0x3];             // +0x0d
    u32     mKey;                   // +0x10
    void*   mpValue;                // +0x14
};
struct RBAnchor {                     // eastl rbtree header node
    RBNode* mpNodeRight;            // +0x00
    RBNode* mpNodeLeft;             // +0x04
    RBNode* mpNodeParent;           // +0x08  root
    uint8_t mColor;                 // +0x0c
    uint8_t pad0d[0x3];             // +0x0d
};
struct IDNameMap_s00c3_2980 {         // eastl::map<unsigned, wstring>
    u32      mCompare;              // +0x00
    RBAnchor mAnchor;               // +0x04
    u32      mPad[2];               // +0x14
    RBNode* find(u32 key) {
        RBNode* y = (RBNode*)&mAnchor;
        RBNode* x = mAnchor.mpNodeParent;
        while (x) {
            if (x->mKey >= key) { y = x; x = x->mpNodeLeft; }
            else x = x->mpNodeRight;
        }
        if (y == (RBNode*)&mAnchor || y->mKey > key) y = (RBNode*)&mAnchor;
        return y;
    }
};
struct cSPIdentity_s00c3_2980 {
    void*       mpVtbl;             // +0x00
    uint32_t    mIDColorID;         // +0x04
    IDNameMap_s00c3_2980 mIDNameMap; // +0x08
    cSPColorRGB_s00c3_2980 mColor;             // +0x24  cached colour
    __forceinline uint32_t GetColorID() const { return mIDColorID; }
};
namespace SP {
struct cEmpire_s00c3_2980 {
    void*       mpVtbl;                 // +0x00
    void*       mpVtbl2;                // +0x04
    uint32_t    mnRefCount;             // +0x08
    cSPIdentity_s00c3_2980 mIdentity;              // +0x0c
    uint8_t     mEmpireName[0x14];      // +0x3c  eastl::wstring
    uint32_t    mFlags;                 // +0x50
    uint32_t    mTrait;                 // +0x54
    uint32_t    mArchetype;             // +0x58
    EVec_s00c3_2980        mEnemies;               // +0x5c
    EVec_s00c3_2980        mAllies;                // +0x70
    uint32_t    mPoliticalID;           // +0x84
    EVec_s00c3_2980        mStars;                 // +0x88
    EVec_s00c3_2980        mNextStarTowardsHome;   // +0x9c
    uint32_t    mHomeStar;              // +0xb0
    uint32_t    mHomePlanet;            // +0xb4
    Key         mUFOKey;                // +0xb8
    Key         mCaptainKey;            // +0xc4
    uint32_t    mEmpireMoney;           // +0xd0
    uint32_t    mTravelDistance;        // +0xd4
    uint32_t    mFieldD8;               // +0xd8
    float       mFieldDC;               // +0xdc
    float       mFieldE0;               // +0xe0
    float       mFieldE4;               // +0xe4
    float       mFieldE8;               // +0xe8
    float       mTurretHealth;          // +0xec
    EVec_s00c3_2980        mUFOHealth;             // +0xf0
    void*       mpCityMusic;            // +0x104
    uint8_t     mCultureSet[0x20];      // +0x108
    uint8_t     mDemandForTribute[0x20];// +0x128
    ListAnchor  mAdventureList;         // +0x148

    __forceinline bool GetFlag(int bit) const { return (mFlags >> bit) & 1; }
    void RebindPropertyKey();                    // 0x00c32980
    bool HasCaptainKeyAncestor(const Key& key);  // 0x00c328c0
    cSPColorRGB_s00c3_2980 GetColor();                      // 0x00c32cd0
    void  Destroy_33410();                       // 0x00c33410
    void  RefreshName_33580();                   // 0x00c33580
    void  SetSpecies(void* species);             // 0x00c33690
};  // namespace SP
}
void*  __cdecl FUN_00e5c780(void* self, void* key);                 // 0x00e5c780  rbtree::find
void   __cdecl FUN_005c3d90(void* str, const wchar_t* s);           // 0x005c3d90  eastl::wstring::append

struct ListNode_s00c3_2980 { ListNode_s00c3_2980* mpNext; ListNode_s00c3_2980* mpPrev; u32 mValue; };
// ---- items of slice s00c32980 end

// ---- items of slice s01336df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_6df0; 
}
typedef eastl::string8_s0133_6df0 string8_s0133_6df0;
namespace Simulator {
class ISerializerReadStream;
}
namespace Simulator {
class ISerializerWriteStream;
}
namespace Simulator {
struct Attribute;
}
namespace Simulator {
typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
}
namespace Simulator {
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
}
namespace Simulator {
typedef void  (*ReadTextFunction_t)(const string8_s0133_6df0&, void*);
}
namespace Simulator {
typedef void  (*WriteTextFunction_t)(char*, void*);
}
namespace Simulator {
typedef bool  (*ValidateFunction_t)();
}
namespace Simulator {
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
}
namespace Simulator {
typedef void* (*OffsetFunction_t)(Attribute*);
}
namespace Simulator {
typedef void  (*SetDefaultFunction_t)(Attribute*);
}
namespace Simulator {
struct Attribute
{
    Attribute(const char* pName, uint32_t nID, uint32_t nOffset,
              ReadFunction_t pRead, WriteFunction_t pWrite,
              ReadTextFunction_t pReadText, WriteTextFunction_t pWriteText,
              ValidateFunction_t pValidate, ToXmlFunction_t pToXml,
              SetDefaultFunction_t pSetDefault = 0)
    {
        name = pName;
        id = nID;
        pCurrentObject = 0;
        setDefaultFunction = pSetDefault;
        offsetFunction = (void* (__cdecl*)(Attribute*))&Info_AddOffset;
        readFunction = pRead;
        writeFunction = pWrite;
        readTextFunction = pReadText;
        writeTextFunction = pWriteText;
        validateFunction = pValidate;
        toXmlFunction = pToXml;
        offset = nOffset;
    }

    /* 00h */ const char* name;
    /* 04h */ uint32_t id;
    /* 08h */ uint32_t offset;
    /* 0Ch */ int field_0C;   // not initialized
    /* 10h */ int field_10;   // not initialized
    /* 14h */ int field_14;   // not initialized
    /* 18h */ void* pCurrentObject;
    /* 1Ch */ SetDefaultFunction_t setDefaultFunction;
    /* 20h */ OffsetFunction_t offsetFunction;
    /* 24h */ ReadFunction_t readFunction;
    /* 28h */ WriteFunction_t writeFunction;
    /* 2Ch */ ReadTextFunction_t readTextFunction;
    /* 30h */ WriteTextFunction_t writeTextFunction;
    /* 34h */ ValidateFunction_t validateFunction;
    /* 38h */ ToXmlFunction_t toXmlFunction;
};
}
namespace Simulator {
struct AttrStorage { char data[sizeof(Attribute)]; };
}
namespace Simulator {
AttrStorage cEmpire_sAttributes[19];   // 0x01572b60
}
// ---- items of slice s01336df0 end

// @ 0x00c30820
int* Mission::FUN_00c30820(int key)
{
    int* self = (int*)this;
    if (key == 0x179c807 || key == 0x1805e75)
        return self;
    if (key == 0x5593a1a && self != 0)
        return (int*)((char*)self + 0xc);
    return 0;
}

// @ 0x00c30860
void Mission::SetRelationshipWarning(int param)
{
    int member = ((int*)this)[0x21];
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->SetWarFlag8(member, param);
}

// @ 0x00c30890
void Mission::HasRelationshipWarning()
{
    int member = ((int*)this)[0x21];
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag8(member);
}
namespace SP { cStarManager* StarManager(); }

// @ 0x00c308b0
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...)
{
    return ((C_00885c90*)((cRewardTierOwner*)SP::StarManager()))->Get() == (int)self->mEmpireID;
}

// @ 0x00c308e0
int cEmpire::FUN_00c308e0(cRewardTierOwner* p)
{
    if (p != 0)
        if (SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7 *)p, (WorldObject_c7 *)((cRewardTierOwner*)this), 0))
            return 1;
    return 0;
}

// @ 0x00c30910
void __fastcall cEmpireFUN_00c30910(cEmpire* self)
{
    uint id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag2(id);
}

// @ 0x00c30930
void __fastcall cEmpireFUN_00c30930(cEmpire* self)
{
    uint id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag2(id);
    id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag4(id);
}

// @ 0x00c30970
void __fastcall cEmpireFUN_00c30970(cEmpire* self)
{
    uint id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag4(id);
}

// @ 0x00c30990
void __fastcall cEmpireFUN_00c30990(cEmpire* self)
{
    uint id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag10(id);
}

// @ 0x00c309b0
void cEmpire::FUN_00c309b0(uint arg)
{
    uint id = this->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag10(id, arg);
}

// @ 0x00c309e0
extern "C" bool __fastcall cEmpireIsHostileToPlayer(cEmpire* self) throw(...)
{
    RelBook* rels = (RelBook*)::SP::RelationshipManager();
    uint player = (uint)SP::GetPlayerEmpireID();
    if (self->mEmpireID == player)
        return false;
    if (self->mEmpireID == (uint)((C_00885c90*)((cRewardTierOwner*)SP::StarManager()))->Get()) {
        if (rels->A1f20(self->mEmpireID, player))
            return true;
        return ((cRewardTierOwner*)gSimUniverse)->GetRewardTier(self->mEmpireID) >= 3 &&
               !((bool(__thiscall*)(void*, int, int))FUN_00d01fb0)(rels, self->mEmpireID, player);
    }
    if (rels->A1b80(self->mEmpireID, player, 0x5b6ce81) > 0.0f &&
        rels->GetRel(self->mEmpireID, player, 0) >=
            ((cSpaceRelationshipTuning_s0104_0860*)GetSpaceRelationshipTuning())->TuningGetThreshold())
        return false;
    if (rels->A1f20(self->mEmpireID, player))
        return true;
    return ((cRewardTierOwner*)gSimUniverse)->GetRewardTier(self->mEmpireID) >= 3 &&
           rels->GetRel(self->mEmpireID, player, 0) <=
               ((::Obj_s0097_eeb0*)GetSpaceRelationshipTuning())->m_0097eeb0();
}

// @ 0x00c30b40
bool __fastcall cEmpireHasDemandForTributeExpired(cEmpire* self)
{
    float t = (float)((SP::cSPTimer*)&self->mRelationshipTimer)->GetElapsedTime() * g_fMilliToSeconds;
    return t > *(float*)((char*)GetSpaceRelationshipTuning() + 0x98);
}

// @ 0x00c30bb0
void __fastcall cEmpireFUN_00c30bb0(cEmpire* self)
{
    cSPTimer* t = &self->mRelationshipTimer;
    ((SP::cSPTimer*)t)->Stop();
    ((SP::cSPTimer*)t)->Reset();
}

// @ 0x00c30bd0
void* __fastcall cEmpireFUN_00c30bd0(cEmpire* self)
{
    cRewardTierOwner* m = (cRewardTierOwner*)SP::ResourceManager();
    void* p = (char*)self + 0xb8;
    if (!m->Query(p, 0, 0, 0, 0, 0))
        ApplyFilterConstraints(p, 1);
    return p;
}

// @ 0x00c30c10
void cEmpire::FUN_00c30c10(cRewardTierOwner* p)
{
    int v;
    if (p != 0)
        v = *(int*)((char*)p + 0x70);
    else
        v = -1;
    this->mUFOKey = v;
    ((migrated_baf630::C_00baf630*)SP::StarManager())->FUN_00baf630(*(int*)&this->mEmpireID, (void*)(int)p);
    MsgObj* msg = (MsgObj*)SP::MessageServer();
    msg->send(0x43f2586, 0, 0, 0);
}

// @ 0x00c30c60
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...)
{
    int id = self->mUFOKey;
    if (id == -1)
        return 0;
    return ((int(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), (uint)id);
}

// @ 0x00c30c80
extern "C" __declspec(noinline) void* __fastcall cEmpireFUN_00c30c80(cEmpire* self) throw(...)
{
    int id = self->mUFOKey;
    if (id != -1) {
        int v = ((int(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), (uint)id);
        if (v != 0)
            return ((cRewardTierOwner*)((n00bb9950::cStarRecord*)v)->GetCitizenSpecies());
    }
    return 0;
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * GetCommManager(); }
int GetUniverseContext();
struct SimCivObject_c7;
int SimCivObject_CountBuildings(SimCivObject_c7 *);
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager * RelationshipManager(); }
namespace SP { unsigned int GetPlayerEmpireID(); }
void UpdatePosseMembers(void *);

extern "C" void __cdecl FUN_01100719(...);
// @ 0x00c30cc0
uint __cdecl FUN_00c30cc0(uint a, int b)
{
    int t1001;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    int il2c_f6;
    int il2c_f7;
    int il2c_f8;
    t1001 = 1314411961;
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    il2c_f6 = 0;
    il2c_f7 = 0;
    il2c_f8 = 0;
    switch ((unsigned int)((int)(a))) {
      case 0:
      case 9:
      case 18:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f1 = 1;
            break;
          case 2:
            return (uint)((-315900728));
          case 1:
            return (uint)(1340990630);
          case 0:
            return (uint)((-1397136547));
        }
        if (il2c_f1 != 0) {
            break;
        }
      case 1:
      case 10:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f2 = 1;
            break;
          case 2:
            return (uint)(306733570);
          case 1:
            return (uint)(621770932);
          case 0:
            return (uint)(78134135);
        }
        if (il2c_f2 != 0) {
            break;
        }
      case 2:
      case 11:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f3 = 1;
            break;
          case 2:
            return (uint)((-1968855952));
          case 1:
            return (uint)(124459630);
          case 0:
            return (uint)(1560627749);
        }
        if (il2c_f3 != 0) {
            break;
        }
      case 3:
      case 12:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f4 = 1;
            break;
          case 2:
            return (uint)(567453112);
          case 1:
            return (uint)((-1291270698));
          case 0:
            return (uint)((-545016723));
        }
        if (il2c_f4 != 0) {
            break;
        }
      case 4:
      case 13:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f5 = 1;
            break;
          case 2:
            return (uint)((-105722963));
          case 1:
            return (uint)((-1395415857));
          case 0:
            return (uint)(1502054024);
        }
        if (il2c_f5 != 0) {
            break;
        }
      case 5:
      case 14:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f6 = 1;
            break;
          case 2:
            return (uint)(((int)&FUN_01100719));
          case 1:
            return (uint)(1645636507);
          case 0:
            return (uint)((-1206296220));
        }
        if (il2c_f6 != 0) {
            break;
        }
      case 6:
      case 15:
      case 17:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f7 = 1;
            break;
          case 2:
            return (uint)(405214544);
          case 1:
            return (uint)((-1877318322));
          case 0:
            return (uint)((-401948923));
        }
        if (il2c_f7 != 0) {
            break;
        }
      case 7:
      case 16:
        switch ((unsigned int)((int)(b))) {
          default:
            il2c_f8 = 1;
            break;
          case 2:
            return (uint)(805425317);
          case 1:
            return (uint)((-2036318169));
          case 0:
            return (uint)(1075601760);
        }
        if (il2c_f8 != 0) {
            break;
        }
      case 8:
        switch ((unsigned int)((int)(b))) {
          case 2:
            return (uint)((-2015919462));
          case 1:
            return (uint)(2119620300);
          case 0:
            t1001 = 629694127;
        }
    }
    return (uint)(t1001);
}

// @ 0x00c30e80
uint __fastcall cEmpireFUN_00c30e80(cEmpire* self)
{
    cRewardTierOwner* sphere = ((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere());
    int sel = 1;
    if (sphere != 0)
        sel = ((cTerrainSphere_s00c7_5420*)sphere)->GetIndex();
    return FUN_00c30cc0(self->mArchetype, sel);
}

// @ 0x00c30eb0
const char* __fastcall cEmpireDebugArchetype(cEmpire* self)
{
    switch (self->mArchetype) {
    case 0:  return "Warrior";
    case 1:  return "Trader";
    case 2:  return "Scientist";
    case 3:  return "Shaman";
    case 4:  return "Bard";
    case 5:  return "Zealot";
    case 6:  return "Diplomat";
    case 7:  return "Ecologist";
    case 8:  return "gRob";
    case 9:  return "PlayerWarrior";
    case 10: return "PlayerTrader";
    case 11: return "PlayerScientist";
    case 12: return "PlayerShaman";
    case 13: return "PlayerBard";
    case 14: return "PlayerZealot";
    case 15: return "PlayerDiplomat";
    case 16: return "PlayerEcologist";
    case 17: return "PlayerWanderer";
    case 18: return "PlayerKnight";
    default: return "unknown_archetype";
    }
}

// @ 0x00c30fa0
void cEmpire::FUN_00c30fa0(const Vec3* p)
{
    *(uint*)&this->mPosX = *(const uint*)&p->x;
    *(uint*)&this->mPosY = *(const uint*)&p->y;
    *(uint*)&this->mPosZ = *(const uint*)&p->z;
    ((cPropertyObject*)((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->Refresh();
}

// @ 0x00c31080
bool __fastcall cEmpireFUN_00c31080(Vec3* pos, void* dummy, cCivData* a, cCivData* b)
{
    (void)dummy;
    Vec3* ca = cCivData_GetCities(a);
    float ax = ca->x - pos->x;
    float ay = ca->y - pos->y;
    float az = ca->z - pos->z;
    Vec3* cb = cCivData_GetCities(b);
    float bx = cb->x - pos->x;
    float by = cb->y - pos->y;
    float bz = cb->z - pos->z;
    return (ay * ay + ax * ax) + az * az < (bz * bz + by * by) + bx * bx;
}

extern "C" char g_01805e75[];   // 0x01805e75

// @ 0x00c31150
bool __fastcall cEmpireWrite(cEmpire* self, int edxUnused, IStream* p)
{
    EA::ResourceMan::Record* __restrict out = p->m20();
    uint magic = (uint)g_01805e75;
    EA::IO::IStream* stream = out->GetStream();
    EA::IO::WriteUint32(stream, &magic, 1, 0);
    bool ok = (char)((const SP::cSPIdentity*)((char*)self + 0xc))->SP::cSPIdentity::Write(*(SP::cIObjectDatabaseOStream*)p) != 0;
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c00: *(int*)((char*)self + 0x4c) = 0; break;
    case 0x1654c01: *(int*)((char*)self + 0x4c) = 1; break;
    case 0x1654c02: *(int*)((char*)self + 0x4c) = 2; break;
    case 0x1654c04: *(int*)((char*)self + 0x4c) = 4; break;
    case 0x1654c05: *(int*)((char*)self + 0x4c) = 5; break;
    }
    SP::cVarListSerializer ser(self, (SP::cDataSerializerGeneric*)Simulator::cEmpire_sAttributes, 0x1a80d26);
    if (ok && ser.Serialize(*(SP::cIObjectDatabaseOStream*)p))
        return true;
    return false;
}

// @ 0x00c31240
bool __fastcall cEmpireRead(cEmpire* self, int edxUnused, IStream* p)
{
    EA::ResourceMan::Record* out = p->m20();
    int32_t magic;
    EA::IO::IStream* stream = out->GetStream();
    EA::IO::ReadInt32(stream, &magic, 1, 0);
    bool bl = (char)((cTail*)((char*)self + 0xc))->m_b6e340((cRewardTierOwner*)p) != 0;
    SP::cVarListSerializer ser(self, (SP::cDataSerializerGeneric*)Simulator::cEmpire_sAttributes, 0x1a80d26);
    if (bl && ser.Serialize(*(SP::cIObjectDatabaseIStream*)p))
        bl = true;
    else
        bl = false;
    if (*(void**)((char*)self + 0x104) != 0)
        return bl;
    if ((void*)self == (void*)SP::GetPlayerEmpire()) {
        void* pc = operator new[](0x220, "Simulator", 0, 0, 0, 0);
        void* nw;
        if (pc != 0)
            nw = ((cRewardTierOwner*)pc)->m_eb0ea0();
        else
            nw = 0;
        void* old = *(void**)((char*)self + 0x104);
        if (nw == old)
            return bl;
        if (nw != 0)
            (*(void(__thiscall**)(void*))*(void**)nw)(nw);
        *(void**)((char*)self + 0x104) = nw;
        if (old != 0)
            ((void(__thiscall*)(void*))(*(void***)old)[1])(old);
        return bl;
    }
    int avatar = ((C_00885c90*)((cRewardTierOwner*)SP::StarManager()))->Get();
    void* obj;
    if (avatar == (int)self->mEmpireID) {
        void* q = operator new[](0x28, "Simulator", 0, 0, 0, 0);
        obj = (q != 0) ? ((cRewardTierOwner*)q)->m_eab410(4) : 0;
    } else {
        void* q = operator new[](0x28, "Simulator", 0, 0, 0, 0);
        obj = (q != 0) ? ((cRewardTierOwner*)q)->m_eab410(3) : 0;
    }
    *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)((char*)self + 0x104) = (EA::UTFWinControls::IWinText*)obj;
    return bl;
}

// @ 0x00c313d0
cCivData* __fastcall cEmpireFindNearestCity(cEmpire* self, Vec3 pos)
{
    cCivData* best = 0;
    int n = (int)(self->mCitiesEnd - self->mCitiesBegin);
    float bestD = -1.0f;
    for (int i = 0; i < n; i++) {
        Vec3* c = cCivData_GetCities(self->mCitiesBegin[i]);
        float dx = pos.x - c->x;
        float dy = pos.y - c->y;
        float dz = pos.z - c->z;
        float d = sqrtf(dz * dz + dy * dy + dx * dx);
        if (best == 0 || d < bestD) {
            best = self->mCitiesBegin[i];
            bestD = d;
        }
    }
    return best;
}

// @ 0x00c31470
bool cEmpire::HasColonizedStar(cCivData* c)
{
    cCivData** end = this->mCitiesEnd;
    cCivData** p = this->mCitiesBegin;
    while (p != end && *p != c)
        p++;
    return p != end;
}

// @ 0x00c314a0
void __fastcall cEmpireWarnPlayer(cEmpire* self)
{
    if (((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag4(self->mEmpireID))
        return;
    uint id0 = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)((cRewardTierOwner*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag4(id0);
    cCivData* city = cEmpireFindNearestCity(self, *cCivData_GetCities((cCivData*)FUN_01021240()));
    cRewardTierOwner* sr = (cRewardTierOwner*)((cRewardTierOwner*)((n00bb4f30::cStarManager*)SP::StarManager())->GetMatchingItem((n00bb4f30::cStarItem*)(int)city));
    int id = (int)self->mEmpireID;
    ((Ns00aeb3e0::SpaceTool*)::SP::GetCommManager())->FUN_00aeb3e0(id, (int)city, (int)((cRewardTierOwner*)((cStarRecordRef_s00ce_6950*)sr)->GetCommContext()),
                                0x95bbbbfc, 0xde4b97ed, 1, 0, 0);
}

struct C_005c65e0_s00c31550 { int FUN_005c65e0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
// @ 0x00c31550
void __fastcall cEmpireWelcomePlayer(cEmpire* self)
{
    int t1013, t1028, t1040, t1051, t1054, t1055, t1059, t1060, t1063, t1068, t1071, t1072, t1073;
    t1013 = (int)((SP::cPlayer_s00c7_b120*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetWarFlag4((unsigned int)(self->mEmpireID));
    if ((unsigned char)t1013 == (unsigned char)0) {
        ((int(__cdecl*)(...))&FUN_01021240)();
        if ((int)GetUniverseContext() != 2) {
            t1013 = (int)((SP::cGameNounManager*)((int(__cdecl*)(...))&FUN_01021240)())->GetAvatar();
            if (t1013 == (int)self->mEmpireID) {
                return;
            }
        }
        t1028 = self->mEmpireID;
        ((SP::cPlayer_s00c7_b120*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->SetWarFlag4((int)t1028);
        t1040 = self->mEmpireID;
        t1013 = (int)((SP::cPlayer_s00c7_b120*)((int)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere()))->GetWarFlag2((unsigned int)t1040);
        if ((unsigned char)t1013 == (unsigned char)0) {
            t1051 = (int)((int(__cdecl*)(...))&FUN_01021240)();
            t1054 = t1051;
            t1055 = (int)((C_005c65e0_s00c31550*)t1054)->FUN_005c65e0();
            t1059 = (int)self;
            t1060 = (int)cEmpireFindNearestCity((cEmpire*)t1059, *(Vec3*)t1055);
            t1063 = t1060;
            t1068 = (int)((n00bb4f30::cStarManager*)SP::StarManager())->GetMatchingItem((n00bb4f30::cStarItem*)t1063);
            t1071 = self->mEmpireID;
            t1072 = t1068;
            t1013 = (int)((Ns00aeb3e0::SpaceTool*)SP::GetCommManager())->FUN_00aeb3e0(t1071, t1063, (int)((cStarRecordRef_s00ce_6950*)t1072)->GetCommContext(), -1782858756, -1355802068, 1, 0, 0);
        }
    }
    return;
}

// @ 0x00c31640
extern "C" bool __fastcall cEmpireFUN_00c31640(cEmpire* self) throw(...)
{
    if (cEmpireIsHostileToPlayer(self))
        return true;
    uint player = (uint)SP::GetPlayerEmpireID();
    if (self->mEmpireID == player)
        return false;
    return ((cRewardTierOwner*)gSimUniverse)->GetRewardTier(self->mEmpireID) >= 2
        && ((RelBook*)::SP::RelationshipManager())->GetRel(self->mEmpireID, player, 0)
            <= ((StateObj_s00fb_8a00*)GetSpaceRelationshipTuning())->GetF();
}

// @ 0x00c316c0
void cEmpire::SetHomePlanet(cRewardTierOwner* p)
{
    int v;
    if (p != 0)
        v = (int)((cRewardTierOwner*)((cStarRecordRef_s00ce_6950*)p)->GetCommContext());
    else
        v = -1;
    this->mEmpireMoney = v;
    cRewardTierOwner* q = (p != 0) ? ((cRewardTierOwner*)((::cBioElemSort*)p)->SortBanners()) : 0;
    int v2;
    if (p != 0 && q != 0)
        v2 = *(int*)((char*)q + 0x70);
    else
        v2 = -1;
    this->mUFOKey = v2;
    ((migrated_baf630::C_00baf630*)SP::StarManager())->FUN_00baf630(*(int*)&this->mEmpireID, (void*)(int)q);
    MsgObj* msg = (MsgObj*)SP::MessageServer();
    msg->send(0x43f2586, 0, 0, 0);
}

// @ 0x00c31730
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...)
{
    int star = ((int(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), (uint)self->mUFOKey);
    if (self->mEmpireMoney == -1 && star != 0) {
        cRewardTierOwner* s = (cRewardTierOwner*)star;
        ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, (int)0);
        cRewardTierOwner* rec = (cRewardTierOwner*)((void*(__thiscall*)(void*))FUN_00bba790)(s);
        self->SetHomePlanet((cRewardTierOwner*)((cRewardTierOwner*)(*(int*)(*(int*)rec))));
    }
    if (self->mEmpireMoney == -1)
        return 0;
    return (cRewardTierOwner*)((::BannerList*)((cRewardTierOwner*)SP::StarManager()))->FUN_00ba6dc0((uint)self->mEmpireMoney);
}

// @ 0x00c317a0
extern "C" int __fastcall cEmpireGetWeaponryLevel(cEmpire* self) throw(...)
{
    if (self->mWeaponryLevel < 0) {
        self->mWeaponryLevel = 0;
        cCivData* cd;
        if (self->mUFOKey == -1)
            cd = 0;
        else
            cd = (cCivData*)((int(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), (uint)self->mUFOKey);
        Vec3* c = cCivData_GetCities(cd);
        self->mWeaponryLevel = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetWeaponLevel(*c);
        int b = 0, a = 0;
        _ReadWriteBarrier();
        char* tun = (char*)GetSpaceCombatTuning() + 8;
        SP::GetPropertyAsInt32Array((const SP::cPropertyList *)(*(void**)tun), 0x5e526ce, &a, (int **)&b);
        int n = (int)(self->mCitiesEnd - self->mCitiesBegin);
        int* arr = (int*)b;
        while (a > 0) {
            --a;
            if (n >= arr[a])
                self->mWeaponryLevel++;
        }
        if (((C_00885c90*)((cRewardTierOwner*)SP::StarManager()))->Get() == (int)self->mEmpireID)
            self->mWeaponryLevel++;
    }
    return self->mWeaponryLevel;
}

// @ 0x00c31890
extern "C" float __fastcall cEmpireGetBackgroundFighterDPS(cEmpire* self) throw(...)
{
    if (self->mBgFighterDPS <= 0.0f)
        self->mBgFighterDPS = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetBackgroundFighterDPS(cEmpireGetWeaponryLevel(self));
    return self->mBgFighterDPS;
}

// @ 0x00c318c0
float __fastcall cEmpireGetBackgroundBomberDPS(cEmpire* self)
{
    if (self->mBgBomberDPS <= 0.0f)
        self->mBgBomberDPS = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetBackgroundBomberDPS(cEmpireGetWeaponryLevel(self));
    return self->mBgBomberDPS;
}

// @ 0x00c318f0
float __fastcall cEmpireGetBackgroundTurretDPS(cEmpire* self)
{
    if (self->mBgTurretDPS <= 0.0f)
        self->mBgTurretDPS = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetBackgroundTurretDPS(cEmpireGetWeaponryLevel(self));
    return self->mBgTurretDPS;
}

// @ 0x00c31920
float __thiscall cEmpire::GetUFOHealth(int idx)
{
    float* p = &this->mUFOHealth[idx];
    if (*p < 0.0f)
        *p = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->GetUFOHealth(idx, cEmpireGetWeaponryLevel(this));
    return *p;
}

// @ 0x00c31960
float __fastcall FUN_00c31960(void* self, void* dummy)
{
  (void)dummy;
  if (0.0f >= *(float*)((char*)self + 0xec)) {
    s32 lvl = ((TFIP)cEmpireGetWeaponryLevel)(self);
    *(float*)((char*)self + 0xec) =
        ((cSPSpaceCombatTuning_s0102_97e0*)((void*(__stdcall*)())GetSpaceCombatTuning)())->GetTurretHealth((int)lvl);
  }
  return *(float*)((char*)self + 0xec);
}

extern "C" int __cdecl FUN_01002bd0(...);
// @ 0x00c31990
float __fastcall FUN_00c31990(void* self, void* dummy)
{
    if ((unsigned char)((unsigned char)(((int)((unsigned int)*(int*)((char*)self + 80) >> 6))) & (unsigned char)1) != (unsigned char)0) {
        int t13 = 0;
        int t1011 = ((int)cEmpireGetHomePlanet((cEmpire*)self));
        int t1017 = ((int)(*(int*)((char*)(((int)SpaceGameGet())) + 48))) + 44;
        int t1016 = *(int*)t1017;
        if (t1016 != *(int*)((char*)t1017 + 4)) {
            do {
                int t1018 = *(int*)t1016;
                if (t1018 != t1011) {
                    t13 = t13 + ((int)SimCivObject_CountBuildings((SimCivObject_c7 *)t1018));
                }
                t1016 = t1016 + 4;
            } while (t1016 != *(int*)((char*)t1017 + 4));
        }
        return (float)((t13 * 0.125f));
    }
    double t11 = (double)(((int)(((int)cEmpireGetWeaponryLevel((cEmpire*)self)) + 1)));
    return (float)(t11 + t11);
}

// @ 0x00c31a00
void __fastcall FUN_00c31a00(void* self, void* dummy, s32 amount)
{
  (void)dummy;
  if (99999999 - *(s32*)((char*)self + 0xd0) < amount) {
    *(s32*)((char*)self + 0xd0) = 99999999;
  } else {
    *(s32*)((char*)self + 0xd0) += amount;
  }
  s32 v = *(s32*)((char*)self + 0xd0);
  if (v < 0) v = 0;
  else if (v > 99999999) v = 99999999;
  *(s32*)((char*)self + 0xd0) = v;
}

// @ 0x00c31a60
void __fastcall FUN_00c31a60(void* self, void* dummy, s32 v)
{
  (void)dummy;
  if (v < 0) {
    v = 0;
  } else if (v > 99999999) {
    v = 99999999;
  }
  *(s32*)((char*)self + 0xd0) = v;
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x00c31a90
void* __fastcall FUN_00c31a90(void* self, void* dummy, u8 filter)
{
  (void)dummy;
  s32 n = (s32)((*(int*)((char*)self + 0x60) - *(int*)((char*)self + 0x5c)) >> 2);
  if (n > 0) {
    u32 idx = SP::sMathRandom.RandomUint32Uniform((u32)n);
    int* begin = (int*)*(int*)((char*)self + 0x5c);
    void* cand = (void*)begin[idx];
    if (filter != 0) {
      bool masked = ((*(u32*)((char*)cand + 0x50) >> 6) & 1) != 0;
      s32 i = 0;
      while (masked) {
        if (i == n) return 0;
        u32 next = idx + 1; _ReadWriteBarrier();
        ++i;
        idx = next & (u32)(((s32)next >= n) - 1);
        cand = (void*)begin[idx];
        masked = ((*(u32*)((char*)cand + 0x50) >> 6) & 1) != 0;
      }
      if (i == n) return 0;
    }
    return cand;
  }
  return 0;
}

// @ 0x00c31b10
bool __fastcall FUN_00c31b10(void* self, void* dummy, s32 id)
{  (void)dummy;
  SP::cEmpire* pEmpire = (SP::cEmpire*)self;
  int n = (int)pEmpire->mEnemies.size();
  for (int i = 0; i < n; ++i) {
    if (pEmpire->mEnemies[i]->mPoliticalID == (unsigned int)id)
      return true;
  }
  return false;
}

extern "C" unsigned char g_01601760[];
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00c31b50
void* __fastcall FUN_00c31b50(void* self, void* dummy, u8 filter)
{
    int t1006, t1010, t1015, t1021;
    int t1024;
    t1006 = (*(int*)((char*)self + 116) - *(int*)((char*)self + 112)) >> 2;
    if (t1006 > 0) {
        t1010 = (int)((EA::Random::RandomLinearCongruential*)g_01601760)->RandomUint32Uniform((unsigned int)t1006);
        t1015 = *(int*)((char*)*(int*)((char*)self + 112) + t1010*4);
        if (filter != 0) {
            if (t1015 == (int)SP::GetPlayerEmpire()) {
                if (t1006 > 1) {
                    t1021 = t1010 + 1;
                    t1024 = t1021 & ((int)(unsigned char)(t1021 >= t1006) - 1);
                    t1015 = *(int*)((char*)*(int*)((char*)self + 112) + (hs_bind(t1024))*4);
                } else {
                    return (void*)0;
                }
            }
        }
        return (void*)t1015;
    }
    return (void*)0;
}

// @ 0x00c31bc0
extern "C" bool __fastcall FUN_00c31bc0(void* self, void* dummy, void* target) throw(...)
{
  (void)dummy;
  void* end = (void*)*(int*)((char*)self + 0x74);
  void* p = (void*)*(int*)((char*)self + 0x70);
  while (p != end && *(void**)p != target) p = (char*)p + 4;
  return p != end;
}

// @ 0x00c31bf0
__declspec(noinline) bool __fastcall FUN_00c31bf0(void* self, void* dummy, s32 id)
{  (void)dummy;
  int n = (int)((*(int*)((char*)self + 0x74) - *(int*)((char*)self + 0x70)) >> 2);
  int i = 0;
  if (n > 0) {
    int* p = (int*)*(int* volatile*)((char*)self + 0x70);
    do {
      if (*(s32*)((char*)(void*)*p + 0x84) == id) return 1;
      i++;
      p++;
    } while (i < n);
  }
  return 0;
}

// @ 0x00c31ca0
extern "C" __declspec(noinline) u8 __cdecl FUN_00c31ca0(u32, void* list) throw(...)
{
  void* p = *(void**)list;
  while (p != list) p = *(void**)p;
  return 1;
}

struct EmpireVec3 {
    float x, y, z;
    EmpireVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    EmpireVec3(const EmpireVec3& v) : x(v.x), y(v.y), z(v.z) {}
    EmpireVec3 operator-(const EmpireVec3& v) const { return EmpireVec3(x - v.x, y - v.y, z - v.z); }
    float SquaredLength() const { return x * x + y * y + z * z; }
};
// the object's reference counting lives in vtable slots 0x0/0x4
struct EmpireObj {
    virtual void AddRef();
    virtual void Release();
    const EmpireVec3& GetPosition() const;   // 0x005c65e0
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct EmpireRef {
    EmpireObj* mpObject;
    EmpireRef(const EmpireRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~EmpireRef() { if (mpObject) mpObject->Release(); }
    EmpireRef& operator=(const EmpireRef& x) { return operator=(x.mpObject); }
    EmpireRef& operator=(EmpireObj* pObject) {
        if (pObject != mpObject) {
            EmpireObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator EmpireObj*() const { return mpObject; }
};
// orders objects by their squared distance from a point
struct EmpireCmp {
    EmpireVec3 mP;
    bool operator()(EmpireObj* a, EmpireObj* b) const
    {
        const EmpireVec3 da(a->GetPosition() - mP);
        const EmpireVec3 db(b->GetPosition() - mP);
        return da.SquaredLength() < db.SquaredLength();
    }
};
// @ 0x00c31d50
void InsertionSort_c31d50(EmpireRef* first, EmpireRef* last, EmpireCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        EmpireRef *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const EmpireRef temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x00c31ed0
void InsertionSortSimple_c31ed0(EmpireRef* first, EmpireRef* last, EmpireCmp compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (EmpireRef* current = first; current != last; ++current) {
        EmpireRef* end = current;
        EmpireRef* prev = current;
        const EmpireRef temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// @ 0x00c32030
const EmpireRef& Median_c32030(const EmpireRef& a, const EmpireRef& b, const EmpireRef& c, EmpireCmp compare)
{
    // eastl::median
    if (compare(a, b)) {
        if (compare(b, c))
            return b;
        else if (compare(a, c))
            return c;
        else
            return a;
    }
    else if (compare(a, c))
        return a;
    else if (compare(b, c))
        return c;
    return b;
}


// @ 0x00c32160
void PromoteHeap(EmpireRef* first, int topPosition, int position, EmpireRef value, EmpireCmp compare)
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


struct Bitset32_00c322c0 {
  u32 mWord[1];
  struct reference {
    u32* mpBitWord;
    u32 mnBitIndex;
    reference(const Bitset32_00c322c0& x, u32 i) {
      mpBitWord = &const_cast<Bitset32_00c322c0&>(x).mWord[0];
      mnBitIndex = i & 0x1f;
    }
    operator bool() const {
      return (*mpBitWord & (1u << (mnBitIndex & 0x1f))) != 0;
    }
  };
  reference operator[](u32 i) { return reference(*this, i); }
};

// @ 0x00c322c0
extern "C" u8 __fastcall FUN_00c322c0(void* self, void* dummy, u32 bit) throw(...)
{
  (void)dummy;
  Bitset32_00c322c0* bs = (Bitset32_00c322c0*)((char*)self + 0xc4);
  return (bool)(*bs)[bit] ? 1 : 0;
}

struct cMetEmpire_00c322f0 {
    char pad00[0x58];
    int  mArchetype;                                            // +0x58
    char pad5c[0x84 - 0x5c];
    uint mID;                                                   // +0x84
};
__forceinline float GetRelation_00c322f0(SP::cRelationshipManager* relations, uint a, uint b, uint event) { return ((RelBook*)relations)->A1b80(a, b, event); }
struct cMetProperty_00c322f0 {                                  // a property: its value, or a pointer to an array of them
    const float* mpValues;
    char pad04[0xc];
    u8   mFlags;                                                // +0x10
    char pad11;
    unsigned short mType;                                       // +0x12
    __forceinline const float* GetFloats() const { return mFlags & 0x30 ? mpValues : mType ? (const float*)this : 0; }
};
// @ 0x00c322f0
// The player's first contact with this empire: marks it as met, and records how its nature and the player's history
// change what it thinks of the player.
void __fastcall FUN_00c322f0(void* empire, void*, s32 reason)
{
    const cMetEmpire_00c322f0* const self = (const cMetEmpire_00c322f0*)empire;
    if (((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetWarFlag20(self->mID))
        return;
    const uint id = self->mID;
    ((SP::cPlayer_s00c7_b120*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->SetWarFlag20(id, 1);
    const uint player = SP::GetPlayerEmpireID();
    if (self->mID == player)
        return;
    SP::cRelationshipManager* const relations = (SP::cRelationshipManager*)::SP::RelationshipManager();
    float unused;                                               // keeps the last two archetypes in the jump table
    const float met = GetRelation_00c322f0(relations, self->mID, player, 0x5b6fcc9);
    const float known = ((RelBook*)relations)->A1b80(self->mID, player, 0x5b6fcd4);
    if (met > 0.0f || known > 0.0f)
        return;
    relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x5b6fcc9, 1.0f);
    relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x5b6fcd4, 1.0f);

    void* const tuning = ((cRewardTierOwner*)SP::StarManager())->m_baf700((cRewardTierOwner*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(self->mID));
    const float* const opinions = ((const cMetProperty_00c322f0*)((void* (__thiscall*)(void*, u32))VT(tuning, 0x28))(tuning, 0x5ff85b4))->GetFloats();
    float opinion = 0.0f;
    switch (((const cMetEmpire_00c322f0*)SP::GetPlayerEmpire())->mArchetype) {
    case 9: opinion = opinions[0]; break;
    case 10: opinion = opinions[1]; break;
    case 11: opinion = opinions[2]; break;
    case 12: opinion = opinions[3]; break;
    case 13: opinion = opinions[4]; break;
    case 14: opinion = opinions[5]; break;
    case 15: opinion = opinions[6]; break;
    case 16: opinion = opinions[7]; break;
    case 17:
    case 18: unused = 0.0f; break;
    }
    if (opinion > 0.0f && ((RelBook*)relations)->A1b80(self->mID, player, 0x5ff85b2) == 0.0f)
        relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x5ff85b2, opinion);
    if (opinion < 0.0f && ((RelBook*)relations)->A1b80(self->mID, player, 0x5ff85b3) == 0.0f)
        relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x5ff85b3, -opinion);

    if (SpaceGameGet() && ((TFBU)FUN_00c322c0)(SpaceGameGet(), 7) && ((RelBook*)relations)->A1b80(self->mID, player, 0x601df2a) == 0.0f)
        relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x601df2a, 1.0f);

    if (reason != 1 && SP::StarManager()) {
        const uint other = ((C_00885c90*)SP::StarManager())->Get();
        if (self->mID != other && ((RelBook*)relations)->A1b50(other, player) && ((bool (__thiscall*)(void*, int, int))FUN_00d01fb0)(relations, other, player)) {
            ((RelBook*)relations)->A1b80(self->mID, player, 0x601df2a);
            relations->RecordEvent(self->mID, player, (SP::eRelationshipEvents)0x68b2938, 1.0f);
        }
    }
}

extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00c31730_s00c32610 { int FUN_00c31730(); };
struct C_00ce6950_s00c32610 { int FUN_00ce6950(); };
extern "C" int __cdecl FUN_01002bd0(...);
// @ 0x00c32610
void __fastcall FUN_00c32610(void* self, void* dummy)
{
    int t1002, t1019, t1020, t1032, t1036, t1037;
    t1002 = (int)self;
    ((SP::cSPTimer*)(((int)(t1002 + 296))))->Reset();
    ((SP::cRelationshipManager*)((int)SP::RelationshipManager()))->RecordEvent((unsigned int)(((int)(*(int*)((char*)t1002 + 132)))), (unsigned int)((int)SP::GetPlayerEmpireID()), (SP::eRelationshipEvents)93630463, (float)1);
    t1019 = *(int*)((char*)t1002 + 176);
    if (t1019 == (-1)) {
        t1020 = 0;
    } else {
        t1020 = ((int(__thiscall*)(void*, int))FUN_00ba6d80)(SP::StarManager(), t1019);
    }
    t1032 = (int)SpaceGameGet() + 20;
    ((cSPUISpace_s0106_a0a0*)(((int)(*(int*)t1032))))->FUN_0106ac90((void *)t1020);
    t1036 = *(int*)((char*)t1002 + 132);
    t1037 = t1002;
    ((void(__thiscall*)(void*, int, unsigned int, unsigned int, unsigned int))FUN_00aeaa80)(SP::GetCommManager(), t1036, (unsigned int)((int)((cStarRecordRef_s00ce_6950*)((C_00ce6950_s00c32610*)((int)cEmpireGetHomePlanet((cEmpire*)(((C_00c31730_s00c32610*)t1037))))))->GetCommContext()), (unsigned int)((-1782858756)), 2143301564);
    return;
}

struct EmpirePropertyRef {
    virtual void AddRef();
    virtual void Release();
};
struct EmpirePropertyManager {
    virtual void slot00(); virtual void slot04(); virtual void slot08(); virtual void slot0c();
    virtual void slot10(); virtual void slot14(); virtual void slot18(); virtual void slot1c();
    virtual void slot20(); virtual void slot24(); virtual void slot28();
    virtual void Get(u32, u32, void**);
};

// @ 0x00c326b0
extern "C" void* __fastcall FUN_00c326b0(void* self, void* dummy) throw(...)
{
  (void)dummy;
  char* out = (char*)self + 0xb8;
  if (*(s32*)out != 0) return out;
  int player = ((C_00885c90*)((cRewardTierOwner*)SP::StarManager()))->Get();
  if (player == *(s32*)((char*)self + 0x84)) {
    void* held = 0;
    void* pm = SP::PropertyManager();
    if (held != 0) {
      EmpirePropertyRef* pk = (EmpirePropertyRef*)held;
      held = 0;
      pk->Release();
    }
    ((EmpirePropertyManager*)pm)->Get(0x280852f1, 0x2ae0c7e, &held);
    if (held != 0) {
      u32 uval = 0;
      TryGetUIntProperty(held, 0x4ea8a07, &uval);
      struct Key { u32 instance, type, group; };
      Key key = { uval, 0x476a98c7, 0x40656200 };
      *(Key*)out = key;
    } else {
      void* x = AppModeSpace();
      ((cSlotPool_s0102_f0d0*)*(void**)((char*)x + 0x160))->Take((Triple*)out);
    }
    if (held != 0) {
      ((EmpirePropertyRef*)held)->Release();
    }
  } else {
    void* x = AppModeSpace();
    ((cSlotPool_s0102_f0d0*)*(void**)((char*)x + 0x160))->Take((Triple*)out);
  }
  return out;
}

struct il2c_vc0_s00c327a0 {
    virtual void s0();
};
struct il2c_vc1_s00c327a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c327a0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c327a0
__declspec(noinline) void __fastcall FUN_00c327a0(void* self, void* dummy, s32 id)
{
    int t1006, t1007, t1008, t1015, t12, t1017, t1031, t1032;
    t1006 = (*(int*)((char*)self + 96) - *(int*)((char*)self + 92)) >> 2;
    t1007 = 0;
    if (t1006 > 0) {
        t1008 = *(volatile int*)((char*)self + 92);
        while (*(int*)t1008 != (int)id) {
            t1007 = t1007 + 1;
            t1008 = t1008 + 4;
            if (t1007 < t1006) {
                continue;
            }
            return;
        }
        if (t1007 != (t1006 + (-1))) {
            t1015 = *(volatile int*)((char*)self + 92);
            t12 = *(int*)((char*)t1015 + t1007*4);
            t1017 = *(int*)((char*)t1015 + t1006*4 - 4);
            if (t1017 != t12) {
                if (t1017 != 0) {
                    ((il2c_vc0_s00c327a0*)t1017)->s0();
                }
                *(int*)((char*)t1015 + t1007*4) = t1017;
                if (t12 != 0) {
                    ((il2c_vc1_s00c327a0*)t12)->s1();
                }
            }
        }
        *(int*)((char*)self + 96) += (-4);
        t1031 = *(volatile int*)((char*)self + 96);
        t1032 = *(int*)t1031;
        if (t1032 != 0) {
            ((il2c_vc2_s00c327a0*)t1032)->s1();
        }
    }
    return;
}

struct il2c_vc0_s00c32830 {
    virtual void s0();
};
struct il2c_vc1_s00c32830 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00c32830 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c32830
__declspec(noinline) void __fastcall FUN_00c32830(void* self, void* dummy, s32 id)
{
    int t1006, t1007, t1008, t1015, t12, t1017, t1031, t1032;
    t1006 = (*(int*)((char*)self + 116) - *(int*)((char*)self + 112)) >> 2;
    t1007 = 0;
    if (t1006 > 0) {
        t1008 = *(volatile int*)((char*)self + 112);
        while (*(int*)t1008 != (int)id) {
            t1007 = t1007 + 1;
            t1008 = t1008 + 4;
            if (t1007 < t1006) {
                continue;
            }
            return;
        }
        if (t1007 != (t1006 + (-1))) {
            t1015 = *(volatile int*)((char*)self + 112);
            t12 = *(int*)((char*)t1015 + t1007*4);
            t1017 = *(int*)((char*)t1015 + t1006*4 - 4);
            if (t1017 != t12) {
                if (t1017 != 0) {
                    ((il2c_vc0_s00c32830*)t1017)->s0();
                }
                *(int*)((char*)t1015 + t1007*4) = t1017;
                if (t12 != 0) {
                    ((il2c_vc1_s00c32830*)t12)->s1();
                }
            }
        }
        *(int*)((char*)self + 116) += (-4);
        t1031 = *(volatile int*)((char*)self + 116);
        t1032 = *(int*)t1031;
        if (t1032 != 0) {
            ((il2c_vc2_s00c32830*)t1032)->s1();
        }
    }
    return;
}

struct PropList_00c328c0 { virtual int AddRef(); virtual int Release(); };
struct PropListPtr_00c328c0 {
    PropList_00c328c0* mpObject;
    PropListPtr_00c328c0() : mpObject(0) {}
    ~PropListPtr_00c328c0() { if (mpObject) mpObject->Release(); }
    void** AsPPVoidParam() {
        if (mpObject) {
            PropList_00c328c0* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return (void**)&mpObject;
    }
};
inline bool KeyNe_00c328c0(const Key& a, const Key& b) { return a.instanceID != b.instanceID || a.typeID != b.typeID || a.groupID != b.groupID; }
// @ 0x00c328c0
bool SP::cEmpire_s00c3_2980::HasCaptainKeyAncestor(const Key& key)
{
    Key current = mCaptainKey;
    PropListPtr_00c328c0 list;
    for (; KeyNe_00c328c0(current, key); ) {
        if (!((bool(*)(void*, void**))GetEditorPropertyList)(&current, list.AsPPVoidParam()) || !SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)list.mpObject, 0xd8a4bc9, (EA::ResourceMan::Key*)&current)) return false;
    }
    return true;
}

// @ 0x00c32980
void SP::cEmpire_s00c3_2980::RebindPropertyKey()
{
    Key key = mCaptainKey;
    void* prop = 0;
    for (;;) {
        if (prop) {
            void* old = prop;
            prop = 0;
            RELEASE(old);
        }
        if (!((bool(*)(void*, void**))GetEditorPropertyList)(&key, &prop)) break;
        mCaptainKey = key;
        if (!SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)prop, 0xd8a4bc9, (EA::ResourceMan::Key*)&key)) break;
    }
    MC* nm = (MC*)SP::NounManager();
    MC* te = (MC*)((SP::cTerrainEditor*)nm)->GetCurrentTerrainSphere();
    ((cPropertyObject*)te)->Refresh();
    if (prop) RELEASE(prop);
}

// @ 0x00c32a60
void AdjustHeap(EmpireRef* first, int topPosition, int heapSize, int position, EmpireRef value, EmpireCmp compare)
{
    // eastl::adjust_heap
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
    PromoteHeap(first, topPosition, position, value, compare);
}


// ---- the color an empire shows on the map
typedef cSPColorRGB_s00c3_2980 EmpireColor;
typedef EmpireColor* (__cdecl* AdjustColorFn)(EmpireColor* result, EmpireColor color, float minSaturation, float minLightness);
typedef cSPColorRGB (__cdecl* AdjustColorByValueFn)(cSPColorRGB color, float minSaturation, float minLightness);   // the overload at 0x00b6e4b0
enum {
    kPlayerColorID = 0x53dbcf1,
    kFirstEmpireColorID = 0x53dbcf3,
    kLastEmpireColorID = 0x53dbcfe,
    kNumEmpireColors = 12,
};
struct StarPosition_00c32cd0 { float x, y, z; };
struct StarRecord_00c32cd0 {
    virtual void AddRef();
    virtual void Release();
};
struct SpeciesColor_00c32cd0 {
    char pad000[0x4ec];
    EmpireColor mColor;                 // +0x4ec
};
struct StarRef_00c32cd0 {
    StarRecord_00c32cd0* mpObject;
    __forceinline ~StarRef_00c32cd0() { if (mpObject) mpObject->Release(); }
};
struct StarVector_00c32cd0 {            // eastl::vector with the game's allocator
    StarRef_00c32cd0* mpBegin;
    StarRef_00c32cd0* mpEnd;
    StarRef_00c32cd0* mpCapacity;
    u32 mAllocator[2];
    __forceinline StarVector_00c32cd0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~StarVector_00c32cd0()
    {
        for (StarRef_00c32cd0 *it = mpBegin, *last = mpEnd; it < last; ++it)
            it->~StarRef_00c32cd0();
        if (mpBegin && ((u32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct StarCriteria_00c32cd0 {
    u32 mStarTypes;
    u32 mTechLevels;
    u32 mMiscFilters;
    float mMinDistance;
    float mMaxDistance;
    float mField14;
    u32 mField18;
    __forceinline StarCriteria_00c32cd0()
        : mStarTypes(0x1fff), mTechLevels(0x3f), mMiscFilters(0), mMinDistance(g_13eb1bc), mMaxDistance(g_13eb1bc), mField14(g_13eb1bc), mField18(0) {}
};
namespace n00bb0ca0 { struct EAVec; struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); }; }   // 0x00bb1080  cStarManager::GetStarRecords

static __forceinline StarRecord_00c32cd0* FindStar(u32 starID)
{
    return starID == 0xffffffff ? 0 : ((StarRecord_00c32cd0*(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), starID);
}
static __forceinline const SpeciesColor_00c32cd0* HomeSpecies(SP::cEmpire_s00c3_2980* empire)
{
    StarRecord_00c32cd0* star = FindStar(empire->mHomeStar);
    return star ? (const SpeciesColor_00c32cd0*)((n00bb9950::cStarRecord*)star)->GetCitizenSpecies() : 0;
}
static __forceinline bool SameColor(const EmpireColor& a, const ColorValues_s00c3_2980& b) { return a.r == b.r && a.g == b.g && a.b == b.b; }
static __forceinline bool IsEmpireColor(u32 colorID) { return colorID >= kFirstEmpireColorID && colorID <= kLastEmpireColorID; }
static __forceinline u32 EmpireColorIndex(u32 colorID)
{
    return colorID - kFirstEmpireColorID <= kNumEmpireColors - 1 ? colorID - kFirstEmpireColorID : 0;
}
static __forceinline u32 EmpireColorID(u32 index)
{
    u32 colorID = index + kFirstEmpireColorID;
    if (index >= kNumEmpireColors)
        colorID = kFirstEmpireColorID;
    return colorID;
}
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline StarPosition_00c32cd0 Difference(const StarPosition_00c32cd0& a, const StarPosition_00c32cd0& b)
{
    const StarPosition_00c32cd0 difference = { a.x - b.x, a.y - b.y, a.z - b.z };
    return difference;
}
static __forceinline float DistanceSquared(const StarPosition_00c32cd0& a, const StarPosition_00c32cd0& b)
{
    const StarPosition_00c32cd0 d = Difference(a, b);
    float sum = d.x * d.x;
    sum += d.z * d.z;
    sum += d.y * d.y;
    return sum;
}

// @ 0x00c32cd0
// The color of an empire. One without a color gets the free one whose nearest user is farthest away.
cSPColorRGB_s00c3_2980 SP::cEmpire_s00c3_2980::GetColor()
{
    if (mIdentity.mIDColorID - kFirstEmpireColorID <= kNumEmpireColors - 1)
        return (const EmpireColor&)SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID);

    if (this == (cEmpire_s00c3_2980*)SP::GetPlayerEmpire()) {
        if (mIdentity.GetColorID() != kPlayerColorID) {
            EmpireColor speciesColor(HomeSpecies((cEmpire_s00c3_2980*)SP::GetPlayerEmpire())->mColor);
            EmpireColor color;
            ((AdjustColorFn)(AdjustColorByValueFn)AdjustColor)(&color, speciesColor, 0.5f, 0.5f);
            SetBaseColor((const cSPColorRGB&)color);
            MarkNearestColors();
            mIdentity.mIDColorID = kPlayerColorID;
            mIdentity.mColor = EmpireColor(color);
        }
        if (SameColor(EmpireColor(mIdentity.mColor), g_168de78)) {
            const EmpireColor color((const EmpireColor&)SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID));
            mIdentity.mColor = color;
        }
        return (const EmpireColor&)SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID);
    }

    if (GetFlag(6) && ((MC*)FindStar(mHomeStar))->f_00bb9ae0() == 5 && mIdentity.mIDColorID == kPlayerColorID) {
        EmpireColor color(mIdentity.mColor);
        if (rw::math::fpu::operator==((const rw::math::fpu::Vector3Template<float, 0>&)color, (const rw::math::fpu::Vector3Template<float, 0>&)g_168de78)) {
            EmpireColor adjusted;
            color = *((AdjustColorFn)(AdjustColorByValueFn)AdjustColor)(&adjusted, ((const SpeciesColor_00c32cd0*)cEmpireFUN_00c30c80((::cEmpire*)this))->mColor, 0.5f, 0.5f);
            mIdentity.mColor = EmpireColor(color);
        }
        return color;
    }
    if (((C_00885c90*)SP::StarManager())->Get() == mPoliticalID)
        return (const EmpireColor&)g_1572b54;

    // How near the nearest empire of each color is.
    float nearest[kNumEmpireColors];
    for (u32 i = 0; i < kNumEmpireColors; ++i)
        nearest[i] = !FUN_00b6e1e0(i) ? g_146b68c : 0.0f;

    StarVector_00c32cd0 stars;
    StarCriteria_00c32cd0 criteria;
    criteria.mTechLevels = 0x20;
    criteria.mMaxDistance = g_kFifty;
    ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)((MC*)FindStar(mHomeStar))->f_005c65e0(), &criteria, (n00bb0ca0::EAVec*)&stars);
    StarRef_00c32cd0* it = stars.mpBegin;
    for (StarRef_00c32cd0* const last = stars.mpEnd; it != last; ++it) {
        StarRecord_00c32cd0* const star = it->mpObject;
        if ((int)((SP::cGameNounManager*)star)->GetAvatar() != -1) {
            cEmpire_s00c3_2980* const empire = (cEmpire_s00c3_2980*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((int)((SP::cGameNounManager*)star)->GetAvatar());
            if (empire && IsEmpireColor(empire->mIdentity.mIDColorID)) {
                StarRecord_00c32cd0* const otherHome = FindStar(empire->mHomeStar);
                StarRecord_00c32cd0* const home = FindStar(mHomeStar);
                float distance = DistanceSquared(*(const StarPosition_00c32cd0*)((MC*)home)->f_005c65e0(),
                                                 *(const StarPosition_00c32cd0*)((MC*)otherHome)->f_005c65e0());
                const u32 index = EmpireColorIndex(empire->mIdentity.mIDColorID);
                nearest[index] = Smaller(distance, nearest[index]);
            }
        }
    }

    float farthest = 0.0f;
    u32 best = 0;
    for (u32 i = 0; i < kNumEmpireColors; ++i) {
        if (nearest[i] > farthest) {
            best = i;
            farthest = nearest[i];
        }
    }
    mIdentity.mIDColorID = EmpireColorID(best);
    return (const EmpireColor&)SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID);
}

struct EmpStream_c33820 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual void Done();  // slot 7 (+0x1c)
    virtual EA::ResourceMan::Record* GetIO();  // slot 8 (+0x20)
};
static __forceinline void EmpWriteInt32_c332a0(EA::IO::IStream* w, uint32_t value) { EA::IO::WriteUint32(w, &value, 1, 0); }

// @ 0x00c332a0
extern "C" __declspec(noinline) void __cdecl FUN_00c332a0(void* stream, ListAnchor* list) throw(...)
{
    int count = 0;
    for (void* n = list->mpNext; n != (void*)list; n = *(void**)n) ++count;
    EmpWriteInt32_c332a0(((EmpStream_c33820*)stream)->GetIO()->GetStream(), count);
    for (void* n = list->mpNext; n != (void*)list; n = *(void**)n)
        EmpWriteInt32_c332a0(((EmpStream_c33820*)stream)->GetIO()->GetStream(), ((ListNode_s00c3_2980*)n)->mValue);
    ((EmpStream_c33820*)stream)->Done();
}
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];

// @ 0x00c33410
void SP::cEmpire_s00c3_2980::Destroy_33410()
{
    mpVtbl = g_146b768;
    mpVtbl2 = g_146b764;
    mIdentity.mpVtbl = g_146b748;
    ListAnchor* anchor = &mAdventureList;
    void* n = anchor->mpNext;
    while (n != (void*)anchor) {
        void* cur = n;
        n = *(void**)n;
        operator delete[](cur);
    }
    ((SP::cGonzagoTimer*)mDemandForTribute)->SP::cGonzagoTimer::~cGonzagoTimer();
    MC* culture = (MC*)mCultureSet;
    ((WorldMapStorage*)culture)->DoNukeSubtree((eastl::rbtree_node_base*)(*(void**)((char*)culture + 0x0c)));
    if (mpCityMusic) RELEASE(mpCityMusic);
    void* ufoHealth = mUFOHealth.mBegin;
    if (ufoHealth && *(int*)((char*)ufoHealth - 4) != 0) operator delete[](ufoHealth);
    ((C_00ae6970*)&mNextStarTowardsHome)->Run();
    ((C_00ae6970*)&mStars)->Run();
    ((C_00ae6970*)&mAllies)->Run();
    ((C_00ae6970*)&mEnemies)->Run();
    void* nameBegin = *(void**)(mEmpireName + 0);
    void* nameCap = *(void**)(mEmpireName + 8);
    if ((int)(((char*)nameCap - (char*)nameBegin) & 0xfffffffe) > 2 && nameBegin) operator delete[](nameBegin);
    ((cColorSet*)&mIdentity)->cColorSet::~cColorSet();
    mpVtbl2 = ((char*)kRefCountBaseVtbl);
    mpVtbl = vtbl_cEditorResource;
}
extern wchar_t gEmptyString16[];

// @ 0x00c33580
void SP::cEmpire_s00c3_2980::RefreshName_33580()
{
    if ((int)mHomeStar == -1) return;
    MC* banner = (MC*)((void*(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), mHomeStar);
    if (!banner) return;
    int* p = (int*)((MC_s00bb_9b80*)banner)->f_00bb9b80();
    Key kk = *(Key*)p;
    if (kk.instanceID == 0) return;
    if ((int)mHomeStar == -1) return;
    MC* b2 = (MC*)((void*(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), mHomeStar);
    if (!b2) return;
    MC* spec = (MC*)((n00bb9950::cStarRecord*)b2)->GetCitizenSpecies();
    if (!spec) return;
    cSPColorRGB_s00c3_2980 col = GetColor();
    (void)col;
    wchar_t* nameBuf[4];
    nameBuf[0] = (wchar_t*)gEmptyString16;
    nameBuf[1] = (wchar_t*)gEmptyString16;
    nameBuf[2] = (wchar_t*)(gEmptyString16 + 2);
    ((SP::cSpeciesProfile*)spec)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)nameBuf);
    ((cColorSet*)&mIdentity)->LoadNames((wstr*)nameBuf);
    int key = 2;
    void* out;
    RBNode** pp = (RBNode**)((Fn_p_ppp)FUN_00e5c780)(&mIdentity.mIDNameMap, &out, &key);
    RBNode* node = *pp;
    ((Fn_v_pw)FUN_005c3d90)(mEmpireName, (const wchar_t*)node->mpValue);
    wchar_t* nb = nameBuf[0];
    wchar_t* ne = nameBuf[2];
    if ((int)(((char*)ne - (char*)nb) & 0xfffffffe) > 2 && nb) operator delete[](nb);
}

static int wcslen_s00c3_2980(const wchar_t* s)
{
    const wchar_t* p = s;
    while (*p) ++p;
    return (int)(p - s);
}

// @ 0x00c33690
void SP::cEmpire_s00c3_2980::SetSpecies(void* speciesp)
{
    void* pe = SP::GetPlayerEmpire();
    if (pe == (void*)this && speciesp) {
        wchar_t* nameBuf[4];
        void* g = gEmptyString16;
        nameBuf[0] = (wchar_t*)g;
        nameBuf[1] = (wchar_t*)g;
        nameBuf[2] = (wchar_t*)(gEmptyString16 + 2);
        ((SP::cSpeciesProfile*)speciesp)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)nameBuf);
        ((::cStarManager*)SP::StarManager())->FindStarItem((int)(nameBuf));
        wchar_t* nb = nameBuf[0];
        wchar_t* ne = nameBuf[2];
        if ((int)(((char*)ne - (char*)nb) & 0xfffffffe) > 2 && nb) operator delete[](nb);
    }
    Key speciesKey = {0, 0, 0};
    if (speciesp) {
        speciesKey.instanceID = *(u32*)((char*)speciesp + 0x504);
        speciesKey.typeID     = *(u32*)((char*)speciesp + 0x508);
        speciesKey.groupID    = *(u32*)((char*)speciesp + 0x50c);
    }
    int n = (int)mStars.Size();
    for (int i = 0; i < n; ++i) {
        void* star = ((void**)mStars.mBegin)[i];
        ((MC_s00bb_9b90*)star)->f_00bb9b90(*(const V3_*)(&speciesKey));
    }
    if (speciesp) {
        cSPColorRGB_s00c3_2980 col = GetColor();
        (void)col;
        wchar_t* nameBuf[4];
        void* g = gEmptyString16;
        nameBuf[0] = (wchar_t*)g;
        nameBuf[1] = (wchar_t*)g;
        nameBuf[2] = (wchar_t*)(gEmptyString16 + 2);
        ((SP::cSpeciesProfile*)speciesp)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)nameBuf);
        ((cColorSet*)&mIdentity)->LoadNames((wstr*)nameBuf);
        RBNode* found = mIdentity.mIDNameMap.find(2);
        const wchar_t* s = (const wchar_t*)found->mpValue;
        const wchar_t* e = s + wcslen_s00c3_2980(s);
        ((eastl::basic_string<wchar_t, eastl::allocator>*)mEmpireName)->assign(s, e);
        wchar_t* nb = nameBuf[0];
        wchar_t* ne = nameBuf[2];
        if ((int)(((char*)ne - (char*)nb) & 0xfffffffe) > 2 && nb) operator delete[](nb);
    }
}


// @ 0x00c33820
extern "C" __declspec(noinline) void __cdecl FUN_00c33820(void* stream, ListAnchor* list) throw(...)
{
    void* n = list->mpNext;
    while (n != (void*)list) {
        void* cur = n;
        n = *(void**)n;
        operator delete[](cur);
    }
    list->mpNext = list;
    list->mpPrev = list;
    int count = 0;
    EA::IO::IStream* w = ((EmpStream_c33820*)stream)->GetIO()->GetStream();
    EA::IO::ReadInt32(w, &count, 1, 0);
    u32 i = 0;
    while (i < (u32)count) {
        int v;
        EA::IO::IStream* w2 = ((EmpStream_c33820*)stream)->GetIO()->GetStream();
        EA::IO::ReadInt32(w2, &v, 1, 0);
        ListNode_s00c3_2980* node = (ListNode_s00c3_2980*)operator new[](0xc, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
        if ((char*)node + 8) node->mValue = (u32)v;
        node->mpNext = (ListNode_s00c3_2980*)list;
        node->mpPrev = (ListNode_s00c3_2980*)list->mpPrev;
        ((ListNode_s00c3_2980*)list->mpPrev)->mpNext = node;
        ++i;
        ((ListNode_s00c3_2980*)list)->mpPrev = node;
    }
    ((EmpStream_c33820*)stream)->Done();
}

// @ 0x00c338f0
EmpireRef* GetPartition(EmpireRef* first, EmpireRef* last, EmpireRef pivotValue, EmpireCmp compare)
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
        s00b2a8d0::SwapRefs((s00b2a8d0::AutoRef_s00b2a8d0 *)first, (s00b2a8d0::AutoRef_s00b2a8d0 *)last);
    }
}

void MakeHeap_c33ab0(EmpireRef* first, EmpireRef* last, EmpireCmp compare);   // 0x00c33330 eastl::make_heap
void SortHeap_c33ab0(EmpireRef* first, EmpireRef* last, EmpireCmp compare);   // 0x00c333a0 eastl::sort_heap
// @ 0x00c33ab0
void PartialSort_c33ab0(EmpireRef* first, EmpireRef* middle, EmpireRef* last, EmpireCmp compare)
{
    // eastl::partial_sort
    MakeHeap_c33ab0(first, middle, compare);
    for (EmpireRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const EmpireRef temp(*i);
            *i = *first;
            AdjustHeap(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_c33ab0(first, middle, compare);
}


// @ 0x00c33cc0
int SP::cEmpire_s00c3_3ab0::AddAdventure_33cc0(void* key, int)
{
    int v = ((int)((::cStarRecordRef_s00ce_6950*)key)->GetCommContext());
    ListNode* anchor = (ListNode*)&mAdventureList;
    ListNode* node = anchor->mpNext;
    if (node != anchor) {
        do {
            if (node->mValue == (uint32_t)v) break;
            node = node->mpNext;
        } while (node != anchor);
        if (node != (ListNode*)&static_cast<cEmpire_s00c3_3ab0*>(this)->mAdventureList) {
            ListNode* del = node->mpNext->mpPrev;
            del->mpPrev->mpNext = del->mpNext;
            del->mpNext->mpPrev = del->mpPrev;
            operator delete[](del);
        }
    }
    ListNode* p = (ListNode*)operator new[](0xc, "Simulator", 0, 0, kEastlAllocFile, 0xd1);
    if ((char*)p + 8 != 0) *(uint32_t*)((char*)p + 8) = (uint32_t)v;
    p->mpNext = anchor;
    p->mpPrev = anchor->mpPrev;
    anchor->mpPrev->mpNext = p;
    anchor->mpPrev = p;
    int count = 0;
    for (ListNode* q = anchor->mpNext; q != anchor; q = q->mpNext) ++count;
    void* sm = SP::StarManager();
    int limit = ((::MC_s00ba_7280*)sm)->f_00ba7280();
    if (count > limit) {
        ListNode* first = anchor->mpNext;
        int out = (int)first->mValue;
        first->mpPrev->mpNext = first->mpNext;
        first->mpNext->mpPrev = first->mpPrev;
        operator delete[](first);
        return out;
    }
    return 0;
}

// eastl::vector<uint32_t>::insert(position, n, value) and the algorithms it uses
namespace WordInsert {
static __forceinline uint32_t* CopyWords(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    return (uint32_t*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline uint32_t* UninitializedCopyWords(const uint32_t* first, const uint32_t* last, uint32_t* dest)
{
    uint32_t* const result = CopyWords(first, last, dest);
    return result;
}
static __forceinline uint32_t* CopyWordsBackward(const uint32_t* first, const uint32_t* last, uint32_t* destEnd)
{
    return (uint32_t*)memmove(destEnd - (last - first), first, (int)((const char*)last - (const char*)first));
}
static __forceinline void FillWords(uint32_t* first, uint32_t* last, const uint32_t& value)
{
    for (; first != last; ++first)
        *first = value;
}
static __forceinline void FillWordsN(uint32_t* first, unsigned n, const uint32_t& value)
{
    const uint32_t temp = value;
    for (; n > 0; --n, ++first)
        *first = temp;
}
// the container's allocator has no overflow heap: it hands out nothing
static __forceinline uint32_t* AllocateWords(unsigned) { return 0; }

// eastl::vector<uint32_t> whose allocator never allocates
struct WordVector {
    uint32_t* mpBegin;      // +0x00
    uint32_t* mpEnd;        // +0x04
    uint32_t* mpCapacity;   // +0x08
};

static __forceinline void DoInsertValues(WordVector* self, uint32_t* position, unsigned n, const uint32_t& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const uint32_t temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            uint32_t* const pEnd = self->mpEnd;
            if (n < nExtra) {
                CopyWords(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyWordsBackward(position, pEnd - n, pEnd);
                FillWords(position, position + n, temp);
            } else {
                FillWordsN(pEnd, n - nExtra, temp);
                self->mpEnd += n - nExtra;
                CopyWords(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                FillWords(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        uint32_t* const pNewData = AllocateWords(nNewSize);
        uint32_t* pNewEnd = UninitializedCopyWords(self->mpBegin, position, pNewData);
        FillWordsN(pNewEnd, n, value);
        pNewEnd += n;
        pNewEnd = UninitializedCopyWords(position, self->mpEnd, pNewEnd);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace WordInsert

// @ 0x00c33da0
void EVec::Insert_33da0(void* position, unsigned n, void* value)
{
    WordInsert::DoInsertValues((WordInsert::WordVector*)this, (uint32_t*)position, n, *(const uint32_t*)value);
}

// the object's reference counting lives in vtable slots 0x0/0x4
// @ 0x00c33f30
void QuickSortImpl_c33f30(EmpireRef* first, EmpireRef* last, int kRecursionCount, EmpireCmp compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        EmpireRef* const position(GetPartition(first, last,
            Median_c32030(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_c33f30(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_c33ab0(first, last, last, compare);
}

// @ 0x00c34140
void SP::cEmpire_s00c3_3ab0::Reset_34140()
{
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)((&mStars)))->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)mStars.mBegin, (EA::AutoRefCount<EA::Trace::ILogReporter>*)mStars.mEnd);
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)((&mNextStarTowardsHome)))->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)mNextStarTowardsHome.mBegin, (EA::AutoRefCount<EA::Trace::ILogReporter>*)mNextStarTowardsHome.mEnd);
    void* p = mpCityMusic;
    if (p != 0) {
        mpCityMusic = 0;
        RELEASE(p);
    }
}

// The empire's star list: counted references; push_back is inline, only the grow path is the shared insert 0x00aea5d0.
typedef EA::AutoRefCount<SP::cStarRecord> StarRef;
struct EmpireStarList : eastl::vector<StarRef, eastl::sp_vector_allocator> {
    void push_back(const StarRef& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) StarRef(value);
        else
            ((void(__thiscall*)(EmpireStarList*, StarRef*, const StarRef*))FUN_00aea5d0)(this, mpEnd, &value);
    }
};
static inline StarRef* FindStar(StarRef* first, StarRef* last, const SP::cStarRecord* star)
{
    while (first != last && *first != star)
        ++first;
    return first;
}

// @ 0x00c341a0
void SP::cEmpire_s00c3_3ab0::AddStar(void* star)
{
    if (star == 0) return;
    if (FindStar(((EmpireStarList&)mStars).begin(), ((EmpireStarList&)mStars).end(), (SP::cStarRecord*)star) != ((EmpireStarList&)mStars).end()) return;
    ((EmpireStarList&)mStars).push_back(StarRef((SP::cStarRecord*)star));

    ((eastl::bitset<10>&)mFlags).set(4);
    if (mHomeStar != 0xffffffffu) {
        void* home = ((void*(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), mHomeStar);
        if (home != 0) {
            ((MC_s00bb_9b90*)star)->f_00bb9b90(*(const V3_*)(((MC_s00bb_9b80*)home)->f_00bb9b80()));
            if (FUN_01021240() == star && GetUniverseContext() == 0)
                SP::MessageServer()->MessagePost(0x490d429, 0, 0, 0);
        }
    }

    EVec* planets = (EVec*)((void*(__thiscall*)(void*))FUN_00bba790)(star);
    const int planetCount = (int)planets->Size();
    for (int i = 0; i < planetCount; ++i) {
        void* planet = ((void**)planets->mBegin)[i];
        if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5) {
            SP::SetPoliticalIDForPlanetRecord(planet, mPoliticalID);
            if (mPoliticalID == (uint32_t)SP::GetPlayerEmpireID())
                ((cSPBackgroundSimManager*)g_16dda8c)->ActivatePlanet(planet);
        }
    }

    mFieldD8 = 0xffffffff;
    SP::MessageServer()->MessageSend(0x55bd8f7, 0, 0);
}

// @ 0x00c34320
void SP::cEmpire_s00c3_3ab0::Destroy()
{
    struct Message : RefMsg {
        static __forceinline Message* Construct(void* pMemory)
        {
            Message* const p = (Message*)pMemory;
            p->mId = 0;
            p->mpVtbl = vtbl_UI_BehaviorMessage;
            _InterlockedExchange((volatile long*)&p->mRefCount, 0);
            p->mpVtbl = vtbl_SlotMessage;
            p->mField38 = 0;
            return p;
        }
        __forceinline void AddRef() { ((void(__thiscall*)(void*))VF(this, 4))(this); }
        __forceinline void Release() { ((void(__thiscall*)(void*))VF(this, 8))(this); }
    };

    if ((uint32_t)((::Obj_s0088_5c90*)SP::StarManager())->m_885c90() == mPoliticalID)
        ((SP::cSPBadgeManager*)((SP::cGameNounManager*)SpaceGameGet())->GetPlayerTribe())->FUN_00fe5430(0xf, 1);

    void* const pMemory = operator new[](0x40, "App", 0, 0, 0, 0);
    Message* const pMessage = pMemory ? Message::Construct(pMemory) : 0;
    if (pMessage)
        pMessage->AddRef();
    pMessage->mId = 0x4b33711;
    pMessage->mEmpire = this;
    SP::MessageServer()->MessagePost(pMessage->mId, (EA::Messaging::IMessageRC*)pMessage, 0, 0);

    const int enemyCount = (int)mEnemies.Size();
    for (int i = 0; i < enemyCount; ++i)
        ((void(__thiscall*)(void*, void*))FUN_00c327a0)(((void**)mEnemies.mBegin)[i], this);
    const int allyCount = (int)mAllies.Size();
    for (int i = 0; i < allyCount; ++i)
        ((void(__thiscall*)(void*, void*))FUN_00c32830)(((void**)mAllies.mBegin)[i], this);

    void* const pPlayer = SP::GetPlayerEmpire();
    if (this != pPlayer) {
        if (((unsigned char(__thiscall*)(void*, void*, void*))FUN_00d01f50)(SP::RelationshipManager(), this, pPlayer))
        {
            MC* const pSpaceData = (MC*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
            pSpaceData->f_00c78450(this);
        }
    }

    if (g_16e0d08 != 0)
        *(void**)((char*)g_16e0d08 + 0x1c) = this;

    ((MC*)SP::EventLog())->f_00dd8640(0x88426556, 0x131a9f54, 0, 0, 1, 0);

    const int starCount = (int)mStars.Size();
    for (int i = 0; i < starCount; ++i)
        FUN_00c8c2a0(((void**)mStars.mBegin)[i]);

    {
        void** const first = (void**)mStars.mBegin;
        void** const last = (void**)mStars.mEnd;
        void** const position = (void**)((void*(*)(void*, void*, void*))CopyImpl::do_copy)(last, last, first);
        void** const end = (void**)mStars.mEnd;
        for (void** it = position; it < end; ++it) {
            if (*it)
                RELEASE(*it);
        }
        mStars.mEnd = (void**)mStars.mEnd - (last - first);
    }

    pMessage->Release();
}

// @ 0x00c344f0
bool SP::cEmpire_s00c3_3ab0::CollectColonizable_344f0(EVec* out, void* flag)
{
    EmpireStarList& stars = (EmpireStarList&)mStars;
    EmpireStarList& result = *(EmpireStarList*)out;
    int starCount = (int)stars.size();
    for (int i = 0; i < starCount; ++i) {
        SP::cStarRecord* star = stars[i].mpObject;
        if (star == 0) continue;
        EmpireStarList* planets = (EmpireStarList*)((void*(__thiscall*)(void*))FUN_00bba790)(star);
        int planetCount = (int)planets->size();
        for (int j = 0; j < planetCount; ++j) {
            SP::cStarRecord* planet = (*planets)[j].mpObject;
            if (planet == 0) continue;
            if (SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7 *)planet, (WorldObject_c7 *)this, (char)flag)) {
                result.push_back(StarRef(planet));
            }
        }
    }
    if (!result.empty())
        return true;
    return false;
}

struct il2c_vc0_s00c345f0 {
    virtual void s0();
};
struct il2c_vc1_s00c345f0 {
    virtual void s0();
};
struct il2c_vc2_s00c345f0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c345f0
void SP::cEmpire_s00c3_3ab0::AddEnemy_345f0(void* p)
{
    int hs_a4;
    int t1004 = (int)this + 92;
    int t1005 = (*(int*)((char*)this + 96) - *(int*)((char*)this + 92)) >> 2;
    int t1006 = 0;
    int t1008 = (int)p;
    if (t1005 > 0) {
        int t1009 = *(int*)t1004;
        do {
            if (*(int*)t1009 == t1008) {
                return;
            }
            t1006 = t1006 + 1;
            t1009 = t1009 + 4;
        } while (t1006 < t1005);
    }
    *(int*)&(hs_a4) = t1008;
    if (t1008 != 0) {
        ((il2c_vc0_s00c345f0*)t1008)->s0();
    }
    int t1016 = *(int*)((char*)t1004 + 4);
    if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)t1004 + 8)) {
        *(int*)((char*)t1004 + 4) = (t1016 + 4);
        if (t1016 != 0) {
            *(int*)t1016 = t1008;
            if (t1008 == 0) {
                return;
            }
            ((il2c_vc1_s00c345f0*)t1008)->s0();
        }
    } else {
        ((void(__thiscall*)(void*, int, void*))FUN_00aea5d0)((void*)t1004, t1016, &hs_a4);
        t1008 = (int)hs_a4;
    }
    if (t1008 != 0) {
        ((il2c_vc2_s00c345f0*)t1008)->s1();
    }
}

struct il2c_vc0_s00c34680 {
    virtual void s0();
};
struct il2c_vc1_s00c34680 {
    virtual void s0();
};
struct il2c_vc2_s00c34680 {
    virtual void s0(); virtual void s1();
};
// @ 0x00c34680
void SP::cEmpire_s00c3_3ab0::AddAlly_34680(void* p)
{
    int hs_a4;
    int t1004 = (int)this + 112;
    int t1005 = (*(int*)((char*)this + 116) - *(int*)((char*)this + 112)) >> 2;
    int t1006 = 0;
    int t1008 = (int)p;
    if (t1005 > 0) {
        int t1009 = *(int*)t1004;
        do {
            if (*(int*)t1009 == t1008) {
                return;
            }
            t1006 = t1006 + 1;
            t1009 = t1009 + 4;
        } while (t1006 < t1005);
    }
    *(int*)&(hs_a4) = t1008;
    if (t1008 != 0) {
        ((il2c_vc0_s00c34680*)t1008)->s0();
    }
    int t1016 = *(int*)((char*)t1004 + 4);
    if ((unsigned int)t1016 < (unsigned int)*(int*)((char*)t1004 + 8)) {
        *(int*)((char*)t1004 + 4) = (t1016 + 4);
        if (t1016 != 0) {
            *(int*)t1016 = t1008;
            if (t1008 == 0) {
                return;
            }
            ((il2c_vc1_s00c34680*)t1008)->s0();
        }
    } else {
        ((void(__thiscall*)(void*, int, void*))FUN_00aea5d0)((void*)t1004, t1016, &hs_a4);
        t1008 = (int)hs_a4;
    }
    if (t1008 != 0) {
        ((il2c_vc2_s00c34680*)t1008)->s1();
    }
}

// @ 0x00c34710
void EVec::Resize_34710(uint32_t n, void* value)
{
    if (n > Size()) {
        ((StarVec*)this)->FUN_00babb70(mEnd, (int)(n - Size()), value);
        return;
    }
    ((eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>*)((this)))->erase((EA::AutoRefCount<EA::Trace::ILogReporter>*)((char*)mBegin + n * 4), (EA::AutoRefCount<EA::Trace::ILogReporter>*)mEnd);
}

// The empire as a real class: an interface, the counted base (vtable 0x013ef094) and the identity as bases; the name,
// the vectors, the keys, the culture set, the timer and the adventure list are members that construct themselves.
struct EmpIface_00c34830 { virtual void a0() = 0; };
struct EmpRefCount_00c34830 {
    virtual void c0() = 0;
    int mnRefCount;                    // +0x08
    EmpRefCount_00c34830() : mnRefCount(0) {}
};
struct EmpIdentity_00c34830 {
    virtual void i0();
    uint32_t mIDColorID;               // +0x10
    uint8_t mRest[0x28];
    EmpIdentity_00c34830();                  // 0x00b6f280
};
struct EmpWString_00c34830 {                // 0x14 bytes
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator[2];
    EmpWString_00c34830(const wchar_t* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        ((cWString*)this)->RangeInitialize(p);
    }
};
struct EmpVector_00c34830 {                 // 0x14 bytes
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    EmpVector_00c34830() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct FloatVector {            // 0x14 bytes
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    FloatVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValues(float* position, unsigned int n, const float* value);   // 0x004b0a10
    float* erase(float* first, float* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void resize(unsigned int n, const float& value)
    {
        const unsigned int nSize = (unsigned int)(mpEnd - mpBegin);
        if (n > nSize)
            DoInsertValues(mpEnd, n - nSize, &value);
        else
            erase(mpBegin + n, mpEnd);
    }
};
struct EmpKey_00c34830 {
    uint32_t instanceID, typeID, groupID;
    EmpKey_00c34830() : instanceID(0), typeID(0), groupID(0) {}
};
struct StarTree {
    uint8_t mData[0x20];
    StarTree();                // 0x00bf2c60
};
struct EmpList_00c34830 {
    EmpList_00c34830* mpNext;
    EmpList_00c34830* mpPrev;
    EmpList_00c34830() { mpNext = this; mpPrev = this; }
};
struct EmpFlags_00c34830 {
    uint32_t mValue;
    EmpFlags_00c34830() : mValue(0) {}
};
struct Empire_00c34830 : EmpIface_00c34830, EmpRefCount_00c34830, EmpIdentity_00c34830 {
    EmpWString_00c34830 mEmpireName;         // +0x3c
    EmpFlags_00c34830 mFlags;                // +0x50
    uint32_t mTrait;                   // +0x54
    uint32_t mArchetype;               // +0x58
    EmpVector_00c34830 mEnemies;             // +0x5c
    EmpVector_00c34830 mAllies;              // +0x70
    int mPoliticalID;                 // +0x84
    EmpVector_00c34830 mStars;               // +0x88
    EmpVector_00c34830 mNextStarTowardsHome; // +0x9c
    int mHomeStar;                    // +0xb0
    int mHomePlanet;                  // +0xb4
    EmpKey_00c34830 mUFOKey;                 // +0xb8
    EmpKey_00c34830 mCaptainKey;             // +0xc4
    uint32_t mEmpireMoney;             // +0xd0
    uint8_t mTravelDistance;           // +0xd4
    int mFieldD8;                     // +0xd8
    float mFieldDC;                    // +0xdc
    float mFieldE0;
    float mFieldE4;
    float mFieldE8;
    float mFieldEC;
    FloatVector mFieldF0;        // +0xf0, kept at twelve values of -1
    void* mpCityMusic;                 // +0x104
    StarTree mCultureSet;      // +0x108
    SP::cGonzagoTimer mDemandForTribute;     // +0x128
    EmpList_00c34830 mAdventureList;         // +0x148
    Empire_00c34830();
    virtual void a0() = 0;
    virtual void c0() = 0;
    virtual void i0() = 0;
};

// @ 0x00c34830
Empire_00c34830::Empire_00c34830()
    : mEmpireName(L"unknown"), mTrait(0), mArchetype(0x11), mPoliticalID(-1), mHomeStar(-1),
      mHomePlanet(-1), mEmpireMoney(0), mTravelDistance(3), mFieldD8(-1), mFieldDC(-1.0f), mFieldE0(-1.0f),
      mFieldE4(-1.0f), mFieldE8(-1.0f), mFieldEC(-1.0f), mpCityMusic(0)
{
    mFieldF0.resize(12, -1.0f);
    mIDColorID = 0x53dbcf2;
}

// @ 0x00c349e0
int cEmpire_s00c3_49e0::UpdateStarGraph()
{
    if ((this->mFlags & 0x10) == 0)
        return 0;

    float cosThreshold = kDefaultCosThreshold;
    float scaleLimit = DAT_01485548;

    Obj_s00c3_49e0* prop = 0;
    Obj_s00c3_49e0* pm = (Obj_s00c3_49e0*)SP::PropertyManager();
    if (prop != 0) {
        RELEASE_s00c3_49e0(prop);
        prop = 0;
    }
    ((Fn_v_piii)VTSLOT(pm, 0x2c))(pm, 0xcdf8d12f, 0x2ae0c7e, (void**)&prop);

    if (prop != 0) {
        Obj_s00c3_49e0* out = 0;
        float angle = kDefaultAngleDegrees;                       // 45 degrees
        if (((Fn_b_pi)VTSLOT(prop, 0x24))(prop, 0x4bf0dac, (void**)&out)
            && *(u16*)((char*)out + 0x12) == 0xd)
            angle = ((EA::Variant*)out)->GetFloat()[0];
        cosThreshold = cosf(angle * kDegreesToRadians);

        if (((Fn_b_pi)VTSLOT(prop, 0x24))(prop, 0x4bf0dbd, (void**)&out)
            && *(u16*)((char*)out + 0x12) == 0xd) {
            scaleLimit = ((EA::Variant*)out)->GetFloat()[0];
            if (scaleLimit < DAT_01485720)
                scaleLimit = DAT_01485720;
        }
    }

    cStarRecord* home = (cStarRecord*)((int(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), (u32)this->mUFOKey);
    if (home == 0) {
        if (prop != 0)
            RELEASE_s00c3_49e0(prop);
        return 0;
    }

    Vec3* hc = ((Obj_s00c3_49e0*)home)->m_5c65e0();
    float hx = hc->x, hy = hc->y, hz = hc->z;
    FUN_00c34060(this->mStarsBegin, this->mStarsEnd, hx, hy, hz);

    i32 n = (i32)(this->mStarsEnd - this->mStarsBegin);
    i32 sel = 0;
    ((EVec*)&this->mNextStar)->Resize_34710(n, &sel);

    for (i32 i = 0; i < n; ++i) {
        cStarRecord* si = this->mStarsBegin[i];
        if (si == home)
            continue;

        Vec3* a = ((Obj_s00c3_49e0*)si)->m_5c65e0();
        float dx = a->x - hx, dy = a->y - hy, dz = a->z - hz;
        float bestDist = sqrtf(dx * dx + dy * dy + dz * dz);
        i32 bestIdx = 0;

        for (i32 j = 1; j < i; ++j) {
            Vec3* b = ((Obj_s00c3_49e0*)this->mStarsBegin[j])->m_5c65e0();
            float ex = b->x - hx, ey = b->y - hy, ez = b->z - hz;
            float dist = sqrtf(ex * ex + ey * ey + ez * ez);
            float ux = dx - ex, uy = dy - ey, uz = dz - ez;
            float ulen = sqrtf(ux * ux + uy * uy + uz * uz);
            if (ulen > 0.0f && dist < bestDist && dist > 0.0f) {
                float dot = (dx * ex + dy * ey + dz * ez) / (bestDist * dist);
                if (dot >= cosThreshold * scaleLimit) {
                    bestDist = dist;
                    bestIdx = j;
                    dx = ex; dy = ey; dz = ez;
                }
            }
        }

        cStarRecord** slot = &this->mNextStar[i];
        cStarRecord* chosen = this->mStarsBegin[bestIdx];
        cStarRecord* old = *slot;
        if (chosen != old) {
            if (chosen)
                ADDREF_s00c3_49e0(chosen);
            *slot = chosen;
            if (old)
                RELEASE_s00c3_49e0(old);
        }
    }

    this->mFlags &= ~0x10u;
    if (prop != 0)
        RELEASE_s00c3_49e0(prop);
    return 1;
}

// @ 0x00c34e70
void cEmpire_s00c3_49e0::FUN_00c34e70(Obj_s00c3_49e0* p)
{
    if (p == 0)
        return;
    if (this->mEmpireID == (u32)SP::GetPlayerEmpireID())
        ((cSPBackgroundSimManager*)DAT_016dda8c)->ActivatePlanet(p);
    ((SP::cEmpire_s00c3_3ab0*)this)->AddStar((void*)(u32)((::cBioElemSort*)p)->SortBanners());
    if (((char(__thiscall*)(void*, u32))::FUN_00c31bf0)(this, (u32)SP::GetPlayerEmpireID()) != 0) {
        MsgObj_s00c3_49e0* msg = (MsgObj_s00c3_49e0*)SP::MessageServer();
        msg->slot18(0x43f2585, 0, 0, 0);
    }
}

struct cStarPlanets {                              // the planets of a star record, a vector
    void** mpBegin;
    void** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return mpBegin[i]; }
};
static inline const cStarPlanets& PlanetsOf(void* star) { return *(const cStarPlanets*)((void*(__thiscall*)(void*))FUN_00bba790)(star); }
typedef EA::AutoRefCount<SP::cStarRecord> cStarRef;

// @ 0x00c34ee0
// Takes a star away from the empire. When it was the home star, the nearest star left becomes the new home; an empire
// that has no star left is destroyed.
bool SP::cEmpire::RemoveStar(SP::cStarRecord* star, bool bImmediate)
{
    bool bLostHomeStar = false;
    const int count = (int)mStars.size();
    for (int i = 0; i < count; ++i) {
        if (mStars[i] == star) {
            if (bImmediate) {
                FUN_00c8c2a0(star);
            } else if (mPoliticalID == SP::GetPlayerEmpireID()) {
                const cStarPlanets& planets = PlanetsOf(star);
                const int planetCount = planets.size();
                for (int j = 0; j < planetCount; ++j) {
                    void* const planet = planets[j];
                    if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5)
                        ((BgSimMgr*)DAT_016dda8c)->RemovePlayerColony(planet);
                }
            }
            if (i != count - 1)
                mStars[i] = mStars[count - 1];
            --mStars.mpEnd;
            mStars.mpEnd->~cStarRef();
            ((MsgObj_s00c3_49e0*)SP::MessageServer())->slot14(0x55bd8f7, 0, 0);
            ((eastl::bitset<kNumFlags>*)&((cEmpire_s00c3_49e0*)this)->mFlags)->set(kStarGraphNeedsUpdating);
            if (*(unsigned*)((char*)star + 0x70) == mHomeStar || mHomeStar == (unsigned)-1)
                bLostHomeStar = true;
            if ((unsigned)((C_00885c90*)SP::StarManager())->Get() == mPoliticalID)
                ((PlanetNameHolder_s00bb_9c10*)star)->FUN_00bb9c10(false);
            if (bLostHomeStar) {
                float nearest = g_146b68c;
                SP::cStarRecord* nearestStar = 0;
                const int left = (int)mStars.size();
                for (int j = 0; j < left; ++j) {
                    SP::cStarRecord* const other = mStars[j];
                    const Vec3* const from = ((Obj_s00c3_49e0*)other)->m_5c65e0();
                    const Vec3* const to = ((Obj_s00c3_49e0*)star)->m_5c65e0();
                    const float dx = to->x - from->x, dy = to->y - from->y, dz = to->z - from->z;
                    const float distance = dx * dx + dy * dy + dz * dz;
                    if (nearest > distance) {
                        nearest = distance;
                        nearestStar = other;
                    }
                }
                if (nearestStar) {
                    ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)nearestStar, 0);
                    const cStarPlanets& planets = PlanetsOf(nearestStar);
                    const int planetCount = planets.size();
                    for (int j = 0; j < planetCount; ++j) {
                        void* const planet = planets[j];
                        if (planet && SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)planet, (WorldObject_c7*)this, 0)) {
                            ((::cEmpire*)this)->SetHomePlanet((cRewardTierOwner*)planet);
                            return true;
                        }
                    }
                }
                void* const homeStar = ((void*(__thiscall*)(void*, unsigned int))FUN_00ba6d80)(SP::StarManager(), mHomeStar);
                if (mHomePlanet == (unsigned)-1 && homeStar) {
                    ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)homeStar, 0);
                    ((::cEmpire*)this)->SetHomePlanet((cRewardTierOwner*)PlanetsOf(homeStar)[0]);
                }
                if (mHomePlanet != (unsigned)-1 && ((::BannerList*)SP::StarManager())->FUN_00ba6dc0(mHomePlanet))
                    ((void(*)(void*, int))ba5650::FUN_00ba5bc0)(this, 6);
                mHomePlanet = (unsigned)-1;
                mHomeStar = (unsigned)-1;
                ((migrated_baf630::C_00baf630*)SP::StarManager())->FUN_00baf630(mPoliticalID, 0);
                ((MsgObj_s00c3_49e0*)SP::MessageServer())->slot18(0x43f2586, 0, 0, 0);
            }
            if (mStars.empty())
                ((SP::cEmpire_s00c3_3ab0*)this)->Destroy();
            return true;
        }
    }
    return false;
}

extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ce6950_s00c35240 { int FUN_00ce6950(); };
// @ 0x00c35240
extern "C" void __cdecl ChangeStarEmpireOwnership(cEmpire_s00c3_49e0* self, void* newOwnerAvatar) throw(...)
{
    int t1013, t1022, t1038, t1039, t1044, t1051, t1052, t1064;
    t1013 = (int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID((unsigned int)((int)((SP::cGameNounManager*)self)->GetAvatar()));
    t1022 = (int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID((unsigned int)newOwnerAvatar);
    ((SP::cEmpire*)t1013)->RemoveStar((SP::cStarRecord*)self, false);
    ((SP::cEmpire_s00c3_3ab0*)t1022)->AddStar((void *)self);
    UpdatePosseMembers((void *)self);
    t1038 = 0;
    t1039 = (int)((int(__thiscall*)(void*))FUN_00bba790)(self);
    t1044 = (((int)(*(int*)((char*)t1039 + 4))) - *(int*)t1039) >> 2;
    if (t1044 > 0) {
        do {
            t1051 = *(int*)((char*)(((int)(*(int*)((int)((int(__thiscall*)(void*))FUN_00bba790)(self))))) + t1038*4);
            t1052 = (int)((cStarRecordRef_s00ce_6950*)((C_00ce6950_s00c35240*)t1051))->GetCommContext();
            ((Ns00aea5d0::SpaceTool*)SP::GetCommManager())->RemoveByKey(t1052);
            t1064 = *(int*)((char*)t1013 + 132);
            t1039 = (int)((int(__thiscall*)(void*, int, int, int))FUN_00aea720)(SP::GetCommManager(), t1064, t1052, 0);
            t1038 = t1038 + 1;
        } while (t1038 < t1044);
    }
    return;
}

// @ 0x00c352f0
void* cEmpire_s00c3_49e0::FUN_00c352f0(void* p)
{
    ((Obj_s00c3_49e0*)p)->m_af0d40((char*)this + 0x108);
    return p;
}

// eastl::fixed_vector<int, N> as retail lays it out here: the vector header, then the elements.
template <unsigned N>
struct PersonalityWeights : EVec {
    int mBuffer[N];

    PersonalityWeights(unsigned n, const int& value)
    {
        mBegin = mEnd = mBuffer;
        mCapacity = mBuffer + N;
        Insert_33da0(mEnd, n, const_cast<int*>(&value));
    }
    int& operator[](unsigned i) { return static_cast<int*>(mBegin)[i]; }
};

static __forceinline void SetEmpireFlag(u32& flags, unsigned bit, bool on)
{
    if (on)
        flags |= 1u << bit;
    else
        flags &= ~(1u << bit);
}

// Read one property into value; value stays as it is when the list lacks the property or it has another type.
static __forceinline void ReadPersonalityProperty(const SP::cPropertyList* pList, uint32_t id, int& value)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeInt32)
        value = *pProperty->GetInt();
}
static __forceinline void ReadPersonalityProperty(const SP::cPropertyList* pList, uint32_t id, float& value)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(id, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeFloat)
        value = *pProperty->GetFloat();
}

// @ 0x00c35320
void cEmpire_s00c3_49e0::PickRandomPersonality()
{
    if (((C_00885c90*)SP::StarManager())->Get() == (i32)mEmpireID) {
        mArchetype = 8;
        mTrait = 0;
        SetEmpireFlag(mFlags, 2, false);
        return;
    }

    EA::AutoRefCount<SP::cPropertyList> tuning;
    SP::PropertyManager()->GetPropertyList(0x40020b6f, 0x2ae0c7e, tuning.AsPPTypeParam());
    if (tuning) {
        PersonalityWeights<9> archetypeWeights(9, 0);
        ReadPersonalityProperty(tuning, 0x55500bf, archetypeWeights[0]);
        ReadPersonalityProperty(tuning, 0x55500cd, archetypeWeights[1]);
        ReadPersonalityProperty(tuning, 0x55500d5, archetypeWeights[2]);
        ReadPersonalityProperty(tuning, 0x55500dc, archetypeWeights[3]);
        ReadPersonalityProperty(tuning, 0x55500e2, archetypeWeights[4]);
        ReadPersonalityProperty(tuning, 0x55500e9, archetypeWeights[5]);
        ReadPersonalityProperty(tuning, 0x55500ee, archetypeWeights[6]);
        ReadPersonalityProperty(tuning, 0x55500f6, archetypeWeights[7]);
        mArchetype = port_00ba7320::FUN_00ba7320((int*)&archetypeWeights);

        PersonalityWeights<4> traitWeights(4, 0);
        ReadPersonalityProperty(tuning, 0x2f98dae, traitWeights[0]);
        ReadPersonalityProperty(tuning, 0x2f98db1, traitWeights[1]);
        ReadPersonalityProperty(tuning, 0x2f98db3, traitWeights[2]);
        ReadPersonalityProperty(tuning, 0x2f98db5, traitWeights[3]);
        mTrait = port_00ba7320::FUN_00ba7320((int*)&traitWeights);

        float chance = 0.0f;
        ReadPersonalityProperty(SP::StarManager()->GetEmpirePersonalityTuning((const SP::cEmpire*)this), 0x576373a, chance);
        const bool pick = SP::sMathRandom.RandomDoubleUniform() < chance || gDebugAlwaysPick;
        SetEmpireFlag(mFlags, 2, pick);
    }
}

extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl Fn_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0_s00c35740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc1_s00c35740 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00c35740
void cEmpire_s00c3_49e0::SetUFOKey(int* key)
{
    if ((*(int*)&mUFOKey3) == *(int*)(char*)key) {
        if (*(int*)((char*)this + 188) == *(int*)((char*)key + 4)) {
            if (*(int*)((char*)this + 192) == *(int*)((char*)key + 8)) {
                return;
            }
        }
    }
    *(int*)&mUFOKey3 = *(volatile int*)(char*)key;
    *(int*)((char*)this + 188) = *(int*)((char*)key + 4);
    *(int*)((char*)this + 192) = *(int*)((char*)key + 8);
    ((il2c_vc0_s00c35740*)(int)ObjectTemplateDB_0067cb40())->s22((int)key, 1);
    int t1025 = (int)SP::NounManager();
    int t1026 = (int)((int(__thiscall*)(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))FUN_00b21340)((void*)t1025, (unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00ad48b0, (unsigned int)&FUN_00b1e500, (unsigned int)&FUN_018ebadc);
    int t1031 = t1026 + 4;
    int t1030 = *(int*)t1031;
    if (t1030 != *(int*)((char*)t1031 + 4)) {
        do {
            int t1038 = *(int*)t1030;
            if (((int)((il2c_vc1_s00c35740*)t1038)->s19()) == (int)mEmpireID) {
                ((void(__thiscall*)(void*, void*, unsigned int))SetDesiredModel)((void*)t1038, key, 1);
            }
            t1030 = t1030 + 4;
        } while (t1030 != *(int*)((char*)t1031 + 4));
    }
}

// ---- cEmpire_s0106_4990::Init: fills the rares list of the selected empire
struct UIWindowInterface;
unsigned char SetWindowIconFromResource(UIWindowInterface* w, const EA::ResourceMan::Key* res, int idx);   // 0x00807cb0
void SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag);                      // 0x00806de0
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }   // 0x006a1360
extern "C" const EA::ResourceMan::Key g_15b90cc;     // 0x015b90cc
extern "C" const wchar_t g_149c120[];                // 0x0149c120

struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Reserve(int, int);  // 0x00666630
    bool CheckFlag(bool);    // 0x00666680
};
struct VecMgr_s00e0_9c90 { int At(int i); };         // 0x00e09c90
struct PlanetCls { void* find(int* key); };          // 0x0103ac40

namespace RaresList {

struct Button {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void SetButtonState(int state, bool on);                    // +0x28
};
struct ItemWindow {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(unsigned int type);                              // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetControlID(unsigned int id);                         // +0x50
    virtual void SetCommandID(unsigned int id);                         // +0x54
    virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool on);                            // +0x7c
};
struct Selection {
    uint8_t  mPad00[0x17c];
    uint32_t mType;                                                     // +0x17c
    __forceinline void Reserve(int* pCount, EA::ResourceMan::Key** ppItems) { ((CFeed*)this)->Reserve((int)pCount, (int)ppItems); }
};
struct Grid {
    __forceinline bool SetLayout(const EA::ResourceMan::Key* pLayout, int count)
    {
        return ((bool(__thiscall*)(void*, const EA::ResourceMan::Key*, int))::FUN_00e0a780)(this, pLayout, count);
    }
    __forceinline cSPUILayout* At(int index) { return (cSPUILayout*)((VecMgr_s00e0_9c90*)this)->At(index); }
};
struct Trading {
    __forceinline int find(const EA::ResourceMan::Key* pItem) { return (int)((PlanetCls*)this)->find((int*)pItem); }
};
extern "C" const EA::ResourceMan::Key kSpaceRareItemLayout;     // 0x016e2224

__forceinline ItemWindow* Find(void* pLayout, unsigned int id) { return (ItemWindow*)((cSPUILayout*)pLayout)->FindWindowByID(id, true); }
__forceinline Button* AsButton(ItemWindow* pWindow) { return pWindow ? (Button*)pWindow->Cast(0x8ed27e7a) : 0; }

}  // namespace RaresList

// @ 0x01064fd0
void cEmpire_s0106_4990::Init_01064fd0()
{
    using namespace RaresList;
    if (mpSelected) {
        const bool hasItems = ((Selection*)mpSelected)->mType != 0x56624a99;
        Find(mpLayout, 0x6032b88)->SetFlag(1, hasItems);
        Find(mpLayout, 0x6032bd8)->SetFlag(1, !hasItems);
        if (hasItems) {
            Trading* const pTrading = (Trading*)SP::SpaceTrading();
            int count = 0;
            EA::ResourceMan::Key* pItems;
            ((Selection*)mpSelected)->Reserve(&count, &pItems);
            Grid* const pGrid = (Grid*)&m48;
            if (pGrid->SetLayout(&kSpaceRareItemLayout, count)) {
                for (int i = 0; i < count; ++i) {
                    ItemWindow* const pWindow = (ItemWindow*)((cSPUILayout*)((VecMgr_s00e0_9c90*)pGrid)->At(i))->FindWindowByID(0x5f02308, true);
                    AsButton(pWindow)->SetButtonState(4, pItems[i].mInstance == (unsigned int)m44);
                    pWindow->SetControlID(pItems[i].mInstance);
                    pWindow->SetCommandID(0x51aff90);
                    EA::AutoRefCount<SP::cPropertyList> pProperties;
                    SP::PropertyManager()->GetPropertyList(pItems[i].mInstance, 0x34d97fa, pProperties.AsPPTypeParam());
                    if ((int)((PlanetCls*)pTrading)->find((int*)&pItems[i]) == 1) {
                        EA::ResourceMan::Key icon;
                        SP::GetPropertyAsKey_006a1250(pProperties.mpObject, 0x653a6cf, &icon);
                        icon.mType = 0x2f7d0004;
                        SetWindowIconFromResource((UIWindowInterface*)pWindow, &icon, 0);
                        SP::cString text;
                        SP::GetPropertyAsText(pProperties.mpObject, 0x3068d95d, &text);
                        SetTooltipText((UIWindowInterface*)pWindow, text.c_str(), (void*)-1, 1);
                        pWindow->SetFlag(2, true);
                    } else {
                        SetWindowIconFromResource((UIWindowInterface*)pWindow, &g_15b90cc, 0);
                        SP::cString text(0x2db6dad3, 0x3e81c65, g_149c120);
                        SetTooltipText((UIWindowInterface*)pWindow, text.c_str(), (void*)-1, 1);
                        pWindow->SetFlag(2, false);
                    }
                }
                ((cEmpire*)this)->PopulateLeft_01064b60();
            }
        }
    }
}

// @ 0x01065360
bool cEmpireC::Ret_01065360(int id, void* ev)
{
    if (id == (int)0xb3d53f95)
    {
        int v = *(int*)((char*)mpSelected + 0x17c);
        void* sim = SP::MissionUI();
        ((VecHolder*)((SimSlot*)sim)->mpE30)->remove_head(v);

        void* nw = *(void**)((char*)ev + 0x10);
        void* old = mpSelected;
        if (nw != old)
        {
            if (nw != 0)
                ((RefObj*)nw)->AddRef();
            mpSelected = (CFeedItem*)nw;
            if (old != 0)
                ((RefObj*)old)->Release();
        }
        m44 = 0;
        empireFromC(this)->Init_01064fd0();
        return true;
    }
    return BaseHandler_00e18600(id, ev);
}

// ---- declarations needed by the functions below (moved from _at_01060000.cpp)
struct S_00664600 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00664600
};
struct FeedItem;
struct cSPUIFeedListCategory {  // defined in SPEditors/SPUIFeedListCategory.cpp
    FeedItem* FUN_00664610(unsigned int);  // 0x00664610
};

// @ 0x01065510
void cString12::Swap_01065510(cString12* other)
{
    if (&mFlag0c == &other->mFlag0c)
    {
        void* a = mpBegin; mpBegin = other->mpBegin; other->mpBegin = a;
        _ReadWriteBarrier();
        void* b = mpEnd;
        _ReadWriteBarrier();
        mpEnd   = other->mpEnd;   other->mpEnd   = b;
        _ReadWriteBarrier();
        void* c = mpCap;   mpCap   = other->mpCap;   other->mpCap   = c;
        return;
    }

    cString12 tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCap = 0;
    tmp.Assign_01064d80(mpBegin, mpEnd);
    if (other != this)
        Assign2_010652d0(other->mpBegin, other->mpEnd);
    if (&tmp != other)
        other->Assign2_010652d0(tmp.mpBegin, tmp.mpEnd);
}

struct FeedRef_010655a0 {
    unsigned int mId, mType, mGroup;
    FeedRef_010655a0(unsigned int id, unsigned int type, unsigned int group) : mId(id), mType(type), mGroup(group) {}
};
struct CItem {   // defined in SPEditors/SPUIFeedListItem.cpp
    void Refresh(unsigned short*);   // 0x006666c0, sets the text
};
struct ItemWindow_010655a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c();
    virtual void Refresh(int id);    // +0x50
};
struct FeedElement_010655a0 {
    virtual int AddRef();
    virtual int Release();
    char pad04[0xa0 - 4];
    ItemWindow_010655a0* mpWindow;   // +0xa0
    char pada4[0x17c - 0xa4];
    int mFeedId;                     // +0x17c
    void FUN_00666660(bool enabled); // 0x00666660
};
// An eastl::list of feed ids; eastl::find takes the iterators by value.
struct IdNode_010655a0 {
    IdNode_010655a0* mpNext;
    IdNode_010655a0* mpPrev;
    int mId;
};
struct IdIterator_010655a0 {
    IdNode_010655a0* mpNode;
    IdIterator_010655a0(IdNode_010655a0* pNode) : mpNode(pNode) {}
    IdIterator_010655a0(const IdIterator_010655a0& x) : mpNode(x.mpNode) {}
    int& operator*() const { return mpNode->mId; }
    IdIterator_010655a0& operator++() { mpNode = mpNode->mpNext; return *this; }
    bool operator!=(const IdIterator_010655a0& x) const { return mpNode != x.mpNode; }
};
struct IdList_010655a0 {
    IdNode_010655a0 mAnchor;
    IdIterator_010655a0 begin() { return IdIterator_010655a0(mAnchor.mpNext); }
    IdIterator_010655a0 end() { return IdIterator_010655a0(&mAnchor); }
};
static inline IdIterator_010655a0 FindId(IdIterator_010655a0 first, IdIterator_010655a0 last, const int& id)
{
    while ((first != last) && !(*first == id))
        ++first;
    return first;
}
struct ElementPtr_010655a0 {
    FeedElement_010655a0* mpObject;
    ElementPtr_010655a0& operator=(FeedElement_010655a0* pObject)
    {
        if (pObject != mpObject) {
            FeedElement_010655a0* const pOld = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator FeedElement_010655a0*() const { return mpObject; }
};
struct FixedText_010655a0 {          // eastl::fixed_string<wchar_t, 32>
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    int             mPad;
    unsigned short  mBuffer[32];
    FixedText_010655a0() { mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 32; *mpBegin = 0; }
};
void FUN_010654f0(FixedText_010655a0* text, const unsigned short* format, int first, int second);   // 0x010654f0
extern const unsigned short g_146e428[];             // L"%d/%d"
struct MgrCard {                     // defined in SPGonzago/_at_00e30000.cpp
    void AddOrUpdate(int, void*, unsigned int, unsigned char, int);   // 0x00e30e20
};
struct FeedPanel_010655a0 {
    char pad00[0x14];
    int mCardId;                     // +0x14
    char pad18[0x34 - 0x18];
    IdList_010655a0 mNewIds;         // +0x34
    char pad40[0xd0 - 0x40];
    FeedList* mpFeedList;            // +0xd0
    ElementPtr_010655a0 mpSelected;  // +0xd4
};

// @ 0x010655a0
// Refreshes the feed's collections: marks the new ones, shows how many of each one's items are owned, and keeps one
// selected.
void cEmpire::PopulateFeed_010655a0()
{
    FeedPanel_010655a0* const panel = (FeedPanel_010655a0*)this;
    panel->mpFeedList->FUN_00662920(true);
    cSPUIFeedListCategory* const category = (cSPUIFeedListCategory*)panel->mpFeedList->FUN_00662a20(0);
    if (category) {
        PlanetCls* const trading = (PlanetCls*)SP::SpaceTrading();
        bool incomplete = false;
        const unsigned int count = ((S_00664600*)category)->Count();
        for (unsigned int i = 0; i < count; ++i) {
            FeedElement_010655a0* const element = (FeedElement_010655a0*)category->FUN_00664610(i);
            bool changed = false;
            const FeedRef_010655a0* entries;
            int total = 0;
            int owned = 0;
            ((CFeed*)element)->Reserve((int)&total, (int)&entries);     // reads the element's entries
            for (int j = 0; j < total; ++j) {
                const int id = entries[j].mId;
                if (FindId(panel->mNewIds.begin(), panel->mNewIds.end(), id) != panel->mNewIds.end()) {
                    changed = true;
                    const int feedId = element->mFeedId;
                    SimSlot* const missionUI = (SimSlot*)SP::MissionUI();
                    ((MgrCard*)missionUI->mpE30)->AddOrUpdate(id, (void*)feedId, 0xf45f7d78, 0, 0);
                }
                const FeedRef_010655a0 key(id, 0, 0);
                if ((int)trading->find((int*)&key) == 1)
                    ++owned;
            }

            if (element != panel->mpSelected && changed) {
                element->mpWindow->Refresh(element->mFeedId);
                const int feedId = element->mFeedId;
                SimSlot* const missionUI = (SimSlot*)SP::MissionUI();
                ((MgrCard*)missionUI->mpE30)->AddOrUpdate(feedId, (void*)panel->mCardId, 0x2c765c39, 0, 0);
            }

            if (owned > 0) {
                FixedText_010655a0 text;
                FUN_010654f0(&text, g_146e428, owned, total);
                ((CItem*)element)->Refresh(text.mpBegin);
                element->FUN_00666660(true);
            } else if (element->mFeedId != 0x56624a99) {
                element->FUN_00666660(false);
                incomplete = true;
            } else {
                element->FUN_00666660(incomplete);
                if (!incomplete && panel->mpSelected == element) {
                    panel->mpSelected = (FeedElement_010655a0*)category->FUN_00664610(0);
                    panel->mpFeedList->FUN_00662c10(panel->mpSelected);
                }
            }

            if (panel->mpSelected == 0 && ((CFeed*)element)->CheckFlag(false))
                panel->mpSelected = element;
        }
        panel->mpFeedList->FUN_00662c10(panel->mpSelected);
    }
}

static inline wchar_t* UCopy16(const wchar_t* first, const wchar_t* last, wchar_t* dest)
{
    memcpy(dest, first, (unsigned)(last - first) * 2);
    return dest + (last - first);
}
// @ 0x01065860
void cString12::Resize_01065860(uint32_t n)
{
    if (n != 0xffffffffu)
    {
        if (n > (unsigned)((wchar_t*)mpEnd - (wchar_t*)mpBegin))
        {
            wchar_t* pNew = 0;
            wchar_t* pEnd = UCopy16((wchar_t*)mpBegin, (wchar_t*)mpEnd, pNew);
            *pEnd = 0;
            mpEnd = pEnd;
            mpBegin = pNew;
            mpCap = pNew + n;
            return;
        }
    }
    unsigned have = (unsigned)(((int)mpEnd - (int)mpBegin) >> 1);
    if (n < have)
        Reserve_01065270(n);

    cString12 tmp;
    tmp.mpBegin = 0;
    tmp.mpEnd = 0;
    tmp.mpCap = 0;
    tmp.Assign_01064d80(mpBegin, mpEnd);
    Swap_01065510(&tmp);
}

struct il2c_vc0_s01065900 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_01400244[];
extern "C" int __cdecl FUN_0067dcc0(...);
// @ 0x01065900
void cEmpire_s0106_4990::Show_01065900(int arg)
{
    char* il2c_r0;
    int v_l20[5];
    if (mb40 == 0) {
        ((SP::cUIMissionCardPanel*)this)->SetVisibleSlot((int)arg);
        ((SP::cString*)&v_l20)->SP::cString::cString((unsigned int)-169781512, 100894054, 0);
        ((cUIMissionCardPanel_s00e1_d020*)(int)this)->SetTitle((int)((int)((SP::cString*)((int)&v_l20))->c_str()));
        mb40 = 1;
        ((cEmpire*)this)->PopulateFeed_010655a0();
        ((cEmpire_s0106_4990*)this)->Init_01064fd0();
        ((FeedList*)(*(int*)&mpFeedList))->FUN_00662920(true);
        int t1032 = (int)this + 12;
        int t1033 = (int)FUN_0067dcc0();
        il2c_r0 = (char*)this + 188;
        *(int*)il2c_r0 = t1033;
        *(int*)(il2c_r0 + 4) = t1032;
        *(int*)(il2c_r0 + 8) = (int)g_01400244;
        *(int*)(il2c_r0 + 12) = 1;
        *(int*)(il2c_r0 + 16) = 0;
        if (*(int*)il2c_r0 != 0) {
            if (*(int*)(il2c_r0 + 4) != 0) {
                ((il2c_vc0_s01065900*)t1033)->s9(t1032, (int)((-1277870187)));
            }
        }
        ((SP::cString*)&v_l20)->SP::cString::~cString();
    }
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
extern "C" void AssignVariantString8() throw(...);
extern "C" void FUN_00ac87f0() throw(...);
extern "C" void FUN_00ac87c0() throw(...);
void Shared1_00b1fbf0();
void Row2_00b1fbf0();
extern "C" void WriteUint8_00bb9d00() throw(...);
void Shared3_00b1fbf0();
void Row5_00572840();
void Row5_00572810();
void Row6_00b1fbf0();
extern "C" void ReadKey_00ae3430() throw(...);
void Row7_00b1fbf0();
extern "C" void ReadKey_00ae3430() throw(...);
void Row8_00572840();
void Row8_00572810();
void Row9_00572840();
void Row9_00572810();
struct IRefLite;
namespace Simulator { bool Valid_00b6f550(unsigned int, IRefLite**); }
extern "C" void FUN_00bca960() throw(...);
struct VSink;
struct VObj3;
bool FUN_00bf26b0(VSink*, VObj3**);
void Row12_00b1fbf0();
void Row12_00c32a40();
void Row12_00c31c80();
void Row13_00befb00();
void Row13_00bf1cb0();
void Row13_00bf1c70();
struct ARCObj;
namespace Simulator { bool Valid_00b6f860(unsigned int, ARCObj**); }
extern "C" void FUN_00aca730() throw(...);
void Row14_00c34750();
extern "C" void FUN_00aca730() throw(...);
void Row15_00c34750();
extern "C" void FUN_00aca730() throw(...);
void Row16_00badf20();
extern "C" void FUN_00aca730() throw(...);
void Row17_00badf20();
extern "C" void PlayerMusic_ToString() throw(...);
void NoOp(void);
extern "C" void FUN_00c6c390();
void F_01397890_12_2(char const*, void*);

// @ 0x01336df0
namespace Simulator {
void InitEmpireAttributes()
{
    {
        Attribute a("mEmpireName", 0x03477139, 0x3c,
                  (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (Simulator::ReadTextFunction_t)&F_01397890_12_2, (Simulator::WriteTextFunction_t)&AssignVariantString8,
                  (Simulator::ValidateFunction_t)&SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4);
        *(Attribute*)&cEmpire_sAttributes[0] = a;
    }
    {
        Attribute a("mEmpireMoney", 0x021e6db7, 0xd0,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        *(Attribute*)&cEmpire_sAttributes[1] = a;
    }
    {
        Attribute a("mTravelDistance", 0x051e6db7, 0xd4,
                  (Simulator::ReadFunction_t)&Simulator::ReadUint8, (Simulator::WriteFunction_t)&WriteUint8_00bb9d00, (Simulator::ReadTextFunction_t)&ParseUChar, (Simulator::WriteTextFunction_t)&FormatUInt8,
                  (Simulator::ValidateFunction_t)&Row2_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBoolFlag);
        *(Attribute*)&cEmpire_sAttributes[2] = a;
    }
    {
        Attribute a("mTrait", 0x03477338, 0x54,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        *(Attribute*)&cEmpire_sAttributes[3] = a;
    }
    {
        Attribute a("mArchetype", 0x0554279e, 0x58,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseLong, (Simulator::WriteTextFunction_t)&FormatUInt32,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        *(Attribute*)&cEmpire_sAttributes[4] = a;
    }
    {
        Attribute a("mCurrentGameMode", 0x0362ab2e, 0x4c,
                  (Simulator::ReadFunction_t)&Row5_00572810, (Simulator::WriteFunction_t)&Row5_00572840, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        *(Attribute*)&cEmpire_sAttributes[5] = a;
    }
    {
        Attribute a("mUFOKey", 0x03ab8a62, 0xb8,
                  (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (Simulator::ReadTextFunction_t)&ParseColorRGB, (Simulator::WriteTextFunction_t)&FormatColorRGB,
                  (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlResourceKey);
        *(Attribute*)&cEmpire_sAttributes[6] = a;
    }
    {
        Attribute a("mCaptainKey", 0x07f55dbf, 0xc4,
                  (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (Simulator::ReadTextFunction_t)&ParseColorRGB, (Simulator::WriteTextFunction_t)&FormatColorRGB,
                  (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlResourceKey);
        *(Attribute*)&cEmpire_sAttributes[7] = a;
    }
    {
        Attribute a("mHomePlanet", 0x021e6dbb, 0xb4,
                  (Simulator::ReadFunction_t)&Row8_00572810, (Simulator::WriteFunction_t)&Row8_00572840, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        *(Attribute*)&cEmpire_sAttributes[8] = a;
    }
    {
        Attribute a("mHomeStar", 0x021e6dba, 0xb0,
                  (Simulator::ReadFunction_t)&Row9_00572810, (Simulator::WriteFunction_t)&Row9_00572840, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        *(Attribute*)&cEmpire_sAttributes[9] = a;
    }
    {
        Attribute a("mPoliticalID", 0x021e6dbc, 0x84,
                  (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&WriteUint32Value, (Simulator::ReadTextFunction_t)&ParseULong, (Simulator::WriteTextFunction_t)&FormatInt32,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        *(Attribute*)&cEmpire_sAttributes[10] = a;
    }
    {
        Attribute a("mCityMusic", 0x042a0f35, 0x104,
                  (Simulator::ReadFunction_t)&FUN_00bf26b0, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        *(Attribute*)&cEmpire_sAttributes[11] = a;
    }
    {
        Attribute a("mFlags", 0x035d5a51, 0x50,
                  (Simulator::ReadFunction_t)&Row12_00c31c80, (Simulator::WriteFunction_t)&Row12_00c32a40, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row12_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        *(Attribute*)&cEmpire_sAttributes[12] = a;
    }
    {
        Attribute a("mCultureSet", 0x05624e2e, 0x108,
                  (Simulator::ReadFunction_t)&Row13_00bf1c70, (Simulator::WriteFunction_t)&Row13_00bf1cb0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Row13_00befb00, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        *(Attribute*)&cEmpire_sAttributes[13] = a;
    }
    {
        Attribute a("mEnemies", 0x03477390, 0x5c,
                  (Simulator::ReadFunction_t)&Row14_00c34750, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[14] = a;
    }
    {
        Attribute a("mAllies", 0x03868491, 0x70,
                  (Simulator::ReadFunction_t)&Row15_00c34750, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[15] = a;
    }
    {
        Attribute a("mStars", 0x03868492, 0x88,
                  (Simulator::ReadFunction_t)&Row16_00badf20, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[16] = a;
    }
    {
        Attribute a("mNextStarTowardsHome", 0x03868493, 0x9c,
                  (Simulator::ReadFunction_t)&Row17_00badf20, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[17] = a;
    }
    {
        Attribute a("mAdventureList", 0x07995682, 0x148,
                  (Simulator::ReadFunction_t)&FUN_00c33820, (Simulator::WriteFunction_t)&FUN_00c332a0, (Simulator::ReadTextFunction_t)&NoOp, (Simulator::WriteTextFunction_t)&ClearBuffer,
                  (Simulator::ValidateFunction_t)&FUN_00c31ca0, (Simulator::ToXmlFunction_t)&PlayerMusic_ToString);
        *(Attribute*)&cEmpire_sAttributes[18] = a;
    }
}
}  // namespace Simulator
