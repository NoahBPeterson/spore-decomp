// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <stdio.h>

struct SerialPort {
    char pad[0x28];
    int mPortNumber;    // +0x28
    int mOpened;        // +0x2c
};
extern "C" void __cdecl FUN_00c2e4e0(const char* fmt, ...);   // 0x00c2e4e0

// @ 0x00a5d700
extern "C" void __cdecl FUN_00a5d700(SerialPort* x, float f)
{
    char buf[500];
    int v = (int)f;
    if (!x->mOpened) {
        FUN_00c2e4e0("com%d_open\n", x->mPortNumber);
        x->mOpened = 1;
    }
    sprintf(buf, "com%d_send \"\\%3.3o\"\n", x->mPortNumber, v);
    FUN_00c2e4e0(buf);
}
