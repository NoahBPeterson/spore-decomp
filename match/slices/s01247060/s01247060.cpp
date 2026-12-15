#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01247060 {
    void Init();
};

extern Obj_01247060 g_15d8e58;
extern "C" void FUN_13bcad0();

// @ 0x01247060
void FUN_01247060()
{
    g_15d8e58.Init();
    atexit(&FUN_13bcad0);
}
