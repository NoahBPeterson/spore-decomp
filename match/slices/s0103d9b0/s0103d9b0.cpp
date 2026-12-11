// 0x0103d9b0: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual int s25(int, int);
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
    virtual int s24(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" void __cdecl FUN_0040cf10(...);
extern "C" int __cdecl FUN_0067de30(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b8dad0 { int FUN_00b8dad0(); };
struct C_00c75c30 { float FUN_00c75c30(unsigned int); };
struct C_00f14270 { int FUN_00f14270(unsigned int, unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0102f810 { int FUN_0102f810(); };
struct C_0102fde0 { int FUN_0102fde0(); };
struct C_0103a480 { void FUN_0103a480(unsigned int, unsigned int, unsigned int, float); };

// @ 0x0103d9b0
extern "C" int __fastcall FUN_0103d9b0(char* self, int edx_unused, float a4, int a8, int a12, int a16)
{
    int t1004;
    int t1005;
    unsigned char t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1041;
    int t1042;
    int v_l4;
    int t1045;
    int t1048;
    int t1049;
    int t1055;
    int t1058;
    int t1059;
    int t1060;
    float t1064;
    int t1065;
    int t1066;
    int t1067;
    int t1068;
    int t1069;
    int t1070;
    int t1071;
    int t1072;
    float t1073;
    int t1074;
    float t1075;
    float t1076;
    int t1077;
    int t1078;
    int t1085;
    int t1089;
    float t38;
    int t1092;
    int t1093;
    int v_l8;
    int t1094;
    int t1098;
    int t1099;
    int t1100;
    int t1103;
    int t1106;
    int t1111;
    int t1114;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(*(int*)&a4));
    t1007 = (unsigned char)((int)0);
    t1008 = (int)((C_00b8dad0*)(t1005))->FUN_00b8dad0();
    t1011 = (int)((int)(a8));
    do {
        if (t1011 != (int)*(int*)((char*)(t1008)) || (t1012 = (int)((int)(a12)), !(t1012 == (int)*(int*)((char*)(t1008) + 4) && (t1011 = (int)((int)(a16)), t1011 == (int)*(int*)((char*)(t1008) + 8))))) {
            t1013 = (int)(*(int*)((char*)(t1004) + 156));
            t1014 = (int)(*(int*)((char*)(t1004) + 72));
            t1015 = (int)(*(int*)((char*)(t1014) + (t1013)*4));
            t1016 = (int)((C_0102f810*)(t1011))->FUN_0102f810();
            t1019 = (int)(t1016);
            t1020 = (int)((C_0102fde0*)(t1019))->FUN_0102fde0();
            if ((int)*(int*)((char*)(t1015) + 48) < t1020) {
                break;
            }
        }
        t1007 = (unsigned char)((int)1);
    } while (0);
    t1023 = (int)((int)0);
    t1024 = (int)FUN_01002bd0();
    t1027 = (int)(t1024);
    t1028 = (int)((C_00a1ad60*)(t1027))->FUN_00a1ad60();
    t1031 = (int)(t1028);
    t1034 = (int)((int)&a8);
    t1035 = (int)(t1031);
    t1036 = (int)((il2c_vc0*)(t1035))->s25((int)((int)4), (int)(t1034));
    if (t1036 != (int)(-1)) {
        t1041 = (int)(t1031);
        t1042 = (int)((il2c_vc1*)(t1041))->s24((int)(t1036));
        t1023 = (int)(*(int*)((char*)(t1042) + 16));
    }
    v_l4 = (int)((int)0);
    t1045 = (int)FUN_0067de30();
    t1048 = (int)(v_l4);
    t1049 = (int)(t1045);
    if (t1048 != (int)0) {
        v_l4 = (int)((int)0);
        ((il2c_vc2*)(t1048))->s1();
    }
    t1055 = (int)((int)(a8));
    t1058 = (int)((int)&v_l4);
    t1059 = (int)(t1049);
    t1060 = (int)((il2c_vc3*)(t1059))->s11((int)(t1055), (int)((int)55416826), (int)(t1058));
    if (t1023 != (int)0) {
        if (t1007 != (unsigned char)0) {
            t1064 = (float)((float)0);
            *(float*)&(a4) = (float)(t1064);
        }
        t1065 = (int)(*(int*)((char*)(t1004) + 156));
        t1066 = (int)(*(int*)((char*)(t1004) + 72));
        t1067 = (int)(*(int*)((char*)(t1066) + (t1065)*4));
        t1068 = (int)(*(int*)((char*)(t1067) + 96));
        t1069 = (int)((int)(a8));
        t1070 = (int)((int)(a16));
        t1071 = (int)((int)(a12));
        do {
            if (t1069 == (int)*(int*)((char*)(t1068))) {
                if (t1071 == (int)*(int*)((char*)(t1068) + 4)) {
                    if (t1070 == (int)*(int*)((char*)(t1068) + 8)) {
                        t1072 = (int)(*(int*)((char*)(t1067) + 156));
                        t1073 = (float)(*(float*)((char*)(t1072)));
                        *(float*)&(a4) = (float)(t1073);
                        break;
                    }
                }
            }
            if (t1069 == (int)*(int*)((char*)(t1068) + 12)) {
                if (t1071 == (int)*(int*)((char*)(t1068) + 16)) {
                    if (t1070 == (int)*(int*)((char*)(t1068) + 20)) {
                        t1074 = (int)(*(int*)((char*)(t1067) + 156));
                        t1075 = (float)(*(float*)((char*)(t1074) + 4));
                        *(float*)&(a4) = (float)(t1075);
                        break;
                    }
                }
            }
            if (t1069 == (int)*(int*)((char*)(t1068) + 24)) {
                if (t1071 == (int)*(int*)((char*)(t1068) + 28)) {
                    if (t1070 == (int)*(int*)((char*)(t1068) + 32)) {
                        t1067 = (int)(*(int*)((char*)(t1067) + 156));
                        t1076 = (float)(*(float*)((char*)(t1067) + 8));
                        *(float*)&(a4) = (float)(t1076);
                        break;
                    }
                }
            }
            t1077 = (int)(v_l4);
            t1078 = (int)((int)&a4);
            FUN_0040cf10((unsigned int)(t1077), (unsigned int)((int)55515722), (unsigned int)(t1078));
            t38 = (float)((C_00c75c30*)(((int)((C_00f67d90*)(((int)FUN_00b3d300())))->FUN_00f67d90())))->FUN_00c75c30((unsigned int)((int)472799501));
            *(float*)&(a4) = (float)(((t38 * (float)(a4)) * (float)(0.05f)));
        } while (0);
        t1092 = (int)((int)&a8);
        t1093 = (int)((int)&v_l8);
        t1094 = (int)(t1004);
        v_l8 = (int)((int)0);
        ((C_0103a480*)(t1094))->FUN_0103a480((unsigned int)(t1093), (unsigned int)(t1092), (unsigned int)((int)0), (float)((float)(a4)));
        t1060 = (int)(*(int*)((char*)(t1004) + 140));
        t1098 = (int)(t1004 + (int)136);
        do {
            if ((unsigned int)(t1060) < (unsigned int)*(int*)((char*)(t1004) + 144)) {
                t1099 = (int)(v_l8);
                t1100 = (int)(t1060 + (int)4);
                *(int*)((char*)(t1098) + 4) = (int)(t1100);
                if (t1060 != (int)0) {
                    *(int*)((char*)(t1060)) = (int)(t1099);
                    if (t1099 == (int)0) {
                        break;
                    }
                    t1103 = (int)(t1099);
                    t1060 = (int)((il2c_vc4*)(t1103))->s1();
                }
            } else {
                t1106 = (int)((int)&v_l8);
                t1060 = (int)((C_00f14270*)(t1098))->FUN_00f14270((unsigned int)(t1060), (unsigned int)(t1106));
                t1099 = (int)(v_l8);
            }
            if (t1099 != (int)0) {
                t1111 = (int)(t1099);
                t1060 = (int)((il2c_vc5*)(t1111))->s2();
            }
        } while (0);
    }
    t1114 = (int)(v_l4);
    if (t1114 != (int)0) {
        t1060 = (int)((il2c_vc6*)(t1114))->s1();
    }
    return (int)(t1060);
}
