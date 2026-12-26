// 0x008872c0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual int s8(int);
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
    virtual int s12(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};

struct C_00594410 { int FUN_00594410(unsigned int); };
struct C_0087cde0 { void FUN_0087cde0(); };
struct C_0087ce00 { void FUN_0087ce00(unsigned int); };
struct C_0087ce90 { void FUN_0087ce90(); };
struct C_0087ced0 { int FUN_0087ced0(unsigned int); };
struct C_0087cef0 { void FUN_0087cef0(unsigned int); };
struct C_0087cf00 { void FUN_0087cf00(unsigned int, unsigned int, unsigned int); };
struct C_0087d070 { void FUN_0087d070(); };
struct C_0087d0b0 { int FUN_0087d0b0(unsigned int, unsigned int); };
struct C_00886d40 { int FUN_00886d40(unsigned int); };
struct C_00887240 { void FUN_00887240(unsigned int); };

struct il2c_m1_008872c0 {
    __forceinline int f(int& v_l40) {
        int t1093;
        t1093 = (int)(*(int*)((char*)((int)this)));
        v_l40 = (int)((int)this);
        return t1093;
    }
};

// @ 0x008872c0
extern "C" unsigned char __fastcall FUN_008872c0(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    unsigned char t1006;
    int t1007;
    unsigned char v_l53;
    int t1008;
    int t1010;
    int t1013;
    int v_l20[5];
    int t1020;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int t1046;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1061;
    int t1067;
    int t1071;
    int t1075;
    int t1078;
    int t1081;
    int t1084;
    int t1087;
    int v_l28[2];
    int t1088;
    int t1090;
    int t1093;
    int t1094;
    int v_l40;
    int v_l36;
    int t1098;
    int t1099;
    int t1100;
    int v_l52[3];
    int t1101;
    int t1102;
    float t1105;
    int t1106;
    int t1107;
    int t1108;
    float t1109;
    int t1110;
    float t1111;
    int t1114;
    float t1115;
    float t1116;
    float t1119;
    float t1124;
    int t1125;
    int t1126;
    int t1133;
    t1002 = (int)((int)(self));
    il2c_v0 = (char*)(t1002) + 400;
    t1004 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1005 = (int)((int)(a8));
    t1006 = (unsigned char)((int)0);
    t1007 = (int)(t1004 >> (int)2);
    v_l53 = (unsigned char)(t1006);
    if ((unsigned int)(t1005) < (unsigned int)(t1007)) {
        t1008 = (int)(*(int*)((char*)(t1002) + 400));
        t1010 = (int)(*(int*)((char*)(t1008) + (t1005)*4));
        *(int*)((char*)(t1010) + 68) = (int)((int)3);
        *(int*)((char*)(t1010) + 52) = (int)((int)0);
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 476) != t1006) {
            t1013 = (int)((int)&v_l20);
            ((C_0087cde0*)(t1013))->FUN_0087cde0();
            t1020 = (int)((int)(a4));
            ((il2c_vc0*)(t1020))->s1();
            t1024 = (int)((int)&v_l20);
            ((C_0087ce00*)(t1024))->FUN_0087ce00((unsigned int)((int)(a4)));
            t1028 = (int)((int)&a8);
            t1029 = (int)((int)&v_l20);
            t1030 = (int)((C_0087d0b0*)(t1029))->FUN_0087d0b0((unsigned int)((int)4), (unsigned int)(t1028));
            if ((unsigned char)(t1030) != (unsigned char)0) {
                t1033 = (int)((int)&v_l20);
                t1034 = (int)((C_0087ced0*)(t1033))->FUN_0087ced0((unsigned int)((int)0));
                t1037 = (int)(*(int*)((char*)(t1002) + 8));
                t1038 = (int)(t1034);
                *(int*)((char*)(t1010) + 712) = (int)(t1037);
                t1039 = (int)(*(int*)((char*)(t1038) + 20));
                t1040 = (int)(t1039 * (int)*(int*)((char*)(t1038) + 16));
                t1041 = (int)(t1010 + (int)700);
                ((C_00887240*)(t1041))->FUN_00887240((unsigned int)(t1040));
                t1046 = (int)(*(int*)((char*)(t1038) + 24));
                t1049 = (int)(t1046 / (int)8);
                t1050 = (int)(t1049);
                t1051 = (int)(t1050 * (int)*(int*)((char*)(t1010) + 72));
                t1052 = (int)(*(int*)((char*)(t1041)));
                t1053 = (int)((int)&v_l20);
                ((C_0087cf00*)(t1053))->FUN_0087cf00((unsigned int)(t1038), (unsigned int)(t1052), (unsigned int)(t1051));
                t1057 = (int)((int)&v_l20);
                ((C_0087ce90*)(t1057))->FUN_0087ce90();
                t1061 = (int)((int)&v_l20);
                ((C_0087cef0*)(t1061))->FUN_0087cef0((unsigned int)(t1038));
                v_l53 = (unsigned char)((int)1);
            }
            t1067 = (int)((int)(a4));
            ((il2c_vc1*)(t1067))->s2();
            t1071 = (int)((int)&v_l20);
            ((C_0087d070*)(t1071))->FUN_0087d070();
            t1006 = (unsigned char)(v_l53);
        }
        if ((int)*(int*)((char*)(t1002) + 472) != (int)0) {
            t1075 = (int)(*(volatile int*)((char*)(t1002) + 472));
            t1078 = (int)((il2c_vc2*)(t1075))->s8((int)(t1010));
            *(int*)((char*)(t1010) + 52) = (int)(t1078);
            t1006 = (unsigned char)((int)(t1078) != (int)((int)0));
            v_l53 = (unsigned char)(t1006);
            if (t1006 != (unsigned char)0) {
                t1081 = (int)(*(int*)((char*)(t1002) + 472));
                t1084 = (int)((il2c_vc3*)(t1081))->s12((int)(t1010), (int)((int)1));
                if (t1084 != (int)0) {
                    t1087 = (int)((int)&v_l28);
                    t1088 = (int)(t1002 + (int)332);
                    t1090 = (int)((C_00594410*)(t1088))->FUN_00594410((unsigned int)(t1087));
                    t1093 = (int)(*(int*)((char*)(t1090)));
                    t1094 = (int)(*(int*)((char*)(t1090) + 4));
                    v_l40 = (int)(t1094);
                    v_l36 = (int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1088) + 4)))) + (((int)(*(int*)((char*)(t1088) + 8))))*4))));
                    if (t1093 != ((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1088) + 4)))) + (((int)(*(int*)((char*)(t1088) + 8))))*4)))) {
                        do {
                            t1098 = (int)(*(int*)((char*)(t1093)));
                            t1099 = (int)(*(int*)((char*)(t1093) + 4));
                            t1100 = (int)((int)&v_l52);
                            t1101 = (int)(t1002 + (int)296);
                            (*(int*)&v_l52[0]) = (int)(t1098);
                            (*(int*)&v_l52[1]) = (int)(t1099);
                            t1102 = (int)((C_00886d40*)(t1101))->FUN_00886d40((unsigned int)(t1100));
                            t1105 = *(float*)((char*)(t1010) + 64);
                            t1106 = (int)(t1099);
                            (*(int*)&v_l20[0]) = (int)(t1010);
                            t1107 = (int)(t1106 * (int)4096);
                            t1108 = (int)(t1107 >> (int)20);
                            t1109 = (float)(t1108);
                            t1110 = (int)(*(int*)((char*)(t1002) + 472));
                            t1111 = t1109;
                            (*(float*)&v_l20[1]) = (((float)(t1111 + (float)*(float*)((char*)(t1102) + 8))) * t1105);
                            t1114 = (int)(t1099 >> (int)20);
                            t1115 = (float)(t1114);
                            t1116 = t1115;
                            (*(float*)&v_l20[2]) = (((float)(t1116 - (float)*(float*)((char*)(t1102) + 12))) * t1105);
                            t1119 = *(float*)((char*)(t1102));
                            (*(float*)&v_l20[3]) = (((float)((t1119 + t1109) + (float)*(float*)((char*)(t1102) + 8))) * t1105);
                            t1124 = (float)(((float)(t1115 - (float)*(float*)((char*)(t1102) + 12))) + (float)*(float*)((char*)(t1102) + 4));
                            t1125 = (int)((int)&v_l20);
                            t1126 = (int)((*(int*)&v_l52[0]));
                            (*(float*)&v_l20[4]) = (t1124 * t1105);
                            ((il2c_vc4*)(t1110))->s6((int)(t1002), (int)(t1126), (int)(t1125));
                            t1093 = (int)(*(int*)((char*)(t1093) + 8));
                            if (t1093 == (int)0) {
                                do {
                                    t1133 = (int)(v_l40);
                                    t1093 = ((il2c_m1_008872c0*)((int)(t1133 + (int)4)))->f(v_l40);
                                } while (t1093 == (int)0);
                            }
                        } while (t1093 != v_l36);
                    }
                }
                t1006 = (unsigned char)(v_l53);
            }
        }
    }
    return (unsigned char)(t1006);
}
