#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0121fe80 {
    void Init();
};

extern Obj_0121fe80 g_15d191a;
extern "C" void FUN_13bc9c0();

// @ 0x0121fe80
void FUN_0121fe80()
{
    g_15d191a.Init();
    atexit(&FUN_13bc9c0);
}
