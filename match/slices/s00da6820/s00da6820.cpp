// Tribe behavior weight: 1.0 when bit 1 of the flags is set and the tribe's chieftain has a stimulus playing, else 0.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

extern "C" float g_1485720;    // 1.0f

struct OrderQueue {
    void* Play(unsigned int lo, unsigned int hi);        // 0x00bc96a0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct Chieftain {
    char pad[0xb4c];
    StimOwner* mpStim;
};
struct Tribe {
    Chieftain* GetChieftain();                           // 0x00c8fd30
};
struct Creature {
    Tribe* GetTribe();                                   // 0x00c22f50
};

// @ 0x00da6820
float __cdecl FUN_00da6820(Creature* pCreature, int, int, unsigned int flags)
{
    bool on = false;
    if (flags & 2) {
        Chieftain* pChief = pCreature->GetTribe()->GetChieftain();
        if (pChief && pChief->mpStim->mQueue.Play(0, 0x80))
            on = true;
    }
    return on ? g_1485720 : 0.0f;
}
