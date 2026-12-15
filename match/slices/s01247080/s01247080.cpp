#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_01247080 {
    void Init();
};

extern Obj_01247080 g_15d8dca;
extern "C" void FUN_13bcae0();

// @ 0x01247080
void FUN_01247080()
{
    g_15d8dca.Init();
    atexit(&FUN_13bcae0);
}
