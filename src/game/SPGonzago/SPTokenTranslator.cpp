// src/game/SPGonzago/SPTokenTranslator.cpp -- migrated from slice(s) s01049040, s0104a320 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTokenTranslator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cString.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameNounManager.h"
#include "SP/cSpeciesProfile.h"

// unnamed retail callees and globals (address in the comment)
extern int   g_attackRequestPlanetCount;
extern int   g_targetPlanetIndex;
#include <wchar.h>
#include <math.h>
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
struct cKey3;
struct cPlanetModel_s00b8_d190 {  // defined in SPGonzago/_at_00b80000.cpp
    cKey3* FUN_00b8e090();  // 0x00b8e090
};
namespace SP { class cPropertyList; }
namespace SP { class cString; }
namespace SP { extern "C" bool GetPropertyAsText(SP::cPropertyList const*, unsigned int, SP::cString*) throw(...); }  // 0x006a1360
namespace EA { namespace Hash { unsigned int FNV1_String16(wchar_t const*, unsigned int, int); } }  // 0x00932f30

// ---- items of slice s0104a320 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cString {
    void*          mpTableResource;   // +0x00 AutoRefCount<Resource>
    void*          mpLocalString;     // +0x04 eastl::basic_string<wchar_t>*
    const wchar_t* mpSourceCStr;      // +0x08
    unsigned int   mPlaceholderId;    // +0x0c
    bool           mbHasTokens;       // +0x10
    unsigned int   mTableId;          // +0x14
    unsigned int   mInstanceId;       // +0x18
    void assign(const wchar_t* text);
    void assign(const cString& other);
    const wchar_t* c_str();
};
struct cStringVector {
    cString* mpBegin;                 // +0x00
    cString* mpEnd;                   // +0x04
    cString* mpCapacity;              // +0x08
    void*    mAllocator;              // +0x0c
    int size() const { return mpEnd - mpBegin; }
    cString& at(int i) { return mpBegin[i]; }
};
struct cStarRecord;
struct cPlanetRecord;
struct cSpeciesProfile;
struct cCivData;
struct cEmpire;
struct cVehicle;
struct cBuilding;
struct cSPSpaceInventoryItem;
struct cSPSpaceToolData;
struct cSPSpaceEconomyTuning;
struct cSPMission;
struct cSPGameDataUFO;
void     Locale_SetNumberString(float v, wchar_t* out, int cap, int flags);
void     Locale_SetIntString(int v, int sign, wchar_t* out, int cap);
extern "C" void*    SpaceGameGet(uint32_t key) throw(...);
extern "C" void*    GetSpaceRelationshipTuning() throw(...);
void*    GetMissionManager(int a);
bool     GetPropertyAsKeyInstance(void* prop, uint32_t id, void** out);
bool     GetPropertyAsInt(void* localStr, uint32_t id, void** out);
cCivData*        GetPlayerEmpire();
int      cSPMission_GetNumNonEventMissions(void* mgr);
int      cSPSpaceToolData_GetUseCost(cSPSpaceToolData* t);
int      cSPSpaceEconomyTuning_GetPeaceOfferPrice(cSPSpaceEconomyTuning* t, int idx, cEmpire* e);
int      cSPSpaceEconomyTuning_CalcAttackRequestCost(cSPSpaceEconomyTuning* t, int v);
uint32_t SPIDFromName(const char* group, uint32_t id, const wchar_t* name);
const wchar_t* cSPEditorVerbIconTray_IsMaxValue(void* cell);        // cell text formatter
void     SetOutputString(cString* out, const wchar_t* s);
void*    GetPlayerInventory(void* game);
void*    GetToolFromToolID(void* inv, void* key);
bool     InventoryHasItem(void* inv, void* key);
void*    GetPlayerTribe(void* game);
void*    GetBadgeName(void* tribe, void* key, cString* out);
void*    GetAvatar(void* tribe);
void*    GetEmpireCities(void* civ);                  // cCivData::GetCities -> cString*
void*    GetHomePlanet(void* empire);
void*    GetSpeciesOfEmpire(void* empire);
void     GetSpeciesUiName(void* species, cString* out);
void*    GetPlanetName(void* planet);                 // FUN_00ecdba0 -> const wchar_t**
void     TerraformingManager(void* planet);
int      GetTerraformingLevel(void* planet);          // FUN_00bbc670
int      GetTechLevelIndex();                         // FUN_00b8dab0
int      GetStarTimeAlt(void* star);                  // FUN_00ffc4e0
int      GetConversationValueA(uint32_t key);         // FUN_00fe66f0
int      GetConversationValueB(uint32_t key);         // FUN_00fe6770
const wchar_t* GetUfoName(void* ufo);                 // FUN_00fe4230
const wchar_t* GetObjectName(void* obj);              // virtual +0x28
const wchar_t* GetBuildingName(void* b);              // virtual +0x74
const wchar_t* GetNounName(void* noun);               // FUN_00bb9de0
void*    InterfaceCast(void* obj, int kind);          // EA::COM::interface_cast
int      PlantCargoKind(void* cargo);                 // FUN_00b8f860
int      SpeciesDietKind(void* species);              // cSpeciesProfile::mHasRoots
int      CountListElems(void* list);                  // FUN_00acd9d0
extern "C" int      FUN_00ace2c0(void* mgr) throw(...);                    // FUN_00ace2c0
void     BuildUnlockList(uint32_t key, void* outVector);// FUN_00b3d3d0 + FUN_0103d110
void     FormatUnlockLine(cString* out, const wchar_t* fmt, const wchar_t* name);
bool     MissionTranslateToken(void* mission, uint32_t hash, const wchar_t* token, cString* out);
struct cSpaceTokenTranslator_s0104_a320;
bool     BaseTranslateToken(cSpaceTokenTranslator_s0104_a320*, uint32_t hash, const wchar_t* token, cString* out);
bool     MissionHasProperty(void* mission, uint32_t id);
bool     MissionPropertyUnlocked(void* mission, uint32_t id);
int      CountEmpireLevels();
float    EmpireLevel(int i);
bool     SameEmpireLevel(float a, float b);
int      CountAnimalSpecies(void* planet);
int      CountToolList(void* game);
void*    AttackPlanetAt(int idx);
void*    GetAvatarCiv(void* avatar);
int      SpeciesHerbivore(void* species);
int      AnimalCargoJump(void* cargo);
int      AnimalCargoHerbivore(void* cargo);
int      AnimalCargoType(void* cargo);
int      GetPlayerTribeIndex();
int      cSPSpaceEconomyTuning_GetTradeCaptureOfferPrice(cSPSpaceEconomyTuning* t, int idx);
extern int   g_attackRequestPlanetCount;
extern int   g_targetPlanetIndex;
struct cGameTokenTranslator {
    virtual bool TranslateTokenBase(uint32_t hash, const wchar_t* token, cString* out); // +0x10
    void* mPropList;                  // +0x08 AutoRefCount<cPropertyList>
};
struct cSpaceTokenTranslator_s0104_a320 : cGameTokenTranslator {
    virtual bool TranslateToken(const wchar_t* token, cString* out);   // (the function modelled)

