#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01261000 {
    void Init();
};

extern Obj_01261000 g_15df2d8;
extern "C" void FUN_13bce60();

// @ 0x01261000
void FUN_01261000()
{
    g_15df2d8.Init();
    atexit(&FUN_13bce60);
}
