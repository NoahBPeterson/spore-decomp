// 0x011393d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011388f0/s011388f0.cpp, src/game/plugins/_at_01130000.cpp.
#include <string.h>

extern "C" void __cdecl FUN_011393d0(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    t1002 = (int)(*(int*)((char*)((int)(a4)) + 112));
    if (t1002 == (int)0) {
        t1003 = (int)(*(int*)((char*)((int)(a4)) + 108));
        t1004 = (int)(*(int*)((char*)((int)(a4)) + 120));
        memset((void*)((unsigned int)(t1004)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1003)));
        t1002 = (int)(*(int*)((char*)((int)(a4)) + 108));
    }
    t1008 = (int)(*(int*)((char*)((int)(a4)) + 88));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 84));
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 120));
    ((int (__cdecl*)(int, int, int))(t1009))((int)(t1010), (int)(t1002), (int)(t1008));
    *(int*)((char*)((int)(a4)) + 112) = (int)((int)0);
    return;
}

