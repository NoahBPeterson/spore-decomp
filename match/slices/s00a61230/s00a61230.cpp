// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct TX {
    char pad[0x28];
    char mActive;   // +0x28
};
extern "C" void __cdecl FUN_00a61180(TX* p);   // 0x00a61180

// @ 0x00a61230
extern "C" void __cdecl FUN_00a61230(TX* p)
{
    if (p->mActive) {
        FUN_00a61180(p);
    }
}
