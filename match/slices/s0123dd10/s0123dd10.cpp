#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0123dd10 {
    void Init();
};

extern Obj_0123dd10 g_15d7303;
extern "C" void FUN_13bcab0();

// @ 0x0123dd10
void FUN_0123dd10()
{
    g_15d7303.Init();
    atexit(&FUN_13bcab0);
}
