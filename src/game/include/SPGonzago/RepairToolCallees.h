// Callees of the space repair tool (SPGonzago/SPToolStrategies.cpp), named as their definitions in src/game name them.
#ifndef GAME_SPGONZAGO_REPAIRTOOLCALLEES_H
#define GAME_SPGONZAGO_REPAIRTOOLCALLEES_H

namespace mig_s00c37a90 {
struct cSPGameDataUFO_s00c37a90 {   // defined in SPGonzago/SPGameDataUFO.cpp
    void SetFlag(unsigned int flag, bool value);   // 0x00c389c0
};
}
// SP::cRelationshipManager::IsAllied(empireA, empireB), defined in SPGonzago/SPRelationshipSimulator.cpp
extern "C" unsigned char __fastcall FUN_00d01fb0(void*, void*, void*, void*);   // 0x00d01fb0

#endif
