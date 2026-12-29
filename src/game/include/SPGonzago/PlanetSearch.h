// Hand-written (not generated): the pieces that SP::cSPMission::PickPlanet (0x00c47e20) and the PickPlanet of the
// colonize mission (0x00c4e570) share: the query of the stars around the mission's planet and the walk over their planets.
#ifndef GAME_SPGONZAGO_PLANETSEARCH_H
#define GAME_SPGONZAGO_PLANETSEARCH_H
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cPlanetRecord.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SPGonzago/MissionCallees.h"
#include "cSPVector3.h"

namespace n00bb0ca0 { struct EAVec; struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); }; }   // 0x00bb1080, cStarManager::GetStarRecords
namespace n00bb4100 { namespace SP { struct cSPGameDataUFO_s00bb4100; struct cStarManager { void ActivatePlanetRecordsForQuery(cSPGameDataUFO_s00bb4100*, int); }; } }   // 0x00bb4af0
namespace n00bb9950 { struct cStarRecord { int HasRare(); }; }        // 0x00bb9c90, SPGonzago/_at_00bb0000.cpp
namespace s00c47e20 {                                                // SPGonzago/SPMission.cpp
struct tGenerationPreferences;
struct cPlanet;
struct cSPMission { cPlanet* PickPlanet(tGenerationPreferences* prefs); };   // 0x00c47e20
}
struct cBioElemSort { unsigned int SortBanners(); };                  // 0x00b8de30, the star record of a planet record
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);   // 0x00bba790, cStarRecord::GetPlanetRecords

namespace PlanetSearch {
struct TypeSet {   // eastl::bitset of planet types or tech levels
    unsigned mWord;
    struct Reference {   // eastl::bitset::reference
        const unsigned* mpWord;
        unsigned        mIndex;
        __forceinline Reference(const TypeSet& set, unsigned i) : mpWord(&set.mWord), mIndex(i & 0x1f) {}
        __forceinline operator bool() const { return (*mpWord & (1u << (mIndex & 0x1f))) != 0; }
    };
    __forceinline Reference operator[](unsigned i) const { return Reference(*this, i); }
};
struct Preferences {   // the head of SP::cStarManager::tGenerationPreferences
    TypeSet mPlanetTypes;
    TypeSet mSolarTech;
    TypeSet mPlanetTech;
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
struct LoadedPlanet {   // the head of SP::cPlanet
    char               mPad000[0x13c];
    SP::cPlanetRecord* mpPlanetRecord;   // +0x13c
};
template <int N> struct Slots : Slots<N - 1> { virtual void Slot(Slots<N>*); };
template <> struct Slots<0> {};
struct Scorer : Slots<97> { virtual float ScorePlanet(SP::cPlanetRecord* planet, ScoreFlags* flags); };   // +0x184

__forceinline Star* GetStar(SP::cPlanetRecord* planet) { return (Star*)((cBioElemSort*)planet)->SortBanners(); }
__forceinline const cSPVector3& GetPosition(Star* star) { return *(const cSPVector3*)((GameStar_00df7ce0*)star)->GetPosition(); }
__forceinline int GetSolarTech(Star* star) { return ((StarState_00df7f60*)star)->GetState(); }
__forceinline bool TestFlag(Star* star, unsigned mask) { return ((cStarRecord_s00bb_9af0*)star)->TestFlag(mask); }
__forceinline int GetPlanetTech(SP::cPlanetRecord* planet) { return ((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType(); }
__forceinline const Planets& GetPlanets(Star* star) { return *(const Planets*)((int (__thiscall*)(Star*))FUN_00bba790)(star); }
__forceinline void GetStarRecords(const cSPVector3& position, SP::cStarManager::tStarSearchCriteria& criteria, Stars& stars)
{
    ((n00bb0ca0::StarGrid*)SP::StarManager())->FUN_00bb1080((float*)&position, &criteria, (n00bb0ca0::EAVec*)&stars);
}
__forceinline void ActivatePlanetRecords(SP::cStarManager* manager, Star* star, const Preferences& preferences)
{
    ((n00bb4100::SP::cStarManager*)manager)->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, (int)&preferences);
}
}

#endif  // GAME_SPGONZAGO_PLANETSEARCH_H
