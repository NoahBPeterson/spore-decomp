// Slice s0104a320 -- SP::cSpaceTokenTranslator::TranslateToken (0x0104a320, 6528 bytes).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /Isrc/game/include (no /EHsc: string locals get no EH frame).
//
// Fills in one "~token~" of a space-stage text: the token is hashed (FNV-1, ignoring case) and the hash
// selects the value to print.  Tokens this class does not know go to the current mission, then
// "group:" tokens to the token group's own texts, and the rest to the base translator.
// The token names in the comments hash to the case values; "?" marks a value whose name is not known.
#include "types.h"

extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t* a, const wchar_t* b, size_t n);

namespace EA {
namespace Hash { uint32_t FNV1_String16(const wchar_t* text, uint32_t seed, int charCase); }           // 0x00932f30
namespace Locale {
int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity);                              // 0x00881ae0
int SetNumberString(double value, wchar_t* pBuffer, int bufferCapacity, const wchar_t* pFormat);       // 0x00881ea0
}

template <class T> struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam();                               // 0x00a16f40
    operator T*() const { return mpObject; }
};
}

namespace eastl {
struct wstring {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;

    const wchar_t* c_str() const { return mpBegin; }
    wstring& operator=(const wstring& x);              // 0x0057cb60
    wstring& operator=(const wchar_t* p);              // 0x005c3d90
    wstring& operator+=(const wchar_t* p);             // 0x00599bb0
    wstring& assign(const wchar_t* pBegin, const wchar_t* pEnd);  // 0x00423650
    wstring& assign(const wchar_t* p)
    {
        const wchar_t* pEnd = p;
        while (*pEnd)
            ++pEnd;
        return assign(p, p + (pEnd - p));
    }
    void clear();                                      // 0x005726c0
    static wstring& AppendFormat(wstring& out, const wchar_t* pFormat, ...);
};

template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;

    vector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector();                                         // 0x004e1bf0
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T* begin() const { return mpBegin; }
    T& operator[](uint32_t i) const { return mpBegin[i]; }
};
template <class T> struct sp_vector : vector<T> { uint32_t mField10; };

struct rbtree_node_base {
    rbtree_node_base* mpNodeRight;
    rbtree_node_base* mpNodeLeft;
    rbtree_node_base* mpNodeParent;
    uint32_t mColor;
};
template <class K, class V> struct map {
    struct node : rbtree_node_base { K first; V second; };
    struct iterator {
        node* mpNode;
        iterator(node* p) : mpNode(p) {}
        node* operator->() const { return mpNode; }
        iterator& operator++();                        // 0x01022b90
        bool operator!=(const iterator& x) const { return mpNode != x.mpNode; }
    };
    uint32_t mCompare;
    rbtree_node_base mAnchor;                          // +0x04
    iterator begin() { return iterator((node*)mAnchor.mpNodeLeft); }
    iterator end() { return iterator((node*)&mAnchor); }
};
}

uint32_t SPIDFromName(const char* name);               // 0x00571cf0
uint32_t IDFromName16(const wchar_t* name);            // 0x00572c50
void FUN_01066630(float* pPosition, float* pDistance, float* pDegrees);  // 0x01066630
extern const wchar_t kEmptyString16[];                 // 0x013ec468 (L"")

namespace SP {
class cString {
public:
    cString();                                                              // 0x006b5060
    cString(uint32_t tableID, uint32_t instanceID, const wchar_t* pText);   // 0x006b5770
    ~cString();                                                             // 0x006b5240
    const wchar_t* GetText();                                               // 0x006b55c0
private:
    uint32_t mData[5];
};

class cPropertyList {
public:
    virtual void AddRef();
    virtual void Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool HasProperty(uint32_t propID);         // +0x1c
};
class cIPropertyManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, cPropertyList** ppList);   // +0x2c
};
cIPropertyManager* PropertyManager();                  // 0x0067de30
bool GetPropertyAsInt(const cPropertyList* pList, uint32_t propID, int* pValue);               // 0x00410370
bool GetPropertyAsKeyInstance(const cPropertyList* pList, uint32_t propID, uint32_t* pValue);  // 0x006a12a0
bool GetPropertyAsText(const cPropertyList* pList, uint32_t propID, cString* pValue);          // 0x006a1360

// The id of a space tool: a resource key with only the instance set.
struct cToolID {
    uint32_t mInstanceID, mTypeID, mGroupID;
    cToolID(uint32_t instanceID) : mInstanceID(instanceID), mTypeID(0), mGroupID(0) {}
};

class cSPSpaceInventoryItem {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual const wchar_t* GetName();                  // +0x28
    uint32_t pad04[(0x30 - 4) / 4];
    cPropertyList* mpPropList;                         // +0x30
};
class cSPPlantCargoInfo { public: uint32_t GetPlantType(); };   // 0x00b8f860
class cSPAnimalCargoInfo {
public:
    bool IsCarnivore();                                // 0x00ac0c30
    bool IsHerbivore();                                // 0x00ac0c50
    bool IsSpecial() const { return mKind == 6; }
    uint32_t pad00[5];
    int mKind;                                         // +0x14
};
class cSPSpaceToolData { public: int GetUseCost(); };  // 0x01050020
cSPPlantCargoInfo* GetPlantCargoInfo(cSPSpaceInventoryItem* pItem);     // 0x00c60990
cSPAnimalCargoInfo* GetAnimalCargoInfo(cSPSpaceInventoryItem* pItem);   // 0x00c609b0
cSPSpaceToolData* GetSpaceToolData(cSPSpaceInventoryItem* pItem);       // 0x00c87070

