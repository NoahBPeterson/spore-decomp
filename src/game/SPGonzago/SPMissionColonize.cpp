// src/game/SPGonzago/SPMissionColonize.cpp -- migrated from slice(s) s00c4dbf0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionColonize.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/GonzagoSystems.h"
#include "SPGonzago/PlanetSearch.h"
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
    void FUN_00c47180(unsigned int);  // 0x00c47180
}; }
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct TwoArrayOwner {  // defined in SPGonzago/_at_00ba0000.cpp
    void Free();  // 0x00ba8220
};

// unnamed retail callees and globals (address in the comment)
extern "C" int   __cdecl FUN_0041ea00();
#pragma warning(disable : 4100)

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
typedef unsigned char u8;
extern "C" int   __cdecl FUN_0041ea00();
// ---- items of slice s00c4dbf0 end

struct PropertyValue {
    char pad[0x12];
    short mType;                               // +0x12
};
struct IPropList_c4e390 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); 
    virtual bool GetProperty(u32 id, PropertyValue** out);
};
struct Mission_c4e390 {
    char pad[0x180];
    IPropList_c4e390* mpPropList;              // +0x180
    void ReadPlanetNeedsFullRow(u8* pb, u32* pu, u8* pflag);
};
// @ 0x00c4e390
void Mission_c4e390::ReadPlanetNeedsFullRow(u8* pb, u32* pu, u8* pflag)
{
    if (IPropList_c4e390* pl = mpPropList) {
        PropertyValue* prop;
        if (pl->GetProperty(0x36758b07u, &prop) && prop->mType == 1)
            *pb = *((EA::Variant*)prop)->GetBool();
    }
    if (IPropList_c4e390* pl = mpPropList) {
        PropertyValue* prop;
        if (pl->GetProperty(0x1f707861u, &prop) && prop->mType == 10)
            *pu = *((EA::Variant*)prop)->GetUint32();
    }
    if (IPropList_c4e390* pl = mpPropList) {
        PropertyValue* prop;
        if (pl->GetProperty(0xf924ebf9u, &prop) && prop->mType == 1)
            *pflag = *((EA::Variant*)prop)->GetBool();
    }
}

struct SearchFilter_c4e440 {
    u32 mFlags;                                // +0x00
    u32 mField04;                              // +0x04
    u32 mField08;                              // +0x08
    u32 mField0c;                              // +0x0c
    u32 mBits10;                               // +0x10
    u32 mPad14[13];                            // +0x14
};
struct MissionOps_c4e440 {
};
// @ 0x00c4e440
char __fastcall FUN_00c4e440(SP::cSPMission* ecx_this, void* edx)
{
    char ok = ecx_this->SP::cSPMission::Init();
    if (!ok)
        return 0;
    u32 localFlag = 0;
    ((Mission_c4e390*)ecx_this)->ReadPlanetNeedsFullRow((u8*)((char*)ecx_this + 0x1f4), &localFlag, (u8*)((char*)ecx_this + 0x1f5));
    MissionOps_c4e440* ops = (MissionOps_c4e440*)ecx_this;
    u32 type = ((SP::cSPMission*)ops)->ReadTargetPlanetType();
    if (type != 0x2ca33bdbu) {
        void* rec = ((SP::cSPMission_s00c4_6ab0*)ops)->GetPlanetRecordFromTargetType(type);
        if (rec)
            ((SP::cSPMission_s00c4_6ab0*)ops)->FUN_00c47180((unsigned int)(rec));
        if (((SP::cSPMission*)ops)->GetTargetPlanet() == 0) {
            SearchFilter_c4e440 filter;
            ((HashTableCtl*)&filter)->Reset();
            filter.mFlags = 0;
            switch (localFlag) {
            case 3: filter.mFlags |= 0x20;
            case 2: filter.mFlags |= 0x10;
            case 1: filter.mFlags |= 8;
            case 0: filter.mFlags |= 4;
            }
            filter.mField04 = 2;
            filter.mField08 = 2;
            if (*(u8*)((char*)ecx_this + 0x1f4))
                filter.mBits10 &= ~1u;
            else
                filter.mBits10 = 1;
            void* r = (*(void*(__thiscall**)(void*, SearchFilter_c4e440*))(*(char**)ecx_this + 0x1a4))(ecx_this, &filter);
            if (r == 0) {
                ((TwoArrayOwner*)&filter)->Free();
                return 0;
            }
            ((SP::cSPMission_s00c4_6ab0*)ops)->FUN_00c47180((unsigned int)(r));
            ((TwoArrayOwner*)&filter)->Free();
        }
    }
    char c = (*(char(__thiscall**)(void*))(*(char**)ecx_this + 0x128))(ecx_this);
    if (!c)
        return 0;
    ecx_this->PickRewards();
    (*(void(__thiscall**)(void*))(*(char**)ecx_this + 0x170))(ecx_this);
    return 1;
}

