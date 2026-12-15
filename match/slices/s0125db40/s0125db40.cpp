#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125db40 {
    void Init();
};

extern Obj_0125db40 g_15de3de;
extern "C" void FUN_13bcd60();

// @ 0x0125db40
void FUN_0125db40()
{
    g_15de3de.Init();
    atexit(&FUN_13bcd60);
}
