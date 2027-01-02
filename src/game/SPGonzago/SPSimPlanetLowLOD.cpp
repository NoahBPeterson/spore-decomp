// src/game/SPGonzago/SPSimPlanetLowLOD.cpp -- migrated from slice(s) s00c830f0, s00c7e1c0, s00c7d120, s00c829e0, s00c81ab0, s00c7ff90, s00c7f060 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimPlanetLowLOD.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/cDataSerializerGeneric.h"

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00faed90();
extern "C" SP::cDataSerializerGeneric g_1579ae8[];
extern "C" SP::cDataSerializerGeneric g_1579ba0[];
extern "C" SP::cDataSerializerGeneric g_1579c58[];
// the "no position" sentinel the bullseye and lookup code compares against
float gInvalidPosition[3];  // 0x01694bac

#include "game/types.h"
#include "SP/cSPUIEventLog.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Allocator/GlobalOperators.h"
#include <math.h>
#include "SP/cPlanet.h"
#include "SP/cSimPlanetLowLOD.h"
#include "SP/cTerrainDistributeInfo.h"
#include "SP/cVarListSerializer.h"
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cCubeSim.h"
#include "SP/cCelestialBody.h"
#include "SP/cEmpire.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "SP/cHitSphere.h"
#include "SP/cISerializableObject.h"
#include "SP/cPlanetRecord.h"
#include "SP/cPropertyList.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPTimer.h"
#include "SP/cSolarSystem.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribe.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cTerrainMapSet.h"
#include "SP/GameMode.h"
namespace SP { bool FUN_01044640(); }  // 0x01044640
void TerraBlend(float*, float, float);  // 0x00fc20e0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
using SP::cVarListSerializer;
#include "SP/GonzagoSystems.h"
#include "SP/EditorAccessors.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/Accessor.h"
namespace SP { bool AlwaysTrue(); }                                      // 0x00b1fbf0
#include "SP/LoadSaveHelp.h"
#include "SP/cSPMission.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "Simulator/Serialization.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/cGonzagoTimer.h"
namespace SP { cRelationshipManager* RelationshipManager(); }           // 0x00b3d2c0
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }  // 0x00a206f0
namespace EA { namespace IO { class IStream; bool ReadInt32(IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace EA { namespace ResourceMan { class Key; bool operator!=(const Key&, const Key&); } }  // 0x005f78f0
extern "C" void* copy_705250(const void* first, const void* last, void* result) throw(...);  // 0x00705250
int SP_WrapCubeFace(int, unsigned int*, unsigned int*, int*, int*, int*);  // 0x00684ca0
extern "C" bool ReadKey_00ae3430(void*, void*);
extern "C" void FUN_00accbb0();
extern "C" void FUN_00b1e500();
struct Owner; struct Src;
void FUN_00acdff0(Owner*, Src*);
__forceinline void RemoveHandler_00571db0(void* server, void* handler, void* ids, void* count, void* priority)
{
    EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)handler,
        (const unsigned int*)ids, (unsigned int)count, (int)priority);
}
namespace SP {
void* GetActivePlanet();                        // 0x01021260
cPlanetRecord* GetActivePlanetRecord();         // 0x010212a0
cEmpire* GetPlayerEmpire();                     // 0x01021300
unsigned int GetPlayerEmpireID();               // 0x01021090
void* GetMissionManager();                      // 0x00feb9f0
extern "C" void* SpaceGameGet() throw(...);     // 0x01002bd0
extern "C" void* GetTerraformTuning() throw(...);  // 0x01049a10
extern EA::Random::RandomLinearCongruential sMathRandom;  // 0x01601760
class cSPBadgeManager { public: void FUN_00fe5430(unsigned int, int); };  // 0x00fe5430
}
namespace eastl { extern void* gpEmptyBucketArray[]; }  // 0x0154df28
int GetUniverseContext();                       // 0x01021080
void* FUN_010666a0();                           // 0x010666a0
unsigned int FUN_01041c50(int, void*, int);     // 0x01041c50
extern "C" float __fastcall FUN_00c71d30(char* self, int edx_unused);  // 0x00c71d30
extern "C" int FUN_01021240() throw(...);       // 0x01021240
struct CPlanet { void* FUN_00c71e30(); };       // 0x00c71e30
struct PlanetCls {
    void FUN_00c73270(int* key);                // 0x00c73270
    void FUN_00c732c0(int* key);                // 0x00c732c0
    void** FUN_00c73520(void** out);            // 0x00c73520
};
struct RBTree { unsigned int* FUN_0103de50(unsigned int* key); };  // 0x0103de50
struct cSPMissionManager_s00fe_d430 { void* GetMissionList(); };   // 0x00fedd50
namespace SP { class cGameData_s00b1_81d0 { public: cGameData_s00b1_81d0(); void DtorBody(); }; }  // 0x00b184c0
struct cSPUISpace_s0106_78e0 { void FUN_010681e0(int, int); };     // 0x010681e0
struct cSPUISpace_s0106_da70 { void PushToolWindowId(unsigned int); };  // 0x0106dcd0
struct TokenTranslator;
extern TokenTranslator* g_pTokenTranslator;     // 0x016e0d08
struct IntVector_s00e3_9ab0;
IntVector_s00e3_9ab0* FUN_00e39ab0(unsigned int, void*, int*, unsigned int*, int, unsigned int, unsigned int*, int*);  // 0x00e39ab0
extern "C" void Fn_00d3d420();                  // 0x00d3d420
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();  // 0x00cd7d10
struct TerraformingManager {
    bool has_unlocks(int record);                  // 0x00bbe5c0
    int PlanetTerraformDist(void* rec);                  // 0x00bbc670
    void CargoSlotsUpdate(int* k, void* planetArg);      // 0x00bbc540
    bool check_requirements(int param);                  // 0x00bbe370
    int UseTool(struct cPlanet_s00bc0740* planet);       // 0x00bc1450
};

// ---- items of slice s00c7f060 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;
typedef          int   s32;
typedef void*  (__thiscall *TFp)(void*);
typedef void*  (__thiscall *TFpu)(void*, u32);
namespace SP { void*  __cdecl FruitManager(void); }   // 0x00b3d440
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* p); };  // 0x00b7e3e0
float  __cdecl FUN_011e08f0(float base, float exp); // 0x011e08f0 _CIpow (x87 st0/st1)
s32    __cdecl FUN_00b8dab0(void* self); // 0x00b8dab0
void*  __cdecl FUN_00b8de30(void* self); // 0x00b8de30 BioProtectorSort::operator()
struct Obj_s0088_5c90 { int m_885c90(); };  // 0x00885c90
struct HtC { void DoFreeNodes(void* a, void* b); }; // FUN_007611f0 _ht_DoFreeNodes (thiscall)
struct MMC { void* GetMissionList(); };             // FUN_00fedd50 (thiscall, ecx=mission manager)
struct MissionC { void* GetTargetPlanet(); };       // FUN_00970b30 (thiscall, ecx=mission)
struct NukeC { void DoNukeSubtree(void* node); };   // FUN_009a9600 DoNukeSubtree (thiscall)
struct AMdC { u8 F24(u32 key, void* out); };  // property-list vtable slot 0x24
struct TuneC {
  float GetBullseyeTimeScale();
  float GetBullseyeMarbleMass();
  float GetBullseyeMarbleDragCoeff();
  float GetBullseyeMarbleDamping();
  float GetWaterDivergenceRate();
  float GetAtmosphereDivergenceRate();
  float GetBullseyeSteepnessPower();
  float GetFloraBullseyeRadius();
  float GetFloraBullseyeForceScalar();
};
struct TerraMgrC { u8 F670(void* a); void* F870(void* out, int i, u32 key, void* planet); }; // FUN_00bbc670 / FUN_00bbc870
// ---- items of slice s00c7f060 end

// ---- items of slice s00c7ff90 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
struct tSpeciesKey {
    uint32_t mField0;                                    // +0x00
    uint32_t mField4;                                    // +0x04
    uint32_t mField8;                                    // +0x08

    tSpeciesKey& operator=(const tSpeciesKey& other)
    {
        mField0 = other.mField0;
        mField4 = other.mField4;
        mField8 = other.mField8;
        return *this;
    }
};
class cSpeciesList {
public:
    uint8_t       pad000[0xbc];                          // +0x000 .. +0x0bb
    tSpeciesKey*  mpBegin;                               // +0x0bc
    tSpeciesKey*  mpEnd;                                 // +0x0c0
};
class cPlantSpecies;
class cTerrainDistributeInfo_s00c7_ff90;
class cPlantSpeciesManager {
public:
    cPlantSpecies* GetSpeciesFromID(tSpeciesKey* pKey);   // 0x00b90410
};
class cTerrainDistributeInfo_s00c7_ff90 {
public:
    void SetInfoFromProps();                             // 0x00b2bbe0
};
class cPlanet_s00c7_ff90 {
public:
    __forceinline void PushKeyBC(tSpeciesKey* pKey) { ((::PlanetCls*)this)->FUN_00c73270((int*)pKey); }  // 0x00c73270

    uint8_t        pad000[0x13c];                        // +0x000 .. +0x13b
    cSpeciesList*  mpSpeciesList;                        // +0x13c
};
struct SpeciesKeyNode {
    tSpeciesKey key;
    int32_t value;
    SpeciesKeyNode* next;
};
struct SpeciesKeyInsertResult {
    SpeciesKeyNode* node;
    SpeciesKeyNode** bucket;
    bool inserted;
};
struct SpeciesKeyPair {
    tSpeciesKey key;
    int32_t value;
};
struct SpeciesKeyInsertTag {
    bool value;
};
namespace SP {
class cSpeciesKeyTable {
public:
    uint32_t pad0;
    SpeciesKeyNode** mpBuckets;
    uint32_t mnBuckets;

    SpeciesKeyInsertResult* Find(SpeciesKeyInsertResult* out, const tSpeciesKey* pKey); // 0x00833840
    SpeciesKeyInsertResult* Insert(SpeciesKeyInsertResult* out, const SpeciesKeyPair* pPair, SpeciesKeyInsertTag tag); // 0x00a26e10
    __declspec(noinline) int32_t* FUN_00c80110(tSpeciesKey* pKey); // 0x00c80110
};
}
namespace SP {
class cSimPlanetLowLOD_s00c7_ff90 {
public:
    cSimPlanetLowLOD_s00c7_ff90();
    void FUN_00c80180();
    void FUN_00c805b0();
    bool AddPlantSpecies(tSpeciesKey* pKey);  // 0x00c809d0 (SP::cSimPlanetLowLOD::AddPlantSpecies)

    uint8_t            pad000[0x4c];                     // +0x000 .. +0x04b
    cPlanet_s00c7_ff90*           mpPlanet;                         // +0x04c
    uint8_t            pad050[0x2060 - 0x50];            // +0x050 .. +0x205f
    cSpeciesKeyTable   mSpeciesTable;                    // +0x2060
};
}
// ---- items of slice s00c7ff90 end

// ---- items of slice s00c81ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl SP_PlanetModel();                        // 0x00b3d350 SP::PlanetModel
void* __cdecl FUN_004df550(void* key);                 // 0x004df550 GetProfile (thiscall, ecx=key)
void  __cdecl FUN_00c805b0(void* self, void* pos, void* vec, u32 a); // 0x00c805b0 (thiscall)
void  __cdecl FUN_00c732c0(void* key);                 // 0x00c732c0
void* __cdecl FUN_00c80110(void* p);                   // 0x00c80110
void* __cdecl FUN_0103de50(void* p);                   // 0x0103de50
void* __cdecl FUN_00b3d300();                          // 0x00b3d300 SP::NounManager
EA::Random::RandomLinearCongruential gLowLODRandom[2];  // 0x01694c00: reseeded from the planet seed
// ---- items of slice s00c81ab0 end

// ---- items of slice s00c829e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cPlanet_s00c8_29e0;
}
namespace SP {
struct tPlanetKey {
    int32_t mIndex;                                      // +0x00
};
}
namespace SP {
struct tPlanetEntry {
    uint8_t pad000[0xa0];                                // +0x000 .. +0x09f
    signed char mFieldA0;                                // +0x0a0
    bool    mFieldA1;                                    // +0x0a1
};
}
struct GoalVec { char* FindOrAdd(unsigned int* key); };  // 0x00ba4e60
namespace SP {
class cPlanetEntryTable {
public:
    __forceinline tPlanetEntry* FUN_00ba4e60(tPlanetKey* pKey) { return (tPlanetEntry*)((::GoalVec*)this)->FindOrAdd((unsigned int*)pKey); }  // 0x00ba4e60
};
}
namespace SP {
extern volatile uint32_t gStubSink;                      // keeps stub calls alive
}
namespace SP {
class cSimPlanetLowLOD_s00c8_29e0 {
public:
    __declspec(noinline) void UpdateSpicePiles(SP::cPlanetRecord* record);  // 0x00c829e0
    __declspec(noinline) void FUN_00c82d50(cPlanet_s00c8_29e0* pPlanet, bool bValue);
    void FUN_00c82ea0();  // 0x00c82ea0 (SP::cSimPlanetLowLOD::FUN_00c82ea0)
    void FUN_00c82f00();
    void FUN_00c82f80();  // 0x00c82f80 (SP::cSimPlanetLowLOD::FUN_00c82f80)
    void FUN_00c83050(cPlanet_s00c8_29e0* pOld, cPlanet_s00c8_29e0* pNew, bool bValue);  // 0x00c83050 (SP::cSimPlanetLowLOD::FUN_00c83050)
    __declspec(noinline) void FUN_00c83090(tPlanetKey key, signed char value);  // 0x00c83090 (SP::cSimPlanetLowLOD::FUN_00c83090)
    bool FUN_00c830b0(tPlanetKey key);  // 0x00c830b0 (SP::cSimPlanetLowLOD::FUN_00c830b0)
    void FUN_00c830d0(tPlanetKey key, bool bValue);  // 0x00c830d0 (SP::cSimPlanetLowLOD::FUN_00c830d0)
    void UpdateBackgroundPlanet(cPlanet_s00c8_29e0* pPlanet, bool bValue); // 0x00c817e0

    uint8_t            pad000[0x4c];                     // +0x0000 .. +0x004b
    cPlanet_s00c8_29e0*           mpPlanet;                         // +0x004c
    uint8_t            pad050[0x11c0 - 0x50];            // +0x0050 .. +0x11bf
    cPlanetEntryTable  mEntryTable;                      // +0x11c0
};
}
// ---- items of slice s00c829e0 end

// ---- items of slice s00c7d120 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTargetList {
    void** vptr;            // +0x000
    void*  mp04;            // +0x004  raw block ([p-4] holds an allocation count)
    char   pad08[0x10];     // +0x008..+0x017
    u32    m18;             // +0x018
    char   pad1c[0x08];     // +0x01c..+0x023
    u32    m24;             // +0x024
    char   pad28[0x10];     // +0x028..+0x037
    u32*   m38;             // +0x038
    u32*   m3c;             // +0x03c
    u32*   m40;             // +0x040
    char   pad44[0x08];     // +0x044..+0x04b
    u8     m4c;             // +0x04c
    char   pad4d[0x03];     // +0x04d..+0x04f
    u32*   m50;             // +0x050
    u32*   m54;             // +0x054
    u32*   m58;             // +0x058
    char   pad5c[0x08];     // +0x05c..+0x063
    u8     m64;             // +0x064
    char   pad65[0x03];     // +0x065..+0x067
    void** m68;             // +0x068
    void** m6c;             // +0x06c
    void** m70;             // +0x070
    char   pad74[0x08];     // +0x074..+0x07b
    u32    m7c;             // +0x07c
    char   m80[0x200];      // +0x080 inline storage for m68
    void** m280;            // +0x280
    void** m284;            // +0x284
    void** m288;            // +0x288
    char   pad28c[0x08];    // +0x28c..+0x293
    u32    m294;            // +0x294
    char   m298[0x200];     // +0x298 inline storage for m280
    float  m498;            // +0x498
    void*  m49c;            // +0x49c

    cTargetList();                          // 0x00c7d700
    ~cTargetList();                         // 0x00c7d650
    bool Has(u32 key);                      // 0x00c7d6d0
    void* FindTarget(void* ctx);            // 0x00c7d7a0
    void* FindTargetThunk();                // 0x00c7d930
    bool HasKey(void* obj);                 // 0x00c7da70
    void ClearAll();                        // 0x00c7dba0
    void ClearOne();                        // 0x00c7dc20
    bool UpdateTarget(void* target);        // 0x00c7d240
    void Update();                          // 0x00c7dcb0
    void* Get(int* idx);                    // 0x00c7e1a0
};
// ---- items of slice s00c7d120 end

// ---- items of slice s00c7e1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// Terraform bullseye check: tolerance computed on first use (guard bit 0), settle tolerance, and the delay in timer
// units before the check arms. All three live in retail's writable data.
float    gBullseyeTolerance;
uint32_t gBullseyeToleranceGuard;
float    gTerraformSettleTolerance = 0.01f;
uint64_t gTerraformCheckDelay = 60000;
struct CS;
int     FUN_00684c50_00(float*, int, int*);
__forceinline bool ResourceMan_opne_005f78f0(int* a, int* b)
{ return EA::ResourceMan::operator!=(*(const EA::ResourceMan::Key*)a, *(const EA::ResourceMan::Key*)b); }
void*   operator_new_array_011e073e(void*, int, int);
void __stdcall vector_ctor_iterator_00401930(void*, unsigned, int, void*);
float   GetTerraformRadius_00fc1fa0(int);
float    __fastcall cTerraformTuning_GetFloraBullseyeRadius_01049c90(void*);
struct SpeciesMgr  { void* GetProfile(int* key); };
struct TerraMgrObj { __forceinline int F670(int v) { return ((struct TerraformingManager*)this)->PlanetTerraformDist((void*)v); } __forceinline bool FUN_00bbe370(int v) { return ((struct TerraformingManager*)this)->check_requirements(v); } };
struct Ser {
    uint8_t buf[0xa14];
    void ctor(void*, void*, int);   // 0x692f90
    char Serialize(void*);          // 0x692900
    char Read(void*);               // 0x693e10
};
struct CubeCell {                       // 0x54 bytes
    uint32_t pad00[8];                  // 0x00
    uint8_t  m1F9C;                     // 0x20  (absolute 0x1f9c in cell #0x5f)
    uint8_t  pad21[0x33];               // 0x21..0x53
    bool Write(SP::cIObjectDatabaseOStream* stream);   // 0x00c7dfe0
    bool Read(SP::cIObjectDatabaseIStream* stream);    // 0x00c7e0a0
};
struct CS_BaseA_00c7ed00 { int a; };
struct CS_BaseB_00c7ed00 { int b; };
// a class with two bases, as cSimPlanetLowLOD is: a pointer to its members carries a this-adjustment
struct CS_PMF_00c7ed00 : CS_BaseA_00c7ed00, CS_BaseB_00c7ed00 {
    void ReplaceSpeciesFn();                                                    // 0x00c7e530
    void Filter(void* planet, void (CS_PMF_00c7ed00::*fn)(), void* userData);   // 0x00c7e780
};
// called with a cell, its position on the cube and its four neighbours
typedef void (CS_PMF_00c7ed00::*CubeCellFn)(int planet, float* position, CubeCell* cell, CubeCell** neighbours, int userData);
struct CubeElem {                       // 0x54 bytes (face grid element, ctor)
    uint32_t m00;                       // 0x00
    uint32_t mVec0[0x30 / 4];           // 0x04
    uint32_t mVec1[0x20 / 4];           // 0x34
};
struct CS {
    void FUN_00c80680(int flag, int* key);
    union {
        struct {
            uint32_t pad00[0x18 / 4];   // 0x00
            void*    mp18;              // 0x18
            uint32_t pad1C[4];          // 0x1c
            void*    mp2C;              // 0x2c
            uint32_t pad30;             // 0x30
            void*    mp34;              // 0x34
            void*    mp38;              // 0x38
            void*    mp3C;              // 0x3c
            void*    mp40;              // 0x40
            void*    mp44;              // 0x44
            void*    mp48;              // 0x48
            void*    mp4C;              // 0x4c
            CubeCell mCells[0x60];      // 0x50
            uint32_t pad1FD0;           // 0x1fd0
            float    m1FD4;             // 0x1fd4
            float    m1FD8;             // 0x1fd8
            uint32_t pad1FDC[5];        // 0x1fdc
            uint8_t  timer1FF0[0x20];   // 0x1ff0
            uint8_t  timer2010[0x20];   // 0x2010
            uint8_t  m2030;             // 0x2030
            uint8_t  m2031;             // 0x2031
            uint8_t  pad2032[6];        // 0x2032
            uint8_t  timer2038[0x28];   // 0x2038
        } h;
        CubeElem mElems[0x60];          // 0x00 (overlaps h)
    };

