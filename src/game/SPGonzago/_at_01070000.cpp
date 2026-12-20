// src/game/SPGonzago/_at_01070000.cpp -- migrated from slice(s) s0107b260, s01074bb0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_01070000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cEmpire.h"
#include "SP/cPlanet.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cString.h"
#include "SP/cInputStrategy.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPMission.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/Accessor.h"
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
using SP::cString;
using EA::UTFWin::IWindow;
using SP::cPropertyList;

// ---- items of slice s01074bb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Layout {
    virtual void v00();
    virtual void v04();
    virtual void Release();                        // +0x08
    IWindow* FindWindowByID(uint id, int flag);    // 0x008105b0 (ret 8)
};
struct cTrading {
    char pad0[0x10];
    IWindow* m10;            // +0x10
    void*    m14;            // +0x14
    void*    m18;            // +0x18
    IWindow* m1c;            // +0x1c
    void*    m20;            // +0x20
    void*    m24;            // +0x24
    char pad1[0xb4 - 0x28];
    cString  mStrB4;         // +0xb4
    cString  mStrC8;         // +0xc8
    cString  mStrDC;         // +0xdc
    cString  mStrF0;         // +0xf0
    Layout*  mLayout;        // +0x104
    char pad2[0x11c - 0x108];
    char mFlag11C;           // +0x11c
    char pad3[0x120 - 0x11d];
    int  mId120;             // +0x120
    unsigned char mFlag124;  // +0x124

    int  F1075450();
    void F1075490();
    void F1075510();
    void F1075570();
    void SetMidPanel();
    void RemoveExistingItem();
    void F1075760();
    void F1075810(int flag, void* item);
    void F1075990();
};
// ---- items of slice s01074bb0 end

// ---- items of slice s0107b260 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t gUniverseTuningMessageIds[];       // 0x0149c6b4
#define VSLOT(n) virtual void _v##n();
template <class T>
class AutoRefCount_s0107_b260 {
public:
    T* mpObject;                 // +0x00
    AutoRefCount_s0107_b260() : mpObject(0) {}
    ~AutoRefCount_s0107_b260()
    {
        if (mpObject != 0)
            mpObject->Release();
    }
    AutoRefCount_s0107_b260& operator=(T* pObject); // 0x00b5f950
};
namespace EA {
using ::AutoRefCount_s0107_b260;
}
namespace EA {
namespace Messaging {
class IHandler_s0107_b260 {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3)
};
}
}
namespace EA {
namespace Messaging {
class Server_s0107_b260 {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8)
    virtual void AddHandler(IHandler_s0107_b260* pHandler, uint32_t nMessageId); // +0x24
};
}
}
namespace EA {
namespace Messaging {
}
}
namespace EA {
namespace Messaging {
class AutoHandler_s0107_b260 {
public:
    Server_s0107_b260* mpServer;            // +0x00
    IHandler_s0107_b260* mpHandler;         // +0x04
    uint32_t* mpIdArray;         // +0x08
    uint32_t mnIdArrayCount;     // +0x0c
    int32_t mnPriority;          // +0x10
    AutoHandler_s0107_b260()
        : mpServer(0), mpHandler(0), mpIdArray(0), mnIdArrayCount(0),
          mnPriority(0) {}
    ~AutoHandler_s0107_b260()
    {
        if (mpServer != 0) {
            Server_s0107_b260* pServer = mpServer;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)pServer, (EA::Messaging::IHandler*)mpHandler, (unsigned int const*)mpIdArray, mnIdArrayCount,
                          mnPriority);
        }
    }
};
}
}
class cPropertyValue {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8)
    uint8_t mnPad04[0x0e];       // +0x004
    uint16_t mnType;             // +0x012
    float* GetFloat();           // 0x0041ea70
    int32_t* GetInt();           // 0x0041e990
};
class cPropertyManager {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7)
    VSLOT(8) VSLOT(9) VSLOT(10)
    virtual void GetProperty(uint32_t nKey, uint32_t nId,
                             cPropertyList** ppProperty); // +0x2c
};
class cUniverseTuningMessage {
public:
    uint8_t mnPad00[0x18];       // +0x00
    uint32_t mnType;             // +0x18
};
class cUniverseSimulatorTuning : public EA::Messaging::IHandler_s0107_b260 {
public:
    EA::AutoRefCount_s0107_b260<cPropertyList> mPropertyList; // +0x04
    EA::Messaging::AutoHandler_s0107_b260 mAutoHandler;       // +0x08
    float mLoyaltyBoosterTimeBonusFactor;          // +0x1c
    float mBioStabilizerInfectionTimeBonusFactor;  // +0x20
    float mBioStabilizerCollapseTimeBonusFactor;   // +0x24
    float mUberTurretProtectionFactor;             // +0x28
    int32_t mBuildingsForTargetingHomePlanet;      // +0x2c
    cUniverseSimulatorTuning();
    virtual ~cUniverseSimulatorTuning();
    virtual bool HandleMessage(uint32_t nMessage, cUniverseTuningMessage* pMessage);
    void Init();                                   // 0x0107bed0
    void UpdateTuning();                           // 0x0107bd40
};
// ---- items of slice s0107b260 end

