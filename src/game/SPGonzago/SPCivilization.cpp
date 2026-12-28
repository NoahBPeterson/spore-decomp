// src/game/SPGonzago/SPCivilization.cpp -- migrated from slice(s) s0132ea70, s00bfb020, s01330060 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCivilization.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cPlanetModel.h"
#include <math.h>
#include <string.h>
#include "SP/cVehicle.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPTimer.h"
#include <intrin.h>
#include <stdlib.h>
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "SP/SpeciesManagerTypes.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCityTerritory.h"
#include "SP/cCityWalls.h"
#include <stddef.h>
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cCity.h"
#include "SP/cCivilization.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPEditorSpeciesManager.h"
extern float g_1485720;                                // 0x1485720 1.0f
extern float g_146935c;                                // 0x146935c 1200.0f
extern float g_1471064;                                // 0x1471064
extern void* g_169d3c8;                                // 0x169d3c8 CommEventMgr
extern int   g_1570840[256];                           // 0x1570840 tuning weights
#include "SP/cTerrainSphere.h"
#include <float.h>
#include "SP/cCommunity.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cCombatant.h"
#include "EA/ResourceMan/Key.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
#include "SP/cTerrainEditor.h"
#include "Simulator/Serialization.h"
#include "SP/LoadSaveHelp.h"
#include "SP/cEditorModelParser.h"
#include "SP/EditorBaseHelpers.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cCity;
struct SpaceTool {  // defined in SPGonzago/_at_00aeb3e0.cpp
    void FUN_00aeb760(int, int, int, int, int, int);  // 0x00aeb760
};
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    __declspec(noalias) V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct cCity_s00bd_a190 {  // defined in SPGonzago/SPCity.cpp
    bool HasTradePartnerCiv(int);  // 0x00bdb200
};
struct VObj3;
struct VSink;
bool FUN_00bf26b0(VSink*, VObj3**);  // 0x00bf26b0
struct WString_00694c80;
struct Owner;
struct Src;
extern "C" void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct Empire_s00bc_e4c0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00bce4c0();  // 0x00bce4c0
};
struct City_s00bd_8120 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetCreatureCount();  // 0x00bd8120
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetVehicleSpecialty();  // 0x00bd81d0
};
struct cTerrainSphere_s00c7_5420 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetIndex();  // 0x00c75420
};
void FUN_00bf3f80(SP::cIObjectDatabaseIStream*, int*);  // 0x00bf3f80
unsigned char FUN_00bf3d40(int*, int, int*);  // 0x00bf3d40
namespace SP { class cIObjectDatabaseIStream; }
void FUN_00bf34f0(SP::cIObjectDatabaseIStream*, int*);  // 0x00bf34f0
namespace SP { class cIObjectDatabaseOStream; }
void FUN_00bf2ce0(SP::cIObjectDatabaseOStream*, int*);  // 0x00bf2ce0
namespace Simulator { class ISerializerWriteStream; }
namespace Simulator { bool WriteInt32x3(Simulator::ISerializerWriteStream*, void*); }  // 0x00ac88c0
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
void FormatColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00695080
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
void FormatUInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694ee0
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlResourceKey(void*, char const*, int); }  // 0x00ae5720
namespace Simulator { bool ToXmlInt32x4(void*, char const*, int); }  // 0x00acbbc0
namespace Simulator { bool ToXmlFloat(void*, char const*, int); }  // 0x00acbb80
namespace Simulator { bool ToXmlObjectPtr(void*, char const*, int); }  // 0x00ac8050
namespace Simulator { bool ToXmlUint32(void*, char const*, int); }  // 0x00675ca0
namespace Simulator { bool ToXmlBool(void*, char const*, int); }  // 0x0057ce00
namespace Simulator { bool ToXmlInt32(void*, char const*, int); }  // 0x0057cde0
namespace Simulator { class ISerializerReadStream; }
namespace Simulator { bool ReadInt32(Simulator::ISerializerReadStream*, void*); }  // 0x00572810
void NoOp();  // 0x00c2e4e0
void ParseColorRGB(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693150
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void ParseLong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692ff0
namespace SP { struct cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace SP { void* GetCommManager(); }  // 0x00b3d4a0
namespace eastl { class allocator; }
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
class cCity_s00bf_4170;
class cInteractable;
namespace SP { class cTerrainSphere; }
struct cCommunityEditor {  // defined in SPGonzago/_at_00bf0000.cpp
    void DetachCity(cCity_s00bf_4170*, int);  // 0x00bf45f0
    void RebuildCityFromTerrainSphere();  // 0x00bf4eb0
};
namespace EA {
namespace Random {
 } }
struct cListenerBase {  // defined in SPGonzago/SPGameNounManager.cpp
    void FUN_00b23560(cInteractable*);  // 0x00b23560
};
struct Sim {  // defined in SPGonzago/SPCity.cpp
    void sub_be9850(unsigned int, float);  // 0x00be9850
    bool FUN_00bd7fc0(int);  // 0x00bd7fc0
};
struct cGameData {  // defined in SPGonzago/_at_00bf0000.cpp
    void* func40h();  // 0x00bf23d0
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float A1b80(unsigned int, unsigned int, unsigned int);  // 0x00d01b80
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
void operator delete[](void*);  // 0x00f47380
struct RefObj;
struct CStub {  // defined in SPGonzago/_at_00bf0000.cpp
    void FUN_00bf0a60(RefObj*);  // 0x00bf0a60
    void* FUN_00befee0(float*, int);  // 0x00befee0
    unsigned char FUN_00bf00a0(int, int);  // 0x00bf00a0
    int FUN_00bf01f0(int, unsigned char);  // 0x00bf01f0
    void* GetChaseTarget();  // 0x00c9fee0
    unsigned char FUN_00beff90(float*, int);  // 0x00beff90
    unsigned char FUN_00bf0130(CStub*);  // 0x00bf0130
    unsigned char FUN_00bdb930(int, int);  // 0x00bdb930
    unsigned char CanTargetCity(struct VehicleFields*);  // 0x00c9fe40
};
struct AI {  // defined in SPGonzago/_at_00bf0000.cpp
    int FUN_00bf7150();  // 0x00bf7150
    void FUN_00bf6ee0();  // 0x00bf6ee0
};
struct Strat {  // defined in SPGonzago/SPCityModeStrategy.cpp
    void CheckEvents();  // 0x00cf9ba0
    void DoNext(int, char);  // 0x00cfa990
};
struct FeedbackMgr {  // defined in SPGonzago/SPGameNounManager.cpp
    int ClassifyById(unsigned int);  // 0x00b20790
};
struct Sim_s00bd70b0 {  // defined in SPGonzago/SPCity.cpp
    bool FUN_00bd7c60(int politicalID);  // 0x00bd7c60
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    cColorSet();             // 0x00b6f280
    virtual ~cColorSet();    // 0x00b6edf0
    void clear();            // 0x00b6ee10
    int     mColorID;        // +0x04
    char    mPad08[0x1c];    // +0x08
    Vector3 mColor;          // +0x24
};
struct cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
    void ResetLog();  // 0x00be10d0
};
struct cCommunity_s00bf_d9f0 {  // defined in SPGonzago/_at_00bf0000.cpp
    void Deactivate();  // 0x00bfe4d0
    void* GetNoun();  // 0x00bfdf80
    float GetPhaseRatio();  // 0x00bfdea0
};
struct cCity_s00bd_91e0 : cCity_s00bd_81d0 {  // defined in SPGonzago/SPCity.cpp
    bool HasTradePartner(unsigned int);  // 0x00bd9260
    int IsCultureActive();
};
struct Vec3_s00bdca30;
struct cCity_s00bdca30 : cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    Vec3_s00bdca30* GetVehicleSpawnPoint(Vec3_s00bdca30*, int);  // 0x00bdca30
};
struct cCity_s00fa_0e00 : cCity_s00bdca30 {  // defined in SPTerrain/SmallFunctions.cpp
    int* GetLocation();  // 0x00fa0e00
};
struct cCity_s00ca_75e0;
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    bool FUN_00ca8340(cCity_s00ca_75e0*);  // 0x00ca8340
};
}
extern "C" void* __fastcall FUN_00ca71d0(void*);  // 0x00ca71d0
namespace EA { namespace IO {
class IStream;
bool WriteUint32(IStream*, const unsigned int*, unsigned int, int);  // 0x0093aa70
} }
#include "SP/EditorAccessors.h"
struct PlanetObj {  // defined in SPGonzago/_at_00ba5650.cpp
    unsigned int AllocID(char);  // 0x00ba6630
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct CommodityNode {  // defined in SPGonzago/_at_00bf0000.cpp
    void FUN_00bff750();  // 0x00bff750
};
namespace SP {
struct cSPSpaceToolData_s0104_bcc0 {  // defined in SPGonzago/SPToolManager.cpp
    int GetCooldown();  // 0x0104bde0
}; }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { class cGameBehaviorManager; }
namespace SP { ::SP::cGameBehaviorManager* BehaviorManager(); }  // 0x00b3d260
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server* MessageServer(); }  // 0x0067dcc0
using EA::ResourceMan::Key;
using SP::cGonzagoTimer;

// ---- items of slice s01330060 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
 struct string8_s0133_0060; 
}
typedef eastl::string8_s0133_0060 string8_s0133_0060;
// ---- items of slice s01330060 end

// ---- items of slice s00bfb020 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const int g_modelTypeToKeyMap[13] = { -1712771323, 1312782199, 1203833171, 1925484929, 2101559213, -1885979189, 1142739942, -1697131350, 522855862, 1151075343, -160388541, 709969833, 441321224 };    // 0x0146946c
struct CivHelper
{
    uint32_t m_pad[7];                       // +0x00 (size 0x1c)
    void BuildConstraints(int key);          // 0x00bf9300
    Key* GetOrCreatePosition(int key);       // 0x00bf9700 (ret 4)
};
extern CivHelper g_civHelpers[2];            // 0x0168cb0c
// ---- items of slice s00bfb020 end

// ---- items of slice s0132ea70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00bf1bc0();
extern "C" void Fd011e0();
typedef unsigned char      u8;
struct cSerializerInit {
    void* mField00;                     // 0x00 = "mModelTypeToKeyMap"
    void* mField04;                     // 0x04
    void* mField08;                     // 0x08
    u8    mPad0c[0x18 - 0x0c];          // 0x0c
    void* mField18;                     // 0x18
    void* mField1c;                     // 0x1c
    void* mField20;                     // 0x20
    void* mField24;                     // 0x24
    void* mField28;                     // 0x28
    void* mField2c;                     // 0x2c
    void* mField30;                     // 0x30
    void* mField34;                     // 0x34
    void* mField38;                     // 0x38
};
extern "C" cSerializerInit g_smDataSerializerList_cCultureSet;   // 0x156fa30
// ---- items of slice s0132ea70 end

// ---- items of slice s00beeb70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* dst, int val, unsigned int n);   // thunk 0x011e073e
#pragma function(memset)
namespace SP {
struct cSPTimer_s00be_eb70 : public SP::cSPTimer {
    char mRest[0x48 - sizeof(SP::cSPTimer)];
};
}
namespace SP {
struct cGameNounManager_s00be_eb70;
}
namespace SP {
class cCivilization_s00be_eb70 {
public:
    char     pad000[0x89];
    uint8_t  mUnlimitedMoney;        // +0x89  no-bankruptcy cheat
    char     pad08a[0x0e];
    float    mMoney;                 // +0x98
    char     pad09c[0x6c];
    cSPTimer_s00be_eb70 mTimer108;              // +0x108
    char     pad150[0x118];
    uint32_t mSpeciesKey[0xc];       // +0x268 species/archetype key
    int      mLevel;                 // +0x298 civ level
    char     pad29c[0xd4];
    uint8_t  mFlag370;               // +0x370
    char     pad371[0x07];
    cSPTimer_s00be_eb70 mTimer378;              // +0x378
    uint8_t  mFlag3c0;               // +0x3c0
    char     pad3c1[0x07];
    cSPTimer_s00be_eb70 mTimer3c8;              // +0x3c8
    char     pad410[0x24];
    int      mState434;              // +0x434
    int      mId438;                 // +0x438
    int      mValue43c;              // +0x43c
    int      mValue440;              // +0x440
    int      mValue444;              // +0x444
    float    mValue448;              // +0x448
    char     pad44c[0x38];
    uint8_t  mFlags484[0x28];        // +0x484 flag bytes
    float    mCredit4ac;             // +0x4ac
    float    mDebt4b0;               // +0x4b0

    __declspec(noinline) float GetMoney();                        // 0x00bef6d0
    __declspec(noinline) void  SpendMoney(float amount);          // 0x00bef710
    void  RaiseLevel(int level);             // 0x00bef770
    bool  IsBelowTopState();                 // 0x00bef7e0
    void  SetState(int id, int state);       // 0x00bef800
    void  RestartTimer378();                 // 0x00bef830
    void  RestartTimer3c8();                 // 0x00bef850
    bool  IsTimer108Elapsed();               // 0x00bef8a0
    void  ResetValues();                     // 0x00bef5f0
    uint8_t GetFlag484(int index);           // 0x00bef970
    int   CountFlags();                      // 0x00befab0
    void* GetSpeciesProfile();               // 0x00bef950
};
}
namespace SP {
struct cGameNounManager_s00be_eb70 {
    char pad000[0x10];
};
}
namespace SP {
}
namespace SP {
class cCivModeStrategy {
public:
};
}
namespace SP {
extern "C" cCivModeStrategy* CivModeStrategy() throw(...);          // 0x00cf74c0
}
struct cSpeciesKey;
// ---- items of slice s00beeb70 end

// ---- items of slice s00bf0be0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_civAttributes_s00bf_1ba0[];                             // 0x0156faa8
int g_civUpdateCounter = 0;                            // 0x0168cb50
extern float g_civConst1;                                 // 0x01485378
struct RandomLCG { };   // 0x00a68fb0
typedef SP::cSPTimer SPTimer;
struct TimerOwner { };                 // 0x0104bde0 (ret, int)
class RCObject
{
public:
    virtual int   AddRef();                                  // +0x00
    virtual int   Release();                                 // +0x04
    virtual void  v08();                                     // +0x08
    virtual void* Cast(unsigned type);                       // +0x0c
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
    virtual bool  IsDestroyed();                             // +0x2c
    virtual void* GetGameDataOwner();                        // +0x30
virtual void  v34();
virtual void  v38();
virtual void  v3c();
virtual void  v40();
virtual void  v44();
virtual void  v48();
    virtual int   GetPoliticalID();                          // +0x4c
};
struct SpatialSub { void* vptr; };                       // slots 0x2c = GetPosition, 0x50 = v50
class cCivilization;
class cNounEntity
{
public:
    void**     mvptr;                        // +0x00
    uint32_t   pad04[(0x34 - 0x04) / 4];     // +0x04..0x33
    SpatialSub mSpatial34;                   // +0x34
    uint32_t   pad38[(0x120 - 0x38) / 4];    // +0x38..0x11f
    SpatialSub mSpatial120;                  // +0x120
    uint32_t   pad124[(0xb1c - 0x124) / 4];  // +0x124..0xb1b
    int        mFieldB1C;                    // +0xb1c
    int        mKindB20;                     // +0xb20

    // Functions at fixed addresses, declared as members of the placeholder class so cl emits
    // `call rel32` with `this` already in ecx (docs/codegen.md 11 / matching.md).
    cNounEntity*   FUN_00bd84e0();           // 0x00bd84e0
    bool  FUN_00bd7fc0(int pid) { return ((Sim*)this)->FUN_00bd7fc0(pid); }
};
class cCivilization : public RCObject
{
public:
    void  FUN_00bf0be0(void* noun);                       // 0x00bf0be0
    int   FUN_00bf0c60(int spec, int continent, int flag, bool zero) const;  // 0x00bf0c60
    int   FUN_00bf0cf0(int continent, int flag, int zero);            // 0x00bf0cf0
    int   FUN_00bf0d10(cNounEntity* v);                   // 0x00bf0d10
    bool  FUN_00bf0db0(void* c);                          // 0x00bf0db0
    bool  Write(void* stream) const;                      // 0x00bf0e00
    int   FUN_00bf0f10();                                 // 0x00bf0f10
    int   FUN_00bf0f40();                                 // 0x00bf0f40
    void  UpdateCityMusicPosition();                      // 0x00bf0f90
    void  FUN_00bf1070();                                 // 0x00bf1070
    void  FUN_00bf1170();                                 // 0x00bf1170
    void  FUN_00bf1270();                                 // 0x00bf1270
    void  FUN_00bf14b0();                                 // 0x00bf14b0
    __declspec(noinline) int   SuperweaponOnCooldown(int w);   // 0x00bf1790
    __declspec(noinline) float GetSuperweaponCooldown(int w);  // 0x00bf17f0
    float FUN_00bf1880(uint32_t key);                     // 0x00bf1880
    bool  FUN_00bf19c0(cCivilization* civ);               // 0x00bf19c0
    int   FUN_00bf0130(int flag) { return ((CStub*)this)->FUN_00bf0130((CStub*)flag); }