    cPlanetRecord*        mPlanet;             // +0x0c
    cStarRecord*          mStar;               // +0x10
    cSPSpaceInventoryItem* mItem;              // +0x14
    cSPMission*           mpMission;           // +0x18
    cEmpire*              mpEmpire;            // +0x1c
    cEmpire*              mpEmpire2;           // +0x20
    cSpeciesProfile*      mSpeciesProfile;     // +0x24
    cBuilding*            mpBuilding;          // +0x28
    cVehicle*             mpVehicle;           // +0x2c
    cSPGameDataUFO*       mpUFO;               // +0x30
    const wchar_t*        mGenericName;        // +0x34
    int                   mCount;              // +0x38
    float                 mCost;               // +0x3c
    int                   mBadgeCount;         // +0x40
    uint32_t              mConversationFileKey;// +0x44
    cStringVector         mTechLevelString;    // +0x48
    cStringVector         mTerraformingLevelString; // +0x58
    cStringVector         mAnimalTypeString;   // +0x68
    cStringVector         mPlantTypeString;    // +0x78
    cString               mMoneyFormatString;  // +0x88
};
static void outNumber(cString* out, int v)
{
    wchar_t buf[0x40];
    Locale_SetNumberString((float)v, buf, 0x40, 0);
    SetOutputString(out, buf);
}
static void outInt(cString* out, int v)
{
    wchar_t buf[0x40];
    Locale_SetIntString(v, v >> 31, buf, 0x40);
    SetOutputString(out, buf);
}
static const wchar_t* cellText(cString* c)
{
    return cSPEditorVerbIconTray_IsMaxValue(c);
}
static cString& cellAt(cStringVector& v, int i)
{
    if (i < 0) i = 0;
    if (i >= v.size()) i = 0;
    return v.at(i);
}
static cString g_nameString;
static cString* nameString(uint32_t id, const wchar_t* text)
{
    g_nameString.mTableId = id;
    g_nameString.mpSourceCStr = text;
    return &g_nameString;
}
// ---- items of slice s0104a320 end

// ---- items of slice s01049040 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t kEmptyString16[];                          // 0x013ec468 (L"")
struct WString
{
	wchar_t* mpBegin;
	wchar_t* mpEnd;
	wchar_t* mpCapacity;
	WString& operator=(const WString& other);                     // 0x0057cb60
};
struct cString_s0104_9040
{
	uint32_t data[5];
	cString_s0104_9040();                                                  // 0x006b5060
	~cString_s0104_9040();                                                 // 0x006b5240
	bool Load(uint32_t tableID, uint32_t instanceID, int flags);// 0x006b54b0
	const wchar_t* GetText();                                   // 0x006b55c0
};
void operator delete(void* p);                                  // 0x00f47380
struct cStringVector_s0104_9040
{
	cString_s0104_9040* mpBegin;                                           // +0x00
	cString_s0104_9040* mpEnd;                                             // +0x04
	cString_s0104_9040* mpCapacity;                                        // +0x08
	uint32_t mField0C;                                          // +0x0c
	uint32_t mField10;                                          // +0x10

