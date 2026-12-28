// The list of places a gathering mission has counted. push_back is noalias here (the caller keeps its values in registers
// over the call), which the declaration in SP/CreatureAbilityStandIns.h is not. Hand-maintained.
#ifndef GAME_SPGONZAGO_MISSIONVISITEDLIST_H
#define GAME_SPGONZAGO_MISSIONVISITEDLIST_H
struct UIntVecOut { __declspec(noalias) void push_back(unsigned int const&); };   // 0x00454860, UTFSpore_Win32/instantiate.cpp
#endif
