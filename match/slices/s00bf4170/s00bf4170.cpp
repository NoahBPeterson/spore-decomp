// Recovered from SporeApp.exe (retail).
// Batch gold6 / worker 43 / slice s00bf4170.
//
// Civilization community editor: city list maintenance (add / remove / reduce),
// city-music editor creation, vehicle creation from a stored terrain-sphere model
// type, and the small keyed-vector helpers shared by those paths.

typedef unsigned int size_t;
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef int intptr_t;
#define nullptr 0

class cCity;
class cCommunityEditor;
class cTerrainSphere;
class cPlayerCityMusic;
void operator_delete__(void* pMemory);
cPlayerCityMusic* CreateMusicForSpecialty(int nSpecialty);
void MapInsertNode(int* pParent, uint32_t key, const void* pValue);

struct Vec3 {
    float mX;
    float mY;
    float mZ;
};

// ---------------------------------------------------------------------------
// Minimal object model
// ---------------------------------------------------------------------------

class IRefCounted {
public:
    virtual void AddRef();          // 0x00
    virtual void Release();         // 0x04
    virtual void v08();
    virtual void* Query(const void* pType);   // 0x0c
    virtual void v10();
};

class cGameData : public IRefCounted {
public:
    uint8_t mPad14[0x20];
};

class cEditorObject : public cGameData {
public:
    Vec3 mPosition;                 // 0x34
    uint8_t mPad40[0x10];
    void* GetIcon();                // 0x50
    uint8_t mPad54[0xac8];
    int mCityKind;                  // 0xb1c
    int mCityLevel;                 // 0xb20
};

class cCity : public cEditorObject {
public:
    int GetVehicleSpecialty();      // 0x94 via terrain sphere, direct here
    void* GetCityHall();            // 0xa4
};

class cPlayerCityMusic : public IRefCounted {
public:
    cPlayerCityMusic();
    void PlayMelody(int bLoop);
    uint8_t mPad14[0x20c];
};

class cTerrainEditor : public IRefCounted {
public:
    cTerrainSphere* GetCurrentTerrainSphere();
};

// Terrain sphere stores the last decoded "city model" record at 0x1150.
class cTerrainSphere {
public:
    uint8_t mPad00[0x1150];         // 0x00
    uint32_t mModelKind;            // 0x1150
    uint32_t mModelA;               // 0x1154
    uint32_t mModelB;               // 0x1158
    Vec3 mModelPosition;            // 0x115c
    uint32_t mModelFlags;           // 0x1168
};

class cGameNounManager : public IRefCounted {
public:
    cCommunityEditor* GetPlayerCivilization();
    void RemoveNoun(void* pNoun);
};

class cBehaviorManager {
public:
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
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void AddRemoveObject(void* pObject);   // 0x3c
};

class cMessageServer {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void SendMessage(uint32_t msgId, void* pMessage, int bSync);  // 0x14
};

class cSPUIEventLog {
public:
    void RemoveAllEventsOfSameType(int type);
};

cSPUIEventLog* EventLog(int type, ...);
cGameNounManager* NounManager();
cGameNounManager* NounManager(int type);
cBehaviorManager* BehaviorManager();
cMessageServer* MessageServer();
void* GetCurrentGameMode();
void* GetTerrainEditorObject();
void* cTerrainEditorStatic();

extern uint8_t gGameModeCivilization;
extern uint8_t gGameModeSpace;

// A small fixed-capacity map used by the terrain-sphere model records.
class cVector3Map {
public:
    uint8_t mPad00[0x04];           // 0x00
    int* mpRoot;                    // 0x04
    int* mpNil;                     // 0x08
    int* mpHead;                    // 0x0c
    uint8_t mPad10[0x08];           // 0x10
    int mCount;                     // 0x18

    Vec3* FindOrInsert(uint32_t key);   // 0x00bf5050
};

// ---------------------------------------------------------------------------
// Community editor
// ---------------------------------------------------------------------------

