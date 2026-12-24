// 0x011202d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0111ffc0/s0111ffc0.cpp, src/game/Havok/_at_01120000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};
struct il2c_vc3 {
    virtual int s0(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1(int);
};

extern "C" unsigned char g_016e4178[];
struct C_0111ffc0 { int FUN_0111ffc0(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_011202d0(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20)
{
    int v_l28[7];
    int t1006;
    int t1011;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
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
    int t1043;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    int t8;
    int t1059;
    int t1060;
    int t1064;
    int t1065;
    int t1066;
    int t1069;
    int t1071;
    int t1075;
    int t1076;
    int t1081;
    t1006 = (int)((int)(self));
    *(int*)((char*)(t1006) + 8) = (int)((int)(a16));
    *(int*)((char*)(t1006) + 40) = (int)((int)(a4));
    *(int*)((char*)(t1006) + 32) = (int)((int)(a8));
    *(int*)((char*)(t1006) + 36) = (int)((int)(a12));
    t1011 = (int)((il2c_vc0*)((int)(a4)))->s2();
    t1016 = (int)((int)0);
    (*(int*)&v_l28[2]) = (int)(((int)(*(int*)((char*)((int)(a16)) + 4))));
    (*(int*)&v_l28[1]) = (int)(t1011);
    (*(int*)&v_l28[0]) = (int)(((int)(*(int*)((char*)((int)(a20))))));
    *(int*)((char*)(t1006) + 56) = (int)(t1016);
    if (t1011 != t1016) {
        t1018 = (int)((int)0);
        do {
            t1011 = (int)(t1011 >> (int)1);
            t1018 = (int)(t1018 + (int)1);
        } while (t1011 != t1016);
        *(int*)((char*)(t1006) + 56) = (int)(t1018);
    }
    *(int*)((char*)(t1006) + 16) = (int)(t1016);
    *(int*)((char*)(t1006) + 20) = (int)(t1016);
    t1019 = (int)(*(int*)((char*)((int)(a20)) + 4));
    t1020 = (int)((int)1024);
    do {
        t1021 = (int)(*(int*)((char*)(t1006) + 16));
        *(int*)((char*)(t1019)) = (int)(t1021);
        *(int*)((char*)(t1006) + 20) += (int)1;
        *(int*)((char*)(t1019) + 248) = (int)(t1019);
        t1022 = (int)(*(volatile int*)((char*)(t1006) + 20));
        t1023 = (int)(t1019 + (int)248);
        t1024 = (int)(t1022 + (int)1);
        *(volatile int*)((char*)(t1006) + 20) = (int)(t1024);
        *(int*)((char*)(t1019) + 496) = (int)(t1023);
        t1025 = (int)(*(volatile int*)((char*)(t1006) + 20));
        t1026 = (int)(t1019 + (int)496);
        t1027 = (int)(t1025 + (int)1);
        *(volatile int*)((char*)(t1006) + 20) = (int)(t1027);
        t1028 = (int)(t1019 + (int)744);
        *(int*)((char*)(t1028)) = (int)(t1026);
        *(int*)((char*)(t1006) + 16) = (int)(t1028);
        t1030 = (int)(((int)(*(volatile int*)((char*)(t1006) + 20))) + (int)1);
        t1019 = (int)(t1019 + (int)992);
        t1020 = (int)(t1020 - (int)1);
        *(int*)((char*)(t1006) + 20) = (int)(t1030);
    } while (t1020 != (int)0);
    *(int*)((char*)(t1006) + 24) = (int)(t1016);
    *(int*)((char*)(t1006) + 28) = (int)(t1016);
    t1032 = (int)(*(int*)((char*)((int)(a20)) + 8));
    t1033 = (int)((int)1024);
    do {
        t1034 = (int)(*(int*)((char*)(t1006) + 24));
        *(int*)((char*)(t1032)) = (int)(t1034);
        *(int*)((char*)(t1006) + 28) += (int)1;
        *(int*)((char*)(t1032) + 188) = (int)(t1032);
        t1035 = (int)(*(volatile int*)((char*)(t1006) + 28));
        t1036 = (int)(t1032 + (int)188);
        t1037 = (int)(t1035 + (int)1);
        *(volatile int*)((char*)(t1006) + 28) = (int)(t1037);
        *(int*)((char*)(t1032) + 376) = (int)(t1036);
        t1038 = (int)(*(volatile int*)((char*)(t1006) + 28));
        t1039 = (int)(t1032 + (int)376);
        t1040 = (int)(t1038 + (int)1);
        *(volatile int*)((char*)(t1006) + 28) = (int)(t1040);
        t1041 = (int)(t1032 + (int)564);
        *(int*)((char*)(t1041)) = (int)(t1039);
        *(int*)((char*)(t1006) + 24) = (int)(t1041);
        t1043 = (int)(((int)(*(volatile int*)((char*)(t1006) + 28))) + (int)1);
        t1032 = (int)(t1032 + (int)752);
        t1033 = (int)(t1033 - (int)1);
        *(int*)((char*)(t1006) + 28) = (int)(t1043);
    } while (t1033 != (int)0);
    t1045 = (int)((int)(a12));
    t1046 = (int)((il2c_vc1*)(t1045))->s2();
    *(int*)((char*)(t1006) + 48) = (int)(t1046);
    t1050 = (int)((int)(a12));
    t1051 = (int)((il2c_vc2*)(t1050))->s3();
    t1054 = (int)(*(volatile int*)((char*)(t1006) + 8));
    *(int*)((char*)(t1006) + 52) = (int)(t1051);
    t1055 = (int)(*(int*)((char*)(t1054) + 8));
    t1058 = (int)(t1055 + (int)2);
    t8 = (int)(t1058 * (int)4);
    t1059 = (int)(t8);
    t1060 = (int)((il2c_vc3*)(((int)((int)(*(int*)g_016e4178)))))->s0((int)(t1059), (int)((int)37));
    t1064 = (int)((int)&v_l28[3]);
    *(int*)((char*)(t1006) + 12) = (int)(t1064);
    t1065 = (int)(t1006);
    (*(int*)&v_l28[5]) = (int)(t1060);
    (*(int*)&v_l28[4]) = (int)(t1058);
    (*(int*)&v_l28[3]) = (int)(t1016);
    (*(int*)&v_l28[6]) = (int)(t1016);
    t1066 = (int)((C_0111ffc0*)(t1065))->FUN_0111ffc0((unsigned int)(t1016), (unsigned int)(((int)((int)&v_l28))), (unsigned int)(t1016), (unsigned int)(t1016));
    t1069 = (int)(t1066);
    t1071 = (int)((int)(a12));
    ((il2c_vc4*)(t1071))->s4((int)(t1069), (int)(t1006), (int)((int)8192));
    t1075 = (int)((*(int*)&v_l28[5]));
    *(int*)((char*)(t1006) + 12) = (int)(t1016);
    t1076 = (int)((int)(*(int*)g_016e4178));
    ((il2c_vc5*)(t1076))->s1((int)(t1075));
    t1081 = (int)(t1069);
    return (int)(t1081);
}