    // data (retail offsets). The 4 bytes before pad50 are the inherited vptr.
    char pad04[0x89 - 4];
    bool mIsPlayerOwned;
    bool mIsNeutral;
    char pad8b[2];
    bool mHasDeveloped;
    char pad8e[0x9c - 0x8e];
    cNounEntity** mCitiesBegin;               // +0x9c
    cNounEntity** mCitiesEnd;                 // +0xa0
    uint32_t  mCitiesCap;                     // +0xa4
    uint32_t  padA8[(0xb0 - 0xa8) / 4];       // +0xa8..0xaf
    cNounEntity** mVehiclesBegin;             // +0xb0
    cNounEntity** mVehiclesEnd;               // +0xb4
    uint32_t  mVehiclesCap;                   // +0xb8
    uint32_t  padBC[(0xc4 - 0xbc) / 4];       // +0xbc
    float     mPrimaryColor[3];               // +0xc4 (r,g,b)
    uint32_t  padD0[(0x208 - 0xd0) / 4];      // +0xd0..0x207
    SPTimer   mTimer208;                      // +0x208
    SPTimer   mTimer228;                      // +0x228
    uint32_t  pad248[(0x274 - 0x248) / 4];    // +0x248..0x273
    void*     mpCityMusic;                    // +0x274
    uint32_t  pad278[(0x2f8 - 0x278) / 4];    // +0x278..0x2f7
    void*     mp2f8;                          // +0x2f8
    uint32_t  pad2fc;                         // +0x2fc
    SPTimer   mTimer300;                      // +0x300
    uint32_t  pad320[(0x454 - 0x320) / 4];    // +0x320..0x453
    void*     mp454;                          // +0x454
    uint32_t  pad458[(0x46c - 0x458) / 4];    // +0x458..0x46b
    cCivilization* mNemesisCiv;               // +0x46c
    TimerOwner** mpField470;                  // +0x470 (one timer owner per superweapon)
    uint32_t  pad474[(0x490 - 0x474) / 4];    // +0x474..0x48f
    SPTimer*  mSuperweaponCooldown;           // +0x490 (array of SPTimer, stride 0x20)
    uint32_t  pad494[(0x4b8 - 0x494) / 4];    // +0x494..0x4b7
    int       mForceMinDiploCount;            // +0x4b8
    int       pad4bc;                         // +0x4bc
    int       mMilitaryCaptureCount;          // +0x4c0
    int       mReligiousCaptureCount;         // +0x4c4
    int       mEconomicCaptureCount;          // +0x4c8
};
class CityMusic
{
public:
virtual void u00();
virtual void u04();
virtual void u08();
virtual void u0c();
virtual void u10();
virtual void u14();
virtual void u18();
virtual void u1c();
virtual void u20();
virtual void u24();
virtual void u28();
    virtual void v2c(unsigned v);             // +0x2c
    virtual void v30(void* v);                // +0x30
};
class Obj454
{
public:
    void**     mvptr;                        // +0x00
    uint32_t   pad04[(0x120 - 0x04) / 4];
    SpatialSub mSpatial120;                  // +0x120
};
struct NounList   { cCivilization** begin; cCivilization** end; };// 0x00b25ca0
struct NounMgr
{
    NounList*       GetCivList();             // 0x00b25ca0 (returns ptr to {begin,end})
};
struct RelMgr
{
    int   FUN_00ae2e20(int a, int b);                       // 0x00ae2e20
    float CalculateRelationshipAbsolute(int a, int b, int c);// 0x00d05a20 (ret 0xc, float in st0)
};
inline RelMgr* RelationshipManager() { return (RelMgr*)SP::RelationshipManager(); }
int GetPlayerEmpireOrMinus1();                            // 0x00b1f9d0
int GetChaseTarget(void* e);                                // 0x00c9fee0
struct PlanetMdl
{
    int   GetContinent(const Vector3* p);                    // 0x00b88590
};
namespace Ns00ae8390 { struct Host
{
    int  FUN_00ae9390();                                  // 0x00ae9390
}; } using ::Ns00ae8390::Host;
struct cVarListSerializer
{
    cVarListSerializer(cCivilization* self, const void* attributes, unsigned id);   // 0x00692f90 (ret 0xc)
    int  Serialize(void* stream);                                       // 0x00692900 (ret 4)
    uint32_t pad00[0xa18 / 4 - 2];
};
class Writer
{
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
    virtual void* v18();                     // +0x18
};
class Stream
{
public:
virtual void o00();
virtual void o04();
virtual void o08();
virtual void o0c();
virtual void o10();
virtual void o14();
    virtual void o18();
    virtual void o1c();
    virtual Writer* v20();                   // +0x20
};
class StarCtx
{
public:
    uint32_t pad00[0x184 / 4];
    void*    mField184;                      // +0x184
};
class NounInfo
{
public:
    void*    mpObject;                       // +0x00
    uint32_t pad04[3];                       // +0x04..0x0f
    int      mKind;                          // +0x10
};
struct SubObject3c { int Serialize(void* stream); };              // 0x00b6e2d0 (ret 4)
// `this` stand-in for retail thiscall functions whose class is not recovered yet (address in the member's comment)
struct ThisCall {
    int   FUN_00b18590(void* stream);                             // 0x00b18590 cGameData::Write (ret 4)
    void  FUN_00b5f950(void* p);                                  // 0x00b5f950 AutoRefCount assign (ret 4)
};
class Cty2
{
public:
    void**     mvptr;                        // +0x00
    uint32_t   pad04[(0xb20 - 0x04) / 4];
    int        mKindB20;                     // +0xb20
    cNounEntity*   FUN_00bd84e0();           // 0x00bd84e0
};
struct LivingUniverse { StarCtx* mpCtx; };                        // +0x13c
struct WTextRef   { void* p; };
namespace SP { void* GetActivePlanet(); }                                   // 0x01021260
extern "C" void* GetSystemAT() throw(...);                                              // 0x00a206f0
inline void EA_IO_WriteUint32(void* s, const void* v, int a, int b)
{
    EA::IO::WriteUint32((EA::IO::IStream*)s, (const unsigned int*)v, a, b);
}
typedef void* (__fastcall* VFP)(void*);
typedef int   (__fastcall* VFI)(void*);
static inline const Vector3* GetPos(SpatialSub* s) { return (const Vector3*)((VFP)((*(void***)s)[0x2c / 4]))(s); }
static inline int         Slot08(SpatialSub* s) { return ((VFI)((*(void***)s)[0x08 / 4]))(s); }
static inline int         Slot2c(void* o) { return ((VFI)((*(void***)o)[0x2c / 4]))(o); }
// ---- items of slice s00bf0be0 end

// ---- items of slice s00bf1ba0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char byte;
typedef unsigned int  uint;
struct IntVec { int* begin; int* end; int* cap; };
inline int cGameNounManager_CreateNoun(void* self, int, int typeKey)
{
    return (int)((SP::cGameNounManager*)self)->CreateNoun((EA::COM::ClassId)typeKey);
}
inline void cGonzagoTimer_Write(void* self, int, void* stream)
{
    ((SP::cGonzagoTimer*)self)->Write(*(SP::cIObjectDatabaseOStream*)stream);
}
int   __fastcall FUN_00bf0f40(void* self);                               // 0x00bf0f40
void  __fastcall UpdateCityMusicPosition(void* self);                    // 0x00bf0f90
class Noun
{
public:
    void**  mvptr;                         // +0x00
    byte    pad04[0x89 - 0x04];            // +0x04..0x88
    bool    mField89;                      // +0x89
    bool    mField8a;                      // +0x8a
    byte    pad8b[0x98 - 0x8b];            // +0x8b..0x97
    float   mField98;                      // +0x98
    Noun**  mListBegin;                    // +0x9c  (mCities / mMembers)
    Noun**  mListEnd;                      // +0xa0
    uint    mListCap;                      // +0xa4

    int GetVehicleSpecialty() { return ((cCity_s00bd_81d0*)this)->GetVehicleSpecialty(); }
    int   GetHousingAmount();              // 0x00bd8960
    int   GetMemberCount();                // 0x00c8e810 inline: (mListEnd - mListBegin) >> 2
    Noun* GetMember(int i);                // inline: mListBegin[i]
};
class cCivilization_s00bf_1ba0 : public Noun
{
public:
    uint   padA8[(0xb0 - 0xa8) / 4];       // +0xa8..0xaf
    Noun** mVehicleBegin;                  // +0xb0
    Noun** mVehicleEnd;                    // +0xb4
    uint   padB8[(0x274 - 0xb8) / 4];      // +0xb8..0x273
    void*  mpCityMusic;                    // +0x274
    uint   pad278[(0x454 - 0x278) / 4];    // +0x278..0x453
    void*  mp454;                          // +0x454
    uint   pad458[(0x4ac - 0x458) / 4];    // +0x458..0x4ab
    float  mField4ac;                      // +0x4ac
    float  mField4b0;                      // +0x4b0
    uint   pad4b4[(0x4c4 - 0x4b4) / 4];    // +0x4b4..0x4c3
    uint   pad4c4[(0x4fc - 0x4c4) / 4];    // +0x4c4..0x4fb
    int    GetPoliticalID();               // vtable slot 0x4c

    int   FUN_00bf1ba0();                                 // 0x00bf1ba0
    static void FUN_00bf1cf0(void* stream, IntVec* timers);   // 0x00bf1cf0
    int   FUN_00bf1e20();                                 // 0x00bf1e20
    void  FUN_00bf1f40(void* music);                      // 0x00bf1f40 (ret 4)
    int   FUN_00bf1fd0(int specialty);                    // 0x00bf1fd0 (ret 4)
    float FUN_00bf2170(int a, int b);                     // 0x00bf2170 (ret 8)
};
// ---- items of slice s00bf1ba0 end

// ---- items of slice s00befc40 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
extern float g_1485720;                                // 0x1485720 1.0f
extern float g_146935c;                                // 0x146935c 1200.0f
extern float g_1471064;                                // 0x1471064
extern void* g_169d3c8;                                // 0x169d3c8 CommEventMgr
extern int   g_1570840[256];                           // 0x1570840 tuning weights
// ---- items of slice s00befc40 end

// ---- items of slice s00bf2ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __fastcall GetPlayerCivilization(void* self);                            // 0x00b25fb0
void* __fastcall GetCivilizationList(void* self);                              // 0x00b25ca0
uint  __fastcall RandomUint32Uniform(void* self, int dummy, int range);        // 0x00a68fb0
// ---- items of slice s00bf2ce0 end

// ---- items of slice s00bf4170 begin (TODO(rewrite): local stubs, replace by canonical classes)
// The rbtree sub-object embedded at cCommunityEditor+0x6c (0x00bf3460 operates on it).
// ---- items of slice s00bf4170 end

// ---- items of slice s00bf51d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ae9390();   // 0x00ae9390 CommScreen::IsActive
// ---- items of slice s00bf51d0 end

// ---- items of slice s00bf5cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bf5cb0 end

// ---- items of slice s00bf6cb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma intrinsic(sqrt)
typedef uint32_t u32;
typedef uint8_t  u8_s00bf_6cb0;
u8_s00bf_6cb0    FUN_00ae2e20(void* self, u32 a);      // 0x00ae2e20  relationship/empire test
// ---- items of slice s00bf6cb0 end

// ---- items of slice s00bf78d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int            gNextRecordIndex = 1;        // round-robin index into the 0x1c table
extern char    gTemplateSlotTable[];      // table of 0x1c-byte records
extern char    DAT_0168cb0c[];      // &DAT_0168caf0[1]
extern wchar_t gEmptyString16[];    // 0x01667bac
typedef unsigned char    uint8;
typedef unsigned int     uint32;
extern "C" int    FUN_00b6e050() throw(...);                         // 0x00b6e050
void*  FUN_01021370();                         // 0x01021370  GetPlayerHomePlanet
extern "C" void*  FUN_00b26930() throw(...);                         // 0x00b26930
extern "C" void   UninitCopyRefs_00829110(void* dst, void* first, void* last, void* a, void* b) throw(...);  // 0x00829110
extern "C" void   Fn_00d3d420() throw(...);
extern "C" void   FUN_00b1e500() throw(...);
extern "C" void   FUN_00ae5ea0();
extern "C" void   FUN_00bf6d80() throw(...);
class cCity_s00bf_78d0;
class cCivilization_s00bf_78d0;
struct CReactionTarget;
class cGameNounManager_s00bf_78d0;
class BaseV { public: virtual void b0() = 0; };
class ObjectBase {
public:
    virtual void AddRef() = 0;          // 0x00
    virtual void Release() = 0;         // 0x04
    virtual void vdtor() = 0;           // 0x08
    virtual void Cast() = 0;            // 0x0c
    virtual void Write();           // 0x10
    virtual void Read() = 0;            // 0x14
    virtual void func18h() = 0;         // 0x18
    virtual void WriteToXML() = 0;      // 0x1c
    virtual int  GetNounID() = 0;       // 0x20
};
namespace SP {
class cGameData_s00b1_81d0 : public ObjectBase, public BaseV {  // SP::cGameData; the functions are in SPGonzago/SPGameData.cpp
public:
    cGameData_s00b1_81d0();                         // 0x00b18660
    virtual void SetDefinitionID() = 0;             // 0x24
    virtual void SetGameDataOwner() = 0;            // 0x28
    virtual bool IsDestroyed() = 0;                 // 0x2c
    virtual void* GetGameDataOwner() = 0;           // 0x30
    virtual void SetGameDataOwner2() = 0;           // 0x34
    virtual void* GetCastID() = 0;                  // 0x38
    virtual char cGameData_func3Ch(int param);  // 0x3c
    virtual void func40h();                     // 0x40 0x00bf23d0
    virtual void RemoveOwner();                 // 0x44
    virtual void SetPoliticalID(int id);        // 0x48 0x00804820
    virtual int  GetPoliticalID() = 0;              // 0x4c
    virtual void WriteAsText() = 0;                 // 0x50