    void*     ctor_00c7ea70();
    void      FUN_00c7ead0(int* out);
    void      FUN_00c7e280(void* a);
    void      FUN_00c7e2f0(char b);
    void      SafeFilter(int planet, int face, int x, int y, CubeCellFn fn, int userData);
    int FUN_00c7e370(int, int* key, int, int, int, int, int);   // 0x00c7e370
    void      FUN_00c7e780(int planet, CubeCellFn fn, int userData);
    bool      FUN_00c7e8f0(SP::cIObjectDatabaseOStream* s);
    bool      FUN_00c7e950(SP::cIObjectDatabaseIStream* s);
    bool      FUN_00c7e9b0(int msg, int unk);
    void      FUN_00c7ecb0();
    void      FUN_00c7ed00(int* a, int* b);
    bool      FUN_00c7ee50();
};
// ---- items of slice s00c7e1c0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void __stdcall FUN_00c7e530(int a, int b, int p, int d, int* e);  // 0x00c7e530 (stays in the slice: not this object's)

// ---- items of slice s00c830f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
bool g_TerraformDisabled = false;                             // 0x016e06dc
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                                   // 0x00f473a0
void operator delete[](void* p);                                                 // 0x00f47380
struct Property {
    uint32_t pad00[4];
    short    pad10;
    short    mnType;            // +0x12 (0xd = float)
    float* GetFloat();          // 0x0041ea70
};
struct PropertyList {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
struct IMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void PostMSG(uint32_t id, int a, int b);             // +0x14
    virtual void SendMSG(uint32_t id, int a, int b, int c);      // +0x18
};
__forceinline IMessageServer* MessageServer() { return (IMessageServer*)SP::MessageServer(); }
struct IVisualEffect {
    virtual int AddRef();
    virtual int Release();                                   // +0x04
    virtual bool Start(int flags);                           // +0x08
};
struct IEffectsManager {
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
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, IVisualEffect** dst);  // +0x2c
};
template <class T> struct intrusive_ptr {
    T* mpObject;
    intrusive_ptr() : mpObject(0) {}
    ~intrusive_ptr() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    intrusive_ptr& operator=(T* pObject)
    {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    // releases the current object and hands out the slot for an out parameter
    T** reset_out()
    {
        if (mpObject) {
            T* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct IAudioSystem {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual int GetRecorderState();                          // +0x20
};
inline int GetRecorderState()
{
    IAudioSystem* a = (IAudioSystem*)EA::Audio::GetSystemAT();
    return a ? a->GetRecorderState() : 0;
}
struct cEmpire_s00c8_30f0 {
    uint32_t pad00[0x84 / 4];
    uint32_t mPoliticalID;      // +0x84
};
struct cPlanetRecord_s00c8_30f0 {
    struct Elem12 { uint32_t a, b, c; };
    uint32_t pad00[0x2c / 4];
    uint32_t mFlags;            // +0x2c
    uint32_t pad30[(0xd0 - 0x30) / 4];
    Elem12*  mpPlantsBegin;     // +0xd0
    Elem12*  mpPlantsEnd;       // +0xd4
    uint32_t GetID();           // 0x00ce6950
    uint32_t PlantCount() { return (uint32_t)(mpPlantsEnd - mpPlantsBegin); }
};
__forceinline cPlanetRecord_s00c8_30f0* GetActivePlanetRecord() { return (cPlanetRecord_s00c8_30f0*)SP::GetActivePlanetRecord(); }
__forceinline cEmpire_s00c8_30f0* GetPlayerEmpire() { return (cEmpire_s00c8_30f0*)SP::GetPlayerEmpire(); }
struct cRelationshipManager_s00c8_30f0 {
    __forceinline float RecordEvent(uint32_t politicalID, uint32_t otherID, uint32_t eventID, float scale)  // 0x00d06240
    { return ((SP::cRelationshipManager*)this)->RecordEvent(politicalID, otherID, (SP::eRelationshipEvents)eventID, scale); }
};
__forceinline cRelationshipManager_s00c8_30f0* RelationshipManager() { return (cRelationshipManager_s00c8_30f0*)SP::RelationshipManager(); }
namespace SP {
SP::cSPUIEventLog* EventLog();                                   // 0x00b3d3e0
}
using SP::EventLog;
struct cTutorial {
    __forceinline void TerraformLevelChanged(int level, int oldLevel) { ((cSPUISpace_s0106_78e0*)this)->FUN_010681e0(level, oldLevel); }
    __forceinline void Trigger(uint32_t id) { ((cSPUISpace_s0106_da70*)this)->PushToolWindowId(id); }
};
__forceinline cTutorial* GetTutorial() { return (cTutorial*)FUN_010666a0(); }
struct cSpaceGame {
    __forceinline void FUN_01005180(int a) { ((SP::cSPSimulatorSpaceGame*)this)->f5180(a); }  // 0x01005180
    __forceinline void* GetPlayerTribe() { return ((SP::cGameNounManager*)this)->GetPlayerTribe(); }  // 0x00bfc5f0
};
__forceinline cSpaceGame* SpaceGameGet() { return (cSpaceGame*)SP::SpaceGameGet(); }
struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} };
struct COwner { void FUN_00acd4a0(); };                   // 0x00acd4a0
struct ByteVector {                                          // eastl::vector, sp_vector_allocator
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    const char* mpAllocName;
    ~ByteVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct ResourceKey;
struct SimPlanet { int GetPlanetType() const; };                        // 0x00c70880
struct cPlanet_s00c7_1550 { void SetEcosystemStage(int); };              // 0x00c71550
struct cPlanet_s00c8_30f0 {
    uint32_t pad00[0x13c / 4];
    cPlanetRecord_s00c8_30f0* mpPlanetRecord;   // +0x13c
    ResourceKey* FUN_00c713e0();     // 0x00c713e0
    __forceinline int GetTScore() { return ((SimPlanet*)this)->GetPlanetType(); }  // 0x00c70880
    float    GetAtmosphereScore();    // 0x00c709d0
    float    GetTemperatureScore();   // 0x00c70a20
    bool     FUN_00c70a70();          // 0x00c70a70
    void     FUN_00c70aa0(float f);   // 0x00c70aa0
    void     SetNeedsReset(int b);    // 0x00c70de0
    int      GetTechLevel();          // 0x00c70e00
    __forceinline void SetEcosystemStage(int s) { ((cPlanet_s00c7_1550*)this)->SetEcosystemStage(s); }  // 0x00c71550
    __forceinline float GetWaterScore() { return ((float(__fastcall*)(void*))FUN_00c71d30)(this); }
    __forceinline cEmpire_s00c8_30f0* GetOwner() { return (cEmpire_s00c8_30f0*)((CPlanet*)this)->FUN_00c71e30(); }
};
struct cTerrainEntry {
    uint32_t pad00[0xa0 / 4];
    signed char mInitialLevel;        // +0xa0
    signed char mInitialPlants;       // +0xa1
};
struct cTerrainEntryMap {
    __forceinline cTerrainEntry& operator[](const uint32_t& key) { return *(cTerrainEntry*)((::GoalVec*)this)->FindOrAdd((unsigned int*)&key); }  // 0x00ba4e60
};
struct cTerrainSphere_s00c8_30f0 {
    uint32_t pad00[0x11c0 / 4];
    cTerrainEntryMap mEntries;        // +0x11c0
    __forceinline void SetTerraformLevel(uint32_t planetID, int level)   // 0x00c83090
    {
        SP::tPlanetKey key = { (int32_t)planetID };
        ((SP::cSimPlanetLowLOD_s00c8_29e0*)this)->FUN_00c83090(key, (signed char)level);
    }
    __forceinline bool HasMusic(uint32_t id) { return ((cHashTableD*)this)->Contains(id); }                  // 0x00c772c0
    __forceinline void PlayMusic(uint32_t id) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(id); }      // 0x00c77bf0
};
struct cGameData_s00c8_30f0;
struct ILocatorSub {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void v14();
    virtual void SetTerraformState(float f, uint32_t empireID, int a, void* reason, int b);   // +0x18
};
struct cCreatureLike {
    uint32_t pad00[0x120 / 4];
    ILocatorSub mSub;                 // +0x120
    uint32_t pad124[(0x158 - 0x124) / 4];
    float    mF158;                   // +0x158
};
struct cGameData_s00c8_30f0 {
    virtual int AddRef();
    virtual int Release();            // +0x04
virtual void v08();
virtual void* v0c(uint32_t type);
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
    virtual cCreatureLike* AsCreature();   // +0xac
    __forceinline void FUN_00bdc050();  // 0x00bdc050
};
struct CStub { void FUN_00bdc050(); };  // 0x00bdc050
__forceinline void cGameData_s00c8_30f0::FUN_00bdc050() { ((CStub*)this)->FUN_00bdc050(); }
struct GDIter {
    cGameData_s00c8_30f0** mp;
    __forceinline GDIter(cGameData_s00c8_30f0** p) : mp(p) {}
    __forceinline GDIter(const GDIter& x) : mp(x.mp) {}
};
struct false_type {};
GDIter FUN_00829110(GDIter first, GDIter last, GDIter dest, false_type);   // 0x00829110 uninitialized_copy (AddRefs)
struct sp_allocator { const char* mpName; };
struct V_00b93c60 { V_00b93c60* init(unsigned int, int); };  // 0x00b93c60
struct GameDataPtrVector {
    cGameData_s00c8_30f0** mpBegin;
    cGameData_s00c8_30f0** mpEnd;
    cGameData_s00c8_30f0** mpCapacity;
    sp_allocator mAllocator;

    __forceinline void DoInit(int n, const sp_allocator& a) { ((V_00b93c60*)this)->init(n, (int)&a); }  // 0x00b93c60 (VectorBase(n, allocator), out of line)

    __forceinline GameDataPtrVector(const GameDataPtrVector& x, int)
    {
        DoInit((int)(x.mpEnd - x.mpBegin), x.mAllocator);
        mpEnd = FUN_00829110(GDIter(x.mpBegin), GDIter(x.mpEnd), GDIter(mpBegin), false_type()).mp;
    }
    __forceinline GameDataPtrVector(const GameDataPtrVector& x)
    {
        int n = (int)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (cGameData_s00c8_30f0**)operator new(n * sizeof(cGameData_s00c8_30f0*), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) : 0;
        mpEnd = FUN_00829110(GDIter(x.mpBegin), GDIter(x.mpEnd), GDIter(mpBegin), false_type()).mp;
        mpCapacity = mpBegin + n;
    }
    __forceinline ~GameDataPtrVector()
    {
        for (cGameData_s00c8_30f0** p = mpBegin; p < mpEnd; ++p)
            if (*p) (*p)->Release();
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct tGameDataVector_s00c8_30f0 {
    bool              mbDirty;   // +0x0
    GameDataPtrVector mData;     // +0x4
};
struct cGameNounManager_s00c8_30f0 {
    tGameDataVector_s00c8_30f0* GetGameDataVector(Simulator::tGameDataVectorT* (*create)(), void (*f2)(), void (*filter)(), void (*f4)(),
                                       uint32_t typeID);   // 0x00b21340
    __forceinline void RemoveNoun(cGameData_s00c8_30f0* noun) { ((SP::cGameNounManager*)this)->RemoveNoun((SP::cGameData*)noun); }  // 0x00b225d0
    cGameData_s00c8_30f0* CreateNoun(uint32_t typeID);                 // 0x00b20c60
    void RemoveNounsOfType(uint32_t typeID);                // 0x00b22650
    void FUN_00b25ee0();                                    // 0x00b25ee0
    cTerrainSphere_s00c8_30f0* GetCurrentTerrainSphere();              // 0x00f67d90
};
__forceinline cGameNounManager_s00c8_30f0* NounManager() { return (cGameNounManager_s00c8_30f0*)SP::NounManager(); }
struct cTerraformingManager {
    __forceinline int GetTerraformLevel(cPlanetRecord_s00c8_30f0* record) { return ((struct ::TerraformingManager*)this)->PlanetTerraformDist(record); }          // 0x00bbc670
    bool DestroyEcosystemLevel(int level, cPlanet_s00c8_30f0* planet); // 0x00bbcb90
    void UpdatePlanetScores(cPlanet_s00c8_30f0* planet, float atmosphere, float temperature, bool b);  // 0x00bbcf00
    void FUN_00bbe740(cPlanet_s00c8_30f0* planet);                     // 0x00bbe740
    __forceinline void FUN_00bc1450(cPlanet_s00c8_30f0* planet) { ((struct ::TerraformingManager*)this)->UseTool((cPlanet_s00bc0740*)planet); }                     // 0x00bc1450
};
__forceinline cTerraformingManager* TerraformingManager() { return (cTerraformingManager*)SP::TerraformingManager(); }
struct rbtree_node;
struct ExtinctionMap {
    uint32_t     mCompare;          // +0x00
    rbtree_node* mpNodeRight;       // +0x04 (anchor)
    rbtree_node* mpNodeLeft;        // +0x08
    rbtree_node* mpNodeParent;      // +0x0c
    char         mColor;            // +0x10
    uint32_t     mnSize;            // +0x14

    void DoNukeSubtree(rbtree_node* p);   // 0x009a9600
    void clear()
    {
        DoNukeSubtree(mpNodeParent);
        mpNodeRight = (rbtree_node*)&mpNodeRight;
        mpNodeLeft = (rbtree_node*)&mpNodeRight;
        mpNodeParent = 0;
        mColor = 0;
        mnSize = 0;
    }
};
__forceinline cTerrainEntry& TerrainEntry(cPlanetRecord_s00c8_30f0* record)
{
    uint32_t planetID = record->GetID();
    cTerrainSphere_s00c8_30f0* sphere = ::NounManager()->GetCurrentTerrainSphere();
    return sphere->mEntries[planetID];
}
namespace SP {
struct cSimPlanetLowLOD_s00c8_30f0 { private:
public:
    uint32_t pad000[0x4c / 4];
    cPlanet_s00c8_30f0* mpPlanet;                   // +0x4c
    SP::cCubeSim mCells;                            // +0x50
    bool     mbScoresDirty;              // +0x1fd0
    uint8_t  pad1fd1[3];
    float    mF1fd4;                     // +0x1fd4
    float    mF1fd8;                     // +0x1fd8
    float    mLastAtmosphere;            // +0x1fdc
    float    mLastTemperature;           // +0x1fe0
    float    mLastWater;                 // +0x1fe4
    int      mLastTerraformLevel;        // +0x1fe8
    uint32_t pad1fec;
    SP::cSPTimer mCollapseTimer;                    // +0x1ff0
    uint8_t  pad2010[0x20];
    bool     mbFinishPending;            // +0x2030
    bool     mb2031;                     // +0x2031
    uint8_t  pad2032[0x2058 - 0x2032];
    uint8_t  mbPlanetKeyLoaded_2058;     // +0x2058
    uint8_t  pad2059[0x20a0 - 0x2059];
    ExtinctionMap mExtinctionMap;        // +0x20a0

    void FUN_00c7f060();                 // 0x00c7f060
    void FUN_00c82870();                 // 0x00c82870
    void FUN_00c7fab0(uint32_t dt);      // 0x00c7fab0

    void UpdateTerraforming(int arg);  // 0x00c830f0 (SP::cSimPlanetLowLOD::UpdateTerraforming)
};  // namespace SP
}
struct ResourceKey {
    uint32_t instanceID;
    uint32_t typeID;
    uint32_t groupID;
};
// ---- items of slice s00c830f0 end

// @ 0x00c7dfe0
bool CubeCell::Write(SP::cIObjectDatabaseOStream* stream)
{
    SP::cVarListSerializer ser1(this, g_1579c58, 0x1a80d26u);
    bool ok = ser1.Serialize(*stream);
    if (ok) {
        char* p = (char*)this + 0x04;
        for (int i = 0; i < 3; ++i) {
            SP::cVarListSerializer ser2(p, g_1579ae8, 0x1a80d26u);
            ser2.Serialize(*stream);
            p += 0x10;
        }
        p = (char*)this + 0x34;
        for (int i = 0; i < 2; ++i) {
            SP::cVarListSerializer ser2(p, g_1579ba0, 0x1a80d26u);
            ser2.Serialize(*stream);
            p += 0x10;
        }
    }
    return ok;
}

// @ 0x00c7e0a0
bool CubeCell::Read(SP::cIObjectDatabaseIStream* stream)
{
    SP::cVarListSerializer ser1(this, g_1579c58, 0x1a80d26u);
    bool ok = ser1.Serialize(*stream);
    if (ok) {
        char* p = (char*)this + 0x04;
        for (int i = 0; i < 3; ++i) {
            SP::cVarListSerializer ser2(p, g_1579ae8, 0x1a80d26u);
            ser2.Serialize(*stream);
            p += 0x10;
        }
        p = (char*)this + 0x34;
        for (int i = 0; i < 2; ++i) {
            SP::cVarListSerializer ser2(p, g_1579ba0, 0x1a80d26u);
            ser2.Serialize(*stream);
            p += 0x10;
        }
    }
    return ok;
}

// declarations used by the functions moved here from _at_00c70000.cpp
extern "C" char g_1473354[];   // 0x01473354 (address retail relocates here)
bool     __fastcall FUN_00c70a70_00(void*);              // 0x00c70a70

// @ 0x00c7e160
bool __stdcall AdvanceIndex(void* p)
{    int* v = (int*)p;
    v[3] += 0x54;
    if (++v[0] >= 4) {
        v[0] = 0;
        if (++v[1] >= 4) {
            v[1] = 0;
            if (++v[2] >= 6) {
                v[3] = 0;
                return false;
            }
        }
    }
    return true;}

// @ 0x00c7e1a0
void* cTargetList::Get(int* idx)
{
    int n = idx[0] + (idx[1] + idx[2] * 4) * 4;
    return (char*)this + n * 0x54;
}

// @ 0x00c7e1c0
bool __stdcall FUN_00c7e1c0(int* a, int* b)
{
    struct Int3 { int x, y, z; };
    Int3* B = (Int3*)b;
    B[0] = *(const Int3*)a; --B[0].x;
    B[1] = *(const Int3*)a; ++B[1].x;
    B[2] = *(const Int3*)a; --B[2].y;
    B[3] = *(const Int3*)a; ++B[3].y;
    if (a[0] > 0 && a[0] < 3 && a[1] > 0 && a[1] < 3) return false;
    int* p = b + 2;
    for (int i = 0; i < 4; ++i, p += 3) {
        int t = *p;
        SP_WrapCubeFace(4, (unsigned int*)&t, (unsigned int*)(p - 2), p - 1, 0, 0);
        *p = t;
    }
    return true;
}

// @ 0x00c7e280
void CS::FUN_00c7e280(void* a)
{
    h.mp4C = a;
    ((SP::cSPTimer*)h.timer1FF0)->Reset();
    ((SP::cSPTimer*)h.timer2010)->Reset();
    ((SP::cSPTimer*)h.timer2010)->Start();
    void* hTarget = (void*)&h.mp34;
    void* ms = SP::MessageServer();
    h.mp38 = ms;
    h.mp3C = hTarget;
    h.mp40 = (void*)g_1473354;
    h.mp44 = (void*)1;
    h.mp48 = 0;
    if (ms != 0 && hTarget != 0) {
        ((void(__thiscall*)(void*, void*, uint32_t))(*(void***)ms)[0x24 / 4])(ms, hTarget, 0x44448ed);
    }
}

// @ 0x00c7e2f0
void CS::FUN_00c7e2f0(char b)
{
    h.m2030 = (uint8_t)b;
    h.m2031 = 0;
    if (b != 0) ((SP::cSPTimer*)h.timer2038)->Restart();
    else { h.m1FD4 = 0.0f; h.m1FD8 = 0.0f; }
    if (h.mp4C != 0) {
        if (!FUN_00c70a70_00(h.mp4C))
            ((cPlanet_s00c8_30f0*)h.mp4C)->FUN_00c70aa0(((cPlanet_s00c8_30f0*)h.mp4C)->GetWaterScore());
    }
    ((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->f5180((int)(b == 0));
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { bool operator!=(EA::ResourceMan::Key const &, EA::ResourceMan::Key const &); } }

struct C_004df550_s00c7e370 { int FUN_004df550(unsigned int); };
// @ 0x00c7e370
int CS::FUN_00c7e370(int a1, int* key, int p3, int p4, int p5, int p6, int p7)
{
    int t1014, t1015, t1016, t1018, t1019, t1023, t1024, t1028, t1029, t1040, t1056;
    int t1010 = (int)((C_004df550_s00c7e370*)((int)SP::GetSpeciesManagerInstance()))->FUN_004df550((unsigned int)key);
    if (t1010 != 0) {
        if ((unsigned int)*(int*)((char*)t1010 + 1544) > 0) {
            if (*(int*)((char*)p3 + 64) == 0 || (t1014 = (int)(*(int*)((char*)p3 + 52)), !((t1014 != *(int*)(char*)key || (t1015 = (int)(*(int*)((char*)p3 + 56)), t1015 != *(int*)((char*)key + 4))) || (t1016 = (int)(*(int*)((char*)p3 + 60)), t1016 != *(int*)((char*)key + 8))))) {
                if (*(int*)((char*)p4 + 64) == 0 || (t1018 = (int)((int)p4 + 52), t1019 = (int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)t1018, *(EA::ResourceMan::Key const*)key), (unsigned char)t1019 == (unsigned char)0)) {
                    if (*(int*)((char*)p6 + 64) == 0 || (t1023 = (int)((int)p6 + 52), t1024 = (int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)t1023, *(EA::ResourceMan::Key const*)key), (unsigned char)t1024 == (unsigned char)0)) {
                        if (*(int*)((char*)p7 + 64) == 0 || (t1028 = (int)((int)p7 + 52), t1029 = (int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)t1028, *(EA::ResourceMan::Key const*)key), (unsigned char)t1029 == (unsigned char)0)) {
                            if (*(int*)((char*)p5 + 64) == 0) {
                                t1056 = 0;
                                return t1056;
                            }
                            if ((unsigned char)(int)EA::ResourceMan::operator!=(*(EA::ResourceMan::Key const*)((int)p5 + 52), *(EA::ResourceMan::Key const*)key) == 0) {
                                t1056 = 0;
                                return t1056;
                            }
                        }
                    }
                }
            }
            t1040 = 1;
            return t1040;
        } else if ((unsigned int)*(int*)((char*)t1010 + 1548) > 0) {
            int t1047 = 0;
            do {
                if (*(int*)((char*)p3 + t1047*16 + 16) != 0) {
                    t1040 = 1;
                    return t1040;
                }
                if (*(int*)((char*)p4 + t1047*16 + 16) != 0) {
                    t1040 = 1;
                    return t1040;
                }
                if (*(int*)((char*)p6 + t1047*16 + 16) != 0) {
                    t1040 = 1;
                    return t1040;
                }
                if (*(int*)((char*)p7 + t1047*16 + 16) != 0) {
                    t1040 = 1;
                    return t1040;
                }
                if (*(int*)((char*)p5 + t1047*16 + 16) != 0) {
                    t1040 = 1;
                    return t1040;
                }
                t1047 = t1047 + 1;
            } while (t1047 < 3);
        }
    }
    t1056 = 0;
    return t1056;
}

// @ 0x00c7e490
void __stdcall FUN_00c7e490(int a1, int a2, int p, int a4, char* e)
{
    (void)a1; (void)a2; (void)a4;
    int* pi = (int*)p;
    int* ei = (int*)e;
    if (*e != 0) {
        if (pi[1] == ei[1] && pi[2] == ei[2] && pi[3] == ei[3]) pi[4] = 0;
        if (pi[5] == ei[1] && pi[6] == ei[2] && pi[7] == ei[3]) pi[8] = 0;
        if (pi[9] == ei[1] && pi[10] == ei[2] && pi[11] == ei[3]) pi[12] = 0;
    } else {
        if (pi[0xd] == ei[1] && pi[0xe] == ei[2] && pi[0xf] == ei[3]) pi[0x10] = 0;
        if (pi[0x11] == ei[1] && pi[0x12] == ei[2] && pi[0x13] == ei[3]) pi[0x14] = 0;
    }
}

// @ 0x00c7e530
void __stdcall FUN_00c7e530(int a, int b, int p, int d, int* e)
{
    (void)a; (void)b; (void)d;
    if (*(int*)(p + 0x34) == e[0] && *(int*)(p + 0x38) == e[1] && *(int*)(p + 0x3c) == e[2]) {
        *(int*)(p + 0x34) = e[3]; *(int*)(p + 0x38) = e[4]; *(int*)(p + 0x3c) = e[5];
    }
    if (*(int*)(p + 0x44) == e[0] && *(int*)(p + 0x48) == e[1] && *(int*)(p + 0x4c) == e[2]) {
        *(int*)(p + 0x44) = e[3]; *(int*)(p + 0x48) = e[4]; *(int*)(p + 0x4c) = e[5];
    }
}

// The cell next to (x, y) on the given face of the 4x4 cube grid, wrapping across face edges.
static inline CubeCell* GetWrappedCell(CubeCell* cells, int face, int x, int y)
{
    SP_WrapCubeFace(4, (unsigned int*)&face, (unsigned int*)&x, &y, 0, 0);
    return &cells[x + (y + face * 4) * 4];
}

// @ 0x00c7e5d0
void CS::SafeFilter(int planet, int face, int x, int y, CubeCellFn fn, int userData)
{
    CubeCell* neighbours[4];
    neighbours[0] = GetWrappedCell(h.mCells, face, x + 1, y);
    neighbours[1] = GetWrappedCell(h.mCells, face, x - 1, y);
    neighbours[2] = GetWrappedCell(h.mCells, face, x, y + 1);
    neighbours[3] = GetWrappedCell(h.mCells, face, x, y - 1);

    CubeCell* cell = &h.mCells[x + (y + face * 4) * 4];
    int coord[3];
    coord[0] = x; coord[1] = y; coord[2] = face;
    float position[3];
    (((CS_PMF_00c7ed00*)this)->*fn)(planet, (float*)FUN_00684c50_00(position, 4, coord), cell, neighbours, userData);
}

// Calls the callback for every cell of the cube grid: the inner cells of each face, whose neighbours are on the same
// face, and then the cells along the face's edges.
// @ 0x00c7e780
void CS::FUN_00c7e780(int planet, CubeCellFn fn, int userData)
{
    int face = 0;
    for (CubeCell* innerCells = &h.mCells[5]; face < 6; ++face, innerCells += 16) {
        CubeCell* cell = innerCells;
        for (int y = 1; y < 3; ++y) {
            for (int x = 1; x < 3; ++x) {
                CubeCell* neighbours[4];
                neighbours[0] = cell + 1;
                neighbours[1] = cell - 1;
                neighbours[2] = cell + 4;
                neighbours[3] = cell - 4;
                int coord[3];
                coord[0] = x; coord[1] = y; coord[2] = face;
                float position[3];
                (((CS_PMF_00c7ed00*)this)->*fn)(planet, (float*)FUN_00684c50_00(position, 4, coord), cell, neighbours, userData);
                ++cell;
            }
            cell += 2;
        }
        for (int y = 1; y < 3; ++y) {
            SafeFilter(planet, face, 0, y, fn, userData);
            SafeFilter(planet, face, 3, y, fn, userData);
        }
        for (int x = 0; x < 4; ++x) {
            SafeFilter(planet, face, x, 0, fn, userData);
            SafeFilter(planet, face, x, 3, fn, userData);
        }
    }
}

extern SP::cDataSerializerGeneric gSimPlanetLowLODSerializer; // 0x01579cd0

// @ 0x00c7e8f0
bool CS::FUN_00c7e8f0(SP::cIObjectDatabaseOStream* s)
{
    CubeCell* cell = h.mCells;
    int count = 0x60;
    do {
        cell->Write(s);
        ++cell;
    } while (--count != 0);
    SP::cVarListSerializer ser(this, &gSimPlanetLowLODSerializer,
        SP::cVarListSerializer::kSignature);
    bool result = ser.Serialize(*s) ? true : false;
    return result;
}

// @ 0x00c7e950
bool CS::FUN_00c7e950(SP::cIObjectDatabaseIStream* s)
{
    CubeCell* cell = h.mCells;
    int count = 0x60;
    do {
        cell->Read(s);
        ++cell;
    } while (--count != 0);
    SP::cVarListSerializer ser(this, &gSimPlanetLowLODSerializer,
        SP::cVarListSerializer::kSignature);
    bool result = ser.Serialize(*s) ? true : false;
    return result;
}

// @ 0x00c7e9b0
bool CS::FUN_00c7e9b0(int msg, int unk)
{
    (void)unk;
    if (msg != 0x44448ed) return false;
    if (GetUniverseContext() == 0) {
        if (h.mp18 == SP::GetActivePlanet())
            h.mCells[0x5f].m1F9C = 1;
    }
    return true;
}

// @ 0x00c7e9f0
bool __cdecl FUN_00c7e9f0(void* io, void** out)
{
    void* a = ((void*(__thiscall*)(void*))(*(void***)io)[0x20 / 4])(io);
    void* b = ((void*(__thiscall*)(void*))(*(void***)a)[0x18 / 4])(a);
    int x;
    EA::IO::ReadInt32((EA::IO::IStream*)b, &x, 1, 0);
    *out = (void*)x;
    return true;
}

// @ 0x00c7ea30
int* __cdecl FUN_00c7ea30(int* a, int* b, int* out)
{
    while (a != b) {
        if (out != 0) { out[0] = a[0]; out[1] = a[1]; out[2] = a[2]; out[3] = a[3]; }
        a += 4;
        out += 4;
    }
    return out;
}

// @ 0x00c7ea70
void* CS::ctor_00c7ea70()
{
    CubeElem* p = mElems;
    int n = 0x5f;
    do {
        p->m00 = 0;
        vector_ctor_iterator_00401930(&p->mVec0, 0x10, 3, (void*)FUN_00faed90);
        vector_ctor_iterator_00401930(&p->mVec1, 0x10, 2, (void*)FUN_00faed90);
        p += 1;
    } while (--n >= 0);
    operator_new_array_011e073e(this, 0, 0x1f80);
    return this;
}

// @ 0x00c7ead0
void CS::FUN_00c7ead0(int* out)
{
    out[2] = 0; out[0] = 0; out[1] = 0; out[3] = (int)this;
}

// The cell a direction from the planet's centre falls in.
static __forceinline int CellIndex(cSPVector3 const& dir)
{
    enum { kFaceSize = 4 };
    float ax = fabsf(dir.x);
    float ay = fabsf(dir.y);
    float az = fabsf(dir.z);
    const float half = kFaceSize * 0.5f;
    int column, row, face;
    if (az >= ax && az >= ay) {
        column = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
        row = SseTruncToInt((dir.y / az + 1.0f) * half);
        face = (dir.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        column = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
        row = SseTruncToInt((dir.x / ay + 1.0f) * half);
        face = (dir.y >= 0.0f) ? 4 : 5;
    } else {
        column = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
        row = SseTruncToInt((dir.z / ax + 1.0f) * half);
        face = (dir.x >= 0.0f) ? 2 : 3;
    }
    if (column == kFaceSize) column = kFaceSize - 1;
    if (row == kFaceSize) row = kFaceSize - 1;
    return (face * kFaceSize + row) * kFaceSize + column;
}

// @ 0x00c7eaf0
SP::cCubeSimData& SP::cCubeSim::GetAt(cSPVector3 const& dir)
{
    return mData[CellIndex(dir)];
}

// @ 0x00c7ecb0
void CS::FUN_00c7ecb0()
{
    void* p = h.mp38;
    if (p != 0) {
        void* a2 = h.mp3C;
        void* a3 = h.mp40;
        void* a4 = h.mp44;
        void* a5 = h.mp48;
        h.mp38 = 0;
        RemoveHandler_00571db0(p, a2, a3, a4, a5);
    }
    h.mp4C = (void*)0;
    _ReadWriteBarrier();
    if (h.mp2C != (void*)0) {
        void* q = h.mp2C;
        h.mp2C = (void*)0;
        ((void(__thiscall*)(void*))(*(void***)q)[1])(q);
    }
}


// @ 0x00c7ed00
void CS::FUN_00c7ed00(int* a, int* b)
{
    int local[6];
    local[0] = a[0]; local[1] = a[1]; local[2] = a[2];
    local[3] = b[0]; local[4] = b[1]; local[5] = b[2];
    ((CS_PMF_00c7ed00*)this)->Filter(0, &CS_PMF_00c7ed00::ReplaceSpeciesFn, local);
}

// @ 0x00c7ed50
void __stdcall FUN_00c7ed50(int a1, int a2, int p, int a4, int* e)
{
    (void)a1; (void)a2; (void)a4;
    int n0 = (e[1] - e[0]) / 0xc;
    int n1 = (e[0xb] - e[0xa]) / 0xc;
    for (int k = 0; k < 3; ++k) {
        int* q = (int*)(p + 4 + k * 0x10);
        for (int i = 0; i < n0; ++i) {
            int* r = (int*)(e[0] + i * 0xc);
            if (q[0] == r[0] && q[1] == r[1] && q[2] == r[2]) {
                int* s = (int*)(e[5] + i * 0xc);
                q[0] = s[0]; q[1] = s[1]; q[2] = s[2];
            }
        }
    }
    for (int k = 0; k < 2; ++k) {
        int* q = (int*)(p + 0x34 + k * 0x10);
        for (int i = 0; i < n1; ++i) {
            int* r = (int*)(e[0xa] + i * 0xc);
            if (q[0] == r[0] && q[1] == r[1] && q[2] == r[2]) {
                int* s = (int*)(e[0xf] + i * 0xc);
                q[0] = s[0]; q[1] = s[1]; q[2] = s[2];
            }
        }
    }
}

// A planet record's place on the terraforming chart (SP::cPlanetRecord).
struct cChartedPlanet_00c7ee50 {
    char  mPad000[0xb0];
    float mChartX;                                                          // +0xb0
    float mChartY;                                                          // +0xb4
};
struct cMissionList_00c7ee50 { SP::cSPMission** mpBegin; SP::cSPMission** mpEnd; };
static inline const float& Lesser_00c7ee50(const float& a, const float& b) { return a < b ? a : b; }
static inline bool IsWithin_00c7ee50(float fDistance, float fTolerance) { return fTolerance > fabsf(fDistance); }

// Whether the planet's place on the terraforming chart is settled in its target: a corner of the chart for a planet of
// level 0, the middle of its level's ring for one that meets the next level's requirements and has no mission of its own.
// @ 0x00c7ee50
bool CS::FUN_00c7ee50()
{
    if (h.m2031 == 0) {
        SP::cSPTimer* const pTimer = (SP::cSPTimer*)h.timer2038;
        if (pTimer->IsRunning() && pTimer->GetElapsedTime() > gTerraformCheckDelay)
            h.m2031 = 1;
        return false;
    }

    const float bullseyeRadius = cTerraformTuning_GetFloraBullseyeRadius_01049c90(SP::GetTerraformTuning());
    if ((gBullseyeToleranceGuard & 1) == 0) {
        const float half = bullseyeRadius * 0.5f;
        const float most = 0.02f;
        gBullseyeToleranceGuard |= 1;
        gBullseyeTolerance = Lesser_00c7ee50(half, most);
    }

    cChartedPlanet_00c7ee50* const pRecord = *(cChartedPlanet_00c7ee50**)((char*)h.mp4C + 0x13c);
    const int level = ((struct TerraformingManager*)SP::TerraformingManager())->PlanetTerraformDist(pRecord);
    if (level == 0) {
        const float x = pRecord->mChartX;
        if (IsWithin_00c7ee50(x, gBullseyeTolerance) || IsWithin_00c7ee50(x - 1.0f, gBullseyeTolerance)) {
            const float y = pRecord->mChartY;
            if (IsWithin_00c7ee50(y, gBullseyeTolerance) || IsWithin_00c7ee50(y - 1.0f, gBullseyeTolerance))
                return true;
        }
        return false;
    }
    if (!((struct TerraformingManager*)SP::TerraformingManager())->check_requirements((int)pRecord))
        return false;

    cMissionList_00c7ee50* const pMissions = (cMissionList_00c7ee50*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
    for (SP::cSPMission **it = pMissions->mpBegin, **end = pMissions->mpEnd; it != end; ++it) {
        SP::cSPMission* const pMission = *it;
        if (pMission && pMission->GetMissionID() == 0x311cc10f && pMission->GetTargetPlanet() == h.mp4C)
            return false;
    }
    const float ring = GetTerraformRadius_00fc1fa0(level) - bullseyeRadius;
    const float dx = pRecord->mChartX - 0.5f, dy = pRecord->mChartY - 0.5f;
    const float distance = sqrtf(dx * dx + dy * dy);
    if (IsWithin_00c7ee50(distance - ring, gBullseyeTolerance)
        && IsWithin_00c7ee50(h.m1FD4, gTerraformSettleTolerance)
        && IsWithin_00c7ee50(h.m1FD8, gTerraformSettleTolerance))
        return true;
    return false;
}

// Walks the 4x4x6 cell grid (0x54-byte cells from +0x50); the cell pointer goes null past the last one.
struct LowLODGridCellIter {
  s32 mX;
  s32 mY;
  s32 mZ;
  char* mpCell;
  LowLODGridCellIter(char* first)
  {
    mZ = 0;
    mX = 0;
    mY = 0;
    mpCell = first;
  }
  void operator++()
  {
    mX++;
    mpCell += 0x54;
    if (mX >= 4) {
      mY++;
      mX = 0;
      if (mY >= 4) {
        mZ++;
        mY = 0;
        if (mZ >= 6)
          mpCell = 0;
      }
    }
  }
};

// What the height update asks of the planet and its fruit.
struct TerrainSphere_s00c7_f060 { virtual void V00(); virtual void V04(); virtual void V08(); virtual SP::cTerrainMapSet* GetMapSet(); };   // +0x0c
struct TerrainMaps_s00c7_f060 { uint8_t mPad00[0x3c]; float mSeaLevel; };                       // +0x3c
struct PlanetModel_s00c7_f060 { uint8_t mPad00[0x24]; TerrainSphere_s00c7_f060* mpTerrainSphere; };   // +0x24
struct Fruit_s00c7_f060 { uint8_t mPad0000[8]; cSPVector3 mPosition; uint8_t mPad0014[0x19a8 - 0x14]; };
struct Fruits_s00c7_f060 { Fruit_s00c7_f060* mpBegin; Fruit_s00c7_f060* mpEnd; };
struct FruitManager_s00c7_f060 { uint8_t mPad00000[0x1e5f0]; Fruits_s00c7_f060 mFruits; };       // +0x1e5f0
enum { kCellWater = 1, kCellShore = 2, kCellLand = 3 };

// Marks each cell as water, shore or land, and each cell with fruit above the water as land.
// @ 0x00c7f060
void SP::cSimPlanetLowLOD_s00c8_30f0::FUN_00c7f060()
{
    PlanetModel_s00c7_f060* const model = (PlanetModel_s00c7_f060*)SP::PlanetModel();
    TerrainSphere_s00c7_f060* const sphere = model->mpTerrainSphere;
    if (!sphere)
        return;
    SP::cTerrainMapSet* const maps = sphere->GetMapSet();
    const float seaLevel = ((TerrainMaps_s00c7_f060*)maps)->mSeaLevel;
    for (LowLODGridCellIter it((char*)&mCells); it.mpCell != 0; ++it) {
        float lowest, highest;
        maps->GetHeightRange(2, it.mZ, it.mX, it.mY, &lowest, &highest);
        if (lowest > seaLevel)
            *(int*)it.mpCell = kCellLand;
        else if (highest < seaLevel)
            *(int*)it.mpCell = kCellWater;
        else
            *(int*)it.mpCell = kCellShore;
    }

    Fruits_s00c7_f060& fruits = ((FruitManager_s00c7_f060*)SP::FruitManager())->mFruits;
    for (Fruit_s00c7_f060* fruit = fruits.mpBegin; fruit != fruits.mpEnd; ++fruit) {
        if (!((cPlanetModel_s00b7e3e0*)model)->FUN_00b7e3e0((float*)&fruit->mPosition))
            *(int*)&mCells.mData[CellIndex(fruit->mPosition)] = kCellLand;
    }
}

// @ 0x00c7f300
u8 __fastcall FUN_00c7f300(void* self, void* dummy, u32* key, float x, float y, float z)
{
  (void)dummy;
  if ((x != gInvalidPosition[0] || y != gInvalidPosition[1] || z != gInvalidPosition[2]) && *key != 0) {
    u32* kp = key;
    void* e = &((SP::cCubeSim*)((char*)self + 0x50))->GetAt(*(cSPVector3*)&x);
    u32 k0 = kp[0];
    s32 i = 0;
    s32* p = (s32*)((char*)e + 0xc);
    do {
      if (p[-2] == (s32)k0 && p[-1] == (s32)kp[1] && p[0] == (s32)kp[2] && p[1] > 0)
        return 1;
      i++;
      p += 4;
    } while (i < 3);
  }
  return 0;
}

// Mission-list stand-ins for FUN_00c7f390.
struct LodMissionObj { u32 pad[0x130 / 4]; u32 mFlags; };    // +0x130 flags (bit 3: complete)
struct LodMission {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual LodMissionObj* Cast(u32 iid);                    // +0x0c
    // GetTargetPlanet: SP::cSPMission (0x00970b30)
};
struct LodMissionList { LodMission** mpBegin; LodMission** mpEnd; };
extern "C" char g_1473368[];                                 // achievement/event table

// @ 0x00c7f390
void __cdecl FUN_00c7f390(void)
{
  LodMissionList* list = (LodMissionList*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList();
  s32 n = (s32)(list->mpEnd - list->mpBegin);
  for (s32 i = 0; i < n; i++) {
    LodMission* m = list->mpBegin[i];
    if ((void*)((SP::cSPMission*)m)->GetTargetPlanet() == SP::GetActivePlanet() && m != 0) {
      LodMissionObj* o = m->Cast(0x35988ee);
      if (o != 0 && (bool)((o->mFlags >> 3) & 1)) {
        if (SP::FUN_01044640() != 0)
          FUN_01041c50((int)"SPG_TerraformMissionComplete", (void*)0x9fc86b19, 1);
        return;
      }
    }
  }
}

// @ 0x00c7f430
u8 __fastcall FUN_00c7f430(void* self, void* dummy, s32* keyword, float* coords)
{
  (void)dummy;
  float x = coords[0];
  if ((x != gInvalidPosition[0] || coords[1] != gInvalidPosition[1] || coords[2] != gInvalidPosition[2])
      && *keyword != 0) {
    s32* kp = keyword;
    void* e = &((SP::cCubeSim*)((char*)self + 0x50))->GetAt(*(cSPVector3*)coords);
    s32 k0 = kp[0];
    s32 i = 0;
    s32* p = (s32*)((char*)e + 0x3c);
    do {
      if (p[-2] == k0 && p[-1] == kp[1] && p[0] == kp[2] && p[1] > 0) return 1;
      i++;
      p += 4;
    } while (i < 2);
  }
  return 0;
}

// @ 0x00c7f4c0
s32 __fastcall FUN_00c7f4c0(void* self, void* dummy, s32* key)
{
  (void)dummy;
  s32 result = 0;
  for (LowLODGridCellIter it((char*)self + 0x50); it.mpCell != 0; ++it) {
    s32 i = 0;
    for (s32* p = (s32*)(it.mpCell + 0x3c); i < 2; i++, p += 4) {
      if (p[-2] == key[0] && p[-1] == key[1] && p[0] == key[2]) {
        switch (i) {
        case 0: result = 1; break;
        case 1: result = 2; break;
        }
        break;
      }
    }
  }
  return result;
}

// @ 0x00c7f560
void** __fastcall FUN_00c7f560(void* self, void* dummy, void** out, u32* key)
{
  (void)dummy;
  void* node = *(void**)((char*)self + 0xc);
  void* best = (char*)self + 4;
  if (node != 0) {
    do {
      u32* p = (u32*)node;
      u8 less;
      if (p[4] != key[0]) less = (u8)(p[4] < key[0]);
      else if (p[6] != key[2]) less = (u8)(p[6] < key[2]);
      else less = (u8)(p[5] < key[1]);
      if (!less) {
        best = node;
        node = *(void**)((char*)node + 4);
      } else {
        node = *(void**)((char*)node);
      }
    } while (node != 0);
  }
  *out = best;
  return out;
}

struct ForceVector_c7f5b0 {
    float x, y;
    __forceinline ForceVector_c7f5b0() {}
    __forceinline ForceVector_c7f5b0(float ax, float ay) : x(ax), y(ay) {}
};
struct ResourceKey_c7f5b0 {
    u32 mnInstance, mnType, mnGroup;
    __forceinline ResourceKey_c7f5b0() {}
    __forceinline bool operator!=(const ResourceKey_c7f5b0& r) const { return mnInstance != r.mnInstance || mnType != r.mnType || mnGroup != r.mnGroup; }
};
extern const ResourceKey_c7f5b0 gNullKey_c7f5b0;             // 0x01694bb8
void __stdcall fn_bbc870(int* pKey, int nLevel, int nKind, void* pPlanet);   // 0x00bbc870, defined in SPGonzago/SPUISpace.cpp
typedef ResourceKey_c7f5b0* (__thiscall* GetSpeciesFn_c7f5b0)(void* pManager, ResourceKey_c7f5b0* pKey, int nLevel, u32 nKind, void* pPlanet);   // as retail calls it
struct PropertyValue_c7f5b0 {
    union { float mfValue; const float* mpValue; };
    u32 mPad04[3];
    u16 mnFlags;                                             // +0x10
    u16 mnType;                                              // +0x12
};
struct PropertyList_c7f5b0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20();
    virtual bool GetProperty(u32 id, PropertyValue_c7f5b0** ppValue);   // +0x24
};
struct TerraformTuning_c7f5b0 {
    PropertyList_c7f5b0* mpProperties;                       // +0x00
    __forceinline float GetFloat(u32 id) const
    {
        float fValue = 0.0f;
        PropertyValue_c7f5b0* pValue;
        if (mpProperties && mpProperties->GetProperty(id, &pValue) && pValue->mnType == 13)
            fValue = *((pValue->mnFlags & 0x30) ? pValue->mpValue : &pValue->mfValue);
        return fValue;
    }
};
struct PlanetRecord_c7f5b0 {                                 // SP::cPlanetRecord
    char  mPad00[0x2c];
    u32   mnFlags;                                           // +0x2c
    char  mPad30[0x80];
    float mfTemperature;                                     // +0xb0
    __forceinline bool HasFlag(int nBit) const { return (mnFlags >> nBit) & 1; }
    // which of the two orbit flags is set
    __forceinline int GetOrbit() const
    {
        const bool bFlag12 = HasFlag(12);
        const bool bFlag13 = HasFlag(13);
        if (!bFlag12 && bFlag13)
            return 1;
        if (!bFlag12 && !bFlag13)
            return 0;
        return 2;
    }
};
float FUN_00fc1fa0(int nLevel);                              // 0x00fc1fa0, the radius of a terraforming level
static __forceinline float Normalize_c7f5b0(ForceVector_c7f5b0& v)
{
    float f = v.x * v.x + v.y * v.y;
    if (f > 1.5258789e-05f) {
        f = sqrtf(f);
        const float fInverse = 1.0f / f;
        v.x *= fInverse;
        v.y *= fInverse;
    } else {
        f = 0.0f;
    }
    return f;
}
static __forceinline float SmoothStep_c7f5b0(float fLow, float fHigh, float f)
{
    const float t = (SseClamp(f, fLow, fHigh) - fLow) / (fHigh - fLow);
    return (3.0f - 2.0f * t) * t * t;
}
static __forceinline float Quadratic_c7f5b0(float f, float fSquare, float fLinear, float fConstant) { return (f * fSquare + fLinear) * f + fConstant; }
struct SimPlanet_c7f5b0 { ForceVector_c7f5b0* CalculateTerraformForces(ForceVector_c7f5b0* __restrict pResult, PlanetRecord_c7f5b0* pPlanet, const ForceVector_c7f5b0& rPosition); };

// @ 0x00c7f5b0
// The force that moves a planet's marker on the bullseye: away from the middle, held back by the species of each level.
ForceVector_c7f5b0* SimPlanet_c7f5b0::CalculateTerraformForces(ForceVector_c7f5b0* __restrict pResult, PlanetRecord_c7f5b0* pPlanet, const ForceVector_c7f5b0& rPosition)
{
    TuneC* const pTuning = (TuneC*)SP::GetTerraformTuning();
    const int nLevel = ((struct TerraformingManager*)SP::TerraformingManager())->PlanetTerraformDist(pPlanet);

    ForceVector_c7f5b0 direction;
    direction.x = rPosition.x - 0.5f;
    direction.y = rPosition.y - 0.5f;
    const float fDistance = Normalize_c7f5b0(direction);
    ForceVector_c7f5b0 rate;
    rate.x = pTuning->GetWaterDivergenceRate();
    rate.y = pTuning->GetAtmosphereDivergenceRate();
    float fForce = (float)pow(fDistance, pTuning->GetBullseyeSteepnessPower())
        * (direction.x * (rate.x * direction.x) + direction.y * (rate.y * direction.y));
    const float fFloraRadius = pTuning->GetFloraBullseyeRadius();
    const float fFloraScalar = pTuning->GetFloraBullseyeForceScalar();

    int species[3] = { 0, 0, 0 };
    if (void* const pManager = SP::TerraformingManager()) {
        for (int i = 1; i <= 3; ++i) {
            if (*((GetSpeciesFn_c7f5b0)&fn_bbc870)(pManager, &ResourceKey_c7f5b0(), i, 0x6d60a1cc, pPlanet) != gNullKey_c7f5b0)
                ++species[i - 1];
            if (*((GetSpeciesFn_c7f5b0)&fn_bbc870)(pManager, &ResourceKey_c7f5b0(), i, 0x29c388a, pPlanet) != gNullKey_c7f5b0)
                ++species[i - 1];
            if (*((GetSpeciesFn_c7f5b0)&fn_bbc870)(pManager, &ResourceKey_c7f5b0(), i, 0x3a8be428, pPlanet) != gNullKey_c7f5b0)
                ++species[i - 1];
        }
    }
    for (int i = 0; i < nLevel; ++i) {
        if (species[i] > 0) {
            const float fInner = FUN_00fc1fa0(i + 1) - fFloraRadius;
            if (fDistance > fInner)
                fForce -= SmoothStep_c7f5b0(fInner, fInner + fFloraRadius, fDistance) * (species[i] * fFloraScalar);
        }
    }
    const ForceVector_c7f5b0 force(fForce * direction.x, fForce * direction.y);
    pResult->x = force.x;
    pResult->y = force.y;

    const TerraformTuning_c7f5b0* const pProperties = (const TerraformTuning_c7f5b0*)pTuning;
    const float fConstant = pProperties->GetFloat(0x5a72fa9);
    const float fLinear = pProperties->GetFloat(0x5a72fad);
    const float fSquare = pProperties->GetFloat(0x5a72fb0);
    const int nOrbit = pPlanet->GetOrbit();
    if (nOrbit == 2) {
        const float fPull = Quadratic_c7f5b0(1.0f - rPosition.x, fSquare, fLinear, fConstant);
        pResult->x += fPull;
    } else if (nOrbit == 1) {
        pResult->x -= Quadratic_c7f5b0(rPosition.x, fSquare, fLinear, fConstant);
    }
    if (((SP::cPlanetRecord*)pPlanet)->GetTechLevel() == 5
        && (int)((SP::cGameNounManager*)((SP::cPlanetRecord*)pPlanet)->GetStarRecord())->GetAvatar() == ((Obj_s0088_5c90*)SP::StarManager())->m_885c90()) {
        if (pPlanet->mfTemperature > 0.5f)
            pResult->y += Quadratic_c7f5b0(1.0f - rPosition.y, fSquare, fLinear, fConstant);
        else
            pResult->y -= Quadratic_c7f5b0(rPosition.y, fSquare, fLinear, fConstant);
    }
    return pResult;
}

// The planet's place on the terraforming bullseye (cPlanetRecord), as the bounce uses it.
struct BullseyeRecord_00c7fab0 {
  uint32_t mUnk00[0xb0 / 4];
  float mAtmosphere;               // +0xb0
  float mTemperature;              // +0xb4
  float mWater;                    // +0xb8
};
struct BullseyeVector_00c7fab0 { float mTemperature, mAtmosphere; };
typedef void* (SimPlanet_c7f5b0::*TerraformForces_00c7fab0)(BullseyeVector_00c7fab0* force, BullseyeRecord_00c7fab0* record, const BullseyeVector_00c7fab0& position);

// @ 0x00c7fab0
// Rolls the planet's marble over the terraforming bullseye for dt milliseconds.
void SP::cSimPlanetLowLOD_s00c8_30f0::FUN_00c7fab0(uint32_t dt)
{
  BullseyeRecord_00c7fab0* const record = *(BullseyeRecord_00c7fab0**)((char*)mpPlanet + 0x13c);
  TuneC* const tuning = (TuneC*)SP::GetTerraformTuning();
  const float t = tuning->GetBullseyeTimeScale() * dt * 0.001f;
  const float inverseMass = 1.0f / tuning->GetBullseyeMarbleMass();

  BullseyeVector_00c7fab0 force;
  {
    const BullseyeVector_00c7fab0 position = { record->mTemperature, record->mAtmosphere };
    (((SimPlanet_c7f5b0*)this)->*(TerraformForces_00c7fab0)&SimPlanet_c7f5b0::CalculateTerraformForces)(&force, record, position);
  }
  mF1fd8 += force.mTemperature * inverseMass * t;
  mF1fd4 += force.mAtmosphere * inverseMass * t;

  if (record->mTemperature >= 0.999f && mF1fd8 > 0.0f)
    mF1fd8 = 0.0f;
  if (record->mTemperature <= 0.001f && mF1fd8 < 0.0f)
    mF1fd8 = 0.0f;
  if (record->mAtmosphere >= 0.999f && mF1fd4 > 0.0f)
    mF1fd4 = 0.0f;
  if (record->mAtmosphere <= 0.001f && mF1fd4 < 0.0f)
    mF1fd4 = 0.0f;

  mF1fd4 -= tuning->GetBullseyeMarbleDragCoeff() * mF1fd4 * fabsf(mF1fd4) * t;
  mF1fd8 -= tuning->GetBullseyeMarbleDragCoeff() * mF1fd8 * fabsf(mF1fd8) * t;
  record->mAtmosphere += mF1fd4 * t;
  record->mTemperature += mF1fd8 * t;
  mF1fd4 *= powf(1.0f - tuning->GetBullseyeMarbleDamping(), t);
  mF1fd8 *= powf(1.0f - tuning->GetBullseyeMarbleDamping(), t);

  record->mAtmosphere = SseClamp(record->mAtmosphere, 0.0f, 1.0f);
  record->mTemperature = SseClamp(record->mTemperature, 0.0f, 1.0f);
  if (record->mWater >= 0.0f) {
    BullseyeVector_00c7fab0 range;
    TerraBlend(&range.mTemperature, record->mAtmosphere, record->mTemperature);
    record->mWater = SseClamp(record->mWater, range.mTemperature, range.mAtmosphere);
  }
}

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01473388[];
extern "C" unsigned char g_01473398[];
extern "C" unsigned char g_014733a8[];
struct C_007611f0_s00c7fdd0 { void FUN_007611f0(unsigned int, unsigned int); };
struct C_009a9600_s00c7fdd0 { void FUN_009a9600(unsigned int); };
struct il2c_m1_00c7fdd0 {
    __forceinline void f_s00c7fdd0(int t1002) {
        int t1004;
        *(int*)((char*)(t1002)) = (int)((int)g_014733a8);
        *(int*)((char*)(t1002) + 4) = (int)((int)g_01473398);
        *(int*)((char*)(t1002) + 52) = (int)((int)g_01473388);
        t1004 = (int)(*(int*)((char*)((int)this) + 12));
        ((C_009a9600_s00c7fdd0*)((int)this))->FUN_009a9600((unsigned int)(t1004));
    }
};
struct il2c_m2_00c7fdd0 {
    __forceinline void f_s00c7fdd0() {
        int t1009;
        int t1010;
        int t1016;
        t1009 = (int)(*(int*)((char*)this + 8));
        t1010 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0_s00c7fdd0*)((int)this))->FUN_007611f0((unsigned int)(t1010), (unsigned int)(t1009));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1016 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1016);
        }
    }
};
struct il2c_m3_00c7fdd0 {
    __forceinline void f_s00c7fdd0() {
        int t1020;
        int t1021;
        int t1027;
        t1020 = (int)(*(int*)((char*)this + 8));
        t1021 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0_s00c7fdd0*)((int)this))->FUN_007611f0((unsigned int)(t1021), (unsigned int)(t1020));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1027 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1027);
        }
    }
};
struct il2c_m4_00c7fdd0 {
    __forceinline void f_s00c7fdd0() {
        int t1043;
        int t1044;
        int t1045;
        int t1046;
        int t1047;
        t1043 = (int)(*(int*)((char*)this));
        if (t1043 != (int)0) {
            t1044 = (int)(*(int*)((char*)this + 16));
            t1045 = (int)(*(int*)((char*)this + 12));
            t1046 = (int)(*(int*)((char*)this + 8));
            t1047 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1043, (EA::Messaging::IHandler *)t1047, (unsigned int const *)t1046, (unsigned int)t1045, (int)t1044);
        }
    }
};
// @ 0x00c7fdd0
void __fastcall FUN_00c7fdd0(void* self, void* dummy)
{
    int t1002 = (int)self;
    ((il2c_m1_00c7fdd0*)((int)(t1002 + 8352)))->f_s00c7fdd0(t1002);
    ((il2c_m2_00c7fdd0*)((int)(t1002 + 8320)))->f_s00c7fdd0();
    ((il2c_m3_00c7fdd0*)((int)(t1002 + 8288)))->f_s00c7fdd0();
    ((SP::cGonzagoTimer*)(t1002 + 8248))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 8208))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((SP::cGonzagoTimer*)(t1002 + 8176))->SP::cGonzagoTimer::~cGonzagoTimer();
    ((il2c_m4_00c7fdd0*)((int)(t1002 + 56)))->f_s00c7fdd0();
    *(int*)((char*)t1002 + 52) = (int)g_013eb394;
    ((SP::cGameData_s00b1_81d0*)t1002)->DtorBody();
}

