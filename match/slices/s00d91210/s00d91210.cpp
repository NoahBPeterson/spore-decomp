// Clear stimuli bit 0x2000 on the creature, then call cCityVisualizer::FUN_00d5c470(creature, flags & 0x801 != 0).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct OrderQueue {
    void ClearAll(unsigned int lo, unsigned int hi);   // 0x00bc98f0
};

struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};

struct cCityVisualizer {
    char FUN_00d5c470(void* a, bool b);   // 0x00d5c470
};

struct Creature {
    char pad[0xb4c];
    StimOwner* mpStim;
    char pad2[0xfb8 - 0xb50];
    cCityVisualizer* mpVisualizer;
};

// @ 0x00d91210
char __cdecl FUN_00d91210(Creature* pCreature, int, int, unsigned int flags)
{
    pCreature->mpStim->mQueue.ClearAll(0x2000, 0);
    return pCreature->mpVisualizer->FUN_00d5c470(pCreature, (flags & 0x801) != 0);
}
