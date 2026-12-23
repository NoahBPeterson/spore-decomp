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
#include "eastl/string.h"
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
struct cUIMissionCardPanel_s00e1_8890 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTitle(int);  // 0x00e18890
};
struct VObj3;
struct VSink;
bool FUN_00bf26b0(VSink*, VObj3**);  // 0x00bf26b0
struct WString_00694c80;
void FUN_00694c80(WString_00694c80 const*, WString_00694c80*);  // 0x00694c80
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
void NoOp();  // 0x00c2e4e0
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
}; }
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float GetBackgroundFighterDPS(int);  // 0x01029cc0
    float GetBackgroundBomberDPS(int);  // 0x01029d50
    float GetBackgroundTurretDPS(int);  // 0x01029de0
    float GetUFOHealth(int, int);  // 0x0102a630
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    bool A1f20(unsigned int, unsigned int);  // 0x00d01f20
};
struct FloatVector {  // defined in SPBake/_at_004b0000.cpp
    void DoInsertValues(float*, unsigned int, float const*);  // 0x004b0a10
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

// ---- items of slice s00c2f830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __stdcall FUN_00401090(void*);  // species profile lookup (setting)
extern "C" void* __fastcall GetCurrentTerrainSphere(void*); // 0x00f67d90 ecx=obj, returns [ecx+0x74]
struct ThiscallStub {
    void FUN_00c2ed20(int*, int*);      // 0x00c2ed20 load two AutoRefCount slots
    void FUN_00c2fd20(int);             // 0x00c2fd20 tutorial mission Init
    int  FUN_00d00780();
    void FUN_00c8f3a0();
    char FUN_00c905a0();
    void FUN_00c7a7d0(int member);
    void FUN_00401090();
    int  FUN_00d2e490();
};
struct Mission {
    void FUN_00c2fc10();
    int* FUN_00c2fcc0(unsigned int flags);
    void FUN_00c2fd20(int id);
    char FUN_00c2fdd0(int param);
    void FUN_00c2fde0();
    void FUN_00c2fea0();
    int* FUN_00c2fb30();
    int* FUN_00c2ffb0();
    char FUN_00c30090(int param);
    int* FUN_00c300a0(unsigned int flags);
    void FUN_00c30100(int id);
    char FUN_00c30150(int param);
    void FUN_00c30270(int obj);
    void FUN_00c302b0(char* out);
    void FUN_00c30350(char* out);
    void GetTitleText(char* out);
    void GetBodyText(char* out);
    void GetSummaryText(char* out);
    void GetRewardText(char* out);
    void GetStatusText(char* out);
    void GetSubTitleText(char* out);
    void GetProgressText(char* out);
    void FUN_00c307f0(char* out);
    int* FUN_00c30820(int key);
    void FUN_00c30860(int param);
    void FUN_00c30890();
};
// ---- items of slice s00c2f830 end

// ---- items of slice s00c308b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Vec3 {
    float x, y, z;
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Vec3Pod { float x, y, z; };   // by-value argument form (POD)
struct Obj;
struct MsgObj;
Obj* __cdecl SP_NounManager();                       // 0x00b3d300
Obj* __cdecl SP_StarManager();                       // 0x00b3d2a0
Obj* __cdecl SP_RelationshipManager();               // 0x00b3d2c0
Obj* __cdecl SP_CommManager();                       // 0x00b3d4a0
extern "C" Obj* __cdecl GetSpaceRelationshipTuning() throw(...);        // 0x010407c0
extern "C" Obj* __cdecl GetSpaceCombatTuning() throw(...);              // 0x01029940
int  __cdecl SP_UniverseContext();                   // 0x01021080
namespace SP { char  __cdecl HasColony(Obj* p, Obj* self, int b); }                                  // 0x00c70150
Obj*  __cdecl SP_FUN_01021240();                                                       // 0x01021240
void  __cdecl GetPropertyAsIntArray(void* prop, int key, int* a, int* b);              // 0x006a07d0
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
    bool m_b6e2d0(Obj* p);                  // 0x00b6e2d0 (ret 4) write
    bool m_b6e340(Obj* p);                  // 0x00b6e340 (ret 4) read
};
struct Obj {
    Obj*  m_baf700(Obj* empire);            // 0x00baf700 (ret 4)
    bool  m_c7a890(uint id);                // 0x00c7a890 (ret 4)
    bool  m_d01b50(int a, int b);           // 0x00d01b50 (ret 8)
    float m_d06240(int a, int b, int key, float v);  // 0x00d06240 RecordEvent (ret 0x10)
    void  m_aeaa80(int id, Obj* ctx, uint a, uint b);  // 0x00aeaa80 (ret 0x10)
    void  m_106ac90(uint idx);              // 0x0106ac90 (ret 4)
    int   m_ba6d80(uint starID);            // 0x00ba6d80
    Obj*  m_bba500();                       // 0x00bba500
    Obj*  m_bba790();                       // 0x00bba790
    void  m_bb4af0(int a, int b);           // 0x00bb4af0 (ActivatePlanetRecordsForQuery, ret 8)
    Obj*  m_bb5ae0(int a);                  // 0x00bb5ae0
    void  m_baf630(int a, int b);           // 0x00baf630 (ret 8)
    void  m_aeb3e0(int a, int b, int c, int d, int e, int f, int g, int h); // 0x00aeb3e0
    // cTerrainEditor
    Obj*  m_f67d90();                       // 0x00f67d90 GetCurrentTerrainSphere
    bool  m_c7a710(uint id);                // 0x00c7a710 (ret 4)
    bool  m_c7a770(uint id);                // 0x00c7a770 (ret 4)
    void  m_c7a830(uint id);                // 0x00c7a830 (ret 4)
    // relationship manager
    bool  m_d01fb0(int a, int b);           // 0x00d01fb0 (ret 8)
    float m_d01b80(int a, int b, int key);  // 0x00d01b80 (ret 0xc)
    // tuning
    int   m_102a360(Vec3 v);                // 0x0102a360 cSPSpaceCombatTuning::GetWeaponLevel
    // player-city music / win-text / misc
    Obj*  m_eb0ea0();                       // 0x00eb0ea0 cPlayerCityMusic ctor (returns this)
    Obj*  m_eab410(int v);                  // 0x00eab410 (ret 4)
    int   m_10107b0(int id);                // 0x010107b0 (ret 4)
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
    cVarListSerializer(void* pOwner, const void* pKey, uint id);  // 0x00692f90 (ret 0xc)
    bool SerializeStream(IStream* s);                             // 0x00693e10 (ret 4)
};
struct WinTextRef {
    void** m_assign(void* value);       // 0x00b5f950 (ret 4)
};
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
    int   FUN_00c308e0(Obj* p);          // 0x00c308e0 (ret 4)
    void  FUN_00c309b0(uint arg);        // 0x00c309b0 (ret 4)
    float GetUFOHealth(int idx);         // 0x00c31920 (ret 4)
    void  FUN_00c30c10(Obj* p);          // 0x00c30c10 (ret 4)
    void  FUN_00c30fa0(const Vec3* p);   // 0x00c30fa0 (ret 4)
    bool  FUN_00c31470(cCivData* c);     // 0x00c31470 (ret 4)
    void  SetHomePlanet(Obj* p);         // 0x00c316c0 (ret 4)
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
extern "C" Obj* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...);  // 0x00c31730 cEmpire::GetHomePlanet (thiscall)
void*  __stdcall FUN_01029940(u32 level);              // 0x01029940 SP::GetSpaceCombatTuning
float  __cdecl FUN_0102a780(void* self);               // 0x0102a780 GetTurretHealth (thiscall)
extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x01601760
extern Obj* gSimUniverse;   // 0x016dc798 (cSimulatorUniverse::sInstance)
extern "C" void*  __cdecl SpaceGameGet(void) throw(...);                     // 0x01002bd0 SP::SpaceGameGet
namespace SP { s32    __cdecl GetBuildingCount(u32 key); }                 // 0x00c702f0
u32    __cdecl FUN_005c65e0(void* self);               // 0x005c65e0 SP::cCivData::GetCities (thiscall)
bool   __fastcall FUN_00c31080(Vec3* pos, void* dummy, void* a, void* b);  // 0x00c31080
void*  __cdecl FUN_0106ac90(void* self, u32 a);        // 0x0106ac90 (thiscall)
s32    __cdecl FUN_01021090(void);                     // 0x01021090 GetPlayerEmpireID
extern "C" char   __cdecl TryGetUIntProperty(void* a, u32 b, void* c) throw(...);  // 0x00410370 TryGetUIntProperty
extern "C" void*  __cdecl AppModeSpace(void) throw(...);                     // 0x00fd9c60
void*  __cdecl FUN_005bf0e0(void* a, void* b);         // 0x005bf0e0 GetEditorPropertyList
char   __cdecl FUN_006a1250(void* a, u32 b, void* c);  // 0x006a1250 SP::GetPropertyAsKey_006a1250
#define VT(obj, off) (*(void***)(obj))[(off) / 4]
// ---- items of slice s00c31960 end

// ---- items of slice s00c33ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* g_16dda8c = 0;   // 0x016dda8c
void* g_16e0d08 = 0;   // 0x016e0d08
extern char     g_13ebb38[]; // 0x013ebb38  allocator name
extern const float g_1471064;   // 0x01471064  (0.5f)
extern float    g_13eb1bc;   // 0x013eb1bc  (-1.0f)
typedef unsigned int uintptr_t;
extern "C" void* __cdecl FUN_01021240(void) throw(...);                              // 0x01021240
void* __cdecl FUN_01021080(void);                              // 0x01021080  GetUniverseContext
namespace SP { bool  __cdecl HasColony(void* a, void* b, void* c); }         // 0x00c70150
namespace SP { void  __cdecl SetPoliticalIDForPlanetRecord(void* planet, uint32_t id); }         // 0x00c737a0  cPlanet_LoadModuleData
extern "C" void* __cdecl FUN_00c8c2a0(void* a) throw(...);                           // 0x00c8c2a0
void* __cdecl FUN_006782c0(void* first, void* last, void* dst); // 0x006782c0  eastl::copy_impl::do_copy
void* __cdecl FUN_011e0744(void* dst, void* src, unsigned n);  // import thunk -> memcpy
struct MC {
    void  f_00e25bd0(void* first, void* last);// 0x00e25bd0  vector::erase
    void* f_00bba790();                       // 0x00bba790
    void  f_00aea5d0(void* pos, void* v);     // 0x00aea5d0  DoInsertPtr
    void* f_00bf2c60();                       // 0x00bf2c60  cCultureSet ctor
    void* f_00b63890();                       // 0x00b63890  cGonzagoTimer ctor
    void* f_00ba6d80(unsigned id);            // 0x00ba6d80
    void* f_00bb9b90(void* a);                // 0x00bb9b90
    bool  f_00d01f50(void* a, void* b);       // 0x00d01f50
    void* f_00c78450(void* a);                // 0x00c78450  NoteWarEndedWithPlayer
    void* f_00dd8640(uint32_t a, uint32_t b, uint32_t c,
                     uint32_t d, uint32_t e, uint32_t f);  // 0x00dd8640 PostFeedbackEvent
    void* f_00fe5430(uint a, int b);          // 0x00fe5430 (ret 8)
    void  f_00c327a0(void* a);                // 0x00c327a0
    void  f_00c32830(void* a);                // 0x00c32830
    void* f_01022150(void* planet);           // 0x01022150  ActivatePlanet
    void  f_00b6f280();                       // 0x00b6f280  cSPIdentity ctor
    void* f_005c65e0();                       // 0x005c65e0  cCivData::GetCities
    void  f_00babb70(void* pos, int n, void* value);  // 0x00babb70  vector::DoInsertValueN
};
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
#define ADDREF(o)   ((void(__thiscall*)(void*))VF(o, 0))(o)
#define RELEASE(o)  ((void(__thiscall*)(void*))VF(o, 4))(o)
struct AutoRef {
    void* mpObject;
    AutoRef(void* o) : mpObject(o) {
        if (mpObject) ((void(__thiscall*)(void*))VF(mpObject, 0))(mpObject);
    }
    ~AutoRef() {
        if (mpObject) ((void(__thiscall*)(void*))VF(mpObject, 4))(mpObject);
    }
    operator void*() const { return mpObject; }
};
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
    void Construct();               // 0x00b6f280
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
    void* f_00b8dab0();                                    // 0x00b8dab0 (member form)
    void* f_00bb9b90(void* a);                             // 0x00bb9b90 (member form)
};  // namespace SP
}
struct DistanceToHome { float x, y, z; };
void __cdecl make_heap_stars(void** first, void** middle, DistanceToHome home);   // 0x00c33330
void __cdecl sort_heap_stars(void** first, void** middle, DistanceToHome home);   // 0x00c333a0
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
namespace SP { char __cdecl HasColony(void* city, void* empire, int flag); }                // 0x00c70150
void __cdecl FUN_00ba5bc0(void* empire, int mode);                            // 0x00ba5bc0
int  __cdecl FUN_00ba7320(void* arr);                                         // 0x00ba7320
void __cdecl FUN_00c34060(cStarRecord** begin, cStarRecord** end,
                          float x, float y, float z);                         // 0x00c34060