class cSpeciesProfile {
public:
    void GetUiName(eastl::wstring& out) const;         // 0x004da330
    uint32_t pad000[0x57c / 4];
    int mPlantType;                                    // +0x57c
    uint32_t pad580[(0x608 - 0x580) / 4];
    uint32_t mHerbivoreMouths;                         // +0x608
    uint32_t mCarnivoreMouths;                         // +0x60c
};

class cPlanetRecord;
class cEmpire {
public:
    const eastl::wstring& GetName();                   // 0x005c65e0
    cSpeciesProfile* GetSpeciesProfile();              // 0x00c30c80
    int GetEmpireMoney();                              // 0x00c30cb0
    cPlanetRecord* GetHomePlanet();                    // 0x00c31730
};
class cStarRecord {
public:
    const eastl::wstring& GetName();                   // 0x00bb9de0
    uint32_t GetEmpireID();                            // 0x00b1fdb0
    float* GetPosition();                              // 0x005c65e0
};
struct cAnimalSpeciesEntry { uint32_t mData[3]; };
class cPlanetRecord {
public:
    const eastl::wstring& GetName();                   // 0x00ecdba0
    int GetTechLevel();                                // 0x00b8dab0
    cStarRecord* GetStarRecord();                      // 0x00b8de30
    uint32_t IsHomeWorld() const { return mFlags & 0x800; }
    uint32_t pad00[0x2c / 4];
    uint32_t mFlags;                                   // +0x2c
    uint32_t pad30[(0xd0 - 0x30) / 4];
    eastl::vector<cAnimalSpeciesEntry> mAnimalSpecies; // +0xd0
};
int SpiceToPickup(cPlanetRecord* pPlanet, int amount);  // 0x00c705c0

class cStarManager {
public:
    eastl::map<uint32_t, cEmpire*>& GetEmpires();      // 0x00ba6430
    cPlanetRecord* GetPlanetRecord(uint32_t planetID); // 0x00ba6dc0
    cEmpire* GetEmpireByID(uint32_t empireID);         // 0x00ba9370
};
cStarManager* StarManager();                           // 0x00b3d2a0
class cRelationshipManager { public: bool IsAllied(cEmpire* a, cEmpire* b); };   // 0x00d01ff0
cRelationshipManager* RelationshipManager();           // 0x00b3d2c0
class cTerraformingManager { public: int GetTerraformLevel(cPlanetRecord* pPlanet); };   // 0x00bbc670
cTerraformingManager* TerraformingManager();           // 0x00b3d430
class cGameNounManager {
public:
    eastl::vector<void*>& GetTribes();                 // 0x00acd9d0
    eastl::vector<void*>& GetCities();                 // 0x00ace2c0
};
cGameNounManager* NounManager();                       // 0x00b3d300

class cSPPlayerInventory {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual bool HasTool(const cToolID& toolID);       // +0x74
    cSPSpaceInventoryItem* GetToolFromToolID(const cToolID& toolID);   // 0x00ff3d40
};
class cSPBadgeManager {
public:
    bool HasBadge(uint32_t badgeID) const;             // 0x00fe4180
    int GetBadgePoints(uint32_t badgeID) const;        // 0x00fe4230
    int GetPlayerTitle() const;                        // 0x00fe42a0
    void GetBadgeName(uint32_t badgeID, eastl::wstring& out) const;   // 0x00fe4710
    uint32_t GetBadgeCount(uint32_t badgeID);          // 0x00fe66f0
    uint32_t GetBadgeNeeded(uint32_t badgeID);         // 0x00fe6770
};
struct cColonyList { uint32_t pad00[0x2c / 4]; eastl::vector<void*> mColonies; };
class cSPSimulatorSpaceGame {
public:
    cSPPlayerInventory* GetPlayerInventory();          // 0x00a1ad60
    cSPBadgeManager* GetBadgeManager();                // 0x00bfc5f0
    uint32_t pad00[0x30 / 4];
    cColonyList* mpColonyList;                         // +0x30
};
cSPSimulatorSpaceGame* SpaceGameGet();                 // 0x01002bd0
class cSPSimulatorPlayerUFO {
public:
    float CalcTravelDistance(cStarRecord* pFrom, cStarRecord* pTo);   // 0x00ffc490
    int CalcTravelCost(cStarRecord* pFrom, cStarRecord* pTo);         // 0x00ffc4e0
};
cSPSimulatorPlayerUFO* GetUFOSimulator();              // 0x00ffbe50

