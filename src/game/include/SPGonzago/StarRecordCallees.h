// What SP::cStarRecord (SPGonzago/SPStarManager.cpp) calls in other files, under the names the definitions have, and the
// small helpers its functions share.  Hand-maintained.
#ifndef GAME_SPGONZAGO_STARRECORDCALLEES_H
#define GAME_SPGONZAGO_STARRECORDCALLEES_H
#include <intrin.h>
#include "EA/COM/IUnknown32.h"
#include "EA/EAString.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "EA/Trace/LogReporterVector.h"
#include "SP/Accessor.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GonzagoSystems.h"
#include "SP/PropertyHelpers.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPlanetRecord.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cVarListSerializer.h"
#include "SPGonzago/SuperweaponCallees.h"

bool c8b520(int starType);                                             // 0x00c8b520, SPStar.cpp
struct cStar;
void SP_GenerateNewStarName(cStar* star);                              // 0x00c8bff0, SPStar.cpp
class cStarRecord { public: void OnBan(); };                           // 0x00bba2a0, SPSimulatorSpaceGame.cpp
extern "C" int __cdecl FUN_01021240();                                 // the active star record, SPSpaceBackgroundSim.cpp
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);    // cStarRecord::GetPlanetRecords, _at_00bba790.cpp
struct S_00c8b770 { int Get(); };                                      // cStar::GetSolarSystem, SPLinkMissingB.cpp
struct cNoun_s00b8_d970 { bool FUN_00b8d970(); };                      // cPlanetRecord::IsBlownUp, SmallFunctions.cpp
struct cKey3 { unsigned int mInstance, mType, mGroup; };                // EA::ResourceMan::Key without its constructor
struct cPlanetModel_s00b8_d190 {                                       // cPlanetRecord, _at_00b80000.cpp
    int  FUN_00b8d9b0();
    bool IsColonizable();
    cKey3* FUN_00b8dd60(cKey3* out);
};
struct cSPMission_s00fe_d430;
struct cSPMissionManager_s00fe_d430 {                                  // SPMissionManager.cpp
    cSPMission_s00fe_d430* FindMissionByTargetPlanet(void* planetRecord);
};
struct TerraformingManager { int PlanetTerraformDist(void* planetRecord); };   // 0x00bbc670, SPUISpace.cpp
struct SimCivObject_c7;
void GetTurretAndBuildingCounts(SimCivObject_c7* planetRecord, int* pBuildings, int* pTurrets);   // 0x00c70380, SPPlanet.cpp
namespace n00bb9950 { struct String16; uint32_t StarRecord_GetTerrainScript(uint32_t key); }   // 0x00bb9e00, SPSimulatorSpaceGame.cpp
struct BasicString8;
BasicString8* StrSprintf(BasicString8* self, const char* fmt, ...);
namespace SP {
extern EA::Random::RandomLinearCongruential sMathRandom;
struct SolarSystem { void InitBinarySystem(n00bb9950::String16* name); };      // 0x00c85200, SPSolarSystem.cpp
void* GetMissionManager();
extern "C" cSPSpaceEconomyTuning* GetSpaceEconomyTuning();
}
extern "C" unsigned int k_seti_01689fe0;                               // resource key of the space tuning property list
extern SP::cDataSerializerGeneric gStarRecordSerializerList[];
extern const wchar_t* gDefaultStarName;
extern const cSPVector3 gStarRecordDefaultPosition;

inline SP::cISerializableObject::cISerializableObject() {}
inline SP::cISerializableObject::~cISerializableObject() {}

typedef EA::AutoRefCount<SP::cPlanetRecord> PlanetRecordRef;
typedef eastl::vector<PlanetRecordRef, eastl::sp_vector_allocator> PlanetRecords;

// eastl::string8 as retail's locals behave: cleared_string16 for char.
struct ClearedString8 : eastl::string8 {
    ClearedString8() { mpBegin = (char*)gEmptyString16; mpEnd = (char*)gEmptyString16; mpCapacity = (char*)gEmptyString16 + 1; }
    ~ClearedString8() { if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin); }
    ClearedString8& operator=(const ClearedString8& x) { if (&x != this) assign(x.mpBegin, x.mpEnd); return *this; }
};
ClearedString8 __cdecl FUN_00618890(const ClearedString8& a, const ClearedString8& b);   // eastl::operator+
// EA::ConvertToString8 as the by-value function it is (EA/EAString.h spells the return slot as its first parameter)
typedef eastl::string8* (__cdecl* ConvertToString8Slot)(eastl::string8* pOut, const eastl::string16& s);
typedef ClearedString8 (__cdecl* ConvertToString8Value)(const eastl::string16& s);

// The planet record vector as CachePlanetRecords sees it: noalias, because retail knew that the out-of-line insert keeps no
// pointer to the vector; the linker folded erase onto the one of another vector of intrusive pointers.
struct PlanetRecordCache : PlanetRecords {
    __declspec(noalias) void DoInsertValue(PlanetRecordRef* position, const PlanetRecordRef& value);   // 0x00aea5d0
    void clear()
    {
        typedef EA::AutoRefCount<EA::Trace::ILogReporter> LogRef;
        ((eastl::vector<LogRef, eastl::sp_vector_allocator>*)this)->erase((LogRef*)mpBegin, (LogRef*)mpEnd);
    }
    void push_back(const PlanetRecordRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) PlanetRecordRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// 0x00b8dd60: the key of the terrain the planet is made from.
static __forceinline void GetTerrainKey(SP::cPlanetRecord* planet, cKey3* key)
{
    ((cPlanetModel_s00b8_d190*)planet)->FUN_00b8dd60(key);
}

static __forceinline unsigned int StarterWorldOf(const SP::cStarRecord* star) { return star->mStarterWorldID; }
static __forceinline bool FlagBit(unsigned int flags, int bit) { return (flags >> bit) & 1; }

static __forceinline const PlanetRecords& PlanetRecordsOf(const SP::cStarRecord* star)
{
    return *(const PlanetRecords*)((int (__thiscall*)(const SP::cStarRecord*))FUN_00bba790)(star);
}

static __forceinline const SP::cSpeciesProfile* FindSpecies(const EA::ResourceMan::Key& key)
{
    return (const SP::cSpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(key);
}

// One roll against the chance the property list gives.
static __forceinline bool RollChance(const SP::cPropertyList* tuning, unsigned int propertyID)
{
    float chance = 0.0f;
    SP::GetFloatProperty(tuning, propertyID, chance);
    return SP::sMathRandom.RandomDoubleUniform() < chance;
}

// 0x00bb9c60 with a barrier that keeps the flags in the register retail has them in.
static __forceinline bool BlownUpBit(unsigned int flags)
{
    const unsigned int shifted = flags >> 6;
    _ReadWriteBarrier();
    return shifted & 1;
}

#endif  // GAME_SPGONZAGO_STARRECORDCALLEES_H