    char mPad08[0x34 - 8];
};
}
using SP::cGameData_s00b1_81d0;
class cCommunity : public cGameData_s00b1_81d0 {
public:
    char mPad34[0x214 - 0x34];
    cGameData_s00b1_81d0* m214;                 // +0x214
};
class Base34 { public: virtual void b0() = 0; };
class IMessageListener {
public:
virtual void m00() = 0;
virtual void m04() = 0;
virtual void m08() = 0;
virtual void m0c() = 0;
virtual void m10() = 0;
virtual void m14() = 0;
virtual void m18() = 0;
virtual void m1c() = 0;
virtual void m20() = 0;
virtual void m24() = 0;
virtual void m28() = 0;
virtual void m2c() = 0;
};
class Base3C {
public:
    virtual void b0() = 0;
    void FUN_00c2e4e0();             // 0x00c2e4e0
};
class TreeAnchor {
public:
    TreeAnchor* mpNodeRight;         // +0x00
    TreeAnchor* mpNodeLeft;          // +0x04
    TreeAnchor* mpNodeParent;        // +0x08
    char        mColor;              // +0x0c
};
class RBTree {
public:
    int        mCompare;             // +0x00
    TreeAnchor mAnchor;              // +0x04
    int        mnSize;               // +0x14
    int        mAllocator;           // +0x18
    RBTree() : mAnchor() { reset(); }
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
class Map6C : public RBTree {
public:
    Map6C* FUN_00bf3460(void* p);    // 0x00bf3460; tree assignment, returns this
    Map6C* FUN_00bf4350(void* p);    // 0x00bf4350
};
template <class T>
class Vec {
public:
    T* mpBegin;                      // +0x00
    T* mpEnd;                        // +0x04
    T* mpCap;                        // +0x08
    Vec() : mpBegin(0), mpEnd(0), mpCap(0) {}
    T* erase(T* first, T* last);     // 0x00b48e40
    void resize(int n);
};
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
template<> inline void** Vec<void*>::erase(void** first, void** last)
{
    return (void**)((cSpatialVec*)this)->erase((cGameObject**)first, (cGameObject**)last);
}
class cGameDataVector {
public:
    char        pad00[4];
    cGameData_s00b1_81d0** mpBegin;             // +0x04
    cGameData_s00b1_81d0** mpEnd;               // +0x08
    cGameData_s00b1_81d0** mpCap;               // +0x0c
    void*       mpAlloc;             // +0x10
};
class cCivList {
public:
    cCivilization_s00bf_78d0** mpBegin;         // +0x00
    cCivilization_s00bf_78d0** mpEnd;           // +0x04
};
class cGameNounManager_s00bf_78d0 {
public:
    cCivList* GetCivilizationList();                                   // 0x00b25ca0
    cGameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340
    void FUN_00b21410(cCivilization_s00bf_78d0* civ);                             // 0x00b21410
};
class cMessageServer {
public:
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
    virtual void m20(void* listener, int msg) {}
virtual void m24();
virtual void m28();
    virtual void m2c(void* listener, int msg, int a) {}
};
class StarManager {
public:
    int   FUN_00ba6630();                    // 0x00ba6630
    void* GetEmpireByID();                   // 0x00ba9370
};
class Empire {
public:
};
class SomeAE {
public:
    unsigned char PickLowest();                     // 0x00ae3600
};
class PlanetStub {
public:
    char mPad13C[0x13c];
    volatile int m13C;                       // +0x13c
};
class TerrainSphere {
public:
};
class cCity_s00bf_78d0 : public cCommunity {
public:
    int  GetContinent();                     // 0x00bd8210
    char mPad218[0x519 - 0x218];             // +0x218
    char m519;                               // +0x519
};
class cRelationshipManager {
public:
    float CalculateRelationshipPersonality(cCivilization_s00bf_78d0* a, cCivilization_s00bf_78d0* b);  // 0x00d02050
};
// eastl::string16, empty until it is assigned
struct CivString16 {
    wchar_t* mpBegin;                // +0x00
    wchar_t* mpEnd;                  // +0x04
    wchar_t* mpCapacity;             // +0x08
    int      mAllocator;             // +0x0c
    CivString16() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
};
// eastl::vector<cGonzagoTimer>; the functions are in SPGonzago/_at_00bf0000.cpp and SPGonzago/_at_00bf51d0.cpp
namespace port_00bf5220 {
struct Element;
struct ElementVector {
    void InsertValues(Element* position, unsigned n, const Element& value);   // 0x00bf5220
};
}
extern "C" int __fastcall FUN_00bf51d0(char* self, int, int first, int last);  // 0x00bf51d0  erase(first, last)
class TimerVector : public Vec<cGonzagoTimer> {
public:
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void insert(cGonzagoTimer* position, unsigned n, const cGonzagoTimer& value)
    {
        ((port_00bf5220::ElementVector*)this)->InsertValues((port_00bf5220::Element*)position, n, (const port_00bf5220::Element&)value);
    }
    void erase(cGonzagoTimer* first, cGonzagoTimer* last)
    {
        ((void (__thiscall*)(TimerVector*, cGonzagoTimer*, cGonzagoTimer*))&FUN_00bf51d0)(this, first, last);
    }
    __forceinline void resize(unsigned n)
    {
        if (n > (unsigned)(mpEnd - mpBegin))
            insert(mpEnd, n - (unsigned)(mpEnd - mpBegin), cGonzagoTimer());
        else
            erase(mpBegin + n, mpEnd);
    }
};
class cCivilization_s00bf_78d0 : public cGameData_s00b1_81d0, public Base34, public IMessageListener, public cColorSet {
public:
    cCivilization_s00bf_78d0();                                 // 0x00bf78d0
    char cGameData_func3Ch(int param);               // 0x00bf8140 override
    void RemoveOwner();                              // 0x00bf7d80 override
    void FUN_00bf8170(int ownerId, char playerOwned, int key, char flag);  // 0x00bf8170
    void FUN_00bf8440();                             // 0x00bf8440

    void FUN_00bf3b50(void* p);                      // 0x00bf3b50
    int  FUN_00bf0f40() { return ((cCivilization*)this)->FUN_00bf0f40(); }

