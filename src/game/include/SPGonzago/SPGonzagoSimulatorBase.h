// src/game/include/SPGonzago/SPGonzagoSimulatorBase.h -- hand-written (not generated): the simulators' base class as
// SPGonzago/SPGonzagoSimulator.cpp defines its constructor (0x00b5b6c0), for the constructors that call it.
#ifndef GAME_SPGONZAGO_SPGONZAGOSIMULATORBASE_H
#define GAME_SPGONZAGO_SPGONZAGOSIMULATORBASE_H
namespace SP {
struct RefCountVBase
{
    virtual void OnTick() = 0;
    RefCountVBase() : mRefCount(0) {}
    int mRefCount;              // +0x04
};
}
namespace SP {
struct ISerializableObject
{
    virtual void AsInterface() = 0;
};
}
namespace SP {
class cGonzagoSimulator_s00b20000 : public RefCountVBase, public ISerializableObject
{
public:
    bool mbPaused;              // +0x0c
    bool mbTickPaused;          // +0x0d
    bool mbUnregisterPending;   // +0x0e

    cGonzagoSimulator_s00b20000();        // 0x00b5b6c0
};
}
#endif  // GAME_SPGONZAGO_SPGONZAGOSIMULATORBASE_H
