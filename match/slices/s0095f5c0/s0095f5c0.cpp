// 0x0095f5c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Types.cpp.
#include <string.h>
extern "C" int __cdecl FUN_0045eac0(...);
extern "C" void __cdecl FUN_0095f320(unsigned int, unsigned int, float);

extern "C" void __fastcall FUN_0095f5c0(char* self, int edx_unused, int a4, float a8)
{
    int t1003;
    int t1004;
    int t1006;
    int v_l128[16];
    int t1010;
    int t1011;
    int v_l64[16];
    int t1016;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)2);
    if ((int)*(int*)((char*)(t1003) + 64) < t1004) {
        *(int*)((char*)(t1003) + 64) = (int)(t1004);
    }
    t1006 = (int)((int)&v_l128);
    FUN_0095f320((unsigned int)(t1006), (unsigned int)((int)(a4)), (float)((float)(a8)));
    t1010 = (int)((int)&v_l128);
    t1011 = (int)((int)&v_l64);
    FUN_0045eac0((unsigned int)(t1011), (unsigned int)(t1003), (unsigned int)(t1010));
    t1016 = (int)((int)&v_l64);
    memcpy((void*)(t1003), (const void*)(t1016), (unsigned int)((int)64));
    return;
}