class cCommunityEditor : public cEditorObject {
public:
    // Editor flags used by the city-reduction paths.
    uint8_t mBadgeToasterShown;      // 0x89
    uint8_t mCityBadgeReady;         // 0x8a
    uint8_t mOneCityBadgeShown;      // 0x8b
    uint8_t mPad8c[0x06];
    uint8_t mCitiesInitialized;      // 0x92
    uint8_t mPad93[0x09];
    cCity** mpCitiesBegin;           // 0x9c
    cCity** mpCitiesEnd;             // 0xa0
    cCity** mpCitiesCap;             // 0xa4
    uint8_t mPadA8[0x08];
    void** mpRemovedBegin;           // 0xb0
    void** mpRemovedEnd;             // 0xb4
    uint8_t mPadB8[0x0c];
    Vec3 mSpawnPosition;             // 0xc4
    uint8_t mPadD0[0x1a4];
    cPlayerCityMusic* mpCityMusicEditor;  // 0x274
    uint8_t mPad278[0x1e0];
    IRefCounted* mpTrackedRefA;      // 0x458
    IRefCounted* mpTrackedRefB;      // 0x45c
    IRefCounted* mpTrackedRefC;      // 0x460
    uint8_t mPad464[0x6c];
    int mMaxCityCount;               // 0x4d0

    void InsertCityAt(int* pPosition, cCity* pCity, int nCount);   // 0x00bf4170
    cCommunityEditor* AttachCity(cCity* pCity);                     // 0x00bf4350
    void ReduceCitiesOnPlanet(cCity* pCity);                        // 0x00bf4370
    void DetachCity(cCity* pCity, int bRemoving);                   // 0x00bf45f0
    void NotifySubEditor();                                         // 0x00bf49e0
    void CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition);  // 0x00bf4b10
    void RemoveAllCities(cCity* pCity);                             // 0x00bf4e50
    void RebuildCityFromTerrainSphere();                            // 0x00bf4eb0
    void CreateVehicleFromTerrainSphere();                          // 0x00bf4fc0
};

void CityAddRef(cCity* pCity);
void CityRelease(cCity* pCity);
void CityDestroyContents(cCity* pCity);
void CompanionReleaseContents(void* pObject);
void CityListAppend(cCommunityEditor* pEditor, cCity** pPosition, cCity* pCity);
void CityVectorGrow(cCommunityEditor* pEditor, int nCount);
void CityVectorShift(cCity** pSource, cCity** pDest, cCity** pEnd);
void CityVectorCopyFill(cCity** pDest, cCity** pSource, cCity** pEnd);
void CityVectorShiftDown(cCity** pDest, cCity** pSource, cCity** pEnd, cCity** pSlot);

void SetModelTypeKey(int* pKey, const Vec3* pValue);         // 0x00bf4a60
void ResetVector3Map(cCommunityEditor* pEditor);              // 0x00bf4a90
void ReduceCitiesForPlanet(cCommunityEditor* pEditor);        // 0x00be1150
void RefreshCityBadges();                                     // 0x00bf0f90
void RefreshCityCount();                                      // 0x00bf23d0
void RefreshCityStatistics(cCommunityEditor* pEditor);        // 0x00bf3b50
void RecomputeCommunityScore(cCommunityEditor* pEditor);      // 0x00be45b0
uint32_t GetCityCountTarget();                                // 0x00befd30
void SetCityDensity(int nDensity);                            // 0x00bef770
void ClearCitySelection();                                    // 0x00cf74c0
void ShowCityLimitToast();                                    // 0x00cf7510
void ShowCityLimitToastLong();                                // 0x00cf7500
void ShowOneCityBadge();                                      // 0x00cf7920
void UpdateCityInfoPanel(cCommunityEditor* pEditor);          // 0x00e06630
void UpdateCityBoundaries(uint32_t id);                       // 0x00c77bf0
int GetActivePlanetTier();                                    // 0x00b8dab0
int GetCityHallIcon();                                        // 0x00c710c0
void* GetCityHallEntry(int nIndex);                           // 0x00c71030
void* GetNodeParent(void* pNode);                             // 0x00c710c0
void RemoveCityHallEntry(int nIndex);                         // 0x00c71150
void UpdateCommunityCamera(cCommunityEditor* pEditor);        // 0x00e052d0
void MessageServerPost(uint32_t msgId, void* pMessage);       // inlined message post
void* SpaceGameGet();
bool IsSpaceLevelReady();                                     // 0x00b18e40
void CityVehicleCreateHook(void* pUnused);                    // 0x00be4a10

// ---------------------------------------------------------------------------
// 0x00bf4350  cCommunityEditor::AttachCity
// ---------------------------------------------------------------------------
// @ 0x00bf4350
cCommunityEditor* cCommunityEditor::AttachCity(cCity* pCity)
{
    CityAddRef(pCity);
    return this;
}

