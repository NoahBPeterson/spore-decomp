// Functions near 0x006e6100 whose own source file is not known yet.
#include "types.h"
#include <math.h>

struct Manager {
    void* vtbl;
};

namespace SP { class cTextureManager; cTextureManager* TextureManager(); }

typedef int(__thiscall* VirtualFn1)(void*, int);
typedef void(__thiscall* VirtualFn2)(void*, int, int);
typedef void(__thiscall* VirtualFn3)(void*, int, int, int);

// @ 0x006e65e0
void __stdcall CallManager3(int a, int b)
{
    Manager* m = (Manager*)SP::TextureManager();
    VirtualFn3 fn = (VirtualFn3)((void**)m->vtbl)[0x20 / 4];
    fn(m, a, b, 0);
}

extern "C" void* FUN_00f473a0(unsigned int, const char*, int, int, int, int);        // operator new (EAAllocate)

void AbsArray9(const float* in, float* out);

namespace __equiv_ann {
}
