// Functions near 0x00aa7470 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

extern int         DAT_015655dc[];    // dword table

#define VTP(obj, off)   (*(void**)((char*)(*(void**)(obj)) + (off)))

// @ 0x00aa7fa0
extern "C" void __cdecl FUN_00aa7fa0(int index, int value) throw(...)
{
    DAT_015655dc[index] = value;
}