namespace SP {
extern EA::Random::RandomLinearCongruential sMathRandom;                    // 0x01601760
void* GetUFOSimulator();                                                    // 0x00ffbe50
}
struct cSPSimulatorPlayerUFO { float GetMaxTravelDistance(); };             // 0x00ffbfc0
namespace ba5650 { void __stdcall FUN_00ba6310(int, int, unsigned int); }   // 0x00ba6310
extern float const kMinusOne;                                           // 0x013eb1bc
extern float const kMaxDistance;                                        // 0x0146dfa0, defined below

struct cMissionColonize : SP::cSPMission {
    enum { kColonizeMissionID = 0x398aca5e };
    SP::cPlanetRecord* PickPlanet(PlanetSearch::Preferences* preferences);
};

// @ 0x00c4e570
// Picks the planet to colonize: the best scored one around the mission's planet, the nearest of equal ones.
SP::cPlanetRecord* cMissionColonize::PickPlanet(PlanetSearch::Preferences* preferences)
{
    using namespace PlanetSearch;
    SP::cPlanetRecord* picked = 0;
    if (mMissionID == kColonizeMissionID) {
        const float minRange = ((::cSPMissionMultiDelivery_s00c4_5b80*)this)->ReadMinRange();
        const float maxRange = ((::cSPMissionMultiDelivery_s00c4_5bd0*)this)->ReadMaxRange();
        const unsigned jumps = ((::H_00c45c20*)this)->f();

        SP::cStarManager::tStarSearchCriteria criteria;
        criteria.acceptableStarTypes = 0x1ff1;
        criteria.acceptableSolarTech = preferences->mSolarTech.mWord;
        criteria.miscFilters = 4;
        if (minRange >= 0.0f)
            criteria.minRadius = minRange;
        if (maxRange > 0.0f)
            criteria.maxRadius = maxRange;
        criteria.maxTravelDistance = ((::cSPSimulatorPlayerUFO*)SP::GetUFOSimulator())->GetMaxTravelDistance();
        criteria.numJumps = jumps;

        Star* const origin = GetStar(((LoadedPlanet*)mpSourcePlanet.mpObject)->mpPlanetRecord);
        const cSPVector3 position = GetPosition(origin);
        Stars stars;
        GetStarRecords(position, criteria, stars);

        const int count = stars.size();
        SP::cPlanetRecord* best = 0;
        float closest = kMaxDistance;
        float bestScore = kMinusOne;
        for (int i = 0; i < count; i++) {
            Star* const star = stars.mpBegin[i];
            if (TestFlag(star, 1))
                continue;
            if (!preferences->mSolarTech[GetSolarTech(star)])
                continue;
            if (origin == star)
                continue;
            const cSPVector3& p = GetPosition(star);
            const float x = position.x - p.x;
            const float y = position.y - p.y;
            const float z = position.z - p.z;
            const float distance = z * z + y * y + x * x;
            if (!(char)((n00bb9950::cStarRecord*)star)->HasRare())
                ((n00bb4100::SP::cStarManager*)SP::StarManager())->ActivatePlanetRecordsForQuery((n00bb4100::SP::cSPGameDataUFO_s00bb4100*)star, (int)preferences);
            const Planets& planets = GetPlanets(star);
            const int planetCount = planets.size();
            for (int j = 0; j < planetCount; j++) {
                SP::cPlanetRecord* const planet = planets.mpBegin[j];
                if (!preferences->mPlanetTypes[planet->type])
                    continue;
                if (!preferences->mPlanetTech[GetPlanetTech(planet)])
                    continue;
                ScoreFlags flags;
                const float score = ((Scorer*)this)->ScorePlanet(planet, &flags);
                if (score <= 0.0f)
                    continue;
                if (score == bestScore) {
                    if (closest > distance) {
                        bestScore = score;
                        closest = distance;
                        best = planet;
                    }
                } else if (score > bestScore) {
                    bestScore = score;
                    closest = distance;
                    best = planet;
                }
            }
        }
        picked = best;
    }
    if (!picked)
        picked = (SP::cPlanetRecord*)((::s00c47e20::cSPMission*)this)->PickPlanet((::s00c47e20::tGenerationPreferences*)preferences);
    if (mMissionID == kColonizeMissionID && picked) {
        const unsigned names[13] = {
            0xb4fe6c1d, 0xef9a0e5d, 0x6c836e17, 0x6fbf28c4, 0x09f1a11b, 0x7fb9baf3, 0xcb3c5ecb,
            0x524a8dc4, 0xd84910a0, 0xdf5be6d5, 0x4c7c77a7, 0x618e762a, 0x1b917be2
        };
        const unsigned pick = SP::sMathRandom.RandomUint32Uniform(13);
        ((void (__thiscall*)(void*, void*, unsigned, int))ba5650::FUN_00ba6310)(SP::StarManager(), picked, names[pick], 0xa6);
    }
    return picked;
}

extern float const kMaxDistance = 3.402823466e+38f;   // 0x0146dfa0
