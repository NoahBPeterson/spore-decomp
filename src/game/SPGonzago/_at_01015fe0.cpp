// SP::cSPSimulatorWalkAround construction and destruction (SPGonzago/SPSimulatorWalkAround.obj). These two compile
// without /EHsc, so they are kept apart from SPSimulatorWalkAround.cpp.

#include "game/types.h"
#include "SP/cGonzagoTimer.h"
#include "SPGonzago/SPGonzagoSimulatorBase.h"

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern "C" char g_13ec458[];          // 0x013ec458  base primary table
extern "C" char g_13eb938[];          // 0x013eb938  base secondary table
extern "C" char g_1495894[];          // 0x01495894  walk-around primary table
extern "C" char g_1495870[];          // 0x01495870  walk-around secondary table
extern "C" void* g_16dcd54;           // 0x016dcd54  the walk-around simulator instance

struct V_00d01790 { void f(unsigned n); };                  // defined in SPGonzago/SPLinkMissingB.cpp
struct cStarRecordVector_s00ae_6970 { void Destroy(); };    // defined in SPGonzago/SmallFunctions.cpp

// The two dispatch-table pointers of a simulator object.
struct WalkTables_s01015fe0 {
    void* mpPrimaryTable;       // +0x00
    int mRefCount;              // +0x04
    void* mpSecondaryTable;     // +0x08
};

// The simulator base with its destructor inline: it publishes the base's own tables.
struct WalkSimulatorBase_s01015fe0 : SP::cGonzagoSimulator_s00b20000 {
    ~WalkSimulatorBase_s01015fe0()
    {
        ((WalkTables_s01015fe0*)this)->mpPrimaryTable = g_13ec458;
        ((WalkTables_s01015fe0*)this)->mpSecondaryTable = g_13eb938;
        _ReadWriteBarrier();
    }
};

struct WalkRefCounted_s01015fe0 { virtual void AddRef(); virtual void Release(); };

struct WalkAvatarRef_s01015fe0 {
    void* mpObject;
    WalkAvatarRef_s01015fe0() : mpObject(0) {}
    ~WalkAvatarRef_s01015fe0() { if (mpObject) ((WalkRefCounted_s01015fe0*)mpObject)->Release(); }
};

struct WalkStrategyPart_s01015fe0 { virtual void v00(); virtual void AddRef(); virtual void Release(); };
struct WalkStrategy_s01015fe0 { uint32_t mOpaque00[15]; WalkStrategyPart_s01015fe0 mPart; };

struct WalkStrategyRef_s01015fe0 {
    WalkStrategy_s01015fe0* mpObject;
    WalkStrategyRef_s01015fe0() : mpObject(0) {}
    ~WalkStrategyRef_s01015fe0()
    {
        if (mpObject) {
            WalkStrategyPart_s01015fe0* part = &mpObject->mPart;
            part->Release();
        }
    }
};

struct WalkObjectVector_s01015fe0 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    WalkObjectVector_s01015fe0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WalkObjectVector_s01015fe0() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
    void reserve(unsigned n) { ((V_00d01790*)this)->f(n); }
};

struct cSPSimulatorWalkAround : WalkSimulatorBase_s01015fe0 {
    bool mIsWalkingAround;                           // +0x10
    WalkAvatarRef_s01015fe0 mpAvatar;                // +0x14
    WalkStrategyRef_s01015fe0 mpStrategy;            // +0x18
    int mBeamingState;                               // +0x1c
    SP::cGonzagoTimer mBeamingTimer;                 // +0x20
    float mRescueDelay;                              // +0x40
    int mpX_44;                                      // +0x44
    WalkObjectVector_s01015fe0 mHighLODPlants;       // +0x48
    uint8_t pad_54[8];
    WalkObjectVector_s01015fe0 mHighLODObstacles;    // +0x5c

    cSPSimulatorWalkAround();
    ~cSPSimulatorWalkAround();
    virtual void OnTick();
    virtual void AsInterface();
};

void cSPSimulatorWalkAround::OnTick() {}
void cSPSimulatorWalkAround::AsInterface() {}

// @ 0x01015fe0
cSPSimulatorWalkAround::~cSPSimulatorWalkAround()
{
    // Publish the derived tables before the members and the base are torn down.
    ((WalkTables_s01015fe0*)this)->mpPrimaryTable = g_1495894;
    ((WalkTables_s01015fe0*)this)->mpSecondaryTable = g_1495870;
    g_16dcd54 = 0;
}

// @ 0x010164d0
cSPSimulatorWalkAround::cSPSimulatorWalkAround()
    : mIsWalkingAround(false), mBeamingState(0), mRescueDelay(0.0f), mpX_44(0)
{
    mHighLODPlants.reserve(8);
    mHighLODObstacles.reserve(8);
    g_16dcd54 = this;
}
