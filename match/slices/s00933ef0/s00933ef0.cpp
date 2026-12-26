// 0x00933ef0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_gm0 { int m(unsigned int); };
typedef int (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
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
    virtual int s10(int, int);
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
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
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
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual int s23(int);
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
    virtual int s23(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_0041df50 { void FUN_0041df50(unsigned int, unsigned int); };
struct C_004228e0 { void FUN_004228e0(unsigned int, unsigned int); };
struct C_004f6ab0 { int FUN_004f6ab0(unsigned int, unsigned int); };
struct C_00554170 { void FUN_00554170(); };
struct C_005541e0 { void FUN_005541e0(); };
struct C_0057cb60 { void FUN_0057cb60(unsigned int); };
struct C_0057eda0 { void FUN_0057eda0(); };
struct C_005e8e80 { void FUN_005e8e80(); };
struct C_005e96f0 { void FUN_005e96f0(unsigned int, unsigned int); };
struct C_006ab800 { void FUN_006ab800(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0087d9a0(...);
struct C_00933960 { void FUN_00933960(); };

// @ 0x00933ef0
extern "C" int __fastcall FUN_00933ef0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1014;
    unsigned int t1020;
    int t1022;
    int t1023;
    int v_l16[4];
    int t1027;
    int t1031;
    int t1032;
    int v_l32[4];
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1047;
    int t1050;
    int t1054;
    int t1056;
    int t1058;
    int t1063;
    int t1067;
    int t1068;
    int v_l48[4];
    int v_l64[4];
    int t1071;
    int t1072;
    int t1073;
    int t1078;
    int t1079;
    int t1080;
    int t1083;
    int t1087;
    int t1088;
    int t1089;
    int t1090;
    int t39;
    int t1091;
    int t1092;
    int t1093;
    int t1096;
    int t1097;
    int t1098;
    int t1102;
    int t1106;
    int t1110;
    int t1111;
    int t1112;
    int t1117;
    int t1118;
    int t1119;
    int t1124;
    int t1128;
    int t1132;
    int t1136;
    int t1140;
    unsigned int t1146;
    int t1148;
    int t1149;
    int t1150;
    int t1151;
    int t1155;
    int t1159;
    int t1160;
    int t1166;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    int t1177;
    int t1181;
    int t1185;
    int t1190;
    t1003 = (int)((int)(self));
    if (!(((((int)*(int*)((char*)(t1003) + 1080) == (int)0 || (t1005 = (int)((int)(a4)), t1005 == (int)0)) || (unsigned short)*(unsigned short*)((char*)(t1005)) == (unsigned short)0) || (t1006 = (int)((int)(a8)), t1006 == (int)0)) || (unsigned short)*(unsigned short*)((char*)(t1006)) == (unsigned short)0)) {
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1090) == (unsigned char)0) {
            t1007 = (int)(*(int*)((char*)(t1003)));
            t1009 = (int)(((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1007) + 80))))((unsigned int)((int)1));
            if ((unsigned char)(t1009) == (unsigned char)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1089) != (unsigned char)(t1009)) {
                    t1146 = 0xffffffffu;
                    return (int)(t1146);
                }
                t1014 = (int)(t1003);
                ((il2c_vc1*)(t1014))->s7();
                t1020 = 0xffffffffu;
                return (int)(t1020);
            }
        }
        t1022 = (int)((int)&a4);
        t1023 = (int)((int)&v_l16);
        ((C_0041df50*)(t1023))->FUN_0041df50((unsigned int)(t1005), (unsigned int)(t1022));
        t1027 = (int)((int)&v_l16);
        ((C_005e8e80*)(t1027))->FUN_005e8e80();
        t1031 = (int)((int)&a4);
        t1032 = (int)((int)&v_l32);
        ((C_0041df50*)(t1032))->FUN_0041df50((unsigned int)(t1006), (unsigned int)(t1031));
        t1036 = (int)((int)&v_l32);
        ((C_005e8e80*)(t1036))->FUN_005e8e80();
        t1040 = (int)((int)&v_l16);
        t1041 = (int)((int)&a4);
        t1042 = (int)(t1003 + (int)1092);
        ((C_005e96f0*)(t1042))->FUN_005e96f0((unsigned int)(t1041), (unsigned int)(t1040));
        t1046 = (int)((int)(a4));
        t1047 = (int)(t1003 + (int)1096);
        if (t1046 == t1047) {
            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1089) == (unsigned char)0) {
                t1050 = (int)(t1003);
                ((il2c_vc2*)(t1050))->s7();
            }
        } else {
            t1054 = (int)(*(int*)((char*)(t1003) + 1080));
            t1056 = (int)(*(int*)((char*)(t1046) + 32));
            t1058 = (int)((il2c_vc3*)(t1054))->s10((int)(t1056), (int)((int)0));
            if ((unsigned char)(t1058) == (unsigned char)0) {
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1089) == (unsigned char)(t1058)) {
                    t1063 = (int)(t1003);
                    ((il2c_vc4*)(t1063))->s7();
                }
            } else {
                t1067 = (int)((int)g_01667bac);
                t1068 = (int)((int)g_01667bae);
                (*(int*)&v_l48[2]) = (int)(t1068);
                (*(int*)&v_l64[2]) = (int)(t1068);
                (*(int*)&v_l48[0]) = (int)(t1067);
                (*(int*)&v_l48[1]) = (int)(t1067);
                (*(int*)&v_l64[0]) = (int)(t1067);
                (*(int*)&v_l64[1]) = (int)(t1067);
                t1071 = (int)((int)&v_l64);
                t1072 = (int)(t1003);
                t1073 = (int)((il2c_vc5*)(t1072))->s23((int)(t1071));
                if ((unsigned char)(t1073) != (unsigned char)0) {
                    t1078 = (int)((int)&v_l64);
                    t1079 = (int)(t1003);
                    t1080 = (int)((il2c_vc6*)(t1079))->s23((int)(t1078));
                    if ((unsigned char)(t1080) != (unsigned char)0) {
                        do {
                            t1083 = (int)((int)&v_l64);
                            ((C_00554170*)(t1083))->FUN_00554170();
                            t1087 = (int)((*(int*)&v_l64[1]));
                            t1088 = (int)((*(int*)&v_l64[0]));
                            t1089 = (int)(t1087);
                            t1090 = (int)(t1089 - t1088);
                            t39 = (int)(t1090 & (int)(-2));
                            if (t39 != (int)0) {
                                t1091 = (int)(*(unsigned short*)((char*)(t1088)));
                                if ((unsigned short)(t1091) != (unsigned short)59) {
                                    if ((unsigned short)(t1091) == (unsigned short)91) {
                                        if (t1088 == t1087) {
                                            break;
                                        }
                                        t1148 = (int)((int)0);
                                        *(unsigned short*)((char*)(t1088)) = (unsigned short)((unsigned short)(t1148));
                                        t1149 = (int)((*(int*)&v_l64[0]));
                                        (*(int*)&v_l64[1]) = (int)(t1149);
                                        break;
                                    }
                                    t1092 = (int)((int)&v_l64);
                                    t1093 = (int)((C_004f6ab0*)(t1092))->FUN_004f6ab0((unsigned int)((int)61), (unsigned int)((int)0));
                                    t1096 = (int)(t1093);
                                    if (t1096 != (int)(-1)) {
                                        t1097 = (int)((int)&v_l64);
                                        t1098 = (int)((int)&v_l48);
                                        ((C_006ab800*)(t1098))->FUN_006ab800((unsigned int)(t1097), (unsigned int)((int)0), (unsigned int)(t1096));
                                        t1102 = (int)((int)&v_l48);
                                        ((C_005541e0*)(t1102))->FUN_005541e0();
                                        t1106 = (int)((int)&v_l48);
                                        ((C_005e8e80*)(t1106))->FUN_005e8e80();
                                        t1110 = (int)((int)&v_l32);
                                        t1111 = (int)((int)&v_l48);
                                        t1112 = (int)FUN_0087d9a0((unsigned int)(t1111), (unsigned int)(t1110));
                                        if ((unsigned char)(t1112) != (unsigned char)0) {
                                            t1150 = (int)(t1096 + (int)1);
                                            t1151 = (int)((int)&v_l64);
                                            ((C_004228e0*)(t1151))->FUN_004228e0((unsigned int)((int)0), (unsigned int)(t1150));
                                            t1155 = (int)((int)&v_l64);
                                            ((C_0057eda0*)(t1155))->FUN_0057eda0();
                                            t1159 = (int)((int)(a12));
                                            t1160 = (int)((int)&v_l64);
                                            ((C_0057cb60*)(t1159))->FUN_0057cb60((unsigned int)(t1160));
                                            if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1089) == (unsigned char)0) {
                                                t1166 = (int)(t1003);
                                                ((il2c_vc9*)(t1166))->s7();
                                            }
                                            t1170 = (int)((*(int*)&v_l64[1]));
                                            t1171 = (int)(t1170 - (*(int*)&v_l64[0]));
                                            t1172 = (int)((int)&v_l64);
                                            t1173 = (int)(t1171 >> (int)1);
                                            ((C_00933960*)(t1172))->FUN_00933960();
                                            t1177 = (int)((int)&v_l48);
                                            ((C_00933960*)(t1177))->FUN_00933960();
                                            t1181 = (int)((int)&v_l32);
                                            ((C_00933960*)(t1181))->FUN_00933960();
                                            t1185 = (int)((int)&v_l16);
                                            ((C_00933960*)(t1185))->FUN_00933960();
                                            t1190 = (int)(t1173);
                                            return (int)(t1190);
                                        }
                                    }
                                }
                            }
                            t1117 = (int)((int)&v_l64);
                            t1118 = (int)(t1003);
                            t1119 = (int)((il2c_vc7*)(t1118))->s23((int)(t1117));
                        } while ((unsigned char)(t1119) != (unsigned char)0);
                    }
                }
                if ((unsigned char)*(unsigned char*)((char*)(t1003) + 1089) == (unsigned char)0) {
                    t1124 = (int)(t1003);
                    ((il2c_vc8*)(t1124))->s7();
                }
                t1128 = (int)((int)&v_l64);
                ((C_00933960*)(t1128))->FUN_00933960();
                t1132 = (int)((int)&v_l48);
                ((C_00933960*)(t1132))->FUN_00933960();
            }
        }
        t1136 = (int)((int)&v_l32);
        ((C_00933960*)(t1136))->FUN_00933960();
        t1140 = (int)((int)&v_l16);
        ((C_00933960*)(t1140))->FUN_00933960();
    }
    t1146 = 0xffffffffu;
    return (int)(t1146);
}
