// src/game/include/SPGonzago/CreatureBaseCallees.h -- hand-written (not generated): members of the creature classes that
// SPGonzago/SPCreatureBase.cpp defines under its file-local names, declared here so other files can call them.
#pragma once

class cSPCreatureBase_s00c1_2310 {
public:
    unsigned int InterruptAnimation(unsigned int animID, int slotArg, char pausePlayback);   // 0x00c12310
};
class cSPCreatureBase_s00c1_d640 {
public:
    unsigned int FUN_00c1d640(const char* name, int mode, unsigned int id);                  // 0x00c1d640, StartCreatureSound
};
#ifdef CREATURE_BASE_CALLEES_WAVE       // StandInCallees.h declares other members of this class
class cSPCreatureBase_s00c1_5310 {
public:
    void ApplyWave(float strength);                                                          // 0x00c15dc0
};
#endif
