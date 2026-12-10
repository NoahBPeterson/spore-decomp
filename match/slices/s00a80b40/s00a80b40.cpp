// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
#include <intrin.h>
extern "C" void __cdecl FUN_00f47380(void* p);   // 0x00f47380
extern "C" char g_1457d58[];                     // 0x01457d58 vtbl_Swarm::SurfaceDecals

struct SurfaceDecals {
    void* mpVtbl;           // +0x00
    char pad[0x10];
    int* mpDecals;          // +0x14 (array with a count in front)
    SurfaceDecals* Destroy(unsigned int flags);
};

// @ 0x00a80b40
SurfaceDecals* SurfaceDecals::Destroy(unsigned int flags)
{
    mpVtbl = g_1457d58;
    _ReadWriteBarrier();
    if (mpDecals && mpDecals[-1] != 0) {
        FUN_00f47380(mpDecals);
    }
    if (flags & 1) {
        FUN_00f47380(this);
    }
    return this;
}
