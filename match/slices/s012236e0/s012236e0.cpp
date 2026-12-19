#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_012236e0 {
    void Init();
};

extern Obj_012236e0 g_15d244c;
extern "C" void FUN_13bc9d0();

// @ 0x012236e0
void FUN_012236e0()
{
    g_15d244c.Init();
    atexit(&FUN_13bc9d0);
}