// @ 0x00c7ff00
__declspec(noinline) void __fastcall FUN_00c7ff00(void* self, void* dummy)
{
  (void)dummy;
  {
    char* ht = (char*)self + 0x28;
    ((HtC*)ht)->DoFreeNodes(*(void**)(ht + 4), *(void**)(ht + 8));
    *(void**)(ht + 0xc) = 0;
    if (*(u32*)(ht + 8) > 1) operator delete[](*(void**)(ht + 4));
  }
  {
    char* ht = (char*)self + 8;
    ((HtC*)ht)->DoFreeNodes(*(void**)(ht + 4), *(void**)(ht + 8));
    *(void**)(ht + 0xc) = 0;
    if (*(u32*)(ht + 8) > 1) operator delete[](*(void**)(ht + 4));
  }
}




// 0x00833840 eastl::hash_map<Key, int>::find. The template's body is visible here, as it was to retail's compiler: it only
// reads the key, so a caller's local key stays private to the caller across the call.
inline __declspec(noinline) SpeciesKeyInsertResult* SP::cSpeciesKeyTable::Find(SpeciesKeyInsertResult* out, const tSpeciesKey* pKey)
{
    SpeciesKeyNode** bucket = &mpBuckets[(pKey->mField0 ^ pKey->mField8) % mnBuckets];
    SpeciesKeyNode* node = *bucket;
    while (node && !(pKey->mField0 == node->key.mField0 && pKey->mField4 == node->key.mField4 && pKey->mField8 == node->key.mField8))
        node = node->next;
    if (!node) {
        bucket = mpBuckets + mnBuckets;
        node = *bucket;
    }
    out->node = node;
    out->bucket = bucket;
    return out;
}

