// Slice s00f19ac0 -- scenario play progress bar: remove one entry.
//
//   0x00f19ac0  Remove: drops an entry's reference, re-opens the mission card
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Mover_s00f1_9ac0 {
    virtual void Slot00(); virtual void Slot04(); virtual void Slot08(); virtual void Slot0c();
    virtual void Slot10(); virtual void Slot14(); virtual void Slot18(); virtual void Slot1c();
    virtual void Slot20(); virtual void Slot24(); virtual void Slot28();
    virtual void Refresh();                                 // +0x2c
    virtual void Slot30(); virtual void Slot34(); virtual void Slot38(); virtual void Slot3c();
    virtual void Slot40(); virtual void Slot44(); virtual void Slot48(); virtual void Slot4c();
    virtual void Slot50(); virtual void Slot54(); virtual void Slot58(); virtual void Slot5c();
    virtual void Slot60(); virtual void Slot64(); virtual void Slot68(); virtual void Slot6c();
    virtual void Slot70();
    virtual float GetRadius();                              // +0x74
};

struct cAvatar_s00f1_9ac0 {
    char pad[0xc0];
    Mover_s00f1_9ac0 mLoco;                                 // +0xc0
};

struct cSpaceGame_s00f1_9ac0 {
    cAvatar_s00f1_9ac0* GetAvatar();                        // 0x00b1fdb0
};

cSpaceGame_s00f1_9ac0* SP_NounManager();                    // 0x00b3d300

struct ProgressEntry_s00f1_9ac0 {
    char mActive;                                           // +0x00
    char pad1[3];
    int  mRefCount;                                         // +0x04
    char pad8[0x28];
    int  mLimit;                                            // +0x30
};

struct cMissionCard_s00f1_9ac0 {
    char pad[0x10];
    char mHasCreature;                                      // +0x10
    void SetHidden(bool hidden);                            // 0x00e16a70
    void InitForCreature(bool a, int b);                    // 0x00e133b0
    void ResizeToContent(bool a, int b);                    // 0x00e13b50
};

struct cMissionUI_s00f1_9ac0 {
    char pad[0x148];
    cMissionCard_s00f1_9ac0* mpCard;                        // +0x148
    void Update();                                          // 0x00f0e6c0
};

struct GameGlobals_s00f1_9ac0 {
    char pad[0x6c];
    cMissionUI_s00f1_9ac0* mpMissionUI;                     // +0x6c
};

extern "C" GameGlobals_s00f1_9ac0* g_16c7aa4;               // 0x016c7aa4

struct cScenarioPlayProgressBar_s00f1_9ac0 {
    char pad[0x28];
    int  mActiveCount;                                      // +0x28
    char pad2c[0x64];
    int  mPlayState;                                        // +0x90

    void Remove(ProgressEntry_s00f1_9ac0* entry, Mover_s00f1_9ac0* who);    // 0x00f19ac0
};

// @ 0x00f19ac0
void __thiscall cScenarioPlayProgressBar_s00f1_9ac0::Remove(ProgressEntry_s00f1_9ac0* entry, Mover_s00f1_9ac0* who)
{
    if (mPlayState != 3)
        return;
    if (!who) {
        cAvatar_s00f1_9ac0* avatar = SP_NounManager()->GetAvatar();
        who = avatar ? &avatar->mLoco : 0;
    }
    who->Refresh();
    who->GetRadius();
    entry->mRefCount -= 1;
    if (entry->mLimit > entry->mRefCount) {
        if (entry->mActive)
            mActiveCount -= 1;
        entry->mActive = 0;
    }
    cMissionCard_s00f1_9ac0* card = g_16c7aa4->mpMissionUI->mpCard;
    if (card) {
        card->SetHidden(false);
        if (card->mHasCreature)
            card->InitForCreature(false, 0);
        else
            card->ResizeToContent(false, 0);
    }
    g_16c7aa4->mpMissionUI->Update();
}
