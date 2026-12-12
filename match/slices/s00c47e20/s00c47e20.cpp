// Slice s00c47e20 -- SP::cSPMission::PickPlanet: choose the target planet for the mission.
// Flags: /O2 /Ob2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
//
// Walks the stars near the mission's own star in a random order, twice: the first pass looks only at
// stars whose planets are already generated, the second generates the planet records of the rest.
// A planet qualifies when its type and tech level are accepted by the generation preferences; the
// mission scores it (virtual slot 97).  A score of 1.0 or more is taken at once; otherwise the best
// score seen (optionally the nearest of equal scores) is the fallback.
typedef unsigned char      u8;
typedef unsigned short     u16;
typedef unsigned int       u32;
typedef int                i32;
typedef float              f32;

extern "C" float g_13eb1bc;     // -1.0f
extern "C" float g_146d130;     //  1.0f
extern "C" float g_146d134;     //  FLT_MAX

template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct IEmpty {};

void __cdecl WFree(void* block);                // 0x00f47380  operator delete

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct SpAllocHeader {
    u32 mCount;
};

inline bool SpIsOwned(const void* p)
{
    if (p == 0)
        return false;
    return ((const SpAllocHeader*)p)[-1].mCount != 0;
}

struct tBitset32 {                                      // eastl::bitset of at most 32 bits
    u32 mWord;
    bool test(u32 pos) const { return (mWord & (1u << (pos & 0x1f))) != 0; }
};

// The planet-generation preferences the caller hands in (only the leading words are read here).
struct tGenerationPreferences {
    tBitset32 acceptablePlanetTypes;                    // +0x00
    tBitset32 acceptableSolarTech;                      // +0x04
    tBitset32 acceptablePlanetTech;                     // +0x08
};

struct RandomLinearCongruential {
    u32 RandomUint32Uniform(u32 range);                 // 0x00a68fb0
};
extern RandomLinearCongruential g_Random;               // 0x01601760

struct cPlanet;

struct cPlanetVector {
    cPlanet** mpBegin;                                  // +0x00
    cPlanet** mpEnd;                                    // +0x04
    cPlanet** mpCap;                                    // +0x08
};

struct cStarRecord {
    virtual int AddRef();                               // +0x00
    virtual int Release();                              // +0x04

    const Vec3&    GetPosition();                       // 0x005c65e0
    bool           TestFlag(u32 mask);                  // 0x00bb9af0
    u32            GetSolarTech();                      // 0x00bb9ae0
    bool           IsActivated();                       // 0x00bb9c90
    cPlanetVector* GetPlanets();                        // 0x00bba790
};

struct cPlanetModel {
    cStarRecord* SortBanners();                         // 0x00b8de30
};

struct cPlanet {
    u8            mPad000[0x28];
    u32           mPlanetType : 5;                      // +0x28  planet type
    u8            mPad02c[0x13c - 0x2c];
    cPlanetModel* mpModel;                              // +0x13c

    u32 GetPlanetTech();                                // 0x00b8dab0
};

struct cStarManager {
    void GetStarRecords(const Vec3& position, const struct tStarSearchCriteria& criteria,
                        struct cRefVector& out);        // 0x00bb1080
    void ActivatePlanetRecordsForQuery(cStarRecord* record, tGenerationPreferences* prefs); // 0x00bb4af0
};

cStarManager* __cdecl StarManager();                    // 0x00b3d2a0
void*         __cdecl GetPlayerEmpire();                // 0x01021300
cPlanet*      __cdecl GetPlayerHomePlanet();            // 0x01021370

struct cSPSimulatorPlayerUFO {
    f32 GetMaxTravelDistance();                         // 0x00ffbfc0
};
cSPSimulatorPlayerUFO* __cdecl GetUFOSimulator();       // 0x00ffbe50

struct tStarSearchCriteria {
    u32   mAcceptableStarTypes;                         // +0x00
    u32   mAcceptableSolarTech;                         // +0x04
    u32   mMiscFilters;                                 // +0x08
    f32   mMinRange;                                    // +0x0c
    f32   mMaxRange;                                    // +0x10
    f32   mMaxTravel;                                   // +0x14
    u32   mNumJumps;                                    // +0x18

    tStarSearchCriteria()
        : mMiscFilters(0), mMinRange(g_13eb1bc), mMaxRange(g_13eb1bc), mMaxTravel(g_13eb1bc),
          mNumJumps(0) {}
};

struct cRefVector {
    cStarRecord** mpBegin;
    cStarRecord** mpEnd;
    cStarRecord** mpCap;
    void*         mpAllocator;
    void*         mpPad;

    cRefVector() : mpBegin(0), mpEnd(0), mpCap(0) {}
};

struct cProperty {
    u8   mPad00[0x12];
    u16  mType;                                         // +0x12
    f32* GetFloat();                                    // 0x0041ea70
    i32* GetInt();                                      // 0x0041e990
    bool* GetBool();                                    // 0x0041e920
};

struct cPropertyList : VPad<9, IEmpty> {
    virtual bool GetProperty(u32 id, cProperty** out);  // +0x24
};

struct tPlanetScoreFlags {
    bool mFlagA;
    bool mFlagB;
};

struct cSPMission : VPad<97, IEmpty> {
    virtual f32 ScorePlanet(cPlanet* planet, tPlanetScoreFlags* flags);   // +0x184