// @ 0x00c80110
__declspec(noinline) int32_t* __thiscall SP::cSpeciesKeyTable::FUN_00c80110(tSpeciesKey* pKey)
{
    SpeciesKeyInsertResult result;
    Find(&result, pKey);
    if (result.node == mpBuckets[mnBuckets]) {
        SpeciesKeyPair pair;
        pair.key = *pKey;
        pair.value = 0;
        SpeciesKeyInsertTag tag = {};
        Insert(&result, &pair, tag);
    }
    return &result.node->value;
}

// @ 0x00c80180
void __thiscall SP::cSimPlanetLowLOD_s00c7_ff90::FUN_00c80180()
{
}

// @ 0x00c805b0
void __thiscall SP::cSimPlanetLowLOD_s00c7_ff90::FUN_00c805b0()
{
}

// @ 0x00c80680
void CS::FUN_00c80680(int, int*)
{
}

// @ 0x00c809d0
bool __thiscall SP::cSimPlanetLowLOD_s00c7_ff90::AddPlantSpecies(tSpeciesKey* pKey)
{    cSpeciesList* pList = mpPlanet->mpSpeciesList;
    int32_t count = (int32_t)(pList->mpEnd - pList->mpBegin);
    int32_t i = 0;
    if (count > 0) {
        uint32_t key0 = pKey->mField0;
        tSpeciesKey* pEntry = *(tSpeciesKey* volatile*)&pList->mpBegin;
        do {
            if (pEntry->mField0 == key0 &&
                pEntry->mField4 == pKey->mField4 &&
                pEntry->mField8 == pKey->mField8)
                return false;
            ++pEntry;
            ++i;
        } while (i < count);
    }
    if (!((cPlantSpeciesManager*)SP::PlantSpeciesManager())->GetSpeciesFromID(pKey))
        return false;
    if (count >= 9)
        return false;
    mpPlanet->PushKeyBC(pKey);
    *mSpeciesTable.FUN_00c80110(pKey) = 0;
    ((cTerrainDistributeInfo_s00c7_ff90*)SP::GamePlantManager())->SetInfoFromProps();
    return true;
}

// ---- s00c80ce0: UpdateFauna / UpdateFloraAndFauna / SetPlantDensity ----
// The retail cSimPlanetLowLOD layout here is the 2008 PDB layout + 0x70; names are
// reconstructed. Stand-in names keep these local types distinct from the headers.
struct Key_s00c80ce0 {
    uint32_t instance, type, group;
    void* operator new(unsigned int, void* p) { return p; }
    void operator delete(void*, void*) {}
};
struct SpeciesTable_s00c80ce0;
struct DensityList_s00c80ce0;
static __forceinline bool SameSpecies(const Key_s00c80ce0& a, const Key_s00c80ce0& b)
{
    return a.instance == b.instance && a.type == b.type && a.group == b.group;
}

#define EMPTY_KEY_CE0 (*(const Key_s00c80ce0*)0x01694bb8)
static inline bool IsEmptyKeyCe0(const Key_s00c80ce0& k)
{
    return k.instance == EMPTY_KEY_CE0.instance && k.type == EMPTY_KEY_CE0.type &&
           k.group == EMPTY_KEY_CE0.group;
}
__forceinline bool KeyNeCe0(const Key_s00c80ce0* a, const Key_s00c80ce0* b)   // 0x005f78f0
{ return EA::ResourceMan::operator!=(*(const EA::ResourceMan::Key*)a, *(const EA::ResourceMan::Key*)b); }

struct HNode_s00c80ce0 {
    Key_s00c80ce0 key; int val; HNode_s00c80ce0* next;
};
struct RehashCe0 { float maxLoad; float growth; uint32_t nextResize; };
struct HashMap_s00c80ce0 {
    char pad0[4];
    HNode_s00c80ce0** mpBuckets;      // +4
    uint32_t mnBuckets, mnElements;   // +8, +0xc
    RehashCe0 mRehash;                // +0x10
    uint32_t mAllocator;              // +0x1c

