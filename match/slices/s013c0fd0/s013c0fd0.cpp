// atexit callback: release the dynamically loaded library held in g_166aa80.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

typedef void* HMODULE;
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE);
extern HMODULE g_166aa80;   // 0x0166aa80

// @ 0x013c0fd0
void FUN_013c0fd0()
{
    if (g_166aa80) {
        FreeLibrary(g_166aa80);
        g_166aa80 = 0;
    }
}
