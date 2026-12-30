// src/game/SPGonzago/SPMissionFlight101.cpp -- migrated from slice(s) s00c54f90 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionFlight101.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cHerd.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPMission.h"
#include "SP/GonzagoSystems.h"
#include <intrin.h>
int GetUniverseContext();                           // 0x01021080
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
namespace EA { namespace ResourceMan { class Key; } }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c47180(unsigned int);  // 0x00c47180
    void* GetPlanetRecordFromTargetType(unsigned int);  // 0x00c474b0
}; }
struct cCreatureBase_s00c0_3180 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetEmpireID();  // 0x00c03180
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetProfile(EA::ResourceMan::Key const&);  // 0x004df550
}; }
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct MissionManager_s00fe_ba60 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetFlightSchoolFinished(bool);  // 0x00feba60
};
namespace SP { void* CastingManager(); }  // 0x00b3d480
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
struct cMissionMultiStep {  // defined in SPGonzago/SPMissionMultiStep.cpp
    void FUN_00c59dc0();  // 0x00c59dc0
    void FUN_00c59e20();  // 0x00c59e20
    void* GetCurrSubMission();  // 0x00c59d90
};
struct cSPMission_s00c4_5860 {  // defined in SPGonzago/SPMission.cpp
    void PostLoad();  // 0x00c466d0
    void OnReject();  // 0x00c468b0
};
struct cMissionMultiStep_dtor {  // defined in SPGonzago/SPMissionMultiStep.cpp
    void Destroy();  // 0x00c5a7d0
};
struct cMissionMultiStep_s00c5_a580 {  // defined in SPGonzago/SPMissionMultiStep.cpp
    void Shutdown();  // 0x00c5ab80
    bool Init();  // 0x00c5a990
};
void operator delete[](void*);  // 0x00f47380
struct cSPPlayerInventory {  // defined in SPGonzago/SPPlayerInventory.cpp
    void FUN_00ff4310();  // 0x00ff4310
    void FUN_00ff46e0();  // 0x00ff46e0
};
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
namespace SP {
struct cSPMissionEradicate {  // defined in SPGonzago/SPMissionEradicate.cpp
    unsigned int GetDiseaseEffectID();  // 0x00c4bd60
}; }
struct PlanetCls {  // defined in SPGonzago/SPPlanet.cpp
    char SetSpeciesAsScanned(void*);  // 0x00c73ea0
    void FUN_00c74690(void *, char, char);
};
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    void SetTutorialMissionState2(unsigned int);  // 0x00fede60
};
void AddInfectedAnimalsToHerd(void*, void*, int, unsigned int, unsigned int);  // 0x00fefbb0

namespace SP { class cPlanetRecord; }

// unnamed retail callees and globals (address in the comment)
extern void* gVtableFlight101;
extern void* gVtableFlight101Unk;
extern void* gVtableFlight101Extra;
extern void* gHerdKeyDefaults[3];

