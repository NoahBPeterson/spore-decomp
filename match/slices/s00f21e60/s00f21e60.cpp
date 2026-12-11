// 0x00f21e60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f21850/s00f21850.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual int s12();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual float s13();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c83a4[];
extern "C" unsigned char g_016c83b8[];
extern "C" int __cdecl FUN_0067de30(...);
struct C_006c0200 { int FUN_006c0200(); };
extern "C" int __cdecl FUN_00ac8fa0(...);
extern "C" int __cdecl FUN_00eede20(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_00f20260(unsigned int, unsigned int, float);
extern "C" void __cdecl FUN_00f202b0(...);
extern "C" void __cdecl FUN_00f21d30(unsigned int, unsigned int, float, unsigned int);
struct C_00f27670 { int FUN_00f27670(); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

extern "C" int __cdecl FUN_00f21e60(int a4)
{
    int x4;
    int t1003;
    int t1007;
    int t1008;
    int t1012;
    int t1014;
    float t1017;
    int v_l40[3];
    float t1019;
    float t1020;
    int t1022;
    int t1023;
    int t1027;
    int t1029;
    float t1032;
    int v_l16[4];
    float t1034;
    float t1035;
    float t1036;
    int t1038;
    int t1039;
    int t1043;
    float t7;
    float v_l44;
    int t1048;
    int t1051;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1061;
    int t1062;
    int t1065;
    int t1070;
    int t1071;
    int t1075;
    int t1082;
    int t1085;
    int t1086;
    int t1097;
    int t1101;
    int t1103;
    int t1108;
    int t1111;
    int t1114;
    int t1117;
    int t1122;
    int t1127;
    int t1133;
    int t1140;
    t1003 = (int)((int)(a4));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0*)(t1007))->s2();
    t1012 = (int)(t1008);
    t1014 = (int)((il2c_vc1*)(t1012))->s11();
    t1017 = (float)(*(float*)((char*)(t1014)));
    il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1003);
    (*(float*)&v_l40[0]) = (float)(t1017);
    t1019 = (float)(*(float*)((char*)(t1014) + 4));
    (*(float*)&v_l40[1]) = (float)(t1019);
    t1020 = (float)(*(float*)((char*)(t1014) + 8));
    t1022 = (int)(t1003);
    (*(float*)&v_l40[2]) = (float)(t1020);
    t1023 = (int)rq1->s2();
    t1027 = (int)(t1023);
    t1029 = (int)((il2c_vc3*)(t1027))->s12();
    t1032 = (float)(*(float*)((char*)(t1029)));
    (*(float*)&v_l16[0]) = (float)(t1032);
    t1034 = (float)(*(float*)((char*)(t1029) + 4));
    il2c_vc4* __restrict rq2 = (il2c_vc4*)(t1003);
    (*(float*)&v_l16[1]) = (float)(t1034);
    t1035 = (float)(*(float*)((char*)(t1029) + 8));
    (*(float*)&v_l16[2]) = (float)(t1035);
    t1036 = (float)(*(float*)((char*)(t1029) + 12));
    t1038 = (int)(t1003);
    (*(float*)&v_l16[3]) = (float)(t1036);
    t1039 = (int)rq2->s2();
    t1043 = (int)(t1039);
    t7 = (float)((il2c_vc5*)(t1043))->s13();
    v_l44 = (float)(t7);
    t1048 = (int)(*(int*)((char*)(t1003) + 44));
    t1051 = (int)((C_00f3e8a0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3e8a0((unsigned int)(t1048));
    t1054 = (int)(t1051);
    t1055 = (int)(t1054);
    t1056 = (int)((C_00f27670*)(t1055))->FUN_00f27670();
    t1059 = (int)((int)0);
    if ((unsigned char)(t1056) == (unsigned char)0) {
        t1061 = (int)(*(int*)((char*)(t1003) + 24));
        t1062 = (int)FUN_00ac8fa0((unsigned int)(t1061), (unsigned int)(((int)((int)(*(int*)g_016c83a4)))), (unsigned int)(t1059));
        t1065 = (int)((int)&v_l16);
        FUN_00f21d30((unsigned int)(((int)((int)&v_l40))), (unsigned int)(t1065), (float)(v_l44), (unsigned int)(t1062));
    }
    if (t1054 == t1059) {
        int v_l28[3];
        t1070 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 120));
        t1071 = (int)(*(int*)((char*)(t1070) + 184));
        (*(int*)&v_l28[0]) = (int)(t1059);
        (*(int*)&v_l28[1]) = (int)(t1059);
        (*(int*)&v_l28[2]) = (int)(t1059);
        t1075 = (int)FUN_00eede20((unsigned int)(((int)((int)&v_l28))), (unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l16))), (float)(v_l44), (unsigned int)(t1059), (unsigned int)((int)(-1)), (unsigned int)(t1059), (unsigned int)(t1059), (unsigned int)(t1071));
        return (int)(t1075);
    }
    *(int*)&(x4) = (int)(t1059);
    t1082 = (int)FUN_0067de30();
    t1086 = (int)(t1082);
    if ((int)((int)(x4)) != (int)0) {
        t1085 = (int)((int)(x4));
        *(int*)&(x4) = (int)((int)0);
        ((il2c_vc6*)(t1085))->s1();
    }
    t1097 = (int)(t1086);
    ((il2c_vc7*)(t1097))->s11((int)(((int)(*(int*)((char*)(t1054))))), (int)(((int)(*(int*)((char*)(t1054) + 8)))), (int)(((int)((int)&x4))));
    t1101 = (int)((int)(x4));
    do {
        if (t1101 != (int)0) {
            t1103 = (int)FUN_00ac8fa0((unsigned int)(t1101), (unsigned int)(((int)((int)(*(int*)g_016c83b8)))), (unsigned int)((int)0));
            if (t1103 == (int)9) {
                t1108 = (int)FUN_00f20260((unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l16))), (float)(v_l44));
                t1111 = (int)(t1108);
                break;
            }
        }
        t1114 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 120)))) + 184));
        t1117 = (int)(t1003);
        t1127 = (int)FUN_00eede20((unsigned int)(t1054), (unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l16))), (float)(v_l44), (unsigned int)((int)0), (unsigned int)(t1048), (unsigned int)(((C_006c0200*)((int)((il2c_vc8*)(t1117))->s1()))->FUN_006c0200()), (unsigned int)((int)0), (unsigned int)(t1114));
        t1111 = (int)(t1127);
        FUN_00f202b0((unsigned int)(t1111), (unsigned int)(t1048));
    } while (0);
    if ((int)((int)(x4)) != (int)0) {
        t1133 = (int)((int)(x4));
        ((il2c_vc9*)(t1133))->s1();
    }
    t1140 = (int)(t1111);
    return (int)(t1140);
}
