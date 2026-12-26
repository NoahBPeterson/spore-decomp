// src/game/SPGonzago/SPMissionFindAliens.cpp -- migrated from slice(s) s00c54f90, s00c4dbf0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPMissionFindAliens.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cHerd.h"
#include "eastl/string.h"
#include "EA/COM/IRefCount.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cEmpire.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPMission.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "EA/Variant.h"
int GetUniverseContext();                           // 0x01021080
namespace SP { void* GetActivePlanet(); cEmpire* GetPlayerEmpire(); }  // 0x01021260, 0x01021300
namespace EA { class PropertyValue { public: bool* GetBool(); }; }
struct RefObj4;
struct MissionWideString;
struct cMissionFindAliens_s00c4_5cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTargetPlanet(RefObj4*);  // 0x00c45cf0
};
namespace SP { unsigned int GetActiveStarID(); }  // 0x01021230
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
    void Update(int deltaMs);
}; }
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
};

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl FUN_00c472e0(void* self);
extern "C" void  __cdecl FUN_00c471c0(void* self);
extern "C" bool __fastcall cEmpireIsPlayerCurrentStar(SP::cEmpire* self);  // 0x00c308b0
#pragma warning(disable : 4100)

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t __cdecl FUN_01041c50(int a, void* obj, int flag);  // 0x01041c50 (defined in SPGonzago/_at_010414c0_b.cpp)
typedef unsigned int u32;
struct cBioElemSort { unsigned SortBanners(); };   // 0x00b8de30
// ---- items of slice s00c4dbf0 end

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
struct cKey {
    uint8_t mPad00[0x06];                       // 0x00
    uint16_t mnType;                            // 0x06
};
// The mission's primary game-data base occupies 0x34 bytes in retail.
// Message callbacks enter through the IHandlerRC base immediately after it.
class MissionGameDataView : public EA::COM::IRefCount {
public:
    uint8_t mGameData[0x30];

    bool IsFailed() const
    {
        return ((bool (__thiscall*)(const MissionGameDataView*))
            (*(void* const* const*)this)[0xf8 / 4])(this);
    }
};
class MissionMessageListenerView : public EA::Messaging::IHandlerRC {
public:
};
struct MissionContactMessage {
    uint8_t mHeader[8];
    SP::cEmpire* mpEmpire;
};

class cMissionFindAliens : public MissionGameDataView, public MissionMessageListenerView {
public:
    cMissionFindAliens();
    bool IsActive() { return ((SP::cSPMission*)this)->IsActive(); }
    void* GetTargetRecord(uint32_t nType);
    void BaseCtor();
    __forceinline void GetText(uint32_t nPropertyId, void* pParam)
    { ((SP::cSPMission*)this)->GetText(nPropertyId, (eastl::basic_string<wchar_t, eastl::allocator>*)pParam); }
    void GetUIMediumDescription(void* pParam);
    void GetUILongDescription(void* pParam);
    void GetUIShortDescription(eastl::string16* description);
    char Init();
    virtual bool HandleMessage(unsigned message, void* data);
    int Update(int delta);
    bool HasContact();
    void SetFindAliensState(int state);
    void ReturnForRewards();
    char BindTarget();

    uint8_t mPad38[0x114];                      // 0x38
    eastl::string16 mUIShortDescription;         // 0x14c
    uint8_t mPad15c[0x28];                       // 0x15c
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
void* GetPropertyAsKeyArray();
void AssignString(void* pDst, void* pValue);
char BaseMissionInit(void* pMission);
void RemoveAliensHerd(void* pPlanet);
char CheckHerdsComplete();
void HandleMissionMessage(void* pMission, int nMessage, void* pParam);
void SetMissionFlag(void* pTarget, int nValue);
void OnAcceptMission(void* pMission);
void OnRejectMission(void* pMission);
// ---- items of slice s00c54f90 end

// Mission object seen by 0x00c4e230: virtual slot 0x6c, state at +0x1f0.
void NoOp(void);   // 0x00c2e4e0
struct MissionVt_c4e230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    __forceinline void SetSerializer() { ((void (__fastcall*)(void*))&NoOp)(this); }    // 0x00c2e4e0 (thiscall, no args)
    char pad04[0x1f0 - 4];
    int  mState;             // +0x1f0
};

