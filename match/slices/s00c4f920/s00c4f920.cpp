// Slice s00c4f920 -- Simulator::cMissionEradicate scalar deleting destructor.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern char g_146e248[];   // 0x0146e248 vtbl_Simulator::cMissionEradicate
extern char g_146e238[];   // 0x0146e238
extern char g_146e228[];   // 0x0146e228
extern "C" void __cdecl FUN_00f47380(void* p);              // operator delete
struct RefVector { void Destroy(); };                       // 0x00ae6970
struct cSPMission { ~cSPMission(); };                       // 0x00c47680

struct cMissionEradicate {
    void* mpVtbl;               // +0x00
    void* mpVtbl4;              // +0x04
    char  pad8[0x2c];
    void* mpVtbl34;             // +0x34
    char  pad38[0x1e8];
    RefVector mTargets;         // +0x220

    cMissionEradicate* deleting_dtor(unsigned char flags);
};

// @ 0x00c4f920
cMissionEradicate* cMissionEradicate::deleting_dtor(unsigned char flags)
{
    mpVtbl = g_146e248;
    mpVtbl4 = g_146e238;
    mpVtbl34 = g_146e228;
    mTargets.Destroy();
    ((cSPMission*)this)->~cSPMission();
    if (flags & 1)
        FUN_00f47380(this);
    return this;
}