// ---- items of slice s00c54f90 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int intptr_t;
#define nullptr 0
struct cMethodTable {
    void* mSlots[0x100];
};
struct cDispatchObject {
    cMethodTable* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void CallMethod(int nSlot) {
        ((void (__thiscall*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar(int nSlot) {
        return ((char (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar1(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((char (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1,
                                                                                 pArg2);
    }
    void* Call1(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call2(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((void* (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1,
                                                                                  pArg2);
    }
    void* Call3(int nSlot, uint32_t nArg1, uint32_t nArg2, void* pArg3) {
        return ((void* (*)(void*, uint32_t, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(
            this, nArg1, nArg2, pArg3);
    }
};
class cSubMission {
public:
    virtual void Method00();
    virtual void Method04();
    virtual void Method08();
    virtual void* HasKey(uint32_t nKey);        // 0x0c

    // virtual slot 0xf8 (thiscall, no stack arguments): the sub mission's completion test
    char IsComplete() {
        return ((char (__thiscall*)(cSubMission*))(*(void***)this)[0xf8 / 4])(this);
    }

    uint8_t mPad14[0x1ec];                      // 0x004
    int32_t mnState;                            // 0x1f0
};
struct cSubMissionVector {
    cSubMission** mpBegin;                      // 0x00
    cSubMission** mpEnd;                        // 0x04
    cSubMission** mpCapacity;                   // 0x08
};
struct cHerd {
    uint8_t mPad000[0x40];                      // 0x000
    void** mpSpeciesBegin;                      // 0x040
    void** mpSpeciesEnd;                        // 0x044
};
struct cHerdVector {
    void ReleaseHerdVector(cHerd** pBegin, cHerd** pEnd);      // 0x00e25bd0

    cHerd** mpBegin;                            // 0x00
    cHerd** mpEnd;                              // 0x04
    cHerd** mpCapacity;                         // 0x08
};
class cHerdEntry {
public:
    uint8_t mPad000[0x504];                     // 0x000
    void* mpKeyA;                               // 0x504
    void* mpKeyB;                               // 0x508
    void* mpKeyC;                               // 0x50c
};
class cMissionFindAliens {
public:
    cMissionFindAliens();
    char IsActive();
    void* GetTargetPlanet();
    void* GetTargetRecord(uint32_t nType);
    void* UpdateBase(void* pParam);
    void BaseCtor();
    void* GetText(uint32_t nPropertyId, void* pParam);
    void GetUIMediumDescription(void* pParam);
    void GetUILongDescription(void* pParam);
    void* GetUIShortDescription(void* pParam);
    char Init();
    void HandleMessage(int nMessage, void* pParam);
    void Update(void* pParam);
    void SetContactGrob();

    void* mpVftable;                            // 0x00
    void* mpVftable2;                           // 0x04
    uint8_t mPad08[0x2c];                       // 0x08
    void* mpVftable3;                           // 0x34
    uint8_t mPad38[0x14c];                      // 0x38
    void* mpMissionPropList;                    // 0x184
    uint8_t mPad188[0x04];                      // 0x188
    uint32_t mnGiveOnAcceptMoney;               // 0x18c
    uint8_t mPad190[0x58];                      // 0x190
    void* mpProperties;                         // 0x1e8
    uint8_t mPad1ec[0x04];                      // 0x1ec
    int32_t mnFindAliensState;                  // 0x1f0
    int32_t mnNumAliensToFind;                  // 0x1f4
    int32_t mnNumAliensFound;                   // 0x1f8
    bool mbContactGrob;                         // 0x1fc
};
class cSPMissionFlight101 {
public:
    cSPMissionFlight101();
    void* Destroy(char bDelete);
    cSubMission* GetEradicateSubMission();
    cSubMission* GetHerdSubMission();
    __forceinline void* GetTargetPlanet()   // 0x00970b30 (base SP::cSPMission)
    { return ((SP::cSPMission*)this)->GetTargetPlanet(); }
    void* UpdateBase(void* pParam);
    void BaseCtor();
    void Shutdown();
    bool Init();
    void PostLoad();
    int Update(void* pParam);
    void ValidateHerds();
    void HandleMessage(int nMessage, void* pParam);
    void GetUIMediumDescription(void* pParam);
    void GetUILongDescription(void* pParam);
    void OnReject();
    void OnAccept();
    void OnSubMissionAccept();
    void OnSubMissionComplete();
    void OnAbort();
    void DestroyObjects();
    void CollectMissionHerds();
    void SetupEradicateObjects();
    __forceinline bool BaseInit() { return ((cMissionMultiStep_s00c5_a580*)this)->Init(); }
    void Fulfill();                              // 0x00c558f0
    bool BindTarget();                           // 0x00c557c0
    __forceinline void GetText(uint32_t nPropertyId, void* pParam) { ((SP::cSPMission*)this)->GetText(nPropertyId, (eastl::basic_string<wchar_t, eastl::allocator>*)pParam); }   // 0x00c487d0
    void* GetSubMissionMediumText(void* pParam);
    void* GetSubMissionLongText(void* pParam);

    // the message handler is a method of the mission subobject that sits 0x34 bytes into the object
    cSPMissionFlight101* MissionFromHandler() {
        return (cSPMissionFlight101*)((uint8_t*)this - 0x34);
    }

    void* mpVftable;                            // 0x00
    void* mpVftable2;                           // 0x04
    uint8_t mPad08[0x1c];                       // 0x08
    void* mpHerdTargetKey;                      // 0x24
    uint8_t mPad28[0x0c];                       // 0x28
    void* mpVftable3;                           // 0x34
    uint8_t mPad38[0x40];                       // 0x38
    int32_t mMissionId;                         // 0x078
    uint8_t mPad07c[0x20];                      // 0x07c
    void* mpEventLog;                           // 0x09c
    uint8_t mPad0a0[0xcc];                      // 0x0a0
    void* mpInfectionTarget;                    // 0x16c
    uint8_t mTextBuilder[0x14];                 // 0x170
    uint8_t mPad184[0x6c];                      // 0x184
    cSubMissionVector mSubMissions;             // 0x1f0
    uint8_t mPad1fc[0x34];                      // 0x1fc
    void* mpCurrSubMission;                     // 0x230
    cSubMission* mpEradicateMission;            // 0x234
    int32_t mnDiseaseEffectID;                  // 0x238
    bool mbHerdsInfected;                       // 0x23c
    uint8_t mPad23d[0x03];                      // 0x23d
    cHerdVector mHerds;                         // 0x240
    uint8_t mPad24c[0x18];                      // 0x24c
    int32_t mnHerdTargetKey;                    // 0x264
};
class cSPMissionFetch {
public:
    char VerifyTargetPlanet(void* pTarget, void* pOut);
    char SetupHerds();
    __forceinline void* GetTargetPlanet()   // 0x00970b30 (base SP::cSPMission)
    { return ((SP::cSPMission*)this)->GetTargetPlanet(); }
    char CheckHerdsComplete();                  // 0x00c46790

    uint8_t mPad000[0x16c];                     // 0x000
    void* mpSelectedHerd;                       // 0x16c
    uint8_t mHerdKeys[0x0c];                    // 0x170
    uint8_t mPad17c[0x74];                      // 0x17c
    int32_t mnState;                            // 0x1f0
    uint32_t mnTargetType;                      // 0x1f4
    uint8_t mPad1f8[0x18];                      // 0x1f8
    uint8_t mToolResource[0x0c];                // 0x210
    uint8_t mSearchA[0x34];                     // 0x21c
    uint8_t mSearchB[0x10];                     // 0x250
};
extern void* gVtableFlight101;
extern void* gVtableFlight101Unk;
extern void* gVtableFlight101Extra;
extern void* gHerdKeyDefaults[3];
class cMissionTarget {
public:
    void* SetupHerdList(void* pHerdKeys, uint32_t nFlagA, uint32_t nFlagB);
    cDispatchObject mObject;                    // 0x00
    uint8_t mPad004[0x138];                     // 0x04
    struct cHerdEntryList* mpHerdEntryList;     // 0x13c
};
// the 12-byte records the target keeps at mpHerdEntryList (0xd0..0xd4)
struct cHerdEntryList {
    uint8_t mPad000[0xd0];                      // 0x000
    uint32_t* mpBegin;                          // 0x0d0
    uint32_t* mpEnd;                            // 0x0d4
};
// the global herd-entry table the lookup runs on
class cHerdEntryTable {
public:
};
namespace SP { void* GetActivePlanet(); }
void* NounManager();
extern "C" void* SpaceGameGet();
void* GetMissionManager();
void* GetMissionManager(uint32_t nMissionId);
void* GetPlanetRecordFromTargetType(void* pMission, uint32_t nType);
void AddDiseaseEffect(void* pSpecies, uint32_t nEffect, int nValue);
void* GetHerdEntry(void* pSpecies);
char CheckHerdsComplete();
char SetMissionState(void* pMission);
void HandleMissionMessage(void* pMission, int nMessage, void* pParam);
uint32_t ReadTargetPlanetType();
// the species a herd holds (retail calls these thiscall on the species object)
class cSpeciesObject {
public:
    void AddDiseaseEffect(uint32_t nEffect, int nValue);  // 0x00c17350
};
// the scan record MarkSpeciesScanned returns, on which the collection runs
class cSpeciesScan {
public:
};
// the mission base's HandleMessage (0x00c4a6b0): a thiscall method of the mission object
class cMissionBase {
public:
    bool HandleMessage(int nMessage, void* pParam);
};
void SetMissionFlag(void* pTarget, int nValue);
void PlayMissionEvent(uint32_t nEvent);
void* GetMissionText(uint8_t* pBuffer, uint32_t nValue);
void* GetStringKey(void* pString);
void ShowDialogue(void* pKey);
class cRandom {
public:
};
struct MissionTargetBinding {
};
// Flight101's retail slot 0x18c is the no-argument bool setup method.
struct Flight101VTable {
    void* precedingSlots[0x18c / 4];
    bool (__thiscall* SetupHerds)(cSPMissionFlight101* self);
};
namespace Flight101Native {
struct SpaceGame : SP::cSPSimulatorSpaceGame {
};
__forceinline SpaceGame* SpaceGameGet() { return (SpaceGame*)::SpaceGameGet(); }   // 0x01002bd0
}
// ---- items of slice s00c54f90 end

// @ 0x00c557c0
bool cSPMissionFlight101::BindTarget()
{
    MissionTargetBinding* mission = (MissionTargetBinding*)this;
    uint32_t type = ((SP::cSPMission*)mission)->ReadTargetPlanetType();
    SP::cPlanetRecord* record = ((SP::cPlanetRecord*)((SP::cSPMission_s00c4_6ab0*)mission)->GetPlanetRecordFromTargetType(type));
    if (record == nullptr)
        return false;
    ((SP::cSPMission_s00c4_6ab0*)mission)->FUN_00c47180((unsigned int)(record));
    ((Flight101VTable*)mpVftable)->SetupHerds(this);
    return true;
}

// @ 0x00c557f0
void cSPMissionFlight101::Shutdown()
{
    ((cMissionMultiStep_s00c5_a580*)this)->Shutdown();
    mpEradicateMission = nullptr;
}

namespace SP {
class cRefVector;
void sSpawnTribesmen(unsigned int nOwner, int nCount, int nMinSlot, int nMaxSlot, unsigned int nToolId,
                     unsigned int nBehaviorId, cRefVector* pTargets);   // 0x00feff80
}

struct cSubMissionV_00c55810 {
#define V4_00c55810(n) virtual void V_##n##_0(); virtual void V_##n##_1(); virtual void V_##n##_2(); virtual void V_##n##_3();
#define V16_00c55810(n) V4_00c55810(n##_0) V4_00c55810(n##_1) V4_00c55810(n##_2) V4_00c55810(n##_3)
    V16_00c55810(a) V16_00c55810(b) V16_00c55810(c) V16_00c55810(d) V16_00c55810(e) V16_00c55810(f)
    V4_00c55810(g0) V4_00c55810(g1) V4_00c55810(g2)
    virtual int32_t GetV1b0(); // 0x1b0 (slot 108)
    virtual int32_t GetV1b4(); // 0x1b4 (slot 109)
    virtual int32_t GetV1b8(); // 0x1b8 (slot 110)
#undef V16_00c55810
#undef V4_00c55810
};

// @ 0x00c55810
void cSPMissionFlight101::SetupEradicateObjects()
{
    if (mpEradicateMission == nullptr)
        return;

    mnDiseaseEffectID = ((SP::cSPMissionEradicate*)mpEradicateMission)->GetDiseaseEffectID();

    SP::sSpawnTribesmen(
        (unsigned int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile((*(EA::ResourceMan::Key const*)(mTextBuilder))),
        ((cSubMissionV_00c55810*)mpEradicateMission)->GetV1b0(),
        ((cSubMissionV_00c55810*)mpEradicateMission)->GetV1b4(),
        ((cSubMissionV_00c55810*)mpEradicateMission)->GetV1b8(),
        mMissionId,
        mnDiseaseEffectID,
        (SP::cRefVector*)&mHerds);
}

// @ 0x00c558f0
void cSPMissionFlight101::Fulfill()
{
    ((cMissionMultiStep*)this)->FUN_00c59dc0();
    cSPPlayerInventory* inventory = Flight101Native::SpaceGameGet()->GetPlayerInventory();
    if (inventory != nullptr)
        ((cSPPlayerInventory*)inventory)->FUN_00ff46e0();
    ((MissionManager_s00fe_ba60*)SP::GetMissionManager())->SetFlightSchoolFinished(true);
}

// @ 0x00c55920
void cSPMissionFlight101::OnReject()
{
    ((cMissionMultiStep*)this)->FUN_00c59e20();
    ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->SetTutorialMissionState2(mMissionId);
    cSPPlayerInventory* inventory = Flight101Native::SpaceGameGet()->GetPlayerInventory();
    if (inventory != nullptr) {
        ((cSPPlayerInventory*)inventory)->FUN_00ff46e0();
        ((cSPPlayerInventory*)inventory)->FUN_00ff4310();
    }
    ((MissionManager_s00fe_ba60*)SP::GetMissionManager())->SetFlightSchoolFinished(true);
}

// @ 0x00c55970
void cSPMissionFlight101::OnAccept()
{
    ((cSPMission_s00c4_5860*)this)->OnReject();
    ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->SetTutorialMissionState2(mMissionId);
    cSPPlayerInventory* inventory = Flight101Native::SpaceGameGet()->GetPlayerInventory();
    if (inventory != nullptr) {
        ((cSPPlayerInventory*)inventory)->FUN_00ff46e0();
        ((cSPPlayerInventory*)inventory)->FUN_00ff4310();
    }
    ((MissionManager_s00fe_ba60*)SP::GetMissionManager())->SetFlightSchoolFinished(true);
}

// @ 0x00c559e0
cSubMission* cSPMissionFlight101::GetEradicateSubMission()
{    int32_t nCount = (mSubMissions.mpEnd - mSubMissions.mpBegin);
    for (int32_t nIndex = 0; nIndex < nCount; ++nIndex) {
        cSubMission*& pSub = mSubMissions.mpBegin[nIndex];
        if (pSub != nullptr) {
            cSubMission* pResult = (cSubMission*)pSub->HasKey(0x2f9998c);
            if (pResult != nullptr)
                return pResult;
        }
    }
    return nullptr;}

// @ 0x00c55a30
cSubMission* cSPMissionFlight101::GetHerdSubMission()
{
    int32_t nCount = (mSubMissions.mpEnd - mSubMissions.mpBegin);
    for (int32_t nIndex = 0; nIndex < nCount; ++nIndex) {
        cSubMission*& pSub = mSubMissions.mpBegin[nIndex];
        if (pSub != nullptr) {
            cSubMission* pResult = (cSubMission*)pSub->HasKey(0x2afd27e);
            if (pResult != nullptr)
                return pResult;
        }
    }
    return nullptr;
}
int GetUniverseContext();
namespace SP { void * GetActivePlanet(); }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * CastingManager(); }
struct cSPUISpace_s0106_da70 { void PushToolWindowId(unsigned int); };

struct il2c_vc0_s00c55a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00c55a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00c55a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00c55a80 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
void* FUN_010666a0();   // 0x010666a0
// @ 0x00c55a80
void cSPMissionFlight101::OnSubMissionAccept()
{
    int t1039;
    int t1045;
    int t1049;
    int t1052;
    int t1063;
    int t1075;
    int t1087;
    int t1002 = (int)((cMissionMultiStep*)this)->GetCurrSubMission();
    if (t1002 != 0) {
        int t1012 = (int)((il2c_vc0_s00c55a80*)t1002)->s3(54987046);
        int t1019 = (int)((il2c_vc1_s00c55a80*)t1002)->s3(45077118);
        int t1026 = (int)((il2c_vc2_s00c55a80*)t1002)->s3(49912204);
        int t1033 = (int)((il2c_vc3_s00c55a80*)t1002)->s3(53089008);
        if (t1012 != 0) {
            ((cSPUISpace_s0106_da70*)(int)FUN_010666a0())->PushToolWindowId(1355285574);
            if ((int)SP::GetActivePlanet() != (int)((SP::cSPMission*)this)->GetTargetPlanet()) {
                return;
            }
            if ((int)GetUniverseContext() != 0) {
                return;
            }
            ((cSPMissionFlight101*)this)->SetupEradicateObjects();
            return;
        }
        if (t1019 != 0) {
            ((cSPUISpace_s0106_da70*)(int)FUN_010666a0())->PushToolWindowId(1344079098);
            return;
        }
        if (t1026 != 0) {
            ((cSPUISpace_s0106_da70*)(int)FUN_010666a0())->PushToolWindowId((unsigned int)((unsigned int)-219022729));
            return;
        }
        if (t1033 != 0) {
            ((cSPUISpace_s0106_da70*)(int)FUN_010666a0())->PushToolWindowId(942064751);
            mbHerdsInfected = 1;
        }
    }
}

struct il2c_s12_s00c55b80 { int d[3]; };
extern "C" unsigned char g_01690de4[];
extern "C" unsigned char g_01690de8[];
extern "C" unsigned char g_01690dec[];
struct C_00970b30_s00c55b80 { int FUN_00970b30(); };
struct C_00c46790_s00c55b80 { int FUN_00c46790(); };
// @ 0x00c55b80
char cSPMissionFetch::SetupHerds()
{
    int t1047, t1048, t1049;
    mpSelectedHerd = 0;
    int t1007 = (int)this + 368;
    *(int*)t1007 = (int)(*(int*)g_01690de4);
    *(int*)((char*)t1007 + 4) = (int)(*(int*)g_01690de8);
    *(int*)((char*)t1007 + 8) = (int)(*(int*)g_01690dec);
    int t1017 = *(int*)((char*)((int)((SP::cSPMission*)((C_00970b30_s00c55b80*)this))->GetTargetPlanet()) + 316) + 208;
    int t1025 = (*(int*)((char*)t1017 + 4) - *(int*)t1017) / 12;
    int t1036 = 0;
    if (t1025 > t1036) {
        int t20 = t1036;
        for (;;) {
            int t1038 = *(int*)t1017 + t20;
            int t1033 = (int)((PlanetCls*)((int)((SP::cSPMission*)((C_00970b30_s00c55b80*)this))->GetTargetPlanet()))->SetSpeciesAsScanned((void *)t1038);
            if ((unsigned char)t1033 != (unsigned char)0) {
                t20 = t20 + 12;
                t1036 = t1036 + 1;
                if (t1036 < t1025) {
                    continue;
                }
            } else {
                *(int*)&mpSelectedHerd = ((int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)((int)SP::GetSpeciesManagerInstance()))->GetProfile(*(EA::ResourceMan::Key const*)t1038));
            }
            break;
        }
    }
    int t1046 = *(int*)&mpSelectedHerd;
    if (t1046 != 0) {
        *(il2c_s12_s00c55b80*)t1007 = *(il2c_s12_s00c55b80*)((char*)t1046 + 1284);
        return true;
    }
    if ((unsigned char)((int)((C_00c46790_s00c55b80*)(int)this)->FUN_00c46790()) != (unsigned char)0) {
        ((PlanetCls*)((int)((SP::cSPMission*)((C_00970b30_s00c55b80*)this))->GetTargetPlanet()))->FUN_00c74690((void *)t1007, (char)0, (char)0);
        return true;
    }
    return false;
}

// @ 0x00c55ca0
void cSPMissionFlight101::ValidateHerds()
{
    if (GetUniverseContext() != 0)
        return;
    if (SP::GetActivePlanet() != GetTargetPlanet())
        return;

    if (mHerds.mpBegin == mHerds.mpEnd)
        SetupEradicateObjects();

    int32_t nInfected = 0;
    for (cHerd** pEntry = mHerds.mpBegin; pEntry != mHerds.mpEnd; ++pEntry) {
        cHerd* pHerd = *pEntry;
        for (void** pSpecies = pHerd->mpSpeciesBegin; pSpecies != pHerd->mpSpeciesEnd;
             ++pSpecies) {
            void* pItem = *pSpecies;
            if (*(char*)((uint8_t*)pItem + 0xb62) != 0 &&
                *(char*)((uint8_t*)pItem + 0xb5e) == 0) {
                ++nInfected;
            }
        }
    }

    typedef int (__thiscall* ExpectedFn)(cSubMission*);
    int32_t nExpected = ((ExpectedFn)(*(void***)mpEradicateMission)[0x1b0 / 4])(mpEradicateMission);
    if (nInfected >= nExpected)
        return;
    cHerd** pBegin = mHerds.mpBegin;
    if (pBegin == mHerds.mpEnd)
        return;
    _ReadWriteBarrier();

    int32_t nCount = (int32_t)(mHerds.mpEnd - pBegin);
    uint32_t nIndex = SP::sMathRandom.RandomUint32Uniform((uint32_t)nCount);
    cHerd** pBeginNow = mHerds.mpBegin;
    cSubMission* pMission = mpEradicateMission;
    cHerd* pHerd = pBeginNow[nIndex];
    uint32_t nEffect = ((SP::cSPMissionEradicate*)pMission)->GetDiseaseEffectID();
    AddInfectedAnimalsToHerd(mpInfectionTarget, pHerd, 1, mMissionId, nEffect);
}

// @ 0x00c55d90
int cSPMissionFlight101::Update(void* pParam)
{
    int32_t nResult = (int32_t)(intptr_t)UpdateBase(pParam);
    if (nResult == 3 && mpCurrSubMission == nullptr)
        ((cDispatchObject*)this)->CallMethod(0xf8);
    return nResult;
}

// @ 0x00c55de0
void cSPMissionFlight101::GetUIMediumDescription(void* pParam)
{
    cSubMission* pHerd = GetHerdSubMission();
    if (((cSubMission*)((::cMissionMultiStep*)this)->GetCurrSubMission()) == pHerd) {
        if (pHerd->IsComplete() == 0) {
            if (pHerd->mnState == 1) {
                GetText(0xa391d92c, pParam);
                return;
            }
            GetText(0x742ecdb3, pParam);
            return;
        }
    }
    GetSubMissionMediumText(pParam);
}

// @ 0x00c55e50
void cSPMissionFlight101::GetUILongDescription(void* pParam)
{
    cSubMission* pHerd = GetHerdSubMission();
    if (((cSubMission*)((::cMissionMultiStep*)this)->GetCurrSubMission()) == pHerd) {
        if (pHerd->IsComplete() == 0) {
            if (pHerd->mnState == 1) {
                GetText(0xfa62ca8f, pParam);
                return;
            }
            GetText(0x151bf3ba, pParam);
            return;
        }
    }
    GetSubMissionLongText(pParam);
}

// @ 0x00c55ec0
bool cSPMissionFlight101::Init()
{
    if (!BaseInit())
        return false;
    return (mpEradicateMission = GetEradicateSubMission()) != nullptr;
}

// @ 0x00c55ef0
void cSPMissionFlight101::PostLoad()
{
    ((cSPMission_s00c4_5860*)this)->PostLoad();
    mpEradicateMission = GetEradicateSubMission();
}

// @ 0x00c55f10
cSPMissionFlight101::cSPMissionFlight101()
{
    BaseCtor();
    mpCurrSubMission = nullptr;
    mpEradicateMission = nullptr;
    mnDiseaseEffectID = 0;
    mbHerdsInfected = false;
    mpVftable = &gVtableFlight101;
    mpVftable2 = &gVtableFlight101Unk;
    mpVftable3 = &gVtableFlight101Extra;
    _ReadWriteBarrier();
    mHerds.mpBegin = nullptr;
    mHerds.mpEnd = nullptr;
    mHerds.mpCapacity = nullptr;
}

// @ 0x00c55fc0
void* cSPMissionFlight101::Destroy(char bDelete)
{
    mpVftable = &gVtableFlight101;
    mpVftable2 = &gVtableFlight101Unk;
    mpVftable3 = &gVtableFlight101Extra;
    ((C_00ae6970*)&mHerds)->Run();
    ((cMissionMultiStep_dtor*)this)->Destroy();
    if ((bDelete & 1) != 0)
        operator delete[](this);
    return this;
}

struct C_00c17350_s00c56000 { void FUN_00c17350(unsigned int, unsigned int); };
struct C_00e25bd0_s00c56000 { int FUN_00e25bd0(unsigned int, unsigned int); };
// @ 0x00c56000
void cSPMissionFlight101::CollectMissionHerds()
{
    int t1035;
    SP::NounManager();
    int t18 = *(int*)((char*)this + 576);
    int t17 = (int)this + 576;
    int t20 = *(int*)((char*)this + 580);
    if (t18 != t20) {
        do {
            int t1015 = *(int*)t18 + 64;
            int t1016 = (*(int*)((char*)t1015 + 4) - *(int*)t1015) >> 2;
            int t1017 = 0;
            if (t1016 > 0) {
                do {
                    int t1019 = *(int*)((char*)*(int*)t1015 + t1017*4);
                    if (t1019 != 0) {
                        int t16 = *(int*)&mpHerdTargetKey;
                        if (((int)((cCreatureBase_s00c0_3180*)t1019)->GetEmpireID()) == t16) {
                            ((C_00c17350_s00c56000*)t1019)->FUN_00c17350(mnDiseaseEffectID, 1);
                            ((GameCreature*)(((int)SP::CastingManager())))->FUN_00aca360((void *)t1019);
                        }
                    }
                    t1017 = t1017 + 1;
                } while (t1017 < t1016);
            }
            t18 = t18 + 4;
        } while (t18 != t20);
    }
    ((C_00e25bd0_s00c56000*)t17)->FUN_00e25bd0((unsigned int)*(int*)t17, (unsigned int)*(int*)((char*)t17 + 4));
}

// @ 0x00c560c0
void cSPMissionFlight101::HandleMessage(int nMessage, void* pParam)
{
    if (nMessage != 0x2489760) {
        if (nMessage == 0x5e37a53) {
            if (SP::GetActivePlanet() == ((SP::cSPMission*)MissionFromHandler())->GetTargetPlanet() &&
                GetUniverseContext() == 0 && *(int32_t*)((uint8_t*)this + 0x1d0) > 0) {
                MissionFromHandler()->SetupEradicateObjects();
            }
        }
    } else {
        if (SP::GetActivePlanet() == ((SP::cSPMission*)MissionFromHandler())->GetTargetPlanet() &&
            GetUniverseContext() == 0) {
            MissionFromHandler()->CollectMissionHerds();
        }
    }
    ((cMissionBase*)this)->HandleMessage(nMessage, pParam);
}

// @ 0x00c56170
void cSPMissionFlight101::OnSubMissionComplete()
{
    cSubMission* pCurr = ((cSubMission*)((::cMissionMultiStep*)this)->GetCurrSubMission());
    if (pCurr == nullptr)
        return;
    if (pCurr->HasKey(0x2f9998c) == nullptr)
        return;
    if (SP::GetActivePlanet() != GetTargetPlanet())
        return;
    if (GetUniverseContext() != 0)
        return;
    CollectMissionHerds();
}
