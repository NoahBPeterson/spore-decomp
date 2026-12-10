// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
struct Mutex {
    void Lock(unsigned int timeout);   // 0x009221b0
    void Unlock();                     // 0x00922270
};
struct MutexTable {
    char pad[0x154];
    Mutex** mpMutexes;   // +0x154
};
extern "C" MutexTable* g_166aaa8;   // 0x0166aaa8
extern "C" char g_143fe18[];        // 0x0143fe18

// @ 0x0094f0f0
extern "C" void __cdecl FUN_0094f0f0(int flags, int index)
{
    Mutex* m = g_166aaa8->mpMutexes[index];
    if (flags & 1) {
        m->Lock((unsigned int)g_143fe18);
    } else {
        m->Unlock();
    }
}
