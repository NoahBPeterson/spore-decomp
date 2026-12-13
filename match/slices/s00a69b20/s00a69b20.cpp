// 0x00a69b20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a691c0/s00a691c0.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};

struct C_00475ab0 { void FUN_00475ab0(unsigned int); };

extern "C" int __fastcall FUN_00a69b20(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1020;
    int t1008;
    int t1011;
    int t1016;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1040;
    int t1034;
    int t1028;
    int t1029;
    int t1035;
    int t1039;
    int t1041;
    int t1042;
    int t1045;
    int t1050;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006)) = (int)(t1003);
    *(int*)((char*)(t1006) + 4) = (int)((int)(*(int*)((char*)(t1006))));
    *(int*)((char*)(t1006) + 8) = (int)(t1003);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1008 = (int)(*(int*)((char*)((int)(a4))));
    t1011 = (int)(((int)(t1020 - t1008)) + (int)1);
    ((C_00475ab0*)((int)(self)))->FUN_00475ab0((unsigned int)(t1011));
    t1016 = (int)(*(int*)((char*)(t1006)));
    memcpy((void*)((unsigned int)(t1016)), (const void*)((unsigned int)(t1008)), (unsigned int)((unsigned int)(((int)(t1020 - t1008)))));
    t1021 = (int)(t1016 - t1008);
    t1022 = (int)(t1021 + t1020);
    *(int*)((char*)(t1006) + 4) = (int)(t1022);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1006) + 4)))) = (unsigned char)((int)0);
    t1023 = (int)((int)0);
    t1024 = (int)(t1006 + (int)16);
    *(int*)((char*)(t1024)) = (int)(t1023);
    *(int*)((char*)(t1024) + 4) = (int)((int)(*(int*)((char*)(t1024))));
    *(int*)((char*)(t1024) + 8) = (int)(t1023);
    t1040 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1034 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1028 = (int)(((int)(t1040 - t1034)) + (int)1);
    t1029 = (int)(t1024);
    ((C_00475ab0*)(t1029))->FUN_00475ab0((unsigned int)(t1028));
    t1035 = (int)(*(int*)((char*)(t1024)));
    memcpy((void*)((unsigned int)(t1035)), (const void*)((unsigned int)(t1034)), (unsigned int)((unsigned int)(((int)(t1040 - t1034)))));
    t1039 = (int)(t1035 - t1034);
    t1041 = (int)(t1039 + t1040);
    *(int*)((char*)(t1024) + 4) = (int)(t1041);
    *(unsigned char*)((char*)((int)(*(int*)((char*)(t1024) + 4)))) = (unsigned char)((int)0);
    t1042 = (int)(*(int*)((char*)((int)(a4)) + 32));
    *(int*)((char*)(t1006) + 32) = (int)(t1042);
    if ((int)(*(int*)((char*)(t1006) + 32)) != (int)0) {
        t1045 = (int)(t1042);
        ((il2c_vc0*)(t1045))->s0();
    }
    t1050 = (int)(t1006);
    return (int)(t1050);
}
