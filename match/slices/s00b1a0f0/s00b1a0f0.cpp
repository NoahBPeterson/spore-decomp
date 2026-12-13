// 0x00b1a0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b19440/s00b19440.cpp.
#include <string.h>
struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_00b1a0f0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1020;
    int t1009;
    int t1011;
    int t1016;
    int t1021;
    int t1022;
    int t1034;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005)) = (int)(t1003);
    *(int*)((char*)(t1005) + 4) = (int)((int)(*(int*)((char*)(t1005))));
    *(int*)((char*)(t1005) + 8) = (int)(t1003);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1009 = (int)(*(int*)((char*)((int)(a4))));
    t1011 = (int)(((int)(t1020 - t1009)) + (int)1);
    ((C_00475ab0*)((int)(self)))->FUN_00475ab0((unsigned int)(t1011));
    t1016 = (int)(*(int*)((char*)(t1005)));
    memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1009)), (unsigned int)((unsigned int)(((int)(t1020 - t1009)))));
    t1021 = (int)(t1016 - t1009);
    t1022 = (int)(t1021 + t1020);
    *(int*)((char*)(t1005) + 4) = (int)(t1022);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1005) + 4)))) = (unsigned char)((int)0);
    *(int*)((char*)(t1005) + 16) = (int)(((int)(*(int*)((char*)((int)(a4)) + 16))));
    *(int*)((char*)(t1005) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
    *(int*)((char*)(t1005) + 24) = (int)(((int)(*(int*)((char*)((int)(a4)) + 24))));
    *(int*)((char*)(t1005) + 28) = (int)(((int)(*(int*)((char*)((int)(a4)) + 28))));
    *(int*)((char*)(t1005) + 32) = (int)(((int)(*(int*)((char*)((int)(a4)) + 32))));
    *(unsigned char*)((char*)(t1005) + 36) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)((int)(a4)) + 36))));
    *(int*)((char*)(t1005) + 40) = (int)(((int)(*(int*)((char*)((int)(a4)) + 40))));
    *(int*)((char*)(t1005) + 44) = (int)(((int)(*(int*)((char*)((int)(a4)) + 44))));
    *(int*)((char*)(t1005) + 48) = (int)(((int)(*(int*)((char*)((int)(a4)) + 48))));
    *(int*)((char*)(t1005) + 52) = (int)(((int)(*(int*)((char*)((int)(a4)) + 52))));
    t1034 = (int)(t1005);
    return (int)(t1034);
}