// @ 0x00c4e1a0
void __fastcall FUN_00c4e1a0(void* ecx_this, void* edx, int which)
{
    switch (which) {
    case 1:
        if (((SP::cSPMission*)ecx_this)->IsActive()) {
            if (((SP::cSPMission*)ecx_this)->GetTargetPlanet() == (void*)SP::GetActivePlanet())
                FUN_01041c50((int)"SPG_ColonizeMissionPlanet", (void*)0xb1a88fd1, 1);
        }
        break;
    case 3:
        if (((SP::cSPMission*)ecx_this)->IsActive()) {
            if (((SP::cSPMission*)ecx_this)->GetTargetPlanet()) {
                int x = *(int*)((char*)SP::GetActiveStarID() + 0x48);
                if (x == (int)(*(cBioElemSort**)((char*)((SP::cSPMission*)ecx_this)->GetTargetPlanet() + 0x13c))->SortBanners())
                    FUN_01041c50((int)"SPG_ColonizeMissionSolar", (void*)0x45a6efc2, 1);
            }
        }
        break;
    }
}

// @ 0x00c4e230
void __fastcall FUN_00c4e230(void* ecx_this, void* edx)
{
    MissionVt_c4e230* m = (MissionVt_c4e230*)ecx_this;
    m->SetSerializer();
    if (m->mState == 2)
        return;
    m->v6c();
    if (m->mState != 2) {
        m->mState = 2;
        ((cSPMission_s00c4_7a10*)m)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)m)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)m)->FUN_00c471c0();
}

// @ 0x00c552d0
void cMissionFindAliens::GetUIMediumDescription(void* pParam)
{
    if (IsActive()) {
        switch (mnFindAliensState) {
        case 0:
            GetText(0x5953ec8a, pParam);
            break;
        case 1:
            GetText(0xbe14a87a, pParam);
            break;
        case 2:
            GetText(0x81128ae1, pParam);
            break;
        }
    }
}

// @ 0x00c55330
void cMissionFindAliens::GetUILongDescription(void* pParam)
{
    if (IsActive()) {
        switch (mnFindAliensState) {
        case 0:
            GetText(0xd84d826d, pParam);
            break;
        case 1:
            GetText(0xbdc423cd, pParam);
            break;
        case 2:
            GetText(0xba93258e, pParam);
            break;
        }
    }
}

// What the update reaches outside this file, under the names the defining files use.
struct Mission { void FUN_00c5ed90(int state); };                           // 0x00c5ed90
struct CPlanet { void* FUN_00c71e30(); };                                   // 0x00c71e30  GetEmpire
struct cPlanet_s00c8_30f0 { int GetTechLevel(); };                          // 0x00c70e00
struct cStarManager_s00ba_8830 { void* GetByFieldID(); };                   // 0x00ba93b0  the Grox empire
struct cSPPlayerInventory { char mPad0[0x74c]; bool mbCanContactAliens; };
void* __cdecl GetUFOSimulator();                                            // 0x00ffbe50

// The player is over a planet of the empire this mission is about.
__forceinline bool cMissionFindAliens::HasContact()
{
    if (mbContactGrob) {
        CPlanet* const planet = (CPlanet*)SP::GetActivePlanet();
        return planet && planet->FUN_00c71e30() == ((cStarManager_s00ba_8830*)SP::StarManager())->GetByFieldID();
    }
    CPlanet* const planet = (CPlanet*)SP::GetActivePlanet();
    return planet && ((cPlanet_s00c8_30f0*)planet)->GetTechLevel() == 5 &&
           planet->FUN_00c71e30() != SP::GetPlayerEmpire();
}