	cStringVector_s0104_9040() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
	~cStringVector_s0104_9040()
	{
		cString_s0104_9040* end = mpEnd;
		for (cString_s0104_9040* p = mpBegin; p < end; ++p)
			p->~cString_s0104_9040();
		if (mpBegin && ((int*)mpBegin)[-1] != 0)
			operator delete(mpBegin);
	}
	int Size() const { return mpEnd - mpBegin; }
	void Index(uint32_t count);                                 // 0x00e2ca70
};
struct cKey3
{
	uint32_t m0, m4, m8;
};
struct cGameNounManager
{
	void* GetAvatar();                                          // 0x00b1fdb0
};
struct cPlanetRecord_s0104_9040
{
	unsigned int GetNounManager();                         // 0x00b8de30
};
struct cStarManager
{
	void* GetEmpireByID(int id);                                // 0x00ba9370
};
struct cCivData_s0104_9040
{
	WString* GetCities();                                       // 0x005c65e0 (returns &this->mCities)
};
struct cSpeciesProfile_s0104_9040
{
	void GetUiName(WString* out);                               // 0x004da330
};
struct cSPEditorSpeciesManager
{
	cSpeciesProfile_s0104_9040* GetProfile(cKey3* key);                    // 0x004df550
};
namespace Simulator {
} class CommSingletonBase
{
public:
	CommSingletonBase();                                      // 0x00b32470
	virtual ~CommSingletonBase();                             // 0x00b32490
	virtual void v04() = 0;                                         // slot 1
	virtual void v08() = 0;                                         // slot 2
	virtual void v0c() = 0;                                         // slot 3
	virtual bool TranslateToken(const wchar_t* token, WString* out) = 0;   // slot 4
	uint32_t mField04;                                          // +0x04
	uint32_t mField08;                                          // +0x08
}; namespace Simulator { using ::CommSingletonBase;  // namespace Simulator
}
class cSpaceTokenTranslator_s0104_9040 : public Simulator::CommSingletonBase
{
public:
	virtual void v14();                                         // slot 5 (0x010829f0)

	void* mpPlanet;                                             // +0x0c
	void* mpStar;                                               // +0x10
	void* mpItem;                                               // +0x14
	void* mpMission;                                            // +0x18
	void* mpEmpire;                                             // +0x1c
	void* mpEmpire2;                                            // +0x20
	void* mpSpeciesProfile;                                     // +0x24
	void* mpBuilding;                                           // +0x28
	void* mpVehicle;                                            // +0x2c
	void* mpUFO;                                                // +0x30
	void* mpGenericName;                                        // +0x34
	int mCount;                                                 // +0x38
	int mField3C;                                               // +0x3c
	float mField40;                                             // +0x40
	uint32_t mField44;                                          // +0x44
	int mField48;                                               // +0x48
	cStringVector_s0104_9040 mTechLevelString;                             // +0x4c
	cStringVector_s0104_9040 mTerraformingLevelString;                     // +0x60
	cStringVector_s0104_9040 mAnimalTypeString;                            // +0x74
	cStringVector_s0104_9040 mPlantTypeString;                             // +0x88
	cString_s0104_9040 mMoneyFormatString;                                 // +0x9c
	cString_s0104_9040 mUiSpaceName;                                       // +0xb0

	cSpaceTokenTranslator_s0104_9040();                                    // 0x0104a020
	virtual ~cSpaceTokenTranslator_s0104_9040();                           // 0x0104a210

	const wchar_t* FUN_01049f50(int index);                     // 0x01049f50
	void FUN_01049f90(WString* out);                            // 0x01049f90
};
// ---- items of slice s01049040 end

// @ 0x01049f90
void cSpaceTokenTranslator_s0104_9040::FUN_01049f90(WString* out)
{
	((eastl::basic_string<wchar_t, eastl::allocator>*)out)->assign(kEmptyString16, kEmptyString16);
	if (mpPlanet)
	{
		if (((SimCivObject_c7_s00b8_dab0*)mpPlanet)->GetRecordType() > 1)
		{
			if (((SimCivObject_c7_s00b8_dab0*)mpPlanet)->GetRecordType() == 5)
			{
				cCivData_s0104_9040* civ = (cCivData_s0104_9040*)((cStarManager*)SP::StarManager())->GetEmpireByID(
				                    (int)((SP::cGameNounManager*)((cPlanetRecord_s0104_9040*)mpPlanet)->GetNounManager())->GetAvatar());
				if (civ)
					*out = *civ->GetCities();
			}
			else
			{
				cSpeciesProfile_s0104_9040* profile =
				    ((cSPEditorSpeciesManager*)SP::GetSpeciesManagerInstance())->GetProfile(((cPlanetModel_s00b8_d190*)mpPlanet)->FUN_00b8e090());
				if (profile)
					((SP::cSpeciesProfile*)profile)->GetUiName(*(eastl::string16*)out);
			}
		}
	}
}

