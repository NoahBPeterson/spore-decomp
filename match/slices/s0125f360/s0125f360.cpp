#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125f360 {
    void Init();
};

extern Obj_0125f360 g_15decd0;
extern "C" void FUN_13bce40();

// @ 0x0125f360
void FUN_0125f360()
{
    g_15decd0.Init();
    atexit(&FUN_13bce40);
}