    __forceinline int* Index(const Key_s00c80ce0* k) { return ((SP::cSpeciesKeyTable*)this)->FUN_00c80110((tSpeciesKey*)k); }  // 0x00c80110
};

struct RbNode_s00c80ce0 {
    RbNode_s00c80ce0* right; RbNode_s00c80ce0* left; RbNode_s00c80ce0* parent;
    char color; Key_s00c80ce0 key; uint32_t value;
};
struct RbBase_s00c80ce0 {
    RbNode_s00c80ce0* right; RbNode_s00c80ce0* left; RbNode_s00c80ce0* parent; char color;
};
struct RbTree_00a21dc0 { void* Find(void** out, void* key); };  // 0x00a21dc0
// the map's hinted insert, defined in SPSpaceTrading.cpp
struct ResourceKey_s0103_c3a0 { uint32_t instance, type, group; };
struct RBNode_s0103_c3a0;
struct KeyIterator_s0103_c6b0 {
    RBNode_s0103_c3a0* mpNode;
    KeyIterator_s0103_c6b0() {}
    KeyIterator_s0103_c6b0(RBNode_s0103_c3a0* pNode) : mpNode(pNode) {}
    KeyIterator_s0103_c6b0(const KeyIterator_s0103_c6b0& x) : mpNode(x.mpNode) {}
};
struct UniqueTag_s0103_c6b0 {};
struct KeyTree_s0103_c6b0 {
    KeyIterator_s0103_c6b0 DoInsertValue(KeyIterator_s0103_c6b0 position, const ResourceKey_s0103_c3a0& value, UniqueTag_s0103_c6b0);  // 0x0103c6b0
};
struct ExtinctEntry_s00c80ce0 { ResourceKey_s0103_c3a0 key; uint32_t value; };
struct RbTree_s00c80ce0 {
    char pad0[4];
    RbBase_s00c80ce0 anchorNode;
    uint32_t mnSize;
    __forceinline void FindExtinct(RbNode_s00c80ce0** out, const Key_s00c80ce0* k) { ((RbTree_00a21dc0*)this)->Find((void**)out, (void*)k); }  // 0x00a21dc0
    void DoNukeSubtree(RbNode_s00c80ce0* n);                                      // 0x009a9600
    int* FUN_0103de50(const Key_s00c80ce0* k);                                    // 0x0103de50
    static __forceinline bool KeyLess(const Key_s00c80ce0& a, const Key_s00c80ce0& b)
    {
        if (a.instance != b.instance)
            return a.instance < b.instance;
        if (a.group != b.group)
            return a.group < b.group;
        return a.type < b.type;
    }
    __forceinline int* IndexExtinct(const Key_s00c80ce0* k) { return (int*)((RBTree*)this)->FUN_0103de50((unsigned int*)k); }  // 0x0103de50
};

// 0x0103de50 eastl::map<Key, uint32_t>::operator[]. Its body is visible for the same reason as cSpeciesKeyTable::Find's.
inline __declspec(noinline) int* RbTree_s00c80ce0::FUN_0103de50(const Key_s00c80ce0* k)
{
    RbNode_s00c80ce0* node;
    FUN_00c7f560(this, 0, (void**)&node, (u32*)k);
    if (node == (RbNode_s00c80ce0*)&anchorNode || KeyLess(*k, node->key)) {
        ExtinctEntry_s00c80ce0 entry;
        entry.key = (const ResourceKey_s0103_c3a0&)*k;
        entry.value = 0;
        node = (RbNode_s00c80ce0*)((KeyTree_s0103_c6b0*)this)->DoInsertValue(
            KeyIterator_s0103_c6b0((RBNode_s0103_c3a0*)node), entry.key, UniqueTag_s0103_c6b0()).mpNode;
    }
    return (int*)&node->value;
}

struct PlanetRecord_s00c80ce0 {
    char pad0[0x2c]; uint32_t mFlags;
    char pad1[0xbc - 0x30];
    char* mpABegin; char* mpAEnd;
    int PlantCount() const { return (int)((Key_s00c80ce0*)mpAEnd - (Key_s00c80ce0*)mpABegin); }
    int AnimalCount() const { return (int)((Key_s00c80ce0*)mpBEnd - (Key_s00c80ce0*)mpBBegin); }
    char pad2[0xd0 - 0xc4];
    char* mpBBegin; char* mpBEnd;
    int SortBanners();                                                            // 0x00b8de30
};
struct cPlanet_s00c80ce0 {
    char pad0[0x13c];
    PlanetRecord_s00c80ce0* mpRecord;
    __forceinline float GetWaterScore() { return ((float(__fastcall*)(void*))FUN_00c71d30)(this); }
};
struct ScratchState_s00c80ce0 {
    char flags[3]; char pad3; int landCell;
    HashMap_s00c80ce0 flora; HashMap_s00c80ce0 fauna;
};
struct Avatar_s00c80ce0 { char pad[0x158]; char mFlag; };
struct GameNounMgr_s00c80ce0 { __forceinline Avatar_s00c80ce0* GetAvatar() { return (Avatar_s00c80ce0*)((SP::cGameNounManager*)this)->GetAvatar(); } };  // 0x00b1fdb0
__forceinline GameNounMgr_s00c80ce0* SpaceGameGetCe0() { return (GameNounMgr_s00c80ce0*)SP::SpaceGameGet(); }

struct SpeciesA_s00c80ce0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual int GetFeedbackID();          // +0x28
    uint32_t GetKind();                                                           // 0x00b8f860
};
struct PlantSpeciesMgr_s00c80ce0 { SpeciesA_s00c80ce0* GetSpeciesFromID(const Key_s00c80ce0* k); }; // 0x00b90410
struct SpeciesProfileCe0 {
    char pad[0x51c]; int mFeedbackID; char pad520[0x608 - 0x520]; int field608;
};
struct EditorSpeciesMgr_s00c80ce0 { SpeciesProfileCe0* GetProfile(const Key_s00c80ce0* k); }; // 0x004df550

struct SpaceTokenTranslatorCe0 {
    char pad0[0xc];
    PlanetRecord_s00c80ce0* mpRecord;                               // +0xc
    char pad10[4];
    int mCount;                                                     // +0x14
    char pad18[0x24 - 0x18];
    SpeciesProfileCe0* mpProfile;                                   // +0x24
    char pad28[0x34 - 0x28];
    int mToken;                                                     // +0x34
    void SetProfile(SpeciesProfileCe0* profile) { mCount = 0; mpProfile = profile; }
};
struct UISpaceCe0 {
    __forceinline void UpdateCargoSlots(const Key_s00c80ce0* k, cPlanet_s00c80ce0* p) { ((struct TerraformingManager*)this)->CargoSlotsUpdate((int*)k, p); }  // 0x00bbc540
    void UpdateCargoSlots2(const Key_s00c80ce0*, cPlanet_s00c80ce0*);             // 0x00bbcb10
    void Refresh1(cPlanet_s00c80ce0*);                                           // 0x00bbf2b0
    void Refresh2(cPlanet_s00c80ce0*);                                           // 0x00bbe740
};
namespace s00b29820 { struct StageManagerCe0 { void Apply(unsigned int); }; }    // 0x00b2a750

struct TuningCe0 {
    float GetFloraChanceSpread();                                                 // 0x01049a60
    float GetAnimalChanceSpread();                                                // 0x01049ab0
};
extern int g_FaunaCellCap;                                                       // 0x01694ba4

struct SpeciesSlot_s00c80ce0 { Key_s00c80ce0 key; int count; };
struct SpeciesTable_s00c80ce0 { int mCount; SpeciesSlot_s00c80ce0 slots[6]; };
struct CellPosition_s00c81ab0 { int mColumn, mRow, mFace; };
struct DensityEntryCe0 { CellPosition_s00c81ab0 mPosition; SpeciesTable_s00c80ce0* table; };
struct DensityList_s00c80ce0 {
    DensityEntryCe0* begin; DensityEntryCe0* end;
    uint32_t size() const { return (uint32_t)(end - begin); }
    DensityEntryCe0* Erase(DensityEntryCe0* position);                            // 0x00c7ff60
    DensityEntryCe0* erase(DensityEntryCe0* position)      // the same, where retail has it expanded in the caller
    {
        if (position + 1 < end)
            copy_705250(position + 1, end, position);
        --end;
        return position;
    }
};
struct CellVector_s00c81ab0 : DensityList_s00c80ce0 {                             // eastl::vector, sp_vector_allocator
    DensityEntryCe0* mpCapacity;
    int mAllocator[2];
    CellVector_s00c81ab0() { begin = 0; end = 0; mpCapacity = 0; }
    ~CellVector_s00c81ab0() { if (begin && ((int*)begin)[-1]) operator delete[](begin); }
};
struct CubeSim_s00c81ab0 {
    // noalias: it keeps no pointer to the vector, which stays private to the caller
    __declspec(noalias) void FUN_00c805b0(const cSPVector3& position, CellVector_s00c81ab0& cells, bool anyDensity);   // 0x00c805b0
};
#define CELL_CALLBACK_CE0 ((void (*)())0x00c81070)

struct SpeciesRename_s00c80780 {           // species that change their key
    char pad0[0x28];
    Key_s00c80ce0* mpFrom; Key_s00c80ce0* mpFromEnd;                              // +0x28
    char pad30[0x3c - 0x30];
    Key_s00c80ce0* mpTo;                                                          // +0x3c
};
struct KeyVector_s00c80780 { Key_s00c80ce0* mpBegin; Key_s00c80ce0* mpEnd; char pad8[0x14 - 8]; };
struct SpeciesSwap_s00c80780 {             // the planet, and the species that change
    char pad0[0x28];
    KeyVector_s00c80780 mOldAnimals;                                              // +0x28
    KeyVector_s00c80780 mNewAnimals;                                              // +0x3c
};
struct cSimPlanetLowLOD_s00c80ce0 {
    cSimPlanetLowLOD_s00c80ce0* Construct();   // 0x00c7ff90, the constructor
    char pad0[0x4c];
    cPlanet_s00c80ce0* mpPlanet;           // +0x4c
    SP::cCubeSim mCells;                   // +0x50
    char pad1fd0[0x2031 - 0x1fd0];
    bool mbPlantRowFilled;                 // +0x2031
    char pad2032[0x2058 - 0x2032];
    bool mActive;                          // +0x2058
    int mLandCell;                         // +0x205c
    HashMap_s00c80ce0 mFlora;              // +0x2060
    HashMap_s00c80ce0 mFauna;              // +0x2080
    RbTree_s00c80ce0 mExtinct;             // +0x20a0

    __forceinline void ForEachCell(cPlanet_s00c80ce0* planet, void (*cb)(), int a, ScratchState_s00c80ce0* st)  // 0x00c7e780
    {
        union { struct { void (*mpFunction)(); int mAdjust; } mParts; CubeCellFn mFn; } callback;
        callback.mParts.mpFunction = cb;
        callback.mParts.mAdjust = a;
        ((CS*)this)->FUN_00c7e780((int)planet, callback.mFn, (int)st);
    }
    __forceinline int FindSpecies(int count, const Key_s00c80ce0* k, SpeciesTable_s00c80ce0* t1,
        SpeciesTable_s00c80ce0* t2, SpeciesTable_s00c80ce0* t3, SpeciesTable_s00c80ce0* t4,
        SpeciesTable_s00c80ce0* t5)                                                // 0x00c7e370
    { return ((CS*)this)->FUN_00c7e370(count, (int*)k, (int)t1, (int)t2, (int)t3, (int)t4, (int)t5); }
    void SwapAnimals(SpeciesSwap_s00c80780* swap);                                 // 0x00c80780
    int UpdateFlora(int, SpeciesTable_s00c80ce0*, SpeciesTable_s00c80ce0*,
                    SpeciesTable_s00c80ce0*, SpeciesTable_s00c80ce0*,
                    SpeciesTable_s00c80ce0*, ScratchState_s00c80ce0*);              // 0x00c80a80
    int UpdateFauna(int, SpeciesTable_s00c80ce0*, SpeciesTable_s00c80ce0*,
                    SpeciesTable_s00c80ce0*, SpeciesTable_s00c80ce0*,
                    SpeciesTable_s00c80ce0*, ScratchState_s00c80ce0*);              // 0x00c80ce0
    void UpdateFloraAndFauna(cPlanet_s00c80ce0*, ScratchState_s00c80ce0*);          // 0x00c810e0
    void FUN_00c81070(cPlanet_s00c80ce0* planet, int, SpeciesTable_s00c80ce0* cell,
                      SpeciesTable_s00c80ce0* const* neighbors, ScratchState_s00c80ce0* st);
    __forceinline void AddPlantSpecies(const Key_s00c80ce0* k)                     // 0x00c809d0
    { ((SP::cSimPlanetLowLOD_s00c7_ff90*)this)->AddPlantSpecies((tSpeciesKey*)k); }
    void SetPlantDensity(SpeciesTable_s00c80ce0*, const Key_s00c80ce0*, int,
                         DensityList_s00c80ce0*);                                  // 0x00c81890
    void SetSimPlantAt(const Key_s00c80ce0& species, const cSPVector3& position, bool notify);   // 0x00c81ab0
    void SetAnimalDensity(SpeciesTable_s00c80ce0*, const Key_s00c80ce0&, int,
                          DensityList_s00c80ce0*);                                 // 0x00c821b0
    void SetSimAnimalAt(const Key_s00c80ce0& species, const cSPVector3& position, bool notify);  // 0x00c82400
    void SeedCellPlants(SpeciesTable_s00c80ce0* cell);                             // 0x00c81f40
};
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key);                        // 0x00ac0d80
__forceinline void FUN_00c821b0(void* self, void* /*edx*/, void* a, void* b, int c, void* d)
{ ((cSimPlanetLowLOD_s00c80ce0*)self)->SetAnimalDensity((SpeciesTable_s00c80ce0*)a, *(const Key_s00c80ce0*)b, c, (DensityList_s00c80ce0*)d); }

struct DeclareParam;
extern "C" bool FUN_004eb930(const DeclareParam& a, const DeclareParam& b) throw(...);   // 0x004eb930
extern const Key_s00c80ce0 g_NoSpeciesKey;                                       // 0x01694bb8
extern int g_FloraCellCap;                                                       // 0x01694ba8
extern int g_FaunaCellCap;                                                       // 0x01694ba4
static __forceinline Key_s00c80ce0 NoKey() { Key_s00c80ce0 key; key.instance = 0; key.type = 0; key.group = 0; return key; }
struct KeyWords { uint32_t instance, type; };       // the two words of a key that tell species apart
static __forceinline KeyWords NoWords() { KeyWords words; words.instance = 0; words.type = 0; return words; }
// @ 0x00c80a80
int cSimPlanetLowLOD_s00c80ce0::UpdateFlora(int, SpeciesTable_s00c80ce0* cell,
    SpeciesTable_s00c80ce0* t2, SpeciesTable_s00c80ce0* t3,
    SpeciesTable_s00c80ce0* t4, SpeciesTable_s00c80ce0* t5,
    ScratchState_s00c80ce0* st)
{
    int total = 0;
    for (int i = 0; i < 3; ++i) {
        Key_s00c80ce0& key = cell->slots[i].key;
        if (cell->mCount == 1) {
            key = NoKey();
            cell->slots[i].count = 0;
            *mExtinct.IndexExtinct(&key) = 0x31ffaf48;
            continue;
        }
        if (i == 0)
            ++st->landCell;
        if (cell->mCount >= 2) {
            const float roll = (float)SP::sMathRandom.RandomDoubleUniform();
            if (((TuningCe0*)SP::GetTerraformTuning())->GetFloraChanceSpread() >= roll) {
                KeyWords choice = NoWords();
                Key_s00c80ce0 pick;
                (KeyWords&)pick = choice;
                pick.group = 0;
                int pickCount = 0;
                switch (SP::sMathRandom.RandomUint32Uniform(4)) {
                case 0: pick = t2->slots[i].key; choice = (KeyWords&)pick; pickCount = t2->slots[i].count; break;
                case 1: pick = t3->slots[i].key; choice = (KeyWords&)pick; pickCount = t3->slots[i].count; break;
                case 2: pick = t4->slots[i].key; choice = (KeyWords&)pick; pickCount = t4->slots[i].count; break;
                case 3: pick = t5->slots[i].key; choice = (KeyWords&)pick; pickCount = t5->slots[i].count; break;
                }
                if ((choice.instance != g_NoSpeciesKey.instance || choice.type != g_NoSpeciesKey.type || pick.group != g_NoSpeciesKey.group) && pickCount > 0) {
                    int& cells = *mFlora.Index(&pick);
                    if (cells < g_FloraCellCap) {
                        bool take = FUN_004eb930(*(const DeclareParam*)&key, *(const DeclareParam*)&g_NoSpeciesKey);
                        if (KeyNeCe0(&key, &g_NoSpeciesKey) && KeyNeCe0(&key, &pick)) {
                            int& old = *mFlora.Index(&key);
                            if (cells + 5 < old) {
                                --old;
                                take = true;
                            }
                        }
                        if (take) {
                            cell->slots[i].count = 1;
                            key.instance = choice.instance;
                            key.type = choice.type;
                            key.group = pick.group;
                            ++cells;
                            switch (i) {
                            case 0: st->flags[2] = 1; break;
                            case 1: st->flags[1] = 1; break;
                            case 2: st->flags[0] = 1; break;
                            }
                        }
                    }
                }
            }
        }
        const int& count = cell->slots[i].count;
        if (count > 0) {
            ++*st->flora.Index(&key);
            total += count;
        } else {
            key = NoKey();
        }
    }
    return total;
}

struct EmptyKey_s00c80ce0 : Key_s00c80ce0 {
    EmptyKey_s00c80ce0() { instance = 0; type = 0; group = 0; }
    EmptyKey_s00c80ce0& operator=(const Key_s00c80ce0& key) { Key_s00c80ce0::operator=(key); return *this; }
};
// Thins out and spreads the two animal species of a cell, and counts the ones that are left.
// @ 0x00c80ce0
int cSimPlanetLowLOD_s00c80ce0::UpdateFauna(int, SpeciesTable_s00c80ce0* cell,
    SpeciesTable_s00c80ce0* t2, SpeciesTable_s00c80ce0* t3,
    SpeciesTable_s00c80ce0* t4, SpeciesTable_s00c80ce0* t5,
    ScratchState_s00c80ce0* st)
{
    int total = 0;
    for (int i = 3; i < 5; ++i) {
        Key_s00c80ce0& key = cell->slots[i].key;
        int& count = cell->slots[i].count;
        if (!SameSpecies(key, g_NoSpeciesKey) && count > 0) {
            count = FindSpecies(count, &key, cell, t2, t3, t4, t5);
            if (count == 0) {
                const SpeciesProfileCe0* profile = ((EditorSpeciesMgr_s00c80ce0*)SP::GetSpeciesManagerInstance())->GetProfile(&key);
                if (profile) {
                    if ((uint32_t)profile->field608 > 0)
                        *mExtinct.IndexExtinct(&key) = 0x632082e2;
                    else
                        *mExtinct.IndexExtinct(&key) = 0x2aa03521;
                }
            } else if (cell->mCount == 1) {
                key = NoKey();
                count = 0;
                *mExtinct.IndexExtinct(&key) = 0x31ffaf48;
                continue;
            }
        }
        if (cell->mCount >= 2) {
            const float roll = (float)SP::sMathRandom.RandomDoubleUniform();
            if (((TuningCe0*)SP::GetTerraformTuning())->GetAnimalChanceSpread() >= roll) {
                EmptyKey_s00c80ce0 pick;
                int pickCount = 0;
                switch (SP::sMathRandom.RandomUint32Uniform(4)) {
                case 0: pick = t2->slots[i].key; pickCount = t2->slots[i].count; break;
                case 1: pick = t3->slots[i].key; pickCount = t3->slots[i].count; break;
                case 2: pick = t4->slots[i].key; pickCount = t4->slots[i].count; break;
                case 3: pick = t5->slots[i].key; pickCount = t5->slots[i].count; break;
                }
                if (!SameSpecies(pick, g_NoSpeciesKey) && pickCount > 0) {
                    int& cells = *mFauna.Index(&key);
                    if (cells < g_FaunaCellCap) {
                        bool take = SameSpecies(key, g_NoSpeciesKey);
                        if (!SameSpecies(key, g_NoSpeciesKey) && KeyNeCe0(&key, &pick)) {
                            int& old = *mFauna.Index(&key);
                            if (cells + 5 < old) {
                                --old;
                                take = true;
                            }
                        }
                        if (take) {
                            count = FindSpecies(0, &pick, cell, t2, t3, t4, t5);
                            if (count > 0) {
                                key = pick;
                                ++cells;
                            }
                        }
                    }
                }
            }
        }
        if (count > 0) {
            ++*st->fauna.Index(&key);
            total += count;
        } else {
            key = NoKey();
        }
    }
    return total;
}

// @ 0x00c81070
// Per-cell callback of UpdateFloraAndFauna: recount the cell's fauna (unless the planet record forbids it), then flora.
void cSimPlanetLowLOD_s00c80ce0::FUN_00c81070(cPlanet_s00c80ce0* planet, int, SpeciesTable_s00c80ce0* cell,
    SpeciesTable_s00c80ce0* const* neighbors, ScratchState_s00c80ce0* st)
{
    if (!(planet->mpRecord->mFlags & 0x800))
        UpdateFauna((int)planet, cell, neighbors[0], neighbors[1], neighbors[2], neighbors[3], st);
    UpdateFlora((int)planet, cell, neighbors[0], neighbors[1], neighbors[2], neighbors[3], st);
}

