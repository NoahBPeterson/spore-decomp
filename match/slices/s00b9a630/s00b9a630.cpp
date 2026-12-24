// 0x00b9a630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b99ed0/s00b99ed0.cpp, src/game/SPGonzago/_at_00b90000.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0(int);
};
struct il2c_vc1 {
    virtual void s0(int);
};

struct C_00b93c60 { void FUN_00b93c60(unsigned int, unsigned int); };
struct C_00b98ea0 { void FUN_00b98ea0(unsigned int); };
struct C_00ebf480 { void FUN_00ebf480(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00b9a630(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1022;
    int v_l20[5];
    int t1035;
    int t1036;
    int t1039;
    int t1049;
    int t1053;
    int t1054;
    int t1055;
    int t1062;
    int t1063;
    int t1070;
    int t1074;
    t1004 = (int)((int)(self));
    il2c_e0 = (char*)(t1004) + 8;
    t1005 = (int)(*(int*)il2c_e0);
    t1007 = (int)(*(int*)(il2c_e0 + 4));
    t1008 = (int)(t1004 + (int)8);
    t1010 = (int)(*(int*)((char*)(t1008) + 4) - t1007);
    memcpy((void*)((unsigned int)(t1005)), (const void*)((unsigned int)(t1007)), (unsigned int)((unsigned int)(t1010)));
    t1014 = (int)(t1007 - t1005);
    t1015 = (int)(t1014 >> (int)2);
    t1016 = (int)(-t1015);
    t1017 = (int)(t1016 + t1016);
    *(int*)((char*)(t1008) + 4) += ((int)(t1017 + t1017));
    t1022 = (int)((int)0);
    if ((unsigned int)(((int)(((int)(((int)(*(volatile int*)((char*)(t1008) + 4))) - (int)*(int*)((char*)(t1008)))) >> (int)2))) > (unsigned int)0) {
        ((C_00b98ea0*)(((int)(t1008))))->FUN_00b98ea0((unsigned int)(t1022));
    }
    ((C_00b93c60*)(((int)((int)&v_l20))))->FUN_00b93c60((unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1008) + 4))) - (int)*(int*)((char*)(t1008)))) >> (int)2))), (unsigned int)(((int)(t1008 + (int)12))));
    t1035 = (int)(*(int*)((char*)(t1008)));
    t1036 = (int)(*(int*)((char*)(t1008) + 4));
    t1039 = (int)memcpy((void*)((unsigned int)(((int)((*(int*)&v_l20[0]))))), (const void*)((unsigned int)(t1035)), (unsigned int)((unsigned int)(((int)(t1036 - t1035)))));
    (*(int*)&v_l20[1]) = (int)(((int)(t1039 + ((int)(((int)(((int)(t1036 - t1035)) >> (int)2)) * (int)4)))));
    ((C_00ebf480*)(((int)(t1008))))->FUN_00ebf480((unsigned int)(((int)((int)&v_l20))));
    t1049 = (int)((*(int*)&v_l20[0]));
    if (t1049 != t1022) {
        if ((int)*(int*)((char*)(t1049) - 4) != t1022) {
            FUN_00f47380((unsigned int)(t1049));
        }
    }
    t1053 = (int)(*(int*)((char*)(t1004) + 28));
    t1054 = (int)((int)1);
    if (t1053 != t1022) {
        *(int*)((char*)(t1004) + 28) = (int)(t1022);
        t1055 = (int)(*(int*)((char*)(t1053) + 4));
        *(int*)((char*)(t1053) + 4) = (int)(((int)(t1055 - (int)1)));
        if (((int)(t1055 - (int)1)) == t1022) {
            char* op1 = (char*)(t1053) + 4;
            *(int*)(op1) = (int)(t1054);
            ((il2c_vc0*)(t1053))->s0((int)(t1054));
        }
    }
    t1062 = (int)(*(int*)((char*)(t1004) + 32));
    if (t1062 != t1022) {
        *(int*)((char*)(t1004) + 32) = (int)(t1022);
        t1063 = (int)(*(int*)((char*)(t1062) + 4));
        *(int*)((char*)(t1062) + 4) = (int)(((int)(t1063 - (int)1)));
        if (((int)(t1063 - (int)1)) == t1022) {
            char* op2 = (char*)(t1062) + 4;
            *(int*)(op2) = (int)(t1054);
            ((il2c_vc1*)(t1062))->s0((int)(t1054));
        }
    }
    t1070 = (int)(*(int*)((char*)(t1004) + 52));
    *(int*)((char*)(t1004) + 44) = (int)(t1022);
    *(int*)((char*)(t1004) + 48) = (int)(t1022);
    FUN_00f47380((unsigned int)(t1070));
    t1074 = (int)(*(int*)((char*)(t1004) + 84));
    *(int*)((char*)(t1004) + 52) = (int)(t1022);
    FUN_00f47380((unsigned int)(t1074));
    *(int*)((char*)(t1004) + 84) = (int)(t1022);
    *(int*)((char*)(t1004) + 80) = (int)(t1022);
    *(unsigned char*)((char*)(t1004) + 4) = (unsigned char)((unsigned char)(t1022));
    return;
}
