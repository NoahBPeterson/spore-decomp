#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0123dd30 {
    void Init();
};

extern Obj_0123dd30 g_15d7458;
extern "C" void FUN_13bcac0();

// @ 0x0123dd30
void FUN_0123dd30()
{
    g_15d7458.Init();
    atexit(&FUN_13bcac0);
}
