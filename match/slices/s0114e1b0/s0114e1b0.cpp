// 0x0114e1b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0114da70/s0114da70.cpp, src/game/cmn/_at_01140000.cpp.
#include <string.h>
extern "C" int __cdecl FUN_0114dd20(unsigned int, float, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" void __cdecl FUN_0114e1b0(int a4, int a8, int a12, int a16, int a20)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t10;
    int t1012;
    int t1013;
    if ((int)*(int*)((char*)((int)(a20)) + 8) == (int)0) {
        t1001 = (int)(*(int*)((char*)((int)(a20)) + 20));
        t1003 = (int)(*(int*)((char*)((int)(a20)) + 16));
        t1004 = (int)(*(int*)((char*)((int)(a20)) + 4));
        t1005 = (int)(*(int*)((char*)((int)(a20))));
        FUN_0114dd20((unsigned int)((int)(a8)), (float)(*(float*)((char*)((int)(a4)) + 16)), (float)(*(float*)((char*)((int)(a4)) + 20)), (unsigned int)(t1005), (unsigned int)(t1004), (unsigned int)(t1003), (unsigned int)(t1001), (unsigned int)((int)(a12)));
        return;
    }
    t10 = (int)((int)(a8) * (int)4);
    t1012 = (int)(t10);
    t1013 = (int)(*(int*)((char*)((int)(a20)) + 20));
    memset((void*)((unsigned int)(t1013)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1012)));
    return;
}