// ---- items of slice s01077360 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct MsgServer_s01077360 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void Send_18(unsigned int id, int a, int b, int c);
};
MsgServer_s01077360* MessageServer_s01077360();

struct Event_s01077360 {
    char mPad[0x18];
    unsigned int mTarget;
};

extern unsigned int gTarget_s01077360;

struct Trading_s01077360 {
    void Deactivate();
    void RemoveExistingItem();
    void SetMidPanel();
    void Fn1076b00();
    bool Handle(unsigned int id, Event_s01077360* ev);
    char mPad[0x111];
    unsigned char m111;
};

struct GameTime_s01077360 {
    void DecPauseGate(unsigned int tag);
};
GameTime_s01077360* GameTimeManager_s01077360();

struct InputMgr_s01077360 {
    char mPad[0x110];
    int m110;
};
InputMgr_s01077360* GameInputManager_s01077360();

struct Planet_s01077360 {
    char mPad[0x13c];
    void* m13c;
};
Planet_s01077360* GetActivePlanet_s01077360();

struct MissionMgr_s01077360 {
    void* CreateMissionFromID(unsigned int id, unsigned int a, unsigned int b, unsigned int c);
};
MissionMgr_s01077360* GetMissionManager_s01077360();

void* GetPlayerEmpire_s01077360();

struct Star_s01077360 {
    void* GetCommContext();
};

struct CommMgr_s01077360 {
    void OpenDialog(void* a, void* b, void* c, void* d, void* e, void* f);
};
CommMgr_s01077360* GetCommManager_s01077360();
// ---- items of slice s01077360 end

// @ 0x01075490
void cTrading::F1075490()
{
    mFlag11C = 0;
    mStrB4.Load(0x2db6dad3, 0x679ed24, 0);
    mStrC8.Load(0x2db6dad3, 0x679eac6, 0);
    mStrDC.Load(0x2db6dad3, 0x679eac5, 0);
    mStrF0.Load(0xba5c1bf, 0xa0bb7099, 0);
}

// @ 0x01077360
bool Trading_s01077360::Handle(unsigned int id, Event_s01077360* ev)
{
    switch (id) {
    case 0xf46092c1:
        if (ev && ev->mTarget == gTarget_s01077360) {
            MessageServer_s01077360()->Send_18(0x6567e1d, 0, 0, 0);
        }
        break;
    case 0x6567e1d: {
        ((Trading_s01077360*)((char*)this - 0xc))->Deactivate();
        GameTime_s01077360* gt = GameTimeManager_s01077360();
        gt->DecPauseGate(0x4d02e35);
        InputMgr_s01077360* input = GameInputManager_s01077360();
        input->m110--;
        void* star = GetActivePlanet_s01077360()->m13c;
        void* mission = GetMissionManager_s01077360()->CreateMissionFromID(0x7bdbb97d, (unsigned int)star, (unsigned int)GetPlayerEmpire_s01077360(), 0);
        star = GetActivePlanet_s01077360()->m13c;
        GetCommManager_s01077360()->OpenDialog(GetPlayerEmpire_s01077360(), ((Star_s01077360*)star)->GetCommContext(), (void*)0xffb44c0a, (void*)0x8b756f4b, mission, 0);
        break;
    }
    case 0x5e793ad:
        if (!m111) {
            Trading_s01077360* t = (Trading_s01077360*)((char*)this - 0xc);
            t->RemoveExistingItem();
            t->SetMidPanel();
            t->Fn1076b00();
        }
        break;
    }
    return false;
}

// @ 0x0107bcc0
cUniverseSimulatorTuning::cUniverseSimulatorTuning()
{
    mLoyaltyBoosterTimeBonusFactor = 1.0f;
    mBioStabilizerInfectionTimeBonusFactor = 1.0f;
    mBioStabilizerCollapseTimeBonusFactor = 1.0f;
    mUberTurretProtectionFactor = 1.0f;
    mBuildingsForTargetingHomePlanet = 100;

    mAutoHandler.mpServer = (EA::Messaging::Server_s0107_b260*)SP::MessageServer();
    mAutoHandler.mpHandler = this;
    mAutoHandler.mpIdArray = gUniverseTuningMessageIds;
    mAutoHandler.mnIdArrayCount = 1;
    mAutoHandler.mnPriority = 0;
    if (mAutoHandler.mpServer != 0)
        mAutoHandler.mpServer->AddHandler(this, 0xf62def);
}

// @ 0x0107bed0
void cUniverseSimulatorTuning::Init()
{
    cPropertyManager* pManager = (cPropertyManager*)SP::PropertyManager();
    cPropertyList* pOldProperty = mPropertyList.mpObject;
    if (pOldProperty != 0) {
        mPropertyList.mpObject = 0;
        pOldProperty->Release();
    }
    pManager->GetProperty(0x3e9793b5, 0x2ae0c7e, &mPropertyList.mpObject);
    UpdateTuning();
}
