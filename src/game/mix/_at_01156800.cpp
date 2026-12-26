// Mixer setup: which CPU features the SIMD mixing paths may use.
#include <windows.h>

namespace Snd {
unsigned int FUN_011686e0();                              // 0x011686e0, nonzero when CPUID exists
void FUN_011686fd(unsigned int* out, int leaf);           // 0x011686fd, CPUID(leaf) into eax..edx
}

// @ 0x01156800
extern "C" unsigned int __cdecl FUN_01156800(void)
{
    OSVERSIONINFOA os;
    int win95 = 0;
    os.dwOSVersionInfoSize = sizeof(os);
    GetVersionExA(&os);
    unsigned int flags = 1;
    if (os.dwPlatformId == 1 && os.dwMinorVersion == 0)
        win95 = 1;
    if (Snd::FUN_011686e0() != 0) {
        unsigned int cpu[4];
        Snd::FUN_011686fd(cpu, 0);
        if (cpu[0] >= 1) {
            Snd::FUN_011686fd(cpu, 1);
            if ((cpu[3] & 0x2000000) && !win95)
                flags = 3;
            Snd::FUN_011686fd(cpu, 0x80000001);
            if (cpu[3] & 0x80000000)
                flags |= 4;
        }
    }
    return flags;
}
