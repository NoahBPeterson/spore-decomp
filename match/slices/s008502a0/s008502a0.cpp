// 0x008502a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0084faf0/s0084faf0.cpp, src/game/UTFSpore_Win32/_at_00850000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" int __cdecl FUN_008639f0(...);

extern "C" void __cdecl FUN_008502a0(int a4, int a8, int a12)
{
    int t1005;
    int t1023;
    t1005 = (int)((int)0);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1005);
    if ((int)(a8) != (int)61) {
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 20) = (int)((int)10);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 24) = (int)((int)61);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 28) = (int)((int)(a8));
        ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))))))))((int)((int)(a4)));
    }
    if ((int)(a12) != (int)368) {
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 20) = (int)((int)19);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 24) = (int)((int)368);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 28) = (int)((int)(a12));
        ((void (__cdecl*)(int))(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))))))))((int)((int)(a4)));
    }
    t1023 = (int)(*(int*)((char*)((int)(a4))));
    memset((void*)((unsigned int)((int)(a4))), (int)((unsigned int)(t1005)), (unsigned int)((unsigned int)((int)368)));
    *(int*)((char*)((int)(a4))) = (int)(t1023);
    *(int*)((char*)((int)(a4)) + 12) = (int)(t1005);
    FUN_008639f0((unsigned int)((int)(a4)));
    *(volatile int*)((char*)((int)(a4)) + 8) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 20) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 60) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 64) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 68) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 72) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 76) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 80) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 96) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 84) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 100) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 88) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 104) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 92) = (int)(t1005);
    *(volatile int*)((char*)((int)(a4)) + 108) = (int)(t1005);
    *(volatile double*)((char*)((int)(a4)) + 40) = (double)((float)1);
    _ReadWriteBarrier();
    *(volatile int*)((char*)((int)(a4)) + 360) = (int)((int)1);
    *(int*)((char*)((int)(a4)) + 16) = (int)((int)100);
    return;
}