    u8             mPad004[0x9c - 0x04];
    cPlanet*       mpPlanet;                            // +0x9c  target planet
    u8             mPad0a0[0x180 - 0xa0];
    cPropertyList* mpProps;                             // +0x180

    cPlanet* PickPlanet(tGenerationPreferences* prefs); // 0x00c47e20
};

static inline void ReleaseRange(cStarRecord** first, cStarRecord** last)
{
    for (; first < last; ++first) {
        cStarRecord* record = *first;
        if (record)
            record->Release();
    }
}

// @ 0x00c47e20
cPlanet* cSPMission::PickPlanet(tGenerationPreferences* prefs)
{
    if (prefs == 0)
        return 0;

    GetPlayerEmpire();
    cStarRecord* myStar = mpPlanet->mpModel->SortBanners();
    const Vec3& startPos = myStar->GetPosition();
    Vec3 pos;
    pos.x = startPos.x;
    pos.y = startPos.y;
    pos.z = startPos.z;

    f32 minRange = 0.0f;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x17706bf8u, &prop) && prop->mType == 13)
            minRange = *prop->GetFloat();
    }
    f32 maxRange = 0.0f;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707856u, &prop) && prop->mType == 13)
            maxRange = *prop->GetFloat();
    }
    i32 numJumps = 0;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707858u, &prop) && prop->mType == 9)
            numJumps = *prop->GetInt();
    }
    tPlanetScoreFlags flags;
    flags.mFlagA = false;
    flags.mFlagB = false;
    {
        bool value = false;
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707860u, &prop) && prop->mType == 1)
            value = *prop->GetBool();
        flags.mFlagB = value;
    }
    {
        bool value = false;
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707859u, &prop) && prop->mType == 1)
            value = *prop->GetBool();
        flags.mFlagA = value;
    }
    bool preferNearest = false;
    {
        cProperty* prop;
        cPropertyList* props = mpProps;
        if (props && props->GetProperty(0x1f707857u, &prop) && prop->mType == 1)
            preferNearest = *prop->GetBool();
    }

    f32 bestDist = g_146d134;
    cPlanet* pFallback = 0;
    f32 bestScore = g_13eb1bc;
    cStarManager* starManager = StarManager();
    cPlanet* home = GetPlayerHomePlanet();

    tStarSearchCriteria criteria;
    criteria.mAcceptableStarTypes = 0x1ff1;
    criteria.mAcceptableSolarTech = prefs->acceptableSolarTech.mWord;
    if (minRange >= 0.0f)
        criteria.mMinRange = minRange;
    if (maxRange > 0.0f)
        criteria.mMaxRange = maxRange;
    criteria.mMaxTravel = GetUFOSimulator()->GetMaxTravelDistance();
    criteria.mNumJumps = numJumps;

    cRefVector records;
    StarManager()->GetStarRecords(pos, criteria, records);

    i32 count = (i32)(records.mpEnd - records.mpBegin);
    cPlanet* pPicked = 0;
    i32 known = 0;
    for (i32 pass = 0; pass < 2 && !pPicked; ++pass) {
        i32 index = (i32)g_Random.RandomUint32Uniform(count);
        for (i32 i = 0; i < count && !pPicked && known < count; ++i, index = (index + 1) % count) {
            cStarRecord* star = records.mpBegin[index];
            if (star->TestFlag(1) || star->TestFlag(0x40000) || star->TestFlag(0x20000))
                continue;
            if (!prefs->acceptableSolarTech.test(star->GetSolarTech() & 0x1f))
                continue;
            if (myStar == star)
                continue;

            const Vec3& sp = star->GetPosition();
            f32 dx = pos.x - sp.x;
            f32 dy = pos.y - sp.y;
            f32 dz = pos.z - sp.z;
            f32 dist = dz * dz + dy * dy + dx * dx;

            switch (pass) {
            case 0:
                if (!star->IsActivated())
                    continue;
                ++known;
                break;
            case 1:
                if (star->IsActivated())
                    continue;
                starManager->ActivatePlanetRecordsForQuery(star, prefs);
                break;
            }

            cPlanetVector* planets = star->GetPlanets();
            i32 numPlanets = (i32)(planets->mpEnd - planets->mpBegin);
            for (i32 j = 0; j < numPlanets && !pPicked; ++j) {
                cPlanet* planet = planets->mpBegin[j];
                if (planet == home)
                    continue;
                if (!prefs->acceptablePlanetTypes.test(planet->mPlanetType & 0x1f))
                    continue;
                if (!prefs->acceptablePlanetTech.test(planet->GetPlanetTech() & 0x1f))
                    continue;
                f32 score = ScorePlanet(planet, &flags);
                if (score <= 0.0f)
                    continue;
                if (!preferNearest) {
                    if (score >= g_146d130) {
                        pPicked = planet;
                    } else if (score > bestScore) {
                        bestScore = score;
                        pFallback = planet;
                    }
                } else if (score == bestScore) {
                    if (bestDist > dist) {
                        bestScore = score;
                        bestDist = dist;
                        pFallback = planet;
                    }
                } else if (score > bestScore) {
                    bestScore = score;
                    bestDist = dist;
                    pFallback = planet;
                }
            }
        }
    }
    if (!pPicked)
        pPicked = pFallback;

    ReleaseRange(records.mpBegin, records.mpEnd);
    if (records.mpBegin && ((const u32*)records.mpBegin)[-1] != 0)
        WFree(records.mpBegin);
    return pPicked;
}