// eastl::hashtable<Key, pair<const Key, int>, ...>, as much of it as UpdateFloraAndFauna and SwapAnimals inline
struct AnimalIterator_s00c80780 {
    SpeciesKeyNode* node; SpeciesKeyNode** bucket;
    explicit AnimalIterator_s00c80780(SpeciesKeyNode** b) : node(*b), bucket(b) {}
    AnimalIterator_s00c80780() {}
    __forceinline void IncrementBucket()
    {
        ++bucket;
        while (!*bucket)
            ++bucket;
        node = *bucket;
    }
    __forceinline void Increment()
    {
        node = node->next;
        while (!node)
            node = *++bucket;
    }
};
template <class T> static __forceinline void SwapValues(T& a, T& b) { const T value = a; a = b; b = value; }
struct RehashPolicy_s00c80780 {
    float maxLoad, growth; uint32_t nextResize;
    RehashPolicy_s00c80780() : maxLoad(1.0f), growth(2.0f), nextResize(0) {}
};
struct AnimalMap_s00c80780 : SP::cSpeciesKeyTable {
    uint32_t mnElements;                                                          // +0xc
    RehashPolicy_s00c80780 mRehash;                                               // +0x10
    uint32_t mAllocator;                                                          // +0x1c

    AnimalMap_s00c80780()
    {
        mnBuckets = 1;
        mpBuckets = (SpeciesKeyNode**)eastl::gpEmptyBucketArray;
        mnElements = 0;
        mRehash.nextResize = 0;
    }
    __forceinline ~AnimalMap_s00c80780()
    {
        ((HtC*)this)->DoFreeNodes(mpBuckets, (void*)mnBuckets);
        mnElements = 0;
        if (mnBuckets > 1)
            operator delete[](mpBuckets);
    }
    __forceinline AnimalIterator_s00c80780 begin()
    {
        AnimalIterator_s00c80780 it(mpBuckets);
        if (!it.node)
            it.IncrementBucket();
        return it;
    }
    __forceinline AnimalIterator_s00c80780 end() { return AnimalIterator_s00c80780(mpBuckets + mnBuckets); }
    __forceinline int32_t& operator[](const tSpeciesKey& key)
    {
        AnimalIterator_s00c80780 found;
        Find((SpeciesKeyInsertResult*)&found, &key);
        if (found.node == mpBuckets[mnBuckets]) {
            SpeciesKeyPair pair;
            pair.key = key;
            pair.value = 0;
            SpeciesKeyInsertTag tag = {};
            SpeciesKeyInsertResult added;
            Insert(&added, &pair, tag);
            return added.node->value;
        }
        return found.node->value;
    }
    __forceinline void swap(AnimalMap_s00c80780& other)
    {
        SwapValues(mRehash, other.mRehash);
        SwapValues(mpBuckets, other.mpBuckets);
        SwapValues(mnBuckets, other.mnBuckets);
        SwapValues(mnElements, other.mnElements);
    }
};
static __forceinline bool operator==(const tSpeciesKey& a, const tSpeciesKey& b) { return a.mField0 == b.mField0 && a.mField4 == b.mField4 && a.mField8 == b.mField8; }
struct CellCallback_s00c80780 {           // a pointer to a member of a class with two bases
    void (__stdcall* mpFunction)(int, int, int, int, int*); int mAdjust;
};
struct CellMethod_s00c810e0 {             // the same for a method of the planet itself
    void (cSimPlanetLowLOD_s00c80ce0::*mpMethod)(cPlanet_s00c80ce0*, int, SpeciesTable_s00c80ce0*, SpeciesTable_s00c80ce0* const*, ScratchState_s00c80ce0*);
    int mAdjust;
};
struct CellFilter_s00c80780 : CS {
    template <class Callback> __forceinline void Filter(int planet, Callback callback, void* data)
    {
        typedef void (CellFilter_s00c80780::*FilterCells)(int planet, Callback callback, void* data);
        (this->*(FilterCells)&CS::FUN_00c7e780)(planet, callback, data);                    // 0x00c7e780
    }
};

// eastl::list<Key>
struct KeyListNode_s00c810e0 {
    KeyListNode_s00c810e0* mpNext; KeyListNode_s00c810e0* mpPrev;
    __forceinline void Insert(KeyListNode_s00c810e0* next) { mpNext = next; mpPrev = next->mpPrev; next->mpPrev->mpNext = this; next->mpPrev = this; }
};
struct KeyListEntry_s00c810e0 : KeyListNode_s00c810e0 { Key_s00c80ce0 mValue; };
struct SpeciesList_s00c810e0 {
    KeyListNode_s00c810e0 mNode;
    int mAllocator;

    SpeciesList_s00c810e0() : mNode() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    __forceinline ~SpeciesList_s00c810e0()
    {
        KeyListNode_s00c810e0* node = mNode.mpNext;
        while (node != &mNode) {
            KeyListNode_s00c810e0* const done = node;
            node = node->mpNext;
            operator delete[](done);
        }
    }
    __forceinline KeyListEntry_s00c810e0* begin() { return (KeyListEntry_s00c810e0*)mNode.mpNext; }
    __forceinline KeyListEntry_s00c810e0* end() { return (KeyListEntry_s00c810e0*)&mNode; }
    __forceinline bool empty() const { return mNode.mpNext == &mNode; }
    __forceinline void push_back(const Key_s00c80ce0& key)
    {
        KeyListEntry_s00c810e0* const entry = (KeyListEntry_s00c810e0*)operator new[](sizeof(KeyListEntry_s00c810e0), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        new (&entry->mValue) Key_s00c80ce0(key);
        entry->Insert(&mNode);
    }
};
// eastl::map<Key, uint32_t>: the species that died out, with the message for each
struct ExtinctMap_s00c810e0 : RbTree_s00c80ce0 {
    __forceinline RbNode_s00c80ce0* find(const Key_s00c80ce0& key) { RbNode_s00c80ce0* found; FindExtinct(&found, &key); return found; }
    __forceinline RbNode_s00c80ce0* end() { return (RbNode_s00c80ce0*)&anchorNode; }
    __forceinline void NukeSubtree(RbNode_s00c80ce0* node)
    {
        while (node) {
            DoNukeSubtree(node->right);
            RbNode_s00c80ce0* const left = node->left;
            operator delete[](node);
            node = left;
        }
    }
    __forceinline void clear()
    {
        NukeSubtree(anchorNode.parent);
        anchorNode.left = end();
        anchorNode.right = end();
        anchorNode.parent = 0;
        anchorNode.color = 0;
        mnSize = 0;
    }
};

// @ 0x00c810e0
void cSimPlanetLowLOD_s00c80ce0::UpdateFloraAndFauna(cPlanet_s00c80ce0* planet,
                                                     ScratchState_s00c80ce0* st)
{
    if (!mActive)
        return;

    if (planet == SP::GetActivePlanet() && GetUniverseContext() == 0) {
        if (SpaceGameGetCe0()->GetAvatar()->mFlag)
            return;
    }

    if (mLandCell < 0) {
        float f = (1.0f - planet->GetWaterScore()) * 96.0f;
        mLandCell = SseFloorToInt(f);
    }
    g_FloraCellCap = mLandCell / 3;
    g_FaunaCellCap = mLandCell / 3;

    PlanetRecord_s00c80ce0* rec = planet->mpRecord;
    const int floraCount = (Key_s00c80ce0*)rec->mpAEnd - (Key_s00c80ce0*)rec->mpABegin;
    for (int i = 0; i < floraCount; ++i)
        *st->flora.Index(&((Key_s00c80ce0*)rec->mpABegin)[i]) = 0;
    const int faunaCount = (Key_s00c80ce0*)rec->mpBEnd - (Key_s00c80ce0*)rec->mpBBegin;
    for (int i = 0; i < faunaCount; ++i)
        ((AnimalMap_s00c80780&)st->fauna)[(const tSpeciesKey&)((Key_s00c80ce0*)rec->mpBBegin)[i]] = 0;

    CellMethod_s00c810e0 recount = { &cSimPlanetLowLOD_s00c80ce0::FUN_00c81070, 0 };
    ((CellFilter_s00c80780*)this)->Filter((int)planet, recount, st);

    mLandCell = st->landCell;
    ((AnimalMap_s00c80780&)mFlora).swap((AnimalMap_s00c80780&)st->flora);
    ((AnimalMap_s00c80780&)mFauna).swap((AnimalMap_s00c80780&)st->fauna);

    SpeciesList_s00c810e0 lostFlora;
    for (int i = 0; i < floraCount; ++i) {
        const Key_s00c80ce0& key = ((Key_s00c80ce0*)rec->mpABegin)[i];
        if (((AnimalMap_s00c80780&)mFlora)[(const tSpeciesKey&)key] == 0) {
            lostFlora.push_back(key);
            uint32_t message = 0x540e11a3;
            RbNode_s00c80ce0* const found = ((ExtinctMap_s00c810e0&)mExtinct).find(key);
            if (found != ((ExtinctMap_s00c810e0&)mExtinct).end())
                message = found->value;
            if (planet == SP::GetActivePlanet()) {
                const int id = ((PlantSpeciesMgr_s00c80ce0*)SP::PlantSpeciesManager())->GetSpeciesFromID(&key)->GetFeedbackID();
                if (id != 0) {
                    ((SpaceTokenTranslatorCe0*)g_pTokenTranslator)->mToken = id;
                    SP::EventLog()->PostFeedbackEvent(message, 0x131a9f54, 0, 0, 1, 0);
                }
            }
        }
    }

    SpeciesList_s00c810e0 lostFauna;
    if (!(rec->mFlags & 0x800)) {
        for (int i = 0; i < faunaCount; ++i) {
            const Key_s00c80ce0& key = ((Key_s00c80ce0*)rec->mpBBegin)[i];
            if (((AnimalMap_s00c80780&)mFauna)[(const tSpeciesKey&)key] == 0) {
                lostFauna.push_back(key);
                uint32_t message = 0x540e11a3;
                RbNode_s00c80ce0* const found = ((ExtinctMap_s00c810e0&)mExtinct).find(key);
                if (found != ((ExtinctMap_s00c810e0&)mExtinct).end())
                    message = found->value;
                if (planet == SP::GetActivePlanet()) {
                    SpeciesProfileCe0* const profile = ((EditorSpeciesMgr_s00c80ce0*)SP::GetSpeciesManagerInstance())->GetProfile(&key);
                    if (profile && profile->mFeedbackID != 0) {
                        ((SpaceTokenTranslatorCe0*)g_pTokenTranslator)->mToken = profile->mFeedbackID;
                        SP::EventLog()->PostFeedbackEvent(message, 0x131a9f54, 0, 0, 1, 0);
                    }
                }
            }
        }
    }

    UISpaceCe0* ui = (UISpaceCe0*)SP::TerraformingManager();
    for (KeyListEntry_s00c810e0* it = lostFlora.begin(); it != lostFlora.end(); it = (KeyListEntry_s00c810e0*)it->mpNext)
        ui->UpdateCargoSlots(&it->mValue, planet);
    for (KeyListEntry_s00c810e0* it = lostFauna.begin(); it != lostFauna.end(); it = (KeyListEntry_s00c810e0*)it->mpNext)
        ui->UpdateCargoSlots2(&it->mValue, planet);
    if (!lostFlora.empty() || !lostFauna.empty()) {
        ui->Refresh1(planet);
        ui->Refresh2(planet);
    }

    ((ExtinctMap_s00c810e0&)mExtinct).clear();

    uint32_t flags = 0;
    if (st->flags[0])
        flags = 1;
    if (st->flags[1])
        flags |= 2;
    if (st->flags[2])
        flags |= 4;
    if (flags != 0)
        ((s00b29820::StageManagerCe0*)SP::GamePlantManager())->Apply(flags);
}

// ---- items of slice s00c80ce0 for UpdateBackgroundPlanet (0x00c817e0) begin
// Scratch state: three stage-flag bytes, the remembered land-cell count, then two
// eastl-style hash maps.  Stand-in names keep these local copies distinct from SP headers.
struct HashMap_s00c817e0 {
    char     pad0[4];                   // hash / equal / extract
    void**   mpBuckets;                 // +4
    uint32_t mnBuckets;                 // +8
    uint32_t mnElements;                // +0xc
    float    mMaxLoad;                  // +0x10
    float    mGrowth;                   // +0x14
    uint32_t mNextResize;               // +0x18
    uint32_t mAllocator;                // +0x1c
};
struct cSPFilterResults_s00c817e0 {
    uint8_t flags[3];                   // +0 .. +2
    uint8_t pad3;                       // +3
    int     mLandCell;                  // +4
    HashMap_s00c817e0 flora;            // +8
    HashMap_s00c817e0 fauna;            // +0x28

    cSPFilterResults_s00c817e0();
    __forceinline ~cSPFilterResults_s00c817e0() { ((void(__fastcall*)(void*))FUN_00c7ff00)(this); }
};
__forceinline int IsArchivedFree() { return FUN_01021240(); }
struct cPlanetRecord_s00c817e0 { int SortBanners(); };  // 0x00b8de30

cSPFilterResults_s00c817e0::cSPFilterResults_s00c817e0()
{
    flora.mpBuckets = eastl::gpEmptyBucketArray;
    fauna.mpBuckets = eastl::gpEmptyBucketArray;
    flags[0] = 0;
    flags[1] = 0;
    flags[2] = 0;
    mLandCell = 0;
    flora.mMaxLoad = 1.0f;
    flora.mGrowth = 2.0f;
    flora.mnBuckets = 1;
    flora.mnElements = 0;
    flora.mNextResize = 0;
    fauna.mMaxLoad = 1.0f;
    fauna.mGrowth = 2.0f;
    fauna.mnBuckets = 1;
    fauna.mnElements = 0;
    fauna.mNextResize = 0;
}
// @ 0x00c80780
void cSimPlanetLowLOD_s00c80ce0::SwapAnimals(SpeciesSwap_s00c80780* swap)
{
    const int count = swap->mOldAnimals.mpEnd - swap->mOldAnimals.mpBegin;
    AnimalMap_s00c80780 swapped;
    AnimalIterator_s00c80780 it = ((AnimalMap_s00c80780&)mFauna).begin();
    const AnimalIterator_s00c80780 end = ((AnimalMap_s00c80780&)mFauna).end();
    for (; it.node != end.node; it.Increment()) {
        for (int i = 0; i < count; ++i) {
            if (it.node->key == (const tSpeciesKey&)swap->mOldAnimals.mpBegin[i])
                swapped[(const tSpeciesKey&)swap->mNewAnimals.mpBegin[i]] = it.node->value;
        }
    }
    ((AnimalMap_s00c80780&)mFauna).swap(swapped);
    CellCallback_s00c80780 rename = { &FUN_00c7ed50, 0 };
    ((CellFilter_s00c80780*)this)->Filter(0, rename, swap);
    ((cTerrainDistributeInfo_s00c7_ff90*)SP::GamePlantManager())->SetInfoFromProps();
    ((s00b29820::StageManagerCe0*)SP::GamePlantManager())->Apply(0xf);
}

// ---- items of slice s00c80ce0 end

// @ 0x00c817e0
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::UpdateBackgroundPlanet(SP::cPlanet_s00c8_29e0* pPlanet, bool bValue)
{
    (void)bValue;
    cSPFilterResults_s00c817e0 results;
    cPlanetRecord_s00c817e0* record = *(cPlanetRecord_s00c817e0**)((char*)pPlanet + 0x13c);
    if (record->SortBanners() == IsArchivedFree())
        ((cSimPlanetLowLOD_s00c80ce0*)this)->UpdateFloraAndFauna((cPlanet_s00c80ce0*)pPlanet, (ScratchState_s00c80ce0*)&results);
}

// @ 0x00c7ff60
__declspec(noinline) DensityEntryCe0* DensityList_s00c80ce0::Erase(DensityEntryCe0* position)
{
    if (position + 1 < end)
        copy_705250(position + 1, end, position);
    --end;
    return position;
}

// @ 0x00c81890
void cSimPlanetLowLOD_s00c80ce0::SetPlantDensity(SpeciesTable_s00c80ce0* cell,
    const Key_s00c80ce0* species, int density, DensityList_s00c80ce0* neighbours)
{
    if (density > 0)
        AddPlantSpecies(species);

    SpeciesA_s00c80ce0* const profile = ((PlantSpeciesMgr_s00c80ce0*)SP::PlantSpeciesManager())->GetSpeciesFromID(species);
    int kind = 0;
    switch (profile->GetKind()) {
    case 0x029c388a: kind = 1; break;
    case 0x3a8be428: kind = 0; break;
    case 0x6d60a1cc: kind = 2; break;
    }

    SpeciesSlot_s00c80ce0& slot = cell->slots[kind];
    const Key_s00c80ce0 oldSpecies = slot.key;
    const int oldDensity = slot.count;
    slot.count = density;
    slot.key = density > 0 ? *species : g_NoSpeciesKey;
    if (SameSpecies(slot.key, oldSpecies) && oldDensity == density)
        return;

    if (density > 0 && !SameSpecies(slot.key, g_NoSpeciesKey))
        ++*mFlora.Index(&slot.key);

    if (oldDensity > 0 && !SameSpecies(oldSpecies, g_NoSpeciesKey)) {
        if (--*mFlora.Index(&oldSpecies) == 0) {
            if (neighbours) {
                const int count = neighbours->end - neighbours->begin;
                for (int i = 0; i < count; ++i) {
                    SpeciesTable_s00c80ce0* other = neighbours->begin[i].table;
                    SpeciesSlot_s00c80ce0* const otherSlot = &other->slots[kind];
                    if (other->mCount >= 2 && (otherSlot->count == 0 || *mFlora.Index(&otherSlot->key) > 1)) {
                        if (otherSlot->count > 0 && KeyNeCe0(&otherSlot->key, &g_NoSpeciesKey))
                            --*mFlora.Index(&otherSlot->key);
                        otherSlot->count = oldDensity;
                        otherSlot->key = oldSpecies;
                        ++*mFlora.Index(&oldSpecies);
                        return;
                    }
                }
            }
            *mExtinct.FUN_0103de50(&oldSpecies) = 0x388deb10;
        }
    }
}

// The column, row and face of the cell a direction from the planet's centre falls in.
static __forceinline void FindCell(const cSPVector3& dir, CellPosition_s00c81ab0& cell)
{
    enum { kFaceSize = 4 };
    const float ax = fabsf(dir.x);
    const float ay = fabsf(dir.y);
    const float az = fabsf(dir.z);
    const float half = kFaceSize * 0.5f;
    if (az >= ax && az >= ay) {
        cell.mColumn = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
        cell.mRow = SseTruncToInt((dir.y / az + 1.0f) * half);
        cell.mFace = (dir.z >= 0.0f) ? 0 : 1;
    } else if (ay >= ax) {
        cell.mColumn = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
        cell.mRow = SseTruncToInt((dir.x / ay + 1.0f) * half);
        cell.mFace = (dir.y >= 0.0f) ? 4 : 5;
    } else {
        cell.mColumn = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
        cell.mRow = SseTruncToInt((dir.z / ax + 1.0f) * half);
        cell.mFace = (dir.x >= 0.0f) ? 2 : 3;
    }
    if (cell.mColumn == kFaceSize) cell.mColumn = kFaceSize - 1;
    if (cell.mRow == kFaceSize) cell.mRow = kFaceSize - 1;
}
static __forceinline bool SamePosition(const cSPVector3& a, const float* b) { return a.x == b[0] && a.y == b[1] && a.z == b[2]; }

// Puts a plant species into the cell a position falls in, and into a second cell near it when that cell's count is 2 or
// less.
// @ 0x00c81ab0
void cSimPlanetLowLOD_s00c80ce0::SetSimPlantAt(const Key_s00c80ce0& species, const cSPVector3& position, bool notify)
{
    if (SamePosition(position, gInvalidPosition) || SameSpecies(species, g_NoSpeciesKey))
        return;

    PlanetRecord_s00c80ce0* const record = mpPlanet->mpRecord;
    const int oldCount = record->PlantCount();

    CellPosition_s00c81ab0 coord;
    FindCell(position, coord);
    SpeciesTable_s00c80ce0* cell = (SpeciesTable_s00c80ce0*)&mCells.mData[(coord.mFace * 4 + coord.mRow) * 4 + coord.mColumn];

    CellVector_s00c81ab0 nearby;
    CubeSim_s00c81ab0& cells = (CubeSim_s00c81ab0&)mCells;
    cells.FUN_00c805b0(position, nearby, false);
    if (nearby.size() < 3)
        cells.FUN_00c805b0(position, nearby, true);
    if (nearby.begin != nearby.end && nearby.begin->mPosition.mColumn == coord.mColumn && nearby.begin->mPosition.mRow == coord.mRow
        && nearby.begin->mPosition.mFace == coord.mFace && nearby.begin->table == cell)
        nearby.Erase(nearby.begin);

    SetPlantDensity(cell, &species, 1, &nearby);
    if (cell->mCount <= 2 && nearby.begin != nearby.end) {
        cell = nearby.begin->table;
        nearby.Erase(nearby.begin);
        SetPlantDensity(cell, &species, 1, &nearby);
    }

    ((cTerrainDistributeInfo_s00c7_ff90*)SP::GamePlantManager())->SetInfoFromProps();
    if (SpeciesA_s00c80ce0* profile = ((PlantSpeciesMgr_s00c80ce0*)SP::PlantSpeciesManager())->GetSpeciesFromID(&species)) {
        unsigned int kinds = 0;
        switch (profile->GetKind()) {
        case 0x6d60a1cc: kinds = 1; break;
        case 0x3a8be428: kinds = 4; break;
        case 0x029c388a: kinds = 2; break;
        }
        ((s00b29820::StageManagerCe0*)SP::GamePlantManager())->Apply(kinds);
    }

    if (notify) {
        const int count = record->PlantCount();
        if (count > oldCount && count % 3 == 0 && (record->mFlags & 0x800) == 0) {
            mbPlantRowFilled = true;
            cTerrainSphere_s00c8_30f0* sphere = ::NounManager()->GetCurrentTerrainSphere();
            if (sphere != 0 && !sphere->HasMusic(0x0541a716)) {
                sphere->PlayMusic(0x0541a716);
                ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0xbac0df3e);
            } else {
                SP::EventLog()->PostFeedbackEvent(0x0398341c, 0x131a9f54, 0, 0, 1, 0);
            }
        }
    }
}

