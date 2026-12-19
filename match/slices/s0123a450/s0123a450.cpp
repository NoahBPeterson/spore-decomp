#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0123a450 {
    void Init();
};

extern Obj_0123a450 g_15d6918;
extern "C" void FUN_13bca90();

// @ 0x0123a450
void FUN_0123a450()
{
    g_15d6918.Init();
    atexit(&FUN_13bca90);
}
