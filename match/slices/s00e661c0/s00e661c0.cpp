// 0x00e661c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e65ad0/s00e65ad0.cpp, src/game/SPGonzago/SPCellGame.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int);
};

extern "C" unsigned char g_016b3c08[];
struct C_005f3680 { void FUN_005f3680(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_005f4e10(...);
extern "C" int __cdecl FUN_006f43e0(...);
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e661c0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1045;
    int t1050;
    int t1051;
    int t1053;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(*(int*)((char*)(t1004) + 4));
    t1008 = (int)FUN_005f4e10((unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1005));
    t1011 = (int)(*(int*)((char*)(t1004) + 4));
    t1012 = (int)(t1004);
    ((C_005f3680*)(t1012))->FUN_005f3680((unsigned int)(t1008), (unsigned int)(t1011));
    t1016 = (int)(t1007 - t1005);
    t1017 = (int)(t1016 >> (int)2);
    t1018 = (int)(-t1017);
    t1019 = (int)(t1018 + t1018);
    t1020 = (int)(t1019 + t1019);
    *(int*)((char*)(t1004) + 4) += t1020;
    int* lq1 = (int*)((char*)(t1004) + 20);
    t1021 = (int)(*lq1);
    t1022 = (int)(*(int*)((char*)(t1004) + 24));
    t1023 = (int)(t1004 + (int)20);
    t1024 = (int)FUN_006f43e0((unsigned int)(t1022), (unsigned int)(t1022), (unsigned int)(t1021));
    t1027 = (int)(*(int*)((char*)(t1023) + 4));
    t1028 = (int)(t1023);
    ((C_0070f520*)(t1028))->FUN_0070f520((unsigned int)(t1024), (unsigned int)(t1027));
    t1032 = (int)(t1022 - t1021);
    t1033 = (int)(t1032 >> (int)2);
    t1034 = (int)(-t1033);
    t1035 = (int)(t1034 + t1034);
    t1036 = (int)(t1035 + t1035);
    *(int*)((char*)(t1023) + 4) += t1036;
    t1037 = (int)(*(int*)((char*)(t1004) + 44));
    t1038 = (int)(t1037 - (int)*(int*)((char*)(t1004) + 40));
    t1039 = (int)((int)0);
    t1040 = (int)(t1038 >> (int)2);
    if (t1040 > (int)0) {
        do {
            t1041 = (int)((int)(*(int*)g_016b3c08));
            t1042 = (int)(*(int*)((char*)(t1041) + 88));
            t1043 = (int)(*(int*)((char*)(t1004) + 40));
            t1045 = (int)(*(int*)((char*)(t1043) + (t1039)*4));
            ((il2c_vc0*)(t1042))->s15((int)(t1045));
            t1039 = (int)(t1039 + (int)1);
        } while (t1039 < t1040);
    }
    il2c_e0 = (char*)(t1004) + 40;
    t1050 = (int)(*(int*)(il2c_e0 + 4));
    t1051 = (int)(*(int*)il2c_e0);
    t1053 = (int)(*(int*)((char*)(t1004) + 44) - t1050);
    memcpy((void*)((unsigned int)(t1051)), (const void*)((unsigned int)(t1050)), (unsigned int)((unsigned int)(t1053)));
    t1057 = (int)(t1050 - t1051);
    t1058 = (int)(t1057 >> (int)2);
    t1059 = (int)(-t1058);
    t1060 = (int)(t1059 + t1059);
    t1061 = (int)(t1060 + t1060);
    *(int*)((char*)(t1004) + 44) += t1061;
    return;
}
