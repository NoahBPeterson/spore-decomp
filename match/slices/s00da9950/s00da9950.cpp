// Tribe behavior test: 1.0 (and mark the result) when bit 0 of the flags is clear, the tribe or the creature has
// a positive need value and the layout manager's lookup yields a value above the tribe's threshold.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Meter {
    float Get();                                         // 0x00cee380
};
struct Tribe {
    char pad[0x20c];
    Meter mNeed;                                         // +0x20c
};
struct Creature {
    char pad[0x34];
    Meter mNeed;                                         // +0x34
    Tribe* GetTribe();                                   // 0x00c22f50
};
struct LayoutMgr {
    bool LookupB(Creature* pCreature, int kind, float* pOut);   // 0x00af0bd0
};
extern "C" LayoutMgr* __cdecl FUN_00af13b0();
extern "C" float __cdecl FUN_00da82f0(Tribe* pTribe, int kind);
struct Result {
    void* GetAny();                                      // 0x00d997e0
    char pad[0x18];
    int mField18;
};

// @ 0x00da9950
float __cdecl FUN_00da9950(Creature* pCreature, int, int, unsigned int flags, Result* pResult, char* pFound)
{
    float value = 0.0f;
    if (!(flags & 1)
        && (pCreature->GetTribe()->mNeed.Get() > 0.0f || pCreature->mNeed.Get() > 0.0f)
        && FUN_00af13b0()->LookupB(pCreature, 1, &value)) {
        Tribe* pTribe = pCreature->GetTribe();
        float threshold = FUN_00da82f0(pTribe, 0x461300f);
        if (value > threshold) {
            if (pResult)
                pResult->GetAny();
            pResult->mField18 = 1;
            *pFound = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}
