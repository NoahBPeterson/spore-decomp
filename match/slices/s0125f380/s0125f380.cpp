#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125f380 {
    void Init();
};

extern Obj_0125f380 g_15dec4a;
extern "C" void FUN_13bce50();

// @ 0x0125f380
void FUN_0125f380()
{
    g_15dec4a.Init();
    atexit(&FUN_13bce50);
}