// ---------------------------------------------------------------------------
// 0x00bf4370  cCommunityEditor::ReduceCitiesOnPlanet
// ---------------------------------------------------------------------------
// @ 0x00bf4370
void cCommunityEditor::ReduceCitiesOnPlanet(cCity* pCity)
{
    if (pCity == nullptr)
        return;

    if (mpCityMusicEditor == nullptr) {
        if (mBadgeToasterShown == 0) {
            cPlayerCityMusic* pMusic = new cPlayerCityMusic();
            mpCityMusicEditor = pMusic;
        } else {
            int nSpecialty = pCity->GetVehicleSpecialty();
            mpCityMusicEditor = (cPlayerCityMusic*)CreateMusicForSpecialty(nSpecialty);
        }
    }

    if (mpCitiesBegin == mpCitiesEnd) {
        if (mpCityMusicEditor != nullptr)
            mpCityMusicEditor->PlayMelody(0);
    }

    CityAddRef(pCity);

    if (mpCitiesEnd < mpCitiesCap) {
        *mpCitiesEnd++ = pCity;
    } else {
        CityListAppend(this, mpCitiesEnd, pCity);
    }

    CityRelease(pCity);

    ReduceCitiesForPlanet(this);
    RefreshCityBadges();

    if (mpCityMusicEditor != nullptr && mpCityMusicEditor->Query((void*)0x4223298) != nullptr)
        mpCityMusicEditor->PlayMelody(0);

    uint32_t nCount = (uint32_t)(mpCitiesEnd - mpCitiesBegin);
    uint32_t nTarget = GetCityCountTarget();
    if (nCount < nTarget) {
        if (nCount > 3)
            SetCityDensity(3);
        else if (nCount != 0)
            SetCityDensity(2);
    } else {
        SetCityDensity(4);
    }

    if (GetCurrentGameMode() == &gGameModeCivilization) {
        void* pCityHall = pCity->GetCityHall();
        IRefCounted* pIcon = nullptr;
        if (pCityHall != nullptr)
            pIcon = (IRefCounted*)GetCityHallIcon();
        ClearCitySelection();
        ShowCityLimitToastLong();

        cGameNounManager* pNouns = NounManager();
        cCommunityEditor* pPlayer = pNouns->GetPlayerCivilization();
        if (pPlayer != this && mOneCityBadgeShown == 0 && (mpCitiesEnd - mpCitiesBegin) == 2) {
            mOneCityBadgeShown = 1;
            ClearCitySelection();
            ShowCityLimitToast();
            UpdateCityInfoPanel(this);
            uint32_t nSphere = (uint32_t)GetTerrainEditorObject();
            UpdateCityBoundaries(nSphere);
            pNouns = NounManager();
            pPlayer = pNouns->GetPlayerCivilization();
            if (pPlayer->mpCitiesBegin != pPlayer->mpCitiesEnd) {
                ClearCitySelection();
                ShowOneCityBadge();
            }
        }
    }

    mCitiesInitialized = 1;

    if (GetCurrentGameMode() != &gGameModeCivilization) {
        if (GetActivePlanetTier() != 4)
            goto done;
    }
    RefreshCityCount();

done:
    if (mMaxCityCount < (mpCitiesEnd - mpCitiesBegin))
        mMaxCityCount = (int)(mpCitiesEnd - mpCitiesBegin);
}

