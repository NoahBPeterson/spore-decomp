// 0x0112cff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
#include <string.h>
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112cff0(int a4, int a8, float a12, int a16)
{
    int t1002;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    t1002 = (int)(*(int*)((char*)((int)(a8))));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    FUN_01134260((unsigned int)(t1008), (unsigned int)(t1002), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1012 = (int)(*(int*)((char*)((int)(a8)) + 4));
    t1013 = (int)(*(int*)((char*)((int)(a4)) + 4));
    FUN_01134260((unsigned int)(t1013), (unsigned int)(t1012), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1018 = (int)((int)(a16) + (int)(a16));
    t1019 = (int)(t1018 + t1018);
    memset((void*)((unsigned int)(t1017)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 12));
    memset((void*)((unsigned int)(t1023)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    return;
}

