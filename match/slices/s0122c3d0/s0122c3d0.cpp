#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0122c3d0 {
    void Init();
};

extern Obj_0122c3d0 g_15d3e43;
extern "C" void FUN_13bca80();

// @ 0x0122c3d0
void FUN_0122c3d0()
{
    g_15d3e43.Init();
    atexit(&FUN_13bca80);
}