// ---------------------------------------------------------------------------
// 0x00bf45f0  cCommunityEditor::DetachCity
// ---------------------------------------------------------------------------
// @ 0x00bf45f0
void cCommunityEditor::DetachCity(cCity* pCity, int bRemoving)
{
    if (this != nullptr)
        AddRef();

    if (pCity == nullptr) {
        Release();
        return;
    }

    if (mpTrackedRefA == pCity) {
        IRefCounted* pOld = mpTrackedRefA;
        mpTrackedRefA = nullptr;
        pOld->Release();
    }
    if (mpTrackedRefB == pCity) {
        IRefCounted* pOld = mpTrackedRefB;
        mpTrackedRefB = nullptr;
        pOld->Release();
    }
    if (mpTrackedRefC == pCity) {
        IRefCounted* pOld = mpTrackedRefC;
        mpTrackedRefC = nullptr;
        pOld->Release();
    }

    if (GetCurrentGameMode() == &gGameModeCivilization && bRemoving == 0 &&
        (mpCitiesEnd - mpCitiesBegin) == 1) {
        static const int sEventIds[5] = {0, 0, 0, 0, 0};
        for (int i = 0; i < 5; ++i) {
            uint32_t nId = (uint32_t)sEventIds[i];
            uint32_t nTag = (uint32_t)(intptr_t)this->Query((void*)0x4c);
            EventLog((int)nId, 0, (int)nTag)->RemoveAllEventsOfSameType((int)nId);
        }
    }

    cCity** pSlot = mpCitiesBegin;
    while (pSlot != mpCitiesEnd && *pSlot != pCity)
        ++pSlot;
    if (pSlot != mpCitiesEnd) {
        for (cCity** pCur = pSlot; pCur + 1 != mpCitiesEnd; ++pCur)
            *pCur = pCur[1];
        --mpCitiesEnd;
    }

    ReduceCitiesForPlanet(this);

    CityAddRef(pCity);
    const void* pKey = (const void*)pCity;
    (void)pKey;
    CityRelease(pCity);

    if (mpCitiesBegin == mpCitiesEnd && GetCurrentGameMode() != &gGameModeSpace)
        RefreshCityCount();

    if (mpCitiesBegin == mpCitiesEnd && mpTrackedRefC != nullptr)
        CompanionReleaseContents(mpTrackedRefC);
    else
        RefreshCityBadges();

    if (bRemoving == 0) {
        if (mpCitiesBegin != mpCitiesEnd)
            RefreshCityStatistics(this);

        RecomputeCommunityScore(this);
        if (mpCitiesBegin == mpCitiesEnd && mpRemovedBegin != mpRemovedEnd) {
            while (mpRemovedBegin != mpRemovedEnd) {
                void* pNoun = mpRemovedEnd[-1];
                void* pTarget = nullptr;
                if (pNoun != nullptr) {
                    ((IRefCounted*)pNoun)->AddRef();
                    pTarget = (uint8_t*)pNoun + 0x5d0;
                }
                BehaviorManager()->AddRemoveObject(pTarget);
                RefreshCityStatistics((cCommunityEditor*)pNoun);
                NounManager()->RemoveNoun(pTarget);
                if (pNoun != nullptr)
                    ((IRefCounted*)pNoun)->Release();
            }
        }

        if (mpCitiesBegin == mpCitiesEnd && mBadgeToasterShown == 0) {
            ClearCitySelection();
            ShowCityLimitToast();
            UpdateCommunityCamera(this);

            if (GetCurrentGameMode() == &gGameModeSpace) {
                int nCount = GetCityHallIcon();
                for (int i = 0; i < nCount; ++i) {
                    void* pNode = GetCityHallEntry(i);
                    void* pParent = GetNodeParent(pNode);
                    if (pParent == this->Query((void*)0x4c)) {
                        RemoveCityHallEntry(i);
                        break;
                    }
                }
            }

            uint32_t msgId = 0x4b33710;
            MessageServerPost(msgId, this);
            NounManager()->RemoveNoun(this);
        }
    }

    Release();
}

// ---------------------------------------------------------------------------
// 0x00bf49e0  cCommunityEditor::NotifySubEditor
// ---------------------------------------------------------------------------
// 0x00bf49e0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00bf49e0/s00bf49e0.cpp
void cCommunityEditor::NotifySubEditor()
{
    if (this == nullptr)
        return;
    void* pSub = Query((void*)0xee9b2232);
    if (pSub != nullptr) {
        int bFlag = 0;
        if (GetCurrentGameMode() == &gGameModeSpace) {
            SpaceGameGet();
            bFlag = IsSpaceLevelReady() ? 1 : 0;
        }
        ((cCommunityEditor*)pSub)->DetachCity((cCity*)this, bFlag);
        return;
    }
    void* pOther = Query((void*)0x137e8e0);
    if (pOther != nullptr)
        RefreshCityStatistics((cCommunityEditor*)pOther);
}

// ---------------------------------------------------------------------------
// 0x00bf4a60  SetModelTypeKey
// ---------------------------------------------------------------------------
// @ 0x00bf4a60
void SetModelTypeKey(int* pKey, const Vec3* pValue)
{
    Vec3* pSlot = ((cVector3Map*)pKey)->FindOrInsert((uint32_t)pKey);
    *pSlot = *pValue;
}

