#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01248d00 {
    void Init();
};

extern Obj_01248d00 g_15d93a9;
extern "C" void FUN_13bcaf0();

// @ 0x01248d00
void FUN_01248d00()
{
    g_15d93a9.Init();
    atexit(&FUN_13bcaf0);
}
