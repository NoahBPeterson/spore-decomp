#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0123a470 {
    void Init();
};

extern Obj_0123a470 g_15d688a;
extern "C" void FUN_13bcaa0();

// @ 0x0123a470
void FUN_0123a470()
{
    g_15d688a.Init();
    atexit(&FUN_13bcaa0);
}
