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
struct MissionWideString;
struct RefObj4;
struct cMissionFindAliens_s00c4_5cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTargetPlanet(RefObj4*);  // 0x00c45cf0
};
namespace SP { unsigned int GetActiveStarID(); }  // 0x01021230
namespace SP {
struct cSPMission {  // defined in SPGonzago/SPClassGetters.cpp
    bool IsActive() const;  // 0x00c44c80
}; }
namespace SP {
struct cSPMission_s00c4_6ab0 {  // defined in SPGonzago/SPMission.cpp
    void FUN_00c471c0();  // 0x00c471c0
    void FUN_00c472e0();  // 0x00c472e0
}; }
struct cSPMission_s00c4_7a10 {  // defined in SPGonzago/SPMission.cpp
    void TriggerUIUpdate();  // 0x00c47d80
    void GetText(MissionWideString*, int);  // 0x00c487d0
};

// unnamed retail callees and globals (address in the comment)
extern "C" void  __cdecl FUN_00c472e0(void* self);
extern "C" void  __cdecl FUN_00c471c0(void* self);
#pragma warning(disable : 4100)

// ---- items of slice s00c4dbf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_01021260();
extern "C" void  __cdecl FUN_01041c50(const char* name, int key, int flag);
typedef unsigned int u32;
struct cBioElemSort { unsigned SortBanners(); };   // 0x00b8de30
namespace SP {
class ThisStubs
{
  public:
    void  A();               // 0x00c48e90 cGenericPressureEvent ctor
    void  B();               // 0x00c47680 cSPMission dtor
    bool  Init();            // 0x00c4ad50
    u32   ReadTargetType();  // 0x00c45b40
    void* GetPlanetRec(int); // 0x00c474b0
    float ReadMinRange();    // 0x00c45b80
    float ReadMaxRange();    // 0x00c45bd0
    int   ReadNumJumps();    // 0x00c45c20
    int   CalcDuration();    // 0x00c45a10
    void  BaseInitA();       // 0x00c44b80
    void  BaseInitB();       // 0x00c44bd0
    void  SetSerializer();   // 0x00c2e4e0
    void  GetText(int key, void* out);   // 0x00c487d0
    void  GetUITitle(void* out);         // 0x00c48d40
    void  TriggerUIUpdate();             // 0x00c47d80
    void* PickPlanet(void* a);           // 0x00c47e20
    void* GetTargetPlanet();             // 0x00970b30
    int   Update(int a);                 // 0x00c478b0
    void  SetText(void* a);              // 0x0057cb60 eastl wstring operator=
    void  vt14c(int a);                  // mission list register
    void  vt150(int a);                  // mission list register
    void  RemoveEvent();                 // 0x00dd6d10 cSPUIEventLog::RemoveEvent
    bool  RegisterCallback();            // 0x00dd6b20 cSPUIEventLog::RegisterCallback
    void  MoveNestInit(void* a, void* b);  // 0x00c4db90
    void  PostInit();                    // 0x00c4a0c0
};
}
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
    bool HandleMissionMessage(unsigned message, void* data); // 0x00c4a6b0
};
struct MissionContactMessage {
    uint8_t mHeader[8];
    SP::cEmpire* mpEmpire;
};

class cMissionFindAliens : public MissionGameDataView, public MissionMessageListenerView {
public:
    cMissionFindAliens();
    char IsActive();
    void* GetTargetPlanet();
    void* GetTargetRecord(uint32_t nType);
    void* UpdateBase(void* pParam);
    void BaseCtor();
    void GetUIMediumDescription(void* pParam);
    void GetUILongDescription(void* pParam);
    void GetUIShortDescription(eastl::string16* description);
    char Init();
    virtual bool HandleMessage(unsigned message, void* data);
    void Update(void* pParam);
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
int32_t GetUniverseContext();
void* GetActivePlanet();
int32_t GetPlayerEmpire();
void* GetTargetPlanet(void* pMission);
void* GetPropertyAsKeyArray();
void AssignString(void* pDst, void* pValue);
char BaseMissionInit(void* pMission);
void RemoveAliensHerd(void* pPlanet);
char CheckMissionProgress();
char CheckAliensComplete();
char CheckHerdsComplete();
char SetMissionState(void* pMission);
void HandleMissionMessage(void* pMission, int nMessage, void* pParam);
void SetMissionFlag(void* pTarget, int nValue);
void OnAcceptMission(void* pMission);
void OnRejectMission(void* pMission);
// ---- items of slice s00c54f90 end

// Mission object seen by 0x00c4e230: virtual slot 0x6c, state at +0x1f0.
struct MissionVt_c4e230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    void SetSerializer();    // 0x00c2e4e0
    char pad04[0x1f0 - 4];
    int  mState;             // +0x1f0
};