class cSPMission;
class cSPMissionManager { public: int GetNumNonEventMissions(bool includeEventChildren); };   // 0x00fedd80
cSPMissionManager* GetMissionManager();                // 0x00feb9f0
class cSPSpaceTrading {
public:
    void GetBadgeUnlocks(uint32_t badgeID, eastl::vector<uint32_t>* pTools);   // 0x0103d110
    bool HasRequiredTools(cPropertyList* pCommodity);                          // 0x01039990
    bool HasRequiredBadges(cPropertyList* pCommodity, bool bAddMissing);       // 0x01039520
};
cSPSpaceTrading* SpaceTrading();                       // 0x00b3d3d0
class cSPSpaceEconomyTuning {
public:
    int GetTradeCaptureOfferPrice(int index);                 // 0x0102fa30
    int GetPeaceOfferPrice(int index, cEmpire* pEmpire);      // 0x01030930
    int CalcAttackRequestCost(cPlanetRecord* pPlanet);        // 0x01030650
};
cSPSpaceEconomyTuning* GetSpaceEconomyTuning();        // 0x0102f810
struct cSpaceRelationshipTuning {
    uint32_t pad00[0x78 / 4];
    int mLargeGiftAmount;                              // +0x78
    int mMediumGiftAmount;                             // +0x7c
    int mSmallGiftAmount;                              // +0x80
};
cSpaceRelationshipTuning* GetSpaceRelationshipTuning();   // 0x010407c0
cStarRecord* GetActiveStarRecord();                    // 0x01021240
cPlanetRecord* GetActivePlanetRecord();                // 0x010212a0
cEmpire* GetPlayerEmpire();                            // 0x01021300
int SetMoneyString(double value, wchar_t* pBuffer, int bufferCapacity);   // 0x00b33c30

struct cTokenContext { uint32_t mData[5]; };
class cTokenGroupManager {
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void GetGroupText(uint32_t groupID, uint32_t tokenID, const cTokenContext& context, cString* pText);   // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual cTokenContext MakeContext(cEmpire* pSpeaker, cEmpire* pListener, cPlanetRecord* pPlanet, cSPMission* pMission);   // +0x24
};
cTokenGroupManager* GetTokenGroupManager();            // 0x00aed4d0

class cSPMission {
public:
    virtual void v000(); virtual void v004(); virtual void v008(); virtual void v00c(); virtual void v010();
    virtual void v014(); virtual void v018(); virtual void v01c(); virtual void v020(); virtual void v024();
    virtual void v028(); virtual void v02c(); virtual void v030(); virtual void v034(); virtual void v038();
    virtual void v03c(); virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c(); virtual void v060();
    virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070(); virtual void v074();
    virtual void v078(); virtual void v07c(); virtual void v080(); virtual void v084(); virtual void v088();
    virtual void v08c(); virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0();
    virtual void v0b4(); virtual void v0b8(); virtual void v0bc(); virtual void v0c0(); virtual void v0c4();
    virtual void v0c8(); virtual void v0cc(); virtual void v0d0(); virtual void v0d4(); virtual void v0d8();
    virtual void v0dc(); virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc(); virtual void v100();
    virtual void v104(); virtual void v108(); virtual void v10c(); virtual void v110(); virtual void v114();
    virtual bool TranslateToken(uint32_t tokenHash, eastl::wstring* pOut);   // +0x118
    cEmpire* GetOwnerEmpire() const;                   // 0x00c451e0
};
struct cVehicle { uint32_t pad00[0xcc8 / 4]; eastl::wstring mName; };        // +0xcc8
struct cSPGameDataUFO { uint32_t pad00[0x7e0 / 4]; eastl::wstring mName; };  // +0x7e0
class cBuilding {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual const wchar_t* GetName();                  // +0x74
};

// Planets the player can ask an ally to attack, and the one picked in the conversation.
extern eastl::vector<uint32_t> g_attackRequestPlanets; // 0x016decac
extern int g_targetPlanetIndex;                 // 0x015b751c

class cStringTokenTranslator {
public:
    virtual ~cStringTokenTranslator();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual bool TranslateToken(const wchar_t* pToken, eastl::wstring* pOut);   // +0x10 (0x00b324f0)
    uint32_t mField04;
    uint32_t mField08;
};

class cSpaceTokenTranslator : public cStringTokenTranslator {
public:
    virtual bool TranslateToken(const wchar_t* pToken, eastl::wstring* pOut);
    void GetPlanetOwnerName(eastl::wstring* pOut);     // 0x01049f90

    cPlanetRecord* mpPlanet;                           // +0x0c
    cStarRecord* mpStar;                               // +0x10
    cSPSpaceInventoryItem* mpItem;                     // +0x14
    cSPMission* mpMission;                             // +0x18
    cEmpire* mpEmpire;                                 // +0x1c
    cEmpire* mpEmpire2;                                // +0x20
    cSpeciesProfile* mpSpeciesProfile;                 // +0x24
    cBuilding* mpBuilding;                             // +0x28
    cVehicle* mpVehicle;                               // +0x2c
    cSPGameDataUFO* mpUFO;                             // +0x30
    const wchar_t* mpGenericName;                      // +0x34
    cPropertyList* mpCommodity;                        // +0x38
    int mCount;                                        // +0x3c
    float mCost;                                       // +0x40
    uint32_t mBadgeID;                                 // +0x44
    uint32_t mTokenGroupID;                            // +0x48
    eastl::sp_vector<cString> mTechLevelString;        // +0x4c
    eastl::sp_vector<cString> mTerraformingLevelString;// +0x60
    eastl::sp_vector<cString> mAnimalTypeString;       // +0x74
    eastl::sp_vector<cString> mPlantTypeString;        // +0x88
    cString mHomeWorldTechLevelString;                 // +0x9c
    cString mMoneyFormatString;                        // +0xb0
};
}

