#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0125bd40 {
    void Init();
};

extern Obj_0125bd40 g_15de01d;
extern "C" void FUN_13bcd10();

// @ 0x0125bd40
void FUN_0125bd40()
{
    g_15de01d.Init();
    atexit(&FUN_13bcd10);
}
