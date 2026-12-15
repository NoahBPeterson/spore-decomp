#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0121e200 {
    void Init();
};

extern Obj_0121e200 g_15d15b6;
extern "C" void FUN_13bc9a0();

// @ 0x0121e200
void FUN_0121e200()
{
    g_15d15b6.Init();
    atexit(&FUN_13bc9a0);
}