// ---------------------------------------------------------------------------
// 0x00bf4a90  ResetVector3Map
// ---------------------------------------------------------------------------
// @ 0x00bf4a90
void ResetVector3Map(cCommunityEditor* pEditor)
{
    cVector3Map* pMap = (cVector3Map*)pEditor;
    pMap->mpRoot = nullptr;
    pMap->mpHead = (int*)&pMap->mpRoot;
    pMap->mpNil = (int*)&pMap->mpRoot;
    pMap->mPad10[0] = 0;
    pMap->mCount = 0;

    for (uint32_t nKey = 0; nKey < 5; ++nKey) {
        Vec3 zero;
        zero.mX = 0.0f;
        zero.mY = 0.0f;
        zero.mZ = 0.0f;
        SetModelTypeKey((int*)nKey, &zero);
    }
    for (uint32_t nKey = 5; nKey < 18; ++nKey) {
        Vec3 zero;
        zero.mX = 0.0f;
        zero.mY = 0.0f;
        zero.mZ = 0.0f;
        SetModelTypeKey((int*)nKey, &zero);
    }
}

// ---------------------------------------------------------------------------
// 0x00bf4b10  cCommunityEditor::CreateVehicleFromModelType
// ---------------------------------------------------------------------------
// @ 0x00bf4b10
void cCommunityEditor::CreateVehicleFromModelType(cCity* pCity, const Vec3* pPosition)
{
    SetModelTypeKey((int*)pCity, pPosition);

    uint32_t nModel = (uint32_t)(intptr_t)pCity;
    int nKind = 0;
    int nLevel = 0;

    switch (nModel) {
    case 0x1f2a25b6:
        nKind = 1;
        nLevel = 1;
        break;
    case 0x2090a11b:
    case 0x1a4e0708:
        nKind = 2;
        nLevel = 2;
        break;
    case 0x2a5147a9:
        nKind = 2;
        nLevel = 1;
        break;
    case 0x441cd3e6:
        nKind = 0;
        nLevel = 1;
        break;
    case 0x449c040f:
        nKind = 1;
        nLevel = 2;
        break;
    case 0x47c10953:
    case 0x4e3f7777:
    case 0x72c49181:
        RefreshCityStatistics(this);
        nKind = 0;
        nLevel = 0;
        break;
    case 0x7d433fad:
        nKind = 0;
        nLevel = 0;
        break;
    case 0x9ad7d4aa:
        nKind = 1;
        nLevel = 0;
        break;
    case 0xf670aa43:
    case 0xbe105f3e:
    case 0xc0b74287:
        nKind = 2;
        nLevel = 0;
        break;
    default:
        return;
    }

    int nCount = (int)(mpCitiesEnd - mpCitiesBegin);
    for (int i = 0; i < nCount; ++i) {
        cCity* pEntry = mpCitiesBegin[i];
        if (pEntry->mCityKind == nLevel &&
            (GetCurrentGameMode() == &gGameModeSpace || pEntry->mCityLevel == nKind)) {
            ((IRefCounted*)pEntry->GetIcon())->Query(pPosition);
        }
    }
}

// ---------------------------------------------------------------------------
// 0x00bf4e50  cCommunityEditor::RemoveAllCities
// ---------------------------------------------------------------------------
// @ 0x00bf4e50
void cCommunityEditor::RemoveAllCities(cCity* pCity)
{
    CityAddRef(pCity);
    int nCount = (int)(mpCitiesEnd - mpCitiesBegin);
    for (int i = 0; i < nCount; ++i)
        CityVehicleCreateHook(this);
}

// ---------------------------------------------------------------------------
// 0x00bf4eb0  cCommunityEditor::RebuildCityFromTerrainSphere
// ---------------------------------------------------------------------------
// @ 0x00bf4eb0
void cCommunityEditor::RebuildCityFromTerrainSphere()
{
    cTerrainEditor* pTerrain = (cTerrainEditor*)NounManager();
    cTerrainSphere* pSphere = pTerrain->GetCurrentTerrainSphere();
    if (pSphere->mModelB == 0)
        return;

    Vec3 position;
    position.mX = (float)pSphere->mModelKind;
    position.mY = (float)pSphere->mModelA;
    position.mZ = (float)pSphere->mModelB;
    SetModelTypeKey((int*)0x99e92f05, &position);

    RemoveAllCities((cCity*)0x9c);

    Vec3 stored;
    stored.mX = (float)pSphere->mModelKind;
    stored.mY = (float)pSphere->mModelA;
    stored.mZ = (float)pSphere->mModelB;
    SetModelTypeKey((int*)0x99e92f05, &stored);
}

