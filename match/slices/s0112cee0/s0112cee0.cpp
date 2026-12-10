// 0x0112cee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112ce20/s0112ce20.cpp, src/game/cmn/_at_01120000.cpp.
#include <string.h>
extern "C" void __cdecl FUN_01134260(unsigned int, unsigned int, float, unsigned int);

extern "C" void __cdecl FUN_0112cee0(int a4, int a8, float a12, int a16)
{
    int t1003;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1029;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    FUN_01134260((unsigned int)(t1003), (unsigned int)(t1007), (float)((float)(a12)), (unsigned int)((int)(a16)));
    t1011 = (int)(*(int*)((char*)((int)(a4))));
    t1012 = (int)((int)(a16) + (int)(a16));
    t1013 = (int)(t1012 + t1012);
    memset((void*)((unsigned int)(t1011)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1013)));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 8));
    memset((void*)((unsigned int)(t1017)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1013)));
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 12));
    memset((void*)((unsigned int)(t1021)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1013)));
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 16));
    memset((void*)((unsigned int)(t1025)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1013)));
    t1029 = (int)(*(int*)((char*)((int)(a4)) + 20));
    memset((void*)((unsigned int)(t1029)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1013)));
    return;
}

