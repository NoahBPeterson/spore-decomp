// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct TimedItem {
    char pad[0x28];
    double mTime;       // +0x28
    char mHasTime;      // +0x30
};
extern "C" double __cdecl FUN_00a49210();   // 0x00a49210

// @ 0x00a5fbf0
extern "C" void __cdecl FUN_00a5fbf0(TimedItem* p)
{
    if (!p->mHasTime) {
        p->mTime = FUN_00a49210();
    }
}
