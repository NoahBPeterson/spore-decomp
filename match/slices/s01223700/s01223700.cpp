#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01223700 {
    void Init();
};

extern Obj_01223700 g_15d23c2;
extern "C" void FUN_13bc9e0();

// @ 0x01223700
void FUN_01223700()
{
    g_15d23c2.Init();
    atexit(&FUN_13bc9e0);
}