    Map6C       m6C;                                 // +0x6c
    uint8       m88, m89, m8A, m8B, m8C, m8D, m8E, m8F, m90, m91, m92, m93, m94;  // +0x88
    char        mPad95[3];                           // +0x95
    float       m98;                                 // +0x98
    Vec<cCity_s00bf_78d0*> mCities;                             // +0x9c
    char        mPadA8[8];                           // +0xa8
    Vec<void*>  mUnits;                              // +0xb0
    char        mPadBC[8];                           // +0xbc
    Vector3        mC4;                                 // +0xc4
    int         mD0;                                 // +0xd0
    Vec<void*>  mD4Vec;                              // +0xd4
    char        mPadE0[8];                           // +0xe0
    cGonzagoTimer mHumanAttackTimer;                 // +0xe8
    cGonzagoTimer mHumanProposeTimer;                // +0x108
    cGonzagoTimer mProposeRouteTimer;                // +0x128
    cGonzagoTimer mBuildMilitaryUnitsTimer;          // +0x148
    cGonzagoTimer mBuildReligionUnitsTimer;          // +0x168
    cGonzagoTimer mBuildEconUnitsTimer;              // +0x188
    cGonzagoTimer mExpansionMineralTimer;            // +0x1a8
    cGonzagoTimer mClaimMineralTimer;                // +0x1c8
    cGonzagoTimer mDemandTimer;                      // +0x1e8
    cGonzagoTimer mEmbargoTimer;                     // +0x208
    cGonzagoTimer mAllianceTimer;                    // +0x228
    cGonzagoTimer mNemesisTimer;                     // +0x248
    int         m268, m26C, m270;                    // +0x268
    AutoRefCount<cGameData_s00b1_81d0> mp274;                   // +0x274
    CivString16 mName;                               // +0x278
    CivString16 mDescription;                        // +0x288
    int         mVehicleTechLevel;                   // +0x298
    int         mCommRelPanelSlot;                   // +0x29c
    int         mCurrentCommEventId;                 // +0x2a0
    AutoRefCount<cGameData_s00b1_81d0> mpCurrentCommSource;      // +0x2a4
    AutoRefCount<cGameData_s00b1_81d0> mpCurrentCommTargetCity;  // +0x2a8
    AutoRefCount<cGameData_s00b1_81d0> mp2AC;                   // +0x2ac
    cGonzagoTimer mT1;                               // +0x2b0
    AutoRefCount<cGameData_s00b1_81d0> mF1; char mPad2D4[4];    // +0x2d0
    cGonzagoTimer mT2;                               // +0x2d8
    AutoRefCount<cGameData_s00b1_81d0> mF2; char mPad2FC[4];    // +0x2f8
    cGonzagoTimer mT3;                               // +0x300
    uint8       mF3; char mPad321[7];                // +0x320
    cGonzagoTimer mT4;                               // +0x328
    uint8       mF4; char mPad349[7];                // +0x348
    cGonzagoTimer mT5;                               // +0x350
    uint8       mF5; char mPad371[7];                // +0x370
    cGonzagoTimer mT6;                               // +0x378
    uint8       mF6; char mPad399[7];                // +0x398
    cGonzagoTimer mT7;                               // +0x3a0
    uint8       mF7; char mPad3C1[7];                // +0x3c0
    cGonzagoTimer mT8;                               // +0x3c8
    uint8       mF8; char mPad3E9[7];                // +0x3e8
    cGonzagoTimer mT9;                               // +0x3f0
    RBTree      mDistanceToCityMap;                  // +0x410
    CReactionTarget* mpUfoReactionHelper;            // +0x42c
    uint8       m430, m431;                          // +0x430
    char        mPad432[2];                          // +0x432
    int         m434, m438, m43C, m440, m444;        // +0x434
    float       m448;                                // +0x448
    cCity_s00bf_78d0* mpLastCityCaptured;            // +0x44c
    int         mLastAttitudeTowardPlayerCiv;        // +0x450
    AutoRefCount<cGameData_s00b1_81d0> mMusicPlayingCity;        // +0x454
    AutoRefCount<cGameData_s00b1_81d0> mMilitaryExpansionCity;   // +0x458
    AutoRefCount<cGameData_s00b1_81d0> mReligiousExpansionCity;  // +0x45c
    AutoRefCount<cGameData_s00b1_81d0> mDiploAttackCity;         // +0x460
    AutoRefCount<cGameData_s00b1_81d0> mExpansionMineral;        // +0x464
    AutoRefCount<cGameData_s00b1_81d0> mClaimMineral;            // +0x468
    AutoRefCount<cCivilization_s00bf_78d0> mp46C;               // +0x46c
    Vec<void*>  mTools;                              // +0x470
    char        mPad47C[8];                          // +0x47c
    bool        mbSuperweaponCapability[12];         // +0x484
    TimerVector mSuperweaponCooldown;                        // +0x490
    char        mPad49C[8];                          // +0x49c
    void*       mp4A4;                               // +0x4a4
    int         m4A8;                                // +0x4a8
    float       m4AC, m4B0;                          // +0x4ac
    int         m4B4, m4B8;                          // +0x4b4
    char        mPad4BC[4];                          // +0x4bc
    int         m4C0, m4C4, m4C8;                    // +0x4c0
    uint8       m4CC;                                // +0x4cc
    char        mPad4CD[3];                          // +0x4cd
    int         m4D0;                                // +0x4d0
};
// SP::cUfoReactionHelper; defined in SPGonzago/_at_01060000.cpp
struct CReactionTarget {
    int   type;
    int   target;
    float x, y, z, t;
    CReactionTarget();                      // 0x01062ee0
};
class BehaviorManager_s00bf_78d0 {
public:
virtual void b00();
virtual void b04();
virtual void b08();
virtual void b0c();
virtual void b10();
virtual void b14();
virtual void b18();
virtual void b1c();
virtual void b20();
virtual void b24();
virtual void b28();
virtual void b2c();
virtual void b30();
virtual void b34();
virtual void b38();
    virtual void b3c(void* p);
};
class TempVec {
public:
    void* mpBegin;                           // +0x00
    void* mpEnd;                             // +0x04
    void* mpCap;                             // +0x08
    void* mpAlloc;                           // +0x0c
};
// ---- items of slice s00bf78d0 end

// ---- items of slice s00bfbbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bfbbf0 end

// ---- items of slice s00bfcc80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 1)
#pragma pack(pop)
// ---- items of slice s00bfcc80 end

// ---- items of slice s00bfd9f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl RandomUint32Uniform(void* rng, int n);            // 0xa68fb0
// ---- items of slice s00bfd9f0 end

// ---- items of slice s00bfec30 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00bfec30 end

// @ 0x00bef5f0
void SP::cCivilization_s00be_eb70::ResetValues()
{
    mValue43c = -1;
    mValue440 = 0;
    mValue444 = 0;
    mValue448 = 0.0f;
}

// @ 0x00bef6d0
float SP::cCivilization_s00be_eb70::GetMoney()
{
    float money = mMoney;
    if (!mUnlimitedMoney)
        money = (mCredit4ac + money) + mDebt4b0;
    return money;
}

// @ 0x00bef710
void SP::cCivilization_s00be_eb70::SpendMoney(float amount)
{
    mMoney -= amount;
    if (!mUnlimitedMoney && mMoney < 0.0f) {
        mMoney = (mCredit4ac + mMoney) + mDebt4b0;
        mCredit4ac = 0.0f;
        mDebt4b0 = 0.0f;
    }
}

// @ 0x00bef770
void SP::cCivilization_s00be_eb70::RaiseLevel(int level)
{    int next = (mLevel < level) ? level : mLevel;
    if (mLevel == next)
        return;
    mLevel = next;
    if (this == ((cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization()))
        ((Strat*)SP::CivModeStrategy())->CheckEvents();
    if (mLevel < 4)
        return;
    if (this != ((cCivilization_s00be_eb70*)SP::NounManager()->GetPlayerCivilization()))
        return;
    ((Strat*)SP::CivModeStrategy())->DoNext(0x3120767d, 1);
}

// @ 0x00bef7e0
bool SP::cCivilization_s00be_eb70::IsBelowTopState()
{
    uint32_t state = (uint32_t)mState434;
    _ReadWriteBarrier();
    return state <= 4u;
}

// @ 0x00bef800
void SP::cCivilization_s00be_eb70::SetState(int id, int state)
{
    if (id == mId438 && (state == 1 || state == 2))
        mState434 = state;
}

// @ 0x00bef830
void SP::cCivilization_s00be_eb70::RestartTimer378()
{
    mFlag370 = 1;
    mTimer378.Restart();
}

// @ 0x00bef850
void SP::cCivilization_s00be_eb70::RestartTimer3c8()
{
    mFlag3c0 = 1;
    mTimer3c8.Restart();
}

// @ 0x00bef8a0
bool SP::cCivilization_s00be_eb70::IsTimer108Elapsed()
{
    if (mTimer108.GetElapsedTime() > 120000)
        return true;
    return false;
}

// @ 0x00bef950
void* SP::cCivilization_s00be_eb70::GetSpeciesProfile()
{
    cSpeciesKey* key = reinterpret_cast<cSpeciesKey*>(mSpeciesKey);
    const void* profile = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(*(const EA::ResourceMan::Key*)key);
    _ReadWriteBarrier();
    return (void*)profile;
}

// @ 0x00bef970
uint8_t SP::cCivilization_s00be_eb70::GetFlag484(int index)
{
    return mFlags484[index];
}

// @ 0x00befab0
int SP::cCivilization_s00be_eb70::CountFlags()
{
    int count = 0;
    for (int i = 0; i < 12; ++i)
        count += mFlags484[i] != 0;
    return count;
}

// @ 0x00bf0be0
void cCivilization::FUN_00bf0be0(void* noun)
{
    NounList* list = ((NounMgr*)SP::NounManager())->GetCivList();
    cCivilization** it = list->begin;
    cCivilization** end = list->end;
    for (; it != end; ++it)
        ((CStub*)(*it))->FUN_00bf0a60((RefObj*)noun);

    void* old = mp2f8;
    if (noun != old) {
        if (noun) ((RCObject*)noun)->AddRef();
        mp2f8 = noun;
        if (old) ((RCObject*)old)->Release();
    }
    mTimer300.Restart();
}

// Borrowed retail cVehicle spatial-interface prefix; no instances are constructed.
struct VehicleCountSpatialView {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual const cSPVector3& GetPosition() const; // retail slot 0x2c
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual bool GetIsSelected() const; // retail slot 0x50
};
typedef char VehicleCountSpatialLayout[(sizeof(VehicleCountSpatialView) == 4 && __alignof(VehicleCountSpatialView) == 4 && offsetof(cNounEntity, mSpatial34) == 0x34) ? 1 : -1];
namespace SP { cPlanetModel* PlanetModel(); }

// @ 0x00bf0c60
int cCivilization::FUN_00bf0c60(int spec, int continent, int flag, bool zero) const
{
    cNounEntity** end = mVehiclesEnd;
    cNounEntity** it = mVehiclesBegin;
    int count = 0;
    for (; it != end; ++it) {
        cNounEntity* v = *it;
        if (v->mKindB20 != spec) continue;
        if (continent != -1 && continent != SP::PlanetModel()->GetContinent(((const VehicleCountSpatialView*)&v->mSpatial34)->GetPosition())) continue;
        if (flag != -1 && v->mFieldB1C != flag) continue;
        if (zero && ((const VehicleCountSpatialView*)&v->mSpatial34)->GetIsSelected() != 1) continue;
        ++count;
    }
    return count;
}

// @ 0x00bf0cf0
int cCivilization::FUN_00bf0cf0(int continent, int flag, int zero)
{
    return FUN_00bf0c60(continent, flag, zero, 1);
}
namespace SP { SP::eGameMode GetCurrentGameMode(); }

struct il2c_vc0_s00bf0d10 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
// @ 0x00bf0d10
int cCivilization::FUN_00bf0d10(cNounEntity* v)
{
    int t1021;
    int t1018;
    int t1002 = *(int*)&mVehiclesEnd;
    int t1004 = *(int*)&mVehiclesBegin;
    int t7 = 0;
    if (t1004 != t1002) {
        do {
            int t1012 = *(int*)(char*)t1004;
            if ((int)((CStub*)t1012)->GetChaseTarget() == (int)((il2c_vc0_s00bf0d10*)((int)v + 288))->s2()) {
                t7 = t7 + 1;
            }
            t1004 = t1004 + 4;
        } while (t1004 != t1002);
    }
    return t7;
}

// @ 0x00bf0db0
bool cCivilization::FUN_00bf0db0(void* c)
{
    int n = (int)(mCitiesEnd - mCitiesBegin);
    for (int i = 0; i < n; ++i)
        if (((::cCity_s00bd_a190*)mCitiesBegin[i])->HasTradePartnerCiv((int)(c))) return true;
    return false;
}

struct il2c_vc0_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc5_s00bf0e00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

// @ 0x00bf0e00
bool cCivilization::Write(void* stream) const
{
    char* self = (char*)this;
    int t1005;
    int t1006;
    int t1009;
    unsigned char t1010;
    int t1011;
    unsigned char t1014;
    int t1017;
    int t1018;
    float t1022;
    int t1023;
    float v_l2584;
    int t1025;
    int t1028;
    int t1034;
    int t1035;
    float t1039;
    int t1040;
    int t1042;
    int t1045;
    int t1051;
    int t1052;
    float t1056;
    int t1057;
    int t1059;
    int t1062;
    int t1066;
    int v_l2580[645];
    int t1070;
    int t1071;
    bool t1076;
    bool t1080;
    t1005 = (int)((int)(self));
    t1006 = (int)((ThisCall*)self)->FUN_00b18590(stream);
    t1009 = (int)(t1005 + (int)60);
    t1010 = (unsigned char)((unsigned char)(t1006));
    t1011 = (int)((SubObject3c*)(t1009))->Serialize(stream);
    do {
        if ((unsigned char)(t1011) != (unsigned char)0) {
            if (t1010 != (unsigned char)0) {
                t1014 = (unsigned char)((int)1);
                break;
            }
        }
        t1014 = (unsigned char)((int)0);
    } while (0);
    t1017 = (int)((int)stream);
    t1018 = (int)((il2c_vc0_s00bf0e00*)(t1017))->s8();
    t1022 = (float)(*(float*)((char*)(t1005) + 196));
    t1023 = (int)(t1018);
    il2c_vc1_s00bf0e00* __restrict rq1 = (il2c_vc1_s00bf0e00*)(t1018);
    v_l2584 = (float)(t1022);
    t1025 = (int)rq1->s6();
    t1028 = (int)((int)&v_l2584);
    EA_IO_WriteUint32((void*)t1025, (const void*)t1028, 1, 0);
    t1034 = (int)((int)stream);
    t1035 = (int)((il2c_vc2_s00bf0e00*)(t1034))->s8();
    t1039 = (float)(*(float*)((char*)(t1005) + 200));
    t1040 = (int)(t1035);
    il2c_vc3_s00bf0e00* __restrict rq2 = (il2c_vc3_s00bf0e00*)(t1035);
    v_l2584 = (float)(t1039);
    t1042 = (int)rq2->s6();
    t1045 = (int)((int)&v_l2584);
    EA_IO_WriteUint32((void*)t1042, (const void*)t1045, 1, 0);
    t1051 = (int)((int)stream);
    t1052 = (int)((il2c_vc4_s00bf0e00*)(t1051))->s8();
    t1056 = (float)(*(float*)((char*)(t1005) + 204));
    t1057 = (int)(t1052);
    il2c_vc5_s00bf0e00* __restrict rq3 = (il2c_vc5_s00bf0e00*)(t1052);
    v_l2584 = (float)(t1056);
    t1059 = (int)rq3->s6();
    t1062 = (int)((int)&v_l2584);
    EA_IO_WriteUint32((void*)t1059, (const void*)t1062, 1, 0);
    t1066 = (int)((int)&v_l2580);
    ((cVarListSerializer*)t1066)->cVarListSerializer::cVarListSerializer((cCivilization*)t1005, (const void*)g_civAttributes_s00bf_1ba0, 27790630);
    t1070 = (int)((int)&v_l2580);
    t1071 = (int)((cVarListSerializer*)t1070)->Serialize(stream);
    if ((unsigned char)(t1071) != (unsigned char)0) {
        if (t1014 != (unsigned char)0) {
            t1076 = true;
            return (bool)(t1076);
        }
    }
    t1080 = false;
    return (bool)(t1080);
}

// @ 0x00bf0f10
int cCivilization::FUN_00bf0f10()
{
    int total = 0;
    cNounEntity** end = mCitiesEnd;
    for (cNounEntity** it = mCitiesBegin; it != end; ++it)
        total += ((City_s00bd_8120*)(*it))->GetCreatureCount();
    return total;
}

// @ 0x00bf0f40
__declspec(noinline) int cCivilization::FUN_00bf0f40()
{
    char* il2c_v0;
    int t1001;
    il2c_v0 = (char*)this + 156;
    if (((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) & (-4)) != 0) {
        int t1004 = *(int*)(*(int*)&mCitiesBegin);
        if (t1004 != 0) {
            switch ((unsigned int)(((int)((cCity_s00bd_81d0*)t1004)->GetVehicleSpecialty()))) {
              default:
                return (-1);
              case 2:
                return 1;
              case 1:
                return 2;
              case 0:
                break;
            }
        }
    }
    return 0;
}

struct il2c_vc0_s00bf0f90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4(int);
};
struct il2c_vc1_s00bf0f90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm2_s00bf0f90 { void m(unsigned int); };
typedef void (il2c_gm2_s00bf0f90::*il2c_gp2_s00bf0f90)(unsigned int);
struct il2c_gm3_s00bf0f90 { void m(unsigned int); };
typedef void (il2c_gm3_s00bf0f90::*il2c_gp3_s00bf0f90)(unsigned int);
extern "C" unsigned char g_01654c04[];
struct C_00b5f950_s00bf0f90 { void FUN_00b5f950(unsigned int); };
// @ 0x00bf0f90
void cCivilization::UpdateCityMusicPosition()
{
    int v_l12[3];
    int t1036;
    int t1003 = (int)GetSystemAT();
    if (mpCityMusic != 0) {
        if (mCitiesBegin != mCitiesEnd) {
            if (t1003 != 0) {
                int t1011 = (int)((il2c_vc0_s00bf0f90*)t1003)->s4(0);
                *(float*)&v_l12[0] = *(float*)(char*)t1011;
                *(float*)&v_l12[1] = *(float*)((char*)t1011 + 4);
                *(float*)&v_l12[2] = *(float*)((char*)t1011 + 8);
                int t1019 = (int)this + 1108;
                int t1020 = (int)((CStub*)this)->FUN_00befee0((float *)((unsigned int)&v_l12), 0);
                ((C_00b5f950_s00bf0f90*)t1019)->FUN_00b5f950(t1020);
                int t1027 = *(int*)(char*)t1019;
                if (t1027 != 0) {
                    int t1035 = *(int*)(char*)mpCityMusic + 48;
                    int t1040 = *(int*)&mpCityMusic;
                    (((il2c_gm2_s00bf0f90*)t1040)->*(*(il2c_gp2_s00bf0f90*)&(*(int*)t1035)))((unsigned int)(((il2c_vc1_s00bf0f90*)((t1027 + 288)))->s11()));
                    if ((int)SP::GetCurrentGameMode() == (int)g_01654c04) {
                        int t1047 = *(int*)&mpCityMusic;
                        int t1050 = *(int*)(char*)t1047 + 44;
                        int t1051 = (int)((cCity_s00bd_91e0*)*(int*)(char*)t1019)->IsCultureActive();
                        (((il2c_gm3_s00bf0f90*)t1047)->*(*(il2c_gp3_s00bf0f90*)&(*(int*)t1050)))((unsigned int)(((int)((unsigned char)t1051))));
                    }
                }
            }
        }
    }
}

// @ 0x00bf1070
void cCivilization::FUN_00bf1070()
{
    if (mForceMinDiploCount > 0) --mForceMinDiploCount;

    int politicalID = GetPoliticalID();
    if (politicalID != ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID())
        ((RelMgr*)SP::RelationshipManager())->CalculateRelationshipAbsolute(politicalID, ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID(), 0);

    ++g_civUpdateCounter;
    NounList* civs = ((NounMgr*)SP::NounManager())->GetCivList();
    if (g_civUpdateCounter < (civs->end - civs->begin) + 1) return;
    g_civUpdateCounter = 0;
    NounList* list = ((NounMgr*)SP::NounManager())->GetCivList();
    for (cCivilization** it = list->begin, **end = list->end; it != end; ++it) {
        cCivilization* civ = *it;
        if (civ != this) {
            if (civ->GetPoliticalID() != ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID())
                ((RelMgr*)SP::RelationshipManager())->CalculateRelationshipAbsolute(politicalID, civ->GetPoliticalID(), 0);
        }
    }
}

// @ 0x00bf1170
void cCivilization::FUN_00bf1170()
{
    if (((char*)this)[0x8a]) return;
    cCivilization* p = ((cCivilization*)SP::NounManager()->GetPlayerCivilization());
    if (p != 0 && !((char*)p)[0x8d]) return;

    NounList* list = ((NounMgr*)SP::NounManager())->GetCivList();
    int n = (int)(list->end - list->begin);
    for (int i = 0; i < n; ++i) {
        cCivilization* o = list->begin[i];
        if (o == this) continue;
        if (((char*)o)[0x89]) continue;
        int m = (int)(o->mCitiesEnd - o->mCitiesBegin);
        for (int j = 0; j < m; ++j) {
            Sim* c = (Sim*)o->mCitiesBegin[j];
            if (c->FUN_00bd7fc0(GetPoliticalID()))
                c->sub_be9850(GetPoliticalID(), 0.0f);
        }
    }
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
struct ActivePlanet { char pad[0x13c]; cStarRecordRef_s00ce_6950* mpStar; };
// @ 0x00bf1270
void cCivilization::FUN_00bf1270()
{
    if (mCitiesEnd - mCitiesBegin <= 1) return;
    cNounEntity* first = *(cNounEntity** volatile&)mCitiesBegin;
    if (first == 0) return;
    if (mIsNeutral) return;

    cCivilization* p = ((cCivilization*)SP::NounManager()->GetPlayerCivilization());
    if (p == 0 || !p->mHasDeveloped) return;

    if ((char)((RelMgr*)SP::RelationshipManager())->FUN_00ae2e20(GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID())) return;

    NounList* list = ((NounMgr*)SP::NounManager())->GetCivList();
    int n = list->end - list->begin;
    cCivilization* best = 0;
    int bestScore = 0;
    for (int i = 0; i < n; ++i) {
        cCivilization* o = list->begin[i];
        if (o == this) continue;
        if (o->mIsNeutral) continue;
        if (o->mIsPlayerOwned) continue;
        if (o->mCitiesEnd - o->mCitiesBegin <= 1) continue;
        if (!o->FUN_00bf0db0((void*)SP::NounManager()->GetPlayerPoliticalID())) continue;
        if (!(char)((RelMgr*)SP::RelationshipManager())->FUN_00ae2e20(GetPoliticalID(), o->GetPoliticalID())) continue;
        int r = SP::sMathRandom.RandomUint32Uniform(100);
        if (o->mNemesisCiv == this) r += 100;
        if (r > bestScore) { best = o; bestScore = r; }
    }
    if (best == 0) return;
    cNounEntity* target = best->mCitiesBegin[0];
    if (target == 0) return;
    if (mTimer208.GetElapsedTime() <= 50000) return;
    if (!(char)((Host*)SP::GetCommManager())->FUN_00ae9390()) {
        unsigned lim = 1;
        switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
        case 0: lim = 12; break;
        case 1: lim = 9; break;
        case 2: lim = 6; break;
        }
        if (!SP::sMathRandom.RandomUint32Uniform(lim)) {
            Host* cm = (Host*)SP::GetCommManager();
            ActivePlanet* planet = (ActivePlanet*)SP::GetActivePlanet();
            cStarRecordRef_s00ce_6950* star = planet->mpStar;
            ((::SpaceTool*)cm)->FUN_00aeb760((int)first, (int)target,
                (int)star->GetCommContext(), 0xdbf385bf, 0x1aa5bff0, 0);
        }
    }
    mTimer208.Restart();
}

// @ 0x00bf14b0
void cCivilization::FUN_00bf14b0()
{
    if (mCitiesEnd - mCitiesBegin <= 1) return;
    cNounEntity* first = *(cNounEntity** volatile&)mCitiesBegin;
    if (first == 0) return;
    if (mIsNeutral) return;

    cCivilization* p = ((cCivilization*)SP::NounManager()->GetPlayerCivilization());
    if (p == 0 || !p->mHasDeveloped) return;

    if (p->mCitiesEnd - p->mCitiesBegin < 2) return;

    if ((char)((RelMgr*)SP::RelationshipManager())->FUN_00ae2e20(GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID())) return;

    if (((RelBook*)SP::RelationshipManager())->A1b80(GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID(), 0x0526e4f8) > 0.0f) return;

    NounList* list = ((NounMgr*)SP::NounManager())->GetCivList();
    int n = list->end - list->begin;
    cCivilization* best = 0;
    int bestScore = 0;
    for (int i = 0; i < n; ++i) {
        cCivilization* o = list->begin[i];
        if (o == this) continue;
        if (o->mIsNeutral) continue;
        if (o->mIsPlayerOwned) continue;
        if (o->mCitiesEnd - o->mCitiesBegin <= 1) continue;
        if (!(char)((RelMgr*)SP::RelationshipManager())->FUN_00ae2e20(GetPoliticalID(), o->GetPoliticalID())) continue;
        if ((char)((RelMgr*)SP::RelationshipManager())->FUN_00ae2e20(o->GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID())) continue;
        if (!((CStub*)o)->FUN_00bf0130((CStub*)p) && ((CStub*)this)->FUN_00bf0130((CStub*)p)) continue;
        int r = SP::sMathRandom.RandomUint32Uniform(100);
        if (o->mNemesisCiv == this) r += 100;
        if (r > bestScore) { best = o; bestScore = r; }
    }
    if (best == 0) return;
    cNounEntity* target = best->mCitiesBegin[0];
    if (target == 0) return;
    if (mTimer228.GetElapsedTime() <= 60000) return;
    if (!(char)((Host*)SP::GetCommManager())->FUN_00ae9390()) {
        unsigned lim = 1;
        switch (((cTerrainSphere_s00c7_5420*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetIndex()) {
        case 0: lim = 16; break;
        case 1: lim = 12; break;
        case 2: lim = 8; break;
        }
        if (!SP::sMathRandom.RandomUint32Uniform(lim)) {
            Host* cm = (Host*)SP::GetCommManager();
            ActivePlanet* planet = (ActivePlanet*)SP::GetActivePlanet();
            cStarRecordRef_s00ce_6950* star = planet->mpStar;
            ((::SpaceTool*)cm)->FUN_00aeb760((int)first, (int)target,
                (int)star->GetCommContext(), 0xdbf385bf, 0x18371572, 0);
        }
    }
    mTimer228.Restart();
}

// @ 0x00bf1790
int cCivilization::SuperweaponOnCooldown(int w)
{
    if (mSuperweaponCooldown[w].IsRunning()) {
        SPTimer* timer = &mSuperweaponCooldown[w];
        SP::cSPSpaceToolData_s0104_bcc0* data = (SP::cSPSpaceToolData_s0104_bcc0*)mpField470[w];
        unsigned __int64 limit = data->GetCooldown();
        if (timer->GetElapsedTime() < limit)
            return 1;
    }
    return false;
}

// @ 0x00bf17f0
float cCivilization::GetSuperweaponCooldown(int w)
{
    if (!(unsigned char)SuperweaponOnCooldown(w)) return 0.0f;
    SPTimer* timer = mSuperweaponCooldown + w;
    SP::cSPSpaceToolData_s0104_bcc0* data = (SP::cSPSpaceToolData_s0104_bcc0*)mpField470[w];
    float elapsed = (float)timer->GetElapsedTime();
    float total = (float)data->GetCooldown();
    return elapsed / total;
}

template <typename T> inline const T& Max_bf1880(const T& a, const T& b) { return (a < b) ? b : a; }

inline float Max3_bf1880(const float& a, const float& b, const float& c)
{
    float m = Max_bf1880(a, b);
    m = Max_bf1880(m, c);
    return m;
}

// @ 0x00bf1880
// The capture count named by `key` as a share of the largest of the three. Any other key
// returns `result` unset, which cl keeps in the argument's stack slot.
float cCivilization::FUN_00bf1880(uint32_t key)
{
    float military  = (float)mMilitaryCaptureCount;
    float religious = (float)mReligiousCaptureCount;
    float economic  = (float)mEconomicCaptureCount;
    if (Max3_bf1880(military, religious, economic) == g_civConst1) {
        military  = (float)((CStub*)this)->FUN_00bf01f0(0, 0);
        religious = (float)((CStub*)this)->FUN_00bf01f0(1, 0);
        economic  = (float)((CStub*)this)->FUN_00bf01f0(2, 0);
    }
    float m = Max3_bf1880(military, religious, economic);
    if (m == g_civConst1) return 0.0f;
    float result;
    switch (key) {
    case 0x6aeb96a1: result = religious / m; break;
    case 0x3360727f: result = economic / m; break;
    case 0x0a35d0f5: result = military / m; break;
    }
    return result;
}

template<typename T>
static inline T* CastNoun(void* object, unsigned type)
{
    return object ? (T*)((RCObject*)object)->Cast(type) : 0;
}

// @ 0x00bf19c0
bool cCivilization::FUN_00bf19c0(cCivilization* civ)
{
    bool result = true;
    for (cNounEntity** it = mVehiclesBegin, **end = mVehiclesEnd; it != end; ++it) {
        cNounEntity* vehicle = *it;
        if (vehicle && (vehicle->mKindB20 == 0 || vehicle->mKindB20 == 1)) {
            if (((NounInfo*)FUN_00ca71d0(vehicle))->mKind == 1) {
                ::cCommunity_s00bf_d9f0* community = CastNoun< ::cCommunity_s00bf_d9f0>(((NounInfo*)FUN_00ca71d0(vehicle))->mpObject, 0x0403df5f);
                if (community && community->GetNoun() == civ) { result = false; break; }
            } else if ((((NounInfo*)FUN_00ca71d0(vehicle))->mKind == 2 && ((NounInfo*)FUN_00ca71d0(vehicle))->mpObject) || (((NounInfo*)FUN_00ca71d0(vehicle))->mKind == 3 && ((NounInfo*)FUN_00ca71d0(vehicle))->mpObject)) {
                RCObject* city = CastNoun<RCObject>(((NounInfo*)FUN_00ca71d0(vehicle))->mpObject, 0xee9b2232);
                if (city && !city->IsDestroyed() && ((cCity*)city)->GetCivilization() == (void*)civ) { result = false; break; }
                RCObject* building = CastNoun<RCObject>(((NounInfo*)FUN_00ca71d0(vehicle))->mpObject, 0x03d5c477);
                if (building && CastNoun<RCObject>(building->GetGameDataOwner(), 0xee9b2232)
                    && !CastNoun<RCObject>(building->GetGameDataOwner(), 0xee9b2232)->IsDestroyed()
                    && ((cCity*)((cNounEntity*)building)->FUN_00bd84e0())->GetCivilization() == (void*)civ) { result = false; break; }
            }
        }
    }
    return result;
}

extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00bf1ba0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_018c6de8[];
// @ 0x00bf1ba0
int cCivilization_s00bf_1ba0::FUN_00bf1ba0()
{
    int t1001 = (int)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)(unsigned int)g_018c6de8);
    if (t1001 != 0) {
        return ((int)((il2c_vc0_s00bf1ba0*)t1001)->s3((int)((int)&FUN_0137e8e0)));
    }
    return 0;
}

struct il2c_vc0_s00bf1cf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00bf1cf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00bf1cf0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

// @ 0x00bf1cf0
void cCivilization_s00bf_1ba0::FUN_00bf1cf0(void* stream, IntVec* timers)
{
    int x8;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    int t1034;
    t1006 = (int)((int)timers);
    t1007 = (int)(*(int*)((char*)(t1006) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1006)));
    t1009 = (int)((int)stream);
    t1010 = (int)(t1008 >> (int)5);
    t1011 = (int)((il2c_vc0_s00bf1cf0*)(t1009))->s8();
    t1015 = (int)(t1011);
    il2c_vc1_s00bf1cf0* __restrict rq1 = (il2c_vc1_s00bf1cf0*)(t1011);
    *(int*)&(x8) = (int)(t1010);
    t1017 = (int)rq1->s6();
    t1020 = (int)((int)&x8);
    EA_IO_WriteUint32((void*)t1017, (const void*)t1020, 1, 0);
    t1024 = (int)(*(int*)((char*)(t1006)));
    t1025 = (int)(*(int*)((char*)(t1006) + 4));
    if (t1024 != t1025) {
        do {
            t1026 = (int)(t1024);
            cGonzagoTimer_Write((void*)t1026, 0, stream);
            t1024 = (int)(t1024 + (int)32);
        } while (t1024 != t1025);
    }
    t1034 = (int)((int)stream);
    ((il2c_vc2_s00bf1cf0*)(t1034))->s7();
    return;
}