struct HashMap {
    void* m0;
    void* mBegin;
    void* mEnd;
};
struct RefVector {
};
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
    void** m_b21340(int a, int b, int c, int d, int e); // 0x00b21340 GetGameDataVector (ret 0x14)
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
    int   RemoveStar(cStarRecord* star, char flag);   // 0x00c34ee0 (ret 8)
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
    void  Reserve_666630(int a, int b);
    void  Refresh_6666c0(const wchar_t* text);
    void  FUN_00666660(int a);
    bool  CheckFlag_666680(int a);
    void  Release();
};
class CFeedList
{
public:
    void  FUN_006628d0();
    void* FUN_00662a20(int a);
    void  FUN_00662c10(void* item);
    void  FUN_00663350(int a);
    unsigned FUN_00664600();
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
    cString12* InsertRange_01064df0(const void* begin, const void* end);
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
    void  Init_00e0a390();
    void  FUN_00e0a5c0();
    bool  FUN_00e0a780(int a, void* b);
    void* FUN_00e09c90(int a, int b, int c);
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

    void InitBase_00e18bb0();
    void OnWinProcAdd_010829f0(int arg);
    void BaseDestroy_00e18810();
    void BaseDestroy2_00e18980();

    cEmpire_s0106_4990();
    ~cEmpire_s0106_4990();

    void Destroy_01064990();
    void OnWinProcAdd_01064a00(int arg);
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
extern float g_13f1cac;    // 0x013f1cac
extern "C" char g_1667bac[];  // 0x01667bac  eastl::gEmptyString16
extern char  g_13ef094[];  // 0x013ef094  base vtable
extern char  g_13eb938[];  // 0x013eb938  base vtable
extern char  g_1444434[];  // 0x01444434  cEmpire vtable (Simulator)
extern char  g_13eb8fc[];  // 0x013eb8fc  L"unknown"
extern char  g_146b768[];  // 0x0146b768
extern char  g_146b764[];  // 0x0146b764
extern char  g_146b748[];  // 0x0146b748
bool  __cdecl FUN_005bf0e0(void* key, void** out);             // 0x005bf0e0  GetEditorPropertyList
bool  __cdecl FUN_004232c0(void* a, void* b);                  // 0x004232c0  Vector3Equal
void  __cdecl FUN_00b2af00(void* a, void* b);                  // 0x00b2af00  swap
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
struct cSPColorRGB_s00c3_2980 { float r, g, b; };
float g_1572b54 = 0.35f;
float g_1572b58 = 0.0f;
float g_1572b5c = 0.25f;
float g_168de78 = 0.0f;
float g_168de7c = 0.0f;
float g_168de80 = 0.0f;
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

    void RebindPropertyKey();                    // 0x00c32980
    bool HasCaptainKeyAncestor(const Key& key);  // 0x00c328c0
    cSPColorRGB_s00c3_2980 GetColor();                      // 0x00c32cd0
    void  Destroy_33410();                       // 0x00c33410
    void  RefreshName_33580();                   // 0x00c33580
    void  SetSpecies(void* species);             // 0x00c33690
};  // namespace SP
}
struct MC_s00c3_2980 {
    void* f_00ba6d80(u32 id);                   // 0x00ba6d80
    void* f_00bba500();                         // 0x00bba500
    void* f_00bb9b90(void* a);                  // 0x00bb9b90
    int   f_00bb9ae0();                         // 0x00bb9ae0
    void  f_00bb1080(void* pos, void* criteria, void* out);   // 0x00bb1080 (ret 0xc)
    void* f_005c65e0();                         // 0x005c65e0  GetCities
    void  f_00bb9b90_(void* a);                 // 0x00bb9b90
    void* f_00c30c80();                         // 0x00c30c80
    void  f_00f67d90();                         // 0x00f67d90
    void  f_00b638b0();                         // 0x00b638b0  ~cGonzagoTimer
    void  f_00b6edf0();                         // 0x00b6edf0  ~cSPIdentity
};
void*  __cdecl FUN_00e5c780(void* self, void* key);                 // 0x00e5c780  rbtree::find
void   __cdecl FUN_005c3d90(void* str, const wchar_t* s);           // 0x005c3d90  eastl::wstring::append
void   __cdecl FUN_00423650(void* str, const wchar_t* f, const wchar_t* l); // 0x00423650 assign

