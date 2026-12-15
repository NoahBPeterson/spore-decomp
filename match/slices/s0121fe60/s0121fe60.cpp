#include "game/types.h"

extern "C" int atexit(void (__cdecl*)());

struct Obj_0121fe60 {
    void Init();
};

extern Obj_0121fe60 g_15d19a4;
extern "C" void FUN_13bc9b0();

// @ 0x0121fe60
void FUN_0121fe60()
{
    g_15d19a4.Init();
    atexit(&FUN_13bc9b0);
}
