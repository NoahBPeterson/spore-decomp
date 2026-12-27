#include "game/types.h"
#include "SP/cInputStrategy.h"
#include "SP/cPropertyList.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPMission.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"


// ---- items of slice s0107b260 begin (TODO(rewrite): local stubs, replace by canonical classes)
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
class AutoHandler_s0107_b260 {
public:
    Server* mpServer;            // +0x00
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
            Server* pServer = mpServer;
            mpServer = 0;
            RemoveHandler(pServer, (IHandler*)mpHandler, mpIdArray, mnIdArrayCount,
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
};
using SP::cPropertyList;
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
    cUniverseSimulatorTuning* DeletingDtor(uint32_t nFlags); // 0x0107be40
    virtual bool HandleMessage(uint32_t nMessage, cUniverseTuningMessage* pMessage);
    void Init();                                   // 0x0107bed0
    void UpdateTuning();                           // 0x0107bd40
};
// ---- items of slice s0107b260 end

// @ 0x0107bd40
void cUniverseSimulatorTuning::UpdateTuning()
{
    EA::Variant const* pValue;

    if (mPropertyList.mpObject != 0) {
        if (mPropertyList.mpObject->GetProperty(0x4f8e875, &pValue)
            && pValue->mTypeId == 13)
            mLoyaltyBoosterTimeBonusFactor = *pValue->GetFloat();
    }
    if (mPropertyList.mpObject != 0) {
        if (mPropertyList.mpObject->GetProperty(0x4f8e87b, &pValue)
            && pValue->mTypeId == 13)
            mBioStabilizerInfectionTimeBonusFactor = *pValue->GetFloat();
    }
    if (mPropertyList.mpObject != 0) {
        if (mPropertyList.mpObject->GetProperty(0x4f8e88b, &pValue)
            && pValue->mTypeId == 13)
            mBioStabilizerCollapseTimeBonusFactor = *pValue->GetFloat();
    }
    if (mPropertyList.mpObject != 0) {
        if (mPropertyList.mpObject->GetProperty(0x4f8e892, &pValue)
            && pValue->mTypeId == 13)
            mUberTurretProtectionFactor = *pValue->GetFloat();
    }
    if (mPropertyList.mpObject != 0) {
        if (mPropertyList.mpObject->GetProperty(0x52f0f6a, &pValue)
            && pValue->mTypeId == 9)
            mBuildingsForTargetingHomePlanet = *pValue->GetInt();
    }
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }

cUniverseSimulatorTuning::~cUniverseSimulatorTuning()
{
}

struct il2c_vc0_s0107be40 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0149c6b8[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_0107be40 {
    __forceinline void f_s0107be40() {
        int t1003;
        int t1004;
        int t1005;
        int t1006;
        int t1007;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1004 = (int)(*(int*)((char*)this + 16));
            t1005 = (int)(*(int*)((char*)this + 12));
            t1006 = (int)(*(int*)((char*)this + 8));
            t1007 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1003, (EA::Messaging::IHandler *)t1007, (unsigned int const *)t1006, (unsigned int)t1005, (int)t1004);
        }
    }
};
struct il2c_m2_0107be40 {
    __forceinline void f_s0107be40() {
        int t1011;
        t1011 = (int)(*(int*)((char*)this));
        if (t1011 != (int)0) {
            ((il2c_vc0_s0107be40*)(t1011))->s1();
        }
    }
};
// @ 0x0107be40
cUniverseSimulatorTuning* cUniverseSimulatorTuning::DeletingDtor(uint32_t nFlags)
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_0149c6b8;
    ((il2c_m1_0107be40*)((int)(t1002 + 8)))->f_s0107be40();
    ((il2c_m2_0107be40*)((int)(t1002 + 4)))->f_s0107be40();
    *(int*)t1002 = (int)g_013eb394;
    if ((unsigned char)((unsigned char)nFlags & 1) != 0) {
        operator delete[]((void*)t1002);
    }
    return (cUniverseSimulatorTuning*)t1002;
}

// @ 0x0107bea0
bool cUniverseSimulatorTuning::HandleMessage(uint32_t nMessage, cUniverseTuningMessage* pMessage)
{
    if (nMessage == 0xf62def && pMessage->mnType == 0x3e9793b5)
        UpdateTuning();
    return false;
}

