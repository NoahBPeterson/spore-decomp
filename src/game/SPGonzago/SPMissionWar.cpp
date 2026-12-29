// src/game/SPGonzago/SPMissionWar.cpp -- migrated from slice(s) s00c62880 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionWar.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPMission.h"
#include "EA/Variant.h"
#include "SP/cPropertyList.h"
#include "SP/cCityData.h"
#include "SP/cEmpire.h"
#include "SP/GonzagoSystems.h"
#include "SP/cCity.h"
#include "SP/cCivData.h"
#include "SP/cGameNounManager.h"
#include "SPGonzago/StandInCallees.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { void* GetActivePlanet(); }
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
    void Update(int deltaMs);  // 0x00c478b0
}; }
void NoOp();  // 0x00c2e4e0
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
};

// ---- items of slice s00c62880 begin (TODO(rewrite): local stubs, replace by canonical classes)
static inline void** Vt(void* p){ return *(void***)p; }
struct MissionBase {
  void BaseCtor();       // 0xc48e90 cGenericPressureEvent ctor
  void BaseDtor();       // 0xc47680 cSPMission dtor
  bool Init();           // 0xc4ad50
  void SetSerializer() { NoOp(); }   // 0xc2e4e0
};
struct WString12 { void* mBegin; void* mEnd; void* mCap; };
struct MissionWar {
  uint8_t pad00[0x78];
  uint32_t mKey78;                 // +0x78
  uint8_t pad7c[0x14];
  void* mEmpire90;                 // +0x90
  uint8_t pad94[0xb8];
  WString12 mCachedText;           // +0x14c
  uint8_t pad158[0x98];
  int mState;                      // +0x1f0
  int mProgress;                   // +0x1f4
  int mProgressMax;                // +0x1f8
  uint8_t mFlag;                   // +0x1fc
  uint8_t pad1fd[0x13];
};
struct TextOpts {
  int mField00;                    // +0x00
  int mField04;                    // +0x04
  int mField08;                    // +0x08
  int mField0c;                    // +0x0c
  int mField10;                    // +0x10
  int mField14;                    // +0x14
  int mField18;                    // +0x18
  int mField1c;                    // +0x1c
  int mField20;                    // +0x20
  int mField24;                    // +0x24
  int mField28;                    // +0x28
  int mField2c;                    // +0x2c
  int mField30;                    // +0x30
  int mField34;                    // +0x34
  int mField38;                    // +0x38
  int mField3c;                    // +0x3c
  int mField40;                    // +0x40
};
// What cSPMissionWar asks of the planet, the empires, the cities and the turrets.
extern "C" void FUN_00acdff0();
extern "C" void FUN_00b1e500();
extern "C" void Fn_00d3d420();
extern "C" char g_18c43e8[];                                              // 0x018c43e8
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                      // 0x00cd7d10
struct MissionThing;
float __stdcall GetFactor_c44d00(MissionThing* pTarget, bool const* pMode);   // 0x00c44d00
namespace SP { class cRelationshipManager; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }                          // 0x01021300
namespace SP { SP::cRelationshipManager* RelationshipManager(); }         // 0x00b3d2c0
struct RelBook {
    float GetRel(unsigned int, unsigned int, int);                         // 0x00d00a10
    __forceinline bool AreFriendly(unsigned int a, unsigned int b) { return GetRel(a, b, 0) > 0.0f; }
};
struct TerraformingManager { bool has_unlocks(int planet); };             // 0x00bbe5c0
struct cEmpire;
struct cSPMission { cEmpire* GetEmpire(); };                              // 0x00c452a0
struct cBioElemSort { unsigned int SortBanners(); };                      // 0x00b8de30, the record's star
struct cStarManager_s00ba_8830 { int GetEmpireByID(unsigned int empireID); };   // 0x00ba9370
struct SimCivObject_c7;
struct WorldObject_c7;
bool SimCivObject_IsHomePlanetOfPlayer(SimCivObject_c7* self, WorldObject_c7* pObj, char flag);   // 0x00c70150
struct cPlanet_s00c8_30f0 {
    bool FUN_00c70b20(int a, int b);                                      // 0x00c70b20
    int  FUN_00c710c0();                                                  // 0x00c710c0
};
struct cPlanet_s00c7_1000 { char* GetItems(); };                          // 0x00c71000
struct cPlanet_s00c7_1030 { void GetItem(); };                            // 0x00c71030
extern "C" int __fastcall FUN_00bba790(char* self, int edx_unused);       // 0x00bba790
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);   // 0x00b21340
struct cRewardTierOwner;
extern "C" cRewardTierOwner* __fastcall cEmpireGetHomePlanet(SP::cEmpire* self) throw(...);   // 0x00c31730
extern "C" int __fastcall cEmpireGetWeaponryLevel(SP::cEmpire* self) throw(...);   // 0x00c317a0
namespace WarMission {
template <class T> struct List { T* mpBegin; T* mpEnd; int size() const { return mpEnd - mpBegin; } };
typedef List<SP::cCityData*> CityList;
struct CityGroup {                       // cCivData: the cities one empire has on the planet
    char     pad00[0x3c];
    CityList mCities;                    // +0x3c
};
struct Planet {
    __forceinline int GetNumItemGroups() { return ((cPlanet_s00c8_30f0*)this)->FUN_00c710c0(); }
    __forceinline List<CityGroup*>* GetItems() { return (List<CityGroup*>*)((cPlanet_s00c7_1000*)this)->GetItems(); }
};
struct StarRecord { __forceinline void* GetStar() { return (void*)((cBioElemSort*)this)->SortBanners(); } };
struct Star {
    __forceinline int   GetAvatar() { return (int)((SP::cGameNounManager*)this)->GetAvatar(); }   // the star's empire: retail shares the body
    __forceinline void* GetPlanets() { return ((void*(__fastcall*)(void*))FUN_00bba790)(this); }
};
struct Civilization {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c(); virtual void Slot10();
    virtual void Slot14(); virtual void Slot18(); virtual void Slot1c(); virtual void Slot20(); virtual void Slot24();
    virtual void Slot28(); virtual void Slot2c(); virtual void Slot30(); virtual void Slot34(); virtual void Slot38();
    virtual void Slot3c(); virtual void Slot40(); virtual void Slot44(); virtual void Slot48();
    virtual unsigned GetPoliticalID();           // +0x4c
};
struct City {
    __forceinline Civilization* GetCivilization() { return (Civilization*)((SP::cCity*)this)->GetCivilization(); }
};
struct CityVector { int mField00; List<City*> mCities; };
struct NounManager {
    __forceinline CityVector* GetGameDataVector(void* a, void* b, void* c, void* d, void* e)
    {
        return ((CityVector*(__thiscall*)(void*, void*, void*, void*, void*, void*))FUN_00b21340)(this, a, b, c, d, e);
    }
};
struct Mission : MissionWar {
    SP::cSPMission* Base() { return (SP::cSPMission*)this; }
    __forceinline Planet*      GetTargetPlanet() { return (Planet*)Base()->GetTargetPlanet(); }
    __forceinline SP::cEmpire* GetEmpire() { return (SP::cEmpire*)((::cSPMission*)this)->GetEmpire(); }
    __forceinline bool IsNoWarTarget(SP::cEmpire* pEmpire) { return !pEmpire || pEmpire == mEmpire90 || pEmpire == SP::GetPlayerEmpire(); }