__forceinline void cMissionFindAliens::SetFindAliensState(int state)
{
    if (mnFindAliensState != state) {
        mnFindAliensState = state;
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
}

// @ 0x00c55390
int cMissionFindAliens::Update(int delta)
{
    typedef int (SP::cSPMission_s00c4_6ab0::*UpdateFn)(int);
    const int state = (((SP::cSPMission_s00c4_6ab0*)this)->*(UpdateFn)&SP::cSPMission_s00c4_6ab0::Update)(delta);
    if (state == 3) {
        switch (mnFindAliensState) {
        case 0: {
            const int context = GetUniverseContext();
            if (context != 1 && context != 0)
                break;
            if (HasContact()) {
                if (((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory()->mbCanContactAliens)
                    ((Mission*)this)->FUN_00c5ed90(1);
            }
            break;
        }
        case 1: {
            const int context = GetUniverseContext();
            if (context != 1 && context != 0)
                break;
            if (mbContactGrob) {
                CPlanet* const planet = (CPlanet*)SP::GetActivePlanet();
                if (planet && planet->FUN_00c71e30() == ((cStarManager_s00ba_8830*)SP::StarManager())->GetByFieldID())
                    break;
                SetFindAliensState(0);
            } else {
                CPlanet* const planet = (CPlanet*)SP::GetActivePlanet();
                if (planet && ((cPlanet_s00c8_30f0*)planet)->GetTechLevel() == 5 &&
                    planet->FUN_00c71e30() != SP::GetPlayerEmpire())
                    break;
                SetFindAliensState(0);
            }
            break;
        }
        }
    }
    return state;
}

// @ 0x00c55500
void cMissionFindAliens::ReturnForRewards()
{    MissionVt_c4e230* m = (MissionVt_c4e230*)this;
    if (m->mState == 2)
        return;
    m->v6c();
    if (m->mState != 2) {
        m->mState = 2;
        ((cSPMission_s00c4_7a10*)m)->TriggerUIUpdate();
    }
    ((SP::cSPMission_s00c4_6ab0*)m)->FUN_00c472e0();
    ((SP::cSPMission_s00c4_6ab0*)m)->FUN_00c471c0();
}

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};

struct C_00c4ad50 { int FUN_00c4ad50(); };

// @ 0x00c55540
extern "C" bool __fastcall FUN_00c55540(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1008;
    int t1011;
    int v_l4;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    unsigned char t1031;
    int t1032;
    bool t1036;
    t1002 = (int)(self);
    t1005 = (int)((C_00c4ad50*)((int)(self)))->FUN_00c4ad50();
    if ((unsigned char)(t1005) == (unsigned char)0) {
        return 0;
    }
    t1008 = (int)(*(int*)((char*)(t1002) + 384));
    if (t1008 != 0) {
        t1011 = (int)((int)&v_l4);
        t1014 = (int)((il2c_vc0*)(t1008))->s9((int)(-115020801), (int)(t1011));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1015 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1015) + 18) == (unsigned short)9) {
                t1018 = (int)((EA::Variant*)(t1015))->GetInt();
                t1019 = (int)(*(int*)((char*)(t1018)));
                *(int*)((char*)(t1002) + 500) = (int)(t1019);
            }
        }
    }
    t1020 = (int)(*(int*)((char*)(t1002) + 384));
    if (t1020 != 0) {
        t1023 = (int)((int)&v_l4);
        t1026 = (int)((il2c_vc1*)(t1020))->s9((int)(-115020800), (int)(t1023));
        if ((unsigned char)(t1026) != (unsigned char)0) {
            t1027 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1027) + 18) == (unsigned short)1) {
                t1030 = (int)((EA::PropertyValue*)(t1027))->GetBool();
                t1031 = (unsigned char)(*(unsigned char*)((char*)(t1030)));
                *(unsigned char*)((char*)(t1002) + 508) = (unsigned char)(t1031);
            }
        }
    }
    t1032 = (int)(t1002);
    ((SP::cSPMission*)(t1032))->PickRewards();
    t1036 = true;
    return (bool)(t1036);
}

// @ 0x00c555d0
bool cMissionFindAliens::HandleMessage(unsigned message, void* data)
{
    if (message == 0x43f2590) {
        SP::cEmpire* empire = static_cast<MissionContactMessage*>(data)->mpEmpire;
        if (SP::GetActivePlanet() != nullptr && !IsFailed()) {
            if (mbContactGrob) {
                if (cEmpireIsPlayerCurrentStar(empire)) {
                    ((cMissionFindAliens_s00c4_5cf0*)this)->SetTargetPlanet((RefObj4*)(SP::GetActivePlanet()));
                    ReturnForRewards();
                }
            } else {
                ++mnNumAliensFound;
                if (mnNumAliensFound >= mnNumAliensToFind) {
                    ((cMissionFindAliens_s00c4_5cf0*)this)->SetTargetPlanet((RefObj4*)(SP::GetActivePlanet()));
                    ReturnForRewards();
                }
            }
        }
    }
    return ((SP::cSPMission*)this)->SP::cSPMission::HandleMessage(message, data);
}

static inline void AssignMissionDescription(eastl::string16& destination, const eastl::string16& source)
{
    if (&source != &destination)
        destination.assign(source.mpBegin, source.mpEnd);
}

// @ 0x00c55660
void cMissionFindAliens::GetUIShortDescription(eastl::string16* description)
{
    if (mUIShortDescription.empty()) {
        switch (mnFindAliensState) {
        case 0:
            GetText(0xb3426f5f, description);
            break;
        case 1:
            GetText(0x5886769f, description);
            break;
        case 2:
            GetText(0x4e1f8fa8, description);
            break;
        }
        AssignMissionDescription(mUIShortDescription, *description);
    } else {
        AssignMissionDescription(*description, mUIShortDescription);
    }
}
