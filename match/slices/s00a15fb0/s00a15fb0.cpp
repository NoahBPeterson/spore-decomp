// 0x00a15fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a158e0/s00a158e0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
extern "C" unsigned char g_01451670[];

extern "C" bool __cdecl FUN_00a15fb0(int a4)
{
    char* il2c_e0;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    bool t1021;
    t1002 = (int)((int)(a4));
    if (t1002 != (int)0) {
        t1004 = (int)(t1002 + (int)64);
        *(int*)((char*)(t1002)) = (int)((int)g_01451670);
        _ReadWriteBarrier();
        *(int*)((char*)(t1002) + 56) = (int)(t1004);
        *(int*)((char*)(t1002) + 44) = (int)(t1004);
        *(int*)((char*)(t1002) + 40) = (int)(t1004);
        t1005 = (int)(t1004 + (int)400);
        *(int*)((char*)(t1002) + 48) = (int)(t1005);
    }
    *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((int)0);
    il2c_e0 = (char*)(t1002) + 40;
    t1006 = (int)(*(int*)(il2c_e0 + 4));
    t1007 = (int)(*(int*)il2c_e0);
    t1009 = (int)(*(int*)((char*)(t1002) + 44) - t1006);
    memcpy((void*)((unsigned int)(t1007)), (const void*)((unsigned int)(t1006)), (unsigned int)((unsigned int)(t1009)));
    t1014 = (int)(t1006 - t1007);
    t1015 = (int)(t1014 >> (int)2);
    t1016 = (int)(-t1015);
    t1017 = (int)(t1016 + t1016);
    t1018 = (int)(t1017 + t1017);
    *(int*)((char*)(t1002) + 44) += t1018;
    *(int*)((char*)(t1002) + 476) = (int)((int)0);
    *(int*)((char*)(t1002) + 480) = (int)((int)0);
    t1021 = true;
    return (bool)(t1021);
}