using namespace SP;

enum {
    kPropCommodityToolReq = 0x05107706, kPropCommodityToolAndReq = 0x05107707, kPropCommodityToolOrReq = 0x05107708,
    kPropCommodityBadgeReq = 0x05107709, kPropCommodityBadgeAndReq = 0x0510770a, kPropCommodityBadgeOrReq = 0x0510770b,
    kPropToolDescription = 0x3068d95d, kPropItemDescription = 0x03c72dc4, kPropItemCount = 0x03c72dc5
};
static const wchar_t kGroupPrefix[6] = { L'g', L'r', L'o', L'u', L'p', L':' };

template <class T> static __forceinline void PrintNumber(eastl::wstring* pOut, T value)
{
    wchar_t text[64];
    EA::Locale::SetNumberString((int64_t)value, text, 64);
    text[63] = 0;
    *pOut = text;
}
static __forceinline void PrintDecimal(eastl::wstring* pOut, float value)
{
    wchar_t text[64];
    EA::Locale::SetNumberString((double)value, text, 64, 0);
    text[63] = 0;
    *pOut = text;
}
static __forceinline void PrintMoney(eastl::wstring* pOut, float value)
{
    wchar_t text[64];
    SetMoneyString((double)value, text, 64);
    text[63] = 0;
    *pOut = text;
}

static __forceinline void PrintText(eastl::wstring* pOut, uint32_t instanceID, const wchar_t* pText)
{
    cString text(SPIDFromName("SpaceGame"), instanceID, pText);
    *pOut = text.GetText();
}