    float ScoreTargetPlanet(SP::cPlanetRecord* pPlanet, bool const* pMode);
    int   Update(unsigned int nDelta);
    int   GetNumCities();
    void  ReturnForRewards();
};
// 0x00c71030 with the index it takes and the group it returns, which its definition leaves out
typedef CityGroup* (__thiscall *GetItemFn)(void* pPlanet, int index);
__forceinline GetItemFn PlanetGetItem()
{
    union { void (cPlanet_s00c7_1030::*mpMember)(); GetItemFn mpFunction; } item;
    item.mpMember = &cPlanet_s00c7_1030::GetItem;
    return item.mpFunction;
}
__forceinline bool IsPoliticalID(unsigned id, Civilization* pCivilization) { return pCivilization->GetPoliticalID() == id; }
}
// ---- items of slice s00c62880 end

// @ 0x00c62ed0
void __fastcall M_GetUIMedium(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  if (!((SP::cSPMission*)self)->IsActive()) return;
  switch (w->mState) {
    case 0: mission->SP::cSPMission::GetText(0xd79a86a8, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 1: mission->SP::cSPMission::GetText(0x81128ae1, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 2: mission->SP::cSPMission::GetText(0xbb0eec72, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 3: mission->SP::cSPMission::GetText(0xa6f2b74a, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
  }
}

// @ 0x00c62f60
void __fastcall M_GetUILong(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  if (!((SP::cSPMission*)self)->IsActive()) return;
  switch (w->mState) {
    case 0: mission->SP::cSPMission::GetText(0x247d8d51, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 1: mission->SP::cSPMission::GetText(0xba93258e, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 2: mission->SP::cSPMission::GetText(0xd22abb35, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
    case 3: mission->SP::cSPMission::GetText(0x1ec90679, (eastl::basic_string<wchar_t, eastl::allocator>*)out); return;
  }
}

// @ 0x00c62ff0
// SP::cSPMissionWar::VerifyTargetPlanet: how good a target the planet is, 0 when there is no reason to attack it.
float WarMission::Mission::ScoreTargetPlanet(SP::cPlanetRecord* pPlanet, bool const* pMode)
{
    const float fScore = GetFactor_c44d00((MissionThing*)pPlanet, pMode);
    if (fScore <= 0.0f)
        return fScore;

    SP::cEmpire* const pEmpire = (SP::cEmpire*)((cStarManager_s00ba_8830*)SP::StarManager())
        ->GetEmpireByID(((Star*)((StarRecord*)pPlanet)->GetStar())->GetAvatar());
    if (IsNoWarTarget(pEmpire))
        return 0.0f;

    RelBook* const     pRelationships = (RelBook*)SP::RelationshipManager();
    const unsigned int nOwnerID = Base()->GetOwnerEmpire()->mPoliticalID;
    if (pRelationships->AreFriendly(pEmpire->mPoliticalID, nOwnerID))
        return 0.0f;
    if (mKey78 == 0xb19b8de3 && cEmpireGetWeaponryLevel(pEmpire) > 0)
        return 0.0f;

    int nColonies = 0;
    const List<void*>& planets = *(const List<void*>*)((Star*)((StarRecord*)pPlanet)->GetStar())->GetPlanets();
    if (planets.mpBegin != planets.mpEnd) {
        for (void **it = planets.mpBegin, **end = planets.mpEnd; it != end; ++it) {
            void* const pObject = *it;
            if (SimCivObject_IsHomePlanetOfPlayer((SimCivObject_c7*)pObject, (WorldObject_c7*)pEmpire, false))
                ++nColonies;
        }
    }
    if (nColonies > 1)
        return 0.0f;

    if (mFlag)
        return (float)(((::TerraformingManager*)SP::TerraformingManager())->has_unlocks((int)pPlanet) && (SP::cPlanetRecord*)cEmpireGetHomePlanet(pEmpire) != pPlanet);
    return 1.0f;
}

// @ 0x00c63130
void __fastcall M_FailureCityDestroyed(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x70/4]))(self);
  if (w->mState != 2) {
    w->mState = 2;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// @ 0x00c63170
void __fastcall M_OnTimerExpire(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x70/4]))(self);
  if (w->mState != 3) {
    w->mState = 3;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// @ 0x00c631b0
// SP::cSPMissionWar::ReturnForRewards
void WarMission::Mission::ReturnForRewards()
{
    SP::cSPMission_s00c4_6ab0* const pBase = (SP::cSPMission_s00c4_6ab0*)this;
    if (mState != 0)
        return;
    (*(void(__thiscall*)(void*))((*(void***)this)[0x6c / 4]))(this);
    if (mState != 1) {
        mState = 1;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
    pBase->FUN_00c472e0();
    pBase->FUN_00c471c0();
}

// @ 0x00c631f0
// SP::cSPMissionWar::Update: the war is won once the target planet has no turret left, or none of the empire's colonies.
int WarMission::Mission::Update(unsigned int nDelta)
{
    typedef int (SP::cSPMission_s00c4_6ab0::*UpdateFn)(int);
    const int state = (((SP::cSPMission_s00c4_6ab0*)this)->*(UpdateFn)&SP::cSPMission_s00c4_6ab0::Update)((int)nDelta);
    if (state == 3 && mState == 0 && GetUniverseContext() == 0 && SP::GetActivePlanet() == GetTargetPlanet()) {
        if (mFlag) {
            bool bTurretLeft = false;
            int i = 0;
            const int nGroups = GetTargetPlanet()->GetNumItemGroups();
            for (; i < nGroups; ++i) {
                CityGroup* const pGroup = PlanetGetItem()(((SP::cSPMission*)this)->GetTargetPlanet(), i);
                const int nCities = pGroup->mCities.size();
                for (int j = 0; j < nCities; ++j) {
                    if (((SP::cCityData_s00fe_ff80*)pGroup->mCities.mpBegin[j])->GetNumTurrets() > 0) {
                        bTurretLeft = true;
                        break;
                    }
                }
            }
            if (!bTurretLeft)
                ReturnForRewards();
        } else {
            if (!((cPlanet_s00c8_30f0*)((SP::cSPMission*)this)->GetTargetPlanet())->FUN_00c70b20((int)((::cSPMission*)this)->GetEmpire(), 0))
                ReturnForRewards();
        }
    }
    return state;
}

// @ 0x00c63330
void __fastcall M_C63330(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission_s00c4_6ab0* base = (SP::cSPMission_s00c4_6ab0*)self;
  ((MissionBase*)self)->SetSerializer();  // 0xc2e4e0
  if (w->mState != 0) return;
  (*(void(__thiscall*)(void*))((*(void***)self)[0x6c/4]))(self);
  if (w->mState != 1) {
    w->mState = 1;
    ((cSPMission_s00c4_7a10*)self)->TriggerUIUpdate();
  }
  base->FUN_00c472e0();
  base->FUN_00c471c0();
}

// The search options PickPlanet takes; the constructor sets the defaults, the destructor frees its two lists.
struct cPlanetPickParams {
    uint32_t mPlanetType;           // +0x00
    uint32_t mPickMode;             // +0x04
    uint32_t mMaxDistance;          // +0x08
    uint32_t mField0c;              // +0x0c
    uint32_t mPickFlags;            // +0x10
    uint32_t mField14[13];          // +0x14
    cPlanetPickParams();  // 0x00ba7bd0
    ~cPlanetPickParams(); // 0x00ba8220
};
struct CPlanet {
    void* FUN_00c71e30();  // 0x00c71e30
    SP::cEmpire* GetEmpire() { return (SP::cEmpire*)FUN_00c71e30(); }
};
struct cSPMissionTarget {
    SP::cPlanetRecord* PickPlanet(cPlanetPickParams* pParams);  // 0x00c47e20
    void SetTargetPlanet(SP::cPlanetRecord* pPlanet)        // 0x00c47180
    { ((SP::cSPMission_s00c4_6ab0*)this)->FUN_00c47180((unsigned int)pPlanet); }
    void SetTargetEmpire(SP::cEmpire* pEmpire);             // 0x00c45250
};
#define WAR_SLOTS8(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d(); \
                      virtual void s##n##e(); virtual void s##n##f(); virtual void s##n##g(); virtual void s##n##h();
struct cMissionSlots {
    WAR_SLOTS8(0) WAR_SLOTS8(1) WAR_SLOTS8(2) WAR_SLOTS8(3) WAR_SLOTS8(4)
    WAR_SLOTS8(5) WAR_SLOTS8(6) WAR_SLOTS8(7) WAR_SLOTS8(8)
    virtual void s9a(); virtual void s9b();
    virtual bool CheckTargetValid();                        // +0x128
};
#undef WAR_SLOTS8

// @ 0x00c63380
bool __fastcall M_InitWar(void* self, int _e)
{
  MissionWar* w = (MissionWar*)self;
  SP::cSPMission* mission = (SP::cSPMission*)self;
  cSPMissionTarget* picker = (cSPMissionTarget*)self;

  if (!((MissionBase*)self)->Init()) return false;

  if (mission->mMissionPropList) {
    const EA::Variant* prop;
    if (mission->mMissionPropList->GetProperty(0x149a5cfc, &prop) && prop->mTypeId == EA::Variant::kTypeBool)
      w->mFlag = *prop->GetBool();
  }

  w->mProgressMax = -1;
  w->mProgress = 0;

  unsigned int type = mission->ReadTargetPlanetType();
  if (type != 0x2ca33bdb) {
    SP::cPlanetRecord* record = (SP::cPlanetRecord*)((SP::cSPMission_s00c4_6ab0*)self)->GetPlanetRecordFromTargetType(type);
    if (record) picker->SetTargetPlanet(record);

    if (!mission->GetTargetPlanet()) {
      cPlanetPickParams params;
      params.mPickMode = 0x20;
      params.mMaxDistance = 0x20;
      if (w->mFlag) params.mPickFlags &= ~1;

      if (!mission->GetOwnerEmpire()) return false;
      SP::cPlanetRecord* picked = picker->PickPlanet(&params);
      if (!picked) return false;
      picker->SetTargetPlanet(picked);
    }
  }

  picker->SetTargetEmpire(((CPlanet*)mission->GetTargetPlanet())->GetEmpire());

  if (!((cMissionSlots*)self)->CheckTargetValid()) return false;
  mission->PickRewards();
  return true;
}

struct MissionText {                                                // eastl::wstring
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int      mnAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    MissionText& assign(const wchar_t* pBegin, const wchar_t* pEnd)      // 0x00423650
    {
        ((eastl::basic_string<wchar_t>*)this)->assign(pBegin, pEnd);
        return *this;
    }
    MissionText& operator=(const MissionText& x)
    {
        if (&x != this)
            assign(x.mpBegin, x.mpEnd);
        return *this;
    }
};
struct MissionPlanet;
struct MissionWarDescription {
    char        mPad000[0x14c];
    MissionText mCachedText;                  // +0x14c
    char        mPad15c[0x1f0 - 0x15c];
    int         mState;                       // +0x1f0
    int         mProgress;                    // +0x1f4
    int         mProgressMax;                 // +0x1f8
    bool        mFlag;                        // +0x1fc
    MissionPlanet* GetTargetPlanet() const                   // 0x00970b30
    { return (MissionPlanet*)((const SP::cSPMission*)this)->GetTargetPlanet(); }
    void GetText(unsigned textId, MissionText& text)         // 0x00c487d0
    { ((SP::cSPMission*)this)->SP::cSPMission::GetText(textId, (eastl::basic_string<wchar_t, eastl::allocator>*)&text); }
    void GetUIShortDescription(MissionText& text);           // 0x00c634a0
};

// @ 0x00c634a0
void MissionWarDescription::GetUIShortDescription(MissionText& text)
{
    if (mCachedText.empty()) {
        switch (mState) {
        case 0:
            if (mFlag || GetUniverseContext() != 0 || ::SP::GetActivePlanet() != GetTargetPlanet())
                GetText(0xaad9c0b3, text);
            else
                GetText(0xacf04d34, text);
            break;
        case 1:
            GetText(0x4e1f8fa8, text);
            break;
        case 2:
            GetText(0x119c6317, text);
            break;
        case 3:
            GetText(0xb4dfecf, text);
            break;
        }
        mCachedText = text;
    }
    else
        text = mCachedText;
}

// @ 0x00c63570
void __fastcall M_GetProgressDisplayText(void* self, int _e, void* out)
{
  MissionWar* w = (MissionWar*)self;
  int v = w->mProgressMax;
  if (v >= 0) ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%d/%d", w->mProgress, v);
  else        ((eastl::basic_string<wchar_t>*)out)->sprintf(L"%d/?", w->mProgress);
}

// @ 0x00c635c0
// SP::cSPMissionWar::GetNumCities: the empire's cities on the target planet that still stand, -1 when it is not loaded.
int WarMission::Mission::GetNumCities()
{
    int nCities = 0;
    SP::cEmpire* const pEmpire = GetEmpire();
    GetTargetPlanet();

    if (GetUniverseContext() == 0 && SP::GetActivePlanet() == GetTargetPlanet()) {
        WarMission::NounManager* const pNouns = (WarMission::NounManager*)SP::NounManager();
        const List<City*>& cities = pNouns->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)FUN_00acdff0,
                                                              (void*)FUN_00b1e500, g_18c43e8)->mCities;
        for (City **it = cities.mpBegin, **end = cities.mpEnd; it != end; ++it) {
            City* const pCity = *it;
            if (pCity->GetCivilization() && IsPoliticalID(pEmpire->mPoliticalID, pCity->GetCivilization())
                && ((cCity_s00bd_91e0*)pCity)->CountEmptyBuildings() + ((cCity_s00bd_91e0*)pCity)->CountEmptyTurrets() > 0)
                ++nCities;
        }
    } else {
        const List<CityGroup*>& groups = *GetTargetPlanet()->GetItems();
        if (groups.mpBegin != groups.mpEnd) {
            for (CityGroup **it = groups.mpBegin, **end = groups.mpEnd; it != end; ++it) {
                CityGroup* const pGroup = *it;
                const unsigned   politicalID = pEmpire->mPoliticalID;
                if (((SP::cCivData*)pGroup)->GetPoliticalID() == politicalID) {
                    const CityList& cities = *(const CityList*)&((SP::cCivData*)pGroup)->GetCities();
                    for (SP::cCityData **itCity = cities.mpBegin, **endCity = cities.mpEnd; itCity != endCity; ++itCity) {
                        SP::cCityData* const pCity = *itCity;
                        if (((SP::cCityData_s00fe_ff80*)pCity)->GetNumBuildings() + ((SP::cCityData_s00fe_ff80*)pCity)->GetNumTurrets() > 0)
                            ++nCities;
                    }
                }
            }
        } else {
            return -1;
        }
    }
    return nCities;
}

// @ 0x00c63740
extern "C" const wchar_t g_13f01bc[];   // integer format string
extern "C" const wchar_t g_1459c40[];   // text appended when the count is unknown
struct TagWStr { void append(const wchar_t* s); };                 // 0x005c3d90 eastl::basic_string<wchar_t>::append
struct TagSPObject { bool GetTagString(unsigned key, void* out); }; // 0x00c491c0 SPObject::GetTagString
bool __fastcall M_GetTagString(void* self, int _e, int key, void* out)
{
  MissionWar* w = (MissionWar*)self;
  if (key == (int)0xaae66a73) {
    ((eastl::basic_string<wchar_t>*)out)->sprintf(g_13f01bc, w->mProgress);
    return true;
  }
  if (key == (int)0xc74ba481) {
    int n = ((WarMission::Mission*)self)->GetNumCities();
    if (n >= 0) {
      ((eastl::basic_string<wchar_t>*)out)->sprintf(g_13f01bc, n);
    } else {
      ((TagWStr*)out)->append(g_1459c40);
    }
    return true;
  }
  return ((TagSPObject*)self)->GetTagString(key, out);
}
