// Behavior step: ask the action target (looked up by id through the owner's virtual) whether it is busy; when it is
// not, a creature at its goal in state 0x100 releases it. Returns true while the creature is not yet at its goal.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Spatial {
    bool IsNearGoal();                                   // 0x00c42e20
};
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsBusy();                               // slot 0xb (+0x2c)
};
struct Owner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d();
    virtual Target* FindTarget(unsigned int id);         // slot 0x2e (+0xb8)
};
struct Creature {
    char pad[0xc0];
    Spatial mSpatial;                                    // +0xc0
};
struct State {
    Owner* mpOwner;
    int mState;
};
extern "C" void __cdecl FUN_00f0a750(Target*);

// @ 0x00d7f730
bool __cdecl FUN_00d7f730(Creature* pCreature, int, int, int, int, State* pState)
{
    Target* pTarget = pState->mpOwner ? pState->mpOwner->FindTarget(0x17f243b) : 0;
    if (!pTarget->IsBusy()) {
        if (pCreature->mSpatial.IsNearGoal()) {
            if (pState->mState == 0x100)
                FUN_00f0a750(pTarget);
            return false;
        }
        return true;
    }
    return false;
}
