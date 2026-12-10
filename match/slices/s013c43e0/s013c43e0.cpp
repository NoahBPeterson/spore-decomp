// atexit callback: free the heap block g_169a104 when its header word (at -4) is nonzero.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

void __cdecl FUN_00f47380(void*);   // operator delete
extern int* g_169a104;              // 0x0169a104

// @ 0x013c43e0
void FUN_013c43e0()
{
    int* p = g_169a104;
    if (p && p[-1]) {
        FUN_00f47380(p);
    }
}
