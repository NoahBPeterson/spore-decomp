// Slice s00c5e8b0 -- mission update: once the target planet's species are all scanned, mark the mission done.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
struct cSpeciesEntry { char pad[12]; };

struct cPlanetClass {
    char pad[0x13c];
    struct cPlanetData* mpData;                                        // +0x13c
    char __thiscall SetSpeciesAsScanned(void* species);                // 0x00c73ea0 ret 4
    void* __thiscall IsValidTarget();                                  // 0x008414c0
};
struct cPlanetData {
    char pad0[0xbc];
    cSpeciesEntry* mpBegin2;                                           // +0xbc
    cSpeciesEntry* mpEnd2;                                             // +0xc0
    char pad2[0xd0 - 0xc4];
    cSpeciesEntry* mpBegin1;                                           // +0xd0
    cSpeciesEntry* mpEnd1;                                             // +0xd4
};
struct cFlightMission { void __thiscall ValidateHerds(); };            // 0x00c55ca0
struct cMissionChild {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void* Query(int id);                                       // +0x0c
};

struct cSPMissionBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19();
    virtual void OnCompleted();                                        // +0x6c

    int  __thiscall BaseUpdate(int arg);                               // 0x00c478b0 ret 4
    void __thiscall TriggerUIUpdate();                                 // 0x00c47d80
    void __thiscall FUN_00c472e0();                                    // 0x00c472e0
    void __thiscall FUN_00c471c0();                                    // 0x00c471c0
    cPlanetClass* __thiscall GetTargetPlanet();                        // 0x00970b30

    char pad[0x78 - 4];
    int  mType;                                                        // +0x78
    char pad7c[0x17c - 0x7c];
    cMissionChild* mpChild;                                            // +0x17c
    char pad180[0x1f0 - 0x180];
    int  mState;                                                       // +0x1f0
    int  Update(int arg);                                              // 0x00c5e8b0
};

// @ 0x00c5e8b0 ?Update@cSPMissionBase@@QAEHH@Z
int cSPMissionBase::Update(int arg)
{
    int r = BaseUpdate(arg);
    if (r != 3)
        return r;
    if (mState != 0)
        return r;
    if (!GetTargetPlanet()->IsValidTarget())
        return r;
    bool a = true;
    bool b = true;
    cPlanetData* pd = GetTargetPlanet()->mpData;
    int n1 = (int)(pd->mpEnd1 - pd->mpBegin1);
    for (int i = 0; i < n1; ++i) {
        if (!GetTargetPlanet()->SetSpeciesAsScanned(pd->mpBegin1 + i)) {
            a = false;
            break;
        }
    }
    int n2 = (int)(pd->mpEnd2 - pd->mpBegin2);
    if (a) {
        for (int i = 0; i < n2; ++i) {
            if (!GetTargetPlanet()->SetSpeciesAsScanned(pd->mpBegin2 + i)) {
                b = false;
                break;
            }
        }
    }
    if ((n1 != 0 || n2 != 0) && a && b) {
        if (mState != 1) {
            OnCompleted();
            if (mState != 1) {
                mState = 1;
                TriggerUIUpdate();
            }
            FUN_00c472e0();
            FUN_00c471c0();
        }
    }
    if (mType == (int)0x89238409) {
        cMissionChild* c = mpChild;
        if (c) {
            cFlightMission* f = (cFlightMission*)c->Query(0x422227d);
            if (f)
                f->ValidateHerds();
        }
    }
    return r;
}
