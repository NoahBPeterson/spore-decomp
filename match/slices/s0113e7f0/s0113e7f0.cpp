// 0x0113e7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113dc00/s0113dc00.cpp.
#include <string.h>
extern "C" unsigned char g_013cc49c[];

extern "C" void __cdecl FUN_0113e7f0(int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1010;
    int t1011;
    t1003 = (int)(*(unsigned char*)((char*)((int)(a4)) + 32));
    t1004 = (int)(t1003 * (int)512);
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 76) == (unsigned char)0) {
        t1005 = (int)(*(int*)((char*)((int)(a4)) + 64));
        memset((void*)((unsigned int)(t1005)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1004)));
    }
    t1010 = (int)(*(int*)((char*)((int)(a4)) + 60));
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 64));
    ((int (__cdecl*)(...))(*(int*)g_013cc49c))(t1011, (int)1, t1004, t1010);
    *(int*)((char*)((int)(a4)) + 68) += (int)256;
    *(unsigned char*)((char*)((int)(a4)) + 76) = (unsigned char)((int)0);
    return;
}

