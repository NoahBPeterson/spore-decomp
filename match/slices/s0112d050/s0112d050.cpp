// 0x0112d050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
#include <string.h>
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112d050(int a4, int a8, float a12, int a16)
{
    int t1018;
    int t1019;
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)))))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)))))), a12, (unsigned int)((int)(a16)));
    FUN_01134260((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 8)))), (unsigned int)(((int)(*(int*)((char*)((int)(a8)) + 4)))), a12, (unsigned int)((int)(a16)));
    t1018 = (int)((int)(a16) + (int)(a16));
    t1019 = (int)(t1018 + t1018);
    memset((void*)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    memset((void*)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 12))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    memset((void*)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 16))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    memset((void*)((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 20))))), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1019)));
    return;
}
