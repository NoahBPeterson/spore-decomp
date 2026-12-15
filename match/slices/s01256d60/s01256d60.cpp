#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01256d60 {
    void Init();
};

extern Obj_01256d60 g_15dcc0d;
extern "C" void FUN_13bcc90();

// @ 0x01256d60
void FUN_01256d60()
{
    g_15dcc0d.Init();
    atexit(&FUN_13bcc90);
}
