// 0x00898bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_008859d0(...);
extern "C" int __cdecl FUN_00925cb0(...);

extern "C" int __fastcall FUN_00898bd0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1018;
    int t1021;
    int t1024;
    int t3;
    int t1032;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1004);
    t1005 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 16) = (int)(t1005);
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    t1008 = (int)((int)g_01667bac);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 4) = (int)(t1008);
    *(int*)((char*)(t1003) + 8) = (int)(t1008);
    *(int*)((char*)(t1003) + 12) = (int)((int)g_01667bae);
    t1009 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1004);
    *(int*)((char*)(t1003) + 32) = (int)(t1004);
    *(int*)((char*)(t1003) + 36) = (int)(t1009);
    *(int*)((char*)(t1003) + 40) = (int)(t1004);
    t1012 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 44) = (int)(t1004);
    *(int*)((char*)(t1003) + 48) = (int)(t1004);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    *(int*)((char*)(t1003) + 56) = (int)(t1012);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    t1015 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    *(int*)((char*)(t1003) + 68) = (int)(t1004);
    *(int*)((char*)(t1003) + 72) = (int)(t1004);
    *(int*)((char*)(t1003) + 76) = (int)(t1015);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    t1018 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    *(int*)((char*)(t1003) + 92) = (int)(t1004);
    *(int*)((char*)(t1003) + 96) = (int)(t1018);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    t1021 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 104) = (int)(t1004);
    *(int*)((char*)(t1003) + 108) = (int)(t1004);
    *(int*)((char*)(t1003) + 112) = (int)(t1004);
    *(int*)((char*)(t1003) + 116) = (int)(t1021);
    *(int*)((char*)(t1003) + 120) = (int)(t1004);
    t1024 = (int)FUN_00925cb0();
    *(int*)((char*)(t1003) + 124) = (int)(t1004);
    *(int*)((char*)(t1003) + 128) = (int)(t1004);
    *(int*)((char*)(t1003) + 132) = (int)(t1004);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003) + 136) = (int)(t1024);
    *(int*)((char*)(t1003) + 140) = (int)(t1004);
    int* hs_p1 = (int*)((char*)(t1003) + 168);
    *hs_p1 = (int)(t1004);
    *(int*)((char*)(t1003) + 172) = (int)(t1004);
    t3 = (int)(t1003 + (int)144);
    memset((void*)(t3), (int)((int)0), (unsigned int)((int)24));
    if (a4 == t1004) {
        a4 = (int)FUN_008859d0();
    }
    *(int*)((char*)(t1003)) = (int)(a4);
    *(int*)((char*)(t1003) + 16) = (int)(a4);
    *(int*)((char*)(t1003) + 36) = (int)(a4);
    *(int*)((char*)(t1003) + 56) = (int)(a4);
    *(int*)((char*)(t1003) + 76) = (int)(a4);
    *(int*)((char*)(t1003) + 96) = (int)(a4);
    *(int*)((char*)(t1003) + 116) = (int)(a4);
    *(int*)((char*)(t1003) + 136) = (int)(a4);
    t1032 = (int)(t1003);
    return (int)(t1032);
}