struct PlantRecord_s00c81f40 {             // the plants of a planet record
    char pad0[0xbc];
    Key_s00c80ce0* mpSpecies; Key_s00c80ce0* mpSpeciesEnd;                        // +0xbc
    char padC4[0xf8 - 0xc4];
    int* mpVariants; int* mpVariantsEnd;                                          // +0xf8
    char pad100[0x10c - 0x100];
    float mDensityScale;                                                          // +0x10c
    float* mpDensities; float* mpDensitiesEnd;                                    // +0x110
};
// Picks one species of each plant kind for a cell. Where the record gives variants and densities they decide.
// @ 0x00c81f40
void cSimPlanetLowLOD_s00c80ce0::SeedCellPlants(SpeciesTable_s00c80ce0* cell)
{
    if (cell->mCount == 1)
        return;

    const PlantRecord_s00c81f40* record = (const PlantRecord_s00c81f40*)mpPlanet->mpRecord;
    const int count = record->mpSpeciesEnd - record->mpSpecies;
    if (count == 0)
        return;

    PlantSpeciesMgr_s00c80ce0* manager = (PlantSpeciesMgr_s00c80ce0*)SP::PlantSpeciesManager();
    const int largePick = gLowLODRandom[0].RandomUint32Uniform(3);
    const int smallPick = gLowLODRandom[0].RandomUint32Uniform(3);
    const int mediumPick = gLowLODRandom[0].RandomUint32Uniform(3);

    if (record->mpDensitiesEnd - record->mpDensities == count && record->mpVariantsEnd - record->mpVariants == count) {
        const float largeRoll = (float)gLowLODRandom[1].RandomDoubleUniform();
        const float smallRoll = (float)gLowLODRandom[1].RandomDoubleUniform();
        const float mediumRoll = (float)gLowLODRandom[1].RandomDoubleUniform();
        for (int i = 0; i < count; ++i) {
            const Key_s00c80ce0* species = &record->mpSpecies[i];
            const float density = record->mpDensities[i] * record->mDensityScale;
            const int variant = record->mpVariants[i];
            switch (manager->GetSpeciesFromID(species)->GetKind()) {
            case 0x6d60a1cc:
                if (variant == largePick && density > largeRoll)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            case 0x3a8be428:
                if (variant == mediumPick && density > mediumRoll)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            case 0x029c388a:
                if (variant == smallPick && density > smallRoll)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            }
        }
    } else {
        int largeCount = 0;
        int smallCount = 0;
        int mediumCount = 0;
        for (int i = 0; i < count; ++i) {
            const Key_s00c80ce0* species = &record->mpSpecies[i];
            switch (manager->GetSpeciesFromID(species)->GetKind()) {
            case 0x6d60a1cc:
                if (largeCount++ == largePick)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            case 0x3a8be428:
                if (mediumCount++ == mediumPick)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            case 0x029c388a:
                if (smallCount++ == smallPick)
                    SetPlantDensity(cell, species, 1, 0);
                break;
            }
        }
    }
}

struct AnimalKeys_s00c821b0 {              // eastl::vector<EA::ResourceMan::Key>
    Key_s00c80ce0* mpBegin; Key_s00c80ce0* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
static __forceinline Key_s00c80ce0* FindKey(Key_s00c80ce0* first, Key_s00c80ce0* last, const Key_s00c80ce0& key)
{
    return (Key_s00c80ce0*)FUN_00ac0d80((int*)first, (int*)last, (int*)&key);
}
static __forceinline SpeciesProfileCe0* AnimalProfile(const Key_s00c80ce0& species)
{
    return (SpeciesProfileCe0*)((SP::cSPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(
        (const EA::ResourceMan::Key&)species);
}
// Puts a species into one cell. A species that loses its last cell takes the place of a commoner one nearby.
// @ 0x00c821b0
void cSimPlanetLowLOD_s00c80ce0::SetAnimalDensity(SpeciesTable_s00c80ce0* cell, const Key_s00c80ce0& species, int density,
    DensityList_s00c80ce0* neighbours)
{
    AnimalKeys_s00c821b0& animals = (AnimalKeys_s00c821b0&)mpPlanet->mpRecord->mpBBegin;
    Key_s00c80ce0* const first = animals.mpBegin;
    Key_s00c80ce0* const last = animals.mpEnd;
    if (FindKey(first, last, species) == last && (uint32_t)(last - first) < 9) {
        if (AnimalProfile(species)) {
            ((PlanetCls*)mpPlanet)->FUN_00c732c0((int*)&species);
            *mFauna.Index(&species) = 0;
        }
    }

    const SpeciesProfileCe0* profile = AnimalProfile(species);
    const int diet = profile && (uint32_t)profile->field608 > 0 ? 1 : 0;
    SpeciesSlot_s00c80ce0& slot = cell->slots[3 + diet];
    const int oldDensity = slot.count;
    const Key_s00c80ce0 oldSpecies = slot.key;
    slot.key = species;
    slot.count = density;
    if (SameSpecies(slot.key, oldSpecies) && oldDensity == density)
        return;

    if (density > 0 && !SameSpecies(slot.key, g_NoSpeciesKey))
        ++*mFauna.Index(&slot.key);

    if (oldDensity > 0 && !SameSpecies(oldSpecies, g_NoSpeciesKey)) {
        HashMap_s00c80ce0& cells = mFauna;
        if (--*cells.Index(&oldSpecies) == 0) {
            if (neighbours) {
                const int count = neighbours->end - neighbours->begin;
                for (int i = 0; i < count; ++i) {
                    SpeciesTable_s00c80ce0* other = neighbours->begin[i].table;
                    SpeciesSlot_s00c80ce0* const otherSlot = &other->slots[3 + diet];
                    if (other->mCount >= 2 && (otherSlot->count == 0 || *cells.Index(&otherSlot->key) > 1)) {
                        if (otherSlot->count > 0 && KeyNeCe0(&otherSlot->key, &g_NoSpeciesKey))
                            --*cells.Index(&otherSlot->key);
                        otherSlot->count = oldDensity;
                        otherSlot->key = oldSpecies;
                        ++*cells.Index(&oldSpecies);
                        return;
                    }
                }
            }
            *mExtinct.FUN_0103de50(&oldSpecies) = 0x388deb10;
        }
    }
}

// ---- s00c82400: SetSimAnimalAt stand-ins ----
struct SpMgrT_s00c82400 { void* FUN_004df550(void* key); };   // 0x004df550

// Puts an animal species into the cell a position falls in, and into a second cell near it when that cell's count is 2
// or less. A planet whose record has flag 0x800 keeps no cells.
// @ 0x00c82400
void cSimPlanetLowLOD_s00c80ce0::SetSimAnimalAt(const Key_s00c80ce0& species, const cSPVector3& position, bool notify)
{
    PlanetRecord_s00c80ce0* const record = mpPlanet->mpRecord;
    const int oldCount = record->AnimalCount();

    if (!(record->mFlags & 0x800)) {
        CellPosition_s00c81ab0 coord;
        FindCell(position, coord);
        SpeciesTable_s00c80ce0* cell = (SpeciesTable_s00c80ce0*)&mCells.mData[(coord.mFace * 4 + coord.mRow) * 4 + coord.mColumn];

        CellVector_s00c81ab0 nearby;
        CubeSim_s00c81ab0& cells = (CubeSim_s00c81ab0&)mCells;
        cells.FUN_00c805b0(position, nearby, false);
        if (nearby.size() < 3)
            cells.FUN_00c805b0(position, nearby, true);
        if (nearby.begin != nearby.end && nearby.begin->mPosition.mColumn == coord.mColumn && nearby.begin->mPosition.mRow == coord.mRow
            && nearby.begin->mPosition.mFace == coord.mFace && nearby.begin->table == cell)
            nearby.Erase(nearby.begin);

        SetAnimalDensity(cell, species, 1, &nearby);
        if (cell->mCount <= 2 && nearby.begin != nearby.end) {
            cell = nearby.begin->table;
            nearby.erase(nearby.begin);
            SetAnimalDensity(cell, species, 1, &nearby);
        }
    }

    if (notify) {
        cEmpire_s00c8_30f0* const owner = ((cPlanet_s00c8_30f0*)mpPlanet)->GetOwner();
        if (owner == 0 || owner == ::GetPlayerEmpire()) {
            const int count = record->AnimalCount();
            if (count > oldCount) {
                if (record->mFlags & 0x800) {
                    SpeciesProfileCe0* const profile = ((EditorSpeciesMgr_s00c80ce0*)SP::GetSpeciesManagerInstance())->GetProfile(&species);
                    ((SpaceTokenTranslatorCe0*)g_pTokenTranslator)->SetProfile(profile);
                    ((SpaceTokenTranslatorCe0*)g_pTokenTranslator)->mpRecord = record;
                    SP::EventLog()->PostFeedbackEvent(0x0b003894, 0x131a9f54, 0, 0, 1, 0);
                    return;
                }
                if (count % 3 == 0) {
                    cTerrainSphere_s00c8_30f0* sphere = ::NounManager()->GetCurrentTerrainSphere();
                    if (sphere != 0 && !sphere->HasMusic(0x0541a72f)) {
                        sphere->PlayMusic(0x0541a72f);
                        ((cSPUISpace_s0106_da70*)FUN_010666a0())->PushToolWindowId(0x73adb79d);
                    } else {
                        SP::EventLog()->PostFeedbackEvent(0x739dc1e3, 0x131a9f54, 0, 0, 1, 0);
                    }
                    // called directly: the id is pushed before the sphere is fetched
                    if (!((cHashTableD*)((cGameNounManager_s00c8_30f0*)SP::NounManager())->GetCurrentTerrainSphere())
                             ->Contains(0x9fc86b19))
                        FUN_00c7f390();
                }
            }
        }
    }
}

struct il2c_vc0_s00c82870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1_s00c82870 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
extern "C" unsigned char g_01694c00[];
extern "C" unsigned char g_01694c04[];
extern "C" int __cdecl FUN_00b3d350(...);
// @ 0x00c82870
void SP::cSimPlanetLowLOD_s00c8_30f0::FUN_00c82870()
{
    int t6;
    int t1009 = *(int*)((char*)FUN_00b3d350() + 36);
    if (t1009 != 0) {
        ((EA::Random::RandomLinearCongruential*)(int)g_01694c00)->SetSeed((unsigned int)((int)((il2c_vc0_s00c82870*)t1009)->s6()));
        t6 = ((int)((il2c_vc1_s00c82870*)t1009)->s6());
        ((EA::Random::RandomLinearCongruential*)g_01694c04)->SetSeed((unsigned int)t6);
    } else {
        ((EA::Random::RandomLinearCongruential*)g_01694c00)->SetSeed(0);
        t6 = 0;
        ((EA::Random::RandomLinearCongruential*)g_01694c04)->SetSeed((unsigned int)t6);
    }
    int t1034 = 0;
    int t1035 = 0;
    int t1036 = 0;
    int t1037 = (int)this + 80;
    if (t1037 != 0) {
        do {
            ((cSimPlanetLowLOD_s00c80ce0*)this)->SeedCellPlants((SpeciesTable_s00c80ce0*)t1037);
            t1035 = t1035 + 1;
            t1037 = t1037 + 84;
            if (t1035 >= 4) {
                t1036 = t1036 + 1;
                t1035 = 0;
                if (t1036 >= 4) {
                    t1034 = t1034 + 1;
                    t1036 = 0;
                    if (t1034 >= 6) {
                        break;
                    }
                }
            }
        } while (t1037 != 0);
    }
}

// @ 0x00c82900
void __fastcall FUN_00c82900(void* self, void* /*edx*/, void* arg)
{
  SP::AnimalSpeciesManager();
  u32 r6 = SP::sMathRandom.RandomUint32Uniform(6);
  u32 r3 = SP::sMathRandom.RandomUint32Uniform(3);

  char* arr = *(char**)(*(char**)((char*)self + 0x4c) + 0x13c);
  int cB = 0;
  int cA = 0;
  int count = (*(int*)(arr + 0xd4) - *(int*)(arr + 0xd0)) / 12;
  for (int i = 0; i < count; ++i) {
    char* key = *(char**)(arr + 0xd0) + i * 12;
    char* prof = (char*)((SpMgrT_s00c82400*)SP::GetSpeciesManagerInstance())->FUN_004df550(key);
    if (prof != 0) {
      if (*(u32*)(prof + 0x608) > 0) {
        if (cA++ == (int)r3)
          FUN_00c821b0(self, 0, arg, key, 1, 0);
      } else {
        if (cB++ == (int)r6)
          FUN_00c821b0(self, 0, arg, key, 1, 0);
      }
    }
  }
}

#include "SP/GameDataListOf.h"
#include "SP/cCityData.h"
struct Any;
struct Any_s00bd_81f0 { Any* Bd81f0(); };                                    // 0x00bd81f0, SP::cCity::GetCityData
struct NearestObjectTag { bool mUnused; NearestObjectTag() : mUnused(false) {} };
extern "C" void* FUN_00ac9310(const void* list, const cSPVector3& position, NearestObjectTag tag);   // 0x00ac9310
struct PlanetData;
void __cdecl RemoveArtifact_00c71160(PlanetData* planet, const uint32_t* key, int id);               // 0x00c71160
void FUN_00c731a0(void*, char, void*, unsigned short, char, int, int, int, char);                    // 0x00c731a0, SP::AddArtifact
void FUN_00ad4930(Owner*, Src*);                                                                     // 0x00ad4930
namespace SP {
class cCity; class cSPPlanetaryArtifact;
struct cSpiceCity;
class cSPSpaceTrading {
 public:
    void AddCitySpicePile(SP::cPlanetRecord* planet, const ResourceKey& spice, int amount, cSpiceCity* city);   // 0x0103ad50
};
// SP::cSPPlanetaryArtifact with its retail offsets
struct cPlanetaryArtifact_s00c829e0 {
    virtual int AddRef();
    virtual int Release();
    uint8_t              pad004[0x34 - 4];
    uint8_t              mSpatial[0xab - 0x34];          // +0x034, a SP::cSpatialObject
    bool                 mbOnSurface;                    // +0x0ab, part of it
    uint8_t              pad0ac[0x638 - 0xac];
    uint32_t             mChargeCount;                   // +0x638
    uint8_t              pad63c[0x64c - 0x63c];
    EA::ResourceMan::Key mItemID;                        // +0x64c
    int                  mItemType;                      // +0x658
    const SP::cSpatialObject* GetSpatial() const { return (const SP::cSpatialObject*)mSpatial; }
    EA::ResourceMan::Key GetItemID() const { return mItemID; }
};
template <class T> struct NounVector_s00c829e0 {
    bool mbDirty;
    T**  mpBegin;
    T**  mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    T* operator[](int i) const { return mpBegin[i]; }
};
typedef NounVector_s00c829e0<cPlanetaryArtifact_s00c829e0> ArtifactVector_s00c829e0;
typedef NounVector_s00c829e0<cCity>                        CityVector_s00c829e0;
}
static __forceinline bool operator==(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}
// The create and clear callbacks exist once per noun type (see SP/GameDataListOf.h).
template <class T> static __forceinline void* GetNouns_s00c829e0(void (*filter)(Owner*, Src*), uint32_t typeID)
{
    return ::NounManager()->GetGameDataVector((Simulator::tGameDataVectorT* (*)())&SP::GameDataListOf<T>::Create,
                                              (void (*)())&SP::GameDataListOf<T>::Clear, (void (*)())filter, FUN_00b1e500, typeID);
}
static __forceinline SP::ArtifactVector_s00c829e0& GetArtifacts()
{
    return *(SP::ArtifactVector_s00c829e0*)GetNouns_s00c829e0<SP::cSPPlanetaryArtifact>(FUN_00ad4930, 0x2dd8c42);
}
static __forceinline SP::CityVector_s00c829e0& GetCities()
{
    return *(SP::CityVector_s00c829e0*)GetNouns_s00c829e0<SP::cCity>(FUN_00acdff0, 0x18c43e8);
}
static __forceinline uint32_t GetSpiceProduction(SP::cCity* city)
{
    return (uint32_t)((SP::cCityData*)((Any_s00bd_81f0*)city)->Bd81f0())->GetSpiceProduction();
}
struct Vec3_s00c829e0 {
    float x, y, z;
    Vec3_s00c829e0(const Vec3_s00c829e0& v) : x(v.x), y(v.y), z(v.z) {}
};
typedef void (*AddArtifactFn)(SP::cPlanetRecord* record, int type, const EA::ResourceMan::Key& key, int chargeCount, int hasMoved, Vec3_s00c829e0 position, int);
static __forceinline void* FindNearest(const SP::CityVector_s00c829e0& cities, const cSPVector3& position)
{
    return FUN_00ac9310(&cities.mpBegin, position, NearestObjectTag());
}

// @ 0x00c829e0
// Gives every city the spice pile for what it produces, then writes the piles on the planet to its record.
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::UpdateSpicePiles(SP::cPlanetRecord* record)
{
    const int kSpicePile = 4;
    ArtifactVector_s00c829e0& artifacts = GetArtifacts();
    const int artifactCount = artifacts.size();
    CityVector_s00c829e0& cities = GetCities();
    for (int i = 0, cityCount = cities.size(); i < cityCount; ++i) {
        cCity* const city = cities[i];
        const uint32_t amount = ::GetSpiceProduction(city);
        const EA::ResourceMan::Key spice = record->GetSpiceGenerated();
        EA::AutoRefCount<cPlanetaryArtifact_s00c829e0> pile;
        for (int j = 0; j < artifactCount; ++j) {
            cPlanetaryArtifact_s00c829e0* const artifact = artifacts[j];
            if (artifact->mItemType == kSpicePile && spice == artifact->GetItemID()) {
                CityVector_s00c829e0& nearby = GetCities();
                if (FindNearest(nearby, artifact->GetSpatial()->GetPosition()) == city)
                    pile = artifact;
            }
        }
        if (amount != 0 && !pile) {
            SP::SpaceTrading()->AddCitySpicePile(record, (const ResourceKey&)record->GetSpiceGenerated(), amount, (cSpiceCity*)city);
        } else if (pile && pile->mbOnSurface) {
            if (amount != 0) {
                pile->mChargeCount = amount;
            } else {
                const EA::ResourceMan::Key key = pile->GetItemID();
                RemoveArtifact_00c71160((PlanetData*)record, &key.mInstance, 0);
                SP::NounManager()->RemoveNoun((SP::cGameData*)(cPlanetaryArtifact_s00c829e0*)pile);
            }
        }
    }

    for (uint32_t i = 0; i < record->toolObjects.size(); ) {
        if (record->toolObjects[i].mArtifactType == kSpicePile) {
            record->toolObjects[i] = *(record->toolObjects.mpEnd - 1);
            --record->toolObjects.mpEnd;
        } else {
            ++i;
        }
    }

    for (int i = 0; i < artifactCount; ++i) {
        cPlanetaryArtifact_s00c829e0* const artifact = artifacts[i];
        if (artifact->mItemType == kSpicePile)
            ((AddArtifactFn)FUN_00c731a0)(record, kSpicePile, artifact->GetItemID(), artifact->mChargeCount, true,
                                          (const Vec3_s00c829e0&)artifact->GetSpatial()->GetPosition(), false);
    }
}

struct cPlanetModelView_s00c82d50 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual int v10(); };
struct cPlanetModelOwner_s00c82d50 { uint32_t pad00[9]; cPlanetModelView_s00c82d50* mpView; int Refresh() { return mpView->v10(); } };   // +0x24
struct cTribeRelationshipManager_s00c82d50 { uint32_t pad00[11]; int mState; };       // +0x2c
namespace SP { void* TribeRelationshipManager(); }                           // 0x00b3d4d0
struct PlanetEffects_s00c82d50 { uint8_t pad0000[0x2010]; SP::cSPTimer mTimer; };  // the planet's effect timer, +0x2010
// @ 0x00c82d50
__declspec(noinline) void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c82d50(SP::cPlanet_s00c8_29e0* pPlanet, bool bValue)
{
    (void)bValue;
    ((cPlanetModelOwner_s00c82d50*)SP_PlanetModel())->Refresh();
    GetTerraformTuning();
    cSPFilterResults_s00c817e0 results;
    ((cSimPlanetLowLOD_s00c80ce0*)this)->UpdateFloraAndFauna((cPlanet_s00c80ce0*)pPlanet, (ScratchState_s00c80ce0*)&results);

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && ((cPlanet_s00c8_30f0*)pPlanet)->GetTechLevel() > 2) {
        int state = ((cTribeRelationshipManager_s00c82d50*)SP::TribeRelationshipManager())->mState;
        if (state != 1 && state != 2) {
            void* record = ((cPlanet_s00c8_30f0*)pPlanet)->mpPlanetRecord;
            if (((struct TerraformingManager*)SP::TerraformingManager())->has_unlocks((int)record)) {
                SP::cSPTimer& timer = ((PlanetEffects_s00c82d50*)this)->mTimer;
                if ((float)timer.GetElapsedTime() * 0.001f > 6.0f) {
                    timer.Restart();
                    UpdateSpicePiles((SP::cPlanetRecord*)record);
                }
            }
        }
    }
}

// @ 0x00c82ea0
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c82ea0()
{
    cSimPlanetLowLOD_s00c8_30f0* self = (cSimPlanetLowLOD_s00c8_30f0*)this;
    if ((self->mpPlanet->mpPlanetRecord->mFlags & 0x800) == 0) {
        char* cell = (char*)&self->mCells;
        int face = 0, column = 0, row = 0;
        do {
            if (cell == 0)
                return;
            ((void(__thiscall*)(void*, void*))FUN_00c82900)(this, cell);
            ++column;
            cell += 0x54;
            if (column >= 4) {
                ++row;
                column = 0;
                if (row >= 4) {
                    ++face;
                    row = 0;
                    if (face >= 6)
                        break;
                }
            }
        } while (true);
    }
}

struct cPlanetModelG { const ResourceKey& GetPlanetKey(); }; // 0x00b7e380
// @ 0x00c82f00
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c82f00()
{
    cSimPlanetLowLOD_s00c8_30f0* self = (cSimPlanetLowLOD_s00c8_30f0*)this;
    if (self->mbPlanetKeyLoaded_2058 != 0)
        return;
    if (GetUniverseContext() != 0)
        return;
    if (mpPlanet != SP::GetActivePlanet())
        return;

    if (((cPlanet_s00c8_30f0*)mpPlanet)->FUN_00c713e0()->groupID != ((cPlanetModelG*)SP_PlanetModel())->GetPlanetKey().groupID)
        return;
    cPlanetModelG* model = (cPlanetModelG*)SP_PlanetModel();
    const ResourceKey* key = &model->GetPlanetKey();
    ResourceKey* cur = ((cPlanet_s00c8_30f0*)mpPlanet)->FUN_00c713e0();
    if (cur->instanceID != key->instanceID)
        return;

    self->mbPlanetKeyLoaded_2058 = 1;
    self->FUN_00c7f060();
    self->FUN_00c82870();
    FUN_00c82ea0();
}

// @ 0x00c82f80
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c82f80()
{
}

// @ 0x00c83050
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c83050(SP::cPlanet_s00c8_29e0* pOld, SP::cPlanet_s00c8_29e0* pNew, bool bValue)
{
    if (pOld == pNew) {
        if (!GetUniverseContext()) {
            FUN_00c82d50(pNew, bValue);
            return;
        }
    }
    UpdateBackgroundPlanet(pNew, bValue);
}

// @ 0x00c83090
__declspec(noinline) void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c83090(SP::tPlanetKey key, signed char value)
{
    mEntryTable.FUN_00ba4e60(&key)->mFieldA0 = value;
}

// @ 0x00c830b0
bool __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c830b0(SP::tPlanetKey key)
{
    return mEntryTable.FUN_00ba4e60(&key)->mFieldA1;
}

// @ 0x00c830d0
void __thiscall SP::cSimPlanetLowLOD_s00c8_29e0::FUN_00c830d0(SP::tPlanetKey key, bool bValue)
{
    mEntryTable.FUN_00ba4e60(&key)->mFieldA1 = bValue;
}

// @ 0x00c830f0
namespace SP {
void cSimPlanetLowLOD_s00c8_30f0::UpdateTerraforming(int arg)
{
    ::cTerraformingManager* terraform;
    cPlanetRecord_s00c8_30f0* record = mpPlanet->mpPlanetRecord;
    terraform = ::TerraformingManager();

    if (mLastTerraformLevel < 0)
        mLastTerraformLevel = mpPlanet->GetTScore() - 2;

    if (!g_TerraformDisabled && mbFinishPending && SP::GetCurrentGameMode() == SP::kSpaceMode) {
        FUN_00c7fab0(arg);
        if (((::CS*)this)->FUN_00c7ee50()) {
            mbFinishPending = false;
            mb2031 = false;
            mF1fd4 = 0.0f;
            mF1fd8 = 0.0f;
            if (mpPlanet != 0 && !mpPlanet->FUN_00c70a70())
                mpPlanet->FUN_00c70aa0(mpPlanet->GetWaterScore());
            ::SpaceGameGet()->FUN_01005180(1);
        }
    }

    int level = terraform->GetTerraformLevel(record);
    bool isActive = GetUniverseContext() == 0 && mpPlanet == SP::GetActivePlanet();
    bool collapsePending = false;

    if (TerrainEntry(record).mInitialLevel == -1)
        TerrainEntry(record).mInitialLevel = (signed char)level;
    if (TerrainEntry(record).mInitialPlants == -1) {
        uint32_t plants = record->PlantCount();
        TerrainEntry(record).mInitialPlants = (signed char)(plants / 3);
    }

    if (level != mLastTerraformLevel) {
        if (mpPlanet->GetTScore() >= 2) {
            switch (level) {
            case 0: mpPlanet->SetEcosystemStage(2); break;
            case 1: mpPlanet->SetEcosystemStage(3); break;
            case 2: mpPlanet->SetEcosystemStage(4); break;
            case 3: mpPlanet->SetEcosystemStage(5); break;
            default: mpPlanet->SetEcosystemStage(2); break;
            }
        }

        if (isActive) {
            ::MessageServer()->SendMSG(0x490d429, 0, 0, 0);
            uint32_t effectID = 0xc5be3f36;
            if (level <= mLastTerraformLevel)
                effectID = 0x95857906;
            intrusive_ptr<IVisualEffect> effect;
            if (((IEffectsManager*)SP::EffectsManager())->CreateVisualEffect(effectID, 0, effect.reset_out()))
                effect->Start(0);
        }

        if (level < mLastTerraformLevel) {
            if (isActive)
                mCollapseTimer.Restart();
            else
                collapsePending = true;
        } else {
            mCollapseTimer.Reset();
        }

        if (mbFinishPending) {
            bool aiOwned;
            cEmpire_s00c8_30f0* owner = mpPlanet->GetOwner();
            if (owner == 0 || owner == ::GetPlayerEmpire()) {
                aiOwned = false;
            } else {
                uint32_t pid = owner->mPoliticalID;
                aiOwned = true;
                if (level < mLastTerraformLevel)
                    ::RelationshipManager()->RecordEvent(pid, GetPlayerEmpireID(), 0x526e531, 1.0f);
                else
                    ::RelationshipManager()->RecordEvent(pid, GetPlayerEmpireID(), 0x526e535, 1.0f);
            }

            if (isActive) {
                GetTutorial()->TerraformLevelChanged(level, mLastTerraformLevel);
                if (level < mLastTerraformLevel)
                    RecordEvent2(0x5877dcf4, GetRecorderState());
                else
                    RecordEvent2(0xb1cdbbcf, GetRecorderState());

                if (!aiOwned) {
                    if (level > TerrainEntry(record).mInitialLevel) {
                        ::NounManager()->GetCurrentTerrainSphere()->SetTerraformLevel(record->GetID(), level);
                        ((SP::cSPBadgeManager*)::SpaceGameGet()->GetPlayerTribe())->FUN_00fe5430(3, 1);
                        Z3 a, b, c, d;
                        FUN_00e39ab0(0xecc0fff3, 0, &d.a, (uint32_t*)&c.a, ::GetActivePlanetRecord()->GetID(), 0, (uint32_t*)&b.a, &a.a);
                    }
                    if (level > mLastTerraformLevel && !(record->mFlags & 0x800)) {
                        cTerrainSphere_s00c8_30f0* sphere = ::NounManager()->GetCurrentTerrainSphere();
                        if (sphere != 0 && !sphere->HasMusic(0x4d7f97a)) {
                            sphere->PlayMusic(0x4d7f97a);
                            GetTutorial()->Trigger(0xb010e8b);
                        }
                    }
                }
            }
        }
        mLastTerraformLevel = level;
    }

    bool collapse = false;
    if (mCollapseTimer.IsRunning()) {
        float seconds = (float)mCollapseTimer.GetElapsedTime() * 0.001f;
        float delay = 0.0f;
        PropertyList* tuning = *(PropertyList**)SP::GetTerraformTuning();
        Property* prop;
        if (tuning != 0 && tuning->GetProperty(0x3c5e2f2, prop) && prop->mnType == 0xd)
            delay = *prop->GetFloat();
        if (level == 0 || seconds > delay) {
            mCollapseTimer.Reset();
            collapse = true;
        }
    }
    if (collapse || collapsePending) {
        bool destroyed = false;
        if (level == 0 || !(mpPlanet->mpPlanetRecord->mFlags & 0x800)) {
            for (int i = 3; i > level; --i) {
                if (terraform->DestroyEcosystemLevel(i, mpPlanet))
                    destroyed = true;
            }
            if (destroyed) {
                cEmpire_s00c8_30f0* owner = mpPlanet->GetOwner();
                if (owner != 0 && owner != ::GetPlayerEmpire())
                    ::RelationshipManager()->RecordEvent(owner->mPoliticalID, GetPlayerEmpireID(), 0x526e537, 1.0f);
                if (isActive)
                    EventLog()->PostFeedbackEvent(0x752e35a4, 0x131a9f54, 0, 0, 1, 0);
                mExtinctionMap.clear();
                ::TerraformingManager()->FUN_00bbe740(mpPlanet);
            }
        }
        ::TerraformingManager()->FUN_00bc1450(mpPlanet);

        if (level == 0) {
            if (isActive) {
                ((COwner*)SP::CastingManager())->FUN_00acd4a0();
                cGameNounManager_s00c8_30f0* nouns = ::NounManager();
                GameDataPtrVector creatures(nouns->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, FUN_00accbb0,
                                                                     FUN_00b1e500, 0x18c6d19)->mData, 0);
                int count = creatures.size();
                for (int i = 0; i < count; i++) {
                    cCreatureLike* c = creatures.mpBegin[i]->AsCreature();
                    if (c != 0)
                        c->mSub.SetTerraformState(c->mF158, GetPlayerEmpireID(), 0, gInvalidPosition, 0);
                }
                if (mpPlanet->GetTechLevel() == 4) {
                    GameDataPtrVector colonies(nouns->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, (void(*)())FUN_00acdff0,
                                                                        FUN_00b1e500, 0x18c43e8)->mData);
                    int n = colonies.size();
                    for (int i = 0; i < n; i++) {
                        cGameData_s00c8_30f0* colony = colonies.mpBegin[i];
                        colony->FUN_00bdc050();
                        nouns->RemoveNoun(colony);
                    }
                }
                nouns->RemoveNounsOfType(0x18c84a9);
                tGameDataVector_s00c8_30f0* left = nouns->GetGameDataVector(CreateGameDataVector, Fn_00d3d420, (void(*)())FUN_00acdff0,
                                                                 FUN_00b1e500, 0x18c43e8);
                if (left->mData.mpBegin == left->mData.mpEnd) {
                    nouns->RemoveNounsOfType(0x18c6de8);
                    nouns->FUN_00b25ee0();
                    mpPlanet->SetNeedsReset(1);
                }
            } else {
                bool none;
                {
                    ByteVector cities;
                    ((::PlanetCls*)mpPlanet)->FUN_00c73520((void**)&cities);
                    none = cities.mpBegin == cities.mpEnd;
                }
                if (none)
                    mpPlanet->SetNeedsReset(1);
                return;
            }
        }
    }