// @ 0x0104a320
bool cSpaceTokenTranslator::TranslateToken(const wchar_t* pToken, eastl::wstring* pOut)
{
    const uint32_t hash = EA::Hash::FNV1_String16(pToken, 0x811c9dc5, 1);

    switch (hash) {
    // ---- names
    case 0x0dafe873:  // "planet_name"
        if (mpPlanet)
            *pOut = mpPlanet->GetName().c_str();
        return true;

    case 0x8b7e6fd5:  // "star_name"
        *pOut = mpStar->GetName();
        return true;

    case 0x6fcbce96:  // "race"
        if (mpEmpire)
            *pOut = mpEmpire->GetName();
        else
            *pOut = L"Error: No Empire";
        return true;

    case 0x93d63610:  // "race2"
        if (mpEmpire2)
            *pOut = mpEmpire2->GetName();
        else
            *pOut = L"Error: No Empire";
        return true;

    case 0x19a99ac5:  // "player_species"
        if (cEmpire* pEmpire = GetPlayerEmpire())
            *pOut = pEmpire->GetName();
        return true;

    case 0x64c46e43:  // "tool_name"
        if (mpItem)
            *pOut = mpItem->GetName();
        return true;

    case 0x38ea8121: {  // ? (the item's description)
        cString text;
        if (mpItem)
            GetPropertyAsText(mpItem->mpPropList, kPropItemDescription, &text);
        *pOut = text.GetText();
        return true;
    }

    case 0x4b25ed41: {  // ? (the tool's description)
        cString text;
        if (mpItem)
            GetPropertyAsText(mpItem->mpPropList, kPropToolDescription, &text);
        *pOut = text.GetText();
        return true;
    }

    case 0x71037a25: {  // ? (the item's count)
        int count = 0;
        if (mpItem)
            GetPropertyAsInt(mpItem->mpPropList, kPropItemCount, &count);
        PrintNumber(pOut, count);
        return true;
    }

    case 0xac984678:  // "creature_name"
        if (mpSpeciesProfile)
            mpSpeciesProfile->GetUiName(*pOut);
        return true;

    case 0xb11b4f0c: {  // "player_creature_name"
        cEmpire* pEmpire = GetPlayerEmpire();
        if (pEmpire && pEmpire->GetSpeciesProfile())
            pEmpire->GetSpeciesProfile()->GetUiName(*pOut);
        return true;
    }

    case 0xe4be0075:  // ? (the item's or species' name)
        if (mpItem)
            *pOut = mpItem->GetName();
        else if (mpSpeciesProfile)
            mpSpeciesProfile->GetUiName(*pOut);
        return true;

    case 0xd020f18d:  // "building_name"
        if (mpBuilding)
            *pOut = mpBuilding->GetName();
        else
            *pOut = L"Error: No Building Name";
        return true;

    case 0x692837bf:  // "vehicle_name"
        if (mpVehicle)
            *pOut = mpVehicle->mName.c_str();
        else
            *pOut = L"Error: No Vehicle Name";
        return true;

    case 0x1dc3939f:  // "ufo_name"
        if (mpUFO)
            *pOut = mpUFO->mName.c_str();
        else
            *pOut = L"Error: No UFO Name";
        return true;

    case 0xbe20391a:  // "generic_name"
        *pOut = mpGenericName;
        return true;

    case 0xff5da022:  // ? (who lives on the planet)
        GetPlanetOwnerName(pOut);
        return true;

    // ---- planets
    case 0x0eef69c2:  // "tech_level"
        if (mpPlanet) {
            if (mpPlanet->IsHomeWorld())
                *pOut = mHomeWorldTechLevelString.GetText();
            else
                *pOut = mTechLevelString[mpPlanet->GetTechLevel()].GetText();
        }
        return true;

    case 0x88d3a6e0:  // "terraform_level"
        if (mpPlanet)
            *pOut = mTerraformingLevelString[TerraformingManager()->GetTerraformLevel(mpPlanet)].GetText();
        return true;

    case 0x1702a67c: {  // "planet_spice"
        int spice = 9999;
        if (mpPlanet)
            spice = SpiceToPickup(mpPlanet, 0);
        PrintNumber(pOut, spice);
        return true;
    }

    case 0xb4f91211:  // "animal_count"
        if (mpPlanet)
            PrintNumber(pOut, mpPlanet->mAnimalSpecies.size());
        return true;

    case 0xe326ad6c: {  // "player_homeworld"
        cEmpire* pEmpire = GetPlayerEmpire();
        if (pEmpire) {
            cPlanetRecord* pHome = pEmpire->GetHomePlanet();
            if (!pHome)
                *pOut = L"error: could not find the home planet";
            else
                *pOut = pHome->GetName();
        } else
            *pOut = L"Error: No Empire";
        return true;
    }

    case 0xbe0a21a8:  // "race_homeworld"
        if (mpEmpire) {
            cPlanetRecord* pHome = mpEmpire->GetHomePlanet();
            if (!pHome)
                *pOut = L"error:could not find planet";
            else
                *pOut = pHome->GetName();
        } else
            *pOut = L"Error: No Empire";
        return true;

    // ---- travel
    case 0x702299b5: {  // "travel_distance"
        float distance = 7777.0f;
        if (mpStar)
            distance = GetUFOSimulator()->CalcTravelDistance(GetActiveStarRecord(), mpStar);
        wchar_t text[64];
        EA::Locale::SetNumberString((double)distance, text, 64, 0);
        text[63] = 0;
        pOut->assign(text);
        return true;
    }

    case 0xad26b2a3: {  // "travel_cost"
        int cost = 8888;
        if (mpStar)
            cost = GetUFOSimulator()->CalcTravelCost(GetActiveStarRecord(), mpStar);
        PrintNumber(pOut, cost);
        return true;
    }

    case 0x1d0ffcc4:  // "player_distance"
        if (cStarRecord* pStar = GetActiveStarRecord()) {
            float distance, degrees;
            FUN_01066630(pStar->GetPosition(), &distance, &degrees);
            PrintDecimal(pOut, distance);
        }
        return true;

    case 0xead4e966:  // "player_angle"
        if (cStarRecord* pStar = GetActiveStarRecord()) {
            float distance, degrees;
            FUN_01066630(pStar->GetPosition(), &distance, &degrees);
            PrintDecimal(pOut, degrees);
        }
        return true;

    // ---- counts and money
    case 0xaf289042:  // "count"
        PrintNumber(pOut, mCount);
        return true;

    case 0xe0c5a5c2:  // "cost"
        PrintMoney(pOut, mCost);
        return true;

    case 0x36854075:  // "mission_count"
        PrintNumber(pOut, GetMissionManager()->GetNumNonEventMissions(false));
        return true;

    case 0x834ff9d4:  // "city_count"
        PrintNumber(pOut, NounManager()->GetCities().size());
        return true;

    case 0x9df5e5b3:  // "tribe_count"
        PrintNumber(pOut, NounManager()->GetTribes().size());
        return true;

    case 0xf0ad1a9b:  // "colony_count"
        PrintNumber(pOut, SpaceGameGet()->mpColonyList->mColonies.size());
        return true;

    case 0x19566813: {  // "ally_count"
        cEmpire* pPlayer = GetPlayerEmpire();
        int count = 0;
        eastl::map<uint32_t, cEmpire*>& empires = StarManager()->GetEmpires();
        for (eastl::map<uint32_t, cEmpire*>::iterator it = empires.begin(); it != empires.end(); ++it) {
            cEmpire* pEmpire = it->second;
            if (pEmpire && pEmpire != pPlayer && RelationshipManager()->IsAllied(pEmpire, pPlayer))
                ++count;
        }
        PrintNumber(pOut, count);
        return true;
    }

    case 0xf5304968: {  // "empire_money"
        int money = 1234;
        if (cEmpire* pEmpire = GetPlayerEmpire())
            money = pEmpire->GetEmpireMoney();
        PrintNumber(pOut, money);
        return true;
    }

    case 0x5683c9f5: {  // "tool_use_cost"
        int cost = 5432;
        if (mpItem) {
            if (cSPSpaceToolData* pTool = GetSpaceToolData(mpItem))
                cost = pTool->GetUseCost();
        }
        PrintMoney(pOut, (float)cost);
        return true;
    }

    // ---- gifts and offers
    case 0x3a474b32:  // "large_gift_amount"
        mCost = (float)GetSpaceRelationshipTuning()->mLargeGiftAmount;
        *pOut = mMoneyFormatString.GetText();
        return true;

    case 0x45454c4c:  // "medium_gift_amount"
        mCost = (float)GetSpaceRelationshipTuning()->mMediumGiftAmount;
        *pOut = mMoneyFormatString.GetText();
        return true;

    case 0x9468b53e:  // "small_gift_amount"
        mCost = (float)GetSpaceRelationshipTuning()->mSmallGiftAmount;
        *pOut = mMoneyFormatString.GetText();
        return true;

    case 0xff78ba8f:  // "attack_cost"
        mCost = (float)GetSpaceEconomyTuning()->CalcAttackRequestCost(
            StarManager()->GetPlanetRecord(*(g_attackRequestPlanets.begin() + g_targetPlanetIndex)));
        *pOut = mMoneyFormatString.GetText();
        return true;

    case 0x8dee7e1f:  // ? (trade offers 1 to 5)
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(0));
        return true;
    case 0x8dee7e1c:
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(1));
        return true;
    case 0x8dee7e1d:
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(2));
        return true;
    case 0x8dee7e1a:
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(3));
        return true;
    case 0x8dee7e1b:
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(4));
        return true;

    case 0xc7bc7862:  // "peace_offer_1"
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetPeaceOfferPrice(0, mpEmpire));
        return true;
    case 0xc7bc7861:  // "peace_offer_2"
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetPeaceOfferPrice(1, mpEmpire));
        return true;
    case 0xc7bc7860:  // "peace_offer_3"
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetPeaceOfferPrice(2, mpEmpire));
        return true;
    case 0xc7bc7867:  // "peace_offer_4"
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetPeaceOfferPrice(3, mpEmpire));
        return true;
    case 0xc7bc7866:  // "peace_offer_5"
        PrintNumber(pOut, GetSpaceEconomyTuning()->GetPeaceOfferPrice(4, mpEmpire));
        return true;

    // ---- planets an ally can be asked to attack
    case 0xb6d0fd01:  // "star_name_1"
        if (g_attackRequestPlanets.size() >= 1u)
            *pOut = StarManager()->GetPlanetRecord(g_attackRequestPlanets[0])->GetStarRecord()->GetName();
        return true;
    case 0xb6d0fd02:  // "star_name_2"
        if (g_attackRequestPlanets.size() >= 2u)
            *pOut = StarManager()->GetPlanetRecord(g_attackRequestPlanets[1])->GetStarRecord()->GetName();
        return true;
    case 0xb6d0fd03:  // "star_name_3"
        if (g_attackRequestPlanets.size() >= 3u)
            *pOut = StarManager()->GetPlanetRecord(g_attackRequestPlanets[2])->GetStarRecord()->GetName();
        return true;
    case 0xb6d0fd04:  // "star_name_4"
        if (g_attackRequestPlanets.size() >= 4u)
            *pOut = StarManager()->GetPlanetRecord(g_attackRequestPlanets[3])->GetStarRecord()->GetName();
        return true;

    case 0xcfaec259:  // "empire_name_1"
        if (g_attackRequestPlanets.size() >= 1u)
            *pOut = StarManager()->GetEmpireByID(StarManager()->GetPlanetRecord(g_attackRequestPlanets[0])->GetStarRecord()->GetEmpireID())->GetName();
        return true;
    case 0xcfaec25a:  // "empire_name_2"
        if (g_attackRequestPlanets.size() >= 2u)
            *pOut = StarManager()->GetEmpireByID(StarManager()->GetPlanetRecord(g_attackRequestPlanets[1])->GetStarRecord()->GetEmpireID())->GetName();
        return true;
    case 0xcfaec25b:  // "empire_name_3"
        if (g_attackRequestPlanets.size() >= 3u)
            *pOut = StarManager()->GetEmpireByID(StarManager()->GetPlanetRecord(g_attackRequestPlanets[2])->GetStarRecord()->GetEmpireID())->GetName();
        return true;
    case 0xcfaec25c:  // "empire_name_4"
        if (g_attackRequestPlanets.size() >= 4u)
            *pOut = StarManager()->GetEmpireByID(StarManager()->GetPlanetRecord(g_attackRequestPlanets[3])->GetStarRecord()->GetEmpireID())->GetName();
        return true;

    // ---- badges
    case 0x64b06c36:  // "badge_count"
        PrintNumber(pOut, SpaceGameGet()->GetBadgeManager()->GetBadgeCount(mBadgeID));
        return true;

    case 0xf1236e74:  // "badge_progress"
        PrintNumber(pOut, SpaceGameGet()->GetBadgeManager()->GetBadgeCount(mBadgeID));
        return true;

    case 0xfa226892:  // "badge_needed"
        PrintNumber(pOut, SpaceGameGet()->GetBadgeManager()->GetBadgeNeeded(mBadgeID));
        return true;

    case 0xc81ef8be: {  // "badge_left"
        uint32_t count = SpaceGameGet()->GetBadgeManager()->GetBadgeCount(mBadgeID);
        uint32_t needed = SpaceGameGet()->GetBadgeManager()->GetBadgeNeeded(mBadgeID);
        PrintNumber(pOut, needed - count);
        return true;
    }

    case 0x27647858:  // "badge_points"
        PrintNumber(pOut, SpaceGameGet()->GetBadgeManager()->GetBadgePoints(mBadgeID));
        return true;

    case 0x88b17e38: {  // "badge_unlocks"
        pOut->clear();
        eastl::vector<uint32_t> tools;
        SpaceTrading()->GetBadgeUnlocks(mBadgeID, &tools);
        if (!tools.empty()) {
            cString title(SPIDFromName("SpaceGame"), 0x065b76ef, L"Unlocks:");
            *pOut += title.GetText();
            for (int i = 0, n = tools.size(); i < n; ++i) {
                uint32_t toolID = tools[i];
                EA::AutoRefCount<cPropertyList> pProperties;
                PropertyManager()->GetPropertyList(toolID, 0x034d97fa, pProperties.AsPPTypeParam());
                if (pProperties) {
                    cString name;
                    GetPropertyAsText(pProperties, kPropToolDescription, &name);
                    eastl::wstring::AppendFormat(*pOut, L"\n %s", name.GetText());
                }
            }
        }
        return true;
    }

    case 0x9446c931: {  // "player_title"
        const uint32_t titleIDs[] = {
            0x05ac5b01, 0x05ac5b1b, 0x05ac5b20, 0x05ac5b2e, 0x05ac5b58, 0x05ac5b5f,
            0x05ac5b64, 0x05ac5b68, 0x05ac5b6f, 0x05ac5b73, 0x05ac5b78
        };
        const uint32_t titleID = titleIDs[SpaceGameGet()->GetBadgeManager()->GetPlayerTitle()];
        cString title(0x2db6dad3, titleID, 0);
        *pOut = title.GetText();
        return true;
    }

    // ---- what a commodity requires
    case 0xfbfdff77:  // "commodity_requirements"
        if (mpCommodity) {
            bool bNeedsTools = mpCommodity->HasProperty(kPropCommodityToolReq) && !SpaceTrading()->HasRequiredTools(mpCommodity);
            bool bNeedsBadges = mpCommodity->HasProperty(kPropCommodityBadgeReq) && !SpaceTrading()->HasRequiredBadges(mpCommodity, false);
            if (bNeedsTools && bNeedsBadges) {
                cString text(SPIDFromName("SpaceGame"), 0x065b9969, L"~commodity_badge_reqs~, and ~commodity_tool_reqs~");
                *pOut = text.GetText();
            } else if (bNeedsTools)
                return TranslateToken(L"commodity_tool_reqs", pOut);
            else if (bNeedsBadges)
                return TranslateToken(L"commodity_badge_reqs", pOut);
        }
        return true;

    case 0x45de404c:  // "commodity_badge_reqs"
        if (mpCommodity) {
            uint32_t badgeID;
            bool bReq = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeReq, &badgeID) &&
                        !SpaceGameGet()->GetBadgeManager()->HasBadge(badgeID);
            bool bAnd = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeAndReq, &badgeID) &&
                        !SpaceGameGet()->GetBadgeManager()->HasBadge(badgeID);
            bool bOr = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeOrReq, &badgeID) &&
                       !SpaceGameGet()->GetBadgeManager()->HasBadge(badgeID);
            if (bReq && bAnd) {
                if (bOr)
                    PrintText(pOut, 0x065b8f44, L"~commodity_badge_req~ and ~commodity_badge_and_req~ or ~commodity_badge_or_req~ badge");
                else
                    PrintText(pOut, 0x065b8f3d, L"~commodity_badge_req~ and ~commodity_badge_and_req~ badge");
            } else if (bOr)
                PrintText(pOut, 0x065b8f36, L"~commodity_badge_req~ or ~commodity_badge_or_req~ badge");
            else
                PrintText(pOut, 0x065bd251, L"~commodity_badge_req~ badge");
        }
        return true;

    case 0x59d5597f:  // "commodity_tool_reqs"
        if (mpCommodity) {
            uint32_t toolID;
            bool bReq = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolReq, &toolID) &&
                        !SpaceGameGet()->GetPlayerInventory()->HasTool(cToolID(toolID));
            bool bAnd = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolAndReq, &toolID) &&
                        !SpaceGameGet()->GetPlayerInventory()->HasTool(cToolID(toolID));
            bool bOr = GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolOrReq, &toolID) &&
                       !SpaceGameGet()->GetPlayerInventory()->HasTool(cToolID(toolID));
            if (bReq && bAnd) {
                if (bOr)
                    PrintText(pOut, 0x065b9960, L"~commodity_tool_req~ and ~commodity_tool_and_req~ or ~commodity_tool_or_req~");
                else
                    PrintText(pOut, 0x065b995c, L"~commodity_tool_req~ and ~commodity_tool_and_req~");
            } else if (bOr)
                PrintText(pOut, 0x065b9958, L"~commodity_tool_req~ or ~commodity_tool_or_req~");
            else
                PrintText(pOut, 0x065b9952, L"~commodity_tool_req~");
        }
        return true;

    case 0x8805a225:  // "commodity_badge_req"
        if (mpCommodity) {
            uint32_t badgeID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeReq, &badgeID);
            if (SpaceGameGet()->GetBadgeManager()->HasBadge(badgeID))
                GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeAndReq, &badgeID);
            SpaceGameGet()->GetBadgeManager()->GetBadgeName(badgeID, *pOut);
        }
        return true;

    case 0xda0e7227:  // "commodity_badge_and_req"
        if (mpCommodity) {
            uint32_t badgeID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeAndReq, &badgeID);
            SpaceGameGet()->GetBadgeManager()->GetBadgeName(badgeID, *pOut);
        }
        return true;

    case 0xbabe3de1:  // "commodity_badge_or_req"
        if (mpCommodity) {
            uint32_t badgeID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityBadgeOrReq, &badgeID);
            SpaceGameGet()->GetBadgeManager()->GetBadgeName(badgeID, *pOut);
        }
        return true;

    case 0xcf241a44:  // "commodity_tool_req"
        if (mpCommodity) {
            uint32_t toolID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolReq, &toolID);
            if (SpaceGameGet()->GetPlayerInventory()->HasTool(cToolID(toolID)))
                GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolAndReq, &toolID);
            if (cSPSpaceInventoryItem* pTool = SpaceGameGet()->GetPlayerInventory()->GetToolFromToolID(cToolID(toolID)))
                *pOut = pTool->GetName();
        }
        return true;

    case 0x076e04c2:  // "commodity_tool_and_req"
        if (mpCommodity) {
            uint32_t toolID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolAndReq, &toolID);
            if (cSPSpaceInventoryItem* pTool = SpaceGameGet()->GetPlayerInventory()->GetToolFromToolID(cToolID(toolID)))
                *pOut = pTool->GetName();
        }
        return true;

    case 0x3245123e:  // "commodity_tool_or_req"
        if (mpCommodity) {
            uint32_t toolID;
            GetPropertyAsKeyInstance(mpCommodity, kPropCommodityToolOrReq, &toolID);
            if (cSPSpaceInventoryItem* pTool = SpaceGameGet()->GetPlayerInventory()->GetToolFromToolID(cToolID(toolID)))
                *pOut = pTool->GetName();
        }
        return true;

    // ---- cargo
    case 0x39be76f5:  // "item_plant_type"
        *pOut = kEmptyString16;
        if (cSPPlantCargoInfo* pPlant = GetPlantCargoInfo(mpItem)) {
            int index = 0;
            switch (pPlant->GetPlantType()) {
            case 0x3a8be428: index = 0; break;
            case 0x029c388a: index = 1; break;
            case 0x6d60a1cc: index = 2; break;
            }
            *pOut = mPlantTypeString[index].GetText();
        } else if (mpSpeciesProfile) {
            int index = 0;
            switch (mpSpeciesProfile->mPlantType) {
            case 0x37148141: index = 0; break;
            case 0xb8669ec9: index = 1; break;
            case 0xbcd73e89: index = 2; break;
            }
            *pOut = mPlantTypeString[index].GetText();
        }
        return true;

    case 0xd696f412: {  // "item_animal_type"
        *pOut = kEmptyString16;
        bool bCarnivore = true;
        bool bHerbivore = false;
        bool bSpecial = false;
        if (cSPAnimalCargoInfo* pAnimal = GetAnimalCargoInfo(mpItem)) {
            bCarnivore = pAnimal->IsCarnivore();
            bHerbivore = pAnimal->IsHerbivore();
            bSpecial = pAnimal->IsSpecial();
        } else if (mpSpeciesProfile) {
            bCarnivore = mpSpeciesProfile->mCarnivoreMouths > 0;
            bHerbivore = mpSpeciesProfile->mHerbivoreMouths > 0;
        }
        int index;
        if (bSpecial)
            index = 0;
        else
            index = (bHerbivore ? 2 : 0) + (bCarnivore ? 1 : 0);
        *pOut = mAnimalTypeString[index].GetText();
        return true;
    }

    case 0x3d592eec:  // ? (prints nothing)
        return true;
    }

    if (mpMission && mpMission->TranslateToken(hash, pOut))
        return true;

    if (mTokenGroupID && wcsncmp(pToken, kGroupPrefix, 6) == 0) {
        const wchar_t* pName = pToken + 6;
        cString text;
        cEmpire* pSpeaker = mpMission ? mpMission->GetOwnerEmpire() : 0;
        GetTokenGroupManager()->GetGroupText(mTokenGroupID, IDFromName16(pName),
            GetTokenGroupManager()->MakeContext(pSpeaker, GetPlayerEmpire(), GetActivePlanetRecord(), mpMission), &text);
        *pOut = text.GetText();
        return true;
    }

    return cStringTokenTranslator::TranslateToken(pToken, pOut);
}