// ---- moved from _at_01040000.cpp (slice s01049040 spelling used by 0x0104a020) ----
namespace civroll {
struct cStringVec {  // defined in SPGonzago/SPUIRolloverCivCity.cpp
    void Index(unsigned int);  // 0x00e2ca70
}; }
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
extern const uint32_t kTechLevelStringIds[7];          // 0x015b86d4
extern const uint32_t kTerraformingLevelStringIds[4];  // 0x015b86f0
extern const uint32_t kAnimalTypeStringIds[4];         // 0x015b8700
extern const uint32_t kPlantTypeStringIds[3];          // 0x015b8710
extern "C" const uint32_t kMoneyFormatInstanceId;      // 0x015b871c
extern "C" const uint32_t kUiSpaceNameInstanceId;      // 0x015b8720

// slice s01049040 spelling of the token translator: the plain class name is required by
// 0x0104a020's mangled symbol (??0cSpaceTokenTranslator@@QAE@XZ).
class cSpaceTokenTranslator : public Simulator::CommSingletonBase
{
public:
	virtual void v14();                                         // slot 5 (0x010829f0)

	void* mpPlanet;                                             // +0x0c
	void* mpStar;                                               // +0x10
	void* mpItem;                                               // +0x14
	void* mpMission;                                            // +0x18
	void* mpEmpire;                                             // +0x1c
	void* mpEmpire2;                                            // +0x20
	void* mpSpeciesProfile;                                     // +0x24
	void* mpBuilding;                                           // +0x28
	void* mpVehicle;                                            // +0x2c
	void* mpUFO;                                                // +0x30
	void* mpGenericName;                                        // +0x34
	int mCount;                                                 // +0x38
	int mField3C;                                               // +0x3c
	float mField40;                                             // +0x40
	uint32_t mField44;                                          // +0x44
	int mField48;                                               // +0x48
	cStringVector_s0104_9040 mTechLevelString;                             // +0x4c
	cStringVector_s0104_9040 mTerraformingLevelString;                     // +0x60
	cStringVector_s0104_9040 mAnimalTypeString;                            // +0x74
	cStringVector_s0104_9040 mPlantTypeString;                             // +0x88
	cString_s0104_9040 mMoneyFormatString;                                 // +0x9c
	cString_s0104_9040 mUiSpaceName;                                       // +0xb0

	cSpaceTokenTranslator();                                    // 0x0104a020
	virtual ~cSpaceTokenTranslator();                           // 0x0104a210

	const wchar_t* FUN_01049f50(int index);                     // 0x01049f50
	void FUN_01049f90(WString* out);                            // 0x01049f90
};

// @ 0x0104a020
cSpaceTokenTranslator::cSpaceTokenTranslator()
: mpPlanet(0), mpStar(0), mpItem(0), mpMission(0), mpEmpire(0),
	  mpSpeciesProfile(0), mpBuilding(0), mpVehicle(0), mpUFO(0), mpGenericName(0),
	  mField3C(0), mField40(0.0f), mField48(0)
{
	((civroll::cStringVec*)&mTechLevelString)->Index(7);
	for (int i = 0; i < 7; ++i)
		mTechLevelString.mpBegin[i].Load(0x2db6dad3, kTechLevelStringIds[i], 0);

	((civroll::cStringVec*)&mTerraformingLevelString)->Index(4);
	for (int i = 0; i < mTerraformingLevelString.Size(); ++i)
		mTerraformingLevelString.mpBegin[i].Load(0x2db6dad3, kTerraformingLevelStringIds[i], 0);

	((civroll::cStringVec*)&mAnimalTypeString)->Index(4);
	for (uint32_t i = 0; i < 4; ++i)
		mAnimalTypeString.mpBegin[i].Load(0x2db6dad3, kAnimalTypeStringIds[i], 0);

	((civroll::cStringVec*)&mPlantTypeString)->Index(3);
	for (uint32_t i = 0; i < 3; ++i)
		mPlantTypeString.mpBegin[i].Load(0x2db6dad3, kPlantTypeStringIds[i], 0);

	uint32_t tableId = EA::Hash::FNV1_String8("ui_space", 0x811c9dc5u, 1);
	mMoneyFormatString.Load(tableId, kMoneyFormatInstanceId, 0);
	mUiSpaceName.Load(0x2db6dad3, kUiSpaceNameInstanceId, 0);
}

// @ 0x0104a210
cSpaceTokenTranslator_s0104_9040::~cSpaceTokenTranslator_s0104_9040()
{
}

