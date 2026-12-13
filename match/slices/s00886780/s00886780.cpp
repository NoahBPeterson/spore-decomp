// 0x00886780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00885ad0/s00885ad0.cpp.
#include <string.h>
struct C_00885fa0 { void FUN_00885fa0(unsigned int); };

extern "C" int __fastcall FUN_00886780(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1021;
    int t1009;
    int t1013;
    int t1017;
    int t1022;
    int t1023;
    int t1025;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1004)) = (int)(t1005);
    *(int*)((char*)(t1004) + 4) = (int)((int)(*(int*)((char*)(t1004))));
    *(int*)((char*)(t1004) + 8) = (int)(t1005);
    *(int*)((char*)(t1004) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    t1021 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1009 = (int)(*(int*)((char*)((int)(a4))));
    t1013 = (int)(t1004);
    ((C_00885fa0*)(t1013))->FUN_00885fa0((unsigned int)(((int)(((int)(t1021 - t1009)) + (int)1))));
    t1017 = (int)(*(int*)((char*)(t1004)));
    memcpy((void*)((unsigned int)(t1017)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(((int)(t1021 - t1009)))));
    t1022 = (int)(t1017 - t1009);
    t1023 = (int)(t1022 + t1021);
    *(int*)((char*)(t1004) + 4) = (int)(t1023);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1004) + 4)))) = (unsigned char)((int)0);
    t1025 = (int)(t1004);
    return (int)(t1025);
}
