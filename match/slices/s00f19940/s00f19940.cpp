// Slice s00f19940 -- scenario play progress bar: one goal entry completed.
//
//   0x00f19940  Setup: marks the entry done, plays its effects, refreshes the card and awards achievements
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Vec3_s00f1_9940 {
    float x, y, z;
};

struct EffectPlayer_s00f1_9940 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58();
    virtual void PlayAt(unsigned int effect, const Vec3_s00f1_9940* pos, const Vec3_s00f1_9940* dir,
                        int a, int b, float scale);         // +0x5c
};
EffectPlayer_s00f1_9940* __cdecl FUN_00b3d240();            // 0x00b3d240

struct ProgressEntry_s00f1_9940 {
    char mDone;                                             // +0x00
    char pad1[0x23];
    int  mKind;                                             // +0x24
    char pad28[0x0c];
    char mHasEffect;                                        // +0x34
};

struct cMissionCard_s00f1_9940 {
    char pad[0x10];
    char mHasCreature;                                      // +0x10
    void SetHidden(bool hidden);                            // 0x00e16a70
    void InitForCreature(bool a, int b);                    // 0x00e133b0
    void ResizeToContent(bool a, int b);                    // 0x00e13b50
};

struct cMissionUI_s00f1_9940 {
    char pad[0x148];
    cMissionCard_s00f1_9940* mpCard;                        // +0x148
    void Update();                                          // 0x00f0e6c0
};

struct GameGlobals_s00f1_9940 {
    char pad[0x6c];
    cMissionUI_s00f1_9940* mpMissionUI;                     // +0x6c
    char pad70[0xd0 - 0x70];
    int  mGameMode;                                         // +0xd0
};

extern "C" GameGlobals_s00f1_9940* g_16c7aa4;               // 0x016c7aa4
extern const Vec3_s00f1_9940 g_16c826c;                     // 0x016c826c

namespace Achievements {
struct Controller {
    void AutoTest(unsigned int id, int value);              // 0x00676e90
};
}
Achievements::Controller* __cdecl AchievementsController(); // 0x00675250

struct cScenarioPlayProgressBar_s00f1_9940 {
    char pad[0x28];
    int  mDoneCount;                                        // +0x28
    char pad2c[0xec - 0x2c];
    char mSuppressed;                                       // +0xec

    void Setup(ProgressEntry_s00f1_9940* entry, Vec3_s00f1_9940 posA, float scaleA,
               Vec3_s00f1_9940 posB, float scaleB);         // 0x00f19940
};

// @ 0x00f19940
void __thiscall cScenarioPlayProgressBar_s00f1_9940::Setup(ProgressEntry_s00f1_9940* entry, Vec3_s00f1_9940 posA,
                                                           float scaleA, Vec3_s00f1_9940 posB, float scaleB)
{
    if (!entry->mDone)
        mDoneCount++;
    entry->mDone = 1;
    if (mSuppressed)
        return;
    if (entry->mHasEffect) {
        FUN_00b3d240()->PlayAt(0x71d8ae2, &posA, &g_16c826c, -1, -1, scaleA);
        if (!(posB.x == g_16c826c.x && posB.y == g_16c826c.y && posB.z == g_16c826c.z))
            FUN_00b3d240()->PlayAt(0x71d8ae2, &posB, &g_16c826c, -1, -1, scaleB);
    }
    cMissionCard_s00f1_9940* card = g_16c7aa4->mpMissionUI->mpCard;
    if (card) {
        card->SetHidden(false);
        if (card->mHasCreature)
            card->InitForCreature(false, 0);
        else
            card->ResizeToContent(false, 0);
    }
    g_16c7aa4->mpMissionUI->Update();
    if (g_16c7aa4->mGameMode == 2) {
        int kind = entry->mKind;
        if (kind == 7)
            AchievementsController()->AutoTest(0x78191fc1, 1);
        else if (kind == 4)
            AchievementsController()->AutoTest(0x495f48dd, 1);
        else if (kind == 0xb)
            AchievementsController()->AutoTest(0xfcace0d7, 1);
        else if (kind == 9)
            AchievementsController()->AutoTest(0xfe59d503, 1);
    }
}
