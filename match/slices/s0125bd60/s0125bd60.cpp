#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125bd60 {
    void Init();
};

extern Obj_0125bd60 g_15de01e;
extern "C" void FUN_13bcd20();

// @ 0x0125bd60
void FUN_0125bd60()
{
    g_15de01e.Init();
    atexit(&FUN_13bcd20);
}
