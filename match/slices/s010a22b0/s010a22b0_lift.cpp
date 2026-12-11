// 0x010a22b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010a22b0/s010a22b0.cpp, src/game/Havok/_at_010a0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int, int, int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int);
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" unsigned char g_0149e130[];
extern "C" unsigned char g_014a2068[];
extern "C" unsigned char g_014a213c[];
extern "C" unsigned char g_014a2148[];
extern "C" unsigned char g_014a2154[];
extern "C" unsigned char g_014a215c[];
extern "C" unsigned char g_014a2164[];
extern "C" unsigned char g_014a2170[];
extern "C" unsigned char g_014a217c[];
extern "C" unsigned char g_014a2188[];
extern "C" unsigned char g_014a2194[];
extern "C" void __cdecl FUN_010fceb0(...);
extern "C" void __cdecl FUN_010fcf90(...);

extern "C" void __fastcall FUN_010a22b0(char* self, int edx_unused, int a4)
{
    int t79;
    int t1007;
    int t1011;
    int t6;
    int t1014;
    int t1015;
    int t1017;
    int t1018;
    int t1022;
    int t1091;
    int t1024;
    int t1026;
    int t1028;
    int t1033;
    int t1037;
    int t21;
    int t1039;
    int t1043;
    int t1044;
    int t1048;
    int t29;
    int t1051;
    int t1052;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1065;
    int t1072;
    int t1076;
    int t1077;
    int t47;
    int t1080;
    int t1082;
    int t1087;
    int t1092;
    int t1095;
    int t57;
    int t1098;
    int t1099;
    int t1101;
    int t1102;
    int t1106;
    int t1107;
    int t1108;
    int t1111;
    int t1115;
    int t1116;
    int t1121;
    int t1129;
    int t1134;
    t79 = (int)((int)(self));
    t1007 = (int)((int)(a4));
    ((il2c_vc0*)(t1007))->s1((int)((int)0), (int)((int)8), (int)(t79));
    t1011 = (int)(*(int*)((char*)(t79) + 68));
    t6 = (int)(t1011 & (int)(-2147483648));
    if (t6 == (int)0) {
        t1014 = (int)(t1011 & (int)1073741823);
        t1015 = (int)(t1014 * (int)4);
        t1017 = (int)(((int)(*(int*)((char*)(t79) + 64))) * (int)4);
        t1018 = (int)((int)(a4));
        ((il2c_vc1*)(t1018))->s2((int)((int)g_014a2194), (int)((int)8), (int)(((int)(*(int*)((char*)(t79) + 60)))), (int)(t1017), (int)(t1015));
    }
    t1022 = (int)(*(int*)((char*)(t79) + 64));
    t1091 = (int)((int)0);
    if (t1022 > (int)0) {
        do {
            t1024 = (int)(*(int*)((char*)(t79) + 60));
            t1026 = (int)(*(int*)((char*)(t1024) + (t1091)*4));
            t1028 = (int)((int)(a4));
            ((il2c_vc2*)(t1028))->s3((int)((int)g_0149e130), (int)((int)2), (int)(t1026));
            t1033 = (int)((int)(a4));
            ((il2c_vc3*)(t1033))->s4((int)((int)g_014a2188));
            t1037 = (int)(*(int*)((char*)(t1026) + 120));
            t21 = (int)(t1037 & (int)(-2147483648));
            if (t21 == (int)0) {
                t1039 = (int)(t1037 & (int)1073741823);
                t1043 = (int)(((int)(*(int*)((char*)(t1026) + 116))) * (int)28);
                t1044 = (int)((int)(a4));
                ((il2c_vc4*)(t1044))->s2((int)((int)g_014a217c), (int)((int)8), (int)(((int)(*(int*)((char*)(t1026) + 112)))), (int)(t1043), ((int)(t1039) * 28));
            }
            t1048 = (int)(*(int*)((char*)(t1026) + 132));
            t29 = (int)(t1048 & (int)(-2147483648));
            if (t29 == (int)0) {
                t1051 = (int)(t1048 & (int)1073741823);
                t1052 = (int)(t1051 * (int)4);
                t1054 = (int)(((int)(*(int*)((char*)(t1026) + 128))) * (int)4);
                t1055 = (int)((int)(a4));
                ((il2c_vc5*)(t1055))->s2((int)((int)g_014a2170), (int)((int)8), (int)(((int)(*(int*)((char*)(t1026) + 124)))), (int)(t1054), (int)(t1052));
            }
            t1059 = (int)(*(int*)((char*)(t1026) + 116));
            t1060 = (int)((int)0);
            if (t1059 > (int)0) {
                t1061 = (int)((int)0);
                do {
                    t1062 = (int)(*(int*)((char*)(t1026) + 112));
                    t1065 = (int)((int)(a4));
                    ((il2c_vc6*)(t1065))->s3((int)((int)g_014a2164), (int)((int)2), (int)(((int)(*(int*)((char*)(t1062) + t1061)))));
                    t1072 = (int)((int)(a4));
                    ((il2c_vc7*)(t1072))->s3((int)((int)g_014a215c), (int)((int)1), (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1026) + 112)))) + t1061 + 12)))));
                    t1076 = (int)(*(int*)((char*)(t1026) + 116));
                    t1060 = (int)(t1060 + (int)1);
                    t1061 = (int)(t1061 + (int)28);
                } while (t1060 < t1076);
            }
            t1077 = (int)(*(int*)((char*)(t1026) + 144));
            t47 = (int)(t1077 & (int)(-2147483648));
            if (t47 == (int)0) {
                t1080 = (int)(t1077 & (int)1073741823);
                t1082 = (int)((int)(a4));
                ((il2c_vc8*)(t1082))->s2((int)((int)g_014a2154), (int)((int)4), (int)(((int)(*(int*)((char*)(t1026) + 136)))), (int)(((int)(*(int*)((char*)(t1026) + 140)))), (int)(t1080));
            }
            t1087 = (int)((int)(a4));
            ((il2c_vc9*)(t1087))->s5();
            t1091 = (int)(t1091 + (int)1);
            t1092 = (int)(*(int*)((char*)(t79) + 64));
        } while (t1091 < t1092);
    }
    t1095 = (int)(*(int*)((char*)(t79) + 108));
    t57 = (int)(t1095 & (int)(-2147483648));
    if (t57 == (int)0) {
        t1098 = (int)(t1095 & (int)1073741823);
        t1099 = (int)(t1098 * (int)4);
        t1101 = (int)(((int)(*(int*)((char*)(t79) + 104))) * (int)4);
        t1102 = (int)((int)(a4));
        ((il2c_vc10*)(t1102))->s2((int)((int)g_014a2148), (int)((int)8), (int)(((int)(*(int*)((char*)(t79) + 100)))), (int)(t1101), (int)(t1099));
    }
    t1106 = (int)(*(int*)((char*)(t79) + 104));
    t1107 = (int)((int)0);
    if (t1106 > (int)0) {
        do {
            t1108 = (int)(*(int*)((char*)(t79) + 100));
            t1111 = (int)((int)(a4));
            ((il2c_vc11*)(t1111))->s3((int)((int)g_014a2068), (int)((int)2), (int)(((int)(*(int*)((char*)(t1108) + (t1107)*4)))));
            t1115 = (int)(*(int*)((char*)(t79) + 104));
            t1107 = (int)(t1107 + (int)1);
        } while (t1107 < t1115);
    }
    t1116 = (int)(t79 + (int)76);
    FUN_010fcf90((unsigned int)(t1116), (unsigned int)((int)(a4)));
    t1121 = (int)((int)(a4));
    ((il2c_vc12*)(t1121))->s4((int)((int)g_014a213c));
    FUN_010fceb0((unsigned int)(t1116), (unsigned int)((int)(a4)));
    t1129 = (int)((int)(a4));
    ((il2c_vc13*)(t1129))->s5();
    t1134 = (int)((int)(a4));
    ((il2c_vc14*)(t1134))->s6();
    return;
}
