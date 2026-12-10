// Slice s007e5de0: resets three thread-pool settings, then applies the thread priority.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

extern "C" void __cdecl FUN_006894d0(int a); // 0x006894d0
extern "C" void __cdecl FUN_00689510(int a); // 0x00689510
extern "C" void __cdecl FUN_00689560(int a); // 0x00689560
extern "C" int g_16393a0;
extern "C" int g_163939c;
bool __cdecl SetThreadPriority(int priority); // 0x00921d80 EA::Thread::SetThreadPriority

// @ 0x007e5de0
bool __cdecl FUN_007e5de0(int priority)
{
    FUN_006894d0(0);
    FUN_00689510(0);
    FUN_00689560(g_16393a0);
    priority = g_163939c;
    return SetThreadPriority(priority);
}