// @ 0x00bf78d0
cCivilization_s00bf_78d0::cCivilization_s00bf_78d0()
: m88(0), m89(0), m8A(0), m8B(0), m8C(0), m8D(0), m8E(0), m8F(0), m90(0), m91(0),
      m92(1), m93(1), m94(1), m98(0.0f),
      mD0(0),
      m268(0), m26C(0), m270(0),
      mVehicleTechLevel(1), mCommRelPanelSlot(-1), mCurrentCommEventId(-1),
      mF3(0), mF4(0), mF5(0), mF6(0), mF7(0), mF8(0),
      mpUfoReactionHelper(0), m430(0), m431(0),
      m434(-1), m438(0), m43C(-1), m440(0), m444(0), m448(0.0f),
      mpLastCityCaptured(0), mLastAttitudeTowardPlayerCiv(-1),
      mp4A4(0), m4A8(-1), m4AC(0.0f), m4B0(0.0f),
      m4B4(0), m4B8(0), m4C0(0), m4C4(0), m4C8(0), m4CC(0), m4D0(0)
{
    mHumanAttackTimer.Start();
    mHumanProposeTimer.Start();
    mProposeRouteTimer.Start();
    mBuildMilitaryUnitsTimer.Start();
    mBuildReligionUnitsTimer.Start();
    mBuildEconUnitsTimer.Start();
    mExpansionMineralTimer.Start();
    mClaimMineralTimer.Start();
    mDemandTimer.Start();
    mEmbargoTimer.Start();
    mAllianceTimer.Start();
    mNemesisTimer.Start();

    mpUfoReactionHelper = new ("Simulator", 0, 0, 0, 0) CReactionTarget;

    for (int i = 0; i < 12; ++i)
        mbSuperweaponCapability[i] = false;
    mSuperweaponCooldown.resize(12);
}

// A counted copy of one of the noun manager's lists: eastl::vector<AutoRefCount<T> > on the "Simulator" heap.
struct cOwnedNoun_s00bf7d80 {
    virtual void AddRef();                           // +0x00
    virtual void Release();                          // +0x04
};
struct cOwnedNounRef_s00bf7d80 {
    cOwnedNoun_s00bf7d80* mpObject;
    ~cOwnedNounRef_s00bf7d80() { if (mpObject) mpObject->Release(); }
};
struct cOwnedNounTag_s00bf7d80 { cOwnedNounTag_s00bf7d80() {} };
struct cOwnedNounIterator_s00bf7d80 {
    cOwnedNounRef_s00bf7d80* mpRef;
    cOwnedNounIterator_s00bf7d80() {}
    explicit cOwnedNounIterator_s00bf7d80(cOwnedNounRef_s00bf7d80* pRef) : mpRef(pRef) {}
};
typedef void (__cdecl* OwnedNounCopyFn_s00bf7d80)(cOwnedNounIterator_s00bf7d80* pResult, cOwnedNounIterator_s00bf7d80 first,
                                                  cOwnedNounIterator_s00bf7d80 last, cOwnedNounIterator_s00bf7d80 dest, cOwnedNounTag_s00bf7d80 tag);
struct cOwnedNounBase_s00bf7d80 {
    cOwnedNounRef_s00bf7d80* mpBegin;
    cOwnedNounRef_s00bf7d80* mpEnd;
    cOwnedNounRef_s00bf7d80* mpCapacity;
    uint32_t mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct cOwnedNounVector_s00bf7d80 { void* mpHeader; cOwnedNounBase_s00bf7d80 mNouns; };
struct cCivilizationListStorage_s00bf7d80 : cOwnedNounBase_s00bf7d80 {
    cCivilizationListStorage_s00bf7d80(uint32_t count, const uint32_t* pAllocator) { ((::V_00b93c60*)this)->init(count, (int)pAllocator); }
    ~cCivilizationListStorage_s00bf7d80() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct cCommunityListStorage_s00bf7d80 : cOwnedNounBase_s00bf7d80 {
    cCommunityListStorage_s00bf7d80(uint32_t count, const uint32_t*)
    {
        mpBegin = count ? (cOwnedNounRef_s00bf7d80*)operator new[](count * 4, "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + count;
    }
    ~cCommunityListStorage_s00bf7d80() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
template <typename Storage>
struct cOwnedNounList_s00bf7d80 : Storage {
    cOwnedNounList_s00bf7d80(const cOwnedNounBase_s00bf7d80& other) : Storage((uint32_t)other.size(), other.mAllocator)
    {
        cOwnedNounIterator_s00bf7d80 end;
        ((OwnedNounCopyFn_s00bf7d80)&UninitCopyRefs_00829110)(&end, cOwnedNounIterator_s00bf7d80(other.mpBegin),
            cOwnedNounIterator_s00bf7d80(other.mpEnd), cOwnedNounIterator_s00bf7d80(this->mpBegin), cOwnedNounTag_s00bf7d80());
        this->mpEnd = end.mpRef;
    }
    ~cOwnedNounList_s00bf7d80() { for (cOwnedNounRef_s00bf7d80* p = this->mpBegin; p < this->mpEnd; ++p) p->~cOwnedNounRef_s00bf7d80(); }
};
struct cCityAgent_s00bf7d80 : cGameData_s00b1_81d0 { char m_pad[0x5d0 - sizeof(cGameData_s00b1_81d0)]; int mBehavior; };   // +0x5d0

static inline void ClearVec(Vec<void*>& v) { v.erase(v.mpBegin, v.mpEnd); }
template <class T> static inline bool IsVecEmpty(const Vec<T>& v) { return v.mpBegin == v.mpEnd; }
template <class T> static inline T& VecBack(Vec<T>& v) { return *(v.mpEnd - 1); }
// @ 0x00bf7d80
void cCivilization_s00bf_78d0::RemoveOwner()
{
    ((cMessageServer*)SP::MessageServer())->m2c((IMessageListener*)this, 0x1a0219e, 0xffffd8f1);
    ((cMessageServer*)SP::MessageServer())->m2c((IMessageListener*)this, 0x20c089c, 0xffffd8f1);
    ((cMessageServer*)SP::MessageServer())->m2c((IMessageListener*)this, 0x6524f8f, 0xffffd8f1);

    mD4Vec.erase(mD4Vec.mpBegin, mD4Vec.mpEnd);
    mp2AC = 0;
    mF1 = 0;
    mF2 = 0;
    while (!IsVecEmpty(mCities)) {
        AutoRefCount<cCity_s00bf_78d0> city(VecBack(mCities));
        ((cCommunityEditor*)this)->DetachCity((cCity_s00bf_4170*)city.mpObject, 1);
        SP::NounManager()->RemoveNoun((SP::cGameData*)city.mpObject);
    }
    mp274 = 0;
    while (!IsVecEmpty(mUnits)) {
        AutoRefCount<cCityAgent_s00bf7d80> unit((cCityAgent_s00bf7d80*)VecBack(mUnits));
        ((BehaviorManager_s00bf_78d0*)SP::BehaviorManager())->b3c(unit.mpObject ? &unit.mpObject->mBehavior : 0);
        FUN_00bf3b50(unit.mpObject);
        SP::NounManager()->RemoveNoun((SP::cGameData*)unit.mpObject);
    }
    ClearVec(mD4Vec);

    cGameNounManager_s00bf_78d0* const nouns = (cGameNounManager_s00bf_78d0*)SP::NounManager();
    const int owner = GetPoliticalID();
    cOwnedNounList_s00bf7d80<cCivilizationListStorage_s00bf7d80> planets(((cOwnedNounVector_s00bf7d80*)nouns->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00bf6d80, (void*)FUN_00b1e500, (void*)0x3d5c325))->mNouns);
    for (cOwnedNounRef_s00bf7d80* it = planets.mpBegin; it != planets.mpEnd; ++it) {
        if (((Sim_s00bd70b0*)it->mpObject)->FUN_00bd7c60(owner))
            ((cSPPlanetNoun*)it->mpObject)->ResetLog();
    }
    cOwnedNounList_s00bf7d80<cCommunityListStorage_s00bf7d80> communities(((cOwnedNounVector_s00bf7d80*)nouns->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ae5ea0, (void*)FUN_00b1e500, (void*)0x403df5c))->mNouns);
    for (cOwnedNounRef_s00bf7d80* it = communities.mpBegin; it != communities.mpEnd; ++it) {
        if (((cCommunity*)it->mpObject)->GetPoliticalID() == owner)
            ((CommodityNode*)it->mpObject)->FUN_00bff750();
        if ((int)((cCommunity*)it->mpObject)->m214 == owner)
            ((cCommunity_s00bf_d9f0*)it->mpObject)->Deactivate();
    }

    static_cast<cColorSet*>(this)->clear();
    ((cGameNounManager_s00bf_78d0*)SP::NounManager())->FUN_00b21410(this);
    mClaimMineral = 0;
    mExpansionMineral = 0;
}

// @ 0x00bf8140
char cCivilization_s00bf_78d0::cGameData_func3Ch(int param)
{
    char result = cGameData_s00b1_81d0::cGameData_func3Ch(param);
    ((cGameData*)this)->func40h();
    ((AI*)this)->FUN_00bf6ee0();
    return result;
}
namespace SP { void* GetActivePlanet(); }
extern char g_cityNounTypeId[];

// @ 0x00bf8170
void cCivilization_s00bf_78d0::FUN_00bf8170(int ownerId, char playerOwned, int key, char flag)
{
    cGameNounManager_s00bf_78d0* pNounManager = (cGameNounManager_s00bf_78d0*)SP::NounManager();
    pNounManager->GetCivilizationList();
    pNounManager->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
        (void*)&FUN_00acdff0, (void*)FUN_00b1e500, &g_cityNounTypeId);

    if (m88)
        return;
    m88 = 1;
    m89 = playerOwned;
    if (SP::GetCurrentGameMode() == SP::kCivMode)
        m8A = (m89 == 0);
    else
        m8A = 0;

    IMessageListener* listener = (IMessageListener*)((char*)this + 0x38);
    ((cMessageServer*)SP::MessageServer())->m20(listener, 0x1a0219e);
    if (playerOwned)
        ((cMessageServer*)SP::MessageServer())->m20(listener, 0x6524f8f);
    ((Base3C*)((char*)this + 0x3c))->FUN_00c2e4e0();

    if (key == 0x53dbcf2 && playerOwned) {
        mColorID = 0x53dbcf1;
        Vector3* p = (Vector3*)&SP::cSPIdentity::GetIDColor(0x53dbcf1);
        mC4 = *p;
        Vector3 tmp = { mC4.x, mC4.y, mC4.z };
        mColor = tmp;
    } else {
        int k = (key == 0x53dbcf2) ? FUN_00b6e050() : key;
        mColorID = k;
        Vector3* p = (Vector3*)&SP::cSPIdentity::GetIDColor(k);
        mC4 = *p;
    }

    SetPoliticalID(ownerId);
    if (!playerOwned) {
        if (SP::GetCurrentGameMode() != SP::kSpaceMode) {
            if (SP::GetActivePlanet() == 0
                || ((PlanetStub*)SP::GetActivePlanet())->m13C != (int)FUN_01021370()) {
                gNextRecordIndex = 1;
                m6C.FUN_00bf3460(&DAT_0168cb0c);
            } else {
                int index;
                if (flag && ((SomeAE*)FUN_00b26930())->PickLowest()) {
                    index = 1;
                    gNextRecordIndex = 1;
                } else {
                    index = gNextRecordIndex++;
                }
                m6C.FUN_00bf4350(gTemplateSlotTable + index * 0x1c);
            }
            if (gNextRecordIndex == 3)
                gNextRecordIndex = 1;
        }
    } else {
        m6C.FUN_00bf3460(&gTemplateSlotTable);
        ((cCommunityEditor*)this)->RebuildCityFromTerrainSphere();
    }

    if (ownerId == -1)
        ownerId = ((PlanetObj*)SP::StarManager())->AllocID(0);