// @ 0x0104a320
bool cSpaceTokenTranslator_s0104_a320::TranslateToken(const wchar_t* token, cString* out)
{
    uint32_t h = EA::Hash::FNV1_String16(token, 0x811c9dc5u, 1);
    void* key = 0;

    switch (h) {

    // ---- star / mission-timer family -------------------------------------------
    case 0x702299b5u: {                       // star timer (7777 when no star)
        int v = 7777;
        if (mStar)
            v = cSPMission_GetNumNonEventMissions(GetMissionManager(0));
        outNumber(out, v);
        return true;
    }
    case 0xad26b2a3u: {                       // star time, 0x22b8 when no star
        int v = 0x22b8;
        if (mStar)
            v = GetStarTimeAlt(mStar);
        outInt(out, v);
        return true;
    }
    case 0x36854075u:                         // number of non-event missions
        outInt(out, cSPMission_GetNumNonEventMissions(GetMissionManager(0)));
        return true;

    // ---- commodity / tool / badge requirements ---------------------------------
    case 0x3245123eu:                         // count -> tool id -> tool name
    case 0x76e04c2u: {
        if (!mCount)
            return true;
        GetPropertyAsKeyInstance((void*)mCount, 0x5107708u, &key);
        void* inv = GetPlayerInventory(SpaceGameGet(0));
        void* tool = GetToolFromToolID(inv, key);
        if (!tool)
            return true;
        out->assign(GetObjectName(tool));
        return true;
    }
    case 0x45de404cu: {
        bool a = false, b = false, c = false;
        if (mCount) {
            void* k = 0;
            if (GetPropertyAsKeyInstance((void*)mCount, 0x5107709u, &k))
                a = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
            if (GetPropertyAsKeyInstance((void*)mCount, 0x510770au, &k))
                b = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
            if (GetPropertyAsKeyInstance((void*)mCount, 0x510770bu, &k))
                c = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
        }
        const wchar_t* s;
        uint32_t id;
        if (!a || !b) {
            if (c) { s = L"~commodity_badge_req~ or ~commodity_badge_or_req~ badge"; id = 0x65b8f36u; }
            else   { s = L"~commodity_badge_req~ badge";                          id = 0x65bd251u; }
        } else if (c) {
            s = L"~commodity_badge_req~ and ~commodity_badge_and_req~ or ~commodity_badge_or_req~ badge";
            id = 0x65b8f44u;
        } else {
            s = L"~commodity_badge_req~ and ~commodity_badge_and_req~ badge";
            id = 0x65b8f3du;
        }
        out->assign(cellText(nameString(SPIDFromName("SpaceGame", id, s), s)));
        return true;
    }
    case 0x59d5597fu: {
        bool a = false, b = false, c = false;
        if (mCount) {
            void* k = 0;
            if (GetPropertyAsKeyInstance((void*)mCount, 0x5107706u, &k))
                a = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
            if (GetPropertyAsKeyInstance((void*)mCount, 0x5107707u, &k))
                b = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
            if (GetPropertyAsKeyInstance((void*)mCount, 0x5107708u, &k))
                c = InventoryHasItem(GetPlayerInventory(SpaceGameGet(0)), k);
        }
        const wchar_t* s;
        uint32_t id;
        if (!a || !b) {
            if (c) { s = L"~commodity_tool_req~ or ~commodity_tool_or_req~"; id = 0x65b9958u; }
            else   { s = L"~commodity_tool_req~";                           id = 0x65b9952u; }
        } else if (c) {
            s = L"~commodity_tool_req~ and ~commodity_tool_and_req~ or ~commodity_tool_or_req~";
            id = 0x65b9960u;
        } else {
            s = L"~commodity_tool_req~ and ~commodity_tool_and_req~";
            id = 0x65b995cu;
        }
        out->assign(cellText(nameString(SPIDFromName("SpaceGame", id, s), s)));
        return true;
    }
    case 0x4b25ed41u: {                       // item requirement text
        cString local;
        if (mItem)
            SP::GetPropertyAsText((SP::cPropertyList const*)(((void**)mItem)[2]), 0x3068d95du, (SP::cString*)&local);
        out->assign(cellText(&local));
        return true;
    }
    case 0xfbfdff77u: {                       // full "badge and tool" sentence
        bool badge = false, tool = false;
        if (mCount) {
            if (MissionHasProperty((void*)mCount, 0x5107706u))
                badge = !MissionPropertyUnlocked((void*)mCount, 0x5107706u);
            if (MissionHasProperty((void*)mCount, 0x5107709u))
                tool = !MissionPropertyUnlocked((void*)mCount, 0x5107709u);
        }
        if (badge && tool) {
            const wchar_t* s = L"~commodity_badge_reqs~, and ~commodity_tool_reqs~";
            out->assign(cellText(nameString(SPIDFromName("SpaceGame", 0x65b9969u, s), s)));
            return true;
        }
        if (badge)
            return BaseTranslateToken(this, h, L"commodity_tool_reqs", out);
        if (tool)
            return BaseTranslateToken(this, h, L"commodity_badge_reqs", out);
        return true;
    }

    // ---- names ------------------------------------------------------------------
    case 0x1dc3939fu:                         // UFO name
        out->assign(mpUFO ? GetUfoName(mpUFO) : L"Error: No UFO Name");
        return true;
    case 0xdafe873u:                          // planet name
        if (!mPlanet)
            return true;
        out->assign((const wchar_t*)GetPlanetName(mPlanet));
        return true;
    case 0xeef69c2u:                          // planet tech level string
        if (!mPlanet)
            return true;
        out->assign(cellText(&cellAt(mTechLevelString, GetTechLevelIndex())));
        return true;
    case 0x88d3a6e0u:                         // terraforming level string
        if (!mPlanet)
            return true;
        TerraformingManager(mPlanet);
        out->assign(cellText(&cellAt(mTerraformingLevelString, GetTerraformingLevel(mPlanet))));
        return true;
    case 0x64c46e43u:
        if (!mItem)
            return true;
        out->assign(GetObjectName(mItem));
        return true;
    case 0x38ea8121u: {                       // item description text
        cString local;
        if (mItem)
            SP::GetPropertyAsText((SP::cPropertyList const*)(((void**)mItem)[2]), 0x3c72dc4u, (SP::cString*)&local);
        out->assign(cellText(&local));
        return true;
    }
    case 0x71037a25u: {                       // item integer property
        int v = 0;
        if (mItem) {
            void* p = 0;
            GetPropertyAsInt(((void**)mItem)[2], 0x3c72dc5u, &p);
            v = (int)p;
        }
        outNumber(out, v);
        return true;
    }
    case 0x692837bfu:                         // vehicle name
        out->assign(mpVehicle ? GetObjectName(mpVehicle) : L"Error: No Vehicle Name");
        return true;
    case 0x6fcbce96u:                         // empire city list
        out->assign(mpEmpire ? (const wchar_t*)GetEmpireCities(mpEmpire) : L"Error: No Empire");
        return true;
    case 0x93d63610u:                         // second empire city list
        out->assign(mpEmpire2 ? (const wchar_t*)GetEmpireCities(mpEmpire2) : L"Error: No Empire");
        return true;
    case 0x19a99ac5u: {                       // player empire city list
        void* civ = GetPlayerEmpire();
        if (!civ)
            return true;
        out->assign((const wchar_t*)GetEmpireCities(civ));
        return true;
    }
    case 0xbe20391au:                         // generic translator name
        out->assign(mGenericName ? mGenericName : L"");
        return true;
    case 0x64b06c36u:                         // conversation value A
        outNumber(out, GetConversationValueA(mConversationFileKey));
        return true;
    case 0xfa226892u:                         // conversation value B
        outNumber(out, GetConversationValueB(mConversationFileKey));
        return true;
    case 0xf1236e74u:                         // conversation value A (alias)
        outNumber(out, GetConversationValueA(mConversationFileKey));
        return true;
    case 0xc81ef8beu:                         // conversation value A - B
        outInt(out, GetConversationValueB(mConversationFileKey) -
                    GetConversationValueA(mConversationFileKey));
        return true;
    case 0x27647858u:                         // conversation name via tribe
        outNumber(out, GetConversationValueA(mConversationFileKey));
        return true;
    case 0x8b7e6fd5u:
        out->assign(GetNounName(0));
        return true;
    case 0xac984678u:                         // player species UI name
        if (!mSpeciesProfile)
            return true;
        GetSpeciesUiName(mSpeciesProfile, out);
        return true;
    case 0xe4be0075u:                         // item name or species UI name
        if (mItem) { out->assign(GetObjectName(mItem)); return true; }
        if (!mSpeciesProfile)
            return true;
        GetSpeciesUiName(mSpeciesProfile, out);
        return true;
    case 0xb11b4f0cu: {                       // player-empire species UI name
        void* civ = GetPlayerEmpire();
        if (!civ)
            return true;
        void* sp = GetSpeciesOfEmpire(civ);
        if (!sp)
            return true;
        GetSpeciesUiName(sp, out);
        return true;
    }
    case 0xd020f18du:                         // building name
        out->assign(mpBuilding ? GetBuildingName(mpBuilding) : L"Error: No Building Name");
        return true;
    case 0xe326ad6cu: {                       // player empire home-planet name
        void* civ = GetPlayerEmpire();
        if (!civ) { out->assign(L"Error: No Empire"); return true; }
        void* home = GetHomePlanet(civ);
        if (!home) { out->assign(L"error: could not find the home planet"); return true; }
        out->assign((const wchar_t*)GetPlanetName(home));
        return true;
    }
    case 0xbe0a21a8u: {                       // empire home-planet name
        if (!mpEmpire) { out->assign(L"Error: No Empire"); return true; }
        void* home = GetHomePlanet(mpEmpire);
        if (!home) { out->assign(L"error:could not find planet"); return true; }
        out->assign((const wchar_t*)GetPlanetName(home));
        return true;
    }

    // ---- counts -----------------------------------------------------------------
    case 0x1d0ffcc4u: {                       // mission cities count
        void* civ = GetPlayerEmpire();
        if (!civ)
            return true;
        outNumber(out, (int)GetEmpireCities(civ));
        return true;
    }
    case 0xead4e966u: {                       // archived mission cities count
        void* civ = GetPlayerEmpire();
        if (!civ)
            return true;
        outNumber(out, (int)GetEmpireCities(civ));
        return true;
    }
    case 0x1702a67cu: {                       // planet tech index (0x270f default)
        int v = 0x270f;
        if (mPlanet)
            v = GetTerraformingLevel(mPlanet);
        outInt(out, v);
        return true;
    }
    case 0xf5304968u: {                       // empire-wide count (0x4d2 default)
        int v = 0x4d2;
        void* civ = GetPlayerEmpire();
        if (civ)
            v = (int)GetEmpireCities(civ);
        outNumber(out, v);
        return true;
    }
    case 0x19566813u: {                       // number of empires different from the player
        float ref = (float)(int)GetPlayerEmpire();
        int n = 0;
        for (int i = 0; i < CountEmpireLevels(); i++) {
            float lvl = EmpireLevel(i);
            if (lvl != 0.0f && lvl != ref && !SameEmpireLevel(lvl, ref))
                n++;
        }
        outNumber(out, n);
        return true;
    }
    case 0xb4f91211u:                         // number of animal species on the planet
        if (!mPlanet)
            return true;
        outNumber(out, CountAnimalSpecies(mPlanet));
        return true;
    case 0x9df5e5b3u:                         // count of a noun list
        outNumber(out, CountListElems(0));
        return true;
    case 0x834ff9d4u:                         // count of the noun manager list
        outNumber(out, FUN_00ace2c0(0));
        return true;
    case 0xf0ad1a9bu:                         // inventory list count
        outNumber(out, CountToolList(SpaceGameGet(0)));
        return true;
    case 0xaf289042u:                         // cost field
        outNumber(out, (int)mCost);
        return true;
    case 0xe0c5a5c2u:                         // badge count
        outNumber(out, mBadgeCount);
        return true;

    // ---- relationship / economy values -----------------------------------------
    case 0x45454c4cu: {                       // relationship value at +0x7c
        float f = (float)*(int*)((char*)GetSpaceRelationshipTuning() + 0x7c);
        mBadgeCount = (int)f;
        out->assign(cellText(&mMoneyFormatString));
        return true;
    }
    case 0x3a474b32u: {                       // relationship value at +0x78
        float f = (float)*(int*)((char*)GetSpaceRelationshipTuning() + 0x78);
        mBadgeCount = (int)f;
        out->assign(cellText(&mMoneyFormatString));
        return true;
    }
    case 0x9468b53eu: {                       // relationship value at +0x80
        float f = (float)*(int*)((char*)GetSpaceRelationshipTuning() + 0x80);
        mBadgeCount = (int)f;
        out->assign(cellText(&mMoneyFormatString));
        return true;
    }
    case 0x5683c9f5u: {                       // space tool use cost (0x1538 default)
        int cost = 0x1538;
        if (mItem) {
            void* td = InterfaceCast(mItem, 1);
            if (td)
                cost = cSPSpaceToolData_GetUseCost((cSPSpaceToolData*)td);
        }
        outNumber(out, cost);
        return true;
    }
    case 0xff78ba8fu: {                       // attack-request cost for the target planet
        void* planet = AttackPlanetAt(g_targetPlanetIndex);
        (void)planet;
        void* tuning = GetSpaceRelationshipTuning();
        int cost = cSPSpaceEconomyTuning_CalcAttackRequestCost((cSPSpaceEconomyTuning*)tuning, (int)planet);
        mBadgeCount = cost;
        out->assign(cellText(&mMoneyFormatString));
        return true;
    }
    case 0x8dee7e1au: case 0x8dee7e1bu: case 0x8dee7e1cu:
    case 0x8dee7e1du: case 0x8dee7e1fu: {      // trade-capture offer price
        int idx = (h == 0x8dee7e1au) ? 3 : (h == 0x8dee7e1bu) ? 4
                : (h == 0x8dee7e1cu) ? 1 : (h == 0x8dee7e1du) ? 2 : 0;
        void* tuning = GetSpaceRelationshipTuning();
        outInt(out, cSPSpaceEconomyTuning_GetTradeCaptureOfferPrice(
                        (cSPSpaceEconomyTuning*)tuning, idx));
        return true;
    }
    case 0xc7bc7860u: case 0xc7bc7861u: case 0xc7bc7862u:
    case 0xc7bc7866u: case 0xc7bc7867u: {      // peace-offer price
        int idx = (h == 0xc7bc7862u) ? 0 : (h == 0xc7bc7861u) ? 1 : (h == 0xc7bc7860u) ? 2
                : (h == 0xc7bc7867u) ? 3 : 4;
        void* tuning = GetSpaceRelationshipTuning();
        outInt(out, cSPSpaceEconomyTuning_GetPeaceOfferPrice(
                        (cSPSpaceEconomyTuning*)tuning, idx, mpEmpire));
        return true;
    }

    // ---- attack-request planet slots -------------------------------------------
    case 0xb6d0fd01u: case 0xb6d0fd02u: case 0xb6d0fd03u: case 0xb6d0fd04u: {
        int idx = (h == 0xb6d0fd01u) ? 0 : (h == 0xb6d0fd02u) ? 1
                : (h == 0xb6d0fd03u) ? 2 : 3;
        if (g_attackRequestPlanetCount <= idx)
            return true;
        void* planet = AttackPlanetAt(idx);
        out->assign(GetNounName(planet));
        return true;
    }
    case 0xcfaec259u: case 0xcfaec25au: case 0xcfaec25bu: case 0xcfaec25cu: {
        int idx = (h == 0xcfaec259u) ? 0 : (h == 0xcfaec25au) ? 1
                : (h == 0xcfaec25bu) ? 2 : 3;
        if (g_attackRequestPlanetCount <= idx)
            return true;
        void* planet = AttackPlanetAt(idx);
        void* avatar = ((SP::cGameNounManager*)GetPlayerTribe(SpaceGameGet(0)))->GetAvatar();
        void* civ = GetAvatarCiv(avatar);
        out->assign((const wchar_t*)GetEmpireCities(civ));
        return true;
    }

    // ---- badge / animal-cargo trays --------------------------------------------
    case 0xbabe3de1u:
        if (!mCount) return true;
        GetPropertyAsKeyInstance((void*)mCount, 0x510770bu, &key);
        GetBadgeName(GetPlayerTribe(SpaceGameGet(0)), key, out);
        return true;
    case 0xda0e7227u:
        if (!mCount) return true;
        GetPropertyAsKeyInstance((void*)mCount, 0x510770au, &key);
        GetBadgeName(GetPlayerTribe(SpaceGameGet(0)), key, out);
        return true;
    case 0x8805a225u: {
        if (!mCount) return true;
        void* k = 0;
        if (GetPropertyAsKeyInstance((void*)mCount, 0x5107709u, &k))
            GetPropertyAsKeyInstance((void*)mCount, 0x510770au, &k);
        GetBadgeName(GetPlayerTribe(SpaceGameGet(0)), k, out);
        return true;
    }
    case 0x39be76f5u: {                       // plant cargo type
        out->assign(L"");
        void* cargo = InterfaceCast(mItem, 2);
        int idx;
        if (!cargo) {
            if (!mSpeciesProfile)
                return true;
            int kind = SpeciesDietKind(mSpeciesProfile);
            idx = (kind == -0x47996137) ? 1 : (kind == -0x4328c177) ? 2 : 0;
        } else {
            int kind = PlantCargoKind(cargo);
            if (kind == 0x3a8be428) { out->assign(cellText(&mPlantTypeString.at(0))); return true; }
            if (kind == 0x6d60a1cc) { out->assign(cellText(&mPlantTypeString.at(2))); return true; }
            idx = (kind == 0x29c388a) ? 1 : 0;
        }
        out->assign(cellText(&cellAt(mPlantTypeString, idx)));
        return true;
    }
    case 0xd696f412u: {                       // animal cargo type
        out->assign(L"");
        int idx = 0;
        void* cargo = InterfaceCast(mItem, 3);
        if (!cargo) {
            if (mSpeciesProfile) {
                idx = (SpeciesDietKind(mSpeciesProfile) != 0 ? 1 : 0) |
                      (SpeciesHerbivore(mSpeciesProfile) != 0 ? 2 : 0);
            }
        } else {
            int jump = AnimalCargoJump(cargo) != 0;
            int herb = AnimalCargoHerbivore(cargo) != 0;
            if (AnimalCargoType(cargo) == 6)
                idx = 0;
            else
                idx = (herb ? 2 : 0) + jump;
        }
        out->assign(cellText(&cellAt(mAnimalTypeString, idx)));
        return true;
    }

    // ---- unlocks list -----------------------------------------------------------
    case 0x88b17e38u: {
        cStringVector list;
        BuildUnlockList(mConversationFileKey, &list);
        if (list.size() > 0) {
            const wchar_t* head = L"Unlocks:";
            cString local;
            local.assign(cellText(nameString(SPIDFromName("SpaceGame", 0x65b76efu, head), head)));
            out->assign(local.c_str());
            for (int i = 0; i < list.size(); i++) {
                cString name;
                SP::GetPropertyAsText((SP::cPropertyList const*)(list.at(i).mpLocalString), 0x3068d95du, (SP::cString*)&name);
                FormatUnlockLine(out, L"\n %s", cellText(&name));
            }
        }
        return true;
    }

    // ---- uncategorised value / name aliases ------------------------------------
    case 0x3d592eecu:                         // constant true (original returns 0x3d592e01)
        return true;
    case 0x9446c931u: {                       // verb-category name, one of nine literals
        // The original selects one of nine retail .rdata literals with the player tribe index
        // and wraps it in cString(id 0x2db6dad3); the id is what the lookup resolves, so the
        // literal only matters as a fallback and the table itself is not recoverable here.
        static const wchar_t* const kCategoryFallback[9] = {
            L"", L"", L"", L"", L"", L"", L"", L"", L""
        };
        int i = GetPlayerTribeIndex();
        if (i < 0 || i >= 9) i = 0;
        out->assign(cellText(nameString(0x2db6dad3u, kCategoryFallback[i])));
        return true;
    }
    case 0xff5da022u:
        ((cSpaceTokenTranslator_s0104_9040*)this)->FUN_01049f90((WString*)out);
        return true;

    default:
        break;
    }

    // ---- everything else delegates to the mission / base translator ------------
    if (mpMission && MissionTranslateToken(mpMission, h, token, out))
        return true;
    if (!token || wcsncmp(token, L"group:commodity_badge_reqs", 6) != 0)
        return BaseTranslateToken(this, h, token, out);
    if (token) {
        // "group:commodity_badge_reqs:..." leader-board grouping path
        out->assign(L"commodity_badge_reqs");
        return true;
    }
    return BaseTranslateToken(this, h, token, out);
}

// globals this file uses, with the values the game starts with
int g_targetPlanetIndex = -1;  // 0x015b751c