// ---------------------------------------------------------------------------
// 0x00bf4fc0  cCommunityEditor::CreateVehicleFromTerrainSphere
// ---------------------------------------------------------------------------
// @ 0x00bf4fc0
void cCommunityEditor::CreateVehicleFromTerrainSphere()
{
    cTerrainEditor* pTerrain = (cTerrainEditor*)NounManager();
    cTerrainSphere* pSphere = pTerrain->GetCurrentTerrainSphere();
    if (pSphere->mModelPosition.mZ == 0.0f)
        return;

    NounManager();
    cCity* pCity = (cCity*)GetTerrainEditorObject();
    int nSpecialty = pCity->GetVehicleSpecialty();

    uint32_t nModel;
    if (nSpecialty == 0)
        nModel = 0x7d433fad;
    else if (nSpecialty == 1)
        nModel = 0x9ad7d4aa;
    else
        nModel = 0xf670aa43;

    CreateVehicleFromModelType((cCity*)(intptr_t)nModel, &pSphere->mModelPosition);

    Vec3 stored = pSphere->mModelPosition;
    SetModelTypeKey((int*)nModel, &stored);
}

// ---------------------------------------------------------------------------
// 0x00bf4170: the same code as 0x00dc8d10, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00bf4170 {
struct IAgentObject {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
};
struct AgentRef {
    IAgentObject* mpObject;
    AgentRef(const AgentRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AgentRef() { if (mpObject) mpObject->Release(); }
};
struct AgentIter { AgentRef* mpCurrent; AgentIter() : mpCurrent(0) {} };
struct AgentTag {};
AgentIter __cdecl AgentUninitCopy(const AgentRef* first, const AgentRef* last, AgentRef* dest, AgentTag);   // 0x01022c60
void __cdecl AgentCopyBackward(AgentRef* first, AgentRef* last, AgentRef* destEnd);   // 0x005c1dc0
void __cdecl AgentFill(AgentRef* first, AgentRef* last, const AgentRef* value);   // 0x00657f20
void __cdecl AgentFillN(AgentRef* dest, unsigned n, const AgentRef* value, AgentTag);   // 0x005769d0
void* __cdecl AgentAllocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line);   // 0x00f473a0
void __cdecl AgentDeallocate(void* p);   // 0x00f47380
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);   // 0x011e0744
static __forceinline AgentRef* AgentCopyTail(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    AgentTag tag;
    const AgentIter i(AgentUninitCopy(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void AgentFillTail(AgentRef* dest, unsigned n, const AgentRef* value)
{
    AgentTag tag;
    AgentFillN(dest, n, value, tag);
}
static __forceinline AgentRef* AgentRelocate(AgentRef* first, AgentRef* last, AgentRef* dest)
{
    return (AgentRef*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct AgentVector {
    AgentRef *mpBegin, *mpEnd, *mpCapacity;
    static AgentRef* DoAllocate(unsigned n)
    {
        return n ? (AgentRef*)AgentAllocate(n * sizeof(AgentRef), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(AgentRef* p) { if (p && ((int*)p)[-1] != 0) AgentDeallocate(p); }
    __forceinline void Insert(AgentRef* position, unsigned n, const AgentRef& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const AgentRef temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                AgentRef* const pEnd = mpEnd;
                if (n < nExtra) {
                    AgentCopyTail(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    AgentCopyBackward(position, pEnd - n, pEnd);
                    AgentFill(position, position + n, &temp);
                } else {
                    AgentFillTail(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    AgentCopyTail(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    AgentFill(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AgentRef* const pNewData = DoAllocate(nNewSize);
            AgentRef* pNewEnd = AgentRelocate(mpBegin, position, pNewData);
            AgentFillTail(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = AgentRelocate(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct AgentPointerVector : AgentVector {
    void InsertValues(AgentRef* position, unsigned n, const AgentRef& value);
};

// @ 0x00bf4170
void AgentPointerVector::InsertValues(AgentRef* position, unsigned n, const AgentRef& value)
{
    Insert(position, n, value);
}
}  // namespace port_00bf4170

// ---------------------------------------------------------------------------
// 0x00bf5050: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00bf5050 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    operator Object*() const { return mpObject; }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Pair {
    ObjectPtr first;
    float second;
    Pair(const ObjectPtr& a, const float& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<ObjectPtr, float>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const ObjectPtr& a, const ObjectPtr& b) { return a < b; }
    static const ObjectPtr& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const ObjectPtr& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x00bf3620
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    float& operator[](const ObjectPtr& key);
};
__forceinline Iterator Map::lower_bound(const ObjectPtr& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x00bf5050
float& Map::operator[](const ObjectPtr& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, float()));
    return it->second;
}
}  // namespace port_00bf5050
