// 0x00d2bac0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2aec0/s00d2aec0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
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
    virtual int s13();
};
struct il2c_vc3 {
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24(int);
};
struct il2c_vc4 {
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
    virtual int s13();
};
struct il2c_vc5 {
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
    virtual int s13();
};
struct il2c_vc6 {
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
    virtual int s13();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147a470[];
extern "C" void __cdecl FUN_00805ea0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00d2bac0(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1038;
    int t1041;
    float t1042;
    float t1043;
    int t1044;
    int v_l16[4];
    float v_l36;
    float t1048;
    float t1049;
    float t1050;
    float t1051;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    int v_l32[4];
    float t1056;
    float t1057;
    float t1058;
    int t1061;
    int t1062;
    int t1066;
    int t1067;
    int t1071;
    int t1073;
    int t1076;
    int t1077;
    int t1081;
    int t1083;
    int t1086;
    int t1087;
    int t1091;
    int t1093;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 4) == (int)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1005 != (int)0) {
            t1008 = (int)(t1005);
            t1009 = (int)((C_00810000*)(t1008))->FUN_00810000();
            t1012 = (int)(t1009);
        } else {
            t1012 = (int)((int)0);
        }
        t1013 = (int)(*(int*)((char*)(t1002) + 4));
        if (t1012 != t1013) {
            if (t1012 != (int)0) {
                t1016 = (int)(t1012);
                ((il2c_vc0*)(t1016))->s1();
            }
            *(int*)((char*)(t1002) + 4) = (int)(t1012);
            if (t1013 != (int)0) {
                t1022 = (int)(t1013);
                ((il2c_vc1*)(t1022))->s2();
            }
        }
        t1026 = (int)(*(int*)((char*)(t1002) + 4));
        ((C_00812160*)(t1026))->FUN_00812160((unsigned int)((int)g_0147a470), (unsigned int)((int)1078345984), (unsigned int)((int)1), (unsigned int)((int)95787258));
        t1030 = (int)(*(int*)((char*)(t1002) + 4));
        t1031 = (int)((C_008105b0*)(t1030))->FUN_008105b0((unsigned int)((int)866196871), (unsigned int)((int)1));
        t1034 = (int)(t1031);
        t1037 = (int)(t1034);
        t1038 = (int)((il2c_vc2*)(t1037))->s13();
        t1041 = (int)(t1038);
        t1042 = (float)(*(float*)((char*)(t1041) + 8));
        t1043 = (float)(t1042 - (float)*(float*)((char*)(t1041)));
        t1044 = (int)((int)&v_l16);
        v_l36 = (float)(t1043);
        FUN_00805ea0((unsigned int)(t1044));
        t1048 = (float)((float)(0.5f));
        t1049 = (float)(v_l36);
        t1050 = (float)((*(float*)&v_l16[2]));
        t1051 = (float)(t1050 - (*(float*)&v_l16));
        t1052 = (float)(t1051 * t1048);
        t1053 = (float)(t1049);
        t1054 = (float)(t1053 * t1048);
        t1055 = (float)(t1052 - t1054);
        (*(float*)&v_l32[0]) = (float)(t1055);
        t1056 = (float)(*(float*)((char*)(t1041) + 4));
        t1057 = (float)(t1055 + t1049);
        (*(float*)&v_l32[1]) = (float)(t1056);
        (*(float*)&v_l32[2]) = (float)(t1057);
        t1058 = (float)(*(float*)((char*)(t1041) + 12));
        (*(float*)&v_l32[3]) = (float)(t1058);
        t1061 = (int)((int)&v_l32);
        t1062 = (int)(t1034);
        ((il2c_vc3*)(t1062))->s24((int)(t1061));
        t1066 = (int)(*(int*)((char*)(t1002) + 4));
        t1067 = (int)((C_008105b0*)(t1066))->FUN_008105b0((unsigned int)((int)(-1819281711)), (unsigned int)((int)1));
        t1071 = (int)(t1067);
        t1073 = (int)((il2c_vc4*)(t1071))->s13();
        t1076 = (int)(*(int*)((char*)(t1002) + 4));
        *(float*)((char*)(t1002) + 8) = (float)(*(float*)((char*)(t1073)));
        *(float*)((char*)(t1002) + 12) = (float)(*(float*)((char*)(t1073) + 4));
        *(float*)((char*)(t1002) + 16) = (float)(*(float*)((char*)(t1073) + 8));
        *(float*)((char*)(t1002) + 20) = (float)(*(float*)((char*)(t1073) + 12));
        t1077 = (int)((C_008105b0*)(t1076))->FUN_008105b0((unsigned int)((int)(-1819281710)), (unsigned int)((int)1));
        t1081 = (int)(t1077);
        t1083 = (int)((il2c_vc5*)(t1081))->s13();
        t1086 = (int)(*(int*)((char*)(t1002) + 4));
        *(float*)((char*)(t1002) + 24) = (float)(*(float*)((char*)(t1083)));
        *(float*)((char*)(t1002) + 28) = (float)(*(float*)((char*)(t1083) + 4));
        *(float*)((char*)(t1002) + 32) = (float)(*(float*)((char*)(t1083) + 8));
        *(float*)((char*)(t1002) + 36) = (float)(*(float*)((char*)(t1083) + 12));
        t1087 = (int)((C_008105b0*)(t1086))->FUN_008105b0((unsigned int)((int)(-1819281709)), (unsigned int)((int)1));
        t1091 = (int)(t1087);
        t1093 = (int)((il2c_vc6*)(t1091))->s13();
        *(float*)((char*)(t1002) + 40) = (float)(*(float*)((char*)(t1093)));
        *(float*)((char*)(t1002) + 44) = (float)(*(float*)((char*)(t1093) + 4));
        *(float*)((char*)(t1002) + 48) = (float)(*(float*)((char*)(t1093) + 8));
        *(float*)((char*)(t1002) + 52) = (float)(*(float*)((char*)(t1093) + 12));
    }
    return;
}
