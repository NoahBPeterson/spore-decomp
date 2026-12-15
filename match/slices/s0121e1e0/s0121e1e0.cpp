#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0121e1e0 {
    void Init();
};

extern Obj_0121e1e0 g_15d15b5;
extern "C" void FUN_13bc990();

// @ 0x0121e1e0
void FUN_0121e1e0()
{
    g_15d15b5.Init();
    atexit(&FUN_13bc990);
}
