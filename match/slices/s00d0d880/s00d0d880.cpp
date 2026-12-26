// 0x00d0d880: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_bi_ffffff { float m0; float m1; float m2; float m3; float m4; float m5; __forceinline il2c_bi_ffffff(float p0, float p1, float p2, float p3, float p4, float p5) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; m4 = p4; m5 = p5; } il2c_bi_ffffff(const il2c_bi_ffffff&); };
struct il2c_vc1 {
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
    virtual void s16(int, int, int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int, int, int);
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
    virtual int s17(int, int, int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16(int, int, int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int, int, int);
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
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int, int, int);
};

extern "C" unsigned char g_014791c4[];
extern "C" void __cdecl FUN_00d0d6b0(il2c_bi_ffffff, unsigned int);
extern "C" int __cdecl FUN_00f47380(...);

// @ 0x00d0d880
extern "C" void __stdcall FUN_00d0d880(int a4, int a8)
{
    int x8;
    float t1001;
    int t1004;
    int t1006;
    float v_l24;
    int v_l20[5];
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    float t6;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    int t1021;
    float t1022;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    float t1028;
    float t1029;
    float t1030;
    float t1031;
    float t1032;
    int t1041;
    int t1048;
    int t1059;
    int t1066;
    int t1067;
    int t1068;
    float t30;
    float t1069;
    float t1070;
    float t1071;
    float t1072;
    float t1073;
    float t1074;
    float t1075;
    int t1076;
    float t1077;
    float t1079;
    float t1080;
    float t1081;
    float t1082;
    float t1083;
    float t1084;
    float t1085;
    float t1086;
    float t1087;
    int t1095;
    int t1102;
    int t1113;
    t1001 = (float)((float)0);
    t1004 = (int)((int)(a8));
    t1006 = (int)((int)0);
    v_l24 = (float)(t1001);
    (*(int*)&v_l20[0]) = (int)(t1006);
    (*(int*)&v_l20[1]) = (int)(t1006);
    (*(int*)&v_l20[2]) = (int)(t1006);
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1004)) != t1006) {
            t1008 = (int)(((int)(*(int*)((char*)(t1004) + 32))) - t1006);
            switch ((unsigned int)(t1008)) {
              case 2:
                t1011 = (int)(((int)(*(int*)((char*)(t1004) + 36))) - (int)(a4));
                *(int*)&(x8) = (int)(t1006);
                *(int*)&(a4) = (int)(t1011);
                t1012 = (int)((int)&a4);
                if (t1011 <= (int)0) {
                    t1012 = (int)((int)&x8);
                }
                t1013 = (int)(*(int*)((char*)(t1012)));
                *(int*)&(a4) = (int)(t1013);
                t6 = (float)((unsigned int)(a4));
                *(int*)((char*)(t1004) + 36) = (int)(t1013);
                t1014 = (float)(*(float*)((char*)(t1004) + 8));
                t1015 = (float)(*(float*)((char*)(t1004) + 12));
                t1016 = (float)(*(float*)((char*)(t1004) + 16));
                t1017 = (float)(*(float*)((char*)(t1004) + 20));
                v_l24 = (float)((t6 * (float)(0.0025f)));
                t1018 = (float)(v_l24);
                t1019 = (float)(*(float*)((char*)(t1004) + 24));
                t1020 = (float)(*(float*)((char*)(t1004) + 28));
                t1021 = (int)((int)&v_l20);
                t1022 = (float)(t1018 * t1018);
                v_l24 = (float)(t1022);
                t1024 = (float)(t1017 - t1014);
                t1025 = (float)(t1019 - t1015);
                t1026 = (float)(t1020 - t1016);
                t1027 = (float)(t1024 * t1022);
                t1028 = (float)(t1025 * t1022);
                t1029 = (float)(t1026 * t1022);
                t1030 = (float)(t1014 + t1027);
                t1031 = (float)(t1015 + t1028);
                t1032 = (float)(t1016 + t1029);
                FUN_00d0d6b0((il2c_bi_ffffff((float)(*(float*)((char*)(t1004) + 8)), (float)(*(float*)((char*)(t1004) + 12)), (float)(*(float*)((char*)(t1004) + 16)), (float)(t1030), (float)(t1031), (float)(t1032))), (unsigned int)(t1021));
                t1006 = (int)((*(int*)&v_l20[0]));
                t1041 = (int)(((int)((*(int*)&v_l20[1]))) - t1006);
                t1048 = (int)(t1041 / (int)12);
                ((il2c_vc1*)(((int)(*(int*)((char*)(t1004))))))->s16((int)((int)13), (int)(t1006), (int)(t1048));
                ((il2c_vc2*)(((int)(*(int*)((char*)(t1004))))))->s17((int)((int)4), (int)(((int)((int)&v_l24))), (int)((int)1));
                t1059 = (int)(*(int*)((char*)(t1004) + 4));
                if (t1059 != (int)0) {
                    ((il2c_vc3*)(t1059))->s17((int)((int)4), (int)(((int)((int)&v_l24))), (int)((int)1));
                }
                if ((int)*(int*)((char*)(t1004) + 36) != (int)0) {
                    break;
                }
                *(int*)((char*)(t1004) + 32) = (int)((int)3);
                break;
              case 0:
                t1066 = (int)(((int)(*(int*)((char*)(t1004) + 36))) + (int)(a4));
                *(int*)&(a4) = (int)(t1066);
                t1067 = (int)((int)&a4);
                if ((unsigned int)(t1066) >= (unsigned int)400) {
                    t1067 = (int)((int)g_014791c4);
                }
                t1068 = (int)(*(int*)((char*)(t1067)));
                *(int*)&(a4) = (int)(t1068);
                t30 = (float)((unsigned int)(a4));
                *(int*)((char*)(t1004) + 36) = (int)(t1068);
                t1069 = (float)(*(float*)((char*)(t1004) + 8));
                t1070 = (float)(*(float*)((char*)(t1004) + 12));
                t1071 = (float)(*(float*)((char*)(t1004) + 16));
                t1072 = (float)(*(float*)((char*)(t1004) + 20));
                v_l24 = (float)((t30 * (float)(0.0025f)));
                t1073 = (float)(v_l24);
                t1074 = (float)(*(float*)((char*)(t1004) + 24));
                t1075 = (float)(*(float*)((char*)(t1004) + 28));
                t1076 = (int)((int)&v_l20);
                t1077 = (float)(t1073 * t1073);
                v_l24 = (float)(t1077);
                t1079 = (float)(t1072 - t1069);
                t1080 = (float)(t1074 - t1070);
                t1081 = (float)(t1075 - t1071);
                t1082 = (float)(t1079 * t1077);
                t1083 = (float)(t1080 * t1077);
                t1084 = (float)(t1081 * t1077);
                t1085 = (float)(t1069 + t1082);
                t1086 = (float)(t1070 + t1083);
                t1087 = (float)(t1071 + t1084);
                FUN_00d0d6b0((il2c_bi_ffffff((float)(*(float*)((char*)(t1004) + 8)), (float)(*(float*)((char*)(t1004) + 12)), (float)(*(float*)((char*)(t1004) + 16)), (float)(t1085), (float)(t1086), (float)(t1087))), (unsigned int)(t1076));
                t1006 = (int)((*(int*)&v_l20[0]));
                t1095 = (int)(((int)((*(int*)&v_l20[1]))) - t1006);
                t1102 = (int)(t1095 / (int)12);
                ((il2c_vc4*)(((int)(*(int*)((char*)(t1004))))))->s16((int)((int)13), (int)(t1006), (int)(t1102));
                ((il2c_vc5*)(((int)(*(int*)((char*)(t1004))))))->s17((int)((int)4), (int)(((int)((int)&v_l24))), (int)((int)1));
                t1113 = (int)(*(int*)((char*)(t1004) + 4));
                if (t1113 != (int)0) {
                    ((il2c_vc6*)(t1113))->s17((int)((int)4), (int)(((int)((int)&v_l24))), (int)((int)1));
                }
                if ((int)*(int*)((char*)(t1004) + 36) == (int)400) {
                    *(int*)((char*)(t1004) + 32) = (int)((int)1);
                }
                break;
            }
        }
    }
    if (t1006 != (int)0) {
        if ((int)*(int*)((char*)(t1006) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1006));
        }
    }
    return;
}
