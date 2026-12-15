#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01261020 {
    void Init();
};

extern Obj_01261020 g_15df252;
extern "C" void FUN_13bce70();

// @ 0x01261020
void FUN_01261020()
{
    g_15df252.Init();
    atexit(&FUN_13bce70);
}
