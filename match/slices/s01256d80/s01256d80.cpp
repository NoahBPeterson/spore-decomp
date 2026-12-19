#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01256d80 {
    void Init();
};

extern Obj_01256d80 g_15dcc0e;
extern "C" void FUN_13bcca0();

// @ 0x01256d80
void FUN_01256d80()
{
    g_15dcc0e.Init();
    atexit(&FUN_13bcca0);
}