    ((cMessageServer*)SP::MessageServer())->m20(listener, 0x20c089c);
    if (((FeedbackMgr*)pNounManager)->ClassifyById(ownerId) == 5) {
        Empire* empire = (Empire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ownerId);
        mp274 = (cGameData_s00b1_81d0*)((Empire_s00bc_e4c0*)empire)->FUN_00bce4c0();
    }
    if (((FeedbackMgr*)pNounManager)->ClassifyById(ownerId) <= 4)
        ((cListenerBase*)pNounManager)->FUN_00b23560((cInteractable*)this);
    ((AI*)this)->FUN_00bf6ee0();
}

// @ 0x00bf8440
void cCivilization_s00bf_78d0::FUN_00bf8440()
{
    if (m89) {
        TerrainSphere* sphere =
            (TerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        if (((cTerrainSphere_s00c7_5420*)sphere)->GetIndex() <= 0)
            return;
    }

    cGonzagoTimer* pTimer = (cGonzagoTimer*)((char*)this + 0x248);
    if (pTimer->GetElapsedTime() <= 60000)
        return;

    cCivilization_s00bf_78d0* oldSelected = mp46C.mpObject;
    mp46C = 0;

    cCivilization_s00bf_78d0* best = 0;
    float bestScore = 0.0f;

    if (mCities.mpEnd - mCities.mpBegin > 1) {
        cCivList* list = ((cGameNounManager_s00bf_78d0*)SP::NounManager())->GetCivilizationList();
        cCivilization_s00bf_78d0** it = list->mpBegin;
        cCivilization_s00bf_78d0** end = list->mpEnd;
        if (it != end) {
            do {
                cCivilization_s00bf_78d0* other = *it;
                if (other != this && other->m8A == 0 && other->m89 == 0) {
                    int myId = GetPoliticalID();
                    int hisId = other->GetPoliticalID();
                    RelBook* relations = (RelBook*)SP::RelationshipManager();
                    if (relations->GetRelLevel(hisId, myId, 1) < 4
                        && other->mCities.mpEnd - other->mCities.mpBegin > 1) {
                        float score = -((cRelationshipManager*)SP::RelationshipManager())
                                            ->CalculateRelationshipPersonality(other, this);
                        score += (float)(other->mCities.mpEnd - other->mCities.mpBegin) * 2.0f;
                        score += (float)((AI*)other)->FUN_00bf7150() * 0.5f;
                        int count = (int)(other->mCities.mpEnd - other->mCities.mpBegin);
                        for (int i = 0; i < count; ++i) {
                            cCity_s00bf_78d0* city = other->mCities.mpBegin[i];
                            if (((CStub*)this)->FUN_00bf00a0(city->GetContinent(), -1)) {
                                if (city->m519) {
                                    score += (FUN_00bf0f40() == 1) ? 0.75f : 3.0f;
                                } else {
                                    score += (FUN_00bf0f40() == 1) ? 1.0f : 4.0f;
                                }
                            }
                        }
                        if (oldSelected == other)
                            score += 5.0f;
                        if (score > bestScore) {
                            best = other;
                            bestScore = score;
                        }
                    }
                }
                ++it;
            } while (it != end);
        }
    }

    mp46C = best;
    pTimer->Restart();
}

// helper types for the byte-exact function 0x00bf9790 (moved from _at_00bf0000.cpp)
struct Tri_s00bf9300;
struct ConstraintVector_s00bf9300;
struct Bits3_s00bf9300 { uint32_t a, b, c; };
struct CivHelper_s00bf9300 {
    uint32_t m_pad00;                                   // +0x00
    uint32_t m_sentinel[6];                             // +0x04
    void Find(void** out, int* key);                    // 0x00e39fb0
    void BuildConstraints(int key);                     // 0x00bf9300
    Bits3_s00bf9300* FUN_00bf3cb0(int* key);            // 0x00bf3cb0
    Bits3_s00bf9300* FUN_00bf9700(int v);               // 0x00bf9700 (ret 4)
    void FUN_00bf30b0(int key, Tri_s00bf9300* out);     // 0x00bf30b0
    void FUN_00bf8ff0(ConstraintVector_s00bf9300* vec, int key, Bits3_s00bf9300* out); // 0x00bf8ff0
};
struct Civ_s00cf_7dc0 {
    char pad0[0x6c];
    CivHelper_s00bf9300 mHelper;                        // +0x6c
    char pad6c[0x89 - 0x6c - sizeof(CivHelper_s00bf9300)];
    bool mFlag89;                                       // +0x89
    bool mFlag8a;                                       // +0x8a
    char pad8b[0x93 - 0x8b];
    bool mFlag93;                                       // +0x93
    char pad94[0x98 - 0x94];
    float mBudget;                                      // +0x98
    void** mCitiesBegin;                                // +0x9c
    void** mCitiesEnd;                                  // +0xa0
    char pada4[0x1c8 - 0xa4];
    unsigned long long mTimer;                          // +0x1c8
    char pad1c9[0x298 - 0x1c8 - 8];
    int mLevel;                                         // +0x298
    char pad29c[0x468 - 0x29c];
    void* mTargetUFO;                                   // +0x468
    char pad46c[0x4ac - 0x46c];
    float mBonusA;                                      // +0x4ac
    float mBonusB;                                      // +0x4b0

    void FUN_00bf9820();                                // 0x00bf9820
    void FUN_00bf9790();                                // 0x00bf9790
};

// @ 0x00bf9790
void Civ_s00cf_7dc0::FUN_00bf9790()
{
    Bits3_s00bf9300* p = mHelper.FUN_00bf9700(0x4e3f7777);
    if (p->a == 0 && p->b == 0 && p->c == 0)
        mHelper.BuildConstraints(0x4e3f7777);

    p = mHelper.FUN_00bf9700(0x47c10953);
    if (p->a == 0 && p->b == 0 && p->c == 0)
        mHelper.BuildConstraints(0x47c10953);

    p = mHelper.FUN_00bf9700(0x72c49181);
    if (p->a == 0 && p->b == 0 && p->c == 0)
        mHelper.BuildConstraints(0x72c49181);
}

// stand-ins for 0x00bf9820 (slice s00bf9300: pick a UFO and target city)
struct Vec3_s00bf9820 {
    float x, y, z;
    bool operator==(const Vec3_s00bf9820& o) const { return x == o.x && y == o.y && z == o.z; }
};
class cSpatial_s00bf9820 {
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual const Vec3_s00bf9820* GetPosition();          // +0x2c
};
class cUFO_s00bf9820 {
public:
    virtual void AddRef(); virtual void Release();
    char pad4[0x34 - 4];
    cSpatial_s00bf9820 mSpatial;                          // +0x34
    int FUN_00bfdf80();                                   // 0x00bfdf80
};
class cPlanetModel_s00bf9820 {
public:
    int GetContinent(const Vec3_s00bf9820* pos);          // 0x00b88590
    float DistanceBetweenPoints(const Vec3_s00bf9820* a, const Vec3_s00bf9820* b)
    { return ((const SP::cPlanetModel*)this)->DistanceBetweenPoints(*(const cSPVector3*)a, *(const cSPVector3*)b); }
};
class cCity_s00bf9820 : public cCity_s00fa_0e00 {
public:
    const Vec3_s00bf9820* Location() { return (const Vec3_s00bf9820*)GetLocation(); }
    char pad0[0x120];
    cSpatial_s00bf9820 mSpatial;                          // +0x120
    int FUN_00bd8210();                                   // 0x00bd8210
    char FUN_00bdb930(int spec, int flag) { return ((CStub*)this)->FUN_00bdb930(spec, flag); }
    void FUN_00bddda0(int spec, int flag, Bits3_s00bf9300 pos, int mode); // 0x00bddda0
};
typedef SP::cSPTimer cSPTimer_s00bf9820;
struct GameDataVector_s00bf9820 { uint32_t pad0; void** mpBegin; void** mpEnd; void** mpCap; };
struct PtrVector_s00bf9820 { void** mpBegin; void** mpEnd; };
class cGameNounManager_s00bf9820 {
public:
    GameDataVector_s00bf9820* GetGameDataVector(void* a, void* b, void* c, void* d, uint32_t type); // 0x00b21340
    class cSPSimulatorSpaceGame_s00bf_1ba0* GetPlayerCivilization()
    { return (class cSPSimulatorSpaceGame_s00bf_1ba0*)((SP::cGameNounManager*)this)->GetPlayerCivilization(); }
    PtrVector_s00bf9820* FUN_00b25ca0();                  // 0x00b25ca0
};
class cSPTerrainSphere_s00bf9820 {
public:
    int FUN_00c75420() { return ((cTerrainSphere_s00c7_5420*)this)->GetIndex(); }
};
extern "C" uint32_t RadiusTableValue(int a, int b);  // 0x00c9e6d0
struct Vec3;
extern Vec3 g_ZeroVec;                                     // 0x0168c514
extern float g_radiusScale;                               // 0x0156f89c
class cSPSimulatorSpaceGame_s00bf_1ba0 {
public:
    char pad0[0x6c];
    CivHelper_s00bf9300 mHelper;                          // +0x6c
    char pad6c[0x89 - 0x6c - sizeof(CivHelper_s00bf9300)];
    bool mFlag89;                                         // +0x89
    bool mFlag8a;                                         // +0x8a
    char pad8b[0x93 - 0x8b];
    bool mFlag93;                                         // +0x93
    char pad94[0x98 - 0x94];
    float mBudget;                                        // +0x98
    cCity_s00bf9820** mCitiesBegin;                       // +0x9c
    cCity_s00bf9820** mCitiesEnd;                         // +0xa0
    char pada4[0x1c8 - 0xa4];
    cSPTimer_s00bf9820 mTimer;                            // +0x1c8
    char pad1c9[0x298 - 0x1c8 - sizeof(cSPTimer_s00bf9820)];
    int mLevel;                                           // +0x298
    char pad29c[0x468 - 0x29c];
    cUFO_s00bf9820* mTargetUFO;                           // +0x468
    char pad46c[0x4ac - 0x46c];
    float mBonusA;                                        // +0x4ac
    float mBonusB;                                        // +0x4b0

    void FUN_00bf9820();                                  // 0x00bf9820
    int FUN_00bf7150() { return ((AI*)this)->FUN_00bf7150(); }
    char FUN_00bf00a0(int continent, int flag) { return ((CStub*)this)->FUN_00bf00a0(continent, flag); }
    char FUN_00beff90(const Vec3_s00bf9820* pos, int flag) { return ((CStub*)this)->FUN_00beff90((float*)pos, flag); }
    int FUN_00bf0c60(int spec, int continent, int flag, int zero) { return ((cCivilization*)this)->FUN_00bf0c60(spec, continent, flag, zero != 0); }
    float FUN_00bf2170(int spec, int flag) { return ((cCivilization_s00bf_1ba0*)this)->FUN_00bf2170(spec, flag); }
    int SpaceTelemetry_Add(unsigned int spec);                     // 0x00bf2100
    void SpendMoney(float amount) { ((SP::cCivilization_s00be_eb70*)this)->SpendMoney(amount); }
};

// @ 0x00bf9820
void cSPSimulatorSpaceGame_s00bf_1ba0::FUN_00bf9820()
{
    if (!(((char*)mCitiesEnd - (char*)mCitiesBegin) & 0xfffffffc))
        return;
    cCity_s00bf9820* capital = *mCitiesBegin;
    if (!capital)
        return;

    cSPSimulatorSpaceGame_s00bf_1ba0* player = ((cGameNounManager_s00bf9820*)SP::NounManager())->GetPlayerCivilization();
    if (player)
    {
        cSPTerrainSphere_s00bf9820* sphere = (cSPTerrainSphere_s00bf9820*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
        if (sphere->FUN_00c75420() <= 0)
        {
            int a = player->FUN_00bf7150();
            if (a <= FUN_00bf7150())
            {
                if (mTargetUFO)
                {
                    cUFO_s00bf9820* old = mTargetUFO;
                    mTargetUFO = 0;
                    old->Release();
                }
                mTimer.Restart();
                return;
            }
        }
    }

    if (!mTargetUFO || !mTargetUFO->FUN_00bfdf80())
    {
        if (!mFlag93)
        {
            if (mTimer.GetElapsedTime() <= 10000)
                return;
        }
    }

    mFlag93 = false;
    cUFO_s00bf9820* best = 0;
    float bestScore = 0.0f;
    GameDataVector_s00bf9820* ufos = ((cGameNounManager_s00bf9820*)SP::NounManager())->GetGameDataVector(
        (void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00ae5ea0, (void*)FUN_00b1e500, 0x403df5c);
    void** it = ufos->mpBegin;
    void** end = ufos->mpEnd;
    for (; it != end; ++it)
    {
        cUFO_s00bf9820* u = (cUFO_s00bf9820*)*it;
        if (u->FUN_00bfdf80())
            continue;
        bool candidate = false;
        if (mLevel >= 1)
        {
            if (FUN_00bf00a0(((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(u->mSpatial.GetPosition()), -1))
                candidate = true;
        }
        if (!candidate)
        {
            if (mLevel < 2)
                continue;
            if (!FUN_00beff90(u->mSpatial.GetPosition(), -1))
                continue;
        }
        int count = 0;
        PtrVector_s00bf9820* civs = ((cGameNounManager_s00bf9820*)SP::NounManager())->FUN_00b25ca0();
        void** cit = civs->mpBegin;
        void** cend = civs->mpEnd;
        if (cit != cend)
        {
            for (; cit != cend; ++cit)
            {
                cSPSimulatorSpaceGame_s00bf_1ba0* other = (cSPSimulatorSpaceGame_s00bf_1ba0*)*cit;
                if (other != this && other->mTargetUFO == u)
                {
                    if (other->mFlag8a)
                        count += 1;
                    else
                        count += 2;
                }
            }
            if (count >= 3)
                continue;
        }
        float w = 100.0f;
        if (u == mTargetUFO)
            w = 200.0f;
        const Vec3_s00bf9820* uPos = u->mSpatial.GetPosition();
        const Vec3_s00bf9820* capPos = capital->mSpatial.GetPosition();
        float dist = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->DistanceBetweenPoints(capPos, uPos);
        float radius = SP::PlanetModel()->GetMinAltitude();
        float score = (((2.0f - dist / (radius * g_radiusScale)) * w) * 8.0f) / (count + 1);
        if (score > bestScore)
        {
            best = u;
            bestScore = score;
        }
    }

    if (best)
    {
        int nCities = (int)(mCitiesEnd - mCitiesBegin);
        cCity_s00bf9820* bestCity = 0;
        bestScore = 0.0f;
        for (int i = 0; i < nCities; ++i)
        {
            cCity_s00bf9820* city = mCitiesBegin[i];
            bool ok = false;
            if (mLevel >= 1)
            {
                if (city->FUN_00bd8210() == ((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(best->mSpatial.GetPosition()))
                    ok = true;
            }
            if (!ok)
            {
                if (mLevel < 2)
                    continue;
                const Vec3_s00bf9820* p = city->Location();
                if (*p == *(const Vec3_s00bf9820*)&g_ZeroVec)
                    continue;
                int cu = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(best->mSpatial.GetPosition());
                if (((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(city->Location()) != cu)
                    continue;
            }
            const Vec3_s00bf9820* uPos = best->mSpatial.GetPosition();
            const Vec3_s00bf9820* cPos = city->mSpatial.GetPosition();
            float dist = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->DistanceBetweenPoints(cPos, uPos);
            float radius = SP::PlanetModel()->GetMinAltitude();
            float score = (2.0f - dist / (radius * g_radiusScale)) * 100.0f;
            if (score > bestScore)
            {
                bestCity = city;
                bestScore = score;
            }
        }

        if (bestCity)
        {
            int flag;
            bool go = false;
            if (mLevel >= 2)
            {
                const Vec3_s00bf9820* p = bestCity->Location();
                if (!(*p == *(const Vec3_s00bf9820*)&g_ZeroVec))
                {
                    int cu = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(best->mSpatial.GetPosition());
                    if (((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(bestCity->Location()) == cu)
                    {
                        flag = 1;
                        go = true;
                    }
                }
            }
            if (!go)
            {
                if (mLevel >= 1)
                {
                    int cu = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(best->mSpatial.GetPosition());
                    if (bestCity->FUN_00bd8210() == cu)
                    {
                        flag = 0;
                        go = true;
                    }
                }
            }
            if (go)
            {
                const Vec3_s00bf9820* pos = best->mSpatial.GetPosition();
                int cont = ((cPlanetModel_s00bf9820*)SP::PlanetModel())->GetContinent(pos);
                if (!FUN_00bf0c60(bestCity->GetVehicleSpecialty(), cont, flag, 0))
                {
                    if (bestCity->FUN_00bdb930(bestCity->GetVehicleSpecialty(), flag))
                    {
                        float price = FUN_00bf2170(bestCity->GetVehicleSpecialty(), flag);
                        float budget = mBudget;
                        if (!mFlag89)
                            budget = (mBonusA + budget) + mBonusB;
                        if (price <= budget)
                        {
                            if (SpaceTelemetry_Add(bestCity->GetVehicleSpecialty()) > 0)
                            {
                                Bits3_s00bf9300* bits = mHelper.FUN_00bf9700(RadiusTableValue(bestCity->GetVehicleSpecialty(), flag));
                                bool special = SP::GetCurrentGameMode() == 0x1654c05;
                                bestCity->FUN_00bddda0(bestCity->GetVehicleSpecialty(), flag, *bits, special);
                                SpendMoney(price);
                            }
                        }
                    }
                }
            }
        }
    }

    cUFO_s00bf9820* old = mTargetUFO;
    if (best != old)
    {
        if (best)
            best->AddRef();
        mTargetUFO = best;
        if (old)
            old->Release();
    }
    mTimer.Restart();
}

// items of slice s00bfb020 needed by 0x00bfb020 (moved from _at_00bf0000.cpp)
struct Vec3 { float x, y, z; };
extern const float kRadiusScale;              // 0x156f89c
struct Key_s00bf_b020 { uint32_t a, b, c; };
struct Pos_s00bf_b020 {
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
    virtual Vec3* GetPos();            // slot 11 (+0x2c)
};
struct Inter_s00bf_b020 {
    struct VehicleExt_s00cab550* target;             // +0x00
    char pad[0xc];
    int type;                          // +0x10
};
struct VehicleExt_s00cab550 : cCity_s00fa_0e00 {
    Vec3* Location() { return (Vec3*)GetLocation(); }
    bool Trades(VehicleExt_s00cab550* other) { return HasTradePartner((unsigned int)other); }
    char pad00[0x34];
    Pos_s00bf_b020 pos34;                         // +0x34
    char pad38[0x120 - 0x38];
    Pos_s00bf_b020 pos120;                        // +0x120
    char pad124[0xb1c - 0x124];
    unsigned mId;                      // +0xb1c
    int mState;                        // +0xb20

    Inter_s00bf_b020* GetInter() { return (Inter_s00bf_b020*)FUN_00ca71d0(this); }
    bool CanTargetCity(VehicleExt_s00cab550* c) { return ((CStub*)this)->CanTargetCity((VehicleFields*)c) != 0; }
    void Order(VehicleExt_s00cab550* target, int type, int z); // 0x00cac000
    bool CanTarget(VehicleExt_s00cab550* t) { return ((Simulator::cVehicle_s00ca_75e0*)this)->FUN_00ca8340((cCity_s00ca_75e0*)t); }
    void MoveTo(Vec3 p, int z);                // 0x00cac0e0
    float FUN_00bfdea0() { return ((cCommunity_s00bf_d9f0*)this)->GetPhaseRatio(); }
    int FUN_00bd8210();                        // 0x00bd8210 (ret 0)
    bool FUN_00bdb930(int a, int b) { return ((CStub*)this)->FUN_00bdb930(a, b) != 0; }
    VehicleExt_s00cab550* FUN_00bddda0(int specialty, int index, Key_s00bf_b020 key, bool spaceStage); // 0x00bddda0 (ret 0x18)
};
struct Rel { float FUN_00ceee30(VehicleExt_s00cab550* a, struct Game* g); };   // 0x00ceee30 (ret 8), object 0x169c254
struct cScoreTable;
extern cScoreTable g_ScoreTable;       // 0x0169c254 (a Rel)
struct Reg {
    uint32_t pad[12];
};
struct PlanetMdl_s00bf_b020 {
    float DistanceBetweenPoints(Vec3* a, Vec3* b);   // 0x00b81470 (ret 8)
    float GetRadius();                               // 0x00b7e4d0
    int GetContinent(Vec3* p);                       // 0x00b88590 (ret 4)
};
extern Vec3 g_ZeroVec;                 // 0x0168c514
struct Game;
struct PairVec_s00bf_b020 { Game** begin; Game** end; };
struct NounMgr_s00bf_b020 { PairVec_s00bf_b020* GetEmpires(); };         // 0x00b25ca0
struct Game {
    char pad00[0x6c];
    Reg mReg;                          // +0x6c
    VehicleExt_s00cab550** mCitiesBegin;             // +0x9c
    VehicleExt_s00cab550** mCitiesEnd;               // +0xa0
    uint32_t pada4[3];
    VehicleExt_s00cab550** mUfoBegin;                // +0xb0
    VehicleExt_s00cab550** mUfoEnd;                  // +0xb4
    uint32_t padb8[52];
    SP::cSPTimer mTimer;                      // +0x188
    uint32_t pad1a8[175];
    VehicleExt_s00cab550* mpTargetCity;              // +0x464
    uint32_t pad468[18];
    float mBudget;                     // +0x4b0

    void Tick();
    float GetMoney() { return ((SP::cCivilization_s00be_eb70*)this)->GetMoney(); }
    int SpaceTelemetry_Add(int flag) { return ((cSPSimulatorSpaceGame_s00bf_1ba0*)this)->SpaceTelemetry_Add(flag); }
    float FUN_00bf2170(int specialty, int index) { return ((cCivilization_s00bf_1ba0*)this)->FUN_00bf2170(specialty, index); }
    __forceinline void Buy(VehicleExt_s00cab550* city, int index, float cost);
};
__forceinline void Game::Buy(VehicleExt_s00cab550* city, int index, float cost)
{
    int type = RadiusTableValue(2, index);
    Key_s00bf_b020* pKey = (Key_s00bf_b020*)((CivHelper_s00bf9300*)&mReg)->FUN_00bf9700(type);
    bool inSpace = SP::GetCurrentGameMode() == 0x1654c05;
    city->FUN_00bddda0(2, index, *pKey, inSpace);
    mBudget = mBudget - cost;
}

// @ 0x00bfb020
void Game::Tick()
{
    VehicleExt_s00cab550* u;
    VehicleExt_s00cab550** end = mUfoEnd;
    VehicleExt_s00cab550** it = mUfoBegin;
    bool foundTarget = false;
    if (mpTargetCity) {
        for (; it != end; ++it) {
            u = *it;
            if (u && u->mState == 2 && u->GetInter()->type == 0xb) {
                if (u->GetInter()->target == mpTargetCity) {
                    foundTarget = true;
                    break;
                }
            }
        }
        if (!foundTarget) {
            for (it = mUfoBegin, end = mUfoEnd; it != end; ++it) {
                u = *it;
                if (u && u->mState == 2 && u->CanTargetCity(mpTargetCity) && u->GetInter()->type != 0xb) {
                    int n = (int)(mCitiesEnd - mCitiesBegin) * 600 + 0x578;
                    float nf = (float)n;
                    if ((mpTargetCity->FUN_00bfdea0() + 1.0f) * 0.5f * nf <= GetMoney()) {
                        u->Order(mpTargetCity, 0xb, 0);
                        break;
                    }
                }
            }
        }
    } else {
        for (; it != end; ++it) {
            u = *it;
            if (u && u->mState == 2 && u->GetInter()->type == 0xb)
                u->Order(0, 0, 0);
        }
    }

    if (mTimer.GetElapsedTime() > 60000ull) {
        if (SpaceTelemetry_Add(2) > 0) {
            PlanetMdl_s00bf_b020* pm = (PlanetMdl_s00bf_b020 *)SP::PlanetModel();
            VehicleExt_s00cab550* best = 0;
            int bestScore = 0;
            VehicleExt_s00cab550** cit = mCitiesBegin;
            VehicleExt_s00cab550** cend = mCitiesEnd;
            for (; cit != cend; ++cit) {
                VehicleExt_s00cab550* city = *cit;
                if (city->GetVehicleSpecialty() == 2) {
                    int score = SP::sMathRandom.RandomUint32Uniform(100);
                    PairVec_s00bf_b020* emp = ((NounMgr_s00bf_b020*)SP::NounManager())->GetEmpires();
                    Game** e = emp->begin;
                    Game** eEnd = emp->end;
                    for (; e != eEnd; ++e) {
                        Game* g = *e;
                        if (g != this) {
                            VehicleExt_s00cab550** c = g->mCitiesBegin;
                            VehicleExt_s00cab550** ce = g->mCitiesEnd;
                            for (; c != ce; ++c) {
                                if (*c != city && (*c)->Trades(city))
                                    score += 10;
                            }
                        }
                    }
                    if (score > bestScore) {
                        best = city;
                        bestScore = score;
                    }
                }
            }
            if (best) {
                int same = 0;
                int contin = 0;
                int total = 0;
                PairVec_s00bf_b020* emp = ((NounMgr_s00bf_b020*)SP::NounManager())->GetEmpires();
                Game** eit = emp->begin;
                Game** eend = emp->end;
                for (; eit != eend; ++eit) {
                    Game* g = *eit;
                    if (g == this)
                        continue;
                    VehicleExt_s00cab550** c = g->mCitiesBegin;
                    VehicleExt_s00cab550** ce = g->mCitiesEnd;
                    for (; c != ce; ++c) {
                        VehicleExt_s00cab550* c2 = *c;
                        if (c2->Trades(best) || ((Rel*)&g_ScoreTable)->FUN_00ceee30(c2, this) == 1.0f) {
                            if (c2->FUN_00bd8210() == best->FUN_00bd8210())
                                ++same;
                            Vec3* p1 = c2->Location();
                            if (p1->x != g_ZeroVec.x || p1->y != g_ZeroVec.y || p1->z != g_ZeroVec.z) {
                                Vec3* p2 = best->Location();
                                if (p2->x != g_ZeroVec.x || p2->y != g_ZeroVec.y || p2->z != g_ZeroVec.z) {
                                    int k1 = pm->GetContinent(c2->Location());
                                    int k2 = pm->GetContinent(best->Location());
                                    if (k1 == k2)
                                        ++contin;
                                }
                            }
                            ++total;
                        }
                    }
                }
                bool restart = false;
                if (total > 0 && best->FUN_00bdb930(2, 2)) {
                    float cost = FUN_00bf2170(2, 2);
                    if (mBudget < cost)
                        restart = true;
                    else
                        Buy(best, 2, cost);
                }
                if (!restart && contin > same && best->FUN_00bdb930(2, 1)) {
                    float cost = FUN_00bf2170(2, 1);
                    if (mBudget < cost)
                        restart = true;
                    else
                        Buy(best, 1, cost);
                }
                if (!restart && same > 0 && best->FUN_00bdb930(2, 0)) {
                    float cost = FUN_00bf2170(2, 0);
                    if (mBudget < cost)
                        restart = true;
                    else
                        Buy(best, 0, cost);
                }
            }
        }
        mTimer.Restart();
    }

    // Idle UFOs: pick a (own city, rival city) pair to attack.
    {
        VehicleExt_s00cab550** ue = mUfoEnd;
        for (VehicleExt_s00cab550** ui = mUfoBegin; ui != ue; ++ui) {
            u = *ui;
            if (u && u->mState == 2 && u->GetInter()->type == 0) {
                VehicleExt_s00cab550* bestA = 0;
                VehicleExt_s00cab550* bestB = 0;
                int bestScore = 0;
                VehicleExt_s00cab550** cit = mCitiesBegin;
                VehicleExt_s00cab550** cend = mCitiesEnd;
                for (; cit != cend; ++cit) {
                    VehicleExt_s00cab550* city = *cit;
                    if (u->CanTarget(city)) {
                        PairVec_s00bf_b020* emp = ((NounMgr_s00bf_b020*)SP::NounManager())->GetEmpires();
                        Game** eit = emp->begin;
                        Game** eend = emp->end;
                        for (; eit != eend; ++eit) {
                            Game* g = *eit;
                            if (g == this)
                                continue;
                            VehicleExt_s00cab550** c = g->mCitiesBegin;
                            VehicleExt_s00cab550** ce = g->mCitiesEnd;
                            for (; c != ce; ++c) {
                                VehicleExt_s00cab550* c2 = *c;
                                if (u->CanTarget(c2)) {
                                    if (c2->Trades(city) || ((Rel*)&g_ScoreTable)->FUN_00ceee30(c2, this) == 1.0f) {
                                        int score = SP::sMathRandom.RandomUint32Uniform(100);
                                        if (c2->Trades(city))
                                            score += 10;
                                        if (score > bestScore) {
                                            bestA = city;
                                            bestB = c2;
                                            bestScore = score;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if (bestA && bestB) {
                    if (bestB->Trades(bestA))
                        u->Order(bestB, 5, 0);
                    else
                        u->Order(bestB, 9, 0);
                }
            }
        }
    }

    // Still-idle UFOs: fly toward the nearest own city when it is far away.
    {
        VehicleExt_s00cab550** ue = mUfoEnd;
        for (VehicleExt_s00cab550** ui = mUfoBegin; ui != ue; ++ui) {
            u = *ui;
            if (u && u->mState == 2 && u->GetInter()->type == 0) {
                int n = (int)(mCitiesEnd - mCitiesBegin);
                VehicleExt_s00cab550* bestC = 0;
                float bestScore = 0.0f;
                for (int i = 0; i < n; ++i) {
                    VehicleExt_s00cab550* c = mCitiesBegin[i];
                    if (u->CanTarget(c)) {
                        Vec3* pu = u->pos34.GetPos();
                        Vec3* pc = c->pos120.GetPos();
                        float d = SP::PlanetModel()->DistanceBetweenPoints(*(const cSPVector3*)pc, *(const cSPVector3*)pu);
                        float score = (2.0f - d / (SP::PlanetModel()->GetMinAltitude() * kRadiusScale)) * 100.0f;
                        if (score > bestScore) {
                            bestC = c;
                            bestScore = score;
                        }
                    }
                }
                if (bestC) {
                    Vec3* pc = bestC->pos120.GetPos();
                    Vec3* pu = u->pos34.GetPos();
                    float dx = pu->x - pc->x;
                    float dy = pu->y - pc->y;
                    float dz = pu->z - pc->z;
                    float dist = (float)sqrt((dz * dz + dy * dy) + dx * dx);
                    if (120.0f < dist) {
                        Vec3 pt;
                        bestC->GetVehicleSpawnPoint((Vec3_s00bdca30*)&pt, u->mId);
                        u->MoveTo(pt, 0);
                    }
                }
            }
        }
    }
}

// @ 0x00bfb8f0
void FUN_00bfb8f0()
{
    for (CivHelper* h = g_civHelpers; (int)h < (int)(g_civHelpers + 2); ++h)
    {
        for (const int* k = g_modelTypeToKeyMap; (int)k < (int)(g_modelTypeToKeyMap + 13); ++k)
            h->BuildConstraints(*k);
    }
}

// @ 0x0132ffd0
void __cdecl InitSerializerList()
{
    cSerializerInit local;
    local.mField00 = (void*)"mModelTypeToKeyMap";
    local.mField04 = (void*)0x03acc32f;
    local.mField18 = 0;
    local.mField1c = 0;
    local.mField20 = (void*)&Info_AddOffset;
    local.mField24 = (void*)&FUN_00bf34f0;
    local.mField28 = (void*)FUN_00bf1bc0;
    local.mField2c = (void*)NoOp;
    local.mField30 = (void*)&ClearBuffer;
    local.mField34 = (void*)Fd011e0;
    local.mField38 = (void*)&FUN_00bf3d40;
    local.mField08 = 0;
    g_smDataSerializerList_cCultureSet = local;
}
extern "C" void FUN_00ac8750();
struct SerObj;
extern "C" bool FUN_00ac8780(SerObj* p, char* pValue);
extern "C" bool FUN_00ac88f0(void* stream, float* pValue);

// 0x01330060
struct ListUI_s29560;
struct Info20_s29560;
template<class T> struct Vec2_s29560;
bool PopulateAnalysisList(ListUI_s29560*, const char*, Vec2_s29560<Info20_s29560>*);  // 0x00f29650
void F_01397890_12_2(const char*, void*);  // 0x00694c80
namespace Simulator {
class ISerializerReadStream;
bool ReadObjectPtr_017f243b(ISerializerReadStream*, void*);  // 0x00aca060
bool Read_00ae9e00_s01357f40(ISerializerReadStream*, void*);  // 0x00ae9e00
bool ReadObjectPtr_901f1362(ISerializerReadStream*, void*);  // 0x00ae9e30
}
struct IRefLite;
struct ARCObj;
namespace Simulator {
bool Valid_00b6f550(unsigned int, IRefLite**);  // 0x00b6f550
bool Valid_00b6f860(unsigned int, ARCObj**);  // 0x00b6f860
}
namespace ContainerWriter {
struct Writer;
struct Tree;
template<class T> struct ValueType;
template<class T> struct TypedValue;
template<class K, class V> struct Map;
template<class T> bool WriteTree(Writer*, const char*, const Tree*);  // 0x00d02570
}
bool CallSlot1cForEach(void*, void*);  // 0x00bf2670
namespace Simulator
{

class ISerializerReadStream;
class ISerializerWriteStream;
struct Attribute;

typedef bool  (*ReadFunction_t)(ISerializerReadStream*, void*);
typedef bool  (*WriteFunction_t)(ISerializerWriteStream*, void*);
typedef void  (*ReadTextFunction_t)(const string8_s0133_0060&, void*);
typedef void  (*WriteTextFunction_t)(char*, void*);
typedef bool  (*ValidateFunction_t)();
typedef bool  (*ToXmlFunction_t)(void*, const char*, int);
typedef void* (*OffsetFunction_t)(Attribute*);
typedef void  (*SetDefaultFunction_t)(Attribute*);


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

// Stores the attribute's default value into its static and hands back the callback that
// copies that static into the member.
inline SetDefaultFunction_t InitDefault(int& var, int value, SetDefaultFunction_t pSetDefault)
{
    var = value;
    return pSetDefault;
}

int sVehicleTechLevelDefault = 0;   // 0x0168cb48
int sCommRelPanelSlotDefault = 0;   // 0x0168cb4c

// SetDefault functions
extern "C" void FUN_00befb20(Attribute* pAttr) throw(...);  // 0x00befb20
extern "C" void FUN_00befb40(Attribute* pAttr) throw(...);  // 0x00befb40
// Read functions
extern "C" bool FUN_00ac8750(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ac8750
extern "C" bool FUN_00ac87c0(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ac87c0
extern "C" bool ReadKey_00ae3430(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00ae3430
extern "C" bool FUN_00bf26e0(ISerializerReadStream* pStream, void* pData) throw(...);  // 0x00bf26e0
// Write functions
extern "C" bool FUN_00ac8780(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac8780
extern "C" bool FUN_00ac87f0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac87f0
extern "C" bool FUN_00ac88f0(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00ac88f0
extern "C" bool FUN_00aca730(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00aca730
extern "C" bool FUN_00bca960(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00bca960
extern "C" bool WriteSTLSequenceT_00c43790(ISerializerWriteStream* pStream, void* pData) throw(...);  // 0x00c43790
// ReadText functions
// WriteText functions
extern "C" void AssignVariantString8(char* pBuffer, void* pData) throw(...);  // 0x00694c10
// Validate functions
extern "C" bool FUN_00ae3310_00ae3310() throw(...);  // 0x00ae3310
// ToXml functions
extern "C" bool FUN_00c6c390(void* pData, const char* pName, int depth) throw(...);  // 0x00c6c390

// 0x0156faa8
// Each row names its own callback instance where retail stores an immediate: the per-type callbacks are
// folded by the linker (ICF), and cl only keeps a callback in a register when rows really share it.
void Row0_00befb00();
void Row0_00bf1cb0();
void Row0_00bf1c70();
void Row3_00b1fbf0();
void Row4_00b1fbf0();
void Row5_00b1fbf0();
void Row6_00b1fbf0();
void Row7_00b1fbf0();
void Row8_00b1fbf0();
void Row9_00b1fbf0();
void Row10_00b1fbf0();
void Row11_00b1fbf0();
void Row12_00b1fbf0();
void Row13_00b1fbf0();
void Row14_00bf3ea0();
void Row15_00be0810();
void Row16_00b1fbf0();
void Row17_00b1fbf0();
void Row18_00c6c390();
void Row18_00b6f860();
void Row18_00bf50f0();
void Row19_00b1fbf0();
void Row22_00b1fbf0();
void Row23_00b1fbf0();
void Row24_00b1fbf0();
void Row25_00b1fbf0();
void Row26_00b1fbf0();
void Row28_00b6f550();
void Row28_00bca960();
void Row31_00ae3310();
void Row32_00ae3310();
void Row33_00ae3310();
void Row34_00ae3310();
void Row35_00ae3310();
void Row36_00ae3310();
void Row37_00ae3310();
void Row38_00ae3310();
void Row39_00ae3310();
void Row40_00ae3310();
void Row41_00b6f550();
void Row41_00bca960();
void Row42_00b6f550();
void Row42_00bca960();
void Row42_00ae9e00();
void Row43_00b6f550();
void Row43_00bca960();
void Row43_00ae9e00();
void Row44_00b6f550();
void Row44_00bca960();
void Row45_00b6f550();
void Row45_00bca960();
void Row46_00b6f550();
void Row46_00bca960();
void Row47_00b1fbf0();
void Row48_00b1fbf0();
void Row49_00b1fbf0();
void Row50_00b1fbf0();
void Row51_00b1fbf0();
void Row52_00b1fbf0();
void Row53_00b1fbf0();
void Row54_00b1fbf0();
void Row55_00b1fbf0();
void Row56_00bf1d50();
void Row56_00bf1cf0();
void Row56_00bf77d0();

// @ 0x01330060
__declspec(align(4)) char cCivilization_sAttributes[57 * 0x3c];
// The table is 57 records of sizeof(Attribute) (0x3c) bytes.
inline Attribute& CivAttribute(int index) { return ((Attribute*)cCivilization_sAttributes)[index]; }
void InitCivilizationAttributes()
{
    {
        Attribute a("mCultureSet", 0x03acc625, 0x06c,
        (Simulator::ReadFunction_t)&Row0_00bf1c70, (Simulator::WriteFunction_t)&Row0_00bf1cb0, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row0_00befb00, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(0) = a;
    }
    {
        Attribute a("mInitialized", 0x023922cc, 0x088,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(1) = a;
    }
    {
        Attribute a("mIsPlayerOwned", 0x0417adaa, 0x089,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&SP::AlwaysTrue, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(2) = a;
    }
    {
        Attribute a("mIsNeutral", 0x045abb43, 0x08a,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row3_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(3) = a;
    }
    {
        Attribute a("mCommNotifiedFirstCityCapture", 0x046a8e8c, 0x08b,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row4_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(4) = a;
    }
    {
        Attribute a("mCommNotifiedWarning", 0x047645bf, 0x08c,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row5_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(5) = a;
    }
    {
        Attribute a("mHasDeveloped", 0x047fbc25, 0x08d,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row6_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(6) = a;
    }
    {
        Attribute a("mAttackedByMilitary", 0x047fbc26, 0x08e,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row7_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(7) = a;
    }
    {
        Attribute a("mAttackedByReligion", 0x047fbc27, 0x08f,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row8_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(8) = a;
    }
    {
        Attribute a("mSurrendered", 0x047fbc28, 0x090,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row9_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(9) = a;
    }
    {
        Attribute a("mTargetMinerals", 0x047fbc29, 0x092,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row10_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(10) = a;
    }
    {
        Attribute a("mFirstMinerals", 0x05500838, 0x093,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row11_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(11) = a;
    }
    {
        Attribute a("mFirstBudget", 0x05dfc2b8, 0x094,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row12_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(12) = a;
    }
    {
        Attribute a("mWealth", 0x023922cd, 0x098,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&FUN_00ac88f0, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
        (Simulator::ValidateFunction_t)&Row13_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlFloat);
        CivAttribute(13) = a;
    }
    {
        Attribute a("mCities", 0x023922d0, 0x09c,
        (Simulator::ReadFunction_t)&Row14_00bf3ea0, (Simulator::WriteFunction_t)&FUN_00aca730, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        CivAttribute(14) = a;
    }
    {
        Attribute a("mVehicles", 0x023922d2, 0x0b0,
        (Simulator::ReadFunction_t)&Row15_00be0810, (Simulator::WriteFunction_t)&FUN_00aca730, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f860, (Simulator::ToXmlFunction_t)&FUN_00c6c390);
        CivAttribute(15) = a;
    }
    {
        Attribute a("mPrimaryColor", 0x0417adeb, 0x0c4,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32x3, (Simulator::WriteFunction_t)&Simulator::WriteInt32x3, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row16_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(16) = a;
    }
    {
        Attribute a("mCultureId", 0x0417adf0, 0x0d0,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatInt32,
        (Simulator::ValidateFunction_t)&Row17_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlUint32);
        CivAttribute(17) = a;
    }
    {
        Attribute a("mSelectableObjectVector", 0x023922d3, 0x0d4,
        (Simulator::ReadFunction_t)&Row18_00bf50f0, (Simulator::WriteFunction_t)&WriteSTLSequenceT_00c43790, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row18_00b6f860, (Simulator::ToXmlFunction_t)&Row18_00c6c390);
        CivAttribute(18) = a;
    }
    {
        Attribute a("mSpeciesKey", 0x04d029e1, 0x268,
        (Simulator::ReadFunction_t)&ReadKey_00ae3430, (Simulator::WriteFunction_t)&Simulator::WriteKey, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseColorRGB, (void (__cdecl*)(char*, void*))&FormatColorRGB,
        (Simulator::ValidateFunction_t)&Row19_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlResourceKey);
        CivAttribute(19) = a;
    }
    {
        Attribute a("mDistanceToCityMap", 0x023922d5, 0x410,
        (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00bf3f80, (bool (__cdecl*)(ISerializerWriteStream*, void*))&FUN_00bf2ce0, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&CallSlot1cForEach, (Simulator::ToXmlFunction_t)&ContainerWriter::WriteTree<ContainerWriter::Map<unsigned int, ContainerWriter::TypedValue<ContainerWriter::ValueType<float> > > >);
        CivAttribute(20) = a;
    }
    {
        Attribute a("mCityMusic", 0x0424ea0e, 0x274,
        (bool (__cdecl*)(ISerializerReadStream*, void*))&FUN_00bf26b0, (Simulator::WriteFunction_t)&FUN_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(21) = a;
    }
    {
        Attribute a("mName", 0x042e2195, 0x278,
        (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (void (__cdecl*)(const string8_s0133_0060&, void*))&F_01397890_12_2, (Simulator::WriteTextFunction_t)&AssignVariantString8,
        (Simulator::ValidateFunction_t)&Row22_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4);
        CivAttribute(22) = a;
    }
    {
        Attribute a("mDescription", 0x042e219a, 0x288,
        (Simulator::ReadFunction_t)&FUN_00ac87c0, (Simulator::WriteFunction_t)&FUN_00ac87f0, (void (__cdecl*)(const string8_s0133_0060&, void*))&F_01397890_12_2, (Simulator::WriteTextFunction_t)&AssignVariantString8,
        (Simulator::ValidateFunction_t)&Row23_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32x4);
        CivAttribute(23) = a;
    }
    {
        Attribute a("mVehicleTechLevel", 0x050a121d, 0x298,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row24_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32,
        FUN_00befb20);
        sVehicleTechLevelDefault = 1;
        a.offset = 0x298;
        CivAttribute(24) = a;
    }
    {
        Attribute a("mCommRelPanelSlot", 0x04d2fd10, 0x29c,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row25_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32,
        FUN_00befb40);
        sCommRelPanelSlotDefault = -1;
        a.offset = 0x29c;
        CivAttribute(25) = a;
    }
    {
        Attribute a("mCurrentCommEventId", 0x0472a939, 0x2a0,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row26_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(26) = a;
    }
    {
        Attribute a("mpCurrentCommSource", 0x0472a93a, 0x2a4,
        (Simulator::ReadFunction_t)&Simulator::ReadObjectPtr_017f243b, (Simulator::WriteFunction_t)&FUN_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Simulator::Valid_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(27) = a;
    }
    {
        Attribute a("mpCurrentCommTargetCity", 0x0472a93b, 0x2a8,
        (Simulator::ReadFunction_t)&Simulator::Read_00ae9e00_s01357f40, (Simulator::WriteFunction_t)&Row28_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row28_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(28) = a;
    }
    {
        Attribute a("mHumanAttackTimer", 0x0589ec5f, 0x0e8,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&FUN_00ae3310_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(29) = a;
    }
    {
        Attribute a("mHumanProposeTimer", 0x042ca8cb, 0x108,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&FUN_00ae3310_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(30) = a;
    }
    {
        Attribute a("mProposeRouteTimer", 0x042ca8cc, 0x128,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row31_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(31) = a;
    }
    {
        Attribute a("mBuildMilitaryUnitsTimer", 0x050e1dc9, 0x148,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row32_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(32) = a;
    }
    {
        Attribute a("mBuildReligionUnitsTimer", 0x050e1dca, 0x168,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row33_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(33) = a;
    }
    {
        Attribute a("mBuildEconUnitsTimer", 0x042ca8cd, 0x188,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row34_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(34) = a;
    }
    {
        Attribute a("mExpansionMineralTimer", 0x051df47b, 0x1a8,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row35_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(35) = a;
    }
    {
        Attribute a("mClaimMineralTimer", 0x0552a010, 0x1c8,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row36_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(36) = a;
    }
    {
        Attribute a("mDemandTimer", 0x042ca8cf, 0x1e8,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row37_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(37) = a;
    }
    {
        Attribute a("mEmbargoTimer", 0x05ad8b2f, 0x208,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row38_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(38) = a;
    }
    {
        Attribute a("mAllianceTimer", 0x0508a5c4, 0x228,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row39_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(39) = a;
    }
    {
        Attribute a("mNemesisTimer", 0x0577663a, 0x248,
        (Simulator::ReadFunction_t)&Simulator::ReadTimer, (Simulator::WriteFunction_t)&Simulator::WriteTimer, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row40_00ae3310, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(40) = a;
    }
    {
        Attribute a("mMilitaryExpansionCity", 0x050f3c3a, 0x458,
        (Simulator::ReadFunction_t)&Simulator::Read_00ae9e00_s01357f40, (Simulator::WriteFunction_t)&Row41_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row41_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(41) = a;
    }
    {
        Attribute a("mReligiousExpansionCity", 0x050f3c3b, 0x45c,
        (Simulator::ReadFunction_t)&Row42_00ae9e00, (Simulator::WriteFunction_t)&Row42_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row42_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(42) = a;
    }
    {
        Attribute a("mDiploAttackCity", 0x05ac6450, 0x460,
        (Simulator::ReadFunction_t)&Row43_00ae9e00, (Simulator::WriteFunction_t)&Row43_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row43_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(43) = a;
    }
    {
        Attribute a("mExpansionMineral", 0x050f3c3c, 0x464,
        (Simulator::ReadFunction_t)&FUN_00bf26e0, (Simulator::WriteFunction_t)&Row44_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row44_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(44) = a;
    }
    {
        Attribute a("mClaimMineral", 0x050f3c3d, 0x468,
        (Simulator::ReadFunction_t)&FUN_00bf26e0, (Simulator::WriteFunction_t)&Row45_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row45_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(45) = a;
    }
    {
        Attribute a("mNemesisCiv", 0x057764e2, 0x46c,
        (Simulator::ReadFunction_t)&Simulator::ReadObjectPtr_901f1362, (Simulator::WriteFunction_t)&Row46_00bca960, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row46_00b6f550, (Simulator::ToXmlFunction_t)&Simulator::ToXmlObjectPtr);
        CivAttribute(46) = a;
    }
    {
        Attribute a("mDomesticBudget", 0x05de699b, 0x4ac,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&FUN_00ac88f0, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
        (Simulator::ValidateFunction_t)&Row47_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlFloat);
        CivAttribute(47) = a;
    }
    {
        Attribute a("mExpansionBudget", 0x05de69a0, 0x4b0,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (Simulator::WriteFunction_t)&FUN_00ac88f0, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseFloat, (void (__cdecl*)(char*, void*))&FormatFloat,
        (Simulator::ValidateFunction_t)&Row48_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlFloat);
        CivAttribute(48) = a;
    }
    {
        Attribute a("mUpdateMoneyCount", 0x05f8b65f, 0x4b4,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row49_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(49) = a;
    }
    {
        Attribute a("mForceMinDiploCount", 0x05fa08c5, 0x4b8,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row50_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(50) = a;
    }
    {
        Attribute a("mMilitaryCaptureCount", 0x065f7b0b, 0x4c0,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row51_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(51) = a;
    }
    {
        Attribute a("mReligiousCaptureCount", 0x065f7b0c, 0x4c4,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row52_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(52) = a;
    }
    {
        Attribute a("mEconomicCaptureCount", 0x065f7b0d, 0x4c8,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row53_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(53) = a;
    }
    {
        Attribute a("mbLauncedIWinWeapon", 0x0670bf56, 0x4cc,
        (Simulator::ReadFunction_t)&FUN_00ac8750, (Simulator::WriteFunction_t)&FUN_00ac8780, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseULong, (void (__cdecl*)(char*, void*))&FormatBool8,
        (Simulator::ValidateFunction_t)&Row54_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlBool);
        CivAttribute(54) = a;
    }
    {
        Attribute a("mHighestCityCount", 0x069489be, 0x4d0,
        (Simulator::ReadFunction_t)&Simulator::ReadInt32, (bool (__cdecl*)(ISerializerWriteStream*, void*))&WriteUint32Value, (void (__cdecl*)(const string8_s0133_0060&, void*))&ParseLong, (void (__cdecl*)(char*, void*))&FormatUInt32,
        (Simulator::ValidateFunction_t)&Row55_00b1fbf0, (Simulator::ToXmlFunction_t)&Simulator::ToXmlInt32);
        CivAttribute(55) = a;
    }
    {
        Attribute a("mSuperweaponCooldown", 0x0643efbd, 0x490,
        (Simulator::ReadFunction_t)&Row56_00bf77d0, (Simulator::WriteFunction_t)&Row56_00bf1cf0, (void (__cdecl*)(const string8_s0133_0060&, void*))&NoOp, (void (__cdecl*)(char*, void*))&ClearBuffer,
        (Simulator::ValidateFunction_t)&Row56_00bf1d50, (Simulator::ToXmlFunction_t)&PopulateAnalysisList);
        CivAttribute(56) = a;
    }

}
}

// globals this file uses, with the values the game starts with
float g_civConst1 = 0.0f;  // 0x01485378

// Globals this file owns
float g_radiusScale = 3.1415927f;   // 0x0156f89c
char DAT_0168cb0c[28];   // 0x0168cb0c
extern "C" char g_civAttributes_s00bf_1ba0[60] = {0};   // 0x0156faa8