// @ 0x00c4e1a0
void __fastcall FUN_00c4e1a0(void* ecx_this, void* edx, int which)
{
    switch (which) {
    case 1:
        if (((SP::cSPMission*)ecx_this)->IsActive()) {
            if (((SP::ThisStubs*)ecx_this)->GetTargetPlanet() == (void*)FUN_01021260())
                FUN_01041c50("SPG_ColonizeMissionPlanet", (int)0xb1a88fd1, 1);
        }
        break;
    case 3:
        if (((SP::cSPMission*)ecx_this)->IsActive()) {
            if (((SP::ThisStubs*)ecx_this)->GetTargetPlanet()) {
                int x = *(int*)((char*)SP::GetActiveStarID() + 0x48);
                if (x == (int)(*(cBioElemSort**)((char*)((SP::ThisStubs*)ecx_this)->GetTargetPlanet() + 0x13c))->SortBanners())
                    FUN_01041c50("SPG_ColonizeMissionSolar", (int)0x45a6efc2, 1);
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
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x5953ec8a), (int)(pParam));
            break;
        case 1:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xbe14a87a), (int)(pParam));
            break;
        case 2:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x81128ae1), (int)(pParam));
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
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xd84d826d), (int)(pParam));
            break;
        case 1:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xbdc423cd), (int)(pParam));
            break;
        case 2:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xba93258e), (int)(pParam));
            break;
        }
    }
}

// @ 0x00c55390
void cMissionFindAliens::Update(void* pParam)
{
    int32_t nResult = (int32_t)(intptr_t)UpdateBase(pParam);
    if (nResult != 3)
        return;

    if (mnNumAliensFound != 0) {
        if (mnNumAliensFound != 1)
            return;
        int32_t nContext = GetUniverseContext();
        if (nContext != 1 && nContext != 0)
            return;

        if (!mbContactGrob) {
            if (GetActivePlanet() != nullptr && CheckMissionProgress() == 5) {
                if (CheckAliensComplete() == (char)GetPlayerEmpire())
                    return;
            }
        } else {
            if (GetActivePlanet() == nullptr)
                return;
            if (CheckAliensComplete() != (char)(intptr_t)SP::NounManager())
                return;
        }
        if (mnNumAliensToFind != 0) {
            mnNumAliensToFind = 0;
            ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
        }
        return;
    }

    int32_t nContext = GetUniverseContext();
    if (nContext != 1 && nContext != 0)
        return;

    if (!mbContactGrob) {
        if (GetActivePlanet() == nullptr)
            return;
        if (CheckMissionProgress() != 5)
            return;
        if (CheckAliensComplete() == (char)GetPlayerEmpire())
            return;
    } else {
        if (GetActivePlanet() == nullptr)
            return;
        if (CheckAliensComplete() != (char)(intptr_t)SP::NounManager())
            return;
    }
    if (SetMissionState(this)) {
        ((cSPMission_s00c4_7a10*)this)->TriggerUIUpdate();
    }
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

// 0x00c55540: not byte-exact; the byte-exact version is the lifted one in match/slices/s00c55540/s00c55540.cpp
char cMissionFindAliens::Init()
{
    if (!BaseMissionInit(this))
        return 0;

    cKey key;
    void* pProperties = mpProperties;
    if (pProperties != nullptr) {
        if (((cDispatchObject*)pProperties)->CallChar1(0x24, 0xf924ebff, &key) != 0 &&
            key.mnType == 9) {
            mnFindAliensState = (int32_t)(intptr_t)GetPropertyAsKeyArray();
        }
    }
    pProperties = mpProperties;
    if (pProperties != nullptr) {
        if (((cDispatchObject*)pProperties)->CallChar1(0x24, 0xf924ec00, &key) != 0 &&
            key.mnType == 1) {
            mnNumAliensFound = *(uint8_t*)(intptr_t)GetPropertyAsKeyArray();
        }
    }
    SetMissionFlag(this, 1);
    return 1;
}

// @ 0x00c555d0
bool cMissionFindAliens::HandleMessage(unsigned message, void* data)
{
    if (message == 0x43f2590) {
        SP::cEmpire* empire = static_cast<MissionContactMessage*>(data)->mpEmpire;
        if (GetActivePlanet() != nullptr && !IsFailed()) {
            if (mbContactGrob) {
                if (empire->IsGrob()) {
                    ((cMissionFindAliens_s00c4_5cf0*)this)->SetTargetPlanet((RefObj4*)(GetActivePlanet()));
                    ReturnForRewards();
                }
            } else {
                ++mnNumAliensFound;
                if (mnNumAliensFound >= mnNumAliensToFind) {
                    ((cMissionFindAliens_s00c4_5cf0*)this)->SetTargetPlanet((RefObj4*)(GetActivePlanet()));
                    ReturnForRewards();
                }
            }
        }
    }
    return HandleMissionMessage(message, data);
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
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0xb3426f5f), (int)(description));
            break;
        case 1:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x5886769f), (int)(description));
            break;
        case 2:
            ((::cSPMission_s00c4_7a10*)this)->GetText((MissionWideString*)(0x4e1f8fa8), (int)(description));
            break;
        }
        AssignMissionDescription(mUIShortDescription, *description);
    } else {
        AssignMissionDescription(*description, mUIShortDescription);
    }
}
