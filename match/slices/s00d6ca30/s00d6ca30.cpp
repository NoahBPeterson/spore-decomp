// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Creature-AI "is the avatar free" conditions (0x00d6ca30, 0x00d6cb80): float 1.0 / 0.0 results.
struct cAvatar {
    char pad[0xb5e];
    bool mbBusy;   // +0xb5e
};
struct cGameNounManager {
    cAvatar* GetAvatar();   // 0x00b1fdb0
};
cGameNounManager* SP_NounManager();   // 0x00b3d300

struct cCreatureAI {
    char pad[0xb58];
    unsigned mFlags;   // +0xb58
    bool Bit4() const { return (mFlags >> 4) & 1; }
};

// @ 0x00d6ca30
float FUN_00d6ca30()
{
    cAvatar* a = SP_NounManager()->GetAvatar();
    if (a && !a->mbBusy) return 1.0f;
    return 0.0f;
}

// @ 0x00d6cb80
float FUN_00d6cb80(cCreatureAI* c)
{
    cAvatar* a = SP_NounManager()->GetAvatar();
    if (a && !a->mbBusy) { int b = c->Bit4(); return (float)b; }
    return 0.0f;
}
