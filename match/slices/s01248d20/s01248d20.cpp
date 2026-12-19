#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01248d20 {
    void Init();
};

extern Obj_01248d20 g_15d93a8;
extern "C" void FUN_13bcb00();

// @ 0x01248d20
void FUN_01248d20()
{
    g_15d93a8.Init();
    atexit(&FUN_13bcb00);
}