void __cdecl promote_heap_stars(P* first, int top, int pos, P value, DistanceToHome home); // 0x00c32160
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
bool Read_00572810(ISerializerReadStream* pStream, void* pData);  // 0x00572810
}
namespace Simulator {
bool Read_00ac87c0(ISerializerReadStream* pStream, void* pData);  // 0x00ac87c0
}
namespace Simulator {
bool Read_00ae3430(ISerializerReadStream* pStream, void* pData);  // 0x00ae3430
}
namespace Simulator {
bool Write_00572840(ISerializerWriteStream* pStream, void* pData);  // 0x00572840
}
namespace Simulator {
bool Write_00ac87f0(ISerializerWriteStream* pStream, void* pData);  // 0x00ac87f0
}
namespace Simulator {
bool Write_00ae3450(ISerializerWriteStream* pStream, void* pData);  // 0x00ae3450
}
namespace Simulator {
bool Write_00bca960(ISerializerWriteStream* pStream, void* pData);  // 0x00bca960
}
namespace Simulator {
void ReadText_00692ff0(const string8_s0133_6df0& text, void* pData);  // 0x00692ff0
}
namespace Simulator {
void ReadText_00693090(const string8_s0133_6df0& text, void* pData);  // 0x00693090
}
namespace Simulator {
void ReadText_00693150(const string8_s0133_6df0& text, void* pData);  // 0x00693150
}
namespace Simulator {
void ReadText_00694c80(const string8_s0133_6df0& text, void* pData);  // 0x00694c80
}
namespace Simulator {
void ReadText_00c2e4e0(const string8_s0133_6df0& text, void* pData);  // 0x00c2e4e0
}
namespace Simulator {
void WriteText_00692fb0(char* pBuffer, void* pData);  // 0x00692fb0
}
namespace Simulator {
void WriteText_00694c10(char* pBuffer, void* pData);  // 0x00694c10
}
namespace Simulator {
void WriteText_00694ee0(char* pBuffer, void* pData);  // 0x00694ee0
}
namespace Simulator {
void WriteText_00694f00(char* pBuffer, void* pData);  // 0x00694f00
}
namespace Simulator {
void WriteText_00695080(char* pBuffer, void* pData);  // 0x00695080
}
namespace Simulator {
bool Validate_00b1fbf0();  // 0x00b1fbf0
}
namespace Simulator {
bool Validate_00b6f550();  // 0x00b6f550
}
namespace Simulator {
bool ToXml_0057cde0(void* pData, const char* pName, int depth);  // 0x0057cde0
}
namespace Simulator {
bool ToXml_00675ca0(void* pData, const char* pName, int depth);  // 0x00675ca0
}
namespace Simulator {
bool ToXml_00ac8050(void* pData, const char* pName, int depth);  // 0x00ac8050
}
namespace Simulator {
bool ToXml_00acbbc0(void* pData, const char* pName, int depth);  // 0x00acbbc0
}
namespace Simulator {
bool ToXml_00ae5720(void* pData, const char* pName, int depth);  // 0x00ae5720
}
namespace Simulator {
bool Read_00bb9cd0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00bf26b0(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c31c80(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00bf1c70(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c34750(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00badf20(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Read_00c33820(ISerializerReadStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00bb9d00(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c32a40(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00bf1cb0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00aca730(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
bool Write_00c332a0(ISerializerWriteStream* pStream, void* pData);
}
namespace Simulator {
void ReadText_00693070(const string8_s0133_6df0& text, void* pData);
}
namespace Simulator {
void WriteText_00694f80(char* pBuffer, void* pData);
}
namespace Simulator {
bool Validate_00b6f860();
}
namespace Simulator {
bool Validate_00befb00();
}
namespace Simulator {
bool Validate_00c31ca0();
}
namespace Simulator {
bool ToXml_00c6c390(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00eafcf0(void* pData, const char* pName, int depth);
}
namespace Simulator {
bool ToXml_00595a50(void* pData, const char* pName, int depth);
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
void Mission::FUN_00c30860(int param)
{
    int member = ((int*)this)[0x21];
    ((SP::cPlayer_s00c7_b120*)GetCurrentTerrainSphere(SP::NounManager()))->SetWarFlag8(member, param);
}

// @ 0x00c30890
void Mission::FUN_00c30890()
{
    int member = ((int*)this)[0x21];
    ((ThiscallStub*)GetCurrentTerrainSphere(SP::NounManager()))->FUN_00c7a7d0(member);
}

// @ 0x00c308b0
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(cEmpire* self) throw(...)
{
    return ((C_00885c90*)SP_StarManager())->Get() == (int)self->mEmpireID;
}

// @ 0x00c308e0
int cEmpire::FUN_00c308e0(Obj* p)
{
    if (p != 0)
        if (SP::HasColony(p, (Obj*)this, 0))
            return 1;
    return 0;
}

// @ 0x00c30910
void __fastcall cEmpireFUN_00c30910(cEmpire* self)
{
    uint id = self->mEmpireID;
    SP_NounManager()->m_f67d90()->m_c7a710(id);
}

// @ 0x00c30930
void __fastcall cEmpireFUN_00c30930(cEmpire* self)
{
    uint id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag2(id);
    id = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag4(id);
}

// @ 0x00c30970
void __fastcall cEmpireFUN_00c30970(cEmpire* self)
{
    uint id = self->mEmpireID;
    SP_NounManager()->m_f67d90()->m_c7a770(id);
}

// @ 0x00c30990
void __fastcall cEmpireFUN_00c30990(cEmpire* self)
{
    uint id = self->mEmpireID;
    SP_NounManager()->m_f67d90()->m_c7a830(id);
}

// @ 0x00c309b0
void cEmpire::FUN_00c309b0(uint arg)
{
    uint id = this->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag10(id, arg);
}

// @ 0x00c309e0
extern "C" bool __fastcall cEmpireIsHostileToPlayer(cEmpire* self) throw(...)
{
    Obj* rels = SP_RelationshipManager();
    uint player = (uint)SP::GetPlayerEmpireID();
    if (self->mEmpireID == player)
        return false;
    uint myId = self->mEmpireID;
    if (myId == (uint)((C_00885c90*)SP_StarManager())->Get()) {
        if (((RelBook*)rels)->A1f20(myId, player))
            return true;
        if (((Obj*)0x16dc798)->m_10107b0(myId) >= 3)
            if (!rels->m_d01fb0(myId, player))
                return true;
        return false;
    }
    if (rels->m_d01b80(myId, player, 0x5b6ce81) > 0.0f) {
        float f = ((RelBook*)rels)->GetRel(myId, player, 0);
        if (f >= ((cSpaceRelationshipTuning_s0104_0860*)GetSpaceRelationshipTuning())->TuningGetThreshold())
            return false;
    }
    if (((RelBook*)rels)->A1f20(myId, player))
        return true;
    if (((Obj*)0x16dc798)->m_10107b0(myId) >= 3) {
        float f = ((RelBook*)rels)->GetRel(myId, player, 0);
        if (f <= ((::Obj_s0097_eeb0*)GetSpaceRelationshipTuning())->m_0097eeb0())
            return true;
    }
    return false;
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
    Obj* m = (Obj*)SP::ResourceManager();
    void* p = (char*)self + 0xb8;
    if (!m->Query(p, 0, 0, 0, 0, 0))
        ApplyFilterConstraints(p, 1);
    return p;
}

// @ 0x00c30c10
void cEmpire::FUN_00c30c10(Obj* p)
{
    int v;
    if (p != 0)
        v = *(int*)((char*)p + 0x70);
    else
        v = -1;
    this->mUFOKey = v;
    SP_StarManager()->m_baf630(*(int*)&this->mEmpireID, (int)p);
    MsgObj* msg = (MsgObj*)SP::MessageServer();
    msg->send(0x43f2586, 0, 0, 0);
}

// @ 0x00c30c60
extern "C" int __fastcall cEmpireFUN_00c30c60(cEmpire* self) throw(...)
{
    int id = self->mUFOKey;
    if (id == -1)
        return 0;
    return SP_StarManager()->m_ba6d80((uint)id);
}

// @ 0x00c30c80
extern "C" void* __fastcall cEmpireFUN_00c30c80(cEmpire* self) throw(...)
{
    int id = self->mUFOKey;
    if (id != -1) {
        int v = SP_StarManager()->m_ba6d80((uint)id);
        if (v != 0)
            return ((Obj*)v)->m_bba500();
    }
    return 0;
}

// @ 0x00c30cc0
uint __cdecl FUN_00c30cc0(uint a, int b)
{
    uint r = 0x4e5855b9;
    switch (a) {
    case 0: case 9: case 0x12:
        if (b == 0) return 0xacb9635d;
        if (b == 1) return 0x4fede4a6;
        if (b == 2) return 0xed2bbcc8;
        break;
    case 1: case 10:
        if (b == 0) return 0x04a83b77;
        if (b == 1) return 0x250f78b4;
        if (b == 2) return 0x12486202;
        break;
    case 2: case 0xb:
        if (b == 0) return 0x5d054a25;
        if (b == 1) return 0x076b1a6e;
        if (b == 2) return 0x8aa5a470;
        break;
    case 3: case 0xc:
        if (b == 0) return 0xdf83b46d;
        if (b == 1) return 0xb308c5d6;
        if (b == 2) return 0x21d2a5b8;
        break;
    case 4: case 0xd:
        if (b == 0) return 0x59878688;
        if (b == 1) return 0xacd3a4cf;
        if (b == 2) return 0xf9b2cbad;
        break;
    case 5: case 0xe:
        if (b == 0) return 0xb8196164;
        if (b == 1) return 0x62166b9b;
        if (b == 2) return 0x01100719;
        break;
    case 6: case 0xf: case 0x11:
        if (b == 0) return 0xe80abf05;
        if (b == 1) return 0x901a654e;
        if (b == 2) return 0x18271550;
        break;
    case 7: case 0x10:
        if (b == 0) return 0x401c6160;
        if (b == 1) return 0x86a04027;
        if (b == 2) return 0x3001d0a5;
        break;
    case 8:
        if (b == 0) r = 0x25885eaf;
        else if (b == 1) return 0x7e56d6cc;
        else if (b == 2) return 0x87d7829a;
        break;
    }
    return r;
}

// @ 0x00c30e80
uint __fastcall cEmpireFUN_00c30e80(cEmpire* self)
{
    Obj* sphere = SP_NounManager()->m_f67d90();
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
    ((cPropertyObject*)SP_NounManager()->m_f67d90())->Refresh();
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

// @ 0x00c31150
bool __fastcall cEmpireWrite(cEmpire* self, IStream* p)
{
    EA::ResourceMan::Record* out = p->m20();
    uint magic = 0x1805e75;
    EA::IO::WriteUint32(out->GetStream(), &magic, 1, 0);
    bool ok = ((cTail*)((char*)self + 0xc))->m_b6e2d0((Obj*)p);
    switch (SP::GetCurrentGameMode()) {
    case 0x1654c00: *(int*)((char*)self + 0x4c) = 0; break;
    case 0x1654c01: *(int*)((char*)self + 0x4c) = 1; break;
    case 0x1654c02: *(int*)((char*)self + 0x4c) = 2; break;
    case 0x1654c04: *(int*)((char*)self + 0x4c) = 4; break;
    case 0x1654c05: *(int*)((char*)self + 0x4c) = 5; break;
    }
    cVarListSerializer ser(self, Simulator::cEmpire_sAttributes, 0x1a80d26);
    if (ok && ((SP::cVarListSerializer*)&ser)->Serialize((*(SP::cIObjectDatabaseOStream*)(p))))
        return true;
    return false;
}

// @ 0x00c31240
bool __fastcall cEmpireRead(cEmpire* self, IStream* p)
{
    EA::ResourceMan::Record* out = p->m20();
    int32_t magic;
    EA::IO::ReadInt32(out->GetStream(), &magic, 1, 0);
    bool bl = ((cTail*)((char*)self + 0xc))->m_b6e340((Obj*)p);
    cVarListSerializer ser(self, Simulator::cEmpire_sAttributes, 0x1a80d26);
    if (bl && ser.SerializeStream(p))
        bl = true;
    else
        bl = false;
    if (*(void**)((char*)self + 0x104) != 0)
        return bl;
    if ((void*)self == (void*)SP::GetPlayerEmpire()) {
        void* pc = operator new[](0x220, "Simulator", 0, 0, 0, 0);
        void* nw;
        if (pc != 0)
            nw = ((Obj*)pc)->m_eb0ea0();
        else
            nw = 0;
        void* old = *(void**)((char*)self + 0x104);
        if (nw == old)
            return bl;
        if (nw != 0)
            (*(void(__thiscall**)(void*))*(void**)nw)(nw);
        *(void**)((char*)self + 0x104) = nw;
        if (old != 0)
            (*(void(__thiscall**)(void*))((*(void***)old)[1]))(old);
        return bl;
    }
    int avatar = ((C_00885c90*)SP_StarManager())->Get();
    void* obj;
    if (avatar == (int)self->mEmpireID) {
        void* q = operator new[](0x28, "Simulator", 0, 0, 0, 0);
        obj = (q != 0) ? ((Obj*)q)->m_eab410(4) : 0;
    } else {
        void* q = operator new[](0x28, "Simulator", 0, 0, 0, 0);
        obj = (q != 0) ? ((Obj*)q)->m_eab410(3) : 0;
    }
    ((WinTextRef*)((char*)self + 0x104))->m_assign(obj);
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
bool cEmpire::FUN_00c31470(cCivData* c)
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
    if (SP_NounManager()->m_f67d90()->m_c7a770(self->mEmpireID))
        return;
    uint id0 = self->mEmpireID;
    ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag4(id0);
    cCivData* city = cEmpireFindNearestCity(self, *cCivData_GetCities((cCivData*)SP_FUN_01021240()));
    Obj* sr = (Obj*)SP_StarManager()->m_bb5ae0((int)city);
    int id = (int)self->mEmpireID;
    SP_CommManager()->m_aeb3e0(id, (int)city, (int)((Obj*)((cStarRecordRef_s00ce_6950*)sr)->GetCommContext()),
                                0x95bbbbfc, 0xde4b97ed, 1, 0, 0);
}

// @ 0x00c31550
void __fastcall cEmpireWelcomePlayer(cEmpire* self)
{
    if (SP_NounManager()->m_f67d90()->m_c7a770(self->mEmpireID))
        return;
    SP_FUN_01021240();
    if (SP_UniverseContext() != 2) {
        if (((int)((SP::cGameNounManager*)SP_FUN_01021240())->GetAvatar()) == (int)self->mEmpireID)
            return;
    }
    ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag4(self->mEmpireID);
    if (SP_NounManager()->m_f67d90()->m_c7a710(self->mEmpireID))
        return;
    Vec3* c = cCivData_GetCities((cCivData*)SP_FUN_01021240());
    cCivData* city = cEmpireFindNearestCity(self, *c);
    void* sr = SP_StarManager()->m_bb5ae0((int)city);
    void* ctx = ((Obj*)((cStarRecordRef_s00ce_6950*)sr)->GetCommContext());
    SP_CommManager()->m_aeb3e0((int)self->mEmpireID, (int)city, (int)ctx,
                                0x95bbbbfc, 0xaf301a2c, 1, 0, 0);
}

// @ 0x00c31640
extern "C" bool __fastcall cEmpireFUN_00c31640(cEmpire* self) throw(...)
{
    if (cEmpireIsHostileToPlayer(self))
        return true;
    uint player = (uint)SP::GetPlayerEmpireID();
    if (self->mEmpireID == player)
        return false;
    return gSimUniverse->m_10107b0(self->mEmpireID) >= 2
        && ((RelBook*)SP_RelationshipManager())->GetRel(self->mEmpireID, player, 0)
            <= ((StateObj_s00fb_8a00*)GetSpaceRelationshipTuning())->GetF();
}

// @ 0x00c316c0
void cEmpire::SetHomePlanet(Obj* p)
{
    int v;
    if (p != 0)
        v = (int)((Obj*)((cStarRecordRef_s00ce_6950*)p)->GetCommContext());
    else
        v = -1;
    this->mEmpireMoney = v;
    Obj* q = (p != 0) ? ((Obj*)((::cBioElemSort*)p)->SortBanners()) : 0;
    int v2;
    if (p != 0 && q != 0)
        v2 = *(int*)((char*)q + 0x70);
    else
        v2 = -1;
    this->mUFOKey = v2;
    SP_StarManager()->m_baf630(*(int*)&this->mEmpireID, (int)q);
    MsgObj* msg = (MsgObj*)SP::MessageServer();
    msg->send(0x43f2586, 0, 0, 0);
}

// @ 0x00c31730
extern "C" Obj* __fastcall cEmpireGetHomePlanet(cEmpire* self) throw(...)
{
    int star = SP_StarManager()->m_ba6d80((uint)self->mUFOKey);
    if (self->mEmpireMoney == -1 && star != 0) {
        Obj* s = (Obj*)star;
        SP_StarManager()->m_bb4af0(star, 0);
        Obj* rec = s->m_bba790();
        self->SetHomePlanet((Obj*)((Obj*)(*(int*)(*(int*)rec))));
    }
    if (self->mEmpireMoney == -1)
        return 0;
    return (Obj*)((::BannerList*)SP_StarManager())->FUN_00ba6dc0((uint)self->mEmpireMoney);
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
            cd = (cCivData*)SP_StarManager()->m_ba6d80((uint)self->mUFOKey);
        Vec3* c = cCivData_GetCities(cd);
        self->mWeaponryLevel = GetSpaceCombatTuning()->m_102a360(*c);
        int b = 0, a = 0;
        _ReadWriteBarrier();
        char* tun = (char*)GetSpaceCombatTuning() + 8;
        GetPropertyAsIntArray(*(void**)tun, 0x5e526ce, &a, &b);
        int n = (int)(self->mCitiesEnd - self->mCitiesBegin);
        int* arr = (int*)b;
        while (a > 0) {
            --a;
            if (n >= arr[a])
                self->mWeaponryLevel++;
        }
        if (((C_00885c90*)SP_StarManager())->Get() == (int)self->mEmpireID)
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
    void* tuning = FUN_01029940((u32)lvl);
    *(float*)((char*)self + 0xec) = ((TFF)FUN_0102a780)(tuning);
  }
  return *(float*)((char*)self + 0xec);
}

// @ 0x00c31990
float __fastcall FUN_00c31990(void* self, void* dummy)
{
  (void)dummy;
  if (((*(u32*)((char*)self + 0x50) >> 6) & 1) == 0) {
    s32 v = ((TFIP)cEmpireGetWeaponryLevel)(self) + 1;
    return (float)v + (float)v;
  }
  s32 sum = 0;
  void* home = ((TFVP)cEmpireGetHomePlanet)(self);
  void* sg = SpaceGameGet();
  int* end = (int*)(*(int*)((char*)sg + 0x30) + 0x2c);
  int* cur = (int*)*end;
  int* last = (int*)end[1];
  while (cur != last) {
    if ((void*)*cur != home) {
      sum += SP::GetBuildingCount((u32)*cur);
    }
    cur++;
  }
  return (float)sum * 0.125f;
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

// @ 0x00c31a90
void* __fastcall FUN_00c31a90(void* self, void* dummy, u8 filter)
{
  (void)dummy;
  s32 n = (s32)((*(int*)((char*)self + 0x60) - *(int*)((char*)self + 0x5c)) >> 2);
  if (n > 0) {
    u32 idx = sMathRandom.RandomUint32Uniform((u32)n);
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

// @ 0x00c31b50
void* __fastcall FUN_00c31b50(void* self, void* dummy, u8 filter)
{
  (void)dummy;
  int n = (int)((*(int*)((char*)self + 0x74) - *(int*)((char*)self + 0x70)) >> 2);
  if (n > 0) {
    u32 idx = sMathRandom.RandomUint32Uniform((u32)n);
    void* cand = (void*)(*(int**)((char*)self + 0x70))[idx];
    if (filter != 0) {
      if (cand == SP::GetPlayerEmpire()) {
        if (n <= 1) return 0;
        cand = (void*)(*(int**)((char*)self + 0x70))[(idx + 1) & (u32)(((s32)(idx + 1) >= n) - 1)];
      }
    }
    return cand;
  }
  return 0;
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
bool __fastcall FUN_00c31bf0(void* self, void* dummy, s32 id)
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
extern "C" u8 __cdecl FUN_00c31ca0(u32, void* list) throw(...)
{
  void* p = *(void**)list;
  while (p != list) p = *(void**)p;
  return 1;
}

void __cdecl FUN_00c31d50(void** first, void** last, float px, float py, float pz); // 0x00c31d50, the old view for the callers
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

void __cdecl FUN_00c31ed0(void** first, void** last, float px, float py, float pz); // 0x00c31ed0, the old view for the callers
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


void** __cdecl FUN_00c32030(void** pa, void** pb, void** pc, float px, float py, float pz); // 0x00c32030, the old view for the callers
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

// @ 0x00c322f0
void __fastcall FUN_00c322f0(void* self, void* dummy, s32 arg)
{
  (void)dummy;
  uint id = *(u32*)((char*)self + 0x84);
  if (SP_NounManager()->m_f67d90()->m_c7a890(id)) return;
  ((SP::cPlayer_s00c7_b120*)SP_NounManager()->m_f67d90())->SetWarFlag20(id, 1);
  s32 player = SP::GetPlayerEmpireID();
  if ((s32)id == player) return;
  Obj* rel = SP_RelationshipManager();
  float a = rel->m_d01b80(id, player, 0x5b6fcc9);
  float b = rel->m_d01b80(id, player, 0x5b6fcd4);
  if (a > 0.0f) return;
  if (b > 0.0f) return;
  rel->m_d06240(id, player, 0x5b6fcc9, 1.0f);
  rel->m_d06240(id, player, 0x5b6fcd4, 1.0f);
  Obj* emp = ((Obj*)((::cStarManager_s00ba_8830*)SP_StarManager())->GetEmpireByID(id));
  Obj* rec = SP_StarManager()->m_baf700(emp);
  void* props = (*(void*(__thiscall**)(void*, u32))VT(rec, 0x28))(rec, 0x5ff85b4);
  float* fp;
  if ((*(u8*)((char*)props + 0x10) & 0x30) == 0) {
    fp = (float*)(-(u32)(*(s16*)((char*)props + 0x12) != 0) & (u32)props);
  } else {
    fp = (float*)*(void**)props;
  }
  s32 mode = *(s32*)((char*)SP::GetPlayerEmpire() + 0x58);
  float fv = 0.0f;
  bool haveValue = true;
  switch (mode) {
    case 9:  fv = fp[0]; break;
    case 10: fv = fp[1]; break;
    case 11: fv = fp[2]; break;
    case 12: fv = fp[3]; break;
    case 13: fv = fp[4]; break;
    case 14: fv = fp[5]; break;
    case 15: fv = fp[6]; break;
    case 16: fv = fp[7]; break;
    default: haveValue = false; break;
  }
  if (haveValue) {
    if (fv > 0.0f && rel->m_d01b80(id, player, 0x5ff85b2) == 0.0f) {
      rel->m_d06240(id, player, 0x5ff85b2, fv);
    }
    if (0.0f > fv && rel->m_d01b80(id, player, 0x5ff85b3) == 0.0f) {
      rel->m_d06240(id, player, 0x5ff85b3, -fv);
    }
  }
  if (SpaceGameGet() != 0) {
    void* sg = SpaceGameGet();
    if (((TFBU)FUN_00c322c0)(sg, 7) != 0 &&
        rel->m_d01b80(id, player, 0x601df2a) == 0.0f) {
      rel->m_d06240(id, player, 0x601df2a, 1.0f);
    }
  }
  if (arg != 1 && SP_StarManager() != 0) {
    int other = ((C_00885c90*)SP_StarManager())->Get();
    if ((s32)id != other &&
        rel->m_d01b50(other, player) &&
        rel->m_d01fb0(other, player)) {
      rel->m_d01b80(id, player, 0x601df2a);
      rel->m_d06240(id, player, 0x68b2938, 1.0f);
    }
  }
}

// @ 0x00c32610
void __fastcall FUN_00c32610(void* self, void* dummy)
{
  (void)dummy;
  ((SP::cSPTimer*)((char*)self + 0x128))->Reset();
  SP_RelationshipManager()->m_d06240(*(u32*)((char*)self + 0x84), SP::GetPlayerEmpireID(), 0x594afff, 1.0f);
  s32 ufo = *(s32*)((char*)self + 0xb0);
  s32 idx;
  if (ufo == -1) {
    idx = 0;
  } else {
    idx = SP_StarManager()->m_ba6d80((u32)ufo);
  }
  void* sg = SpaceGameGet();
  FUN_0106ac90((char*)sg + 0x14, (u32)idx);
  u32 id = *(u32*)((char*)self + 0x84);
  SP_CommManager()->m_aeaa80(id, ((Obj*)((cStarRecordRef_s00ce_6950*)cEmpireGetHomePlanet((cEmpire*)self))->GetCommContext()), 0x95bbbbfc, 0x7fc02fbc);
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
  int player = ((C_00885c90*)SP_StarManager())->Get();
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

// @ 0x00c327a0
void __fastcall FUN_00c327a0(void* self, void* dummy, s32 id)
{
  (void)dummy;
  int n = (int)((*(int*)((char*)self + 0x60) - *(int*)((char*)self + 0x5c)) >> 2);
  int i = 0;
  if (n > 0) {
    int* p = (int*)*(int*)((char*)self + 0x5c);
    while ((void*)*p != (void*)id) {
      i++;
      p++;
      if (i >= n) return;
    }
    if (i != n - 1) {
      int* base = (int*)*(int*)((char*)self + 0x5c);
      int* oldv = (int*)base[i];
      int* newv = (int*)base[n - 1];
      if (newv != oldv) {
        if (newv != 0) (*(void(__thiscall**)(void*))VT(newv, 0))(newv);
        base[i] = (int)newv;
        if (oldv != 0) (*(void(__thiscall**)(void*))VT(oldv, 4))(oldv);
      }
    }
    *(int*)((char*)self + 0x60) -= 4;
    int* tailp = (int*)*(int*)((char*)self + 0x60);
    if (*tailp != 0) {
      (*(void(__thiscall**)(void*))VT(*tailp, 4))((void*)*tailp);
    }
  }
}

// @ 0x00c32830
void __fastcall FUN_00c32830(void* self, void* dummy, s32 id)
{
  (void)dummy;
  int n = (int)((*(int*)((char*)self + 0x74) - *(int*)((char*)self + 0x70)) >> 2);
  int i = 0;
  if (n > 0) {
    int* p = (int*)*(int*)((char*)self + 0x70);
    while ((void*)*p != (void*)id) {
      i++;
      p++;
      if (i >= n) return;
    }
    if (i != n - 1) {
      int* base = (int*)*(int*)((char*)self + 0x70);
      int* oldv = (int*)base[i];
      int* newv = (int*)base[n - 1];
      if (newv != oldv) {
        if (newv != 0) (*(void(__thiscall**)(void*))VT(newv, 0))(newv);
        base[i] = (int)newv;
        if (oldv != 0) (*(void(__thiscall**)(void*))VT(oldv, 4))(oldv);
      }
    }
    *(int*)((char*)self + 0x74) -= 4;
    int* tailp = (int*)*(int*)((char*)self + 0x74);
    if (*tailp != 0) {
      (*(void(__thiscall**)(void*))VT(*tailp, 4))((void*)*tailp);
    }
  }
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
        if (!FUN_005bf0e0(&current, list.AsPPVoidParam()) || !SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)list.mpObject, 0xd8a4bc9, (EA::ResourceMan::Key*)&current)) return false;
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
        if (!FUN_005bf0e0(&key, &prop)) break;
        mCaptainKey = key;
        if (!SP::GetPropertyAsKey_006a1250((SP::cPropertyList const*)prop, 0xd8a4bc9, (EA::ResourceMan::Key*)&key)) break;
    }
    MC_s00c3_2980* nm = (MC_s00c3_2980*)SP::NounManager();
    MC_s00c3_2980* te = (MC_s00c3_2980*)((SP::cTerrainEditor*)nm)->GetCurrentTerrainSphere();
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


// @ 0x00c32cd0
cSPColorRGB_s00c3_2980 SP::cEmpire_s00c3_2980::GetColor()
{
    u32 id = mIdentity.mIDColorID;
    if (id - 0x53dbcf3 <= 0xb) {
        float* c = (float*)&SP::cSPIdentity::GetIDColor(id);
        cSPColorRGB_s00c3_2980 r; r.r = c[0]; r.g = c[1]; r.b = c[2];
        return r;
    }
    SP::cEmpire_s00c3_2980* pe = (SP::cEmpire_s00c3_2980*)SP::GetPlayerEmpire();
    if (pe != this) {
        if (((mFlags >> 6) & 1) != 0) {
            MC_s00c3_2980* banner = 0;
            if (mUFOKey.groupID != 0xffffffff) {
                banner = (MC_s00c3_2980*)((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(mUFOKey.groupID);
            }
            if (banner && banner->f_00bb9ae0() == 5 && mIdentity.mIDColorID == 0x53dbcf1) {
                if (FUN_004232c0(&mIdentity.mColor, &g_168de78)) {
                    MC_s00c3_2980* sph = (MC_s00c3_2980*)((MC_s00c3_2980*)this)->f_00c30c80();
                    float* src = (float*)((char*)sph + 0x4ec);
                    float* res = (float*)AdjustColor((cSPColorRGB*)&mIdentity.mColor, src[0], src[1], src[2], g_1471064, g_1471064);
                    mIdentity.mColor.r = res[0];
                    mIdentity.mColor.g = res[1];
                    mIdentity.mColor.b = res[2];
                }
                return mIdentity.mColor;
            }
        }
        MC_s00c3_2980* sm = (MC_s00c3_2980*)SP::StarManager();
        if (((C_00885c90*)sm)->Get() == (int)mPoliticalID) {
            cSPColorRGB_s00c3_2980 r;
            r.r = g_1572b54; r.g = g_1572b58; r.b = g_1572b5c;
            return r;
        }
        float slots[12];
        for (u32 i = 0; i < 12; ++i)
            slots[i] = FUN_00b6e1e0(i) ? 0.0f : g_146b68c;
        {
            Key key = mUFOKey;
            u32 pad34 = 0, pad38 = 0, pad3c = 0;
            int arr0 = 0, arr1 = 0, arr2 = 0;
            int f48 = 0x1fff;
            int f4c = 0x20;
            float f50 = 0.0f;
            float f54 = g_13eb1bc;
            float f58 = g_13f1cac;
            float f5c = g_13eb1bc;
            int f60 = 0;
            (void)pad34; (void)pad38; (void)pad3c;
            void* banner = 0;
            if (key.groupID != 0xffffffff) {
                banner = ((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(key.groupID);
            }
            void* cities = ((MC_s00c3_2980*)banner)->f_005c65e0();
            // the array header GetStarRecords fills is an eastl vector header
            struct { int* b; int* e; int* c; int pad; } list;
            list.b = &arr0; list.e = &arr0; list.c = &arr0;
            // tStarSearchCriteria
            struct { int f48; int f4c; float f50; float f54; float f58; float f5c; int f60; } criteria
                = { f48, f4c, f50, f54, f58, f5c, f60 };
            MC_s00c3_2980* sm2 = (MC_s00c3_2980*)SP::StarManager();
            sm2->f_00bb1080(cities, &criteria, &list);
            for (int* it = list.b; it != list.e; ++it) {
                MC_s00c3_2980* star = (MC_s00c3_2980*)*it;
                int av = ((int)((SP::cGameNounManager*)star)->GetAvatar());
                if (av == -1) continue;
                int av2 = ((int)((SP::cGameNounManager*)star)->GetAvatar());
                MC_s00c3_2980* sm3 = (MC_s00c3_2980*)SP::StarManager();
                MC_s00c3_2980* emp = (MC_s00c3_2980*)((::cStarManager_s00ba_8830*)sm3)->GetEmpireByID(av2);
                if (!emp) continue;
                u32 ci = (u32)(*(u32*)((char*)emp + 0x10) - 0x53dbcf3);
                if (ci > 0xb) continue;
                void* b1 = 0;
                if (*(u32*)((char*)emp + 0xb0) != 0xffffffff) {
                    b1 = ((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(*(u32*)((char*)emp + 0xb0));
                }
                void* b2 = 0;
                if (mUFOKey.groupID != 0xffffffff) {
                    b2 = ((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(mUFOKey.groupID);
                }
                float* p1 = (float*)((MC_s00c3_2980*)b2)->f_005c65e0();
                float* p2 = (float*)((MC_s00c3_2980*)b1)->f_005c65e0();
                float dx = p1[0] - p2[0], dy = p1[1] - p2[1], dz = p1[2] - p2[2];
                float d = dx * dx + dy * dy + dz * dz;
                if (d < slots[ci] || d == slots[ci]) slots[ci] = d;
            }
        }
        float best = 0.0f;
        int bestIdx = 0;
        for (u32 i = 0; i < 12; ++i) {
            if (slots[i] > best) { bestIdx = (int)i; best = slots[i]; }
        }
        u32 newID = (u32)bestIdx + 0x53dbcf3;
        if ((u32)bestIdx >= 0xc) newID = 0x53dbcf3;
        mIdentity.mIDColorID = newID;
        float* c = (float*)&SP::cSPIdentity::GetIDColor(newID);
        cSPColorRGB_s00c3_2980 r; r.r = c[0]; r.g = c[1]; r.b = c[2];
        return r;
    }
    if (mIdentity.mIDColorID != 0x53dbcf1) {
        int hs = (int)((SP::cEmpire_s00c3_2980*)SP::GetPlayerEmpire())->mHomeStar;
        MC_s00c3_2980* spec = 0;
        if (hs != -1) {
            MC_s00c3_2980* b = (MC_s00c3_2980*)((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80((u32)hs);
            if (b) spec = (MC_s00c3_2980*)b->f_00bba500();
        }
        float* src = (float*)((char*)spec + 0x4ec);
        float* res = (float*)AdjustColor((cSPColorRGB*)&mIdentity.mColor, src[0], src[1], src[2], 0.5f, 0.5f);
        SetBaseColor(*(cSPColorRGB*)res);
        MarkNearestColors();
        mIdentity.mColor.r = res[0];
        mIdentity.mColor.g = res[1];
        mIdentity.mColor.b = res[2];
        mIdentity.mIDColorID = 0x53dbcf1;
    }
    if (mIdentity.mColor.r == g_168de78 && mIdentity.mColor.g == g_168de7c && mIdentity.mColor.b == g_168de80) {
        float* c = (float*)&SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID);
        mIdentity.mColor.r = c[0];
        mIdentity.mColor.g = c[1];
        mIdentity.mColor.b = c[2];
    }
    float* c = (float*)&SP::cSPIdentity::GetIDColor(mIdentity.mIDColorID);
    cSPColorRGB_s00c3_2980 r; r.r = c[0]; r.g = c[1]; r.b = c[2];
    return r;
}

struct EmpStream_c33820 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual void Done();  // slot 7 (+0x1c)
    virtual EA::ResourceMan::Record* GetIO();  // slot 8 (+0x20)
};
static __forceinline void EmpWriteInt32_c332a0(EA::IO::IStream* w, uint32_t value) { EA::IO::WriteUint32(w, &value, 1, 0); }

// @ 0x00c332a0
extern "C" void __cdecl FUN_00c332a0(void* stream, ListAnchor* list) throw(...)
{
    int count = 0;
    for (void* n = list->mpNext; n != (void*)list; n = *(void**)n) ++count;
    EmpWriteInt32_c332a0(((EmpStream_c33820*)stream)->GetIO()->GetStream(), count);
    for (void* n = list->mpNext; n != (void*)list; n = *(void**)n)
        EmpWriteInt32_c332a0(((EmpStream_c33820*)stream)->GetIO()->GetStream(), ((ListNode_s00c3_2980*)n)->mValue);
    ((EmpStream_c33820*)stream)->Done();
}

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
    ((MC_s00c3_2980*)mDemandForTribute)->f_00b638b0();
    MC_s00c3_2980* culture = (MC_s00c3_2980*)mCultureSet;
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
    ((MC_s00c3_2980*)&mIdentity)->f_00b6edf0();
    mpVtbl2 = g_13ef094;
    mpVtbl = g_13eb938;
}

// @ 0x00c33580
void SP::cEmpire_s00c3_2980::RefreshName_33580()
{
    if ((int)mHomeStar == -1) return;
    MC_s00c3_2980* banner = (MC_s00c3_2980*)((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(mHomeStar);
    if (!banner) return;
    int* p = (int*)((MC_s00bb_9b80*)banner)->f_00bb9b80();
    Key kk = *(Key*)p;
    if (kk.instanceID == 0) return;
    if ((int)mHomeStar == -1) return;
    MC_s00c3_2980* b2 = (MC_s00c3_2980*)((MC_s00c3_2980*)SP::StarManager())->f_00ba6d80(mHomeStar);
    if (!b2) return;
    MC_s00c3_2980* spec = (MC_s00c3_2980*)b2->f_00bba500();
    if (!spec) return;
    cSPColorRGB_s00c3_2980 col = GetColor();
    (void)col;
    wchar_t* nameBuf[4];
    nameBuf[0] = (wchar_t*)g_1667bac;
    nameBuf[1] = (wchar_t*)g_1667bac;
    nameBuf[2] = (wchar_t*)(g_1667bac + 2);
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
        void* g = g_1667bac;
        nameBuf[0] = (wchar_t*)g;
        nameBuf[1] = (wchar_t*)g;
        nameBuf[2] = (wchar_t*)(g_1667bac + 2);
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
        ((MC_s00c3_2980*)star)->f_00bb9b90(&speciesKey);
    }
    if (speciesp) {
        cSPColorRGB_s00c3_2980 col = GetColor();
        (void)col;
        wchar_t* nameBuf[4];
        void* g = g_1667bac;
        nameBuf[0] = (wchar_t*)g;
        nameBuf[1] = (wchar_t*)g;
        nameBuf[2] = (wchar_t*)(g_1667bac + 2);
        ((SP::cSpeciesProfile*)speciesp)->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)nameBuf);
        ((cColorSet*)&mIdentity)->LoadNames((wstr*)nameBuf);
        RBNode* found = mIdentity.mIDNameMap.find(2);
        const wchar_t* s = (const wchar_t*)found->mpValue;
        const wchar_t* e = s + wcslen_s00c3_2980(s);
        ((Fn_p_ppp)FUN_00423650)(mEmpireName, (void*)s, (void*)e);
        wchar_t* nb = nameBuf[0];
        wchar_t* ne = nameBuf[2];
        if ((int)(((char*)ne - (char*)nb) & 0xfffffffe) > 2 && nb) operator delete[](nb);
    }
}


// @ 0x00c33820
extern "C" void __cdecl FUN_00c33820(void* stream, ListAnchor* list) throw(...)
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
        ListNode_s00c3_2980* node = (ListNode_s00c3_2980*)operator new[](0xc, "Simulator", 0, 0, g_13ebb38, 0xd1);
        if ((char*)node + 8) node->mValue = (u32)v;
        node->mpNext = (ListNode_s00c3_2980*)list;
        node->mpPrev = (ListNode_s00c3_2980*)list->mpPrev;
        ((ListNode_s00c3_2980*)list->mpPrev)->mpNext = node;
        ++i;
        ((ListNode_s00c3_2980*)list)->mpPrev = node;
    }
    ((EmpStream_c33820*)stream)->Done();
}

void** __cdecl FUN_00c338f0(void** first_, void** last_, void* pivotp, float px, float py, float pz); // 0x00c338f0, the old view for the callers
void IterSwap(EmpireRef* a, EmpireRef* b);   // 0x00b2af00 eastl::iter_swap over intrusive pointers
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
        IterSwap(first, last);
    }
}

void eastl_partial_sort_stars(void** first, void** middle, void** last, DistanceToHome home); // 0x00c33ab0, the old view for the callers
void MakeHeap_c33ab0(EmpireRef* first, EmpireRef* last, EmpireCmp compare);   // 0x00c33330 eastl::make_heap
void AdjustHeap_c33ab0(EmpireRef* first, int topPosition, int heapSize, int position, EmpireRef value, EmpireCmp compare); // 0x00c32a60 eastl::adjust_heap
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
            AdjustHeap_c33ab0(first, 0, (int)(middle - first), 0, temp, compare);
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
    ListNode* p = (ListNode*)operator new[](0xc, "Simulator", 0, 0, g_13ebb38, 0xd1);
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
const EmpireRef& Median_c33f30(const EmpireRef& a, const EmpireRef& b, const EmpireRef& c, EmpireCmp compare);     // 0x00c32030 eastl::median
EmpireRef* GetPartition_c33f30(EmpireRef* first, EmpireRef* last, EmpireRef pivotValue, EmpireCmp compare);       // 0x00c338f0 eastl::get_partition
void PartialSort_c33f30(EmpireRef* first, EmpireRef* middle, EmpireRef* last, EmpireCmp compare);              // 0x00c33ab0 eastl::partial_sort
// @ 0x00c33f30
void QuickSortImpl_c33f30(EmpireRef* first, EmpireRef* last, int kRecursionCount, EmpireCmp compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        EmpireRef* const position(GetPartition_c33f30(first, last,
            Median_c33f30(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_c33f30(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_c33f30(first, last, last, compare);
}

// @ 0x00c34140
void SP::cEmpire_s00c3_3ab0::Reset_34140()
{
    ((MC*)&mStars)->f_00e25bd0(mStars.mBegin, mStars.mEnd);
    ((MC*)&mNextStarTowardsHome)->f_00e25bd0(mNextStarTowardsHome.mBegin, mNextStarTowardsHome.mEnd);
    void* p = mpCityMusic;
    if (p != 0) {
        mpCityMusic = 0;
        RELEASE(p);
    }
}

// @ 0x00c341a0
void SP::cEmpire_s00c3_3ab0::AddStar(void* star)
{
    if (star == 0) return;
    void** end = (void**)mStars.mEnd;
    void** p = (void**)mStars.mBegin;
    while (p != end && *p != star)
        ++p;
    if (p != end) return;

    {
        P ref(star);
        EVec* v = &mStars;
        if ((char*)v->mEnd < (char*)v->mCapacity) {
            void** slot = (void**)v->mEnd;
            v->mEnd = slot + 1;
            if (slot != 0) {
                *slot = star;
                ADDREF(star);
            }
        } else {
            ((MC*)v)->f_00aea5d0(v->mEnd, &ref);
        }
    }

    mFlags |= 0x10;
    if (mHomeStar != 0xffffffffu) {
        void* p2 = ((MC*)SP::StarManager())->f_00ba6d80(mHomeStar);
        if (p2 != 0) {
            ((MC*)star)->f_00bb9b90(((MC_s00bb_9b80*)p2)->f_00bb9b80());
            void* ms = FUN_01021240();
            if (ms == star && FUN_01021080() == 0) {
                void* srv = SP::MessageServer();
                ((void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t))VF(srv, 0x18))
                    (srv, 0x490d429, 0, 0, 0);
            }
        }
    }

    EVec* planets = (EVec*)((MC*)star)->f_00bba790();
    int np = (int)(((char*)planets->mEnd - (char*)planets->mBegin) >> 2);
    for (int i = 0; i < np; ++i) {
        void* planet = ((void**)planets->mBegin)[i];
        if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5) {
            SP::SetPoliticalIDForPlanetRecord(planet, mPoliticalID);
            if (mPoliticalID == (uint32_t)(uintptr_t)SP::GetPlayerEmpireID()) {
                ((MC*)g_16dda8c)->f_01022150(planet);
            }
        }
    }

    mFieldD8 = 0xffffffff;
    void* srv = SP::MessageServer();
    ((void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t))VF(srv, 0x14))(srv, 0x55bd8f7, 0, 0);
}

// @ 0x00c34320
void SP::cEmpire_s00c3_3ab0::Destroy()
{
    if (((void*)((::Obj_s0088_5c90*)SP::StarManager())->m_885c90()) == (void*)mPoliticalID) {
        void* a = SpaceGameGet();
        void* b = ((SP::cGameNounManager*)a)->GetPlayerTribe();
        ((MC*)b)->f_00fe5430(0xf, 1);
    }

    RefMsg* p = (RefMsg*)operator new[](0x40, "App", 0, 0, 0, 0);
    if (p != 0) {
        p->mId = 0;
        p->mpVtbl = (void*)0x13eb90c;
        _InterlockedExchange((volatile long*)&p->mRefCount, 0);
        p->mpVtbl = (void*)0x13eb844;
        p->mField38 = 0;
        ((void(__thiscall*)(void*))VF(p, 4))(p);
    }
    p->mId = 0x4b33711;
    p->mEmpire = this;
    {
        void* srv = SP::MessageServer();
        ((void(__thiscall*)(void*, uint32_t, void*, uint32_t, uint32_t))VF(srv, 0x18))
            (srv, p->mId, p, 0, 0);
    }

    int ne = (int)(((char*)mEnemies.mEnd - (char*)mEnemies.mBegin) >> 2);
    for (int i = 0; i < ne; ++i) {
        void* e = ((void**)mEnemies.mBegin)[i];
        ((MC*)e)->f_00c327a0(this);
    }
    int na = (int)(((char*)mAllies.mEnd - (char*)mAllies.mBegin) >> 2);
    for (int i = 0; i < na; ++i) {
        void* a = ((void**)mAllies.mBegin)[i];
        ((MC*)a)->f_00c32830(this);
    }

    void* player = SP::GetPlayerEmpire();
    if (this != player) {
        void* rm = SP::RelationshipManager();
        if (((MC*)rm)->f_00d01f50(this, player)) {
            void* nm = SP::NounManager();
            void* te = ((SP::cTerrainEditor*)nm)->GetCurrentTerrainSphere();
            ((MC*)te)->f_00c78450(this);
        }
    }

    if (g_16e0d08 != 0) *(void**)((char*)g_16e0d08 + 0x1c) = this;

    {
        void* log = SP::EventLog();
        ((MC*)log)->f_00dd8640(0x88426556, 0x131a9f54, 0, 0, 1, 0);
    }

    int ns = (int)(((char*)mStars.mEnd - (char*)mStars.mBegin) >> 2);
    for (int i = 0; i < ns; ++i) {
        FUN_00c8c2a0(((void**)mStars.mBegin)[i]);
    }
    {
        char* beg = (char*)mStars.mBegin;
        void** it = (void**)FUN_006782c0(mStars.mEnd, mStars.mEnd, beg);
        void** e = (void**)mStars.mEnd;
        for (; it < e; ++it) {
            if (*it) RELEASE(*it);
        }
        mStars.mEnd = beg;
    }

    ((void(__thiscall*)(void*))VF(p, 8))(p);
}

// @ 0x00c344f0
bool SP::cEmpire_s00c3_3ab0::CollectColonizable_344f0(EVec* out, void* arg2)
{
    int ns = (int)(((char*)mStars.mEnd - (char*)mStars.mBegin) >> 2);
    for (int i = 0; i < ns; ++i) {
        void* star = ((void**)mStars.mBegin)[i];
        if (star == 0) continue;
        EVec* list = (EVec*)((MC*)star)->f_00bba790();
        int nm = (int)(((char*)list->mEnd - (char*)list->mBegin) >> 2);
        for (int j = 0; j < nm; ++j) {
            void* item = ((void**)list->mBegin)[j];
            if (item == 0) continue;
            if (SP::HasColony(item, this, arg2)) {
                if (item) ADDREF(item);
                if ((char*)out->mEnd < (char*)out->mCapacity) {
                    void** slot = (void**)out->mEnd;
                    out->mEnd = slot + 1;
                    if (slot != 0) {
                        *slot = item;
                        if (item) ADDREF(item);
                    }
                } else {
                    ((MC*)out)->f_00aea5d0(out->mEnd, &item);
                }
                if (item) RELEASE(item);
            }
        }
    }
    return out->mBegin != out->mEnd;
}

// @ 0x00c345f0
void SP::cEmpire_s00c3_3ab0::AddEnemy_345f0(void* p)
{
    EVec* v = &mEnemies;
    int n = (int)(((char*)mEnemies.mEnd - (char*)mEnemies.mBegin) >> 2);
    void** it = (void**)v->mBegin;
    for (int i = 0; i < n; ++i) {
        if (*it == p) return;
        ++it;
    }
    P ref(p);
    if (v->mEnd < v->mCapacity) {
        void** slot = (void**)v->mEnd;
        v->mEnd = slot + 1;
        if (slot != 0) {
            *slot = p;
            if (p) ADDREF(p);
        }
    } else {
        ((MC*)v)->f_00aea5d0(v->mEnd, &ref);
    }
}

// @ 0x00c34680
void SP::cEmpire_s00c3_3ab0::AddAlly_34680(void* p)
{
    EVec* v = &mAllies;
    int n = (int)(((char*)mAllies.mEnd - (char*)mAllies.mBegin) >> 2);
    void** it = (void**)v->mBegin;
    for (int i = 0; i < n; ++i) {
        if (*it == p) return;
        ++it;
    }
    P ref(p);
    if (v->mEnd < v->mCapacity) {
        void** slot = (void**)v->mEnd;
        v->mEnd = slot + 1;
        if (slot != 0) {
            *slot = p;
            if (p) ADDREF(p);
        }
    } else {
        ((MC*)v)->f_00aea5d0(v->mEnd, &ref);
    }
}

// @ 0x00c34710
void EVec::Resize_34710(uint32_t n, void* value)
{
    if (n > Size()) {
        ((MC*)this)->f_00babb70(mEnd, (int)(n - Size()), value);
        return;
    }
    ((MC*)this)->f_00e25bd0((char*)mBegin + n * 4, mEnd);
}

// The empire as a real class: an interface, the counted base (vtable 0x013ef094) and the identity as bases; the name,
// the vectors, the keys, the culture set, the timer and the adventure list are members that construct themselves.
struct EmpIface_00c34830 { virtual void a0(); };
struct EmpRefCount_00c34830 {
    virtual void c0();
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
    void RangeInitialize(const wchar_t* p);   // 0x00579a90
    EmpWString_00c34830(const wchar_t* p)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        RangeInitialize(p);
    }
};
struct EmpVector_00c34830 {                 // 0x14 bytes
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    uint32_t mAllocator[2];
    EmpVector_00c34830() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct EmpFloatVector_00c34830 {            // 0x14 bytes
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    uint32_t mAllocator[2];
    EmpFloatVector_00c34830() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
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
struct EmpCultureSet_00c34830 {
    uint8_t mData[0x20];
    EmpCultureSet_00c34830();                // 0x00bf2c60
};
struct EmpTimer_00c34830 {
    uint8_t mData[0x20];
    EmpTimer_00c34830();                     // 0x00b63890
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
    EmpFloatVector_00c34830 mFieldF0;        // +0xf0, kept at twelve values of -1
    void* mpCityMusic;                 // +0x104
    EmpCultureSet_00c34830 mCultureSet;      // +0x108
    EmpTimer_00c34830 mDemandForTribute;     // +0x128
    EmpList_00c34830 mAdventureList;         // +0x148
    Empire_00c34830();
    virtual void a0();
    virtual void c0();
    virtual void i0();
};

// @ 0x00c34830
Empire_00c34830::Empire_00c34830()
    : mEmpireName((const wchar_t*)g_13eb8fc), mTrait(0), mArchetype(0x11), mPoliticalID(-1), mHomeStar(-1),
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

    cStarRecord* home = (cStarRecord*)((Obj_s00c3_49e0*)SP::StarManager())->m_ba6d80((u32)this->mUFOKey);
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
    ((SP::cEmpire_s00c3_3ab0*)this)->AddStar((void*)(u32)((Obj_s00c3_49e0*)p)->m_b8de30());
    if (this->FUN_00c31bf0((u32)SP::GetPlayerEmpireID()) != 0) {
        MsgObj_s00c3_49e0* msg = (MsgObj_s00c3_49e0*)SP::MessageServer();
        msg->slot18(0x43f2585, 0, 0, 0);
    }
}

// @ 0x00c34ee0
int cEmpire_s00c3_49e0::RemoveStar(cStarRecord* star, char flag)
{
    i32 count = (i32)(this->mStarsEnd - this->mStarsBegin);
    i32 index = 0;
    char changed = 0;

    if (count <= 0)
        return 0;
    cStarRecord** p = this->mStarsBegin;
    for (;;) {
        if (*p == star)
            break;
        ++index;
        ++p;
        if (index >= count)
            return 0;
    }

    if (flag != 0) {
        FUN_00c8c2a0(star);
    } else if (this->mEmpireID == (u32)SP::GetPlayerEmpireID()) {
        void* v = ((Obj_s00c3_49e0*)star)->m_bba790();
        void** begin = *(void***)v;
        void** end = *(void***)((char*)v + 4);
        for (void** it = begin; it != end; ++it) {
            void* colony = *it;
            if (((SimCivObject_c7_s00b8_dab0*)colony)->GetRecordType() == 5)
                ((Obj_s00c3_49e0*)DAT_016dda8c)->m_1021ab0(colony);
        }
    }

    // erase at <index>: move the tail element over it, then release the vacated slot.
    if (index != count - 1) {
        cStarRecord** b = this->mStarsBegin;
        cStarRecord* cur = b[index];
        cStarRecord* tail = b[count - 1];
        if (tail != cur) {
            if (tail)
                ADDREF_s00c3_49e0(tail);
            b[index] = tail;
            if (cur)
                RELEASE_s00c3_49e0(cur);
        }
    }
    this->mStarsEnd -= 1;
    {
        cStarRecord* stale = *this->mStarsEnd;
        if (stale)
            RELEASE_s00c3_49e0(stale);
    }

    {
        MsgObj_s00c3_49e0* msg = (MsgObj_s00c3_49e0*)SP::MessageServer();
        msg->slot14(0x55bd8f7, 0, 0);
    }
    this->mFlags |= 0x10;

    if (*(i32*)((char*)star + 0x70) == this->mUFOKey || this->mUFOKey == -1)
        changed = 1;

    if (((C_00885c90*)SP::StarManager())->Get() == (i32)this->mEmpireID)
        ((PlanetNameHolder_s00bb_9c10*)star)->FUN_00bb9c10(0);

    if (changed) {
        i32 n = (i32)(this->mStarsEnd - this->mStarsBegin);
        float bestDist = g_146b68c;
        cStarRecord* bestStar = 0;
        Vec3* sc = ((Obj_s00c3_49e0*)star)->m_5c65e0();
        for (i32 i = 0; i < n; ++i) {
            cStarRecord* s = this->mStarsBegin[i];
            Vec3* c = ((Obj_s00c3_49e0*)s)->m_5c65e0();
            float dx = c->x - sc->x;
            float dy = c->y - sc->y;
            float dz = c->z - sc->z;
            float d = dx * dx + dy * dy + dz * dz;
            if (bestDist > d) {
                bestDist = d;
                bestStar = s;
            }
        }
        if (bestStar != 0) {
            ((Obj_s00c3_49e0*)SP::StarManager())->m_bb4af0(bestStar, 0);
            void* v = ((Obj_s00c3_49e0*)bestStar)->m_bba790();
            void** begin = *(void***)v;
            void** end = *(void***)((char*)v + 4);
            for (void** it = begin; it != end; ++it) {
                void* city = *it;
                if (city != 0 && SP::HasColony(city, this, 0)) {
                    ((cEmpire*)this)->SetHomePlanet((Obj*)((Obj_s00c3_49e0*)city));
                    return 1;
                }
            }
        }
    }

    {
        i32 planet = ((Obj_s00c3_49e0*)SP::StarManager())->m_ba6d80((u32)this->mUFOKey);
        if (this->mEmpireMoney == -1 && planet != 0) {
            ((Obj_s00c3_49e0*)SP::StarManager())->m_bb4af0((void*)planet, 0);
            void* v = ((Obj_s00c3_49e0*)planet)->m_bba790();
            void* home = *(void**)*(void**)v;
            ((cEmpire*)this)->SetHomePlanet((Obj*)((Obj_s00c3_49e0*)home));
        }
    }
    if (this->mEmpireMoney != -1) {
        if (((::BannerList*)SP::StarManager())->FUN_00ba6dc0((u32)this->mEmpireMoney) != 0)
            FUN_00ba5bc0(this, 6);
    }

    {
        i32 id = (i32)this->mEmpireID;
        this->mEmpireMoney = -1;
        this->mUFOKey = -1;
        ((Obj_s00c3_49e0*)SP::StarManager())->m_baf630(id, 0);
        MsgObj_s00c3_49e0* msg = (MsgObj_s00c3_49e0*)SP::MessageServer();
        msg->slot18(0x43f2586, 0, 0, 0);
    }

    if (this->mStarsBegin == this->mStarsEnd)
        ((SP::cEmpire_s00c3_3ab0*)this)->Destroy();
    return 1;
}

// @ 0x00c35240
extern "C" void __cdecl ChangeStarEmpireOwnership(cEmpire_s00c3_49e0* self, void* newOwnerAvatar) throw(...)
{
    void* av = ((SP::cGameNounManager*)self)->GetAvatar();
    cEmpire_s00c3_49e0* oldEmpire = (cEmpire_s00c3_49e0*)((Obj_s00c3_49e0*)SP::StarManager())->m_ba9370(av);
    cEmpire_s00c3_49e0* newEmpire = (cEmpire_s00c3_49e0*)((Obj_s00c3_49e0*)SP::StarManager())->m_ba9370(newOwnerAvatar);

    oldEmpire->RemoveStar((cStarRecord*)self, 0);
    ((SP::cEmpire_s00c3_3ab0*)newEmpire)->AddStar(self);
    UpdatePosseMembers(self);

    void* v = ((Obj_s00c3_49e0*)self)->m_bba790();
    void** begin = *(void***)v;
    void** end = *(void***)((char*)v + 4);
    for (void** it = begin; it != end; ++it) {
        void* ctx = ((cStarRecordRef_s00ce_6950*)*it)->GetCommContext();
        ((Obj_s00c3_49e0*)SP::GetCommManager())->m_aeab40(ctx);
        ((Obj_s00c3_49e0*)SP::GetCommManager())->m_aea720((int)oldEmpire->mEmpireID, ctx, 0);
    }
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
        mArchetype = FUN_00ba7320(&archetypeWeights);

        PersonalityWeights<4> traitWeights(4, 0);
        ReadPersonalityProperty(tuning, 0x2f98dae, traitWeights[0]);
        ReadPersonalityProperty(tuning, 0x2f98db1, traitWeights[1]);
        ReadPersonalityProperty(tuning, 0x2f98db3, traitWeights[2]);
        ReadPersonalityProperty(tuning, 0x2f98db5, traitWeights[3]);
        mTrait = FUN_00ba7320(&traitWeights);

        float chance = 0.0f;
        ReadPersonalityProperty(SP::StarManager()->GetEmpirePersonalityTuning((const SP::cEmpire*)this), 0x576373a, chance);
        const bool pick = sMathRandom.RandomDoubleUniform() < chance || gDebugAlwaysPick;
        SetEmpireFlag(mFlags, 2, pick);
    }
}

// @ 0x00c35740
void cEmpire_s00c3_49e0::SetUFOKey(int* key)
{
    if (this->mUFOKey3[0] == key[0]
        && this->mUFOKey3[1] == key[1]
        && this->mUFOKey3[2] == key[2])
        return;
    this->mUFOKey3[0] = key[0];
    this->mUFOKey3[1] = key[1];
    this->mUFOKey3[2] = key[2];

    {
        Obj_s00c3_49e0* db = ObjectTemplateDB_0067cb40();
        ((Fn_v_ppi)VTSLOT(db, 0x58))(db, key, 1);
    }

    {
        struct NV { uint32_t pad0; void** mpBegin; void** mpEnd; };
        Obj_s00c3_49e0* nm = (Obj_s00c3_49e0*)SP::NounManager();
        NV* vec = (NV*)nm->m_b21340(0xcd7d10, 0xd3d420, 0xad48b0, 0xb1e500, 0x18ebadc);
        for (void** p = vec->mpBegin; p != vec->mpEnd; ++p) {
            void* item = *p;
            if (((Fn_i_p)VTSLOT(item, 0x4c))(item) == (int)this->mEmpireID)
                ((Obj_s00c3_49e0*)item)->m_c37180(key, 1);
        }
    }
}

// @ 0x01064fd0
void cEmpire_s0106_4990::Init_01064fd0()
{
    if (mpSelected == 0)
        return;

    bool differ = (*(int*)((char*)mpSelected + 0x17c) != 0x56624a99);

    void* w1 = ((cSPUILayout*)mpLayout)->FindWindowByID(0x6032b88, 1);
    ((Tc2ii)VTS(w1, 0x7c))(w1, 1, (int)mpLayout);

    void* w2 = ((cSPUILayout*)mpLayout)->FindWindowByID(0x6032bd8, 1);
    ((Tc2ii)VTS(w2, 0x7c))(w2, 1, differ ? 0 : 1);

    if (!differ)
        return;

    SP::SpaceTrading();
    ((FeedList*)mpFeedList)->FUN_00662920(0);
    (void)0;

    if (!m48.FUN_00e0a780(0x16e2224, 0))
        return;

    ((cEmpire*)this)->PopulateLeft_01064b60();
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
void memcpy_11e0744(void*, const void*, unsigned int);  // 0x011e0744
struct S_00664600 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00664600
};
struct FeedItem;
struct cSPUIFeedListCategory_s0106_55a0 {  // defined in SPEditors/SPUIFeedListCategory.cpp
    FeedItem* FUN_00664610(unsigned int);  // 0x00664610
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    void Reserve(int, int);  // 0x00666630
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

// @ 0x010655a0
void cEmpire::PopulateFeed_010655a0()
{
    ((FeedList*)mpFeedList)->FUN_00662920(1);
    void* list = ((FeedList*)mpFeedList)->FUN_00662a20(0);
    if (list == 0)
        return;

    SP::SpaceTrading();
    unsigned count = ((S_00664600*)mpFeedList)->Count();
    for (unsigned i = 0; i < count; ++i)
    {
        CFeedItem* item = (CFeedItem*)((cSPUIFeedListCategory_s0106_55a0*)mpFeedList)->FUN_00664610(i);
        ((CFeed*)item)->Reserve(0, 0);
    }
    if (mpSelected != 0)
        ((FeedList*)mpFeedList)->FUN_00662c10(mpSelected);
}

static inline wchar_t* UCopy16(const wchar_t* first, const wchar_t* last, wchar_t* dest)
{
    memcpy_11e0744(dest, first, (unsigned)(last - first) * 2);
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

// @ 0x01065900
void cEmpire_s0106_4990::Show_01065900(int arg)
{
    if (mb40 != 0)
        return;

    ((SP::cUIMissionCardPanel*)this)->SetVisibleSlot(arg);

    cString12 s;
    s.Init_6b5770(0xf5e156f8, 0x6038566, 0);
    ((::cUIMissionCardPanel_s00e1_8890*)this)->SetTitle((int)((void*)s.GetText_6b55c0()));

    mb40 = 1;
    ((cEmpire*)this)->PopulateFeed_010655a0();
    Init_01064fd0();
    ((FeedList*)mpFeedList)->FUN_00662920(1);

    void* srv = SP::MessageServer();
    mpMsgServer = srv;
    mpIdentity = (void*)((char*)this + 0x0c);
    mMsgId = 0x1400244;
    mC8 = 1;
    mCC = 0;
    if (srv != 0 && mpIdentity != 0)
        ((Tc2pi)VTS(srv, 0x24))(srv, mpIdentity, 0xb3d53f95);
}

// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it
// (SharedN_: one instance used by consecutive rows; RowK_: row K's own instance).
void Row0_00acbbc0();
void Row0_00b1fbf0();
void Row0_00694c10();
void Row0_00694c80();
extern "C" void FUN_00ac87f0() throw(...);
extern "C" void FUN_00ac87c0() throw(...);
void Shared0_0057cde0();
void Shared1_00b1fbf0();
void Row1_00694ee0();
void Row1_00692ff0();
void Row1_00572840();
void Row1_00572810();
void Row2_00595a50();
void Row2_00b1fbf0();
void Row2_00694f80();
void Row2_00693070();
extern "C" void WriteUint8_00bb9d00() throw(...);
void Row2_00bb9cd0();
void Row3_00694ee0();
void Row3_00692ff0();
void Row3_00572840();
void Row3_00572810();
void Row4_00694ee0();
void Row4_00692ff0();
void Row4_00572840();
void Row4_00572810();
void Shared2_00675ca0();
void Shared3_00b1fbf0();
void Row5_00694f00();
void Row5_00693090();
void Row5_00572840();
void Row5_00572810();
void Row6_00ae5720();
void Row6_00b1fbf0();
void Row6_00695080();
void Row6_00693150();
void Row6_00ae3450();
extern "C" void ReadKey_00ae3430() throw(...);
void Row7_00ae5720();
void Row7_00b1fbf0();
void Row7_00695080();
void Row7_00693150();
void Row7_00ae3450();
extern "C" void ReadKey_00ae3430() throw(...);
void Row8_00694f00();
void Row8_00693090();
void Row8_00572840();
void Row8_00572810();
void Row9_00694f00();
void Row9_00693090();
void Row9_00572840();
void Row9_00572810();
void Row10_00694f00();
void Row10_00693090();
void Row10_00572840();
void Row10_00572810();
void Row11_00ac8050();
extern "C" void FUN_00b6f550() throw(...);
void Shared4_00692fb0();
void Shared5_00c2e4e0();
extern "C" void FUN_00bca960() throw(...);
void Row11_00bf26b0();
void Row12_00ac8050();
void Row12_00b1fbf0();
void Row12_00c32a40();
void Row12_00c31c80();
void Row13_00ac8050();
void Row13_00befb00();
void Row13_00bf1cb0();
void Row13_00bf1c70();
void Row14_00c6c390();
extern "C" void FUN_00b6f860() throw(...);
extern "C" void FUN_00aca730() throw(...);
void Row14_00c34750();
void Row15_00c6c390();
extern "C" void FUN_00b6f860() throw(...);
extern "C" void FUN_00aca730() throw(...);
void Row15_00c34750();
void Row16_00c6c390();
extern "C" void FUN_00b6f860() throw(...);
extern "C" void FUN_00aca730() throw(...);
void Row16_00badf20();
void Row17_00c6c390();
extern "C" void FUN_00b6f860() throw(...);
extern "C" void FUN_00aca730() throw(...);
void Row17_00badf20();
extern "C" void PlayerMusic_ToString() throw(...);
void Row18_00c31ca0();
void Row18_00c332a0();
void Row18_00c33820();

// @ 0x01336df0
namespace Simulator {
void InitEmpireAttributes()
{
    {
        Attribute a("mEmpireName", 0x03477139, 0x3c,
                  (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (Simulator::ReadTextFunction_t)&Row0_00694c80, (Simulator::WriteTextFunction_t)&Row0_00694c10,
                  (Simulator::ValidateFunction_t)&Row0_00b1fbf0, (Simulator::ToXmlFunction_t)&Row0_00acbbc0);
        *(Attribute*)&cEmpire_sAttributes[0] = a;
    }
    {
        Attribute a("mEmpireMoney", 0x021e6db7, 0xd0,
                  (Simulator::ReadFunction_t)&Row1_00572810, (Simulator::WriteFunction_t)&Row1_00572840, (Simulator::ReadTextFunction_t)&Row1_00692ff0, (Simulator::WriteTextFunction_t)&Row1_00694ee0,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared0_0057cde0);
        *(Attribute*)&cEmpire_sAttributes[1] = a;
    }
    {
        Attribute a("mTravelDistance", 0x051e6db7, 0xd4,
                  (Simulator::ReadFunction_t)&Row2_00bb9cd0, (Simulator::WriteFunction_t)&WriteUint8_00bb9d00, (Simulator::ReadTextFunction_t)&Row2_00693070, (Simulator::WriteTextFunction_t)&Row2_00694f80,
                  (Simulator::ValidateFunction_t)&Row2_00b1fbf0, (Simulator::ToXmlFunction_t)&Row2_00595a50);
        *(Attribute*)&cEmpire_sAttributes[2] = a;
    }
    {
        Attribute a("mTrait", 0x03477338, 0x54,
                  (Simulator::ReadFunction_t)&Row3_00572810, (Simulator::WriteFunction_t)&Row3_00572840, (Simulator::ReadTextFunction_t)&Row3_00692ff0, (Simulator::WriteTextFunction_t)&Row3_00694ee0,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared0_0057cde0);
        *(Attribute*)&cEmpire_sAttributes[3] = a;
    }
    {
        Attribute a("mArchetype", 0x0554279e, 0x58,
                  (Simulator::ReadFunction_t)&Row4_00572810, (Simulator::WriteFunction_t)&Row4_00572840, (Simulator::ReadTextFunction_t)&Row4_00692ff0, (Simulator::WriteTextFunction_t)&Row4_00694ee0,
                  (Simulator::ValidateFunction_t)&Shared1_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared0_0057cde0);
        *(Attribute*)&cEmpire_sAttributes[4] = a;
    }
    {
        Attribute a("mCurrentGameMode", 0x0362ab2e, 0x4c,
                  (Simulator::ReadFunction_t)&Row5_00572810, (Simulator::WriteFunction_t)&Row5_00572840, (Simulator::ReadTextFunction_t)&Row5_00693090, (Simulator::WriteTextFunction_t)&Row5_00694f00,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared2_00675ca0);
        *(Attribute*)&cEmpire_sAttributes[5] = a;
    }
    {
        Attribute a("mUFOKey", 0x03ab8a62, 0xb8,
                  (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Row6_00ae3450, (Simulator::ReadTextFunction_t)&Row6_00693150, (Simulator::WriteTextFunction_t)&Row6_00695080,
                  (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&Row6_00ae5720);
        *(Attribute*)&cEmpire_sAttributes[6] = a;
    }
    {
        Attribute a("mCaptainKey", 0x07f55dbf, 0xc4,
                  (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Row7_00ae3450, (Simulator::ReadTextFunction_t)&Row7_00693150, (Simulator::WriteTextFunction_t)&Row7_00695080,
                  (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Row7_00ae5720);
        *(Attribute*)&cEmpire_sAttributes[7] = a;
    }
    {
        Attribute a("mHomePlanet", 0x021e6dbb, 0xb4,
                  (Simulator::ReadFunction_t)&Row8_00572810, (Simulator::WriteFunction_t)&Row8_00572840, (Simulator::ReadTextFunction_t)&Row8_00693090, (Simulator::WriteTextFunction_t)&Row8_00694f00,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared2_00675ca0);
        *(Attribute*)&cEmpire_sAttributes[8] = a;
    }
    {
        Attribute a("mHomeStar", 0x021e6dba, 0xb0,
                  (Simulator::ReadFunction_t)&Row9_00572810, (Simulator::WriteFunction_t)&Row9_00572840, (Simulator::ReadTextFunction_t)&Row9_00693090, (Simulator::WriteTextFunction_t)&Row9_00694f00,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared2_00675ca0);
        *(Attribute*)&cEmpire_sAttributes[9] = a;
    }
    {
        Attribute a("mPoliticalID", 0x021e6dbc, 0x84,
                  (Simulator::ReadFunction_t)&Row10_00572810, (Simulator::WriteFunction_t)&Row10_00572840, (Simulator::ReadTextFunction_t)&Row10_00693090, (Simulator::WriteTextFunction_t)&Row10_00694f00,
                  (Simulator::ValidateFunction_t)&Shared3_00b1fbf0, (Simulator::ToXmlFunction_t)&Shared2_00675ca0);
        *(Attribute*)&cEmpire_sAttributes[10] = a;
    }
    {
        Attribute a("mCityMusic", 0x042a0f35, 0x104,
                  (Simulator::ReadFunction_t)&Row11_00bf26b0, (Simulator::WriteFunction_t)&FUN_00bca960, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&FUN_00b6f550, (Simulator::ToXmlFunction_t)&Row11_00ac8050);
        *(Attribute*)&cEmpire_sAttributes[11] = a;
    }
    {
        Attribute a("mFlags", 0x035d5a51, 0x50,
                  (Simulator::ReadFunction_t)&Row12_00c31c80, (Simulator::WriteFunction_t)&Row12_00c32a40, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&Row12_00b1fbf0, (Simulator::ToXmlFunction_t)&Row12_00ac8050);
        *(Attribute*)&cEmpire_sAttributes[12] = a;
    }
    {
        Attribute a("mCultureSet", 0x05624e2e, 0x108,
                  (Simulator::ReadFunction_t)&Row13_00bf1c70, (Simulator::WriteFunction_t)&Row13_00bf1cb0, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&Row13_00befb00, (Simulator::ToXmlFunction_t)&Row13_00ac8050);
        *(Attribute*)&cEmpire_sAttributes[13] = a;
    }
    {
        Attribute a("mEnemies", 0x03477390, 0x5c,
                  (Simulator::ReadFunction_t)&Row14_00c34750, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&FUN_00b6f860, (Simulator::ToXmlFunction_t)&Row14_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[14] = a;
    }
    {
        Attribute a("mAllies", 0x03868491, 0x70,
                  (Simulator::ReadFunction_t)&Row15_00c34750, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&FUN_00b6f860, (Simulator::ToXmlFunction_t)&Row15_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[15] = a;
    }
    {
        Attribute a("mStars", 0x03868492, 0x88,
                  (Simulator::ReadFunction_t)&Row16_00badf20, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&FUN_00b6f860, (Simulator::ToXmlFunction_t)&Row16_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[16] = a;
    }
    {
        Attribute a("mNextStarTowardsHome", 0x03868493, 0x9c,
                  (Simulator::ReadFunction_t)&Row17_00badf20, (Simulator::WriteFunction_t)&FUN_00aca730, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&FUN_00b6f860, (Simulator::ToXmlFunction_t)&Row17_00c6c390);
        *(Attribute*)&cEmpire_sAttributes[17] = a;
    }
    {
        Attribute a("mAdventureList", 0x07995682, 0x148,
                  (Simulator::ReadFunction_t)&Row18_00c33820, (Simulator::WriteFunction_t)&Row18_00c332a0, (Simulator::ReadTextFunction_t)&Shared5_00c2e4e0, (Simulator::WriteTextFunction_t)&Shared4_00692fb0,
                  (Simulator::ValidateFunction_t)&Row18_00c31ca0, (Simulator::ToXmlFunction_t)&PlayerMusic_ToString);
        *(Attribute*)&cEmpire_sAttributes[18] = a;
    }
}
}  // namespace Simulator
