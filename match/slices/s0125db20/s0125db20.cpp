#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125db20 {
    void Init();
};

extern Obj_0125db20 g_15de46c;
extern "C" void FUN_13bcd50();

// @ 0x0125db20
void FUN_0125db20()
{
    g_15de46c.Init();
    atexit(&FUN_13bcd50);
}
