// hand-written: retail's cGonzagoSubsystem base subobject as the game constructs and destroys it (global namespace
// stand-in for SP::cGonzagoSubsystem, whose compiler-made vtable stores cannot reproduce retail's constructor).
#ifndef GAME_SPGONZAGO_CGONZAGOSUBSYSTEM_H
#define GAME_SPGONZAGO_CGONZAGOSUBSYSTEM_H
#include "SP/eGameMode.h"

struct cGonzagoSubsystem
{
    void** vt0;         // +0x00  primary vtable
    void** vt4;         // +0x04  refcount vtable
    int    m08;         // +0x08
    int    mPreMode;    // +0x0c  mPreModeTransitionState
    int    mPostMode;   // +0x10  mPostModeTransitionState
    int    mCurrent;    // +0x14  mCurrentTransition
    int    mPhase;      // +0x18  mCurrentTransitionPhase
    char   pad_1c[0x400];

    cGonzagoSubsystem();                        // @ 0x00b5b960
    ~cGonzagoSubsystem();                       // @ 0x00b5b9a0
    void* ScalarDeletingDtor(char);             // @ 0x00b5b9b0
    bool  CheckGonzagoSubsystemInitState(SP::eGameMode);  // @ 0x00b5b840
    void  PostGameModeTransition(int, int);     // @ 0x00b5b900
    void  PreGameModeTransition(int, int);      // @ 0x00b5b930
    void  SetTransitionState1(int);             // @ 0x00b5b880
    void  SetTransitionState2(int);             // @ 0x00b5b8a0
    void  EndTransitionPre();                   // @ 0x00b5b8c0
    void  EndTransitionPost();                  // @ 0x00b5b8e0
};

#endif  // GAME_SPGONZAGO_CGONZAGOSUBSYSTEM_H
