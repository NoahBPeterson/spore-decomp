// Citizen behavior update: while the flag is set and the citizen has reached its goal, clear the flag, interrupt the
// animation and start the community timer on the city; while the flag is clear, sometimes play a random idle animation.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct RNG {
    unsigned int RandomUint32Uniform(unsigned int n);   // 0x00a68fb0
};
extern "C" char g_1601760[];

struct Spatial {
    bool IsNearGoal();                                   // 0x00c42e20
};
struct Community {
    void EnsureTimer(void* pTimer);                      // 0x00bfddc0
};
struct City {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void* GetTimer();                            // slot 0x13 (+0x4c)
};
struct Creature {
    char pad[0xc0];
    Spatial mSpatial;                                    // +0xc0
    char pad2[0x5a8 - 0xc1];
    Community mCommunity;                                // +0x5a8
    int InterruptAnimation(unsigned int id, int a, int b);   // 0x00c12310
    City* GetCity();                                     // 0x00c23e40
    int GetLocomotionCount();                            // 0x00c0e370
    int PlayAnimation(unsigned int id, int a, int b);    // 0x00c12190
};

// @ 0x00d913e0
bool __cdecl FUN_00d913e0(Creature* pCreature, int, int, int, int, bool* pActive)
{
    if (*pActive) {
        if (pCreature->mSpatial.IsNearGoal()) {
            *pActive = false;
            pCreature->InterruptAnimation(0x2481dd4, -1, 0);
            pCreature->mCommunity.EnsureTimer(pCreature->GetCity()->GetTimer());
        }
    } else if (pCreature->GetLocomotionCount() > 1) {
        pCreature->PlayAnimation(((RNG*)g_1601760)->RandomUint32Uniform(3) + 0x2481dd4, 1, -1);
    }
    return true;
}