    if (isActive) {
        if (fabsf(mpPlanet->GetAtmosphereScore() - mLastAtmosphere) > 0.0f ||
            fabsf(mpPlanet->GetTemperatureScore() - mLastTemperature) > 0.0f ||
            fabsf(mpPlanet->GetWaterScore() - mLastWater) > 0.0f) {
            terraform->UpdatePlanetScores(mpPlanet, mpPlanet->GetAtmosphereScore(),
                                          mpPlanet->GetTemperatureScore(), mbFinishPending);
            ::MessageServer()->PostMSG(0x1c3d2e0, 1, 0);
            mLastAtmosphere = mpPlanet->GetAtmosphereScore();
            mLastTemperature = mpPlanet->GetTemperatureScore();
            if (mLastWater != mpPlanet->GetWaterScore()) {
                mbScoresDirty = true;
                mLastWater = mpPlanet->GetWaterScore();
            }
        }
        if (mbScoresDirty)
            FUN_00c7f060();
    }
}
}  // namespace SP

// Dynamic initializers of the serializer attribute tables. g_1579ae8 / g_1579ba0 are
// SP::cDataSerializerGeneric records (0x3c-byte stride); the fields below are the
// retail ones (name/id at +0/+4, offset at +8, callbacks at +0x18..+0x38).
void __cdecl FUN_00b1fbf0_1();
typedef void* (__cdecl* SerBinderFn)(SP::cDataSerializerGeneric*);
typedef bool (__cdecl* SerReadFn)(SP::cIObjectDatabaseIStream&, void*);
typedef bool (__cdecl* SerWriteFn)(SP::cIObjectDatabaseOStream&, void*);
typedef void (__cdecl* SerStringFn)(eastl::basic_string<char, eastl::allocator>&, void*);
typedef void (__cdecl* SerWideFn)(void*, void*);

// @ 0x01352280
void FUN_01352280()
{
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mSpeciesKey"; a.mId = 0x03f67ef7;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)ReadKey_00ae3430; a.mpWriteFunc = (SerWriteFn)Simulator::WriteKey;
      a.mpReadStringFunc = (SerStringFn)ParseColorRGB; a.mpWriteStringFunc = (SerStringFn)FormatColorRGB;
      a.mpWriteWideFunc = (SerWideFn)SP::AlwaysTrue; a.mpReserved38 = (void*)Simulator::ToXmlResourceKey;
      a.mData[0] = 0x0;
      g_1579ae8[0] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mDensity"; a.mId = 0x03507f7d;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)Simulator::ReadInt32; a.mpWriteFunc = (SerWriteFn)WriteUint32Value;
      a.mpReadStringFunc = (SerStringFn)ParseLong; a.mpWriteStringFunc = (SerStringFn)FormatUInt32;
      a.mpWriteWideFunc = (SerWideFn)FUN_00b1fbf0_1; a.mpReserved38 = (void*)Simulator::ToXmlInt32;
      a.mData[0] = 0xc;
      g_1579ae8[1] = a; }
}

// @ 0x01352370
void FUN_01352370()
{
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mSpeciesKey"; a.mId = 0x03f66f9c;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)ReadKey_00ae3430; a.mpWriteFunc = (SerWriteFn)Simulator::WriteKey;
      a.mpReadStringFunc = (SerStringFn)ParseColorRGB; a.mpWriteStringFunc = (SerStringFn)FormatColorRGB;
      a.mpWriteWideFunc = (SerWideFn)SP::AlwaysTrue; a.mpReserved38 = (void*)Simulator::ToXmlResourceKey;
      a.mData[0] = 0x0;
      g_1579ba0[0] = a; }
    { SP::cDataSerializerGeneric a;
      a.mpStaticFieldName = "mDensity"; a.mId = 0x0350801a;
      a.mpBinderContext = 0; a.mpSetDefaultValueFunc = 0; a.mpDataBinderFunc = (SerBinderFn)Info_AddOffset;
      a.mpReadFunc = (SerReadFn)Simulator::ReadInt32; a.mpWriteFunc = (SerWriteFn)WriteUint32Value;
      a.mpReadStringFunc = (SerStringFn)ParseLong; a.mpWriteStringFunc = (SerStringFn)FormatUInt32;
      a.mpWriteWideFunc = (SerWideFn)FUN_00b1fbf0_1; a.mpReserved38 = (void*)Simulator::ToXmlInt32;
      a.mData[0] = 0xc;
      g_1579ba0[1] = a; }
}

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01473388[];
extern "C" unsigned char g_01473398[];
extern "C" unsigned char g_014733a8[];
extern "C" unsigned char g_0154df28[];

// @ 0x00c7ff90
cSimPlanetLowLOD_s00c80ce0* cSimPlanetLowLOD_s00c80ce0::Construct()
{
    int t1003;
    int t1007;
    int t1008;
    float t1013;
    float t1014;
    int t1015;
    int t1019;
    int t1023;
    float t1027;
    float t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1033;
    t1003 = (int)this;
    ((SP::cGameData_s00b1_81d0*)this)->SP::cGameData_s00b1_81d0::cGameData_s00b1_81d0();
    int* vp1 = (int*)((char*)(t1003) + 52);
    *vp1 = (int)((int)g_013eb384);
    t1007 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)((int)g_014733a8);
    int* vp2 = (int*)((char*)(t1003) + 4);
    *vp2 = (int)((int)g_01473398);
    int* vp3 = (int*)((char*)(t1003) + 52);
    *vp3 = (int)((int)g_01473388);
    *(int*)((char*)(t1003) + 56) = (int)(t1007);
    *(int*)((char*)(t1003) + 60) = (int)(t1007);
    *(int*)((char*)(t1003) + 64) = (int)(t1007);
    *(int*)((char*)(t1003) + 68) = (int)(t1007);
    *(int*)((char*)(t1003) + 72) = (int)(t1007);
    _ReadWriteBarrier();
    t1008 = (int)(t1003 + (int)80);
    *(int*)((char*)(t1003) + 76) = (int)(t1007);
    ((CS*)(t1008))->ctor_00c7ea70();
    t1013 = (float)((float)0);
    *(float*)((char*)(t1003) + 8148) = (float)(t1013);
    *(float*)((char*)(t1003) + 8152) = (float)(t1013);
    t1014 = (float)((float)(-1.0f));
    t1015 = (int)(t1003 + (int)8176);
    *(unsigned char*)((char*)(t1003) + 8144) = (unsigned char)((unsigned char)(t1007));
    *(float*)((char*)(t1003) + 8156) = (float)(t1014);
    *(float*)((char*)(t1003) + 8160) = (float)(t1014);
    *(float*)((char*)(t1003) + 8164) = (float)(t1014);
    *(int*)((char*)(t1003) + 8168) = (int)((int)(-1));
    ((SP::cGonzagoTimer*)t1015)->SP::cGonzagoTimer::cGonzagoTimer();
    t1019 = (int)(t1003 + (int)8208);
    ((SP::cGonzagoTimer*)t1019)->SP::cGonzagoTimer::cGonzagoTimer();
    t1023 = (int)(t1003 + (int)8248);
    *(unsigned char*)((char*)(t1003) + 8240) = (unsigned char)((unsigned char)(t1007));
    *(unsigned char*)((char*)(t1003) + 8241) = (unsigned char)((unsigned char)(t1007));
    ((SP::cGonzagoTimer*)t1023)->SP::cGonzagoTimer::cGonzagoTimer();
    t1027 = (float)((float)(1.0f));
    t1028 = (float)((float)(2.0f));
    *(unsigned char*)((char*)(t1003) + 8280) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 8284) = (int)((int)(-1));
    *(float*)((char*)(t1003) + 8304) = (float)(t1027);
    *(float*)((char*)(t1003) + 8308) = (float)(t1028);
    *(int*)((char*)(t1003) + 8300) = (int)(t1007);
    *(int*)((char*)(t1003) + 8312) = (int)(t1007);
    t1029 = (int)((int)1);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 8296) = (int)(t1029);
    t1030 = (int)((int)g_0154df28);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 8292) = (int)(t1030);
    *(float*)((char*)(t1003) + 8336) = (float)(t1027);
    *(float*)((char*)(t1003) + 8340) = (float)(t1028);
    *(int*)((char*)(t1003) + 8324) = (int)(t1030);
    *(int*)((char*)(t1003) + 8328) = (int)(t1029);
    *(int*)((char*)(t1003) + 8332) = (int)(t1007);
    *(int*)((char*)(t1003) + 8344) = (int)(t1007);
    _ReadWriteBarrier();
    t1031 = (int)(t1003 + (int)8356);
    memset((void*)(t1031), (int)((int)0), (unsigned int)((int)16));
    *(int*)((char*)(t1003) + 8360) = (int)(t1031);
    *(int*)((char*)(t1031)) = (int)(t1031);
    *(int*)((char*)(t1003) + 8364) = (int)(t1007);
    *(unsigned char*)((char*)(t1003) + 8368) = (unsigned char)((unsigned char)(t1007));
    *(int*)((char*)(t1003) + 8372) = (int)(t1007);
    t1033 = (int)(t1003);
    return (cSimPlanetLowLOD_s00c80ce0*)t1033;
}
