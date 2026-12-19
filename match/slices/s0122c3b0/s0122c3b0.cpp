#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0122c3b0 {
    void Init();
};

extern Obj_0122c3b0 g_15d3ef5;
extern "C" void FUN_13bca70();

// @ 0x0122c3b0
void FUN_0122c3b0()
{
    g_15d3ef5.Init();
    atexit(&FUN_13bca70);
}
